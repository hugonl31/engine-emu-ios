#include "game.hpp"
// box 11149
Value w146(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8599 = c[0]; Value b_8600 = c[1]; Value w_8601 = c[2]; Value h4_8602 = c[3]; Value q2_8603 = c[4]; Value t1349 = c[5]; if (t1349.undef()) t1349 = Value(true); Value s2_8604 = t1349; 
(void)({ const Value t1350 = P15_8588->v; ({ const Value t1351[] = {listed({listed({a2_8599, b_8600}), listed({add(a2_8599, w_8601), b_8600}), listed({add(a2_8599, w_8601), add(b_8600, h4_8602)}), listed({a2_8599, add(b_8600, h4_8602)})}), q2_8603, s2_8604}; invoke(t1350, NM(275), SITE(924), t1351, uint32_t(3)); }); });
return undefined;
}
// mast 13831
Value f242(Value K_9465, Value P15_9466, Value a2_9467, double H6_9468, double on13_9469) { 
(void)({ const Value t2999 = P15_9466; ({ const Value t3000[] = {listed({listed({Value((num(a2_9467) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9467) - 1.6)), Value(H6_9468)})}), listed({listed({add(a2_9467, Value(2.6)), Value((-1.0))}), listed({add(a2_9467, Value(1.6)), Value(H6_9468)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_9466, NM(265), SITE(1948))))))}; invoke(t2999, NM(286), SITE(1949), t3000, uint32_t(5)); }); });
(void)({ const Value t3001 = P15_9466; ({ const Value t3002[] = {listed({listed({listed({Value((num(a2_9467) - 2.6)), Value((-1.0))}), listed({Value((num(a2_9467) - 1.6)), Value(H6_9468)})}), listed({listed({add(a2_9467, Value(2.6)), Value((-1.0))}), listed({add(a2_9467, Value(1.6)), Value(H6_9468)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_9466, NM(265), SITE(1950))))))}; invoke(t3001, NM(276), SITE(1951), t3002, uint32_t(3)); }); });
(void)({ const Value t3003 = P15_9466; ({ const Value t3004[] = {Value((num(a2_9467) - 5.0)), Value(H6_9468), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t3003, NM(113), SITE(1952), t3004, uint32_t(5)); }); });
if ((on13_9469 > 0.02)) {
{
(void)({ const Value t3005 = P15_9466; ({ const Value t3006[] = {Value((num(a2_9467) - 4.6)), Value((H6_9468 + 0.4)), Value(9.2), Value(4.2), ({ const Value t3007 = K_9465; ({ const Value t3008[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_9469))}; invoke(t3007, NM(263), SITE(1953), t3008, uint32_t(2)); }); }), Value(false)}; invoke(t3005, NM(113), SITE(1954), t3006, uint32_t(6)); }); });
Value c2_9470 = get(K_9465, NM(160), SITE(1955)); double r_9471 = (26.0 * num(get(P15_9466, NM(265), SITE(1956)))); Value x_9472 = ({ const Value t3009 = P15_9466; ({ const Value t3010[] = {a2_9467}; invoke(t3009, NM(114), SITE(1957), t3010, uint32_t(1)); }); }); Value y_9473 = ({ const Value t3011 = P15_9466; ({ const Value t3012[] = {Value((H6_9468 + 2.5))}; invoke(t3011, NM(271), SITE(1958), t3012, uint32_t(1)); }); }); Value g_9474 = ({ const Value t3013 = c2_9470; ({ const Value t3014[] = {x_9472, y_9473, Value(0.0), x_9472, y_9473, Value(r_9471)}; invoke(t3013, NM(44), SITE(1959), t3014, uint32_t(6)); }); });
(void)({ const Value t3015 = g_9474; ({ const Value t3016[] = {Value(0.0), ({ const Value t3017 = K_9465; ({ const Value t3018[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_9469))}; invoke(t3017, NM(263), SITE(1960), t3018, uint32_t(2)); }); })}; invoke(t3015, NM(45), SITE(1961), t3016, uint32_t(2)); }); });
(void)({ const Value t3019 = g_9474; ({ const Value t3020[] = {Value(0.25), ({ const Value t3021 = K_9465; ({ const Value t3022[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_9469))}; invoke(t3021, NM(263), SITE(1962), t3022, uint32_t(2)); }); })}; invoke(t3019, NM(45), SITE(1963), t3020, uint32_t(2)); }); });
(void)({ const Value t3023 = g_9474; ({ const Value t3024[] = {Value(0.6), ({ const Value t3025 = K_9465; ({ const Value t3026[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_9469))}; invoke(t3025, NM(263), SITE(1964), t3026, uint32_t(2)); }); })}; invoke(t3023, NM(45), SITE(1965), t3024, uint32_t(2)); }); });
(void)({ const Value t3027 = g_9474; ({ const Value t3028[] = {Value(1.0), ({ const Value t3029 = K_9465; ({ const Value t3030[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t3029, NM(263), SITE(1966), t3030, uint32_t(2)); }); })}; invoke(t3027, NM(45), SITE(1967), t3028, uint32_t(2)); }); });
(void)({ const Value t3031 = g_9474; set(c2_9470, NM(27), t3031, SITE(1968)); t3031; });
(void)({ const Value t3032 = c2_9470; ({ const Value t3033[] = {Value((num(x_9472) - r_9471)), Value((num(y_9473) - r_9471)), Value((2.0 * r_9471)), Value((2.0 * r_9471))}; invoke(t3032, NM(46), SITE(1969), t3033, uint32_t(4)); }); });
}
}
return undefined;
}
// function 15328
Value w265(const Call& c) { (void)c;      
return Value(0.0);
}
// box10 16468
Value f286(double x_9862, double y_9863, double u_9864, double v_9865, Value q2_9866, double up6_9867, Value P15_9844, Value a2_9845, double b_9846, Value K_9843, Value L3_9851, Value on13_9850) { 
return ({ const Value t4024 = P15_9844; ({ const Value t4025[] = {add(a2_9845, Value(x_9862)), Value((b_9846 + y_9863)), Value(u_9864), Value(v_9865), f283(q2_9866, up6_9867, K_9843, L3_9851, on13_9850), Value(false)}; invoke(t4024, NM(113), SITE(2567), t4025, uint32_t(6)); }); });
}
// place9 20578
bool f340(Value x2_10346, Value len2_10347, double gap3_10348, Value L3_10178, Value taken_10217) { 
double a2_10349 = ((num(x2_10346) - (num(len2_10347) / 2.0)) - gap3_10348); Value b_10350 = add(add(x2_10346, Value((num(len2_10347) / 2.0))), Value(gap3_10348));
if (truthy(({ const bool t5122 = ((a2_10349 < 150.0) || less(b_10350, Value((num(L3_10178) - 150.0)), 1)); t5122 ? Value(t5122) : ({ const Value t5120 = taken_10217; ({ const Value t5121[] = {Value(function(w341, "", 1, {Value(a2_10349), b_10350}, 2))}; invoke(t5120, NM(56), SITE(3234), t5121, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t5123 = taken_10217; ({ const Value t5124[] = {listed({Value(a2_10349), b_10350})}; invoke(t5123, NM(2), SITE(3235), t5124, uint32_t(1)); }); });
return true;
}
// near13 20371
Value f405(Value id_10559, Box* N8_10123, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
double j_10560 = std::floor((num(id_10559) / num(N8_10123->v))); double i_10561 = (num(id_10559) - (j_10560 * num(N8_10123->v))); Value l_10562 = f399(Value(j_10560), journeys9_10115, JOURNEYS_10109, seed2_10105);
return (((i_10561 < 0.0) || less(Value(i_10561), lengthOf(l_10562, SITE(3431)), 3)) ? null : element(l_10562, i_10561));
}
// joint3 20396
Value f420(Value c2_10596, Box* levels_10116, Box* wished_10129, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return ({ Value t5420 = f415(get(c2_10596, NM(382), SITE(3476)), levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105); element(t5420, get(c2_10596, NM(141), SITE(3477))); });
}
// function 20398
Value w426(const Call& c) { (void)c;   const Value key7_10602 = c.fn->held_()[0];  Value q2_10604 = c[0]; 
return Value(equal(f423(element(q2_10604, 0.0)), key7_10602));
}
// glasses 27810
Value f693(Value c2_12484, Value q2_12485, Value T5_12486, Value o_12487) { Globals& G = *now_; 
if (!truthy(({ const Value t9469[] = {q2_12485}; call(G.glazed_1011, undefined, t9469, uint32_t(1)); }))) {
return undefined;
}
const Value t9471 = listOf(({ const Value t9470 = get(q2_12485, NM(287), SITE(6228)); truthy(t9470) ? t9470 : listed({Value(0.0), Value(0.0)}); })); Value x_12488 = element(t9471, 0.0); Value y_12489 = element(t9471, 1.0); const Value t9473 = listOf(({ const Value t9472 = get(q2_12485, NM(665), SITE(6229)); truthy(t9472) ? t9472 : listed({Value(0.0), Value(0.0)}); })); Value a2_12490 = element(t9473, 0.0); Value b_12491 = element(t9473, 1.0); bool old3_12492 = less(get(q2_12485, NM(455), SITE(6230)), Value(2.2), 1); Value e_12493 = ({ const Value t9474[] = {Value(0.3), Value(((num(get(q2_12485, NM(716), SITE(6231))) - num(x_12488)) + 0.01))}; call(G.min_994, undefined, t9474, uint32_t(2)); });
(void)({ const Value t9475 = c2_12484; invoke(t9475, NM(35), SITE(6232), nullptr, uint32_t(0)); });
(void)({ const Value t9476 = c2_12484; ({ const Value t9477[] = {get(q2_12485, NM(127), SITE(6233))}; invoke(t9476, NM(317), SITE(6234), t9477, uint32_t(1)); }); });
if (truthy(get(q2_12485, NM(287), SITE(6235)))) {
{
(void)({ const Value t9479 = ({ const Value t9478[] = {TX(549)}; call(T5_12486, undefined, t9478, uint32_t(1)); }); set(c2_12484, NM(27), t9479, SITE(6236)); t9479; });
(void)({ const Value t9480 = c2_12484; invoke(t9480, NM(180), SITE(6237), nullptr, uint32_t(0)); });
(void)({ const Value t9481 = c2_12484; ({ const Value t9482[] = {add(x_12488, e_12493), add(y_12489, Value(0.1))}; invoke(t9481, NM(187), SITE(6238), t9482, uint32_t(2)); }); });
(void)({ const Value t9483 = c2_12484; ({ const Value t9484[] = {Value((num(x_12488) - (old3_12492 ? 0.1 : 0.27))), add(y_12489, Value(0.085))}; invoke(t9483, NM(186), SITE(6239), t9484, uint32_t(2)); }); });
(void)({ const Value t9485 = c2_12484; ({ const Value t9486[] = {Value((num(x_12488) - (old3_12492 ? 0.1 : 0.16))), Value((num(y_12489) - 0.09))}; invoke(t9485, NM(186), SITE(6240), t9486, uint32_t(2)); }); });
(void)({ const Value t9487 = c2_12484; ({ const Value t9488[] = {add(x_12488, e_12493), Value((num(y_12489) - 0.1))}; invoke(t9487, NM(186), SITE(6241), t9488, uint32_t(2)); }); });
(void)({ const Value t9489 = c2_12484; invoke(t9489, NM(182), SITE(6242), nullptr, uint32_t(0)); });
(void)({ const Value t9491 = (truthy(get(o_12487, NM(277), SITE(6243))) ? TX(550) : ({ const Value t9490[] = {TX(551)}; call(T5_12486, undefined, t9490, uint32_t(1)); })); set(c2_12484, NM(27), t9491, SITE(6244)); t9491; });
(void)({ const Value t9492 = c2_12484; invoke(t9492, NM(180), SITE(6245), nullptr, uint32_t(0)); });
(void)({ const Value t9493 = c2_12484; ({ const Value t9494[] = {add(x_12488, e_12493), add(y_12489, Value(0.075))}; invoke(t9493, NM(187), SITE(6246), t9494, uint32_t(2)); }); });
(void)({ const Value t9495 = c2_12484; ({ const Value t9496[] = {Value((num(x_12488) - (old3_12492 ? 0.07 : 0.2))), add(y_12489, Value(0.06))}; invoke(t9495, NM(186), SITE(6247), t9496, uint32_t(2)); }); });
(void)({ const Value t9497 = c2_12484; ({ const Value t9498[] = {Value((num(x_12488) - (old3_12492 ? 0.07 : 0.13))), Value((num(y_12489) - 0.062))}; invoke(t9497, NM(186), SITE(6248), t9498, uint32_t(2)); }); });
(void)({ const Value t9499 = c2_12484; ({ const Value t9500[] = {add(x_12488, e_12493), Value((num(y_12489) - 0.075))}; invoke(t9499, NM(186), SITE(6249), t9500, uint32_t(2)); }); });
(void)({ const Value t9501 = c2_12484; invoke(t9501, NM(182), SITE(6250), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12485, NM(665), SITE(6251)))) {
{
(void)({ const Value t9503 = ({ const Value t9502[] = {(truthy(get(o_12487, NM(666), SITE(6252))) ? TX(552) : TX(553))}; call(T5_12486, undefined, t9502, uint32_t(1)); }); set(c2_12484, NM(27), t9503, SITE(6253)); t9503; });
(void)({ const Value t9504 = c2_12484; ({ const Value t9505[] = {Value((num(a2_12490) - 0.1)), Value((num(b_12491) - 0.14)), Value((0.1 + (old3_12492 ? 0.07 : 0.15))), Value(0.28)}; invoke(t9504, NM(46), SITE(6254), t9505, uint32_t(4)); }); });
(void)({ const Value t9507 = ({ const Value t9506[] = {TX(554)}; call(T5_12486, undefined, t9506, uint32_t(1)); }); set(c2_12484, NM(27), t9507, SITE(6255)); t9507; });
(void)({ const Value t9508 = c2_12484; ({ const Value t9509[] = {Value((num(a2_12490) - 0.1)), add(b_12491, Value(0.06)), Value((0.1 + (old3_12492 ? 0.07 : 0.15))), Value(0.06)}; invoke(t9508, NM(46), SITE(6256), t9509, uint32_t(4)); }); });
}
}
(void)({ const Value t9510 = c2_12484; invoke(t9510, NM(40), SITE(6257), nullptr, uint32_t(0)); });
return undefined;
}
// line9 28139
Value f710(Value Xa_12609, Value Ha_12610, Value Xb_12611, Value Hb_12612) { 
double g3_12613 = ({ double t9776 = (num(Hb_12612) - num(Ha_12610)); (t9776 / (num(Xb_12611) - num(Xa_12609))); });
return listed({Value(g3_12613), Value(function(w711, "", 1, {Ha_12610, Value(g3_12613), Xa_12609}, 2))});
}
// straw3 33802
Value f798(Value a2_13353, Value b_13354, Value S37_13332, Value tint4_13327, Value c2_13324, Value w_13325, Value line9_13328) { Globals& G = *now_; 
Value p_13355 = listed({add(element(S37_13332, 0.0), Value(0.13)), add(element(S37_13332, 1.0), Value(0.1))}); Value d_13356 = ({ const Value t11719[] = {Value((num(element(p_13355, 0.0)) - num(a2_13353))), Value((num(element(p_13355, 1.0)) - num(b_13354)))}; call(G.hypot2_1198, undefined, t11719, uint32_t(2)); });
if (less(d_13356, Value(0.36), 1)) {
{
(void)({ Value t11721 = listed({listed({a2_13353, b_13354}), listed({add(a2_13353, Value(0.02)), add(b_13354, Value(0.1))})}); f796(t11721, 0.014, ({ const Value t11720[] = {TX(672)}; call(tint4_13327, undefined, t11720, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
}
(void)({ const Value t11723 = ({ const Value t11722[] = {TX(672)}; call(tint4_13327, undefined, t11722, uint32_t(1)); }); set(c2_13324, NM(179), t11723, SITE(8020)); t11723; });
(void)({ const Value t11725 = ({ const Value t11724[] = {Value(0.014), Value((0.9 * num(w_13325)))}; call(G.max2_1195, undefined, t11724, uint32_t(2)); }); set(c2_13324, NM(183), t11725, SITE(8021)); t11725; });
(void)({ const Value t11726 = c2_13324; invoke(t11726, NM(180), SITE(8022), nullptr, uint32_t(0)); });
(void)({ const Value t11727 = c2_13324; ({ const Value t11728[] = {a2_13353, b_13354}; invoke(t11727, NM(187), SITE(8023), t11728, uint32_t(2)); }); });
(void)({ const Value t11729 = c2_13324; ({ const Value t11730[] = {add(a2_13353, Value(0.01)), add(b_13354, Value(0.09)), element(p_13355, 0.0), element(p_13355, 1.0)}; invoke(t11729, NM(243), SITE(8024), t11730, uint32_t(4)); }); });
(void)({ const Value t11731 = c2_13324; invoke(t11731, NM(184), SITE(8025), nullptr, uint32_t(0)); });
return undefined;
}
// surf 34165
Value w887(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13324 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ const Value t12156 = c2_13324; invoke(t12156, NM(180), SITE(8101), nullptr, uint32_t(0)); });
(void)({ const Value t12157 = c2_13324; ({ const Value t12158[] = {add(x_13335, Value(0.02)), add(y_13336, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1191)}; invoke(t12157, NM(181), SITE(8102), t12158, uint32_t(7)); }); });
(void)({ const Value t12159 = it_13337; set(c2_13324, NM(27), t12159, SITE(8103)); t12159; });
(void)({ const Value t12160 = c2_13324; invoke(t12160, NM(182), SITE(8104), nullptr, uint32_t(0)); });
(void)({ const Value t12161 = line9_13328; set(c2_13324, NM(179), t12161, SITE(8105)); t12161; });
(void)({ const double t12162 = (0.8 * num(w_13325)); set(c2_13324, NM(183), Value(t12162), SITE(8106)); t12162; });
(void)({ const Value t12163 = c2_13324; invoke(t12163, NM(184), SITE(8107), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 35628
Value f935(Value v_13867, Value o_13781) { 
return (truthy(get(o_13781, NM(318), SITE(9391))) ? ({ const Value t14172 = o_13781; ({ const Value t14173[] = {v_13867}; invoke(t14172, NM(318), SITE(9390), t14173, uint32_t(1)); }); }) : v_13867);
}
// kit 36119
Value f945(Value c2_13955_p, Value x_13956, Value y_13957, Value m0_13958, Value o_13959) { Globals& G = *now_; Box* c2_13955 = box(c2_13955_p); 
double m3_13960 = (num(m0_13958) * num(({ const Value t14493 = get(o_13959, NM(164), SITE(9508)); truthy(t14493) ? t14493 : Value(1.0); }))); Value id_13961 = ({ const Value t14494[] = {o_13959}; call(G.seedOf_1254, undefined, t14494, uint32_t(1)); }); Value T5_13962 = ({ const Value t14496 = get(o_13959, NM(154), SITE(9509)); !t14496.none() ? t14496 : Value((num(({ const Value t14495 = get(o_13959, NM(909), SITE(9510)); truthy(t14495) ? t14495 : Value(0.0); })) / 1.4)); }); Value base10_13963 = get(o_13959, NM(182), SITE(9511)); Value paint4_13964 = ({ const Value t14498 = ({ const Value t14497 = get(o_13959, NM(297), SITE(9512)); truthy(t14497) ? t14497 : get(o_13959, NM(318), SITE(9513)); }); truthy(t14498) ? t14498 : Value(function(w946, "", 1, {base10_13963}, 2)); }); Value al_13965 = get(c2_13955->v, NM(30), SITE(9514)); double lw_13966 = (num(({ const Value t14499 = get(o_13959, NM(4), SITE(9515)); truthy(t14499) ? t14499 : Value(0.8); })) / m3_13960); bool near13_13967 = (m3_13960 > 38.0); bool fine_13968 = (m3_13960 > 13.0); double edge5_13969 = (0.72 * num(({ const Value t14500[] = {Value(1.0), Value(((m3_13960 - 11.0) / 9.0))}; call(G.min4_1269, undefined, t14500, uint32_t(2)); }))); bool close3_13970 = (m3_13960 > 75.0); Value calm2_13971 = ({ const Value t14503 = ({ const Value t14501 = get(o_13959, NM(915), SITE(9516)); truthy(t14501) ? t14501 : Value(!fine_13968); }); truthy(t14503) ? t14503 : Value(({ Value t14502 = get(o_13959, NM(142), SITE(9517)); !equal(t14502, ({ 0.0; undefined; })); })); });
(void)({ const Value t14504 = c2_13955->v; invoke(t14504, NM(35), SITE(9518), nullptr, uint32_t(0)); });
(void)({ const Value t14505 = c2_13955->v; ({ const Value t14506[] = {x_13956, y_13957}; invoke(t14505, NM(201), SITE(9519), t14506, uint32_t(2)); }); });
if (truthy(get(o_13959, NM(190), SITE(9520)))) {
(void)({ const Value t14507 = c2_13955->v; ({ const Value t14508[] = {Value((-num(get(o_13959, NM(190), SITE(9521)))))}; invoke(t14507, NM(650), SITE(9522), t14508, uint32_t(1)); }); });
}
(void)({ const Value t14509 = c2_13955->v; ({ const Value t14510[] = {Value((num(({ const Value t14511 = get(o_13959, NM(145), SITE(9523)); truthy(t14511) ? t14511 : Value(1.0); })) * m3_13960)), Value((-m3_13960))}; invoke(t14509, NM(176), SITE(9524), t14510, uint32_t(2)); }); });
(void)({ Value t14514 = c2_13955->v; ({ const Value t14513 = ({ const Value t14512 = TX(91); set(c2_13955->v, NM(178), t14512, SITE(9525)); t14512; }); set(t14514, NM(177), t14513, SITE(9526)); t14513; }); });
return made(SHAPE(122), {Value(function(w947, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_13955), 0)}, 0)), Value(edge5_13969), Value(m3_13960), id_13961, T5_13962, base10_13963, paint4_13964, al_13965, Value(lw_13966), Value(near13_13967), Value(fine_13968), Value(close3_13970), calm2_13971, ({ const Value t14515[] = {base10_13963, TX(786), Value(0.34)}; call(G.blend3_1228, undefined, t14515, uint32_t(3)); }), ({ const Value t14516[] = {base10_13963, TX(775), Value(0.7)}; call(G.blend3_1228, undefined, t14516, uint32_t(3)); }), ({ const Value t14517[] = {base10_13963, TX(776), Value(0.5)}; call(G.blend3_1228, undefined, t14517, uint32_t(3)); }), ({ const Value t14518 = get(o_13959, NM(49), SITE(9527)); truthy(t14518) ? t14518 : TX(892); }), Value(less(({ const Value t14519 = get(o_13959, NM(164), SITE(9528)); truthy(t14519) ? t14519 : Value(1.0); }), Value(0.75), 0)), Value((near13_13967 && (Jmod(({ double t14520 = (num(T5_13962) * 0.29); (t14520 + (num(id_13961) * 0.173)); }), 1.0) < 0.034))), ({ const Value t14521[] = {({ const Value t14522 = get(o_13959, NM(916), SITE(9529)); truthy(t14522) ? t14522 : Value(0.0); })}; call(G.clamp4_256, undefined, t14521, uint32_t(1)); }), Value(function(w948, "ring", 0, {Value(fine_13968), al_13965, Value(edge5_13969), Value(reinterpret_cast<uint64_t>(c2_13955), 0), o_13959, Value(lw_13966)}, 0)), Value(function(w949, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_13955), 0)}, 0)), Value(function(w950, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_13955), 0), Value(m3_13960)}, 0)), Value(function(w951, "veil", 1, {Value(fine_13968), Value(reinterpret_cast<uint64_t>(c2_13955), 0)}, 0)), Value(function(w952, "eye", 4, {Value(m3_13960), Value(reinterpret_cast<uint64_t>(c2_13955), 0), Value(close3_13970)}, 0))});
}
// face5 38746
Value f1040(Value q3_14708, Value f3_14709, Value c2_14684) { 
(void)({ const Value t16766 = c2_14684; invoke(t16766, NM(180), SITE(10937), nullptr, uint32_t(0)); });
(void)({ const Value t16767 = q3_14708; ({ const Value t16768[] = {Value(function(w1041, "", 2, {c2_14684}, 2))}; invoke(t16767, NM(21), SITE(10938), t16768, uint32_t(1)); }); });
(void)({ const Value t16769 = c2_14684; invoke(t16769, NM(185), SITE(10939), nullptr, uint32_t(0)); });
(void)({ const Value t16770 = f3_14709; set(c2_14684, NM(27), t16770, SITE(10940)); t16770; });
(void)({ const Value t16771 = c2_14684; invoke(t16771, NM(182), SITE(10941), nullptr, uint32_t(0)); });
return undefined;
}
// function 39801
Value w1134(const Call& c) { (void)c;   const Value name_15167 = c.fn->held_()[0]; const Value X_15171 = c.fn->held_()[1]; const Value h4_15170 = c.fn->held_()[2]; const Value q2_15166 = c.fn->held_()[3]; const Value i_15094 = c.fn->held_()[4];  Value K2_15174 = c[0]; Value B13_15175 = c[1]; 
return f1137(K2_15174, B13_15175, name_15167, X_15171, h4_15170, add(q2_15166, ({ const Value t17672 = get(i_15094, NM(137), SITE(11535)); truthy(t17672) ? t17672 : Value(0.0); })));
}
// function 40887
Value w1265(const Call& c) { (void)c;     Value a2_15557 = c[0]; 
return ({ const Value t19606 = TX(1156); set(a2_15557, NM(58), t19606, SITE(12732)); t19606; });
}
// function 40980
static Sleeper g1286(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15594 = c[0]; 
Value s2_15595 = ({ const Value t19794 = S37_15594; ({ const Value t19795[] = {Value((-1.0)), Value(1.0)}; invoke(t19794, NM(1063), SITE(12865), t19795, uint32_t(2)); }); }); Value h4_15596 = ({ const Value t19796 = S37_15594; ({ const Value t19797[] = {TX(1360), null, made(SHAPE(246), {(less(s2_15595, Value(0.0), 1) ? Value((num(element(get(S37_15594, NM(348), SITE(12866)), 0.0)) - 1.0)) : add(element(get(S37_15594, NM(348), SITE(12867)), 1.0), Value(1.0))), get(S37_15594, NM(139), SITE(12868))})}; invoke(t19796, NM(1065), SITE(12869), t19797, uint32_t(3)); }); }); Value l_15597 = listed({h4_15596});
(void)({ const Value t19798 = s2_15595; set(h4_15596, NM(145), t19798, SITE(12870)); t19798; });
{ double i_15598 = 0.0;
for (; (i_15598 < 5.0); (i_15598 = (i_15598 + 1.0))) {
(void)({ const Value t19800 = l_15597; ({ const Value t19801[] = {({ const Value t19802 = S37_15594; ({ const Value t19803[] = {TX(1360), null, made(SHAPE(255), {Value(({ Value t19804 = get(h4_15596, NM(7), SITE(12871)); (num(t19804) - (num(s2_15595) * (0.5 + (i_15598 * 0.28)))); })), Value((num(get(S37_15594, NM(139), SITE(12872))) - 0.03)), Value(0.24), TX(862)})}; invoke(t19802, NM(1065), SITE(12873), t19803, uint32_t(3)); }); })}; invoke(t19800, NM(2), SITE(12874), t19801, uint32_t(1)); }); });
} }
if (truthy(({ const Value t19805 = S37_15594; ({ const Value t19806[] = {Value(0.5)}; invoke(t19805, NM(254), SITE(12875), t19806, uint32_t(1)); }); }))) {
(void)({ const Value t19807 = S37_15594; ({ const Value t19808[] = {TX(1370), Value((-22.0)), h4_15596}; invoke(t19807, NM(1048), SITE(12876), t19808, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19809 = S37_15594; ({ Arr* t19810 = array(1); spread(t19810, ({ const Value t19811 = l_15597; ({ const Value t19812[] = {Value(function(w1287, "", 2, {S37_15594, s2_15595}, 2))}; invoke(t19811, NM(16), SITE(12877), t19812, uint32_t(1)); }); })); const Value t19810r = invoke(t19809, NM(300), SITE(12878), t19810->a, uint32_t(t19810->n)); keep(t19810); t19810r; }); })});
{ double i_15601 = 0.0;
for (; (i_15601 < 4.0); (i_15601 = (i_15601 + 1.0))) {
{
(void)({ const Value t19814 = l_15597; ({ const Value t19815[] = {Value(function(w1288, "", 1, {S37_15594}, 2))}; invoke(t19814, NM(21), SITE(12879), t19815, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19816 = S37_15594; ({ const Value t19817[] = {({ const Value t19818 = S37_15594; ({ const Value t19819[] = {Value(1.5), Value(3.0)}; invoke(t19818, NM(146), SITE(12880), t19819, uint32_t(2)); }); })}; invoke(t19816, NM(1001), SITE(12881), t19817, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19820 = l_15597; ({ const Value t19821[] = {Value(function(w1289, "", 1, {}, 2))}; invoke(t19820, NM(21), SITE(12882), t19821, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19822 = S37_15594; ({ Arr* t19823 = array(1); spread(t19823, ({ const Value t19824 = l_15597; ({ const Value t19825[] = {Value(function(w1290, "", 1, {s2_15595, S37_15594}, 2))}; invoke(t19824, NM(16), SITE(12883), t19825, uint32_t(1)); }); })); const Value t19823r = invoke(t19822, NM(300), SITE(12884), t19823->a, uint32_t(t19823->n)); keep(t19823); t19823r; }); })});
co_return undefined;
}
Value w1286(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1286(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41282
Value w1339(const Call& c) { (void)c;   const Value S37_15708 = c.fn->held_()[0]; const Value KIMONO_15323 = c.fn->held_()[1];  Value i_15710 = c[0]; 
return ({ const Value t20520 = S37_15708; ({ const Value t20521[] = {({ const Value t20522 = S37_15708; ({ const Value t20523[] = {TX(1219), made(SHAPE(258), {element(KIMONO_15323, Jmod(num(({ double t20526 = (num(i_15710) * 2.0); add(Value(t20526), ({ const Value t20524 = S37_15708; ({ const Value t20525[] = {Value(0.0), Value(1.0)}; invoke(t20524, NM(1063), SITE(13355), t20525, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_15323, Jmod(num(({ double t20529 = (num(i_15710) * 2.0); add(Value(t20529), ({ const Value t20527 = S37_15708; ({ const Value t20528[] = {Value(0.0), Value(1.0)}; invoke(t20527, NM(1063), SITE(13356), t20528, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t20522, NM(696), SITE(13357), t20523, uint32_t(2)); }); }), TX(13)}; invoke(t20520, NM(1064), SITE(13358), t20521, uint32_t(2)); }); });
}
// function 41914
static Sleeper g1426(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15877 = c.fn->held_()[0]; Box* c2_15881 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_15879 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21962 = S37_15877; ({ const Value t21963[] = {Value(0.4)}; invoke(t21962, NM(1001), SITE(14312), t21963, uint32_t(1)); }); })});
(void)({ const bool t21964 = false; set(c2_15881->v, NM(1093), Value(t21964), SITE(14313)); t21964; });
if (truthy(get(c2_15881->v, NM(458), SITE(14314)))) {
(void)(co_await Each{({ const Value t21965 = c2_15881->v; ({ const Value t21966[] = {D10_15879, get(G.Z_1493, NM(142), SITE(14315)), made(SHAPE(240), {Value(true)})}; invoke(t21965, NM(1062), SITE(14316), t21966, uint32_t(3)); }); })});
}
(void)({ const Value t21967 = D10_15879; set(c2_15881->v, NM(7), t21967, SITE(14317)); t21967; });
(void)({ Value t21969 = c2_15881->v; ({ const Value t21968 = get(G.Z_1493, NM(142), SITE(14318)); set(t21969, NM(139), t21968, SITE(14319)); t21968; }); });
(void)({ const double t21970 = (-1.0); set(c2_15881->v, NM(145), Value(t21970), SITE(14320)); t21970; });
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43313
static Sleeper g1575(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16281 = c[0]; 
Value k_16282 = (equal(get(get(S37_16281, NM(577), SITE(16178)), NM(79), SITE(16179)), TX(62)) ? TX(1019) : TX(1564)); Value o_16283 = ({ const Value t24746 = S37_16281; ({ const Value t24747[] = {TX(40), TX(13)}; invoke(t24746, NM(1064), SITE(16180), t24747, uint32_t(2)); }); }); Value d_16284 = ({ const Value t24748 = S37_16281; ({ const Value t24749[] = {TX(1465), o_16283, made(SHAPE(232), {Value(false)})}; invoke(t24748, NM(1065), SITE(16181), t24749, uint32_t(3)); }); }); Value l_16285 = ({ const Value t24750 = global(NM(175), SITE(16182)); ({ const Value t24751[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w1576, "", 2, {S37_16281, k_16282}, 2))}; invoke(t24750, NM(131), SITE(16183), t24751, uint32_t(2)); }); });
(void)({ const Value t24752 = o_16283; const Value t24754 = get(t24752, NM(7), SITE(16184)); const double t24755 = (num(t24754) - 6.0); set(t24752, NM(7), Value(t24755), SITE(16185)); t24755; });
(void)({ const Value t24756 = S37_16281; ({ const Value t24757[] = {k_16282, Value((-17.0)), element(l_16285, 0.0)}; invoke(t24756, NM(1048), SITE(16186), t24757, uint32_t(3)); }); });
(void)({ const Value t24758 = S37_16281; ({ const Value t24759[] = {k_16282, Value((-19.0)), element(l_16285, 3.0), Value(3.0)}; invoke(t24758, NM(1048), SITE(16187), t24759, uint32_t(4)); }); });
(void)({ const Value t24760 = S37_16281; ({ const Value t24761[] = {({ const Value t24762 = Value(function(w1577, "", 0, {S37_16281, k_16282, l_16285}, 0)); call(t24762, undefined, nullptr, uint32_t(0)); })}; invoke(t24760, NM(343), SITE(16188), t24761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24763 = S37_16281; ({ Arr* t24764 = array(2); t24764->push(({ const Value t24765 = o_16283; ({ const Value t24766[] = {Value((num(get(S37_16281, NM(7), SITE(16189))) - 3.0)), Value((num(get(G.Z_1493, NM(653), SITE(16190))) - 0.4)), made(SHAPE(229), {Value(0.8)})}; invoke(t24765, NM(1062), SITE(16191), t24766, uint32_t(3)); }); })); spread(t24764, ({ const Value t24767 = l_16285; ({ const Value t24768[] = {Value(function(w1578, "", 2, {S37_16281}, 2))}; invoke(t24767, NM(16), SITE(16192), t24768, uint32_t(1)); }); })); const Value t24764r = invoke(t24763, NM(300), SITE(16193), t24764->a, uint32_t(t24764->n)); keep(t24764); t24764r; }); })});
(void)({ const Value t24769[] = {S37_16281, d_16284, Value((-16.0))}; call(G.bark_1497, undefined, t24769, uint32_t(3)); });
(void)(co_await Each{({ const Value t24770 = o_16283; ({ const Value t24771[] = {Value(1.0), made(SHAPE(229), {Value(0.9)})}; invoke(t24770, NM(581), SITE(16194), t24771, uint32_t(2)); }); })});
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43481
static Sleeper g1592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16357 = c[0]; 
Value T5_16358 = ({ const Value t25083 = get(S37_16357, NM(1015), SITE(16393)); ({ const Value t25084[] = {S37_16357, get(S37_16357, NM(7), SITE(16394))}; invoke(t25083, NM(1100), SITE(16395), t25084, uint32_t(2)); }); });
if (!truthy(T5_16358)) {
co_return undefined;
}
Value m3_16359 = ({ const Value t25085 = S37_16357; ({ const Value t25086[] = {({ const Value t25087 = S37_16357; ({ const Value t25088[] = {TX(1219), TX(996)}; invoke(t25087, NM(1063), SITE(16396), t25088, uint32_t(2)); }); }), TX(13)}; invoke(t25085, NM(1064), SITE(16397), t25086, uint32_t(2)); }); }); Value k_16360 = ({ const Value t25089 = S37_16357; ({ const Value t25090[] = {TX(1452), TX(13)}; invoke(t25089, NM(1064), SITE(16398), t25090, uint32_t(2)); }); }); const Value t25092 = listOf(({ const Value t25091[] = {T5_16358}; call(G.seats_1481, undefined, t25091, uint32_t(1)); })); Value p_16361 = element(t25092, 0.0); Value q2_16362 = element(t25092, 1.0);
(void)({ const Value t25093 = ({ 0.0; undefined; }); set(m3_16359, NM(58), t25093, SITE(16399)); t25093; });
(void)({ const Value t25094 = k_16360; const Value t25096 = get(t25094, NM(7), SITE(16400)); const double t25097 = (num(t25096) - 0.7); set(t25094, NM(7), Value(t25097), SITE(16401)); t25097; });
(void)(co_await Each{({ const Value t25098 = S37_16357; ({ const Value t25099[] = {({ const Value t25100 = m3_16359; ({ const Value t25101[] = {element(p_16361, 0.0), element(p_16361, 1.0), G.slow2_1487}; invoke(t25100, NM(1062), SITE(16402), t25101, uint32_t(3)); }); }), ({ const Value t25102 = k_16360; ({ const Value t25103[] = {add(get(T5_16358, NM(7), SITE(16403)), Value(1.7)), Value((G.TZ_1447 - 0.3)), G.slow2_1487}; invoke(t25102, NM(1062), SITE(16404), t25103, uint32_t(3)); }); })}; invoke(t25098, NM(300), SITE(16405), t25099, uint32_t(2)); }); })});
(void)({ const Value t25104 = element(p_16361, 2.0); set(m3_16359, NM(145), t25104, SITE(16406)); t25104; });
(void)({ const Value t25106 = ({ const Value t25105 = TX(1197); set(m3_16359, NM(144), t25105, SITE(16407)); t25105; }); set(m3_16359, NM(487), t25106, SITE(16408)); t25106; });
(void)({ const double t25107 = (-1.0); set(k_16360, NM(145), Value(t25107), SITE(16409)); t25107; });
{ double i_16363 = 0.0;
for (; (i_16363 < 4.0); (i_16363 = (i_16363 + 1.0))) {
{
(void)(co_await Each{({ const Value t25109 = S37_16357; ({ const Value t25110[] = {({ const Value t25111 = m3_16359; ({ const Value t25112[] = {({ const Value t25113 = S37_16357; ({ const Value t25114[] = {TX(1603), TX(1342), TX(1197)}; invoke(t25113, NM(1063), SITE(16410), t25114, uint32_t(3)); }); }), Value(4.0), made(SHAPE(143), {TX(1017), TX(1604)})}; invoke(t25111, NM(1066), SITE(16411), t25112, uint32_t(3)); }); }), ({ const Value t25115 = k_16360; ({ const Value t25116[] = {({ const Value t25117 = S37_16357; ({ const Value t25118[] = {TX(1282), TX(947), TX(1113), TX(212)}; invoke(t25117, NM(1063), SITE(16412), t25118, uint32_t(4)); }); }), Value(4.0), made(SHAPE(143), {(truthy(({ const Value t25119 = S37_16357; ({ const Value t25120[] = {Value(0.5)}; invoke(t25119, NM(254), SITE(16413), t25120, uint32_t(1)); }); })) ? TX(1017) : ({ 0.0; undefined; })), TX(1605)})}; invoke(t25115, NM(1066), SITE(16414), t25116, uint32_t(3)); }); })}; invoke(t25109, NM(300), SITE(16415), t25110, uint32_t(2)); }); })});
if (truthy(({ const Value t25121 = S37_16357; ({ const Value t25122[] = {Value(0.6)}; invoke(t25121, NM(254), SITE(16416), t25122, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25123[] = {S37_16357, k_16360, ({ Value t25126 = get(T5_16358, NM(7), SITE(16417)); add(t25126, ({ const Value t25124 = S37_16357; ({ const Value t25125[] = {Value(1.7), Value(3.2)}; invoke(t25124, NM(146), SITE(16418), t25125, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_6623, undefined, t25123, uint32_t(4)); })});
}
}
} }
(void)({ q2_16362; undefined; });
(void)({ const double t25127 = 0.0; set(m3_16359, NM(487), Value(t25127), SITE(16419)); t25127; });
(void)({ const Value t25128 = TX(70); set(m3_16359, NM(144), t25128, SITE(16420)); t25128; });
(void)(co_await Each{({ const Value t25129 = m3_16359; ({ const Value t25130[] = {add(get(T5_16358, NM(7), SITE(16421)), Value(1.2)), Value(24.2), G.slow2_1487}; invoke(t25129, NM(1062), SITE(16422), t25130, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25131 = S37_16357; ({ const Value t25132[] = {({ const Value t25133 = m3_16359; ({ const Value t25134[] = {Value(1.0), G.slow2_1487}; invoke(t25133, NM(581), SITE(16423), t25134, uint32_t(2)); }); }), ({ const Value t25135 = k_16360; ({ const Value t25136[] = {Value(1.0), G.slow2_1487}; invoke(t25135, NM(581), SITE(16424), t25136, uint32_t(2)); }); })}; invoke(t25131, NM(300), SITE(16425), t25132, uint32_t(2)); }); })});
co_return undefined;
}
Value w1592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45366
Value w1682(const Call& c) { (void)c;   const Value S37_16641 = c.fn->held_()[0];  Value a2_16644 = c[0]; Value i_16645 = c[1]; 
return ({ const Value t26939 = a2_16644; ({ const Value t26940[] = {Value(({ double t26941 = (num(get(S37_16641, NM(7), SITE(17585))) - 1.8); (t26941 + (num(i_16645) * 1.2)); })), get(S37_16641, NM(139), SITE(17586))}; invoke(t26939, NM(1062), SITE(17587), t26940, uint32_t(2)); }); });
}
// foot 45598
Value f1722(Value a2_16735) { Globals& G = *now_; 
if (truthy(get(a2_16735, NM(1078), SITE(17905)))) {
return ({ const Value t27417 = ({ Value t27416 = G.THING_1519; element(t27416, get(a2_16735, NM(1078), SITE(17906))); }); truthy(t27417) ? t27417 : null; });
}
Value k_16736 = ({ const Value t27418 = get(a2_16735, NM(164), SITE(17907)); truthy(t27418) ? t27418 : Value(1.0); });
if (truthy(get(a2_16735, NM(1087), SITE(17908)))) {
{
Value B13_16737 = ({ Value t27419 = G.BEASTS_1298; element(t27419, get(a2_16735, NM(1087), SITE(17909))); }); double h4_16738 = (truthy(B13_16737) ? (num(({ const Value t27421 = get(B13_16737, NM(326), SITE(17910)); truthy(t27421) ? t27421 : ({ const Value t27420[] = {Value(0.2), Value((num(get(B13_16737, NM(455), SITE(17911))) * 0.62))}; call(G.max7_1514, undefined, t27420, uint32_t(2)); }); })) * num(k_16736)) : 0.3);
return listed({Value(h4_16738), ({ const Value t27422[] = {Value(0.1), Value((h4_16738 * 0.3))}; call(G.max7_1514, undefined, t27422, uint32_t(2)); })});
}
}
return (((equal(get(a2_16735, NM(144), SITE(17912)), TX(1546)) || equal(get(a2_16735, NM(487), SITE(17913)), TX(1546))) || equal(get(a2_16735, NM(144), SITE(17914)), TX(955))) ? listed({Value((0.6 * num(k_16736))), Value(0.2)}) : listed({Value((0.22 * num(k_16736))), Value(0.16)}));
}
// Y02 55437
Value f1886(Value X_18457, Value PY_18425, Value world_18426, Value z_18430) { 
return ({ const Value t31092[] = {({ const Value t31093 = world_18426; ({ const Value t31094[] = {X_18457}; invoke(t31093, NM(42), SITE(20254), t31094, uint32_t(1)); }); }), z_18430}; call(PY_18425, undefined, t31092, uint32_t(2)); });
}
// function 56449
Value w2015(const Call& c) { (void)c;     Value q2_19196 = c[0]; 
return Value(less(get(q2_19196, NM(535), SITE(20930)), Value(0.3), 1));
}
// mean 57028
Value f2048(double ve_19587) { Globals& G = *now_; 
double l_19588 = 0.0; double a2_19589 = 0.0; double b_19590 = 0.0;
{ double k_19591 = 0.0;
for (; (k_19591 < 9.0); (k_19591 = (k_19591 + 1.0))) {
{
Value p_19592 = f2047((({ double t32934 = Jround(({ double t32933 = ((k_19591 + 0.5) / 9.0); (t32933 * (G.TX_1927 - 1.0)); })); (t32934 * num(G.NV_1901)); }) * 3.0), Value(ve_19587), undefined);
(void)(l_19588 = ({ double t32935 = l_19588; (t32935 + (num(element(p_19592, 0.0)) / 9.0)); }));
(void)(a2_19589 = ({ double t32936 = a2_19589; (t32936 + (num(element(p_19592, 1.0)) / 9.0)); }));
(void)(b_19590 = ({ double t32937 = b_19590; (t32937 + (num(element(p_19592, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_19588), Value(a2_19589), Value(b_19590)});
}
// rainbow 58695
Value f2093(Value turn7_20272, Box* sky2_19939, Box* here3_19928, Box* L3_19957, Box* sunEl_19940, Value world_19902, Box* s2_19923, Value st4_19903, Box* f3_19921, Box* c2_19900) { Globals& G = *now_; 
Value el2_20273 = get(get(sky2_19939->v, NM(292), SITE(22672)), NM(350), SITE(22673)); double a2_20274 = ({ double t34999 = ({ double t34995 = ({ double t34993 = ({ double t34991 = ({ double t34989 = (1.3 * num(get(here3_19928->v, NM(520), SITE(22674)))); (t34989 * (1.0 - (0.93 * num(({ const Value t34988[] = {get(L3_19957->v, NM(1184), SITE(22675)), Value(0.08), Value(0.5)}; call(G.ease_259, undefined, t34988, uint32_t(3)); }))))); }); (t34991 * (1.0 - num(({ const Value t34990[] = {get(here3_19928->v, NM(134), SITE(22676)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t34990, uint32_t(3)); })))); }); (t34993 * num(({ const Value t34992[] = {sunEl_19940->v, Value(1.0), Value(5.0)}; call(G.ease_259, undefined, t34992, uint32_t(3)); }))); }); (t34995 * (1.0 - num(({ const Value t34994[] = {sunEl_19940->v, Value(36.0), Value(41.0)}; call(G.ease_259, undefined, t34994, uint32_t(3)); })))); }); (t34999 * num(({ const Value t34996[] = {({ const Value t34997[] = {get(world_19902, NM(137), SITE(22677)), Value(880.0), Value(({ double t34998 = (num(s2_19923->v) / 60000.0); (t34998 + (num(get(st4_19903, NM(153), SITE(22678))) * 0.1)); }))}; call(G.noise_261, undefined, t34997, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_259, undefined, t34996, uint32_t(3)); }))); });
if ((a2_20274 < 0.03)) {
return undefined;
}
Value az_20275 = add(get(get(sky2_19939->v, NM(292), SITE(22679)), NM(353), SITE(22680)), Value(M_PI)); Value band7_20276 = listed({listed({Value(42.4), TX(1851)}), listed({Value(41.9), TX(1852)}), listed({Value(41.4), TX(1853)}), listed({Value(40.9), TX(1854)}), listed({Value(40.4), TX(1855)}), listed({Value(39.9), TX(1856)})});
double N8_20277 = 24.0;
(void)({ Value t35001 = c2_19900->v; ({ const double t35000 = Jmax(1.0, ((((num(f3_19921->v) * G.RAD7_1960) * 2.5) / N8_20277) * 1.9)); set(t35001, NM(183), Value(t35000), SITE(22681)); t35000; }); });
{ double n3_20284 = 0.0;
for (; (n3_20284 <= N8_20277); (n3_20284 = (n3_20284 + 1.0))) {
{
const Value t35003 = listOf(f2094(n3_20284, N8_20277, band7_20276)); Value r_20285 = element(t35003, 0.0); Value q2_20286 = element(t35003, 1.0); Value dim15_20287 = element(t35003, 2.0);
(void)({ const Value t35004 = c2_19900->v; invoke(t35004, NM(180), SITE(22682), nullptr, uint32_t(0)); });
bool pen7_20288 = false;
{ double i_20289 = 0.0;
for (; (i_20289 <= 40.0); (i_20289 = (i_20289 + 1.0))) {
{
double t_20290 = ((-1.6) + ((3.2 * i_20289) / 40.0)); double R5_20291 = (num(r_20285) * G.RAD7_1960); double e_20292 = std::asin(num(({ const Value t35006[] = {Value((((-std::sin(num(el2_20273))) * std::cos(R5_20291)) + ((std::cos(num(el2_20273)) * std::sin(R5_20291)) * std::cos(t_20290)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t35006, uint32_t(3)); }))); double da_20293 = std::atan2((std::sin(R5_20291) * std::sin(t_20290)), ((std::cos(R5_20291) * std::cos(num(el2_20273))) + ((std::sin(R5_20291) * std::sin(num(el2_20273))) * std::cos(t_20290)))); Value p_20294 = ((e_20292 > (-0.01)) ? ({ const Value t35007[] = {add(az_20275, Value(da_20293)), Value(e_20292)}; call(turn7_20272, undefined, t35007, uint32_t(2)); }) : null);
if (!truthy(p_20294)) {
{
(void)(pen7_20288 = false);
continue;
}
}
if (pen7_20288) { (void)({ const Value t35008 = c2_19900->v; ({ const Value t35009[] = {element(p_20294, 0.0), element(p_20294, 1.0)}; invoke(t35008, NM(186), SITE(22683), t35009, uint32_t(2)); }); });
 } else { (void)({ const Value t35010 = c2_19900->v; ({ const Value t35011[] = {element(p_20294, 0.0), element(p_20294, 1.0)}; invoke(t35010, NM(187), SITE(22684), t35011, uint32_t(2)); }); });
 }
(void)(pen7_20288 = true);
}
} }
(void)({ Value t35014 = c2_19900->v; ({ const Value t35013 = ({ const Value t35012[] = {q2_20286, Value(((0.22 * a2_20274) * num(dim15_20287)))}; call(G.css2_1896, undefined, t35012, uint32_t(2)); }); set(t35014, NM(179), t35013, SITE(22685)); t35013; }); });
(void)({ const Value t35015 = c2_19900->v; invoke(t35015, NM(184), SITE(22686), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 59786
Value w2170(const Call& c) { (void)c;   const Value world_19902 = c.fn->held_()[0]; const Value x12_20862 = c.fn->held_()[1]; const double yj_20865 = num(c.fn->held_()[2]); const double m3_20847 = num(c.fn->held_()[3]); Box* i_20851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_20840 = num(c.fn->held_()[5]); const Value z_20841 = c.fn->held_()[6]; const double X_20852 = num(c.fn->held_()[7]); const bool awake_20860 = truthy(c.fn->held_()[8]); const double on13_20859 = num(c.fn->held_()[9]); const Value r_20853 = c.fn->held_()[10]; const double p_20854 = num(c.fn->held_()[11]);  Value K_20872 = c[0]; 
return ({ const Value t36248 = get(world_19902, NM(79), SITE(23279)); ({ const Value t36249[] = {K_20872, x12_20862, Value((yj_20865 + 1.5)), Value(m3_20847), made(SHAPE(413), {i_20851->v, Value(n3_20840), z_20841, Value(X_20852), Value((awake_20860 ? on13_20859 : 0.0)), Value(less(r_20853, Value((p_20854 * 0.5)), 0))})}; invoke(t36248, NM(1453), SITE(23280), t36249, uint32_t(5)); }); });
}
// put7 60161
Value f2197(Value pick6_21078, Value col_21079, double al_21080, double from3_21081, Box* c2_19900, Value l_21049, Value name_21050, Box* WX_19958, Value line_2_21059, Value move__21058) { Globals& G = *now_; if (missing(from3_21081)) from3_21081 = 0.0; 
if ((al_21080 < 0.02)) {
return undefined;
}
bool any2_21082 = false;
(void)({ const Value t36830 = c2_19900->v; invoke(t36830, NM(180), SITE(23644), nullptr, uint32_t(0)); });
{ double i_21083 = 0.0;
for (; ({ double t36832 = i_21083; less(Value(t36832), lengthOf(l_21049, SITE(23645)), 0); }); (void)(i_21083 = (i_21083 + 5.0))) {
{
Value T6_21084 = element(l_21049, (i_21083 + 3.0));
if (less(T6_21084, Value((28.0 + from3_21081)), 0)) {
continue;
}
Value w2_21085 = ({ const Value t36833[] = {name_21050, element(l_21049, i_21083)}; call(G.workOf_442, undefined, t36833, uint32_t(2)); });
if (!truthy(w2_21085)) {
return undefined;
}
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36834 = WX_19958->v; ({ const Value t36835[] = {element(l_21049, (i_21083 + 1.0)), element(l_21049, (i_21083 + 4.0)), name_21050}; invoke(t36834, NM(465), SITE(23646), t36835, uint32_t(3)); }); }));
}
for (Walk t36836(({ const Value t36837[] = {w2_21085}; call(pick6_21078, undefined, t36837, uint32_t(1)); })); t36836.next();) { Value q2_21086 = t36836.now();
{
Value X_21087 = element(l_21049, (i_21083 + 1.0)); Value Y2_21088 = element(l_21049, (i_21083 + 2.0));
(void)(any2_21082 = true);
if (equal(get(c2_19900->v, NM(339), SITE(23647)), Value(true))) {
{
(void)({ const Value t36838 = c2_19900->v; ({ const Value t36839[] = {q2_21086, X_21087, Y2_21088, T6_21084, Value(1.0), G.BEND_2011}; invoke(t36838, NM(1379), SITE(23648), t36839, uint32_t(6)); }); });
continue;
}
}
{ double e_21089 = 0.0;
for (; ({ double t36841 = e_21089; less(Value(t36841), lengthOf(q2_21086, SITE(23649)), 0); }); (e_21089 = (e_21089 + 1.0))) {
{
Value y_21090 = element(element(q2_21086, e_21089), 1.0); Value x_21091 = add(X_21087, Value((num(({ Value t36842 = element(element(q2_21086, e_21089), 0.0); add(t36842, Value(((num(G.BEND_2011) * num(y_21090)) * num(y_21090)))); })) * num(T6_21084))));
if (truthy(e_21089)) { (void)({ const Value t36843 = line_2_21059; ({ const Value t36844[] = {c2_19900->v, x_21091, Value((num(Y2_21088) - (num(y_21090) * num(T6_21084))))}; invoke(t36843, NM(237), SITE(23650), t36844, uint32_t(3)); }); });
 } else { (void)({ const Value t36845 = move__21058; ({ const Value t36846[] = {c2_19900->v, x_21091, Value((num(Y2_21088) - (num(y_21090) * num(T6_21084))))}; invoke(t36845, NM(237), SITE(23651), t36846, uint32_t(3)); }); });
 }
}
} }
(void)(any2_21082 = true);
}
}
}
} }
if (any2_21082) {
{
(void)({ Value t36850 = c2_19900->v; ({ const Value t36849 = ({ const Value t36847[] = {col_21079, ({ const Value t36848[] = {Value(al_21080)}; call(G.clamp4_256, undefined, t36848, uint32_t(1)); })}; call(G.css2_1896, undefined, t36847, uint32_t(2)); }); set(t36850, NM(27), t36849, SITE(23652)); t36849; }); });
(void)({ const Value t36851[] = {Value(function(w2198, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.plain_506, undefined, t36851, uint32_t(1)); });
}
}
return undefined;
}
// at15 60866
Value f2237(Value X2_21404, Box* PX_19936, Value z_21390, Box* PY_19937, Value world_19902, Box* land2_19918, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
return listed({f2364(X2_21404, z_21390, carX_19931, s2_19923, f3_19921, dz_19913), Value((less(z_21390, Value(52.0), 0) ? f2365(({ const Value t38024 = world_19902; ({ const Value t38025[] = {X2_21404}; invoke(t38024, NM(42), SITE(24321), t38025, uint32_t(1)); }); }), z_21390, yh_19933, H0_19930, f3_19921, dz_19913) : (f2365(({ const Value t38026 = land2_19918->v; ({ const Value t38027[] = {X2_21404, z_21390}; invoke(t38026, NM(54), SITE(24322), t38027, uint32_t(2)); }); }), z_21390, yh_19933, H0_19930, f3_19921, dz_19913) + 1.0)))});
}
Value w2237(const Call& c) { (void)c; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21390 = c.fn->held_()[1]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19902 = c.fn->held_()[3]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2237(c[0], PX_19936, z_21390, PY_19937, world_19902, land2_19918, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); }
// function 62017
Value w2320(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21983 = c[0]; 
return listed({({ Value t39447 = element(q2_21983, 0.0); f2364(t39447, element(q2_21983, 2.0), carX_19931, s2_19923, f3_19921, dz_19913); }), Value((({ Value t39448 = element(q2_21983, 1.0); f2365(t39448, element(q2_21983, 2.0), yh_19933, H0_19930, f3_19921, dz_19913); }) + 0.6))});
}
// headlamp 62134
Value f2339(Value x_22065, Value y_22066, Value m3_22067, Value dir_22068, Value a2_22069, Value reach8_22070, Value z_22071, Value X_22072, Value H6_22073, Value world_19902, Box* PY_19937, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913, Box* c2_19900) { if (missing(H6_22073)) H6_22073 = get(world_19902, NM(42), SITE(25344)); 
double y12_22074 = f2365(({ const Value t39662[] = {add(X_22072, Value((num(dir_22068) * num(reach8_22070))))}; call(H6_22073, undefined, t39662, uint32_t(1)); }), z_22071, yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ double t39665 = (num(y_22066) - (0.6 * num(m3_22067))); double t39666 = (num(reach8_22070) * num(m3_22067)); double t39667 = (1.15 * num(m3_22067)); double t39668 = ({ double t39664 = ({ double t39663 = (y12_22074 - (0.5 * num(m3_22067))); (t39663 - (num(y_22066) - (0.6 * num(m3_22067)))); }); std::atan2(t39664, (num(reach8_22070) * num(m3_22067))); }); f2340(x_22065, t39665, dir_22068, t39666, t39667, t39668, (num(a2_22069) * 1.25), undefined, c2_19900); });
return undefined;
}
Value w2339(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2339(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_19902, PY_19937, yh_19933, H0_19930, f3_19921, dz_19913, c2_19900)); }
// sees3 58345
Value f2389(Value q2_22375, Box* moves_22371) { 
return Value(function(w2390, "", 0, {Value(reinterpret_cast<uint64_t>(moves_22371), 0), q2_22375}, 2));
}
// draw 58857
Value w2427(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_19981 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t40582[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), rill_19981, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still3_525, undefined, t40582, uint32_t(4)); });
}
// function 66251
Value w2576(const Call& c) { (void)c;   const Value c2_23382 = c.fn->held_()[0];  Value p_23411 = c[0]; Value e_23412 = c[1]; 
return ({ const Value t42087 = c2_23382; const Value t42088 = element(t42087, (truthy(e_23412) ? TX(116) : TX(117))); ({ const Value t42089[] = {element(p_23411, 0.0), element(p_23411, 1.0)}; call(t42088, t42087, t42089, uint32_t(2)); }); });
}
// flush2 66264
Value f2581(Value top3_23430, Value c2_23420, Value low9_23431, Value css12_23421, Value K_23413, double z_23427, Value L3_23423, Value mixc17_23422, Value wet7_23429, Value sd_23426, double m3_23428) { Globals& G = *now_; 
if (less(lengthOf(top3_23430, SITE(26957)), Value(3.0), 1)) {
{

(void)f2582(MISSING, c2_23420, top3_23430, low9_23431);
(void)({ const Value t42117 = ({ const Value t42111[] = {({ const Value t42112 = K_23413; ({ const Value t42113[] = {Value(z_23427), ({ const Value t42114 = L3_23423; ({ const Value t42115[] = {({ const Value t42116[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_23429}; call(mixc17_23422, undefined, t42116, uint32_t(3)); })}; invoke(t42114, NM(297), SITE(26958), t42115, uint32_t(1)); }); })}; invoke(t42112, NM(313), SITE(26959), t42113, uint32_t(2)); }); })}; call(css12_23421, undefined, t42111, uint32_t(1)); }); set(c2_23420, NM(27), t42117, SITE(26960)); t42117; });
(void)({ const Value t42118 = c2_23420; invoke(t42118, NM(182), SITE(26961), nullptr, uint32_t(0)); });
(void)({ const Value t42119 = c2_23420; invoke(t42119, NM(180), SITE(26962), nullptr, uint32_t(0)); });
(void)({ const Value t42120 = top3_23430; ({ const Value t42121[] = {Value(function(w2584, "", 2, {c2_23420}, 2))}; invoke(t42120, NM(21), SITE(26963), t42121, uint32_t(1)); }); });
{ double i_23444 = (num(lengthOf(top3_23430, SITE(26964))) - 1.0);
for (; (i_23444 >= 0.0); (i_23444 = (i_23444 - 1.0))) {
(void)({ const Value t42123 = c2_23420; ({ const Value t42124[] = {element(element(top3_23430, i_23444), 0.0), ({ Value t42127 = element(element(top3_23430, i_23444), 1.0); add(t42127, Value(({ double t42126 = ((0.1 + (0.22 * num(({ const Value t42125[] = {sd_23426, Value(1812.0), Value(Jround((num(element(element(top3_23430, i_23444), 2.0)) / 3.0)))}; call(G.hash_260, undefined, t42125, uint32_t(3)); })))) * m3_23428); (t42126 * num(element(element(top3_23430, i_23444), 3.0))); }))); })}; invoke(t42123, NM(186), SITE(26965), t42124, uint32_t(2)); }); });
} }
(void)({ const Value t42128 = c2_23420; invoke(t42128, NM(185), SITE(26966), nullptr, uint32_t(0)); });
(void)({ const Value t42133 = ({ const Value t42129[] = {({ const Value t42130[] = {({ const Value t42131 = L3_23423; ({ const Value t42132[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t42131, NM(297), SITE(26967), t42132, uint32_t(1)); }); }), get(L3_23423, NM(79), SITE(26968)), Value(0.25)}; call(mixc17_23422, undefined, t42130, uint32_t(3)); })}; call(css12_23421, undefined, t42129, uint32_t(1)); }); set(c2_23420, NM(27), t42133, SITE(26969)); t42133; });
(void)({ const Value t42134 = c2_23420; invoke(t42134, NM(182), SITE(26970), nullptr, uint32_t(0)); });
(void)({ const Value t42135 = c2_23420; invoke(t42135, NM(180), SITE(26971), nullptr, uint32_t(0)); });
(void)({ const Value t42136 = top3_23430; ({ const Value t42137[] = {Value(function(w2585, "", 2, {c2_23420}, 2))}; invoke(t42136, NM(21), SITE(26972), t42137, uint32_t(1)); }); });
(void)({ const Value t42139 = ({ const Value t42138[] = {get(K_23413, NM(49), SITE(26973)), Value(0.5)}; call(css12_23421, undefined, t42138, uint32_t(2)); }); set(c2_23420, NM(179), t42139, SITE(26974)); t42139; });
(void)({ const double t42140 = 0.9; set(c2_23420, NM(183), Value(t42140), SITE(26975)); t42140; });
(void)({ const Value t42141 = c2_23420; invoke(t42141, NM(184), SITE(26976), nullptr, uint32_t(0)); });
if (less(wet7_23429, Value(0.1), 1)) {
{
(void)({ const Value t42144 = ({ const Value t42142[] = {({ const Value t42143[] = {get(L3_23423, NM(303), SITE(26977)), G.WHITE10_2158, Value(0.2)}; call(mixc17_23422, undefined, t42143, uint32_t(3)); }), Value((0.4 * num(wet7_23429)))}; call(css12_23421, undefined, t42142, uint32_t(2)); }); set(c2_23420, NM(27), t42144, SITE(26978)); t42144; });
{ double i_23447 = 1.0;
for (; ({ double t42146 = i_23447; (t42146 < (num(lengthOf(top3_23430, SITE(26979))) - 1.0)); }); (void)(i_23447 = (i_23447 + 2.0))) {
(void)({ const Value t42147 = c2_23420; ({ const Value t42148[] = {({ Value t42149 = element(element(top3_23430, i_23447), 0.0); add(t42149, Value(Jmod((num(get(K_23413, NM(154), SITE(26980))) * 14.0), 20.0))); }), ({ const Value t42150[] = {element(element(top3_23430, i_23447), 1.0), element(element(low9_23431, i_23447), 1.0), Value((0.3 + (0.5 * num(({ const Value t42151[] = {Value(i_23447), Value(9.0)}; call(G.hash_260, undefined, t42151, uint32_t(2)); })))))}; call(G.mix3_257, undefined, t42150, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t42147, NM(46), SITE(26981), t42148, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t42153 = ({ const double t42152 = 0.0; set(low9_23431, NM(55), Value(t42152), SITE(26982)); t42152; }); set(top3_23430, NM(55), Value(t42153), SITE(26983)); t42153; });
return undefined;
}
// googie 66310
Value f2586(Value K_23454, Value P15_23455, double a2_23456, Value o_23457) { Globals& G = *now_; 
const Value t42170 = K_23454; needObject(t42170); Value c2_23458 = get(t42170, NM(160), SITE(26989)); Value L3_23459 = get(t42170, NM(192), SITE(26990)); Value mat5_23460 = ({ const Value t42171[] = {K_23454}; call(G.near5_2163, undefined, t42171, uint32_t(1)); }); Value n3_23461 = ({ Value t42172 = G.COLS2_2195; element(t42172, Jmod(num(get(o_23457, NM(137), SITE(26991))), 6.0)); }); Value n22_23462 = ({ Value t42173 = G.COLS2_2195; element(t42173, Jmod(num(add(get(o_23457, NM(137), SITE(26992)), Value(3.0))), 6.0)); }); Value on13_23463 = ({ const Value t42174[] = {K_23454, get(o_23457, NM(137), SITE(26993))}; call(G.flick_2169, undefined, t42174, uint32_t(2)); }); Value H6_23464 = ({ const Value t42175 = get(o_23457, NM(203), SITE(26994)); truthy(t42175) ? t42175 : Value(13.0); }); Value panel_23465 = ({ const Value t42176[] = {({ Value t42177 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t42177, double(i32(num(get(o_23457, NM(137), SITE(26995)))) & i32(3.0))); })}; call(mat5_23460, undefined, t42176, uint32_t(1)); }); Value cream_23466 = ({ const Value t42178[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_23460, undefined, t42178, uint32_t(1)); });
(void)({ const Value t42179 = P15_23455; ({ const Value t42180[] = {Value((a2_23456 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_23464) - 1.0)), ({ const Value t42181[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_23460, undefined, t42181, uint32_t(1)); })}; invoke(t42179, NM(113), SITE(26996), t42180, uint32_t(5)); }); });
(void)({ const Value t42182 = P15_23455; ({ const Value t42183[] = {Value((a2_23456 + 1.0)), Value(0.0), Value(0.34), add(H6_23464, Value(0.6)), ({ const Value t42184[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_23460, undefined, t42184, uint32_t(1)); })}; invoke(t42182, NM(113), SITE(26997), t42183, uint32_t(5)); }); });
(void)({ const Value t42185[] = {K_23454, ({ const Value t42186 = P15_23455; ({ const Value t42187[] = {Value(a2_23456)}; invoke(t42186, NM(114), SITE(26998), t42187, uint32_t(1)); }); }), ({ const Value t42188 = P15_23455; ({ const Value t42189[] = {Value((num(H6_23464) - 2.6))}; invoke(t42188, NM(271), SITE(26999), t42189, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23455, NM(265), SITE(27000))))), element(G.NEON2_2162, n3_23461), Value(((0.34 * num(get(L3_23459, NM(224), SITE(27001)))) * num(on13_23463)))}; call(G.glow2_2166, undefined, t42185, uint32_t(6)); });
(void)({ const Value t42190 = P15_23455; ({ const Value t42191[] = {listed({listed({Value((a2_23456 - 5.2)), Value((num(H6_23464) - 1.5))}), listed({Value((a2_23456 - 4.4)), Value((num(H6_23464) - 0.1))}), listed({Value((a2_23456 + 4.6)), add(H6_23464, Value(1.1))}), listed({Value((a2_23456 + 5.6)), Value((num(H6_23464) - 0.2))}), listed({Value((a2_23456 + 4.9)), Value((num(H6_23464) - 1.5))}), listed({Value((a2_23456 - 1.0)), Value((num(H6_23464) - 2.9))})}), panel_23465}; invoke(t42190, NM(275), SITE(27002), t42191, uint32_t(2)); }); });
(void)({ const Value t42192[] = {K_23454, P15_23455, get(o_23457, NM(65), SITE(27003)), Value((a2_23456 + 0.1)), Value((num(H6_23464) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_23457, NM(65), SITE(27004)), SITE(27005))))))), get(G.NEON2_2162, NM(358), SITE(27006)), on13_23463}; call(G.neonText_2168, undefined, t42192, uint32_t(8)); });
(void)({ const Value t42193 = P15_23455; ({ const Value t42194[] = {Value((a2_23456 - 3.6)), Value((num(H6_23464) - 5.4)), Value(7.2), Value(2.3), cream_23466}; invoke(t42193, NM(113), SITE(27007), t42194, uint32_t(5)); }); });
(void)({ const Value t42195[] = {K_23454, P15_23455, ({ const Value t42196 = get(o_23457, NM(1552), SITE(27008)); truthy(t42196) ? t42196 : TX(1965); }), Value(a2_23456), Value((num(H6_23464) - 4.95)), Value(1.7), element(G.NEON2_2162, n3_23461), on13_23463}; call(G.neonText_2168, undefined, t42195, uint32_t(8)); });
(void)({ const Value t42197 = P15_23455; ({ const Value t42198[] = {Value((a2_23456 - 2.6)), Value((num(H6_23464) - 7.0)), Value(5.2), Value(1.2), ({ const Value t42199[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_23460, undefined, t42199, uint32_t(1)); })}; invoke(t42197, NM(113), SITE(27009), t42198, uint32_t(5)); }); });
(void)({ const Value t42200[] = {K_23454, P15_23455, ({ const Value t42202 = get(o_23457, NM(1553), SITE(27010)); truthy(t42202) ? t42202 : ({ Value t42201 = listed({TX(1966), TX(1967), TX(1968), TX(1969)}); element(t42201, Jmod(num(get(o_23457, NM(137), SITE(27011))), 4.0)); }); }), Value(a2_23456), Value((num(H6_23464) - 6.7)), Value(0.8), element(G.NEON2_2162, n22_23462)}; call(G.neonText_2168, undefined, t42200, uint32_t(7)); });
Value A3_23467 = listed({listed({Value((a2_23456 + 5.6)), Value((num(H6_23464) - 1.2))}), listed({Value((a2_23456 + 6.6)), Value((num(H6_23464) - 3.6))}), listed({Value((a2_23456 + 5.2)), Value((num(H6_23464) - 6.6))}), listed({Value((a2_23456 + 1.4)), Value((num(H6_23464) - 8.6))}), listed({Value((a2_23456 - 3.0)), Value((num(H6_23464) - 9.4))})});
(void)({ const Value t42203[] = {K_23454, P15_23455, listed({A3_23467}), get(G.NEON2_2162, NM(1042), SITE(27012)), Value(1.5)}; call(G.tube3_2167, undefined, t42203, uint32_t(5)); });
(void)({ const Value t42204[] = {K_23454, P15_23455, listed({listed({listed({Value((a2_23456 - 1.6)), Value((num(H6_23464) - 8.4))}), listed({Value((a2_23456 - 3.2)), Value((num(H6_23464) - 9.4))}), listed({Value((a2_23456 - 1.8)), Value((num(H6_23464) - 10.4))})})}), get(G.NEON2_2162, NM(1042), SITE(27013)), Value(1.5)}; call(G.tube3_2167, undefined, t42204, uint32_t(5)); });
if ((less(get(L3_23459, NM(224), SITE(27014)), Value(0.01), 1) && less(get(P15_23455, NM(265), SITE(27015)), Value(3.0), 1))) {
{ double e_23470 = 0.0;
for (; (e_23470 < 12.0); (e_23470 = (e_23470 + 1.0))) {
{
double u_23471 = ((e_23470 / 11.0) * 3.999); double q2_23472 = double(i32(u_23471) | i32(0.0)); Value x_23473 = ({ const Value t42206[] = {element(element(A3_23467, q2_23472), 0.0), element(element(A3_23467, (q2_23472 + 1.0)), 0.0), Value((u_23471 - q2_23472))}; call(G.mix3_257, undefined, t42206, uint32_t(3)); }); Value y_23474 = ({ const Value t42207[] = {element(element(A3_23467, q2_23472), 1.0), element(element(A3_23467, (q2_23472 + 1.0)), 1.0), Value((u_23471 - q2_23472))}; call(G.mix3_257, undefined, t42207, uint32_t(3)); });
if ((Jmod(({ double t42208 = e_23470; (t42208 + std::floor((num(get(K_23454, NM(154), SITE(27016))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t42211 = ({ const Value t42209 = K_23454; ({ const Value t42210[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_23459, NM(224), SITE(27017))}; invoke(t42209, NM(263), SITE(27018), t42210, uint32_t(2)); }); }); set(c2_23458, NM(27), t42211, SITE(27019)); t42211; });
(void)({ const Value t42212 = c2_23458; ({ const Value t42213[] = {Value((num(({ const Value t42214 = P15_23455; ({ const Value t42215[] = {x_23473}; invoke(t42214, NM(114), SITE(27020), t42215, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t42216 = P15_23455; ({ const Value t42217[] = {y_23474}; invoke(t42216, NM(271), SITE(27021), t42217, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t42212, NM(46), SITE(27022), t42213, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_23468 = Value(array()); double S210_23469 = 1.5;
{ double e_23475 = 0.0;
for (; (e_23475 < 8.0); (e_23475 = (e_23475 + 1.0))) {
{
double t_23476 = (({ double t42219 = (e_23475 / 8.0); (t42219 * G.TAU35_2157); }) + 0.2); double r_23477 = (truthy(double(i32(e_23475) & i32(1.0))) ? 0.8 : S210_23469);
(void)({ const Value t42220 = S37_23468; ({ const Value t42221[] = {listed({listed({Value((a2_23456 + 1.2)), add(H6_23464, Value(2.4))}), listed({Value(((a2_23456 + 1.2) + (std::cos(t_23476) * r_23477))), add(add(H6_23464, Value(2.4)), Value((std::sin(t_23476) * r_23477)))})})}; invoke(t42220, NM(2), SITE(27023), t42221, uint32_t(1)); }); });
}
} }
(void)({ const Value t42222[] = {K_23454, P15_23455, S37_23468, get(G.NEON2_2162, NM(1042), SITE(27024)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t42223 = (num(get(K_23454, NM(154), SITE(27025))) * 2.2); add(Value(t42223), get(o_23457, NM(137), SITE(27026))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_2167, undefined, t42222, uint32_t(6)); });
return undefined;
}
// function 67866
Value w2631(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23823 = c.fn->held_()[0]; const Value x02_23819 = c.fn->held_()[1]; const Value SP_23821 = c.fn->held_()[2]; const Value Y_23822 = c.fn->held_()[3]; const Value d_23829 = c.fn->held_()[4]; const Value sd_23826 = c.fn->held_()[5]; const Value i0_23817 = c.fn->held_()[6]; const double m3_23827 = num(c.fn->held_()[7]); const Value K_23814 = c.fn->held_()[8]; const Value z_23816 = c.fn->held_()[9];  Value a2_23833 = c[0]; Value b_23834 = c[1]; 
{ Value e_23835 = a2_23833;
for (; less(e_23835, b_23834, 2); (e_23835 = Value((num(e_23835) + 1.0)))) {
(void)({ const Value t42938 = c2_23823; const Value t42939 = element(t42938, (equal(e_23835, a2_23833) ? TX(117) : TX(116))); ({ const Value t42940[] = {add(x02_23819, Value((num(e_23835) * num(SP_23821)))), Value(({ Value t42943 = element(Y_23822, e_23835); (num(t42943) - (({ double t42942 = Jmin(1.0, (num(element(d_23829, e_23835)) * 5.0)); (t42942 * (9.0 + (17.0 * num(({ const Value t42941[] = {sd_23826, Value(1826.0), add(i0_23817, e_23835)}; call(G.hash_260, undefined, t42941, uint32_t(3)); }))))); }) * m3_23827)); }))}; call(t42939, t42938, t42940, uint32_t(2)); }); });
} }
{ Value e_23836 = b_23834;
for (; less(e_23836, a2_23833, 3); (e_23836 = Value((num(e_23836) - 1.0)))) {
(void)({ const Value t42945 = c2_23823; ({ const Value t42946[] = {add(x02_23819, Value((num(e_23836) * num(SP_23821)))), Value(({ Value t42950 = ({ const Value t42947 = K_23814; ({ const Value t42948[] = {add(get(G.LEVEL5_2220, NM(1566), SITE(27437)), Value(1.5)), z_23816}; invoke(t42947, NM(324), SITE(27438), t42948, uint32_t(2)); }); }); Jmin(num(t42950), num(({ Value t42949 = element(Y_23822, e_23836); add(t42949, Value((((Jmin(1.0, (num(element(d_23829, e_23836)) * 2.0)) * num(z_23816)) * 0.1) * m3_23827))); }))); }))}; invoke(t42945, NM(186), SITE(27439), t42946, uint32_t(2)); }); });
} }
(void)({ const Value t42951 = c2_23823; invoke(t42951, NM(185), SITE(27440), nullptr, uint32_t(0)); });
return undefined;
}
// function 68244
Value w2669(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24044 = c.fn->held_()[0]; const Value d_24045 = c.fn->held_()[1];  Value P15_24046 = c[0]; Value r_24047 = c[1]; Value i_24048 = c[2]; Value X_24049 = c[3]; Value Q6_24050 = c[4]; Value K2_24051 = c[5]; Value on13_24052 = c[6]; 
Value k_24053 = ({ const Value t43359[] = {K2_24051, i_24048}; call(G.kindOf4_2269, undefined, t43359, uint32_t(2)); }); Value C6_24054 = ({ Value t43361 = G.NEON2_2162; element(t43361, ({ Value t43360 = G.COLS2_2195; element(t43360, Jmod((Jmod(num(i_24048), 6.0) + 6.0), 6.0)); })); }); Value D10_24055 = ({ Value t43363 = G.NEON2_2162; element(t43363, ({ Value t43362 = G.COLS2_2195; element(t43362, Jmod((Jmod(((num(i_24048) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_24056 = ({ const Value t43364[] = {K2_24051}; call(G.near5_2163, undefined, t43364, uint32_t(1)); });
if (less(k_24053, Value(0.24), 0)) {
{
double w_24057 = 21.0; double h4_24058 = 5.2; Value q2_24059 = ({ Value t43366 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t43366, double(i32((num(({ const Value t43365[] = {Value(1.0)}; call(r_24047, undefined, t43365, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t43367 = P15_24046; ({ const Value t43368[] = {Value(0.0), Value(0.0), Value(w_24057), Value(h4_24058), q2_24059}; invoke(t43367, NM(113), SITE(27695), t43368, uint32_t(5)); }); });
{ double e_24060 = 0.0;
for (; (e_24060 < 3.0); (e_24060 = (e_24060 + 1.0))) {
{
double a2_24061 = (0.5 + (e_24060 * 7.0)); Value n3_24062 = ({ Value t43371 = G.SMALL3_2264; element(t43371, Jmod((Jmod(({ double t43370 = (num(i_24048) * 3.0); (t43370 + e_24060); }), 10.0) + 10.0), 10.0)); }); Value cc_24063 = ({ Value t43373 = G.NEON2_2162; element(t43373, ({ Value t43372 = G.COLS2_2195; element(t43372, Jmod((Jmod(num(add(i_24048, Value(e_24060))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t43374 = P15_24046; ({ const Value t43375[] = {Value(a2_24061), Value(0.5), Value(5.9), Value(2.4), ({ const Value t43376 = K2_24051; ({ const Value t43377[] = {({ const Value t43378 = K2_24051; ({ const Value t43379[] = {({ const Value t43380 = L3_24044; ({ const Value t43381[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t43380, NM(297), SITE(27696), t43381, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t43382 = L3_24044; ({ const Value t43383[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43382, NM(132), SITE(27697), t43383, uint32_t(4)); }); }))))}; invoke(t43378, NM(264), SITE(27698), t43379, uint32_t(3)); }); })}; invoke(t43376, NM(263), SITE(27699), t43377, uint32_t(1)); }); })}; invoke(t43374, NM(113), SITE(27700), t43375, uint32_t(5)); }); });
(void)({ const Value t43384[] = {K2_24051, P15_24046, Value(a2_24061), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(41), {n3_24062, Value(({ double t43385 = (num(i_24048) * 3.0); (t43385 + e_24060); })), ({ const Value t43386 = L3_24044; ({ const Value t43387[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43386, NM(132), SITE(27701), t43387, uint32_t(4)); }); })})}; call(G.goods_6480, undefined, t43384, uint32_t(7)); });
(void)({ const Value t43388 = P15_24046; ({ const Value t43389[] = {listed({listed({listed({Value((a2_24061 + 2.0)), Value(0.5)}), listed({Value((a2_24061 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_24061 + 4.0)), Value(0.5)}), listed({Value((a2_24061 + 4.0)), Value(2.9)})})}), get(P15_24046, NM(269), SITE(27702)), Value(0.8)}; invoke(t43388, NM(276), SITE(27703), t43389, uint32_t(3)); }); });
(void)({ const Value t43390 = P15_24046; ({ const Value t43391[] = {Value((a2_24061 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t43390, NM(113), SITE(27704), t43391, uint32_t(5)); }); });
(void)({ const Value t43392[] = {K2_24051, Q6_24050, n3_24062, Value((a2_24061 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_24062, SITE(27705)))))), cc_24063, ((e_24060 == 1.0) ? on13_24052 : Value(1.0))}; call(G.neonText_2168, undefined, t43392, uint32_t(8)); });
}
} }
(void)({ const Value t43393 = P15_24046; ({ const Value t43394[] = {Value((-0.2)), Value(h4_24058), Value((w_24057 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t43393, NM(113), SITE(27706), t43394, uint32_t(5)); }); });
}
} else {
if (less(k_24053, Value(0.42), 0)) {
{
double h4_24064 = (11.0 + (3.0 * num(({ const Value t43395[] = {Value(2.0)}; call(r_24047, undefined, t43395, uint32_t(1)); })))); double w_24065 = 7.4; Value q2_24066 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t43396 = P15_24046; ({ const Value t43397[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_24064 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43396, NM(113), SITE(27707), t43397, uint32_t(5)); }); });
(void)({ const Value t43398 = P15_24046; ({ const Value t43399[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_24064 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43398, NM(113), SITE(27708), t43399, uint32_t(5)); }); });
(void)({ const Value t43400 = P15_24046; ({ const Value t43401[] = {Value((10.0 - (w_24065 / 2.0))), Value((h4_24064 - 6.4)), Value(w_24065), Value(6.4), q2_24066}; invoke(t43400, NM(113), SITE(27709), t43401, uint32_t(5)); }); });
Value n3_24067 = ({ const Value t43402[] = {i_24048}; call(G.signName_2267, undefined, t43402, uint32_t(1)); });
(void)({ const Value t43403[] = {K2_24051, Q6_24050, n3_24067, Value(10.0), Value((h4_24064 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_24067, SITE(27710)))))), C6_24054, on13_24052}; call(G.neonText_2168, undefined, t43403, uint32_t(8)); });
(void)({ const Value t43404 = P15_24046; ({ const Value t43405[] = {Value(((10.0 - (w_24065 / 2.0)) + 0.4)), Value((h4_24064 - 5.9)), Value((w_24065 - 0.8)), Value(3.0), ({ const Value t43406 = K2_24051; ({ const Value t43407[] = {({ const Value t43408 = K2_24051; ({ const Value t43409[] = {({ const Value t43410 = L3_24044; ({ const Value t43411[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t43410, NM(297), SITE(27711), t43411, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_24045)))}; invoke(t43408, NM(264), SITE(27712), t43409, uint32_t(3)); }); })}; invoke(t43406, NM(263), SITE(27713), t43407, uint32_t(1)); }); })}; invoke(t43404, NM(113), SITE(27714), t43405, uint32_t(5)); }); });
(void)({ const Value t43412 = P15_24046; ({ const Value t43413[] = {({ Value t43415 = listed({TX(2002), TX(2003), TX(2004), TX(2005)}); element(t43415, double(i32((num(({ const Value t43414[] = {Value(3.0)}; call(r_24047, undefined, t43414, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_24064 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t43412, NM(39), SITE(27715), t43413, uint32_t(5)); }); });
(void)({ const Value t43416 = P15_24046; ({ const Value t43417[] = {({ Value t43419 = listed({TX(2006), TX(2007), TX(2008), TX(2009)}); element(t43419, double(i32((num(({ const Value t43418[] = {Value(4.0)}; call(r_24047, undefined, t43418, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_24064 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t43416, NM(39), SITE(27716), t43417, uint32_t(5)); }); });
(void)({ const Value t43420[] = {K2_24051, Q6_24050, listed({listed({listed({Value((10.0 - (w_24065 / 2.0))), Value((h4_24064 - 6.4))}), listed({Value((10.0 - (w_24065 / 2.0))), Value(h4_24064)}), listed({Value((10.0 + (w_24065 / 2.0))), Value(h4_24064)}), listed({Value((10.0 + (w_24065 / 2.0))), Value((h4_24064 - 6.4))}), listed({Value((10.0 - (w_24065 / 2.0))), Value((h4_24064 - 6.4))})})}), D10_24055, Value(1.6)}; call(G.tube3_2167, undefined, t43420, uint32_t(5)); });
(void)({ const Value t43421[] = {K2_24051, P15_24046, Value(function(w2670, "", 2, {Value(w_24065), Value(h4_24064)}, 2))}; call(G.alive_1950, undefined, t43421, uint32_t(3)); });
(void)({ const Value t43422 = P15_24046; ({ const Value t43423[] = {Value(2.0), Value(0.0), Value(1.4), TX(97), Value(double(i32(num(i_24048)) & i32(3.0)))}; invoke(t43422, NM(291), SITE(27717), t43423, uint32_t(5)); }); });
(void)({ const Value t43424[] = {P15_24046, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_24048)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43424, uint32_t(5)); });
(void)({ const Value t43425[] = {P15_24046, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_24048, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t43425, uint32_t(5)); });
}
} else {
if (less(k_24053, Value(0.56), 0)) {
{
(void)({ const Value t43426 = P15_24046; ({ const Value t43427[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43426, NM(113), SITE(27718), t43427, uint32_t(5)); }); });
(void)({ const Value t43428 = P15_24046; ({ const Value t43429[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t43430 = P15_24046; ({ const Value t43431[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43430, NM(279), SITE(27719), t43431, uint32_t(1)); }); })}; invoke(t43428, NM(275), SITE(27720), t43429, uint32_t(2)); }); });
(void)({ const Value t43432 = P15_24046; ({ const Value t43433[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43432, NM(275), SITE(27721), t43433, uint32_t(2)); }); });
(void)({ const Value t43434 = P15_24046; ({ const Value t43435[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43434, NM(113), SITE(27722), t43435, uint32_t(5)); }); });
(void)({ const Value t43436 = P15_24046; ({ const Value t43437[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t43438 = P15_24046; ({ const Value t43439[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43438, NM(279), SITE(27723), t43439, uint32_t(1)); }); })}; invoke(t43436, NM(275), SITE(27724), t43437, uint32_t(2)); }); });
(void)({ const Value t43440 = P15_24046; ({ const Value t43441[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t43440, NM(275), SITE(27725), t43441, uint32_t(2)); }); });
(void)({ const Value t43442 = P15_24046; ({ const Value t43443[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_24048)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t43442, NM(284), SITE(27726), t43443, uint32_t(10)); }); });
(void)({ const Value t43444 = P15_24046; ({ const Value t43445[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_24048)) & i32(255.0))), made(SHAPE(455), {Value(1.0)})}; invoke(t43444, NM(284), SITE(27727), t43445, uint32_t(10)); }); });
Value h4_24071 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t43446[] = {K2_24051, Q6_24050, listed({h4_24071}), get(G.NEON2_2162, NM(957), SITE(27728)), Value(1.7)}; call(G.tube3_2167, undefined, t43446, uint32_t(5)); });
(void)({ const Value t43447 = P15_24046; ({ const Value t43448[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43447, NM(113), SITE(27729), t43448, uint32_t(5)); }); });
(void)({ const Value t43449 = P15_24046; ({ const Value t43450[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t43449, NM(113), SITE(27730), t43450, uint32_t(5)); }); });
(void)({ const Value t43451[] = {K2_24051, Q6_24050, TX(2010), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2162, NM(957), SITE(27731)), on13_24052}; call(G.neonText_2168, undefined, t43451, uint32_t(8)); });
(void)({ const Value t43452 = P15_24046; ({ const Value t43453[] = {Value(15.0), Value(0.0), Value(1.1), TX(97), Value(1.0)}; invoke(t43452, NM(291), SITE(27732), t43453, uint32_t(5)); }); });
}
} else {
if (less(k_24053, Value(0.7), 0)) {
{
double n3_24072 = 5.0; double h4_24073 = (2.9 * n3_24072);
{ double e_24074 = 0.0;
for (; (e_24074 < n3_24072); (e_24074 = (e_24074 + 1.0))) {
{
(void)({ const Value t43455 = P15_24046; ({ const Value t43456[] = {Value(1.0), Value((e_24074 * 2.9)), Value(21.0), Value(2.9), ({ const Value t43457 = K2_24051; ({ const Value t43458[] = {({ const Value t43459 = K2_24051; ({ const Value t43460[] = {({ const Value t43461 = L3_24044; ({ const Value t43462[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t43461, NM(297), SITE(27733), t43462, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t43463 = L3_24044; ({ const Value t43464[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t43463, NM(132), SITE(27734), t43464, uint32_t(4)); }); }))))}; invoke(t43459, NM(264), SITE(27735), t43460, uint32_t(3)); }); })}; invoke(t43457, NM(263), SITE(27736), t43458, uint32_t(1)); }); })}; invoke(t43455, NM(113), SITE(27737), t43456, uint32_t(5)); }); });
(void)({ const Value t43465 = P15_24046; ({ const Value t43466[] = {Value(0.8), Value(((e_24074 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t43465, NM(113), SITE(27738), t43466, uint32_t(5)); }); });
if (truthy(e_24074)) {
{
{ double q2_24075 = 0.0;
for (; (q2_24075 < 6.0); (q2_24075 = (q2_24075 + 1.0))) {
if (less(({ const Value t43468[] = {i_24048, Value(e_24074), Value(q2_24075)}; call(G.hash_260, undefined, t43468, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t43469 = P15_24046; ({ const Value t43470[] = {listed({listed({Value((2.0 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_24075 * 3.5))), Value(((e_24074 * 2.9) + 0.1))})}), ({ Value t43472 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t43472, double(i32((num(({ const Value t43471[] = {i_24048, Value(e_24074), Value((q2_24075 + 9.0))}; call(G.hash_260, undefined, t43471, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t43469, NM(275), SITE(27739), t43470, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t43473 = P15_24046; ({ const Value t43474[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t43473, NM(113), SITE(27740), t43474, uint32_t(5)); }); });
(void)({ const Value t43475 = P15_24046; ({ const Value t43476[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_24073 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t43475, NM(113), SITE(27741), t43476, uint32_t(5)); }); });
(void)({ const Value t43477 = P15_24046; ({ const Value t43478[] = {Value(22.2), Value((h4_24073 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t43477, NM(113), SITE(27742), t43478, uint32_t(5)); }); });
(void)({ const Value t43479 = P15_24046; ({ const Value t43480[] = {TX(379), Value(23.0), Value((h4_24073 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t43479, NM(39), SITE(27743), t43480, uint32_t(5)); }); });
}
} else {
if (less(k_24053, Value(0.82), 0)) {
{
(void)({ const Value t43481 = P15_24046; ({ const Value t43482[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t43481, NM(113), SITE(27744), t43482, uint32_t(5)); }); });
(void)({ const Value t43483 = P15_24046; ({ const Value t43484[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t43485 = K2_24051; ({ const Value t43486[] = {({ const Value t43487 = K2_24051; ({ const Value t43488[] = {get(L3_24044, NM(303), SITE(27745)), ({ const Value t43489 = L3_24044; ({ const Value t43490[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t43489, NM(297), SITE(27746), t43490, uint32_t(1)); }); }), Value(0.6)}; invoke(t43487, NM(264), SITE(27747), t43488, uint32_t(3)); }); })}; invoke(t43485, NM(263), SITE(27748), t43486, uint32_t(1)); }); })}; invoke(t43483, NM(275), SITE(27749), t43484, uint32_t(2)); }); });
(void)({ const Value t43491[] = {K2_24051, P15_24046, Value(function(w2672, "", 2, {i_24048, L3_24044, d_24045}, 2))}; call(G.alive_1950, undefined, t43491, uint32_t(3)); });
(void)({ const Value t43492[] = {P15_24046, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_24048)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43492, uint32_t(5)); });
(void)({ const Value t43493[] = {P15_24046, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24048, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t43493, uint32_t(5)); });
}
} else {
if (less(k_24053, Value(0.92), 0)) {
{
(void)({ const Value t43494 = P15_24046; ({ const Value t43495[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t43494, NM(113), SITE(27750), t43495, uint32_t(5)); }); });
{ double f3_24088 = 0.0;
for (; (f3_24088 < 2.0); (f3_24088 = (f3_24088 + 1.0))) {
{ double e_24089 = 0.0;
for (; (e_24089 < 5.0); (e_24089 = (e_24089 + 1.0))) {
{
(void)({ const Value t43498 = P15_24046; ({ const Value t43499[] = {Value((0.8 + (e_24089 * 3.9))), Value(((f3_24088 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t43500 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t43500, double(i32(num(i_24048)) & i32(1.0))); })}; invoke(t43498, NM(113), SITE(27751), t43499, uint32_t(5)); }); });
(void)({ const Value t43501 = P15_24046; ({ const Value t43502[] = {Value((2.2 + (e_24089 * 3.9))), Value(((f3_24088 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t43504 = ({ double t43503 = (double(i32(num(i_24048)) & i32(127.0)) * 9.0); (t43503 + (f3_24088 * 5.0)); }); (t43504 + e_24089); }))}; invoke(t43501, NM(284), SITE(27752), t43502, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t43505 = P15_24046; ({ const Value t43506[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t43505, NM(113), SITE(27753), t43506, uint32_t(5)); }); });
(void)({ const Value t43507 = P15_24046; ({ const Value t43508[] = {({ const Value t43509 = global(NM(175), SITE(27754)); ({ const Value t43510[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w2674, "", 2, {}, 2))}; invoke(t43509, NM(131), SITE(27755), t43510, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t43507, NM(276), SITE(27756), t43508, uint32_t(3)); }); });
(void)({ const Value t43511 = P15_24046; ({ const Value t43512[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t43511, NM(113), SITE(27757), t43512, uint32_t(5)); }); });
(void)({ const Value t43513 = P15_24046; ({ const Value t43514[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t43513, NM(113), SITE(27758), t43514, uint32_t(5)); }); });
(void)({ const Value t43515 = P15_24046; ({ const Value t43516[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t43515, NM(113), SITE(27759), t43516, uint32_t(5)); }); });
(void)({ const Value t43517[] = {K2_24051, Q6_24050, TX(1965), Value(21.4), Value(8.6), Value(1.0), C6_24054, on13_24052}; call(G.neonText_2168, undefined, t43517, uint32_t(8)); });
(void)({ const Value t43518[] = {K2_24051, Q6_24050, (less(({ const Value t43519[] = {Value(5.0)}; call(r_24047, undefined, t43519, uint32_t(1)); }), Value(0.5), 0) ? TX(2011) : TX(2012)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2162, NM(24), SITE(27760))}; call(G.neonText_2168, undefined, t43518, uint32_t(7)); });
}
} else {
{
(void)({ const Value t43520 = P15_24046; ({ const Value t43521[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t43520, NM(113), SITE(27761), t43521, uint32_t(5)); }); });
{ double e_24092 = 0.0;
for (; (e_24092 < 5.0); (e_24092 = (e_24092 + 1.0))) {
(void)({ const Value t43523 = P15_24046; ({ const Value t43524[] = {Value((2.0 + (e_24092 * 4.4))), Value(0.2), Value(1.3), TX(97), Value(e_24092)}; invoke(t43523, NM(291), SITE(27762), t43524, uint32_t(5)); }); });
} }
(void)({ const Value t43525[] = {P15_24046, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_24048)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43525, uint32_t(5)); });
(void)({ const Value t43526[] = {P15_24046, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_24048, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t43526, uint32_t(5)); });
(void)({ const Value t43527[] = {P15_24046, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_24048, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2043, undefined, t43527, uint32_t(5)); });
(void)({ const Value t43528 = P15_24046; ({ const Value t43529[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t43528, NM(113), SITE(27763), t43529, uint32_t(5)); }); });
(void)({ const Value t43530[] = {K2_24051, P15_24046, Value(function(w2675, "", 2, {i_24048}, 2))}; call(G.alive_1950, undefined, t43530, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 72839
Value w2716(const Call& c) { (void)c;     Value __24378 = c[0]; Value e_24379 = c[1]; 
return listed({listed({Value((num(e_24379) * 1.06)), Value(3.2)}), listed({Value((num(e_24379) * 1.06)), Value(4.1)})});
}
// file 73943
Value f2760(Value K_24673, Value q2_24674, Value T5_24675, Value kind3_24676, Value n3_24677, double gap3_24678, double v_24679, double far7_24680, Value o_24681) { Globals& G = *now_; if (missing(o_24681)) o_24681 = Value(object()); 
double u_24682 = Jmod(num(({ double t44846 = ((num(get(K_24673, NM(154), SITE(28576))) * v_24679) / far7_24680); add(Value(t44846), ({ const Value t44844 = T5_24675; ({ const Value t44845[] = {Value(33.0)}; invoke(t44844, NM(158), SITE(28577), t44845, uint32_t(1)); }); })); })), 2.0); double dir_24683 = ((u_24682 < 1.0) ? 1.0 : (-1.0)); double a2_24684 = ((((u_24682 < 1.0) ? u_24682 : (2.0 - u_24682)) * far7_24680) - (far7_24680 / 2.0));
{ double j_24685 = 0.0;
for (; less(Value(j_24685), n3_24677, 0); (j_24685 = (j_24685 + 1.0))) {
{
double X_24686 = ({ Value t44851 = add(get(q2_24674, NM(78), SITE(28578)), Value(a2_24684)); (num(t44851) - ({ double t44850 = ((dir_24683 * j_24685) * gap3_24678); (t44850 * (1.0 + (0.2 * (num(({ const Value t44848 = T5_24675; ({ const Value t44849[] = {Value((50.0 + j_24685))}; invoke(t44848, NM(158), SITE(28579), t44849, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_24687 = ({ Value t44854 = get(q2_24674, NM(139), SITE(28580)); add(t44854, Value((1.2 * (num(({ const Value t44852 = T5_24675; ({ const Value t44853[] = {Value((60.0 + j_24685))}; invoke(t44852, NM(158), SITE(28581), t44853, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t44855[] = {K_24673, Value(X_24686), z_24687}; call(G.sees_2439, undefined, t44855, uint32_t(3)); }))) {
(void)({ const Value t44856 = K_24673; ({ const Value t44857[] = {(truthy(({ const Value t44859 = global(NM(175), SITE(28583)); ({ const Value t44860[] = {kind3_24676}; invoke(t44859, NM(1504), SITE(28584), t44860, uint32_t(1)); }); })) ? element(kind3_24676, ({ double t44858 = j_24685; Jmin(t44858, (num(lengthOf(kind3_24676, SITE(28582))) - 1.0)); })) : kind3_24676), Value(X_24686), z_24687, ({ Obj* t44861 = object(5); t44861->put(NM(145), Value(dir_24683)); t44861->put(NM(142), Value(({ double t44862 = (num(get(K_24673, NM(154), SITE(28585))) * v_24679); (t44862 + (j_24685 * 1.7)); }))); t44861->put(NM(362), get(o_24681, NM(362), SITE(28586))); t44861->put(NM(909), Value(({ double t44863 = (num(get(K_24673, NM(154), SITE(28587))) * 2.0); (t44863 + j_24685); }))); copyInto(t44861, ({ const Value t44869 = ({ Value t44865; t44865 = ({ const Value t44866 = o_24681; const Value t44867 = get(t44866, NM(1105), SITE(28588)); if (t44867.none()) goto L44864; ({ const Value t44868[] = {Value(j_24685)}; call(t44867, t44866, t44868, uint32_t(1)); }); }); L44864: t44865; }); truthy(t44869) ? t44869 : Value(object()); })); Value{t44861}; })}; invoke(t44856, NM(1087), SITE(28589), t44857, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_24674, NM(78), SITE(28590)), Value(a2_24684)), Value(dir_24683)});
}
// T5 75512
Value f2798(double i_24925, Value T_2_24921) { 
return element(T_2_24921, i_24925);
}
// h4 79323
Value f2943(double X_26098, Value dx_26082, Value i0_26079, Value N8_26080, Value Y_26084) { Globals& G = *now_; 
Value u_26099 = ({ const Value t47952[] = {Value(((X_26098 / num(dx_26082)) - num(i0_26079))), Value(0.0), Value((num(N8_26080) - 1.001))}; call(G.clamp4_256, undefined, t47952, uint32_t(3)); }); double j_26100 = double(i32(num(u_26099)) | i32(0.0));
return ({ const Value t47953[] = {element(Y_26084, j_26100), element(Y_26084, (j_26100 + 1.0)), Value((num(u_26099) - j_26100))}; call(G.mix3_257, undefined, t47953, uint32_t(3)); });
}
// function 79739
Value w2973(const Call& c) { (void)c;   const double fl_26388 = num(c.fn->held_()[0]);  Value __26391 = c[0]; Value e_26392 = c[1]; 
return listed({listed({Value((2.0 + (num(e_26392) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_26392) * 3.6))), Value(((fl_26388 * 3.3) + 1.5))})});
}
// function 87143
Value w3072(const Call& c) { Globals& G = *now_; (void)c;   const Value o_27311 = c.fn->held_()[0]; const double id_27315 = num(c.fn->held_()[1]); const Value L3_27314 = c.fn->held_()[2]; const Value z_27312 = c.fn->held_()[3]; const Value K_27310 = c.fn->held_()[4];  Value c2_27333 = c[0]; Value dim15_27334 = c[1]; Value put7_27335 = c[2]; 
if (equal(get(o_27311, NM(164), SITE(31817)), TX(2128))) {
(void)({ const Value t50417[] = {G.SWOOSH_2803, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_27315, 3.0)), Value(false)}; call(put7_27335, undefined, t50417, uint32_t(3)); });
} else {
if (equal(get(o_27311, NM(164), SITE(31818)), TX(1039))) {
{
(void)({ const Value t50418[] = {G.CONE_2805, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_27335, undefined, t50418, uint32_t(2)); });
(void)({ const Value t50419 = c2_27333; invoke(t50419, NM(180), SITE(31819), nullptr, uint32_t(0)); });
(void)({ const Value t50420 = c2_27333; ({ const Value t50421[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU43_2746)}; invoke(t50420, NM(196), SITE(31820), t50421, uint32_t(5)); }); });
(void)({ const Value t50423 = ({ const Value t50422[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_27334, undefined, t50422, uint32_t(1)); }); set(c2_27333, NM(27), t50423, SITE(31821)); t50423; });
(void)({ const Value t50424 = c2_27333; invoke(t50424, NM(182), SITE(31822), nullptr, uint32_t(0)); });
(void)({ const Value t50425 = c2_27333; invoke(t50425, NM(184), SITE(31823), nullptr, uint32_t(0)); });
(void)({ const Value t50426[] = {G.AWNING_2804, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_27335, undefined, t50426, uint32_t(2)); });
}
}
}
if ((less(get(L3_27314, NM(224), SITE(31824)), Value(0.01), 1) && equal(get(o_27311, NM(164), SITE(31825)), TX(2129)))) {
{
double px3_27336 = ({ double t50427 = (1.6 * num(add(z_27312, get(K_27310, NM(314), SITE(31826))))); (t50427 / num(get(K_27310, NM(202), SITE(31827)))); });
(void)({ const Value t50430 = ({ const Value t50428 = K_27310; ({ const Value t50429[] = {G.WARM17_2748, Value((0.9 * num(get(L3_27314, NM(224), SITE(31828)))))}; invoke(t50428, NM(263), SITE(31829), t50429, uint32_t(2)); }); }); set(c2_27333, NM(27), t50430, SITE(31830)); t50430; });
{ double x_27337 = (-4.0);
for (; (x_27337 <= 4.0); (void)(x_27337 = (x_27337 + 0.8))) {
(void)({ const Value t50432 = c2_27333; ({ const Value t50433[] = {Value(x_27337), Value(2.62), Value(px3_27336), Value(px3_27336)}; invoke(t50432, NM(46), SITE(31831), t50433, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 88084
Value w3134(const Call& c) { (void)c;   const Value K_27905 = c.fn->held_()[0];  Value q2_27908 = c[0]; 
return Value(((equal(get(q2_27908, NM(57), SITE(32441)), TX(61)) && ({ double t51733 = (num(get(q2_27908, NM(78), SITE(32442))) - 700.0); less(Value(t51733), get(K_27905, NM(78), SITE(32443)), 0); })) && ({ Value t51734 = add(get(q2_27908, NM(76), SITE(32444)), Value(700.0)); less(t51734, get(K_27905, NM(78), SITE(32445)), 1); })));
}
// r 89811
Value f3142(double n3_28003, Value K_27992, Value i_27993) { Globals& G = *now_; 
return ({ const Value t52063[] = {get(get(K_27992, NM(150), SITE(32615)), NM(137), SITE(32616)), Value((2760.0 + n3_28003)), i_27993}; call(G.hash_260, undefined, t52063, uint32_t(3)); });
}
// locksFor 90914
Value f3147(Value t_28039, Value kind3_28040) { Globals& G = *now_; 
Value l_28041 = Value(array()); Value n3_28042 = ({ const Value t52110 = get(t_28039, NM(65), SITE(32655)); truthy(t52110) ? t52110 : TX(2); });
if (equal(kind3_28040, TX(349))) {
{
(void)({ const Value t52111 = l_28041; ({ const Value t52112[] = {({ const Value t52113[] = {add(TX(290), Value(Jround(num(get(t_28039, NM(78), SITE(32656)))))), ({ const Value t52114[] = {Value((({ Value t52115 = get(t_28039, NM(78), SITE(32657)); (num(t52115) - (3.0 * G.ROOM9_2918)); }) + 14.0)), Value(4.0)}; call(G.row3_2924, undefined, t52114, uint32_t(2)); }), Value(1.0), TX(349), n3_28042}; call(G.lock_2925, undefined, t52113, uint32_t(5)); }), ({ const Value t52116[] = {add(TX(2174), Value(Jround(num(get(t_28039, NM(78), SITE(32658)))))), ({ const Value t52117[] = {Value((({ Value t52118 = get(t_28039, NM(76), SITE(32659)); (num(t52118) - G.ROOM9_2918); }) - 14.0)), Value(4.0)}; call(G.row3_2924, undefined, t52117, uint32_t(2)); }), Value((-1.0)), TX(349), n3_28042}; call(G.lock_2925, undefined, t52116, uint32_t(5)); })}; invoke(t52111, NM(2), SITE(32660), t52112, uint32_t(2)); }); });
return l_28041;
}
}
Value H6_28043 = get(t_28039, NM(77), SITE(32661));
(void)({ const Value t52119 = l_28041; ({ const Value t52120[] = {({ const Value t52121[] = {add(TX(325), Value(Jround(num(get(t_28039, NM(78), SITE(32662)))))), ({ const Value t52122[] = {add(get(t_28039, NM(78), SITE(32663)), Value(12.0)), Value(4.0)}; call(G.row3_2924, undefined, t52122, uint32_t(2)); }), Value(1.0), TX(1845), n3_28042, made(SHAPE(483), {element(H6_28043, 0.0)})}; call(G.lock_2925, undefined, t52121, uint32_t(6)); })}; invoke(t52119, NM(2), SITE(32664), t52120, uint32_t(1)); }); });
{ double i_28044 = 1.0;
for (; ({ double t52124 = i_28044; less(Value(t52124), lengthOf(H6_28043, SITE(32665)), 0); }); (i_28044 = (i_28044 + 1.0))) {
if (({ bool t52125 = equal(get(element(H6_28043, (i_28044 - 1.0)), NM(57), SITE(32666)), TX(1868)); !(t52125 == equal(get(element(H6_28043, i_28044), NM(57), SITE(32667)), TX(1868))); })) {
{
double m3_28045 = (num(({ Value t52126 = get(element(H6_28043, (i_28044 - 1.0)), NM(127), SITE(32668)); add(t52126, get(element(H6_28043, i_28044), NM(126), SITE(32669))); })) / 2.0);
(void)({ const Value t52127 = l_28041; ({ const Value t52128[] = {({ const Value t52129[] = {add(TX(2175), Value(Jround(m3_28045))), ({ const Value t52130[] = {Value((m3_28045 - 104.0)), Value(2.0), Value(104.0)}; call(G.row3_2924, undefined, t52130, uint32_t(3)); }), Value(0.0), TX(1702), n3_28042, made(SHAPE(484), {element(H6_28043, i_28044), element(H6_28043, (i_28044 - 1.0))})}; call(G.lock_2925, undefined, t52129, uint32_t(6)); })}; invoke(t52127, NM(2), SITE(32670), t52128, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52131 = l_28041; ({ const Value t52132[] = {({ const Value t52133[] = {add(TX(17), Value(Jround(num(get(t_28039, NM(78), SITE(32671)))))), ({ const Value t52134[] = {Value(({ double t52135 = (num(get(t_28039, NM(76), SITE(32672))) - 12.0); (t52135 - G.CHAMBER_2921); })), Value(4.0)}; call(G.row3_2924, undefined, t52134, uint32_t(2)); }), Value((-1.0)), TX(1845), n3_28042, made(SHAPE(483), {({ const Value t52136 = H6_28043; ({ const Value t52137[] = {Value((-1.0))}; invoke(t52136, NM(54), SITE(32673), t52137, uint32_t(1)); }); })})}; call(G.lock_2925, undefined, t52133, uint32_t(6)); })}; invoke(t52131, NM(2), SITE(32674), t52132, uint32_t(1)); }); });
return l_28041;
}
// roofAt 91303
double f3172(Value h4_28208, Value X_28209, Value z_28210, Value sd_28211) { Globals& G = *now_; 
double rag_28212 = ({ double t52559 = (6.0 + (num(z_28210) * 0.035)); (t52559 * num(({ const Value t52556[] = {sd_28211, Value(7010.0), Value(({ double t52558 = ({ double t52557 = Jmod(num(get(h4_28208, NM(137), SITE(33011))), 97.0); (t52557 + (num(z_28210) / 60.0)); }); (t52558 + (num(X_28209) / (30.0 + (num(z_28210) * 0.12)))); }))}; call(G.noise_261, undefined, t52556, uint32_t(3)); }))); }); double d_28213 = ({ double t52564 = ((({ double t52560 = (num(X_28209) - num(get(h4_28208, NM(126), SITE(33012)))); Jmin(t52560, (num(get(h4_28208, NM(127), SITE(33013))) - num(X_28209))); }) + rag_28212) - 4.0); (t52564 - (less(z_28210, Value(40.0), 1) ? ({ double t52563 = (num(z_28210) * 0.05); (t52563 * (0.5 + (0.5 * num(({ const Value t52561[] = {sd_28211, Value(7011.0), Value(({ double t52562 = Jmod(num(get(h4_28208, NM(137), SITE(33014))), 89.0); (t52562 + (num(z_28210) / 90.0)); }))}; call(G.noise_261, undefined, t52561, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_28213 <= 0.0)) {
return (-9.0);
}
double side7_28214 = (1.0 - std::exp(((-d_28213) / (equal(get(h4_28208, NM(57), SITE(33015)), TX(2182)) ? 46.0 : 62.0)))); double u_28215 = (num(z_28210) / num(get(h4_28208, NM(159), SITE(33016)))); double arch4_28216 = (equal(get(h4_28208, NM(57), SITE(33017)), TX(2182)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_28215) * u_28215)))) : (1.0 - ((0.28 * u_28215) * u_28215))); double rough_28217 = ({ double t52569 = (1.0 + ({ double t52566 = (equal(get(h4_28208, NM(57), SITE(33018)), TX(2182)) ? 0.1 : 0.055); (t52566 * num(({ const Value t52565[] = {sd_28211, Value(7012.0), add(Value((num(X_28209) / (24.0 + (num(z_28210) * 0.1)))), z_28210)}; call(G.noise_261, undefined, t52565, uint32_t(3)); }))); })); (t52569 + (0.05 * num(({ const Value t52567[] = {sd_28211, Value(7013.0), Value(({ double t52568 = (num(X_28209) / (7.0 + (num(z_28210) * 0.03))); (t52568 + (num(z_28210) * 3.0)); }))}; call(G.noise_261, undefined, t52567, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_28208, NM(455), SITE(33019))) * arch4_28216) * side7_28214) - 4.0) * rough_28217)));
}
// columns 92738
Value f3202(Value K_28418, Value Q6_28419, double z_28420, Value o_28421) { Globals& G = *now_; 
const Value t52949 = listOf(({ const Value t52948[] = {K_28418, Value(z_28420), Value(50.0)}; call(G.span3_3019, undefined, t52948, uint32_t(3)); })); Value x02_28422 = element(t52949, 0.0); Value x12_28423 = element(t52949, 1.0); double h4_28424 = Jround(num(({ const Value t52950 = Q6_28419; ({ const Value t52951[] = {Value(z_28420)}; invoke(t52950, NM(13), SITE(33291), t52951, uint32_t(1)); }); })));
{ double i_28425 = std::floor((num(x02_28422) / num(get(o_28421, NM(1639), SITE(33292)))));
for (; ({ double t52953 = i_28425; (t52953 <= std::ceil((num(x12_28423) / num(get(o_28421, NM(1639), SITE(33293)))))); }); (i_28425 = (i_28425 + 1.0))) {
{
double X_28426 = ({ double t52956 = ({ double t52955 = (i_28425 + 0.5); (t52955 + (0.3 * (num(({ const Value t52954[] = {get(Q6_28419, NM(137), SITE(33294)), Value(7150.0), Value(double(i32(z_28420) | i32(0.0))), Value(i_28425)}; call(G.hash_260, undefined, t52954, uint32_t(4)); })) - 0.5))); }); (t52956 * num(get(o_28421, NM(1639), SITE(33295)))); });
if ((({ Value t52959 = ({ const Value t52957[] = {get(Q6_28419, NM(137), SITE(33296)), Value(7151.0), Value(double(i32(z_28420) | i32(0.0))), Value(i_28425)}; call(G.hash_260, undefined, t52957, uint32_t(4)); }); less(t52959, ({ const Value t52958 = get(o_28421, NM(61), SITE(33297)); !t52958.none() ? t52958 : Value(0.6); }), 1); }) || less(({ const Value t52960 = Q6_28419; ({ const Value t52961[] = {Value(X_28426), Value(z_28420)}; invoke(t52960, NM(1635), SITE(33298), t52961, uint32_t(2)); }); }), Value((h4_28424 * 0.8)), 0))) {
continue;
}
Value D10_28427 = ({ double t52963 = double(i32((num(({ const Value t52962[] = {get(Q6_28419, NM(137), SITE(33299)), Value(7152.0), Value(i_28425)}; call(G.hash_260, undefined, t52962, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3190(Q6_28419, Value((z_28420 + 2.0)), t52963, made(SHAPE(494), {TX(2187), listed({Value(h4_28424), Value(h4_28424)})})); });
(void)f3192(K_28418, Q6_28419, D10_28427, Value(X_28426), Value(z_28420), ({ const Value t52964 = Q6_28419; ({ const Value t52965[] = {Value(X_28426)}; invoke(t52964, NM(392), SITE(33300), t52965, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// r 92942
Value f3217(double i_28584, Value id_28578) { Globals& G = *now_; 
return ({ const Value t53337[] = {id_28578, Value((7300.0 + i_28584))}; call(G.hash_260, undefined, t53337, uint32_t(2)); });
}
// function 93143
Value w3239(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28688 = c.fn->held_()[0]; const double z_28715 = num(c.fn->held_()[1]); const Value thing2_28690 = c.fn->held_()[2]; const bool rock3_28687 = truthy(c.fn->held_()[3]); const Value Q6_28679 = c.fn->held_()[4]; const Value K_28678 = c.fn->held_()[5]; const Value busy3_28685 = c.fn->held_()[6]; const Value time_28683 = c.fn->held_()[7];  Value i_28716 = c[0]; Value r_28717 = c[1]; 
double X_28718 = (num(add(i_28716, Value(0.5))) * 15.0);
if (!f3234(Value(X_28718), Value(z_28715), Value(10.0), K_28678, Q6_28679)) {
return undefined;
}
if (less(({ const Value t53665[] = {Value(0.0)}; call(r_28717, undefined, t53665, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t53666(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t53666.next();) { Value e_28722 = t53666.now();
(void)({ Value t53670 = add(Value(X_28718), e_28722); Value t53671 = add(Value((z_28715 - 1.0)), ({ const Value t53667[] = {Value(double(i32(num(add(e_28722, Value(9.0)))) | i32(0.0)))}; call(r_28717, undefined, t53667, uint32_t(1)); })); double t53672 = double(i32((5.0 + (2.0 * num(({ const Value t53668[] = {Value(2.0)}; call(r_28717, undefined, t53668, uint32_t(1)); }))))) | i32(0.0)); double t53673 = double(i32((7.0 + (3.0 * num(({ const Value t53669[] = {Value(3.0)}; call(r_28717, undefined, t53669, uint32_t(1)); }))))) | i32(0.0)); double t53674 = double(i32(double(i32(num(add(Value((num(i_28716) * 7.0)), e_28722))) | i32(0.0))) & i32(15.0)); f3237(TX(572), t53670, t53671, Value(t53672), Value(t53673), Value(t53674), get(G.TOWER2_2979, NM(291), SITE(33770)), seen2_28688, K_28678, Q6_28679); });
}
return undefined;
}
}
double h4_28719 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t53675[] = {Value(1.0)}; call(r_28717, undefined, t53675, uint32_t(1)); })), 1.4) * (rock3_28687 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_28720 = std::floor((100000.0 * num(({ const Value t53676[] = {Value(4.0)}; call(r_28717, undefined, t53676, uint32_t(1)); }))));
Value own9_28721 = ({ const bool t53680 = less(({ const Value t53677[] = {Value(5.0)}; call(r_28717, undefined, t53677, uint32_t(1)); }), Value(0.74), 0); !t53680 ? Value(t53680) : ({ const Value t53678[] = {get(Q6_28679, NM(1190), SITE(33771)), ({ const Value t53679[] = {Value(6.0)}; call(r_28717, undefined, t53679, uint32_t(1)); })}; call(G.frontOf_3001, undefined, t53678, uint32_t(2)); }); });
if (truthy(own9_28721)) {
{
if (({ Value t53683 = ({ const Value t53681 = Q6_28679; ({ const Value t53682[] = {Value(X_28718), Value(z_28715)}; invoke(t53681, NM(1635), SITE(33772), t53682, uint32_t(2)); }); }); less(t53683, add(get(own9_28721, NM(203), SITE(33773)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t53684[] = {K_28678, glue({TX(2200), get(Q6_28679, NM(50), SITE(33774)), get(Q6_28679, NM(1190), SITE(33775)), TX(333), i_28716}), Value(15.6), Value((-0.3)), Value(({ Value t53687 = ({ Value t53685 = get(own9_28721, NM(203), SITE(33776)); add(t53685, get(own9_28721, NM(13), SITE(33777))); }); Jmin(num(t53687), num(({ const Value t53686[] = {K_28678, Value(z_28715)}; call(G.up2_3032, undefined, t53686, uint32_t(2)); }))); })), ({ const Value t53688 = K_28678; ({ const Value t53689[] = {Value(X_28718), Value(z_28715)}; invoke(t53688, NM(323), SITE(33778), t53689, uint32_t(2)); }); }), ({ const Value t53690 = K_28678; ({ const Value t53691[] = {add(({ const Value t53692 = Q6_28679; ({ const Value t53693[] = {Value(X_28718)}; invoke(t53692, NM(392), SITE(33779), t53693, uint32_t(1)); }); }), Value(0.3)), Value(z_28715)}; invoke(t53690, NM(324), SITE(33780), t53691, uint32_t(2)); }); }), Value(({ Value t53694 = get(K_28678, NM(202), SITE(33781)); (num(t53694) / num(add(Value(z_28715), get(K_28678, NM(314), SITE(33782))))); })), Value(function(w3240, "", 1, {Q6_28679, own9_28721, Value(sd_28720), i_28716}, 2))}; call(G.lay_6900, undefined, t53684, uint32_t(9)); });
}
} else {
if (less(({ const Value t53695 = Q6_28679; ({ const Value t53696[] = {Value(X_28718), Value(z_28715)}; invoke(t53695, NM(1635), SITE(33783), t53696, uint32_t(2)); }); }), Value(h4_28719), 0)) {
return undefined;
} else {
(void)({ const Value t53697[] = {K_28678, glue({TX(2200), get(Q6_28679, NM(50), SITE(33784)), get(Q6_28679, NM(1190), SITE(33785)), TX(333), i_28716}), Value(15.6), Value((-0.3)), Value(Jmin((h4_28719 + 5.0), num(({ const Value t53698[] = {K_28678, Value(z_28715)}; call(G.up2_3032, undefined, t53698, uint32_t(2)); })))), ({ const Value t53699 = K_28678; ({ const Value t53700[] = {Value(X_28718), Value(z_28715)}; invoke(t53699, NM(323), SITE(33786), t53700, uint32_t(2)); }); }), ({ const Value t53701 = K_28678; ({ const Value t53702[] = {add(({ const Value t53703 = Q6_28679; ({ const Value t53704[] = {Value(X_28718)}; invoke(t53703, NM(392), SITE(33787), t53704, uint32_t(1)); }); }), Value(0.3)), Value(z_28715)}; invoke(t53701, NM(324), SITE(33788), t53702, uint32_t(2)); }); }), Value(({ Value t53705 = get(K_28678, NM(202), SITE(33789)); (num(t53705) / num(add(Value(z_28715), get(K_28678, NM(314), SITE(33790))))); })), Value(function(w3241, "", 1, {Value(h4_28719), Value(sd_28720), Value(rock3_28687), i_28716, Q6_28679}, 2))}; call(G.lay_6900, undefined, t53697, uint32_t(9)); });
}
}
if (!truthy(get(K_28678, NM(1644), SITE(33791)))) {
{
{ double e_28725 = 0.0;
for (; (e_28725 < 2.0); (e_28725 = (e_28725 + 1.0))) {
if (({ Value t53708 = ({ const Value t53707[] = {Value((10.0 + e_28725))}; call(r_28717, undefined, t53707, uint32_t(1)); }); less(t53708, Value(((0.55 * num(busy3_28685)) + 0.1)), 0); })) {
{
double T5_28726 = (14.0 + (16.0 * num(({ const Value t53709[] = {Value((12.0 + e_28725))}; call(r_28717, undefined, t53709, uint32_t(1)); })))); double u_28727 = Jmod((num(add(time_28683, Value((90.0 * num(({ const Value t53710[] = {Value((14.0 + e_28725))}; call(r_28717, undefined, t53710, uint32_t(1)); })))))) / T5_28726), 2.0); double q2_28728 = ((u_28727 < 1.0) ? u_28727 : (2.0 - u_28727)); double a2_28729 = ({ double t53713 = (num(({ const Value t53711[] = {Value(q2_28728), Value(0.1), Value(0.42)}; call(G.ease_259, undefined, t53711, uint32_t(3)); })) * 0.5); (t53713 + (num(({ const Value t53712[] = {Value(q2_28728), Value(0.6), Value(0.9)}; call(G.ease_259, undefined, t53712, uint32_t(3)); })) * 0.5)); }); double dir_28730 = ((u_28727 < 1.0) ? 1.0 : (-1.0)); bool go4_28731 = (((q2_28728 > 0.1) && (q2_28728 < 0.42)) || ((q2_28728 > 0.6) && (q2_28728 < 0.9)));
(void)({ double t53719 = (truthy(own9_28721) ? (z_28715 - 0.8) : (z_28715 + 0.4)); Value t53720 = ({ Obj* t53714 = object(5); copyInto(t53714, f3216(Value(std::floor((num(({ const Value t53715[] = {Value((16.0 + e_28725))}; call(r_28717, undefined, t53715, uint32_t(1)); })) * 1000000.0))))); t53714->put(NM(144), (go4_28731 ? ({ 0.0; undefined; }) : ({ Value t53717 = listed({TX(70), TX(67), TX(1086), TX(69)}); element(t53717, double(i32((num(({ const Value t53716[] = {Value((18.0 + e_28725))}; call(r_28717, undefined, t53716, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t53714->put(NM(142), (go4_28731 ? Value((((a2_28729 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t53714->put(NM(145), Value(dir_28730)); t53714->put(NM(50), Value(({ double t53718 = (num(i_28716) * 3.0); (t53718 + e_28725); }))); Value{t53714}; }); f3219(K_28678, Value(((X_28718 - 5.0) + (7.6 * a2_28729))), Value(t53719), t53720, (truthy(own9_28721) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_28721) && (h4_28719 > 9.0)) && less(({ const Value t53721[] = {Value(20.0)}; call(r_28717, undefined, t53721, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_28732 = ({ const Value t53722[] = {Value(sd_28720), Value(14.4), Value(h4_28719)}; call(G.balconies_3041, undefined, t53722, uint32_t(3)); }); Value q2_28733 = element(l_28732, double(i32(({ Value t53724 = ({ const Value t53723[] = {Value(21.0)}; call(r_28717, undefined, t53723, uint32_t(1)); }); (num(t53724) * num(lengthOf(l_28732, SITE(33792)))); })) | i32(0.0)));
if (truthy(q2_28733)) {
{
Value x_28734 = ({ Value t53727 = add(Value(X_28718), element(q2_28733, 0.0)); add(t53727, Value(({ Value t53726 = element(q2_28733, 1.0); (num(t53726) * (0.68 + (0.24 * num(({ const Value t53725[] = {Value(22.0)}; call(r_28717, undefined, t53725, uint32_t(1)); }))))); }))); }); double m3_28735 = ({ Value t53728 = get(K_28678, NM(202), SITE(33793)); (num(t53728) / num(add(Value(z_28715), get(K_28678, NM(314), SITE(33794))))); }); Value P16_28736 = ({ const Value t53729[] = {K_28678, ({ const Value t53730 = K_28678; ({ const Value t53731[] = {x_28734, Value(z_28715)}; invoke(t53730, NM(323), SITE(33795), t53731, uint32_t(2)); }); }), ({ const Value t53732 = K_28678; ({ const Value t53733[] = {({ const Value t53734 = get(K_28678, NM(150), SITE(33796)); ({ const Value t53735[] = {x_28734}; invoke(t53734, NM(42), SITE(33797), t53735, uint32_t(1)); }); }), Value(z_28715)}; invoke(t53732, NM(324), SITE(33798), t53733, uint32_t(2)); }); }), Value(m3_28735), ({ const Value t53736 = K_28678; ({ const Value t53737[] = {get(K_28678, NM(49), SITE(33799)), Value(0.5)}; invoke(t53736, NM(263), SITE(33800), t53737, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t53729, uint32_t(5)); }); Value t_28737 = ({ const Value t53738 = K_28678; ({ const Value t53739[] = {({ const Value t53740 = K_28678; ({ const Value t53741[] = {({ const Value t53742 = get(K_28678, NM(192), SITE(33801)); ({ const Value t53743[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t53742, NM(297), SITE(33802), t53743, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_28678, NM(192), SITE(33803)), NM(224), SITE(33804))}; invoke(t53740, NM(264), SITE(33805), t53741, uint32_t(3)); }); })}; invoke(t53738, NM(263), SITE(33806), t53739, uint32_t(1)); }); });
(void)({ Value t53749 = ({ Obj* t53744 = object(4); copyInto(t53744, f3216(Value(std::floor((num(({ const Value t53745[] = {Value(23.0)}; call(r_28717, undefined, t53745, uint32_t(1)); })) * 1000000.0))))); t53744->put(NM(144), ({ Value t53747 = listed({TX(70), TX(998), TX(68), TX(67)}); element(t53747, double(i32((num(({ const Value t53746[] = {Value(24.0)}; call(r_28717, undefined, t53746, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53744->put(NM(145), Value((less(({ const Value t53748[] = {Value(25.0)}; call(r_28717, undefined, t53748, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t53744->put(NM(50), i_28716); Value{t53744}; }); f3219(K_28678, x_28734, Value(z_28715), t53749, (num(element(q2_28733, 2.0)) - 0.13)); });
(void)({ const Value t53750 = P16_28736; ({ const Value t53751[] = {listed({listed({listed({Value((-0.5)), add(element(q2_28733, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_28733, 2.0), Value(0.65))})})}), t_28737, Value(Jmax(1.0, (0.07 * m3_28735)))}; invoke(t53750, NM(276), SITE(33807), t53751, uint32_t(3)); }); });
(void)({ const Value t53752 = P16_28736; ({ const Value t53753[] = {({ const Value t53754 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t53755[] = {Value(function(w3242, "", 1, {q2_28733}, 2))}; invoke(t53754, NM(16), SITE(33808), t53755, uint32_t(1)); }); }), t_28737, Value(Jmax(0.7, (0.03 * m3_28735)))}; invoke(t53752, NM(276), SITE(33809), t53753, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 93282
Value w3256(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const double S37_28694 = num(c.fn->held_()[2]); const Value st4_28680 = c.fn->held_()[3];   
return f3225(K_28678, Q6_28679, 51.0, 1.15, 9.0, (0.5 * S37_28694), 1.0, st4_28680);
}
// function 93551
Value w3298(const Call& c) { Globals& G = *now_; (void)c;   const double z_28979 = num(c.fn->held_()[0]); const double d_28980 = num(c.fn->held_()[1]);  Value k_28987 = c[0]; Value q2_28988 = c[1]; 
return f3297(k_28987, ({ Obj* t54436 = object(2); copyInto(t54436, q2_28988); t54436->put(NM(137), Value(G.LUCKY_3051)); Value{t54436}; }), z_28979, d_28980, 0.0, 1000000000.0);
}
// isles 93746
Value f3314(Value K_29095, Value Q6_29096, Value z_29097, Value fog_29098) { Globals& G = *now_; 
const Value t54623 = K_29095; needObject(t54623); Value c2_29099 = get(t54623, NM(160), SITE(34263)); double G17_29100 = 210.0;
const Value t54625 = listOf(({ const Value t54624[] = {K_29095, z_29097, Value(90.0)}; call(G.span3_3019, undefined, t54624, uint32_t(3)); })); Value x02_29101 = element(t54625, 0.0); Value x12_29102 = element(t54625, 1.0);
{ Box* i_29103 = box(Value(std::floor((num(x02_29101) / G17_29100))));
for (bool t54626 = false;; t54626 = true) { if (t54626) { i_29103 = box(i_29103->v); (i_29103->v = Value((num(i_29103->v) + 1.0)));
 } if (!({ Value t54627 = i_29103->v; less(t54627, Value(std::ceil((num(x12_29102) / G17_29100))), 2); })) break;
{

if (less(f3315(0.0, Q6_29096, z_29097, i_29103), Value(0.72), 1)) {
continue;
}
double X_29105 = (num(({ Value t54628 = add(i_29103->v, Value(0.3)); add(t54628, Value((0.4 * num(f3315(1.0, Q6_29096, z_29097, i_29103))))); })) * G17_29100); double w_29106 = (34.0 + (30.0 * num(f3315(2.0, Q6_29096, z_29097, i_29103)))); double g_29107 = ({ Value t54631 = ({ const Value t54629 = Q6_29096; ({ const Value t54630[] = {Value(X_29105)}; invoke(t54629, NM(392), SITE(34264), t54630, uint32_t(1)); }); }); (num(t54631) - G.DEEP2_3055); });
if ((less(Value((X_29105 - w_29106)), add(({ const Value t54632 = Q6_29096; ({ const Value t54633[] = {z_29097}; invoke(t54632, NM(126), SITE(34265), t54633, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_29105 + w_29106) > (num(({ const Value t54634 = Q6_29096; ({ const Value t54635[] = {z_29097}; invoke(t54634, NM(127), SITE(34266), t54635, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_29108 = ({ Value t54636 = get(K_29095, NM(202), SITE(34267)); (num(t54636) / num(add(z_29097, get(K_29095, NM(314), SITE(34268))))); }); Value P15_29109 = ({ const Value t54637[] = {K_29095, ({ const Value t54638 = K_29095; ({ const Value t54639[] = {Value(X_29105), z_29097}; invoke(t54638, NM(323), SITE(34269), t54639, uint32_t(2)); }); }), ({ const Value t54640 = K_29095; ({ const Value t54641[] = {Value(g_29107), z_29097}; invoke(t54640, NM(324), SITE(34270), t54641, uint32_t(2)); }); }), Value(m3_29108), ({ const Value t54642 = K_29095; ({ const Value t54643[] = {get(K_29095, NM(49), SITE(34271)), Value(0.5)}; invoke(t54642, NM(263), SITE(34272), t54643, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t54637, uint32_t(5)); }); Value D10_29111 = Value(array());
{ double e_29114 = (-1.0);
for (; (e_29114 <= 1.0); (e_29114 = (e_29114 + 1.0))) {
{
Value kind3_29115 = ({ Value t54645 = listed({TX(2224), TX(981), TX(2225), TX(2226)}); element(t54645, double(i32((num(f3315((4.0 + e_29114), Q6_29096, z_29097, i_29103)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t54646 = e_29114; !truthy(t54646) ? Value(t54646) : Value(less(f3315((7.0 + e_29114), Q6_29096, z_29097, i_29103), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t54647 = D10_29111; ({ const Value t54648[] = {listed({Value((X_29105 + ((e_29114 * w_29106) * 0.56))), made(SHAPE(491), {kind3_29115, Value(Jround((equal(kind3_29115, TX(2224)) ? 30.0 : 15.0))), Value(Jround(({ double t54649 = (truthy(e_29114) ? 16.0 : 26.0); (t54649 + (34.0 * num(f3315((9.0 + e_29114), Q6_29096, z_29097, i_29103)))); }))), Value(double(i32((num(f3315((12.0 + e_29114), Q6_29096, z_29097, i_29103)) * 99.0)) | i32(0.0)))})})}; invoke(t54647, NM(2), SITE(34273), t54648, uint32_t(1)); }); });
}
} }
if (truthy(get(K_29095, NM(1632), SITE(34274)))) {
(void)({ const Value t54650 = K_29095; ({ const Value t54651[] = {TX(2227), made(SHAPE(519), {Value(X_29105), z_29097, Value(w_29106)})}; invoke(t54650, NM(1632), SITE(34275), t54651, uint32_t(2)); }); });
}
(void)({ const Value t54652 = c2_29099; invoke(t54652, NM(35), SITE(34276), nullptr, uint32_t(0)); });
(void)({ const Value t54653 = c2_29099; invoke(t54653, NM(180), SITE(34277), nullptr, uint32_t(0)); });
(void)({ const Value t54654 = c2_29099; ({ const Value t54655[] = {get(get(K_29095, NM(113), SITE(34278)), NM(7), SITE(34279)), ({ const Value t54656 = P15_29109; ({ const Value t54657[] = {Value(0.0)}; invoke(t54656, NM(271), SITE(34280), t54657, uint32_t(1)); }); }), Value(({ Value t54658 = get(K_29095, NM(327), SITE(34281)); (num(t54658) - num(get(get(K_29095, NM(113), SITE(34282)), NM(7), SITE(34283)))); })), Value(900.0)}; invoke(t54654, NM(245), SITE(34284), t54655, uint32_t(4)); }); });
(void)({ const Value t54659 = c2_29099; invoke(t54659, NM(317), SITE(34285), nullptr, uint32_t(0)); });
for (Walk t54660(D10_29111); t54660.next();) { const Value t54661 = listOf(t54660.now()); Value x_29116 = element(t54661, 0.0); Value d_29117 = element(t54661, 1.0);
(void)f3192(K_29095, Q6_29096, d_29117, x_29116, z_29097, Value((g_29107 - 3.0)), made(SHAPE(493), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t54662 = c2_29099; invoke(t54662, NM(40), SITE(34286), nullptr, uint32_t(0)); });
(void)({ const Value t54663 = P15_29109; ({ const Value t54664[] = {listed({listed({Value(((-w_29106) * 1.15)), Value(0.0)}), listed({Value((-w_29106)), Value(3.4), Value(((-w_29106) * 0.6)), Value(3.2)}), listed({Value((w_29106 * 0.6)), Value(3.4)}), listed({Value(w_29106), Value(3.2), Value((w_29106 * 1.15)), Value(0.0)})}), f3316(listed({Value(104.0), Value(100.0), Value(96.0)}), K_29095, fog_29098, z_29097)}; invoke(t54663, NM(513), SITE(34287), t54664, uint32_t(2)); }); });
(void)({ const Value t54665 = P15_29109; ({ const Value t54666[] = {Value((-w_29106)), Value(2.6), Value((2.0 * w_29106)), Value(0.9), f3316(listed({Value(150.0), Value(146.0), Value(136.0)}), K_29095, fog_29098, z_29097), Value(false)}; invoke(t54665, NM(113), SITE(34288), t54666, uint32_t(6)); }); });
for (Walk t54667(D10_29111); t54667.next();) { const Value t54668 = listOf(t54667.now()); Value x_29118 = element(t54668, 0.0); Value d_29119 = element(t54668, 1.0);
(void)f3192(K_29095, Q6_29096, d_29119, x_29118, z_29097, Value((g_29107 + 3.0)), undefined);
}
{ double e_29120 = 0.0;
for (; (e_29120 < 7.0); (e_29120 = (e_29120 + 1.0))) {
{
double x_29121 = (X_29105 + (((num(f3315((20.0 + e_29120), Q6_29096, z_29097, i_29103)) - 0.5) * 2.0) * w_29106)); double sd_29122 = double(i32((num(f3315((30.0 + e_29120), Q6_29096, z_29097, i_29103)) * 9.0)) | i32(0.0));
(void)({ const Value t54670[] = {K_29095, glue({TX(2228), Value(sd_29122)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t54671 = K_29095; ({ const Value t54672[] = {Value(x_29121), z_29097}; invoke(t54671, NM(323), SITE(34289), t54672, uint32_t(2)); }); }), ({ const Value t54673 = K_29095; ({ const Value t54674[] = {Value((g_29107 + 3.0)), z_29097}; invoke(t54673, NM(324), SITE(34290), t54674, uint32_t(2)); }); }), Value(m3_29108), Value(function(w3317, "", 1, {Value(sd_29122)}, 2))}; call(G.lay_6900, undefined, t54670, uint32_t(9)); });
}
} }
(void)({ const Value t54677 = ({ const Value t54675 = K_29095; ({ const Value t54676[] = {G.WARM20_2962, Value(0.9)}; invoke(t54675, NM(263), SITE(34291), t54676, uint32_t(2)); }); }); set(c2_29099, NM(27), t54677, SITE(34292)); t54677; });
{ double e_29124 = (-5.0);
for (; (e_29124 <= 5.0); (e_29124 = (e_29124 + 1.0))) {
(void)({ const Value t54679 = c2_29099; ({ const Value t54680[] = {({ const Value t54681 = P15_29109; ({ const Value t54682[] = {Value(((e_29124 * w_29106) * 0.19))}; invoke(t54681, NM(114), SITE(34293), t54682, uint32_t(1)); }); }), ({ const Value t54683 = P15_29109; ({ const Value t54684[] = {Value(2.2)}; invoke(t54683, NM(271), SITE(34294), t54684, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t54679, NM(46), SITE(34295), t54680, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// y 93785
Value f3319(Value X_29142, double h4_29143, Value K_29125, Value Q6_29126, double z_29127) { 
return ({ const Value t54804 = K_29125; ({ const Value t54805[] = {add(({ const Value t54806 = Q6_29126; ({ const Value t54807[] = {X_29142}; invoke(t54806, NM(392), SITE(34373), t54807, uint32_t(1)); }); }), Value(h4_29143)), Value(z_29127)}; invoke(t54804, NM(324), SITE(34374), t54805, uint32_t(2)); }); });
}
// cave 93972
Value f3334(Value K_29261, Value t_29262) { Globals& G = *now_; 
const Value t55106 = K_29261; needObject(t55106); Value c2_29263 = get(t55106, NM(160), SITE(34550)); Value PX_29264 = get(t55106, NM(323), SITE(34551)); Value PY_29265 = get(t55106, NM(324), SITE(34552)); Value world_29266 = get(t55106, NM(150), SITE(34553)); Value box10_29267 = get(t55106, NM(113), SITE(34554)); Value right_29268 = get(t55106, NM(327), SITE(34555)); Value bot_29269 = get(t55106, NM(321), SITE(34556)); Value X02_29270 = get(t55106, NM(148), SITE(34557)); Value X12_29271 = get(t55106, NM(149), SITE(34558)); double TZ2_29272 = 29.0;
(void)f3340(K_29261, t_29262);
for (Walk t55107(get(t_29262, NM(77), SITE(34559))); t55107.next();) { Value h4_29273 = t55107.now();
{
if ((({ Value t55108 = get(h4_29273, NM(127), SITE(34560)); less(t55108, Value((num(X02_29270) - 40.0)), 0); }) || ({ Value t55109 = get(h4_29273, NM(126), SITE(34561)); less(t55109, add(X12_29271, Value(40.0)), 1); }))) {
{
if (((({ Value t55110 = get(h4_29273, NM(126), SITE(34562)); (num(t55110) - num(get(K_29261, NM(78), SITE(34563)))); }) > 0.0) && (({ Value t55111 = get(h4_29273, NM(126), SITE(34564)); (num(t55111) - num(get(K_29261, NM(78), SITE(34565)))); }) < 900.0))) {
(void)(void)(({ const Value t55112[] = {world_29266, h4_29273}; call(G.hallPlace_3026, undefined, t55112, uint32_t(2)); })), f3339();
}
continue;
}
}
Value Q6_29274 = ({ const Value t55113[] = {world_29266, h4_29273}; call(G.hallPlace_3026, undefined, t55113, uint32_t(2)); });
Value l_29276 = Value(array());
(void)f3336(get(h4_29273, NM(126), SITE(34566)), 1.0, 0.0, l_29276, h4_29273, world_29266);
Value n3_29278 = lengthOf(l_29276, SITE(34567));
(void)f3336(get(h4_29273, NM(127), SITE(34568)), (-1.0), 1.0, l_29276, h4_29273, world_29266);
Value p_29279 = ({ const Value t55120 = ({ Arr* t55114 = array(2); spread(t55114, ({ const Value t55115 = l_29276; ({ const Value t55116[] = {Value(0.0), n3_29278}; invoke(t55115, NM(232), SITE(34569), t55116, uint32_t(2)); }); })); spread(t55114, ({ const Value t55119 = ({ const Value t55117 = l_29276; ({ const Value t55118[] = {n3_29278}; invoke(t55117, NM(232), SITE(34570), t55118, uint32_t(1)); }); }); invoke(t55119, NM(222), SITE(34571), nullptr, uint32_t(0)); })); Value{t55114}; }); ({ const Value t55121[] = {Value(function(w3337, "", 1, {PX_29264, Value(TZ2_29272), PY_29265}, 2))}; invoke(t55120, NM(16), SITE(34572), t55121, uint32_t(1)); }); });
(void)({ const Value t55122 = c2_29263; invoke(t55122, NM(35), SITE(34573), nullptr, uint32_t(0)); });
(void)({ const Value t55123 = c2_29263; invoke(t55123, NM(180), SITE(34574), nullptr, uint32_t(0)); });
(void)({ const Value t55124 = p_29279; ({ const Value t55125[] = {Value(function(w3338, "", 2, {c2_29263}, 2))}; invoke(t55124, NM(21), SITE(34575), t55125, uint32_t(1)); }); });
(void)({ const Value t55126 = c2_29263; invoke(t55126, NM(185), SITE(34576), nullptr, uint32_t(0)); });
(void)({ const Value t55127 = c2_29263; invoke(t55127, NM(317), SITE(34577), nullptr, uint32_t(0)); });
(void)f3300(K_29261, Q6_29274);
(void)({ const Value t55128 = c2_29263; invoke(t55128, NM(40), SITE(34578), nullptr, uint32_t(0)); });
for (Walk t55129(listed({listed({Value(1.0), n3_29278}), listed({n3_29278, Value((num(lengthOf(p_29279, SITE(34579))) - 1.0))})})); t55129.next();) { const Value t55130 = listOf(t55129.now()); Value a2_29290 = element(t55130, 0.0); Value b_29291 = element(t55130, 1.0);
{
(void)({ const Value t55131 = c2_29263; invoke(t55131, NM(180), SITE(34580), nullptr, uint32_t(0)); });
{ Value i_29292 = a2_29290;
for (; less(i_29292, b_29291, 0); (i_29292 = Value((num(i_29292) + 1.0)))) {
(void)({ const Value t55133 = c2_29263; ({ const Value t55134[] = {element(element(p_29279, i_29292), 0.0), element(element(p_29279, i_29292), 1.0)}; invoke(t55133, NM(186), SITE(34581), t55134, uint32_t(2)); }); });
} }
(void)({ const Value t55141 = ({ const Value t55135 = K_29261; ({ const Value t55136[] = {({ const Value t55137 = K_29261; ({ const Value t55138[] = {({ const Value t55139 = get(K_29261, NM(192), SITE(34582)); ({ const Value t55140[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t55139, NM(297), SITE(34583), t55140, uint32_t(1)); }); }), get(get(K_29261, NM(192), SITE(34584)), NM(79), SITE(34585)), Value(0.1)}; invoke(t55137, NM(264), SITE(34586), t55138, uint32_t(3)); }); }), Value(0.9)}; invoke(t55135, NM(263), SITE(34587), t55136, uint32_t(2)); }); }); set(c2_29263, NM(179), t55141, SITE(34588)); t55141; });
(void)({ const double t55142 = 2.4; set(c2_29263, NM(183), Value(t55142), SITE(34589)); t55142; });
(void)({ const Value t55143 = c2_29263; invoke(t55143, NM(184), SITE(34590), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_29267; undefined; });
(void)({ right_29268; undefined; });
(void)({ bot_29269; undefined; });
return undefined;
}
Value w3334(const Call& c) { (void)c;  return Value(f3334(c[0], c[1])); }
// function 94615
Value w3406(const Call& c) { (void)c;   const double r_29721 = num(c.fn->held_()[0]); const Value li_29723 = c.fn->held_()[1];  Value g_29724 = c[0]; 
return f3399(g_29724, r_29721, li_29723);
}
// trail 96611
Value f3489(Value K_30442, Value o_30443, Value x_30444, Value y_30445, Value m3_30446) { Globals& G = *now_; 
double v_30447 = std::fabs(num(({ const Value t57582 = get(o_30443, NM(188), SITE(36117)); truthy(t57582) ? t57582 : Value(0.0); })));
if (truthy(({ const Value t57584 = ({ const bool t57583 = (v_30447 < 4.0); t57583 ? Value(t57583) : get(o_30443, NM(706), SITE(36118)); }); truthy(t57584) ? t57584 : get(K_30442, NM(155), SITE(36119)); }))) {
return undefined;
}
Value X_30448 = get(o_30443, NM(78), SITE(36120)); Value roof5_30449 = ({ const Value t57585[] = {get(K_30442, NM(150), SITE(36121)), X_30448}; call(G.roofOver_2947, undefined, t57585, uint32_t(2)); });
if (truthy(({ const Value t57595 = ({ const Value t57592 = ({ const Value t57588 = roof5_30449; truthy(t57588) ? t57588 : ({ const Value t57586 = G.FLOATS_3130; ({ const Value t57587[] = {get(o_30443, NM(164), SITE(36122))}; invoke(t57586, NM(58), SITE(36123), t57587, uint32_t(1)); }); }); }); truthy(t57592) ? t57592 : get(({ Value t57591 = get(K_30442, NM(400), SITE(36124)); element(t57591, get(({ const Value t57589 = get(K_30442, NM(150), SITE(36125)); ({ const Value t57590[] = {X_30448}; invoke(t57589, NM(118), SITE(36126), t57590, uint32_t(1)); }); }), NM(120), SITE(36127))); }), NM(130), SITE(36128)); }); truthy(t57595) ? t57595 : ({ const Value t57593 = get(K_30442, NM(218), SITE(36129)); ({ const Value t57594[] = {Value(function(w3490, "", 1, {X_30448}, 2))}; invoke(t57593, NM(56), SITE(36130), t57594, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t57596 = K_30442; needObject(t57596); Value c2_30450 = get(t57596, NM(160), SITE(36131)); Value L3_30451 = get(t57596, NM(192), SITE(36132)); Value css12_30452 = get(t57596, NM(263), SITE(36133)); Value mixc17_30453 = get(t57596, NM(264), SITE(36134)); Value time_30454 = get(t57596, NM(154), SITE(36135)); Value len2_30455 = ({ const Value t57597 = get(o_30443, NM(59), SITE(36136)); truthy(t57597) ? t57597 : Value(4.5); }); Value d_30456 = ({ const Value t57598 = get(o_30443, NM(145), SITE(36137)); truthy(t57598) ? t57598 : Value(1.0); }); double much2_30457 = ({ Value t57601 = ({ const Value t57599[] = {Value((v_30447 / 32.0))}; call(G.clamp4_256, undefined, t57599, uint32_t(1)); }); (num(t57601) * (0.55 + (0.45 * num(({ const Value t57600[] = {get(get(K_30442, NM(150), SITE(36138)), NM(137), SITE(36139)), Value(3600.0), Value((num(X_30448) / 90.0))}; call(G.noise_261, undefined, t57600, uint32_t(3)); }))))); }); Value col_30458 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_30459 = (Jsign(num(({ const Value t57602 = get(o_30443, NM(188), SITE(36140)); truthy(t57602) ? t57602 : Value(1.0); }))) * num(d_30456)); Value H6_30460 = get(get(K_30442, NM(150), SITE(36141)), NM(42), SITE(36142)); bool own9_30461 = !!truthy(get(o_30443, NM(125), SITE(36143))); Value l_30462 = ({ const Value t57603[] = {get(K_30442, NM(150), SITE(36144)), (own9_30461 ? TX(285) : ({ const Value t57604 = get(o_30443, NM(50), SITE(36145)); !t57604.none() ? t57604 : Value(5.0); })), Value((num(X_30448) - ((dir_30459 * num(len2_30455)) * 0.36))), Value((dir_30459 * v_30447)), time_30454, made(SHAPE(543), {Value((own9_30461 ? 90.0 : 36.0)), Value((own9_30461 ? 40.0 : 22.0)), Value(function(w3491, "much", 1, {Value(v_30447), K_30442}, 2)), Value(function(w3492, "r", 2, {o_30443}, 2))})}; call(G.fly2_6892, undefined, t57603, uint32_t(6)); }); Value y02_30463 = ({ const Value t57605[] = {X_30448}; call(H6_30460, undefined, t57605, uint32_t(1)); });
(void)({ const Value t57606 = c2_30450; invoke(t57606, NM(180), SITE(36146), nullptr, uint32_t(0)); });
for (Walk t57607(l_30462); t57607.next();) { Value g_30468 = t57607.now();
{
const Value t57609 = listOf(({ const Value t57608[] = {g_30468, time_30454}; call(G.place3_2917, undefined, t57608, uint32_t(2)); })); Value gx_30469 = element(t57609, 0.0); Value gh_30470 = element(t57609, 1.0); double e_30471 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_30468, NM(247), SITE(36147))))) * num(m3_30446)));
(void)({ const Value t57610 = c2_30450; ({ const Value t57611[] = {Value((num(add(x_30444, Value(((num(gx_30469) - num(X_30448)) * num(m3_30446))))) - (e_30471 / 2.0))), Value(((num(y_30445) - ((num(add(({ const Value t57612[] = {gx_30469}; call(H6_30460, undefined, t57612, uint32_t(1)); }), gh_30470)) - num(y02_30463)) * num(m3_30446))) - (e_30471 / 2.0))), Value((e_30471 * 1.3)), Value(e_30471)}; invoke(t57610, NM(245), SITE(36148), t57611, uint32_t(4)); }); });
}
}
(void)({ const Value t57617 = ({ const Value t57613[] = {({ const Value t57614[] = {({ const Value t57615 = L3_30451; ({ const Value t57616[] = {col_30458}; invoke(t57615, NM(297), SITE(36149), t57616, uint32_t(1)); }); }), G.WHITE23_3166, Value(0.1)}; call(mixc17_30453, undefined, t57614, uint32_t(3)); }), Value(0.8)}; call(css12_30452, undefined, t57613, uint32_t(2)); }); set(c2_30450, NM(27), t57617, SITE(36150)); t57617; });
(void)({ const Value t57618 = c2_30450; invoke(t57618, NM(182), SITE(36151), nullptr, uint32_t(0)); });
return undefined;
}
Value w3489(const Call& c) { (void)c;  return Value(f3489(c[0], c[1], c[2], c[3], c[4])); }
// function 98557
Value w3566(const Call& c) { (void)c;   const double mid5_31037 = num(c.fn->held_()[0]); const Value B13_31028 = c.fn->held_()[1]; const double G17_31009 = num(c.fn->held_()[2]);  Value q2_31040 = c[0]; 
return Value(({ double t58772 = std::fabs((mid5_31037 - num(get(q2_31040, NM(78), SITE(36849))))); (t58772 < (((num(({ const Value t58771 = ({ Value t58769; t58769 = element(({ const Value t58770 = element(B13_31028, get(q2_31040, NM(116), SITE(36850))); if (t58770.none()) goto L58768; get(t58770, NM(198), SITE(36851)); }), 0.0); L58768: t58769; }); truthy(t58771) ? t58771 : Value(14.0); })) / 2.0) + (G17_31009 / 2.0)) + 0.5)); }));
}
// gate2 99864
Value f3696(Value K_31932, Value P15_31933, double x_31934, double w_31935, Value o_31936) { Globals& G = *now_; if (missing(o_31936)) o_31936 = Value(object()); 
Value f3_31937 = ({ const Value t61017[] = {K_31932}; call(G.near6_2510, undefined, t61017, uint32_t(1)); }); Value red_31938 = get(o_31936, NM(24), SITE(37986)); double h4_31939 = (w_31935 * 0.34); Value s2_31940 = ({ const Value t61018 = get(o_31936, NM(78), SITE(37987)); truthy(t61018) ? t61018 : Value(2.0); }); Value wood4_31941 = ({ const Value t61019[] = {(truthy(red_31938) ? G.VERM_3227 : element(G.WOOD4_3338, 1.0))}; call(f3_31937, undefined, t61019, uint32_t(1)); }); Value tile_31942 = ({ const Value t61020[] = {({ const Value t61023 = get(o_31936, NM(1685), SITE(37988)); truthy(t61023) ? t61023 : ({ Value t61022 = G.TILE5_3337; element(t61022, ({ const Value t61021[] = {s2_31940, Value(3.0)}; call(G.mod2_3296, undefined, t61021, uint32_t(2)); })); }); })}; call(f3_31937, undefined, t61020, uint32_t(1)); });
(void)({ const Value t61024 = P15_31933; ({ const Value t61025[] = {Value(((x_31934 - (w_31935 / 2.0)) - 0.8)), Value(0.0), Value((w_31935 + 1.6)), Value(0.4), ({ const Value t61026[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31937, undefined, t61026, uint32_t(1)); })}; invoke(t61024, NM(113), SITE(37989), t61025, uint32_t(5)); }); });
for (Walk t61027(listed({Value((-1.0)), Value(1.0)})); t61027.next();) { Value d_31944 = t61027.now();
{
(void)({ const Value t61028 = P15_31933; ({ const Value t61029[] = {Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - (w_31935 * 0.15))), Value(0.4), Value((w_31935 * 0.3)), Value(h4_31939), ({ const Value t61030[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_31937, undefined, t61030, uint32_t(1)); })}; invoke(t61028, NM(113), SITE(37990), t61029, uint32_t(5)); }); });
if (less(get(P15_31933, NM(265), SITE(37991)), Value(4.0), 1)) {
{
(void)({ const Value t61031 = P15_31933; ({ const Value t61032[] = {listed({listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - 1.0)), Value((h4_31939 * 0.6))}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - 0.3)), Value((h4_31939 * 0.86))}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) + 0.5)), Value((h4_31939 * 0.8))}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) + 1.0)), Value((h4_31939 * 0.5))}), listed({Value(((x_31934 + ((num(d_31944) * w_31935) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t61033[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_31937, undefined, t61033, uint32_t(1)); }), Value(false)}; invoke(t61031, NM(275), SITE(37992), t61032, uint32_t(3)); }); });
(void)({ const Value t61034 = P15_31933; ({ const Value t61035[] = {({ const Value t61036 = global(NM(175), SITE(37993)); ({ const Value t61037[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3697, "", 2, {Value(x_31934), d_31944, Value(w_31935), Value(h4_31939)}, 2))}; invoke(t61036, NM(131), SITE(37994), t61037, uint32_t(2)); }); }), wood4_31941, Value(1.0)}; invoke(t61034, NM(276), SITE(37995), t61035, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t61038 = P15_31933; ({ const Value t61039[] = {({ const Value t61040 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t61041[] = {Value(function(w3698, "", 1, {Value(x_31934), Value(w_31935), Value(h4_31939)}, 2))}; invoke(t61040, NM(16), SITE(37996), t61041, uint32_t(1)); }); }), wood4_31941, Value(Jmax(1.6, (0.55 * num(get(P15_31933, NM(265), SITE(37997))))))}; invoke(t61038, NM(276), SITE(37998), t61039, uint32_t(3)); }); });
(void)({ const Value t61042 = P15_31933; ({ const Value t61043[] = {Value(((x_31934 - (w_31935 / 2.0)) - 0.3)), Value((h4_31939 * 0.92)), Value((w_31935 + 0.6)), Value(0.5), wood4_31941}; invoke(t61042, NM(113), SITE(37999), t61043, uint32_t(5)); }); });
(void)({ const Value t61044[] = {K_31932, P15_31933, Value(x_31934), Value((w_31935 * 0.98)), Value((h4_31939 + 0.4)), Value(0.6), red_31938}; call(G.brackets_3346, undefined, t61044, uint32_t(7)); });
(void)({ const Value t61045[] = {K_31932, P15_31933, Value(x_31934), Value(w_31935), Value((h4_31939 + 0.95)), Value((w_31935 * 0.1)), tile_31942, made(SHAPE(572), {TX(195), Value((w_31935 * 0.1)), Value((w_31935 * 0.02))})}; call(G.roof2_3251, undefined, t61045, uint32_t(8)); });
double y_31943 = ((h4_31939 + 0.95) + (w_31935 * 0.09));
(void)({ const Value t61046 = P15_31933; ({ const Value t61047[] = {Value((x_31934 - (w_31935 * 0.43))), Value(y_31943), Value((w_31935 * 0.86)), Value((w_31935 * 0.13)), ({ const Value t61048[] = {G.PLASTER4_3339}; call(f3_31937, undefined, t61048, uint32_t(1)); })}; invoke(t61046, NM(113), SITE(38000), t61047, uint32_t(5)); }); });
(void)({ const Value t61049 = P15_31933; ({ const Value t61050[] = {({ const Value t61051 = global(NM(175), SITE(38001)); ({ const Value t61052[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3699, "", 2, {Value(x_31934), Value(w_31935), Value(y_31943)}, 2))}; invoke(t61051, NM(131), SITE(38002), t61052, uint32_t(2)); }); }), wood4_31941, Value(Jmax(1.2, (0.34 * num(get(P15_31933, NM(265), SITE(38003))))))}; invoke(t61049, NM(276), SITE(38004), t61050, uint32_t(3)); }); });
(void)({ const Value t61053 = P15_31933; ({ const Value t61054[] = {Value((x_31934 - (w_31935 * 0.5))), Value((y_31943 - 0.1)), Value(w_31935), Value(0.3), wood4_31941, Value(false)}; invoke(t61053, NM(113), SITE(38005), t61054, uint32_t(6)); }); });
(void)({ const Value t61055 = P15_31933; ({ const Value t61056[] = {listed({listed({listed({Value((x_31934 - (w_31935 * 0.5))), Value((y_31943 + 0.9))}), listed({Value((x_31934 + (w_31935 * 0.5))), Value((y_31943 + 0.9))})})}), wood4_31941, Value(1.0)}; invoke(t61055, NM(276), SITE(38006), t61056, uint32_t(3)); }); });
if (truthy(get(o_31936, NM(65), SITE(38007)))) {
{
(void)({ const Value t61057 = P15_31933; ({ const Value t61058[] = {Value((x_31934 - 1.3)), Value((y_31943 + 0.4)), Value(2.6), Value(1.1), ({ const Value t61059[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31937, undefined, t61059, uint32_t(1)); })}; invoke(t61057, NM(113), SITE(38008), t61058, uint32_t(5)); }); });
(void)({ const Value t61060 = P15_31933; ({ const Value t61061[] = {get(o_31936, NM(65), SITE(38009)), Value(x_31934), Value((y_31943 + 0.66)), Value((less(lengthOf(get(o_31936, NM(65), SITE(38010)), SITE(38011)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t61062 = K_31932; ({ const Value t61063[] = {({ const Value t61064 = get(K_31932, NM(192), SITE(38012)); ({ const Value t61065[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t61064, NM(297), SITE(38013), t61065, uint32_t(1)); }); })}; invoke(t61062, NM(263), SITE(38014), t61063, uint32_t(1)); }); })}; invoke(t61060, NM(39), SITE(38015), t61061, uint32_t(5)); }); });
}
}
(void)({ const Value t61066[] = {K_31932, P15_31933, Value(x_31934), Value((w_31935 * 0.86)), Value(((y_31943 + (w_31935 * 0.13)) - 0.1)), Value(0.7), red_31938}; call(G.brackets_3346, undefined, t61066, uint32_t(7)); });
(void)({ const Value t61067[] = {K_31932, P15_31933, Value(x_31934), Value((w_31935 * 0.86)), Value(((y_31943 + (w_31935 * 0.13)) + 0.5)), Value((w_31935 * 0.26)), tile_31942, made(SHAPE(573), {Value((w_31935 * 0.13)), Value((w_31935 * 0.035))})}; call(G.roof2_3251, undefined, t61067, uint32_t(8)); });
if (truthy(get(o_31936, NM(1687), SITE(38016)))) {
(void)({ const Value t61068[] = {K_31932, P15_31933, Value(x_31934), Value((h4_31939 * 0.62)), Value((w_31935 * 0.29)), Value((w_31935 * 0.34)), get(o_31936, NM(1687), SITE(38017)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3255, undefined, t61068, uint32_t(9)); });
}
return undefined;
}
// ryokan 99960
Value f3707(Value K_32005, Value P15_32006, double a2_32007, double w_32008, double s2_32009, Value X_32010) { Globals& G = *now_; 
Value f3_32011 = ({ const Value t61233[] = {K_32005}; call(G.near6_2510, undefined, t61233, uint32_t(1)); }); double fl_32013 = (3.0 + (less(f3708(1.0, s2_32009), Value(0.5), 0) ? 1.0 : 0.0)); double h4_32014 = 3.0; Value wood4_32015 = ({ const Value t61234[] = {({ Value t61235 = G.WOOD4_3338; element(t61235, double(i32((num(f3708(2.0, s2_32009)) * 3.0)) | i32(0.0))); })}; call(f3_32011, undefined, t61234, uint32_t(1)); }); Value tile_32016 = ({ const Value t61236[] = {({ Value t61237 = G.TILE5_3337; element(t61237, double(i32((num(f3708(3.0, s2_32009)) * 3.0)) | i32(0.0))); })}; call(f3_32011, undefined, t61236, uint32_t(1)); }); Value wall5_32017 = ({ const Value t61238[] = {({ Value t61239 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t61239, double(i32((num(f3708(4.0, s2_32009)) * 3.0)) | i32(0.0))); })}; call(f3_32011, undefined, t61238, uint32_t(1)); });
(void)({ const Value t61240[] = {K_32005, P15_32006, X_32010, Value((a2_32007 + 0.3)), Value((w_32008 - 0.6)), Value((fl_32013 * h4_32014)), Value(G.FZ_3295), Value(9.0), ({ const Value t61241[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_32011, undefined, t61241, uint32_t(1)); })}; call(G.flank2_3303, undefined, t61240, uint32_t(9)); });
(void)({ const Value t61242 = P15_32006; ({ const Value t61243[] = {Value((a2_32007 + 0.3)), Value(0.0), Value((w_32008 - 0.6)), Value((fl_32013 * h4_32014)), wall5_32017}; invoke(t61242, NM(113), SITE(38077), t61243, uint32_t(5)); }); });
{ double e_32019 = 1.0;
for (; (e_32019 < fl_32013); (e_32019 = (e_32019 + 1.0))) {
{
double y_32020 = (e_32019 * h4_32014); double n3_32021 = Jround((w_32008 / 2.4));
{ double k_32024 = 0.0;
for (; (k_32024 < n3_32021); (k_32024 = (k_32024 + 1.0))) {
(void)({ const Value t61246[] = {K_32005, P15_32006, Value(((a2_32007 + 0.7) + ((k_32024 * (w_32008 - 1.4)) / n3_32021))), Value((y_32020 + 0.5)), Value((((w_32008 - 1.4) / n3_32021) - 0.22)), Value(1.7), Value(3.0), Value(({ double t61247 = ((s2_32009 * 9.0) + (e_32019 * 5.0)); (t61247 + k_32024); })), wood4_32015}; call(G.shoji_3341, undefined, t61246, uint32_t(9)); });
} }
(void)({ const Value t61248 = P15_32006; ({ const Value t61249[] = {Value((a2_32007 - 0.1)), Value((y_32020 + 0.1)), Value((w_32008 + 0.2)), Value(0.16), wood4_32015, Value(false)}; invoke(t61248, NM(113), SITE(38078), t61249, uint32_t(6)); }); });
Value l_32022 = listed({listed({listed({Value((a2_32007 - 0.1)), Value((y_32020 + 0.95))}), listed({Value(((a2_32007 + w_32008) + 0.1)), Value((y_32020 + 0.95))})})});
double q2_32023 = Jround((w_32008 / 0.5));
{ double k_32025 = 0.0;
for (; (k_32025 <= q2_32023); (k_32025 = (k_32025 + 1.0))) {
(void)({ const Value t61251 = l_32022; ({ const Value t61252[] = {listed({listed({Value(((a2_32007 - 0.1) + ((k_32025 * (w_32008 + 0.2)) / q2_32023))), Value((y_32020 + 0.1))}), listed({Value(((a2_32007 - 0.1) + ((k_32025 * (w_32008 + 0.2)) / q2_32023))), Value((y_32020 + 0.95))})})}; invoke(t61251, NM(2), SITE(38079), t61252, uint32_t(1)); }); });
} }
if (less(get(P15_32006, NM(265), SITE(38080)), Value(4.0), 1)) {
(void)({ const Value t61253 = P15_32006; ({ const Value t61254[] = {l_32022, wood4_32015, Value(0.9)}; invoke(t61253, NM(276), SITE(38081), t61254, uint32_t(3)); }); });
}
if ((e_32019 > 1.0)) {
(void)({ const Value t61255 = P15_32006; ({ const Value t61256[] = {listed({listed({Value((a2_32007 - 0.4)), Value((y_32020 - 0.1))}), listed({Value(a2_32007), Value((y_32020 + 0.3))}), listed({Value((a2_32007 + w_32008)), Value((y_32020 + 0.3))}), listed({Value(((a2_32007 + w_32008) + 0.4)), Value((y_32020 - 0.1))})}), tile_32016}; invoke(t61255, NM(275), SITE(38082), t61256, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t61257 = P15_32006; ({ const Value t61258[] = {listed({listed({Value((a2_32007 - 0.6)), Value((h4_32014 - 0.2))}), listed({Value(a2_32007), Value((h4_32014 + 0.4))}), listed({Value((a2_32007 + w_32008)), Value((h4_32014 + 0.4))}), listed({Value(((a2_32007 + w_32008) + 0.6)), Value((h4_32014 - 0.2))})}), tile_32016}; invoke(t61257, NM(275), SITE(38083), t61258, uint32_t(2)); }); });
(void)({ const Value t61259[] = {K_32005, P15_32006, Value((a2_32007 + 0.7)), Value(0.5), Value((w_32008 * 0.32)), Value(1.8), Value(4.0), Value(s2_32009), wood4_32015}; call(G.shoji_3341, undefined, t61259, uint32_t(9)); });
(void)({ const Value t61260[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * 0.64))), Value(0.5), Value((w_32008 * 0.3)), Value(1.8), Value(4.0), Value((s2_32009 + 1.0)), wood4_32015}; call(G.shoji_3341, undefined, t61260, uint32_t(9)); });
(void)({ const Value t61261 = P15_32006; ({ const Value t61262[] = {Value((a2_32007 + (w_32008 * 0.4))), Value(0.0), Value((w_32008 * 0.2)), Value(2.4), ({ const Value t61263 = K_32005; ({ const Value t61264[] = {({ const Value t61265 = K_32005; ({ const Value t61266[] = {({ const Value t61267 = get(K_32005, NM(192), SITE(38084)); ({ const Value t61268[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t61267, NM(297), SITE(38085), t61268, uint32_t(1)); }); }), G.WARM24_3223, Value(((0.9 * num(({ const Value t61269[] = {K_32005}; call(G.eve3_3242, undefined, t61269, uint32_t(1)); }))) + 0.05))}; invoke(t61265, NM(264), SITE(38086), t61266, uint32_t(3)); }); })}; invoke(t61263, NM(263), SITE(38087), t61264, uint32_t(1)); }); })}; invoke(t61261, NM(113), SITE(38088), t61262, uint32_t(5)); }); });
(void)({ const Value t61270[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * 0.38))), Value(2.5), Value((w_32008 * 0.24)), Value(0.8), ({ Value t61271 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t61271, double(i32((num(f3708(5.0, s2_32009)) * 3.0)) | i32(0.0))); }), TX(2354)}; call(G.noren_3256, undefined, t61270, uint32_t(8)); });
for (Walk t61272(listed({Value(0.36), Value(0.64)})); t61272.next();) { Value d_32026 = t61272.now();
(void)({ const Value t61273[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * num(d_32026)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t61274[] = {listed({TX(2355), TX(2347), TX(2356)}), f3708(6.0, s2_32009)}; call(G.pickOf3_3297, undefined, t61274, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3255, undefined, t61273, uint32_t(9)); });
}
(void)({ const Value t61275[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * 0.3))), Value((h4_32014 + 0.5)), Value((w_32008 * 0.4)), Value(0.62), ({ const Value t61276[] = {listed({TX(2357), TX(2358), TX(2359), TX(2360), TX(2361), TX(2362)}), Value(s2_32009)}; call(G.turnOf_3294, undefined, t61276, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(556), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate4_3248, undefined, t61275, uint32_t(9)); });
(void)({ const Value t61277[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 / 2.0))), Value((w_32008 - 0.6)), Value((fl_32013 * h4_32014)), Value(2.6), tile_32016, made(SHAPE(577), {Value(1.0), (less(f3708(8.0, s2_32009), Value(0.5), 0) ? TX(2363) : TX(190)), Value(0.7)})}; call(G.roof2_3251, undefined, t61277, uint32_t(8)); });
if (less(({ const Value t61278[] = {K_32005}; call(G.eve3_3242, undefined, t61278, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61279[] = {K_32005, P15_32006, Value(a2_32007), Value(0.0), Value(w_32008), Value((fl_32013 * h4_32014)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3247, undefined, t61279, uint32_t(8)); });
}
if (less(f3708(9.0, s2_32009), Value(0.6), 0)) {
(void)({ const Value t61280[] = {K_32005, P15_32006, Value((a2_32007 + (w_32008 * 0.84))), Value(((fl_32013 * h4_32014) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_32009)}; call(G.steam_3291, undefined, t61280, uint32_t(8)); });
}
return undefined;
}
// bounds 104639
Value f3793(Value c2_32748, double W9_32749, double H6_32750, double least_32751) { if (missing(least_32751)) least_32751 = 24.0; 
Value d_32752 = ({ const Value t63427[] = {get(get(({ const Value t63428 = c2_32748; ({ const Value t63429[] = {Value(0.0), Value(0.0), Value(W9_32749), Value(H6_32750)}; invoke(t63428, NM(592), SITE(39129), t63429, uint32_t(4)); }); }), NM(587), SITE(39130)), NM(1695), SITE(39131))}; construct(global(NM(1696), SITE(39132)), t63427, uint32_t(1)); });
double x02_32753 = W9_32749; double x12_32754 = (-1.0); double y02_32755 = H6_32750; double y12_32756 = (-1.0);
{ double y_32757 = 0.0;
for (; (y_32757 < H6_32750); (y_32757 = (y_32757 + 1.0))) {
{ double x_32758 = 0.0; double i_32759 = (y_32757 * W9_32749);
for (; (x_32758 < W9_32749); (x_32758 = (x_32758 + 1.0)), (i_32759 = (i_32759 + 1.0))) {
if ((double(u32(num(element(d_32752, i_32759))) >> (u32(24.0) & 31)) > least_32751)) {
{
if (({ double t63432 = x_32758; (t63432 < x02_32753); })) {
(void)(x02_32753 = x_32758);
}
if (({ double t63433 = x_32758; (t63433 > x12_32754); })) {
(void)(x12_32754 = x_32758);
}
if (({ double t63434 = y_32757; (t63434 < y02_32755); })) {
(void)(y02_32755 = y_32757);
}
if (({ double t63435 = y_32757; (t63435 > y12_32756); })) {
(void)(y12_32756 = y_32757);
}
}
}
} }
} }
return ((x12_32754 < 0.0) ? null : listed({Value(x02_32753), Value(y02_32755), Value(x12_32754), Value(y12_32756)}));
}
// function 105744
Value w3972(const Call& c) { (void)c;   const Value o_33975 = c.fn->held_()[0];  Value e_34045 = c[0]; 
return listed({({ Value t65517 = ({ const Value t65515 = o_33975; ({ const Value t65516[] = {e_34045}; invoke(t65515, NM(7), SITE(40527), t65516, uint32_t(1)); }); }); add(t65517, Value((0.35 * num(get(e_34045, NM(139), SITE(40528)))))); }), get(e_34045, NM(203), SITE(40529))});
}
// a2 106331
Value f4029(Value s2_34403, Value o_34404, Value h4_34405, Value sc_34394, Value out10_34396) { Globals& G = *now_; 
Value p_34406 = ({ const Value t66045 = sc_34394; ({ const Value t66046[] = {s2_34403, out10_34396}; invoke(t66045, NM(194), SITE(40942), t66046, uint32_t(2)); }); }); Value l_34407 = ({ const Value t66047[] = {p_34406, o_34404}; call(G.bow2_3475, undefined, t66047, uint32_t(2)); });
return listed({({ Value t66048 = get(p_34406, NM(7), SITE(40943)); add(t66048, Value((num(get(p_34406, NM(160), SITE(40944))) * num(l_34407)))); }), add(Value(({ Value t66049 = get(p_34406, NM(221), SITE(40945)); (num(t66049) - num(get(out10_34396, NM(8), SITE(40946)))); })), h4_34405), ({ Value t66050 = get(p_34406, NM(139), SITE(40947)); add(t66050, Value((num(get(p_34406, NM(146), SITE(40948))) * num(l_34407)))); })});
}
// function 107359
Value w4100(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34997 = c.fn->held_()[0]; const Value s2_34995 = c.fn->held_()[1];  Value h4_34999 = c[0]; 
return Value((equal(get(h4_34999, NM(115), SITE(41471)), e_34997) && ({ double t67157 = std::fabs((num(get(h4_34999, NM(114), SITE(41472))) - num(s2_34995))); less(Value(t67157), add(get(({ const Value t67156[] = {h4_34999}; call(G.niche_364, undefined, t67156, uint32_t(1)); }), NM(371), SITE(41473)), Value(0.7)), 0); })));
}
// limb6 107544
Value f4117(Value p_35175, double w_35176, Value col_35177, Value L3_35147) { 
return ({ const Value t67304 = L3_35147; ({ const Value t67305[] = {listed({Value(0.0), p_35175, Value(w_35176), col_35177})}; invoke(t67304, NM(2), SITE(41548), t67305, uint32_t(1)); }); });
}
// function 109869
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_35375 = c.fn->held_()[0]; const Value X_35507 = c.fn->held_()[1];  Value k_35510 = c[0]; 
return ({ Value t67778 = element(lime_35375, k_35510); add(t67778, Value(({ double t67777 = ((140.0 - num(element(lime_35375, k_35510))) * 0.5); (t67777 * num(({ const Value t67776[] = {Value((num(X_35507) / 90.0))}; call(G.clamp4_256, undefined, t67776, uint32_t(1)); }))); }))); });
}
// tint4 110022
Value f4185(Value f3_35629, Value t_35630) { Globals& G = *now_; if (missing(t_35630)) t_35630 = Value(1.0); 
return ({ Arr* t67971 = array(2); spread(t67971, ({ const Value t67972 = f3_35629; ({ const Value t67973[] = {Value(function(w4186, "", 1, {t_35630}, 2))}; invoke(t67972, NM(16), SITE(41802), t67973, uint32_t(1)); }); })); t67971->push(Value(250.0)); const Value t67971r = call(G.four_3702, undefined, t67971->a, uint32_t(t67971->n)); keep(t67971); t67971r; });
}
// function 110041
Value w4194(const Call& c) { (void)c;   const Value f3_35643 = c.fn->held_()[0];  Value v_35661 = c[0]; Value i_35662 = c[1]; 
return Value(std::sqrt((num(v_35661) * num(element(f3_35643, i_35662)))));
}
// r 110280
Value f4219(double q2_35891, Value e_35892, Value sd_35870, double n3_35874) { Globals& G = *now_; if (missing(e_35892)) e_35892 = Value(0.0); 
return ({ const Value t68269[] = {sd_35870, Value((2030.0 + q2_35891)), Value(n3_35874), e_35892}; call(G.hash_260, undefined, t68269, uint32_t(4)); });
}
// hw 112828
double f4321(Value x_36601, Value s2_36524, Box* D10_36537) { Globals& G = *now_; 
Value u_36602 = ({ const Value t69895[] = {Value(({ double t69896 = (num(x_36601) - num(get(s2_36524, NM(255), SITE(43332)))); (t69896 / num(get(s2_36524, NM(4), SITE(43333)))); }))}; call(G.clamp4_256, undefined, t69895, uint32_t(1)); });
return ({ double t69897 = (num(D10_36537->v) / 2.0); (t69897 * Jmin(1.0, (Jpow((Jmin(num(u_36602), ((1.0 - num(u_36602)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// p 112855
Value f4327(double t_36640, Value y_36641, double x_36633, Value w_36628, Value z_36634) { 
return listed({Value((x_36633 + ((num(w_36628) / 2.0) * std::sin(t_36640)))), y_36641, Value((num(z_36634) - ((num(w_36628) / 2.0) * std::cos(t_36640))))});
}
// function 112943
Value w4349(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36524 = c.fn->held_()[0]; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36761 = c[0]; 
return Value(((((((!equal(q2_36761, s2_36524) && ({ Value t69996 = get(q2_36761, NM(146), SITE(43395)); less(t69996, get(s2_36524, NM(146), SITE(43396)), 1); })) && ({ Value t69998 = ({ const Value t69997[] = {get(q2_36761, NM(255), SITE(43397)), get(q2_36761, NM(256), SITE(43398)), get(s2_36524, NM(255), SITE(43399)), get(s2_36524, NM(256), SITE(43400))}; call(G.cross3_3796, undefined, t69997, uint32_t(4)); }); less(t69998, Value((less(get(s2_36524, NM(203), SITE(43402)), Value(30.0), 1) ? (0.25 * num(get(s2_36524, NM(4), SITE(43401)))) : 0.1)), 1); })) && ({ Value t69999 = get(q2_36761, NM(258), SITE(43403)); less(t69999, add(get(s2_36524, NM(257), SITE(43404)), Value(2.0)), 1); })) && ({ Value t70000 = get(q2_36761, NM(127), SITE(43405)); less(t70000, add(B13_36536->v, Value(0.2)), 0); })) && less(get(q2_36761, NM(203), SITE(43406)), Value(2.0), 1)) && !(less(get(s2_36524, NM(203), SITE(43407)), Value(20.0), 1) && ({ Value t70002 = get(q2_36761, NM(257), SITE(43408)); less(t70002, ({ Value t70001 = get(s2_36524, NM(257), SITE(43409)); add(t70001, Value((0.8 * num(get(s2_36524, NM(203), SITE(43410)))))); }), 1); }))));
}
// one9 113604
Value f4458(Value a2_37406, Value d_37407, Value g_37403, Box* x02_37395, Value y02_37396, Box* x12_37397, Value y12_37398, Value L3_37386, Value c2_37381) { 
Value y_37408 = element(g_37403, 1.0);
for (Walk t70872(listed({listed({a2_37406, x02_37395->v, y02_37396}), listed({d_37407, x12_37397->v, y02_37396}), listed({d_37407, x12_37397->v, y12_37398}), listed({a2_37406, x02_37395->v, y02_37396}), listed({d_37407, x12_37397->v, y12_37398}), listed({a2_37406, x02_37395->v, y12_37398})})); t70872.next();) { const Value t70873 = listOf(t70872.now()); Value q2_37409 = element(t70873, 0.0); Value u_37410 = element(t70873, 1.0); Value v_37411 = element(t70873, 2.0);
(void)({ const Value t70874 = L3_37386; ({ const Value t70875[] = {element(q2_37409, 0.0), add(y_37408, v_37411), element(q2_37409, 1.0), Value(f4456(u_37410, c2_37381)), Value(f4457(v_37411, c2_37381))}; invoke(t70874, NM(2), SITE(44188), t70875, uint32_t(5)); }); });
}
return undefined;
}
// portrait 114508
Value f4496(Value c2_37651, Value x_37652, Value y_37653, Value m3_37654, Value q2_37655, Value tone3_37656, Value line9_37657, Value time_37658) { Globals& G = *now_; if (missing(time_37658)) time_37658 = Value(0.0); 
Value o_37659 = made(SHAPE(653), {({ const Value t71439 = ({ const Value t71438 = get(q2_37655, NM(145), SITE(44574)); !t71438.none() ? t71438 : get(q2_37655, NM(1062), SITE(44575)); }); !t71439.none() ? t71439 : Value(1.0); }), get(q2_37655, NM(142), SITE(44576)), get(q2_37655, NM(362), SITE(44577)), time_37658, line9_37657, Value(0.75), get(q2_37655, NM(50), SITE(44578)), get(q2_37655, NM(198), SITE(44579)), Value((less(get(q2_37655, NM(143), SITE(44580)), Value(4.4), 1) && less(m3_37654, Value(18.0), 0)))});
if (((equal(get(q2_37655, NM(164), SITE(44581)), TX(1437)) || equal(get(q2_37655, NM(164), SITE(44582)), TX(1019))) || equal(get(q2_37655, NM(164), SITE(44583)), TX(841)))) {
(void)({ Value t71448 = get(q2_37655, NM(164), SITE(44584)); f977(c2_37651, t71448, x_37652, y_37653, m3_37654, ({ Obj* t71440 = object(10); copyInto(t71440, o_37659); t71440->put(NM(318), tone3_37656); t71440->put(NM(297), tone3_37656); t71440->put(NM(182), ({ const Value t71441[] = {TX(2533)}; call(tone3_37656, undefined, t71441, uint32_t(1)); })); t71440->put(NM(341), ({ const Value t71442[] = {TX(2534)}; call(tone3_37656, undefined, t71442, uint32_t(1)); })); t71440->put(NM(939), ({ const Value t71443[] = {TX(2535)}; call(tone3_37656, undefined, t71443, uint32_t(1)); })); t71440->put(NM(916), (({ Value t71445 = get(q2_37655, NM(142), SITE(44586)); equal(t71445, ({ 0.0; undefined; })); }) ? ({ const Value t71444 = get(q2_37655, NM(916), SITE(44585)); truthy(t71444) ? t71444 : Value(0.0); }) : Value(0.0))); t71440->put(NM(919), get(q2_37655, NM(919), SITE(44587))); t71440->put(NM(937), ({ const Value t71447 = get(q2_37655, NM(937), SITE(44588)); !truthy(t71447) ? t71447 : ({ const Value t71446[] = {TX(1668)}; call(tone3_37656, undefined, t71446, uint32_t(1)); }); })); t71440->put(NM(909), Value((num(time_37658) * 2.0))); Value{t71440}; })); });
} else {
if ((equal(get(q2_37655, NM(164), SITE(44589)), TX(1370)) || equal(get(q2_37655, NM(164), SITE(44590)), TX(1360)))) {
{
(void)({ double t71453 = (num(m3_37654) * (equal(get(q2_37655, NM(164), SITE(44591)), TX(1370)) ? 1.18 : 1.0)); f977(c2_37651, TX(1360), x_37652, y_37653, Value(t71453), ({ Obj* t71449 = object(6); copyInto(t71449, o_37659); t71449->put(NM(318), tone3_37656); t71449->put(NM(297), tone3_37656); t71449->put(NM(182), ({ const Value t71450[] = {TX(2536)}; call(tone3_37656, undefined, t71450, uint32_t(1)); })); t71449->put(NM(341), ({ const Value t71451[] = {TX(2537)}; call(tone3_37656, undefined, t71451, uint32_t(1)); })); t71449->put(NM(916), ({ const Value t71452 = get(q2_37655, NM(916), SITE(44592)); truthy(t71452) ? t71452 : Value(0.0); })); Value{t71449}; })); });
if (equal(get(q2_37655, NM(164), SITE(44593)), TX(1370))) {
{
double e_37660 = ((num(get(o_37659, NM(145), SITE(44594))) * num(m3_37654)) * 1.18);
(void)f4497(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2538), tone3_37656, c2_37651, x_37652, e_37660, y_37653, m3_37654);
(void)f4497(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2539), tone3_37656, c2_37651, x_37652, e_37660, y_37653, m3_37654);
}
}
}
} else {
if (equal(get(q2_37655, NM(164), SITE(44595)), TX(2129))) {
{
double e_37667 = (num(get(o_37659, NM(145), SITE(44596))) * num(m3_37654)); Value g_37669 = TX(2540);
(void)({ const Value t71455 = ({ const Value t71454[] = {TX(2541)}; call(tone3_37656, undefined, t71454, uint32_t(1)); }); set(c2_37651, NM(27), t71455, SITE(44597)); t71455; });
(void)({ const Value t71456 = c2_37651; invoke(t71456, NM(180), SITE(44598), nullptr, uint32_t(0)); });
for (Walk t71457(({ const Value t71460 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t71460, NM(52), SITE(44599), nullptr, uint32_t(0)); })); t71457.next();) { const Value t71458 = listOf(t71457.now()); Value i_37676 = element(t71458, 0.0); const Value t71459 = listOf(element(t71458, 1.0)); Value a2_37677 = element(t71459, 0.0); Value b_37678 = element(t71459, 1.0);
if (truthy(i_37676)) { (void)({ const Value t71461 = c2_37651; ({ const Value t71462[] = {add(x_37652, Value((num(a2_37677) * e_37667))), Value((num(y_37653) - (num(b_37678) * num(m3_37654))))}; invoke(t71461, NM(186), SITE(44600), t71462, uint32_t(2)); }); });
 } else { (void)({ const Value t71463 = c2_37651; ({ const Value t71464[] = {add(x_37652, Value((num(a2_37677) * e_37667))), Value((num(y_37653) - (num(b_37678) * num(m3_37654))))}; invoke(t71463, NM(187), SITE(44601), t71464, uint32_t(2)); }); });
 }
}
(void)({ const Value t71465 = c2_37651; invoke(t71465, NM(182), SITE(44602), nullptr, uint32_t(0)); });
(void)({ const Value t71467 = ({ const Value t71466[] = {TX(2542)}; call(tone3_37656, undefined, t71466, uint32_t(1)); }); set(c2_37651, NM(27), t71467, SITE(44603)); t71467; });
(void)({ const Value t71468 = c2_37651; invoke(t71468, NM(180), SITE(44604), nullptr, uint32_t(0)); });
for (Walk t71469(({ const Value t71472 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t71472, NM(52), SITE(44605), nullptr, uint32_t(0)); })); t71469.next();) { const Value t71470 = listOf(t71469.now()); Value i_37679 = element(t71470, 0.0); const Value t71471 = listOf(element(t71470, 1.0)); Value a2_37680 = element(t71471, 0.0); Value b_37681 = element(t71471, 1.0);
if (truthy(i_37679)) { (void)({ const Value t71473 = c2_37651; ({ const Value t71474[] = {add(x_37652, Value((num(a2_37680) * e_37667))), Value((num(y_37653) - (num(b_37681) * num(m3_37654))))}; invoke(t71473, NM(186), SITE(44606), t71474, uint32_t(2)); }); });
 } else { (void)({ const Value t71475 = c2_37651; ({ const Value t71476[] = {add(x_37652, Value((num(a2_37680) * e_37667))), Value((num(y_37653) - (num(b_37681) * num(m3_37654))))}; invoke(t71475, NM(187), SITE(44607), t71476, uint32_t(2)); }); });
 }
}
(void)({ const Value t71477 = c2_37651; invoke(t71477, NM(182), SITE(44608), nullptr, uint32_t(0)); });
(void)({ const Value t71479 = ({ const Value t71478 = TX(91); set(c2_37651, NM(178), t71478, SITE(44609)); t71478; }); set(c2_37651, NM(177), t71479, SITE(44610)); t71479; });
(void)f4499(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_37669, tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
(void)f4499(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_37669, tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
{ double i_37682 = 1.0;
for (; (i_37682 < 7.0); (i_37682 = (i_37682 + 1.0))) {
{
double u_37683 = (i_37682 / 7.0);
(void)f4499(listed({listed({Value(((-0.4) + (0.9 * u_37683))), Value((0.95 - (0.11 * u_37683)))}), listed({Value(((-0.3) + (0.7 * u_37683))), Value((0.42 + (0.04 * u_37683)))})}), 0.011, g_37669, tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
}
} }
for (Walk t71481(listed({Value(0.3), Value(0.62)})); t71481.next();) { Value v_37684 = t71481.now();
(void)f4499(listed({listed({Value(((-0.3) - (0.1 * num(v_37684)))), Value((0.42 + (0.53 * num(v_37684))))}), listed({Value((0.4 + (0.1 * num(v_37684)))), Value((0.46 + (0.38 * num(v_37684))))})}), 0.011, g_37669, tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
}
(void)f4499(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2543), tone3_37656, c2_37651, m3_37654, x_37652, e_37667, y_37653);
for (Walk t71482(listed({Value((-0.36)), Value(0.4)})); t71482.next();) { Value a2_37685 = t71482.now();
{
(void)({ const Value t71484 = ({ const Value t71483[] = {TX(2544)}; call(tone3_37656, undefined, t71483, uint32_t(1)); }); set(c2_37651, NM(27), t71484, SITE(44611)); t71484; });
(void)({ const Value t71485 = c2_37651; invoke(t71485, NM(180), SITE(44612), nullptr, uint32_t(0)); });
(void)({ const Value t71486 = c2_37651; ({ const Value t71487[] = {add(x_37652, Value((num(a2_37685) * e_37667))), Value((num(y_37653) - (0.07 * num(m3_37654)))), Value((0.07 * num(m3_37654))), Value(0.0), Value(G.TAU57_3879)}; invoke(t71486, NM(196), SITE(44613), t71487, uint32_t(5)); }); });
(void)({ const Value t71488 = c2_37651; invoke(t71488, NM(182), SITE(44614), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_37655, NM(164), SITE(44615)), TX(2545))) {
{
double e_37686 = (num(get(o_37659, NM(145), SITE(44616))) * num(m3_37654));
(void)f4501((-0.72), 0.3, 0.16, 0.82, TX(2546), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
(void)f4501(0.3, 0.78, 0.16, 0.5, TX(2546), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
(void)f4501((-0.72), 0.78, 0.1, 0.18, TX(2547), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
(void)f4501(0.62, 0.72, 0.5, 1.02, TX(2548), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
(void)({ double t71491 = (num(x_37652) - (0.12 * e_37686)); double t71492 = (num(y_37653) - (0.4 * num(m3_37654))); f763(c2_37651, Value(t71491), Value(t71492), m3_37654, ({ Obj* t71489 = object(10); copyInto(t71489, get(G.CLOTH6_3884, NM(1692), SITE(44617))); t71489->put(NM(92), TX(2549)); t71489->put(NM(144), TX(1197)); t71489->put(NM(318), tone3_37656); t71489->put(NM(145), get(o_37659, NM(145), SITE(44618))); t71489->put(NM(49), line9_37657); t71489->put(NM(154), time_37658); t71489->put(NM(50), Value(9.0)); t71489->put(NM(104), Value(1.0)); t71489->put(NM(105), ({ const Value t71490[] = {TX(2549)}; call(tone3_37656, undefined, t71490, uint32_t(1)); })); Value{t71489}; })); });
for (Walk t71493(listed({Value((-0.5)), Value(0.5)})); t71493.next();) { Value a2_37693 = t71493.now();
{
(void)({ const Value t71495 = ({ const Value t71494[] = {TX(2550)}; call(tone3_37656, undefined, t71494, uint32_t(1)); }); set(c2_37651, NM(27), t71495, SITE(44619)); t71495; });
(void)({ const Value t71496 = c2_37651; invoke(t71496, NM(180), SITE(44620), nullptr, uint32_t(0)); });
(void)({ const Value t71497 = c2_37651; ({ const Value t71498[] = {add(x_37652, Value((num(a2_37693) * e_37686))), Value((num(y_37653) - (0.15 * num(m3_37654)))), Value((0.15 * num(m3_37654))), Value(0.0), Value(G.TAU57_3879)}; invoke(t71497, NM(196), SITE(44621), t71498, uint32_t(5)); }); });
(void)({ const Value t71499 = c2_37651; invoke(t71499, NM(182), SITE(44622), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t71500 = glue({TX(2551), Value((0.35 + (0.65 * double((std::sin((num(time_37658) * 7.0)) > 0.0))))), TX(22)}); set(c2_37651, NM(27), t71500, SITE(44623)); t71500; });
(void)({ const Value t71501 = c2_37651; invoke(t71501, NM(180), SITE(44624), nullptr, uint32_t(0)); });
(void)({ const Value t71502 = c2_37651; ({ const Value t71503[] = {Value((num(x_37652) - (0.62 * e_37686))), Value((num(y_37653) - (0.92 * num(m3_37654)))), Value((0.07 * num(m3_37654))), Value(0.0), Value(G.TAU57_3879)}; invoke(t71502, NM(196), SITE(44625), t71503, uint32_t(5)); }); });
(void)({ const Value t71504 = c2_37651; invoke(t71504, NM(182), SITE(44626), nullptr, uint32_t(0)); });
(void)f4501(0.78, 0.92, 0.02, 0.2, TX(2552), tone3_37656, c2_37651, x_37652, e_37686, y_37653, m3_37654, line9_37657);
}
} else {
{
Value w_37694 = ({ const Value t71506 = ({ Value t71505 = G.CLOTH6_3884; element(t71505, get(q2_37655, NM(164), SITE(44627))); }); truthy(t71506) ? t71506 : get(G.CLOTH6_3884, NM(1809), SITE(44628)); });
(void)f763(c2_37651, x_37652, y_37653, m3_37654, ({ Obj* t71507 = object(12); copyInto(t71507, w_37694); t71507->put(NM(50), get(q2_37655, NM(50), SITE(44629))); t71507->put(NM(144), ({ const Value t71508 = get(q2_37655, NM(144), SITE(44630)); truthy(t71508) ? t71508 : (truthy(get(q2_37655, NM(71), SITE(44631))) ? TX(69) : TX(70)); })); t71507->put(NM(318), tone3_37656); t71507->put(NM(145), get(o_37659, NM(145), SITE(44632))); t71507->put(NM(142), get(q2_37655, NM(142), SITE(44633))); t71507->put(NM(362), ({ const Value t71509 = get(q2_37655, NM(362), SITE(44634)); !truthy(t71509) ? t71509 : Value(!equal(get(q2_37655, NM(164), SITE(44635)), TX(2553))); })); t71507->put(NM(154), time_37658); t71507->put(NM(49), line9_37657); t71507->put(NM(164), ({ const Value t71510 = get(w_37694, NM(164), SITE(44636)); truthy(t71510) ? t71510 : Value(1.0); })); copyInto(t71507, (truthy(({ const Value t71512 = get(q2_37655, NM(71), SITE(44637)); !truthy(t71512) ? t71512 : Value(({ Value t71511 = get(q2_37655, NM(142), SITE(44638)); !equal(t71511, ({ 0.0; undefined; })); })); })) ? made(SHAPE(654), {Value(1.0), made(SHAPE(119), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_37658) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_37658) * 9.0) + 1.0)))))})})}) : Value(0.0))); t71507->put(NM(58), (equal(get(q2_37655, NM(164), SITE(44639)), TX(2554)) ? TX(1266) : ({ 0.0; undefined; }))); Value{t71507}; }));
if (equal(get(q2_37655, NM(164), SITE(44640)), TX(2555))) {
{
double e_37695 = (num(get(o_37659, NM(145), SITE(44641))) * num(m3_37654)); Value g_37696 = ({ const Value t71513[] = {TX(757)}; call(tone3_37656, undefined, t71513, uint32_t(1)); });
(void)({ const Value t71514 = g_37696; set(c2_37651, NM(27), t71514, SITE(44642)); t71514; });
(void)({ const Value t71515 = c2_37651; invoke(t71515, NM(180), SITE(44643), nullptr, uint32_t(0)); });
(void)({ const Value t71516 = c2_37651; ({ const Value t71517[] = {add(x_37652, Value((0.3 * e_37695))), Value((num(y_37653) - (1.06 * num(m3_37654))))}; invoke(t71516, NM(187), SITE(44644), t71517, uint32_t(2)); }); });
(void)({ const Value t71518 = c2_37651; ({ const Value t71519[] = {add(x_37652, Value((0.46 * e_37695))), Value((num(y_37653) - (1.06 * num(m3_37654))))}; invoke(t71518, NM(186), SITE(44645), t71519, uint32_t(2)); }); });
(void)({ const Value t71520 = c2_37651; ({ const Value t71521[] = {add(x_37652, Value((0.42 * e_37695))), Value((num(y_37653) - (1.24 * num(m3_37654))))}; invoke(t71520, NM(186), SITE(44646), t71521, uint32_t(2)); }); });
(void)({ const Value t71522 = c2_37651; ({ const Value t71523[] = {add(x_37652, Value((0.34 * e_37695))), Value((num(y_37653) - (1.24 * num(m3_37654))))}; invoke(t71522, NM(186), SITE(44647), t71523, uint32_t(2)); }); });
(void)({ const Value t71524 = c2_37651; invoke(t71524, NM(185), SITE(44648), nullptr, uint32_t(0)); });
(void)({ const Value t71525 = c2_37651; invoke(t71525, NM(182), SITE(44649), nullptr, uint32_t(0)); });
for (Walk t71526(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t71526.next();) { const Value t71527 = listOf(t71526.now()); Value a2_37697 = element(t71527, 0.0); Value b_37698 = element(t71527, 1.0);
{
(void)({ const Value t71528 = c2_37651; invoke(t71528, NM(180), SITE(44650), nullptr, uint32_t(0)); });
(void)({ const Value t71529 = c2_37651; ({ const Value t71530[] = {add(x_37652, Value((num(a2_37697) * e_37695))), Value((num(y_37653) - (num(b_37698) * num(m3_37654)))), Value((0.042 * num(m3_37654))), Value(0.0), Value(G.TAU57_3879)}; invoke(t71529, NM(196), SITE(44651), t71530, uint32_t(5)); }); });
(void)({ const Value t71532 = ({ const Value t71531[] = {TX(2556)}; call(tone3_37656, undefined, t71531, uint32_t(1)); }); set(c2_37651, NM(27), t71532, SITE(44652)); t71532; });
(void)({ const Value t71533 = c2_37651; invoke(t71533, NM(182), SITE(44653), nullptr, uint32_t(0)); });
(void)({ const Value t71534 = line9_37657; set(c2_37651, NM(179), t71534, SITE(44654)); t71534; });
(void)({ const double t71535 = 0.7; set(c2_37651, NM(183), Value(t71535), SITE(44655)); t71535; });
(void)({ const Value t71536 = c2_37651; invoke(t71536, NM(184), SITE(44656), nullptr, uint32_t(0)); });
}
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
// function 119534
Value w4859(const Call& c) { (void)c;     Value q2_39806 = c[0]; 
return Value((({ Value t75061 = element(q2_39806, 0.0); (num(t75061) - (num(element(q2_39806, 2.0)) / 2.0)); }) - 1.0));
}
// function 119649
Value w4881(const Call& c) { (void)c;   const Value s2_39938 = c.fn->held_()[0]; const Value M_2_39922 = c.fn->held_()[1]; const double S37_39075 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]);  Value p_39957 = c[0]; 
return listed({Value(((6.0 + (({ double t75103 = ({ double t75102 = (num(element(p_39957, 0.0)) * num(s2_39938)); (t75102 - num(get(M_2_39922, NM(7), SITE(46648)))); }); (t75103 / num(get(M_2_39922, NM(4), SITE(46649)))); }) * 6.0)) / S37_39075)), Value((((S37_39075 - 6.0) - (({ double t75105 = ({ Value t75104 = element(p_39957, 1.0); (num(t75104) - num(get(M_2_39922, NM(8), SITE(46650)))); }); (t75105 / num(get(M_2_39922, NM(203), SITE(46651)))); }) * 6.0)) / TT_39077))});
}
// at15 136983
Value w4972(const Call& c) { (void)c;   const Value x_40429 = c.fn->held_()[0]; const Value d_40430 = c.fn->held_()[1];  Value a2_40434 = c[0]; Value b_40435 = c[1]; Value t76392 = c[2]; if (t76392.undef()) t76392 = Value(1.0); Value k_40436 = t76392; 
return listed({Value((num(add(x_40429, Value(((num(d_40430) * ({ double t76393 = (num(a2_40434) * 0.87); (t76393 + (num(b_40435) * 0.5)); })) * 0.76)))) * num(k_40436))), Value((((-7.4) + (({ double t76394 = (num(b_40435) * 0.87); (t76394 - (num(a2_40434) * 0.5)); }) * 0.76)) * num(k_40436)))});
}
// function 137566
Value w4987(const Call& c) { Globals& G = *now_; (void)c;     Value e_40503 = c[0]; 
return ({ const Value t76468 = G.SPECIAL_4403; ({ const Value t76469[] = {element(e_40503, 1.0)}; invoke(t76468, NM(58), SITE(47301), t76469, uint32_t(1)); }); });
}
// function 137875
Value w4994(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40508 = c.fn->held_()[0];  Value d_40519 = c[0]; 
return listed({add(get(d_40519, NM(78), SITE(47324)), Value(40.0)), Value((num(get(d_40519, NM(76), SITE(47325))) - 40.0)), Value(3.2), get(({ const Value t76509[] = {w_40508, d_40519, Value((-1.0))}; call(G.linesOf_3781, undefined, t76509, uint32_t(3)); }), NM(1649), SITE(47326))});
}
// function 139283
Value w5017(const Call& c) { (void)c;   const Value p_40784 = c.fn->held_()[0]; const Value x_40783 = c.fn->held_()[1]; const Value e_40785 = c.fn->held_()[2]; const Value q2_40779 = c.fn->held_()[3]; const Value at15_40782 = c.fn->held_()[4]; const Value v_40781 = c.fn->held_()[5];  Value o2_40786 = c[0]; 
return Value(({ double t76984 = ({ Value t76982 = add(add(x_40783, Value(((num(e_40785) * num(get(get(q2_40779, NM(254), SITE(47633)), NM(4), SITE(47634)))) * 0.42))), o2_40786); (num(t76982) - num(get(p_40784, NM(7), SITE(47635)))); }); f1786(p_40784, t76984, ({ Value t76983 = add(at15_40782, Value(((Jsign(num(v_40781)) * 0.28) * num(get(get(q2_40779, NM(254), SITE(47636)), NM(59), SITE(47637)))))); (num(t76983) - num(get(p_40784, NM(78), SITE(47638)))); }), undefined); }));
}
// P15 147209
Value f5084(Value X_41360, Value Y_41361, Value cx_41349, Value k_41348, Value cy_41350) { 
return listed({add(cx_41349, Value((num(X_41360) * num(k_41348)))), Value((num(cy_41350) - (num(Y_41361) * num(k_41348))))});
}
// table10 148335
Value w5096(const Call& c) { (void)c;     Value t_41447 = c[0]; Value r_41448 = restArgs(c, 1); 
Value s2_41449 = ({ const Value t78394 = r_41448; ({ const Value t78395[] = {TX(2)}; invoke(t78394, NM(17), SITE(48601), t78395, uint32_t(1)); }); });
return (truthy(s2_41449) ? glue({TX(2776), t_41447, TX(2777), s2_41449, TX(2778)}) : TX(2));
}
// function 152398
Value w5141(const Call& c) { (void)c;   const Value n3_41660 = c.fn->held_()[0]; const Value left_41658 = c.fn->held_()[1];  Value q3_41666 = c[0]; 
return Value(({ double t78808 = (num(element(n3_41660, get(q3_41666, NM(22), SITE(48834)))) * 2.0); less(Value(t78808), lengthOf(left_41658, SITE(48835)), 1); }));
}
// function 158786
Value w5206(const Call& c) { (void)c;   const Value b_41994 = c.fn->held_()[0];  Value x2_42001 = c[0]; 
return Value(!truthy(({ const Value t79479 = get(b_41994, NM(1004), SITE(49541)); ({ const Value t79480[] = {get(x2_42001, NM(50), SITE(49542))}; invoke(t79479, NM(306), SITE(49543), t79480, uint32_t(1)); }); })));
}
// knows 158364
Value f5214(Value s2_42026, Value k_42027, double v_42028) { if (missing(v_42028)) v_42028 = 1.0; 
(void)({ const double t79521 = v_42028; put(({ const Value t79520 = get(s2_42026, NM(2006), SITE(49590)); Value t79519 = get(t79520, NM(1956), SITE(49588)); if (!truthy(t79519)) { t79519 = Value(object()); set(t79520, NM(1956), t79519, SITE(49589)); } t79519; }), k_42027, Value(t79521)); t79521; });
return undefined;
}
// function 160204
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42372 = c.fn->held_()[0]; Box* n3_42369 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_42367 = c.fn->held_()[2]; const Value l_42368 = c.fn->held_()[3]; const Value s2_42366 = c.fn->held_()[4];  Value __42373 = c[0]; Value k_42374 = c[1]; 
Value w_42375 = get(element(G.CLASSES_5106, c2_42372), NM(696), SITE(50384)); double m3_42376 = ({ const double t80360 = num(n3_42369->v); n3_42369->v = Value((t80360 + 1.0)); t80360; });
return made(SHAPE(798), {glue({element(f3_42367, Jmod(m3_42376, 30.0)), TX(231), element(l_42368, Jmod((m3_42376 + (11.0 * std::floor((m3_42376 / 30.0)))), 30.0))}), ({ Value t80361 = element(G.LOCALCARS_5128, c2_42372); element(t80361, Jmod(num(k_42374), num(lengthOf(element(G.LOCALCARS_5128, c2_42372), SITE(50385))))); }), ({ const Value t80362[] = {Value(({ Value t80364 = get(w_42375, NM(1508), SITE(50386)); (num(t80364) * num(({ const Value t80363[] = {s2_42366, Value(0.6), Value(1.5)}; call(G.between5_5065, undefined, t80363, uint32_t(3)); }))); }))}; call(G.r3_5057, undefined, t80362, uint32_t(1)); }), ({ const Value t80365[] = {Value(({ Value t80367 = get(w_42375, NM(2124), SITE(50387)); (num(t80367) * num(({ const Value t80366[] = {s2_42366, Value(0.8), Value(1.3)}; call(G.between5_5065, undefined, t80366, uint32_t(3)); }))); }))}; call(G.r3_5057, undefined, t80365, uint32_t(1)); }), ({ const Value t80368[] = {Value(({ Value t80370 = get(w_42375, NM(217), SITE(50388)); (num(t80370) * num(({ const Value t80369[] = {s2_42366, Value(0.75), Value(1.4)}; call(G.between5_5065, undefined, t80369, uint32_t(3)); }))); }))}; call(G.r3_5057, undefined, t80368, uint32_t(1)); }), ({ const Value t80371[] = {({ const Value t80372[] = {s2_42366, Value(0.99), Value(1.04)}; call(G.between5_5065, undefined, t80372, uint32_t(3)); })}; call(G.r3_5057, undefined, t80371, uint32_t(1)); }), Value(0.01)});
}
// function 160780
Value w5404(const Call& c) { Globals& G = *now_; (void)c;     Value x_42612 = c[0]; Value y_42613 = c[1]; 
return Value(({ Value t81211 = get(element(G.CARS4_5070, x_42612), NM(2094), SITE(51084)); (num(t81211) - num(get(element(G.CARS4_5070, y_42613), NM(2094), SITE(51085)))); }));
}
// function 160780
Value w5405(const Call& c) { Globals& G = *now_; (void)c;     Value i_42614 = c[0]; 
return made(SHAPE(821), {i_42614, ({ const Value t81212[] = {Value(((num(get(element(G.CARS4_5070, i_42614), NM(2094), SITE(51086))) * 0.0075) + 45.0))}; call(G.round52_5060, undefined, t81212, uint32_t(1)); }), ({ const Value t81213[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_5070, i_42614), NM(2094), SITE(51087))) * 0.12)))}; call(G.round52_5060, undefined, t81213, uint32_t(1)); })});
}
// sponsorOffers 160856
Value f5413(Value s2_42647) { Globals& G = *now_; 
double k_42648 = (1.0 + (num(get(s2_42647, NM(65), SITE(51147))) / 28.0)); Value list5_42649 = ({ const Value t81286[] = {s2_42647, ({ const Value t81287 = G.SPONSORS_5129; ({ const Value t81288[] = {Value(function(w5414, "", 1, {s2_42647}, 2))}; invoke(t81287, NM(53), SITE(51148), t81288, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81286, uint32_t(2)); }); Value easy2_42650 = ({ const Value t81289[] = {s2_42647, listed({TX(3243), TX(3244), TX(3245)})}; call(G.pick4_5064, undefined, t81289, uint32_t(2)); }); Value hard_42651 = ({ const Value t81290[] = {s2_42647, listed({TX(3246), TX(341), TX(3247), TX(3248)})}; call(G.pick4_5064, undefined, t81290, uint32_t(2)); });
if (less(lengthOf(list5_42649, SITE(51149)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5416(element(list5_42649, 0.0), easy2_42650, 150.0, s2_42647, k_42648), ({ Value t81291 = element(list5_42649, 1.0); f5416(t81291, hard_42651, (equal(hard_42651, TX(341)) ? 420.0 : 330.0), s2_42647, k_42648); })});
}
Value w5413(const Call& c) { (void)c;  return Value(f5413(c[0])); }
// function 162678
Value w5508(const Call& c) { (void)c;     Value x_43033 = c[0]; 
return ({ const Value t82928 = regex(TX(3572), ""); ({ const Value t82929[] = {x_43033}; invoke(t82928, NM(231), SITE(52873), t82929, uint32_t(1)); }); });
}
// function 163673
Value w5586(const Call& c) { (void)c;     Value __43236 = c[0]; Value k_43237 = c[1]; 
return k_43237;
}
// function 163831
Value w5597(const Call& c) { (void)c;     Value __43321 = c[0]; Value q2_43322 = c[1]; 
return q2_43322;
}
// geo 164461
Value f5655(Value i_43478, Value sc_43479) { Globals& G = *now_; 
Value A3_43480 = element(G.ART_971, i_43478); Value first3_43481 = element(get(A3_43480, NM(588), SITE(53838)), 0.0); Value end_43482 = ({ const Value t84231 = get(A3_43480, NM(588), SITE(53839)); ({ const Value t84232[] = {Value((-1.0))}; invoke(t84231, NM(54), SITE(53840), t84232, uint32_t(1)); }); }); Value c2_43483 = get(sc_43479, NM(160), SITE(53841)); Value wb_43484 = get(sc_43479, NM(701), SITE(53842)); bool rear2_43485 = ({ Value t84233 = get(c2_43483, NM(1996), SITE(53843)); less(t84233, Value((num(wb_43484) * 0.45)), 0); }); const Value t84237 = listOf(({ const Value t84236 = ({ Value t84235 = G.ENGINES_1780; element(t84235, ({ const Value t84234[] = {i_43478}; call(G.engineOf_120, undefined, t84234, uint32_t(1)); })); }); truthy(t84236) ? t84236 : listed({Value(4.0), TX(1708)}); })); Value n3_43486 = element(t84237, 0.0); Value kind3_43487 = element(t84237, 1.0); Value across3_43488 = element(t84237, 2.0); const Value t84239 = listOf(({ const Value t84238[] = {i_43478}; call(G.engineSize_1784, undefined, t84238, uint32_t(1)); })); Value W9_43489 = element(t84239, 0.0); Value H6_43490 = element(t84239, 1.0); Value D10_43491 = ({ Value t84241 = G.DOORS_4631; element(t84241, ({ const Value t84240[] = {i_43478}; call(G.bodyOf_119, undefined, t84240, uint32_t(1)); })); }); Value sill3_43492 = ({ const Value t84242[] = {({ const Value t84247 = ({ const Value t84246 = ({ Value t84244; t84244 = ({ const Value t84245 = get(sc_43479, NM(999), SITE(53844)); if (t84245.none()) goto L84243; get(t84245, NM(713), SITE(53845)); }); L84243: t84244; }); !t84246.none() ? t84246 : get(c2_43483, NM(713), SITE(53846)); }); !t84247.none() ? t84247 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp33_5359, undefined, t84242, uint32_t(3)); }); bool side7_43493 = ((!!truthy(across3_43488) && equal(kind3_43487, TX(1708))) || !!truthy(across3_43488));
Value D22_43494 = ({ const Value t84248 = D10_43491; !truthy(t84248) ? t84248 : (rear2_43485 ? get(D10_43491, NM(677), SITE(53847)) : get(D10_43491, NM(1318), SITE(53848))); }); Value L3_43495 = (truthy(D22_43494) ? ({ const Value t84251 = ({ const Value t84249 = D22_43494; ({ const Value t84250[] = {TX(231)}; invoke(t84249, NM(20), SITE(53849), t84250, uint32_t(1)); }); }); ({ const Value t84252[] = {Value(function(w5656, "", 1, {}, 2))}; invoke(t84251, NM(16), SITE(53850), t84252, uint32_t(1)); }); }) : null); Value lid6_43496 = (truthy(({ const Value t84257 = L3_43495; !truthy(t84257) ? t84257 : Value(less(lengthOf(L3_43495, SITE(53855)), Value(2.0), 1)); })) ? listed({({ const Value t84253 = global(NM(14), SITE(53851)); ({ Arr* t84254 = array(1); spread(t84254, L3_43495); const Value t84254r = invoke(t84253, NM(252), SITE(53852), t84254->a, uint32_t(t84254->n)); keep(t84254); t84254r; }); }), ({ const Value t84255 = global(NM(14), SITE(53853)); ({ Arr* t84256 = array(1); spread(t84256, L3_43495); const Value t84256r = invoke(t84255, NM(251), SITE(53854), t84256->a, uint32_t(t84256->n)); keep(t84256); t84256r; }); })}) : null);
Value box10_43497 = (side7_43493 ? Value((num(get(c2_43483, NM(1996), SITE(53856))) - 0.02)) : (rear2_43485 ? (less(get(c2_43483, NM(1996), SITE(53859)), Value(0.0), 0) ? add(({ Value t84258 = get(c2_43483, NM(1996), SITE(53857)); add(t84258, Value((num(W9_43489) / 2.0))); }), Value(0.36)) : Value((({ Value t84259 = get(c2_43483, NM(1996), SITE(53858)); (num(t84259) - (num(W9_43489) / 2.0)); }) - 0.36))) : Value((({ Value t84260 = get(c2_43483, NM(1996), SITE(53860)); (num(t84260) - (num(W9_43489) / 2.0)); }) - 0.36))));
return made(SHAPE(887), {i_43478, get(c2_43483, NM(1996), SITE(53861)), Value(rear2_43485), Value(side7_43493), W9_43489, H6_43490, ({ const Value t84268 = ({ const Value t84266 = ({ const Value t84264 = ({ const Value t84261 = G.BELOW_5361; ({ const Value t84262[] = {({ const Value t84263[] = {i_43478}; call(G.bodyOf_119, undefined, t84263, uint32_t(1)); })}; invoke(t84261, NM(58), SITE(53862), t84262, uint32_t(1)); }); }); truthy(t84264) ? t84264 : Value(!truthy(lid6_43496)); }); truthy(t84266) ? t84266 : Value(({ Value t84265 = get(c2_43483, NM(1996), SITE(53863)); less(t84265, Value((num(element(lid6_43496, 0.0)) - 0.12)), 0); })); }); truthy(t84268) ? t84268 : Value(({ Value t84267 = get(c2_43483, NM(1996), SITE(53864)); less(t84267, add(element(lid6_43496, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_43479, NM(57), SITE(53865)), TX(1555)) || equal(get(sc_43479, NM(57), SITE(53866)), TX(3958))) || equal(get(sc_43479, NM(57), SITE(53867)), TX(1491)))), get(c2_43483, NM(57), SITE(53868)), Value((equal(get(sc_43479, NM(57), SITE(53869)), TX(2596)) || equal(get(sc_43479, NM(57), SITE(53870)), TX(3049)))), Value((num(({ Value t84269 = get(A3_43480, NM(665), SITE(53871)); add(t84269, get(A3_43480, NM(716), SITE(53872))); })) / 2.0)), get(A3_43480, NM(665), SITE(53873)), get(A3_43480, NM(716), SITE(53874)), lengthOf(A3_43480, SITE(53875)), get(A3_43480, NM(42), SITE(53876)), wb_43484, sill3_43492, box10_43497, Value(((rear2_43485 && less(get(c2_43483, NM(1996), SITE(53877)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_43482, first3_43481, Value((num(lengthOf(get(A3_43480, NM(588), SITE(53878)), SITE(53879))) - 1.0)), listed({add(({ Value t84270 = get(first3_43481, NM(7), SITE(53880)); add(t84270, get(first3_43481, NM(158), SITE(53881))); }), Value(0.22)), Value((({ Value t84271 = get(end_43482, NM(7), SITE(53882)); (num(t84271) - num(get(end_43482, NM(158), SITE(53883)))); }) - 0.2))}), Value(less(get(c2_43483, NM(1998), SITE(53884)), Value(0.0), 1)), (truthy(({ const Value t84278 = D10_43491; !truthy(t84278) ? t84278 : (rear2_43485 ? get(D10_43491, NM(677), SITE(53892)) : get(D10_43491, NM(1318), SITE(53893))); })) ? ({ const Value t84272 = global(NM(14), SITE(53885)); ({ Arr* t84273 = array(1); spread(t84273, ({ const Value t84276 = ({ const Value t84274 = (rear2_43485 ? get(D10_43491, NM(677), SITE(53886)) : get(D10_43491, NM(1318), SITE(53887))); ({ const Value t84275[] = {TX(231)}; invoke(t84274, NM(20), SITE(53888), t84275, uint32_t(1)); }); }); ({ const Value t84277[] = {Value(function(w5657, "", 1, {}, 2))}; invoke(t84276, NM(16), SITE(53889), t84277, uint32_t(1)); }); })); const Value t84273r = invoke(t84272, NM(251), SITE(53890), t84273->a, uint32_t(t84273->n)); keep(t84273); t84273r; }); }) : Value((num(get(A3_43480, NM(42), SITE(53891))) * 0.7))), (truthy(get(sc_43479, NM(999), SITE(53898))) ? listed({get(get(sc_43479, NM(999), SITE(53894)), NM(255), SITE(53895)), get(get(sc_43479, NM(999), SITE(53896)), NM(256), SITE(53897))}) : null), ({ const Value t84279 = get(sc_43479, NM(999), SITE(53899)); truthy(t84279) ? t84279 : null; })});
}
// function 165217
Value w5722(const Call& c) { (void)c;     Value p2_43771 = c[0]; 
(void)({ const Value t84825 = p2_43771; ({ const Value t84826[] = {TX(4041), TX(4042)}; invoke(t84825, NM(248), SITE(54240), t84826, uint32_t(2)); }); });
{ double n3_43772 = 0.0;
for (; (n3_43772 < 11.0); (n3_43772 = (n3_43772 + 1.0))) {
(void)({ const Value t84828 = p2_43771; ({ const Value t84829[] = {listed({listed({Value((0.15 + (n3_43772 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_43772 * 0.3))), Value(0.33)})}), TX(4043), Value(0.01)}; invoke(t84828, NM(204), SITE(54241), t84829, uint32_t(3)); }); });
} }
(void)({ const Value t84830 = p2_43771; ({ const Value t84831[] = {Value(2.7), Value(0.18), Value(0.1), TX(4044), Value(0.0)}; invoke(t84830, NM(143), SITE(54242), t84831, uint32_t(5)); }); });
(void)({ const Value t84832 = p2_43771; ({ const Value t84833[] = {Value(2.7), Value(0.18), Value(0.06), TX(2520), Value(0.0)}; invoke(t84832, NM(143), SITE(54243), t84833, uint32_t(5)); }); });
(void)({ const Value t84834 = p2_43771; ({ const Value t84835[] = {Value(2.7), Value(0.18), Value(0.025), TX(4045), Value(0.0)}; invoke(t84834, NM(143), SITE(54244), t84835, uint32_t(5)); }); });
return undefined;
}
// at 165794
Value w5781(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43932 = num(c.fn->held_()[0]); const double y12_43933 = num(c.fn->held_()[1]); const Value mx_43934 = c.fn->held_()[2]; const double dir_43935 = num(c.fn->held_()[3]); const Value X_43931 = c.fn->held_()[4]; const double up6_43930 = num(c.fn->held_()[5]); const Value G17_43929 = c.fn->held_()[6]; const bool clu_43936 = truthy(c.fn->held_()[7]);  Value t_43937 = c[0]; 
double down5_43938 = ({ Value t85238 = ({ const Value t85234[] = {t_43937, Value(0.8), Value(1.8)}; call(G.S17_5406, undefined, t85234, uint32_t(3)); }); (num(t85238) * ({ double t85237 = (1.0 - (0.5 * num(({ const Value t85235[] = {t_43937, Value(3.48), Value(3.8)}; call(G.S17_5406, undefined, t85235, uint32_t(3)); })))); (t85237 - (0.5 * num(({ const Value t85236[] = {t_43937, Value(3.9), Value(4.22)}; call(G.S17_5406, undefined, t85236, uint32_t(3)); })))); })); }); Value y_43939 = ({ const Value t85239[] = {Value(y02_43932), Value(y12_43933), Value(down5_43938)}; call(G.mix22_5402, undefined, t85239, uint32_t(3)); }); Value show4_43940 = ({ const Value t85240[] = {t_43937, Value(1.85), Value(3.4)}; call(G.on4_5407, undefined, t85240, uint32_t(3)); }); double nose2_43941 = ({ Value t85243 = ({ const Value t85241[] = {t_43937, Value(2.2), Value(2.5)}; call(G.S17_5406, undefined, t85241, uint32_t(3)); }); (num(t85243) * (1.0 - num(({ const Value t85242[] = {t_43937, Value(2.85), Value(3.1)}; call(G.S17_5406, undefined, t85242, uint32_t(3)); })))); }); bool fresh4_43942 = less(t_43937, Value(2.95), 1); Value m3_43943 = ({ Value t85244 = listed({listed({Value(0.0), mx_43934, TX(358), made(SHAPE(140), {TX(4002)})}), listed({Value(0.85), mx_43934, TX(4152)}), listed({Value(1.85), mx_43934, TX(70)}), listed({Value(3.4), mx_43934, TX(4152)}), listed({Value(4.25), mx_43934, TX(358), made(SHAPE(140), {TX(4002)})})}); f5679(t_43937, TX(2957), t85244, made(SHAPE(231), {Value(dir_43935)})); }); Value hx7_43944 = add(mx_43934, Value((dir_43935 * num(({ const Value t85245[] = {Value(0.38), Value(0.2), Value(nose2_43941)}; call(G.mix22_5402, undefined, t85245, uint32_t(3)); }))))); Value hy2_43945 = ({ const Value t85246[] = {Value(1.36), Value(1.6), Value(nose2_43941)}; call(G.mix22_5402, undefined, t85246, uint32_t(3)); });
if ((less(t_43937, Value(0.85), 0) || less(t_43937, Value(4.25), 1))) {
(void)({ double t85248 = (num(X_43931) - (dir_43935 * 0.22)); f5680(m3_43943, Value(t85248), Value((Jmin((y02_43932 + 0.06), 1.9) + (0.035 * num(({ const Value t85247[] = {t_43937, Value((less(t_43937, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_5378, undefined, t85247, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_43940)) {
{
(void)({ double t85249 = (num(hy2_43945) - 0.03); f5680(m3_43943, hx7_43944, Value(t85249), made(SHAPE(899), {Value(1.0)})); });
(void)({ const double t85250 = (0.1 + (0.25 * nose2_43941)); set(get(m3_43943, NM(794), SITE(54457)), NM(769), Value(t85250), SITE(54458)); t85250; });
(void)({ const double t85251 = (0.06 * nose2_43941); set(get(m3_43943, NM(794), SITE(54459)), NM(617), Value(t85251), SITE(54460)); t85251; });
}
} else {
(void)({ double t85252 = (num(X_43931) - (dir_43935 * 0.34)); Value t85253 = add(y_43939, Value(0.14)); f5680(m3_43943, Value(t85252), t85253, made(SHAPE(899), {Value(1.0)})); });
}
}
return made(SHAPE(909), {made(SHAPE(294), {Value(up6_43930)}), Value(up6_43930), listed({m3_43943}), listed({Value(function(w5782, "", 1, {X_43931, y_43939, G17_43929, Value(down5_43938), show4_43940, hx7_43944, Value(dir_43935), hy2_43945, Value(clu_43936), Value(fresh4_43942), Value(nose2_43941), t_43937}, 2))})});
}
// put7 166086
Value f5794(Value id_44012, double x_44013, double y_44014, Value on13_44015, Value more8_44016, Value W9_44009) { if (missing(more8_44016)) more8_44016 = Value(object()); 
return ({ const Value t85378 = W9_44009; ({ const Value t85379[] = {({ Obj* t85380 = object(7); t85380->put(NM(50), id_44012); t85380->put(NM(7), Value(x_44013)); t85380->put(NM(8), Value(y_44014)); t85380->put(NM(4), element(get(more8_44016, NM(198), SITE(54522)), 0.0)); t85380->put(NM(203), element(get(more8_44016, NM(198), SITE(54523)), 1.0)); t85380->put(NM(132), on13_44015); copyInto(t85380, more8_44016); Value{t85380}; })}; invoke(t85378, NM(2), SITE(54524), t85379, uint32_t(1)); }); });
}
// function 166230
Value w5815(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1];  Value p2_44094 = c[0]; 
(void)({ const Value t85668 = p2_44094; ({ const Value t85669[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4190)}; invoke(t85668, NM(158), SITE(54694), t85669, uint32_t(5)); }); });
for (Walk t85670(listed({Value(0.5), Value(2.2)})); t85670.next();) { Value a2_44095 = t85670.now();
(void)({ const Value t85671 = p2_44094; ({ const Value t85672[] = {a2_44095, Value(2.7), Value(0.07), TX(4051)}; invoke(t85671, NM(143), SITE(54695), t85672, uint32_t(4)); }); });
}
(void)({ const Value t85673 = p2_44094; ({ const Value t85674[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t85675[] = {get(D10_44030, NM(1005), SITE(54696))}; call(dim15_44032, undefined, t85675, uint32_t(1)); })}; invoke(t85673, NM(158), SITE(54697), t85674, uint32_t(5)); }); });
{ double a2_44096 = 0.0;
for (; (a2_44096 < 2.7); (void)(a2_44096 = (a2_44096 + 0.27))) {
(void)({ const Value t85677 = p2_44094; ({ const Value t85678[] = {listed({listed({Value(a2_44096), Value(0.0)}), listed({Value(a2_44096), Value(2.66)})}), TX(3838), Value(0.012)}; invoke(t85677, NM(204), SITE(54698), t85678, uint32_t(3)); }); });
} }
for (Walk t85679(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t85679.next();) { const Value t85680 = listOf(t85679.now()); Value a2_44097 = element(t85680, 0.0); Value b_44098 = element(t85680, 1.0); Value c2_44099 = element(t85680, 2.0); Value e_44100 = element(t85680, 3.0);
(void)({ const Value t85681 = p2_44094; ({ const Value t85682[] = {listed({listed({a2_44097, b_44098}), listed({c2_44099, e_44100})}), ({ const Value t85683[] = {get(D10_44030, NM(611), SITE(54699))}; call(dim15_44032, undefined, t85683, uint32_t(1)); }), Value(0.1)}; invoke(t85681, NM(204), SITE(54700), t85682, uint32_t(3)); }); });
}
for (Walk t85684(listed({Value(0.06), Value(1.33), Value(2.6)})); t85684.next();) { Value y_44101 = t85684.now();
(void)({ const Value t85685 = p2_44094; ({ const Value t85686[] = {listed({listed({Value(0.04), y_44101}), listed({Value(2.66), y_44101})}), ({ const Value t85687[] = {get(D10_44030, NM(611), SITE(54701))}; call(dim15_44032, undefined, t85687, uint32_t(1)); }), Value(0.1)}; invoke(t85685, NM(204), SITE(54702), t85686, uint32_t(3)); }); });
}
return undefined;
}
// function 167027
Value w5869(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44258 = c[0]; 
return ({ const Value t86347[] = {p2_44258, made(SHAPE(328), {Value((truthy(get(get(H6_44191, NM(38), SITE(55027)), NM(2295), SITE(55028))) ? 2.0 : (truthy(get(get(H6_44191, NM(38), SITE(55025)), NM(1848), SITE(55026))) ? 1.0 : 0.0)))})}; call(G.overall_5520, undefined, t86347, uint32_t(2)); });
}
// function 168355
Value w5987(const Call& c) { (void)c;   const bool v_44571 = truthy(c.fn->held_()[0]); const Value t_44580 = c.fn->held_()[1]; const double dead2_44573 = num(c.fn->held_()[2]); const Value G17_44570 = c.fn->held_()[3]; const double dx_44581 = num(c.fn->held_()[4]);  Value p_44584 = c[0]; 
if ((v_44571 && less(t_44580, Value(dead2_44573), 1))) {
{
Value a2_44585 = ({ double t87189 = f5983(Value(dead2_44573)); add(Value(t87189), get(G17_44570, NM(1996), SITE(55493))); });
(void)({ const Value t87190 = p_44584; ({ const Value t87191[] = {listed({listed({a2_44585, Value(0.02)}), listed({add(Value(dx_44581), get(G17_44570, NM(1996), SITE(55494))), Value(0.02)})}), TX(4467), Value(0.02)}; invoke(t87190, NM(204), SITE(55495), t87191, uint32_t(3)); }); });
}
}
return undefined;
}
// swap2 169211
Value f6200(Value c2_45340) { Globals& G = *now_; 
const Value t88517 = c2_45340; needObject(t88517); Value G17_45341 = get(t88517, NM(452), SITE(56344)); Value i1_45342 = ({ const Value t88518 = get(c2_45340, NM(2272), SITE(56345)); !t88518.none() ? t88518 : get(G17_45341, NM(141), SITE(56346)); }); Value i2_45343 = ({ const Value t88519 = get(c2_45340, NM(2273), SITE(56347)); !t88519.none() ? t88519 : get(G17_45341, NM(141), SITE(56348)); }); Value H1_45344 = element(({ const Value t88520[] = {i1_45342}; call(G.engineSize_1784, undefined, t88520, uint32_t(1)); }), 1.0); double y02_45345 = (equal(get(G17_45341, NM(57), SITE(56349)), TX(1615)) ? 0.7 : 0.24); Value clear2_45346 = add(get(G17_45341, NM(2257), SITE(56350)), Value(0.12)); Value d_45347 = ({ const Value t88521[] = {G17_45341}; call(G.side6_5608, undefined, t88521, uint32_t(1)); }); Value H22_45348 = element(({ const Value t88522[] = {i2_45343}; call(G.engineSize_1784, undefined, t88522, uint32_t(1)); }), 1.0); Value far7_45349 = (less(d_45347, Value(0.0), 1) ? get(G17_45341, NM(716), SITE(56351)) : get(G17_45341, NM(665), SITE(56352)));
if (truthy(({ const Value t88523 = get(G17_45341, NM(2245), SITE(56353)); !truthy(t88523) ? t88523 : Value(!equal(get(G17_45341, NM(57), SITE(56354)), TX(1615))); }))) {
return f6205(c2_45340, i1_45342, i2_45343);
}
Value near13_45350 = listed({({ Value t88524 = get(G17_45341, NM(1996), SITE(56355)); add(t88524, Value((num(d_45347) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_45351 = listed({get(G17_45341, NM(160), SITE(56356)), Value(1.2), Value(1.08)});
return made(SHAPE(913), {TX(2814), listed({Value(3.75), Value(8.7)}), Value(function(w6201, "view", 1, {near13_45350, all6_45351}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_45340, NM(696), SITE(56357)), TX(2814)}), listed({Value(8.7), get(c2_45340, NM(696), SITE(56358)), TX(2822)}), listed({Value(11.3), get(c2_45340, NM(696), SITE(56359)), TX(4154)})}), ({ Arr* t88525 = array(8); t88525->push(listed({Value(0.34), TX(4578), Value((-4.0))})); spread(t88525, ({ const Value t88526[] = {({ const Value t88527[] = {Value(0.2), Value(2.1)}; call(G.strokes2_5380, undefined, t88527, uint32_t(2)); }), TX(238)}; call(G.cue_5383, undefined, t88526, uint32_t(2)); })); t88525->push(listed({Value(2.36), TX(4009), Value(0.0), Value(0.5), Value(3.74)})); t88525->push(listed({Value(3.75), TX(4009), Value(0.0), Value(0.5), Value(5.24)})); spread(t88525, ({ const Value t88528[] = {({ const Value t88529[] = {Value(5.4), Value(7.0)}; call(G.strokes2_5380, undefined, t88529, uint32_t(2)); }), TX(238)}; call(G.cue_5383, undefined, t88528, uint32_t(2)); })); t88525->push(listed({Value(7.0), TX(4578), Value((-7.0))})); t88525->push(listed({Value(7.46), TX(4009), Value(0.0), Value(0.5), Value(8.7)})); t88525->push(listed({Value(11.4), TX(1113)})); Value{t88525}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6203, "at", 1, {Value(y02_45345), clear2_45346, c2_45340, G17_45341, H1_45344, H22_45348, d_45347, far7_45349, i1_45342, i2_45343}, 0))});
}
Value w6200(const Call& c) { (void)c;  return Value(f6200(c[0])); }
// function 171799
Value w6271(const Call& c) { (void)c;   const Value G17_45673 = c.fn->held_()[0]; const Value d_45671 = c.fn->held_()[1]; const Value t_45690 = c.fn->held_()[2];  Value p2_45700 = c[0]; 
return f6240(p2_45700, G17_45673, get(d_45671, NM(265), SITE(56828)), t_45690);
}
// function 171889
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45780 = c.fn->held_()[0];  Value a3_45797 = c[0]; 
return ({ const Value t89314[] = {t_45780, a3_45797, add(a3_45797, Value(0.16))}; call(G.on11_5714, undefined, t89314, uint32_t(3)); });
}
// view 171909
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45821 = num(c.fn->held_()[0]); const double B13_45822 = num(c.fn->held_()[1]); const Value P15_45817 = c.fn->held_()[2]; const Value view10_45823 = c.fn->held_()[3];  Value t_45824 = c[0]; 
return (truthy(({ const Value t89342[] = {t_45824, Value(A3_45821), Value(B13_45822)}; call(G.on11_5714, undefined, t89342, uint32_t(3)); })) ? listed({get(P15_45817, NM(160), SITE(56946)), Value(1.3), Value((({ Value t89341 = get(P15_45817, NM(327), SITE(56947)); (num(t89341) - num(get(P15_45817, NM(12), SITE(56948)))); }) / 1.7))}) : view10_45823);
}
// function 172230
Value w6333(const Call& c) { (void)c;   const Value f3_45901 = c.fn->held_()[0];  Value c3_45904 = c[0]; 
return Value(({ Value t89509 = get(c3_45904, NM(141), SITE(57100)); equal(t89509, get(get(f3_45901, NM(248), SITE(57101)), NM(141), SITE(57102))); }));
}
// function 181473
Value w6414(const Call& c) { Globals& G = *now_; (void)c;     Value k_46251 = c[0]; 
return listed({k_46251, element(get(G.S36_6039, NM(2396), SITE(58214)), k_46251)});
}
// fuelOff 182375
Value f6433() { Globals& G = *now_; 
if (truthy(G.holdOut_6333)) {
{
(void)({ const Value t90946[] = {G.holdOut_6333}; call(global(NM(1250), SITE(58510)), undefined, t90946, uint32_t(1)); });
(void)f6429(TX(985));
}
}
(void)({ const bool t90947 = false; set(G.tour_6330, NM(547), Value(t90947), SITE(58511)); t90947; });
return undefined;
}
// people8 183118
Value f6445(Value t_46361, double dt_46362) { Globals& G = *now_; 
Value sc_46363 = (equal(get(G.S36_6039, NM(1158), SITE(59196)), TX(39)) ? get(G.strip4_6031, NM(2067), SITE(59195)) : null); Value out10_46364 = ({ const Value t91510 = ({ Value t91508; t91508 = ({ const Value t91509 = sc_46363; if (t91509.none()) goto L91507; get(t91509, NM(2470), SITE(59197)); }); L91507: t91508; }); truthy(t91510) ? t91510 : Value(0.0); }); Value jet_46365 = ({ const Value t91514 = ({ Value t91512; t91512 = ({ const Value t91513 = sc_46363; if (t91513.none()) goto L91511; get(t91513, NM(1725), SITE(59198)); }); L91511: t91512; }); truthy(t91514) ? t91514 : Value(0.0); });
if (!equal(jet_46365, G.wasJet_6382)) {
(void)({ const Value t91515 = G.host3_6020; ({ const Value t91516[] = {TX(2804), made(SHAPE(1096), {Value(77.0), (G.wasJet_6382 = jet_46365)})}; invoke(t91515, NM(2387), SITE(59199), t91516, uint32_t(2)); }); });
}
if ((!equal(out10_46364, G.wasOut_6381) && (((std::fabs((num(out10_46364) - num(G.wasOut_6381))) > 0.02) || equal(out10_46364, Value(1.0))) || equal(out10_46364, Value(0.0))))) {
{
(void)({ const Value t91517 = G.host3_6020; ({ const Value t91518[] = {TX(2804), made(SHAPE(1096), {Value(74.0), out10_46364})}; invoke(t91517, NM(2387), SITE(59200), t91518, uint32_t(2)); }); });
if (equal(out10_46364, Value(1.0))) {
(void)({ const Value t91519 = G.stand7_6022; ({ const Value t91520[] = {TX(5085)}; invoke(t91519, NM(132), SITE(59201), t91520, uint32_t(1)); }); });
}
(void)(G.wasOut_6381 = out10_46364);
}
}
Value m3_46366 = (equal(get(G.S36_6039, NM(1158), SITE(59204)), TX(39)) ? get(get(G.strip4_6031, NM(2067), SITE(59202)), NM(1692), SITE(59203)) : null);
if (!equal(m3_46366, G.man3_6379)) {
{
(void)(G.man3_6379 = m3_46366);
(void)(G.gone_6380 = false);
if (truthy(m3_46366)) {
(void)({ const Value t91521 = G.stand7_6022; ({ const Value t91522[] = {TX(2815)}; invoke(t91521, NM(132), SITE(59205), t91522, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t91530 = ({ const Value t91526 = ({ const Value t91524 = ({ const Value t91523 = G.man3_6379; !truthy(t91523) ? t91523 : Value(!G.gone_6380); }); !truthy(t91524) ? t91524 : get(G.man3_6379, NM(726), SITE(59206)); }); !truthy(t91526) ? t91526 : Value(({ Value t91525 = get(G.man3_6379, NM(164), SITE(59207)); less(t91525, Value((num(lengthOf(get(G.man3_6379, NM(726), SITE(59208)), SITE(59209))) - 2.0)), 3); })); }); !truthy(t91530) ? t91530 : Value(equal(({ Value t91528; t91528 = ({ const Value t91529 = get(G.man3_6379, NM(254), SITE(59210)); if (t91529.none()) goto L91527; get(t91529, NM(1062), SITE(59211)); }); L91527: t91528; }), TX(71))); }))) {
{
(void)(G.gone_6380 = true);
(void)({ const Value t91531 = G.stand7_6022; ({ const Value t91532[] = {TX(71)}; invoke(t91531, NM(132), SITE(59212), t91532, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t91534 = ({ const bool t91533 = equal(get(G.S36_6039, NM(1158), SITE(59213)), TX(2859)); !t91533 ? Value(t91533) : get(G.S36_6039, NM(2406), SITE(59214)); }); !truthy(t91534) ? t91534 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_6330, NM(150), SITE(59215)))) {
(void)({ const Value t91535 = G.tour_6330; invoke(t91535, NM(399), SITE(59216), nullptr, uint32_t(0)); });
}
Value w_46367 = get(G.tour_6330, NM(150), SITE(59217)); double o_46368 = ({ Value t91537 = G.station4_6023; ({ const double t91536 = (double(i32(num(get(G.station4_6023, NM(146), SITE(59218)))) | i32(0.0)) + 1.0); set(t91537, NM(146), Value(t91536), SITE(59219)); t91536; }); });
if (((Jmod(o_46368, 15.0) == 1.0) || !truthy(get(G.station4_6023, NM(522), SITE(59220))))) {
(void)({ Value t91541 = G.station4_6023; ({ const Value t91540 = ({ const Value t91538 = w_46367; ({ const Value t91539[] = {get(G.tour_6330, NM(1819), SITE(59221)), get(G.tour_6330, NM(133), SITE(59222))}; invoke(t91538, NM(54), SITE(59223), t91539, uint32_t(2)); }); }); set(t91541, NM(522), t91540, SITE(59224)); t91540; }); });
}
Value a2_46369 = get(G.station4_6023, NM(522), SITE(59225));
{
double f3_46370 = (truthy(({ Value t91543; t91543 = ({ const Value t91544 = get(G.tour_6330, NM(1512), SITE(59227)); if (t91544.none()) goto L91542; get(t91544, NM(2472), SITE(59228)); }); L91542: t91543; })) ? (truthy(get(G.tour_6330, NM(2471), SITE(59226))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_46370), get(G.station4_6023, NM(387), SITE(59229))) || (Jmod(o_46368, 90.0) == 2.0))) {
{
(void)({ const double t91545 = f3_46370; set(G.station4_6023, NM(387), Value(t91545), SITE(59230)); t91545; });
(void)({ const Value t91546 = G.host3_6020; ({ const Value t91547[] = {TX(2804), made(SHAPE(1096), {Value(83.0), Value(f3_46370)})}; invoke(t91546, NM(2387), SITE(59231), t91547, uint32_t(2)); }); });
}
}
}
(void)({ Value t91552 = G.station4_6023; ({ const bool t91551 = equal(({ Value t91549; t91549 = ({ const Value t91550 = get(get(G.tour_6330, NM(468), SITE(59232)), NM(552), SITE(59233)); if (t91550.none()) goto L91548; get(t91550, NM(57), SITE(59234)); }); L91548: t91549; }), TX(42)); set(t91552, NM(2473), Value(t91551), SITE(59235)); t91551; }); });
(void)({ const Value t91553 = G.station4_6023; ({ const Value t91554[] = {({ Obj* t91555 = object(18); copyInto(t91555, get(G.tour_6330, NM(468), SITE(59236))); t91555->put(NM(218), (equal(({ Value t91562; t91562 = ({ const Value t91563 = get(get(G.tour_6330, NM(468), SITE(59243)), NM(552), SITE(59244)); if (t91563.none()) goto L91561; get(t91563, NM(57), SITE(59245)); }); L91561: t91562; }), TX(42)) ? Value(({ Value t91560 = ({ const Value t91556 = get(get(G.tour_6330, NM(468), SITE(59237)), NM(218), SITE(59238)); truthy(t91556) ? t91556 : Value(0.0); }); (num(t91560) * (truthy(({ Value t91558; t91558 = ({ const Value t91559 = get(G.tour_6330, NM(581), SITE(59239)); if (t91559.none()) goto L91557; get(t91559, NM(1101), SITE(59240)); }); L91557: t91558; })) ? 0.5 : 0.36)); })) : get(get(G.tour_6330, NM(468), SITE(59241)), NM(218), SITE(59242)))); t91555->put(NM(79), ({ Value t91565; t91565 = ({ const Value t91566 = get(w_46367, NM(79), SITE(59246)); if (t91566.none()) goto L91564; get(t91566, NM(50), SITE(59247)); }); L91564: t91565; })); t91555->put(NM(1907), get(t_46361, NM(1907), SITE(59248))); t91555->put(NM(134), (truthy(get(a2_46369, NM(273), SITE(59250))) ? Value(0.0) : get(a2_46369, NM(134), SITE(59249)))); t91555->put(NM(135), get(a2_46369, NM(135), SITE(59251))); t91555->put(NM(482), Value(!!truthy(get(a2_46369, NM(482), SITE(59252))))); t91555->put(NM(224), Value((truthy(get(G.tour_6330, NM(224), SITE(59253))) ? 1.0 : 0.0))); t91555->put(NM(488), ({ const Value t91567 = regex(TX(5086), ""); ({ const Value t91568[] = {get(a2_46369, NM(404), SITE(59254))}; invoke(t91567, NM(231), SITE(59255), t91568, uint32_t(1)); }); })); t91555->put(NM(1439), get(G.tour_6330, NM(1439), SITE(59256))); t91555->put(NM(150), w_46367); t91555->put(NM(1819), get(G.tour_6330, NM(1819), SITE(59257))); t91555->put(NM(133), get(G.tour_6330, NM(133), SITE(59258))); t91555->put(NM(293), get(w_46367, NM(377), SITE(59259))); t91555->put(NM(522), a2_46369); t91555->put(NM(154), get(G.tour_6330, NM(154), SITE(59260))); t91555->put(NM(939), get(G.tour_6330, NM(2474), SITE(59261))); t91555->put(NM(2475), get(G.tour_6330, NM(218), SITE(59262))); Value{t91555}; })}; invoke(t91553, NM(2067), SITE(59263), t91554, uint32_t(1)); }); });
(void)(G.nearN_6156 = Jmod((G.nearN_6156 + 1.0), 6.0));
if (!truthy(G.nearN_6156)) {
for (Walk t91569(({ const Value t91570 = get(G.tour_6330, NM(218), SITE(59264)); truthy(t91570) ? t91570 : Value(array()); })); t91569.next();) { Value n3_46371 = t91569.now();
(void)({ const Value t91571 = G.host3_6020; ({ const Value t91572[] = {TX(1002), n3_46371}; invoke(t91571, NM(2387), SITE(59265), t91572, uint32_t(2)); }); });
}
}
for (Walk t91573(({ const Value t91578 = ({ Value t91575; t91575 = ({ const Value t91576 = get(G.tour_6330, NM(1373), SITE(59266)); if (t91576.none()) goto L91574; ({ const Value t91577[] = {Value(0.0)}; invoke(t91576, NM(344), SITE(59267), t91577, uint32_t(1)); }); }); L91574: t91575; }); truthy(t91578) ? t91578 : Value(array()); })); t91573.next();) { Value n3_46372 = t91573.now();
{
if ((!G.airless_6052 && ((equal(get(n3_46372, NM(116), SITE(59268)), TX(633)) || equal(get(n3_46372, NM(116), SITE(59269)), TX(207))) || equal(get(n3_46372, NM(116), SITE(59270)), TX(1844))))) {
(void)({ const Value t91579 = G.host3_6020; ({ const Value t91580[] = {get(n3_46372, NM(116), SITE(59271)), n3_46372}; invoke(t91579, NM(2387), SITE(59272), t91580, uint32_t(2)); }); });
}
if ((!equal(get(n3_46372, NM(116), SITE(59273)), TX(633)) && !equal(get(n3_46372, NM(116), SITE(59274)), TX(207)))) {
(void)({ const Value t91581 = G.station4_6023; ({ const Value t91582[] = {n3_46372}; invoke(t91581, NM(1337), SITE(59275), t91582, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_6330, NM(1015), SITE(59276)))) {
(void)({ const Value t91583 = G.station4_6023; ({ const Value t91584[] = {get(G.tour_6330, NM(1015), SITE(59277)), get(G.tour_6330, NM(122), SITE(59278))}; invoke(t91583, NM(1015), SITE(59279), t91584, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6023, NM(387), SITE(59280)))) {
{
(void)({ const double t91585 = 0.0; set(G.station4_6023, NM(387), Value(t91585), SITE(59281)); t91585; });
(void)({ const Value t91586 = G.host3_6020; ({ const Value t91587[] = {TX(2804), made(SHAPE(1096), {Value(83.0), Value(0.0)})}; invoke(t91586, NM(2387), SITE(59282), t91587, uint32_t(2)); }); });
}
}
(void)({ const Value t91588 = G.station4_6023; ({ const Value t91589[] = {made(SHAPE(830), {Value(true)})}; invoke(t91588, NM(2067), SITE(59283), t91589, uint32_t(1)); }); });
}
}
{
bool road6_46373 = equal(get(G.S36_6039, NM(1158), SITE(59284)), TX(2859)); double off3_46374 = (road6_46373 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t91594 = ({ const Value t91593 = ({ Value t91591; t91591 = ({ const Value t91592 = get(G.tour_6330, NM(1032), SITE(59285)); if (t91592.none()) goto L91590; get(t91592, NM(706), SITE(59286)); }); L91590: t91591; }); truthy(t91593) ? t91593 : Value(0.0); }); (num(t91594) / num(get(G.STOP_813, NM(706), SITE(59287)))); }))))) / 20.0) : 0.0); bool foot8_46375 = ((road6_46373 && !!truthy(get(G.tour_6330, NM(581), SITE(59288)))) || ((equal(get(G.S36_6039, NM(1158), SITE(59289)), TX(39)) && !!truthy(({ Value t91596; t91596 = ({ const Value t91597 = get(G.strip4_6031, NM(2067), SITE(59290)); if (t91597.none()) goto L91595; get(t91597, NM(1692), SITE(59291)); }); L91595: t91596; }))) && !truthy(get(get(G.strip4_6031, NM(2067), SITE(59292)), NM(1014), SITE(59293)))));
if ((!(off3_46374 == G.aside5_6050) || !(foot8_46375 == G.afoot_6051))) {
{
(void)(G.aside5_6050 = off3_46374);
(void)(G.afoot_6051 = foot8_46375);
(void)f6382();
}
}
}
{
Value a2_46376 = (equal(get(G.S36_6039, NM(1158), SITE(59295)), TX(2859)) ? ({ const Value t91598 = get(G.station4_6023, NM(370), SITE(59294)); !t91598.none() ? t91598 : Value(1.0); }) : Value(1.0)); bool q2_46377 = ({ bool t91599 = G.airless_6052; !(t91599 == (equal(get(G.S36_6039, NM(1158), SITE(59296)), TX(2859)) && !!truthy(get(G.station4_6023, NM(1061), SITE(59297))))); });
if ((q2_46377 || (!equal(a2_46376, G.thin_6053) && ((std::fabs((num(a2_46376) - num(G.thin_6053))) > 0.07) || equal(a2_46376, Value(1.0)))))) {
{
if (q2_46377) {
(void)(G.airless_6052 = !G.airless_6052);
}
(void)(G.thin_6053 = ({ const Value t91600 = a2_46376; truthy(t91600) ? t91600 : Value(1.0); }));
(void)f6382();
}
}
}
if (((equal(get(G.S36_6039, NM(1158), SITE(59298)), TX(39)) && equal(get(t_46361, NM(1820), SITE(59299)), Value(2.0))) && less(({ const Value t91605 = ({ Value t91602; t91602 = ({ const Value t91604 = ({ const Value t91603 = get(G.strip4_6031, NM(2067), SITE(59300)); if (t91603.none()) goto L91601; get(t91603, NM(2476), SITE(59301)); }); if (t91604.none()) goto L91601; get(t91604, NM(649), SITE(59302)); }); L91601: t91602; }); truthy(t91605) ? t91605 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t91606 = G.stand7_6022; ({ const Value t91607[] = {TX(5087)}; invoke(t91606, NM(132), SITE(59303), t91607, uint32_t(1)); }); });
}
if (truthy(({ const Value t91608 = call(G.racing_6063, undefined, nullptr, uint32_t(0)); !truthy(t91608) ? t91608 : get(G.venue_6331, NM(151), SITE(59304)); }))) {
(void)({ const Value t91609 = G.pa_6021; ({ const Value t91610[] = {get(G.venue_6331, NM(50), SITE(59305))}; invoke(t91609, NM(54), SITE(59306), t91610, uint32_t(1)); }); });
}
(void)({ const Value t91611 = G.pa_6021; ({ const Value t91612[] = {({ const Value t91613 = call(G.racing_6063, undefined, nullptr, uint32_t(0)); !truthy(t91613) ? t91613 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }), G.welcome_6065}; invoke(t91611, NM(2477), SITE(59307), t91612, uint32_t(2)); }); });
if (truthy(({ const Value t91617 = ({ const Value t91616 = ({ const Value t91615 = ({ const Value t91614 = get(G.pa_6021, NM(725), SITE(59308)); !truthy(t91614) ? t91614 : get(G.pa_6021, NM(1958), SITE(59309)); }); !truthy(t91615) ? t91615 : call(G.racing_6063, undefined, nullptr, uint32_t(0)); }); !truthy(t91616) ? t91616 : Value(!truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); }); !truthy(t91617) ? t91617 : Value(less(get(G.S36_6039, NM(1488), SITE(59310)), Value(0.0), 1)); }))) {
{
(void)({ const bool t91618 = false; set(G.pa_6021, NM(725), Value(t91618), SITE(59311)); t91618; });
(void)call(G.welcome_6065, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t91619 = G.stand7_6022; ({ const Value t91620[] = {made(SHAPE(1113), {(truthy(({ const Value t91622 = ({ const Value t91621 = call(G.away2_6329, undefined, nullptr, uint32_t(0)); truthy(t91621) ? t91621 : Value(!truthy(get(G.S36_6039, NM(2406), SITE(59312)))); }); truthy(t91622) ? t91622 : Value(!truthy(call(G.racing_6063, undefined, nullptr, uint32_t(0)))); })) ? TX(2523) : TX(39))})}; invoke(t91619, NM(2067), SITE(59313), t91620, uint32_t(1)); }); });
(void)({ const Value t91623 = G.stand7_6022; ({ const Value t91624[] = {t_46361, Value(dt_46362), (truthy(({ const Value t91626 = get(G.S36_6039, NM(2411), SITE(59316)); !truthy(t91626) ? t91626 : Value(equal(get(t_46361, NM(1820), SITE(59317)), Value(2.0))); })) ? Value(({ Value t91625 = get(t_46361, NM(1819), SITE(59314)); (num(t91625) - num(get(f6392(t_46361), NM(1819), SITE(59315)))); })) : null)}; invoke(t91623, NM(2478), SITE(59318), t91624, uint32_t(3)); }); });
return undefined;
}
// live 2800
Value w6791(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value fuel2_47198 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value volt2_47200 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value press3_47199 = c.fn->held_()[6]; const Value SANS3_47206 = c.fn->held_()[7]; const Value SOFT9_47210 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10]; const Value U2_47203 = c.fn->held_()[11];  Value p_47991 = c[0]; Value S37_47992 = c[1]; Value D10_47993 = c[2]; Value v_47994 = c[3]; 
Value t_47995 = get(v_47994, NM(153), SITE(62516)); Value N8_47996 = TX(5693); Value hub2_47997 = TX(5304);
(void)({ const Value t95737 = listed({listed({({ const Value t95733[] = {t_47995}; call(water5_47197, undefined, t95733, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t95734[] = {t_47995, D10_47993}; call(fuel2_47198, undefined, t95734, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t95735[] = {t_47995}; call(oilP2_47195, undefined, t95735, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t95736[] = {t_47995}; call(volt2_47200, undefined, t95736, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t95738[] = {Value(function(w6792, "", 1, {clk2_47192, clamp54_47194, p_47991, N8_47996, self}, 2))}; invoke(t95737, NM(21), SITE(62517), t95738, uint32_t(1)); }); });
for (Walk t95739(get(self, NM(1191), SITE(62518))); t95739.next();) { const Value t95740 = listOf(t95739.now()); Value X_48005 = element(t95740, 0.0); Value y_48006 = element(t95740, 1.0);
{
(void)({ const Value t95741 = p_47991; ({ const Value t95742[] = {X_48005, y_48006, Value(6.0), hub2_47997}; invoke(t95741, NM(262), SITE(62519), t95742, uint32_t(4)); }); });
(void)({ const Value t95743 = p_47991; ({ const Value t95744[] = {X_48005, y_48006, Value(6.0), Value(0.7), TX(5694)}; invoke(t95743, NM(48), SITE(62520), t95744, uint32_t(5)); }); });
}
}
Value b_47998 = ({ const Value t95745[] = {({ const Value t95746[] = {t_47995, D10_47993}; call(press3_47199, undefined, t95746, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp54_47194, undefined, t95745, uint32_t(3)); });
{ double k_48007 = 0.0;
for (; (k_48007 < 8.0); (k_48007 = (k_48007 + 1.0))) {
{
Value w_48008 = ({ const Value t95748[] = {Value((210.0 - (7.6 * k_48007)))}; call(clk2_47192, undefined, t95748, uint32_t(1)); }); double c2_48009 = std::cos(num(w_48008)); double s2_48010 = std::sin(num(w_48008));
(void)({ const Value t95749 = p_47991; ({ const Value t95750[] = {(({ double t95751 = (num(b_47998) * 8.0); (t95751 > (k_48007 + 0.5)); }) ? TX(5293) : TX(5437)), Value(3.0), Value((58.0 + (c2_48009 * 48.5))), Value((2.0 + (s2_48010 * 48.5))), Value((58.0 + (c2_48009 * 44.5))), Value((2.0 + (s2_48010 * 44.5)))}; invoke(t95749, NM(49), SITE(62521), t95750, uint32_t(6)); }); });
}
} }
(void)({ const Value t95757 = listed({listed({TX(5569), ({ const Value t95752 = get(v_47994, NM(132), SITE(62522)); !truthy(t95752) ? t95752 : Value(!truthy(get(t_47995, NM(2391), SITE(62523)))); })}), listed({TX(5569), ({ const Value t95755 = ({ const Value t95753 = get(v_47994, NM(132), SITE(62524)); !truthy(t95753) ? t95753 : get(t_47995, NM(2391), SITE(62525)); }); !truthy(t95755) ? t95755 : Value(less(({ const Value t95754 = get(t_47995, NM(2541), SITE(62526)); truthy(t95754) ? t95754 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95756 = get(v_47994, NM(132), SITE(62527)); !truthy(t95756) ? t95756 : Value(!!truthy(get(t_47995, NM(2542), SITE(62528)))); })}), listed({TX(5569), Value(!!truthy(get(t_47995, NM(681), SITE(62529))))})}); ({ const Value t95758[] = {Value(function(w6793, "", 2, {p_47991}, 2))}; invoke(t95757, NM(21), SITE(62530), t95758, uint32_t(1)); }); });
(void)f6680(p_47991, get(v_47994, NM(1045), SITE(62531)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t95759 = p_47991; ({ const Value t95760[] = {get(v_47994, NM(38), SITE(62532)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t95761 = v_47994; ({ const Value t95762[] = {TX(5685), TX(5695)}; invoke(t95761, NM(269), SITE(62533), t95762, uint32_t(2)); }); }), ({ Obj* t95763 = object(2); copyInto(t95763, SANS3_47206); t95763->put(NM(2433), Value(15.0)); Value{t95763}; })}; invoke(t95759, NM(2582), SITE(62534), t95760, uint32_t(6)); }); });
for (Walk t95764(listed({listed({Value((-58.0)), ({ const Value t95766[] = {Value(((-132.0) + (264.0 * num(f6685(v_47994, f6681(D10_47993, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95766, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t95767 = p_47991; ({ const Value t95768[] = {S37_47992, get(v_47994, NM(0), SITE(62535))}; invoke(t95767, NM(1425), SITE(62536), t95768, uint32_t(2)); }); })})})); t95764.next();) { const Value t95765 = listOf(t95764.now()); Value X_48014 = element(t95765, 0.0); Value w_48015 = element(t95765, 1.0);
{
(void)({ const Value t95769 = p_47991; ({ const Value t95770[] = {X_48014, Value(2.0), w_48015, TX(5273), Value(51.0), Value(3.6), N8_47996, Value(0.0)}; invoke(t95769, NM(681), SITE(62537), t95770, uint32_t(8)); }); });
(void)({ const Value t95771 = p_47991; ({ const Value t95772[] = {X_48014, Value(2.0), Value(10.4), hub2_47997}; invoke(t95771, NM(262), SITE(62538), t95772, uint32_t(4)); }); });
(void)({ const Value t95773 = p_47991; ({ const Value t95774[] = {X_48014, Value(2.0), Value(10.4), Value(0.9), TX(5694)}; invoke(t95773, NM(48), SITE(62539), t95774, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4911
Value w6969(const Call& c) { (void)c;     Value q2_49071 = c[0]; Value i_49072 = c[1]; 
return Value((truthy(double(i32(num(i_49072)) & i32(1.0))) ? (num(q2_49071) * 0.945) : ((-40.0) + (num(add(q2_49071, Value(40.0))) * 0.945))));
}
// live 5500
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49293 = c[0]; Value S37_49294 = c[1]; Value D10_49295 = c[2]; Value v_49296 = c[3]; 
Value f3_49297 = ({ const Value t98845[] = {Value(({ Value t98846 = get(v_49296, NM(0), SITE(64443)); (num(t98846) / num(get(S37_49294, NM(251), SITE(64444)))); }))}; call(G.clamp2_128, undefined, t98845, uint32_t(1)); }); double R5_49298 = ({ Value t98847 = get(S37_49294, NM(24), SITE(64445)); (num(t98847) / num(get(S37_49294, NM(251), SITE(64446)))); }); Value t_49299 = get(v_49296, NM(153), SITE(64447));
(void)({ const Value t98848 = self; ({ const Value t98849[] = {p_49293, Value(0.0), Value(Jmin(num(f3_49297), R5_49298)), (truthy(get(v_49296, NM(88), SITE(64448))) ? TX(6087) : TX(383))}; invoke(t98848, NM(690), SITE(64449), t98849, uint32_t(4)); }); });
if (less(f3_49297, Value(R5_49298), 1)) {
(void)({ const Value t98850 = self; ({ const Value t98851[] = {p_49293, Value(R5_49298), f3_49297, TX(6088)}; invoke(t98850, NM(690), SITE(64450), t98851, uint32_t(4)); }); });
}
(void)({ const Value t98852[] = {p_49293, get(v_49296, NM(1045), SITE(64451)), Value(17.0), Value(14.0), Value(50.0), TX(383), Value(74.0), made(SHAPE(1223), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_165, undefined, t98852, uint32_t(8)); });
(void)({ const Value t98853 = p_49293; ({ const Value t98854[] = {get(v_49296, NM(2590), SITE(64452)), Value(27.0), Value(28.0), Value(9.5), TX(6084), made(SHAPE(1224), {TX(13), Value(1.0), Value(27.0)})}; invoke(t98853, NM(39), SITE(64453), t98854, uint32_t(6)); }); });
if (!truthy(get(p_49293, NM(1798), SITE(64454)))) {
(void)({ const Value t98855 = p_49293; ({ const Value t98856[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t98857 = v_49296; ({ const Value t98858[] = {TX(6089), TX(6090)}; invoke(t98857, NM(269), SITE(64455), t98858, uint32_t(2)); }); })}; invoke(t98855, NM(113), SITE(64456), t98856, uint32_t(6)); }); });
}
(void)({ const Value t98859 = p_49293; ({ const Value t98860[] = {get(v_49296, NM(38), SITE(64457)), Value(80.0), Value(13.5), Value(42.0), TX(383), made(SHAPE(1225), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t98859, NM(39), SITE(64458), t98860, uint32_t(6)); }); });
Value s2_49300 = ({ const Value t98861[] = {Value((std::fabs(num(({ const Value t98862 = get(t_49299, NM(2072), SITE(64459)); truthy(t98862) ? t98862 : Value(0.0); }))) / 0.3))}; call(G.clamp2_128, undefined, t98861, uint32_t(1)); });
(void)({ const Value t98863 = p_49293; ({ const Value t98864[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_49300)))), Value(7.0), (less(s2_49300, Value(0.66), 1) ? TX(6088) : (less(s2_49300, Value(0.4), 1) ? TX(6091) : TX(6092)))}; invoke(t98863, NM(245), SITE(64460), t98864, uint32_t(5)); }); });
(void)({ const Value t98865 = p_49293; ({ const Value t98866[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t98867[] = {({ const Value t98868 = get(t_49299, NM(722), SITE(64461)); truthy(t98868) ? t98868 : Value(0.0); })}; call(G.clamp2_128, undefined, t98867, uint32_t(1)); })))), Value(7.0), TX(6093)}; invoke(t98865, NM(245), SITE(64462), t98866, uint32_t(5)); }); });
(void)({ const Value t98869 = p_49293; ({ const Value t98870[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(383), get(v_49296, NM(272), SITE(64463)), TX(5938)}; invoke(t98869, NM(287), SITE(64464), t98870, uint32_t(6)); }); });
for (Walk t98871(listed({listed({Value((-129.0)), Value((-34.0)), TX(6079), Value(equal(get(v_49296, NM(38), SITE(64465)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6091), get(t_49299, NM(2611), SITE(64466))}), listed({Value((-129.0)), Value(18.0), TX(6091), get(t_49299, NM(1724), SITE(64467))}), listed({Value(129.0), Value((-34.0)), TX(6078), Value(less(get(t_49299, NM(2541), SITE(64468)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6078), Value(less(get(t_49299, NM(2540), SITE(64469)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6091), Value(less(get(t_49299, NM(2447), SITE(64470)), Value(1.5), 0))})})); t98871.next();) { const Value t98872 = listOf(t98871.now()); Value px3_49301 = element(t98872, 0.0); Value py2_49302 = element(t98872, 1.0); Value c2_49303 = element(t98872, 2.0); Value on13_49304 = element(t98872, 3.0);
(void)({ const Value t98873 = p_49293; ({ const Value t98874[] = {px3_49301, py2_49302, Value(5.0), (truthy(({ const Value t98876 = get(v_49296, NM(132), SITE(64471)); !truthy(t98876) ? t98876 : ({ const Value t98875 = on13_49304; truthy(t98875) ? t98875 : get(v_49296, NM(231), SITE(64472)); }); })) ? c2_49303 : TX(6094))}; invoke(t98873, NM(262), SITE(64473), t98874, uint32_t(4)); }); });
}
return undefined;
}
// X 5555
Value w7011(const Call& c) { (void)c;     Value f3_49318 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_49318))));
}
// live 5561
Value w7014(const Call& c) { (void)c; Value self = c.self;    Value p_49323 = c[0]; Value S37_49324 = c[1]; Value D10_49325 = c[2]; Value v_49326 = c[3]; 
(void)({ const Value t98952 = TX(6105); set(get(p_49323, NM(7), SITE(64517)), NM(27), t98952, SITE(64518)); t98952; });
{ double i_49327 = 0.0;
for (; (i_49327 < 40.0); (i_49327 = (i_49327 + 1.0))) {
if (truthy(({ const Value t98954 = v_49326; ({ const Value t98955[] = {Value(({ double t98956 = ((i_49327 + 0.5) / 40.0); (t98956 * num(get(S37_49324, NM(251), SITE(64519)))); }))}; invoke(t98954, NM(225), SITE(64520), t98955, uint32_t(1)); }); }))) {
{
Value u_49328 = ({ const Value t98957 = self; ({ const Value t98958[] = {Value((i_49327 / 40.0))}; invoke(t98957, NM(664), SITE(64521), t98958, uint32_t(1)); }); });
(void)({ const Value t98959 = get(p_49323, NM(7), SITE(64522)); ({ const Value t98960[] = {({ const Value t98961 = self; ({ const Value t98962[] = {Value((i_49327 / 40.0))}; invoke(t98961, NM(114), SITE(64523), t98962, uint32_t(1)); }); }), add(Value(10.0), u_49328), Value(3.4), Value((36.0 - num(u_49328)))}; invoke(t98959, NM(46), SITE(64524), t98960, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t98963 = p_49323; ({ const Value t98964[] = {get(v_49326, NM(38), SITE(64525)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t98965 = v_49326; ({ const Value t98966[] = {TX(6105), TX(6106)}; invoke(t98965, NM(269), SITE(64526), t98966, uint32_t(2)); }); }), TX(6107), made(SHAPE(1166), {Value(20.0)})}; invoke(t98963, NM(2589), SITE(64527), t98964, uint32_t(7)); }); });
(void)({ const Value t98967 = p_49323; ({ const Value t98968[] = {get(v_49326, NM(1045), SITE(64528)), Value(4.0), Value((-32.0)), Value(24.0), TX(6105), TX(6107), made(SHAPE(1167), {Value(3.0), Value(50.0)})}; invoke(t98967, NM(2589), SITE(64529), t98968, uint32_t(7)); }); });
return undefined;
}
// function 7015
Value w7158(const Call& c) { (void)c;      
return null;
}
// on 7498
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value p_50318 = c[0]; Value v_50319 = c[1]; 
(void)f8(p_50318, 0.0, 0.0, 5.0, ({ Value t101594 = get(v_50319, NM(1045), SITE(66622)); (num(t101594) / num(get(v_50319, NM(2625), SITE(66623)))); }), TX(383), TX(6447));
(void)({ const Value t101595 = p_50318; ({ const Value t101596[] = {get(v_50319, NM(1045), SITE(66624)), Value(0.0), Value(0.1), Value(2.2), TX(383)}; invoke(t101595, NM(2508), SITE(66625), t101596, uint32_t(5)); }); });
(void)({ const Value t101597 = p_50318; ({ const Value t101598[] = {get(G.U_21, NM(146), SITE(66626)), Value(0.0), Value(2.7), Value(1.05), TX(5956)}; invoke(t101597, NM(2626), SITE(66627), t101598, uint32_t(5)); }); });
return undefined;
}
// write 8139
Value w7295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50609 = c[0]; Value s2_50610 = c[1]; Value x_50611 = c[2]; Value y_50612 = c[3]; Value h4_50613 = c[4]; Value col_50614 = c[5]; Value st4_50615 = c[6]; 
if (({ double t102254 = (num(h4_50613) * num(get(p_50609, NM(2624), SITE(67248)))); (t102254 < (G.LEAST2_189 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t102255 = regex(TX(6496), ""); ({ const Value t102256[] = {s2_50610}; invoke(t102255, NM(231), SITE(67249), t102256, uint32_t(1)); }); }))) {
(void)({ const Value t102257 = p_50609; ({ const Value t102258[] = {s2_50610, x_50611, y_50612, h4_50613, col_50614, st4_50615}; invoke(t102257, NM(2582), SITE(67250), t102258, uint32_t(6)); }); });
} else {
(void)({ const Value t102259 = p_50609; ({ const Value t102260[] = {s2_50610, x_50611, y_50612, h4_50613, col_50614}; invoke(t102259, NM(2626), SITE(67251), t102260, uint32_t(5)); }); });
}
(void)({ const Value t102261 = get(self, NM(1234), SITE(67252)); ({ const Value t102262[] = {listed({get(self, NM(54), SITE(67253)), s2_50610, x_50611, y_50612, Value((num(h4_50613) * num(get(p_50609, NM(2624), SITE(67254)))))})}; invoke(t102261, NM(2), SITE(67255), t102262, uint32_t(1)); }); });
return Value(true);
}
// lcd 8212
Value w7301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50687 = c[0]; Value c2_50688 = c[1]; Value ink2_50689 = c[2]; Value on13_50690 = c[3]; 
const Value t102397 = c2_50688; needObject(t102397); Value X_50691 = get(t102397, NM(7), SITE(67364)); Value Y_50692 = get(t102397, NM(271), SITE(67365)); Value w_50693 = get(t102397, NM(4), SITE(67366)); Value h4_50694 = get(t102397, NM(203), SITE(67367));
(void)({ const Value t102398 = p_50687; ({ const Value t102399[] = {Value((num(X_50691) - (num(w_50693) / 2.0))), Value((num(Y_50692) - (num(h4_50694) / 2.0))), w_50693, h4_50694, Value(0.3), (truthy(get(c2_50688, NM(225), SITE(67371))) ? ({ const Value t102400[] = {get(c2_50688, NM(386), SITE(67368))}; call(ink2_50689, undefined, t102400, uint32_t(1)); }) : (truthy(on13_50690) ? ({ const Value t102401[] = {get(c2_50688, NM(386), SITE(67369)), get(c2_50688, NM(2633), SITE(67370))}; call(ink2_50689, undefined, t102401, uint32_t(2)); }) : ({ const Value t102402[] = {TX(6509)}; call(ink2_50689, undefined, t102402, uint32_t(1)); })))}; invoke(t102398, NM(113), SITE(67372), t102399, uint32_t(6)); }); });
(void)({ Value t102405 = get(p_50687, NM(7), SITE(67373)); ({ const Value t102404 = ({ const Value t102403[] = {TX(5253)}; call(ink2_50689, undefined, t102403, uint32_t(1)); }); set(t102405, NM(179), t102404, SITE(67374)); t102404; }); });
(void)({ const double t102406 = 0.2; set(get(p_50687, NM(7), SITE(67375)), NM(183), Value(t102406), SITE(67376)); t102406; });
(void)({ const Value t102407 = get(p_50687, NM(7), SITE(67377)); invoke(t102407, NM(184), SITE(67378), nullptr, uint32_t(0)); });
(void)({ const Value t102411 = (truthy(get(c2_50688, NM(225), SITE(67381))) ? ({ const Value t102408[] = {({ const Value t102409[] = {get(c2_50688, NM(225), SITE(67379))}; call(G.rgb_184, undefined, t102409, uint32_t(1)); })}; call(G.css_185, undefined, t102408, uint32_t(1)); }) : ({ const Value t102410[] = {get(c2_50688, NM(2637), SITE(67380))}; call(ink2_50689, undefined, t102410, uint32_t(1)); })); set(c2_50688, NM(194), t102411, SITE(67382)); t102411; });
return undefined;
}
// off 8775
Value w7374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103226 = 0.0; set(self, NM(153), Value(t103226), SITE(68210)); t103226; });
(void)({ const double t103227 = 0.0; set(self, NM(164), Value(t103227), SITE(68211)); t103227; });
(void)({ const double t103228 = 0.0; set(self, NM(1552), Value(t103228), SITE(68212)); t103228; });
(void)({ const bool t103229 = false; set(self, NM(585), Value(t103229), SITE(68213)); t103229; });
(void)({ const double t103230 = 0.0; set(self, NM(553), Value(t103230), SITE(68214)); t103230; });
(void)({ const Value t103231 = TX(2); set(self, NM(39), t103231, SITE(68215)); t103231; });
return undefined;
}
// function 12657
Value w7637(const Call& c) { (void)c;   const Value l_52258 = c.fn->held_()[0]; const Value g_52259 = c.fn->held_()[1]; const Value go4_52255 = c.fn->held_()[2]; const double up6_52257 = num(c.fn->held_()[3]);  Value j_52260 = c[0]; 
Value a2_52261 = element(l_52258, j_52260); Value b_52262 = element(g_52259, j_52260); Value m3_52263 = ({ const Value t105739 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t105740[] = {Value(function(w7638, "", 1, {a2_52261, b_52262, go4_52255}, 2))}; invoke(t105739, NM(16), SITE(70058), t105740, uint32_t(1)); }); }); Value n3_52264 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t105741 = m3_52263; ({ const Value t105742[] = {Value(function(w7639, "", 2, {n3_52264, Value(up6_52257)}, 2))}; invoke(t105741, NM(16), SITE(70059), t105742, uint32_t(1)); }); });
}
// function 12694
Value w7652(const Call& c) { (void)c;     Value q3_52353 = c[0]; 
return Value((truthy(get(q3_52353, NM(1700), SITE(70211))) ? 1.0 : 0.0));
}
// draw 13018
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52472 = c[0]; Value r_52473 = c[1]; Value s2_52474 = c[2]; 
for (Walk t106152(listed({Value(9.0), Value(37.0)})); t106152.next();) { Value a2_52475 = t106152.now();
{
(void)({ const Value t106153 = P15_52472; ({ const Value t106154[] = {a2_52475, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_546}; invoke(t106153, NM(285), SITE(70338), t106154, uint32_t(5)); }); });
(void)({ const Value t106155[] = {P15_52472, a2_52475, Value(39.0), Value(6.4), Value(9.0), G.LEAD_551}; call(G.tri_556, undefined, t106155, uint32_t(6)); });
(void)({ const Value t106156[] = {P15_52472, add(a2_52475, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_52474, a2_52475), Value(0.2)}; call(G.win_557, undefined, t106156, uint32_t(9)); });
}
}
(void)({ const Value t106157 = P15_52472; ({ const Value t106158[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_546}; invoke(t106157, NM(113), SITE(70339), t106158, uint32_t(5)); }); });
(void)({ const Value t106159 = P15_52472; ({ const Value t106160[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_546}; invoke(t106159, NM(113), SITE(70340), t106160, uint32_t(5)); }); });
(void)({ const Value t106161[] = {P15_52472, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_52474}; call(G.win_557, undefined, t106161, uint32_t(8)); });
(void)({ const Value t106162 = P15_52472; ({ const Value t106163[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t106164 = P15_52472; ({ const Value t106165[] = {G.LEAD_551}; invoke(t106164, NM(279), SITE(70341), t106165, uint32_t(1)); }); })}; invoke(t106162, NM(275), SITE(70342), t106163, uint32_t(2)); }); });
(void)({ const Value t106166[] = {P15_52472, Value(26.0), Value(44.5)}; call(G.cross_558, undefined, t106166, uint32_t(3)); });
(void)({ const Value t106167[] = {P15_52472, Value(0.0), Value(17.0), Value(16.0), G.TUFF_546, G.LEAD_551, add(s2_52474, Value(1.0))}; call(G.apse_560, undefined, t106167, uint32_t(7)); });
(void)({ const Value t106168[] = {P15_52472, Value(35.0), Value(17.0), Value(16.0), G.TUFF_546, G.LEAD_551, add(s2_52474, Value(2.0))}; call(G.apse_560, undefined, t106168, uint32_t(7)); });
(void)({ const Value t106169 = P15_52472; ({ const Value t106170[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_546}; invoke(t106169, NM(285), SITE(70343), t106170, uint32_t(5)); }); });
(void)({ const Value t106171 = P15_52472; ({ const Value t106172[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t106173 = P15_52472; ({ const Value t106174[] = {G.LEAD_551}; invoke(t106173, NM(279), SITE(70344), t106174, uint32_t(1)); }); })}; invoke(t106171, NM(275), SITE(70345), t106172, uint32_t(2)); }); });
(void)({ const Value t106175[] = {P15_52472, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_52474, Value(3.0))}; call(G.win_557, undefined, t106175, uint32_t(8)); });
(void)({ const Value t106176 = P15_52472; ({ const Value t106177[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52472, NM(265), SITE(70346))))))}; invoke(t106176, NM(276), SITE(70347), t106177, uint32_t(3)); }); });
return undefined;
}
// function 14101
Value w7804(const Call& c) { (void)c;   const Value c2_53001 = c.fn->held_()[0]; const Value Q6_53027 = c.fn->held_()[1];  const Value t107634 = listOf(c[0]); Value x_53029 = element(t107634, 0.0); Value y2_53030 = element(t107634, 1.0); Value n3_53031 = c[1]; 
return ({ const Value t107635 = c2_53001; const Value t107636 = element(t107635, (truthy(n3_53031) ? TX(116) : TX(117))); ({ const Value t107637[] = {({ const Value t107638 = Q6_53027; ({ const Value t107639[] = {x_53029}; invoke(t107638, NM(114), SITE(71262), t107639, uint32_t(1)); }); }), ({ const Value t107640 = Q6_53027; ({ const Value t107641[] = {y2_53030}; invoke(t107640, NM(271), SITE(71263), t107641, uint32_t(1)); }); })}; call(t107636, t107635, t107637, uint32_t(2)); }); });
}
// near2 14515
Value w7857(const Call& c) { (void)c;     Value K_53306 = c[0]; 
return ({ const Value t108454 = global(NM(51), SITE(71742)); ({ const Value t108455[] = {Value(function(w7858, "", 1, {K_53306}, 2)), made(SHAPE(529), {Value(function(w7859, "sun", 1, {K_53306}, 2))})}; invoke(t108454, NM(454), SITE(71743), t108455, uint32_t(2)); }); });
}
// woodpile 15518
Value w7938(const Call& c) { Globals& G = *now_; (void)c;     Value K_53766 = c[0]; Value q2_53767 = c[1]; Value T5_53768 = c[2]; 
const Value t109596 = K_53766; needObject(t109596); Value c2_53769 = get(t109596, NM(160), SITE(72558)); const Value t109597 = T5_53768; needObject(t109597); Value x_53770 = get(t109597, NM(7), SITE(72559)); Value y_53771 = get(t109597, NM(8), SITE(72560)); Value m3_53772 = get(t109597, NM(265), SITE(72561)); Value fill_53773 = get(t109597, NM(182), SITE(72562)); Value ink2_53774 = get(t109597, NM(269), SITE(72563)); double w_53775 = (3.0 + (2.4 * num(({ const Value t109598 = T5_53768; ({ const Value t109599[] = {Value(1.0)}; invoke(t109598, NM(158), SITE(72564), t109599, uint32_t(1)); }); }))));
(void)({ const Value t109600 = T5_53768; ({ const Value t109601[] = {x_53770, y_53771, Value((w_53775 * 0.55))}; invoke(t109600, NM(341), SITE(72565), t109601, uint32_t(3)); }); });
(void)({ const Value t109603 = ({ const Value t109602[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_53773, undefined, t109602, uint32_t(1)); }); set(c2_53769, NM(27), t109603, SITE(72566)); t109603; });
(void)({ const Value t109604 = c2_53769; invoke(t109604, NM(180), SITE(72567), nullptr, uint32_t(0)); });
(void)({ const Value t109605 = c2_53769; ({ const Value t109606[] = {Value((num(x_53770) - ((w_53775 / 2.0) * num(m3_53772)))), y_53771}; invoke(t109605, NM(187), SITE(72568), t109606, uint32_t(2)); }); });
(void)({ const Value t109607 = c2_53769; ({ const Value t109608[] = {Value((num(x_53770) - ((w_53775 / 2.0) * num(m3_53772)))), Value((num(y_53771) - (1.52 * num(m3_53772))))}; invoke(t109607, NM(186), SITE(72569), t109608, uint32_t(2)); }); });
(void)({ const Value t109609 = c2_53769; ({ const Value t109610[] = {add(x_53770, Value(((w_53775 / 2.0) * num(m3_53772)))), Value((num(y_53771) - (1.7 * num(m3_53772))))}; invoke(t109609, NM(186), SITE(72570), t109610, uint32_t(2)); }); });
(void)({ const Value t109611 = c2_53769; ({ const Value t109612[] = {add(x_53770, Value(((w_53775 / 2.0) * num(m3_53772)))), y_53771}; invoke(t109611, NM(186), SITE(72571), t109612, uint32_t(2)); }); });
(void)({ const Value t109613 = c2_53769; invoke(t109613, NM(182), SITE(72572), nullptr, uint32_t(0)); });
(void)({ const Value t109615 = ({ const Value t109614[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_53773, undefined, t109614, uint32_t(1)); }); set(c2_53769, NM(27), t109615, SITE(72573)); t109615; });
(void)({ const Value t109616 = ink2_53774; set(c2_53769, NM(179), t109616, SITE(72574)); t109616; });
(void)({ const double t109617 = 0.5; set(c2_53769, NM(183), Value(t109617), SITE(72575)); t109617; });
{ double b_53776 = 0.0;
for (; (b_53776 < 5.0); (b_53776 = (b_53776 + 1.0))) {
{ double e_53777 = 0.0;
for (; (e_53777 < ((w_53775 / 0.3) - 1.35)); (e_53777 = (e_53777 + 1.0))) {
{
(void)({ const Value t109620 = c2_53769; invoke(t109620, NM(180), SITE(72576), nullptr, uint32_t(0)); });
(void)({ const Value t109621 = c2_53769; ({ const Value t109622[] = {add(x_53770, Value((({ double t109623 = ((((-w_53775) / 2.0) + 0.17) + (e_53777 * 0.3)); (t109623 + (double(i32(b_53776) & i32(1.0)) * 0.12)); }) * num(m3_53772)))), Value((num(y_53771) - ((0.16 + (b_53776 * 0.28)) * num(m3_53772)))), Value((0.13 * num(m3_53772))), Value(0.0), Value(G.TAU11_676)}; invoke(t109621, NM(196), SITE(72577), t109622, uint32_t(5)); }); });
(void)({ const Value t109624 = c2_53769; invoke(t109624, NM(182), SITE(72578), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t109626 = ({ const Value t109625[] = {(less(get(K_53766, NM(358), SITE(72579)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_53773, undefined, t109625, uint32_t(1)); }); set(c2_53769, NM(27), t109626, SITE(72580)); t109626; });
(void)({ const Value t109627 = c2_53769; invoke(t109627, NM(180), SITE(72581), nullptr, uint32_t(0)); });
(void)({ const Value t109628 = c2_53769; ({ const Value t109629[] = {Value((num(x_53770) - (((w_53775 / 2.0) + 0.3) * num(m3_53772)))), Value((num(y_53771) - (1.5 * num(m3_53772))))}; invoke(t109628, NM(187), SITE(72582), t109629, uint32_t(2)); }); });
(void)({ const Value t109630 = c2_53769; ({ const Value t109631[] = {add(x_53770, Value((((w_53775 / 2.0) + 0.3) * num(m3_53772)))), Value((num(y_53771) - (1.7 * num(m3_53772))))}; invoke(t109630, NM(186), SITE(72583), t109631, uint32_t(2)); }); });
(void)({ const Value t109632 = c2_53769; ({ const Value t109633[] = {add(x_53770, Value((((w_53775 / 2.0) + 0.3) * num(m3_53772)))), Value((num(y_53771) - (1.86 * num(m3_53772))))}; invoke(t109632, NM(186), SITE(72584), t109633, uint32_t(2)); }); });
(void)({ const Value t109634 = c2_53769; ({ const Value t109635[] = {Value((num(x_53770) - (((w_53775 / 2.0) + 0.3) * num(m3_53772)))), Value((num(y_53771) - (1.68 * num(m3_53772))))}; invoke(t109634, NM(186), SITE(72585), t109635, uint32_t(2)); }); });
(void)({ const Value t109636 = c2_53769; invoke(t109636, NM(185), SITE(72586), nullptr, uint32_t(0)); });
(void)({ const Value t109637 = c2_53769; invoke(t109637, NM(182), SITE(72587), nullptr, uint32_t(0)); });
(void)({ const double t109638 = 0.8; set(c2_53769, NM(183), Value(t109638), SITE(72588)); t109638; });
(void)({ const Value t109639 = c2_53769; invoke(t109639, NM(184), SITE(72589), nullptr, uint32_t(0)); });
return undefined;
}
// skiers 15930
Value w7959(const Call& c) { Globals& G = *now_; (void)c;     Value K_53959 = c[0]; Value q2_53960 = c[1]; Value T5_53961 = c[2]; 
{ double j_53962 = 0.0;
for (; (j_53962 < 3.0); (j_53962 = (j_53962 + 1.0))) {
{
Value a2_53963 = ({ const Value t110347[] = {K_53959, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t110348 = T5_53961; ({ const Value t110349[] = {Value(1.0)}; invoke(t110348, NM(158), SITE(73134), t110349, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110347, uint32_t(5)); });
(void)({ const Value t110350 = K_53959; ({ const Value t110351[] = {Value(({ Value t110354 = ({ Value t110352 = get(q2_53960, NM(78), SITE(73135)); add(t110352, get(a2_53963, NM(7), SITE(73136))); }); (num(t110354) - (({ Value t110353 = get(a2_53963, NM(145), SITE(73137)); (num(t110353) * j_53962); }) * 1.5)); })), get(q2_53960, NM(139), SITE(73138)), ({ Obj* t110355 = object(7); copyInto(t110355, ({ const Value t110356 = K_53959; ({ const Value t110357[] = {({ Value t110358 = get(q2_53960, NM(141), SITE(73139)); add(t110358, Value(j_53962)); })}; invoke(t110356, NM(379), SITE(73140), t110357, uint32_t(1)); }); })); t110355->put(NM(142), Value(({ double t110359 = ((num(get(a2_53963, NM(111), SITE(73141))) / 0.72) * M_PI); (t110359 + j_53962); }))); t110355->put(NM(58), TX(954)); t110355->put(NM(104), Value(3.0)); t110355->put(NM(105), ({ Value t110360 = G.HATS_693; element(t110360, j_53962); })); t110355->put(NM(145), get(a2_53963, NM(145), SITE(73142))); t110355->put(NM(164), Value(((j_53962 == 2.0) ? 0.7 : 1.0))); Value{t110355}; })}; invoke(t110350, NM(157), SITE(73143), t110351, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 17735
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54844 = c.fn->held_()[0]; const Value T5_54846 = c.fn->held_()[1]; const Value g_54847 = c.fn->held_()[2]; const Value i_54845 = c.fn->held_()[3];   
return ({ const Value t113223[] = {f139(K_54844, T5_54846, made(SHAPE(1338), {Value((num(g_54847) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_54845, NM(137), SITE(74960))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_463}; call(G.kirk_721, undefined, t113223, uint32_t(4)); });
}
// slab 18016
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55072 = c[0]; Value r_55073 = c[1]; Value s2_55074 = c[2]; 
{ double e_55075 = 0.0;
for (; ({ double t113688 = e_55075; (t113688 < (1.0 + double(i32((num(({ const Value t113687[] = {Value(2.0)}; call(r_55073, undefined, t113687, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_55075 = (e_55075 + 1.0))) {
{
double a2_55076 = ((-22.0) + (e_55075 * 24.0)); double f3_55077 = (6.0 + double(i32((num(({ const Value t113689[] = {s2_55074, Value(e_55075)}; call(G.hash_260, undefined, t113689, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_55078 = (16.0 + (5.0 * num(({ const Value t113690[] = {s2_55074, Value(e_55075), Value(1.0)}; call(G.hash_260, undefined, t113690, uint32_t(3)); }))));
(void)({ const Value t113691 = P15_55072; ({ const Value t113692[] = {Value(a2_55076), Value((-1.0)), Value(w_55078), Value(((f3_55077 * 2.9) + 2.0)), ({ Value t113694 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t113694, double(i32((num(({ const Value t113693[] = {s2_55074, Value(e_55075), Value(2.0)}; call(G.hash_260, undefined, t113693, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t113691, NM(113), SITE(75232), t113692, uint32_t(5)); }); });
(void)({ const Value t113695 = P15_55072; ({ const Value t113696[] = {Value((a2_55076 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_55078 / 3.4)) | i32(0.0)))), Value(f3_55077), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_55074, Value((e_55075 * 3.0)))}; invoke(t113695, NM(284), SITE(75233), t113696, uint32_t(9)); }); });
(void)({ const Value t113697 = P15_55072; ({ const Value t113698[] = {Value((a2_55076 + (w_55078 * 0.4))), Value(((f3_55077 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t113697, NM(113), SITE(75234), t113698, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 18291
Value w8126(const Call& c) { (void)c;   const Value own9_55248 = c.fn->held_()[0];  Value q2_55251 = c[0]; 
return Value(!truthy(({ const Value t113999 = own9_55248; ({ const Value t114000[] = {q2_55251}; invoke(t113999, NM(306), SITE(75418), t114000, uint32_t(1)); }); })));
}
// dug 18617
Value w8145(const Call& c) { (void)c;     Value K_55311 = c[0]; 
return ({ const Value t114160 = get(({ Value t114158 = get(K_55311, NM(400), SITE(75533)); element(t114158, get(K_55311, NM(401), SITE(75534))); }), NM(402), SITE(75535)); truthy(t114160) ? t114160 : get(({ Value t114159 = get(K_55311, NM(400), SITE(75536)); element(t114159, get(K_55311, NM(403), SITE(75537))); }), NM(402), SITE(75538)); });
}
// racer 26378
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value i_56618 = c[0]; Value coat3_56619 = c[1]; Value bare6_56620 = c[2]; 
return ({ Obj* t116917 = object(4); t116917->put(NM(90), TX(6863)); t116917->put(NM(162), TX(6864)); t116917->put(NM(104), (truthy(bare6_56620) ? null : TX(504))); copyInto(t116917, ({ const Value t116918[] = {i_56618, coat3_56619}; call(G.dress_989, undefined, t116918, uint32_t(2)); })); Value{t116917}; });
}
// function 28952
Value w8531(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_56828 = c[0]; 
return ({ const Value t117441 = self; ({ const Value t117442[] = {q2_56828, Value(G.TAP_1059), TX(6881)}; invoke(t117441, NM(2753), SITE(77493), t117442, uint32_t(3)); }); });
}
// swing 31747
Value w8778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58115 = c[0]; 
return Value(Jmin(0.2, (({ double t120967 = std::fabs(num(({ const Value t120966 = ({ Value t120964; t120964 = ({ const Value t120965 = get(o_58115, NM(773), SITE(81140)); if (t120965.none()) goto L120963; get(t120965, NM(767), SITE(81141)); }); L120963: t120964; }); truthy(t120966) ? t120966 : Value(0.0); }))); (t120967 * num(get(o_58115, NM(59), SITE(81142)))); }) * 0.1)));
}
// flute 33171
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value t_58639 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t122691[] = {Value((num(t_58639) * 9.0))}; call(G.sin2_1192, undefined, t122691, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t122692[] = {Value((num(t_58639) * 2.0))}; call(G.sin2_1192, undefined, t122692, uint32_t(1)); }))))});
}
// sunbathe 33282
Value w8960(const Call& c) { (void)c;     Value t_58720 = c[0]; 
return made(SHAPE(1481), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// kerb 37434
Value w9049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59127 = c[0]; Value side7_59128 = c[1]; 
Value w_59129 = get(self, NM(4), SITE(83478)); Value c2_59130 = ({ const Value t123495 = w_59129; ({ const Value t123496[] = {X_59127}; invoke(t123495, NM(118), SITE(83479), t123496, uint32_t(1)); }); });
if (truthy(({ const Value t123500 = ({ const Value t123499 = ({ const Value t123498 = ({ const Value t123497 = get(w_59129, NM(123), SITE(83480)); truthy(t123497) ? t123497 : get(self, NM(351), SITE(83481)); }); truthy(t123498) ? t123498 : Value(!truthy(get(get(c2_59130, NM(121), SITE(83482)), NM(130), SITE(83483)))); }); truthy(t123499) ? t123499 : Value(((num(X_59127) - num(get(c2_59130, NM(129), SITE(83484)))) < 420.0)); }); truthy(t123500) ? t123500 : Value(((num(get(c2_59130, NM(76), SITE(83485))) - num(X_59127)) < 420.0)); }))) {
return Value(false);
}
Value q2_59131 = ({ const Value t123501 = w_59129; ({ const Value t123502[] = {X_59127}; invoke(t123501, NM(147), SITE(83486), t123502, uint32_t(1)); }); });
if (less(get(q2_59131, NM(535), SITE(83487)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t123503(({ const Value t123504 = w_59129; ({ const Value t123505[] = {Value((num(X_59127) - 300.0)), add(X_59127, Value(300.0))}; invoke(t123504, NM(75), SITE(83488), t123505, uint32_t(2)); }); })); t123503.next();) { Value i_59132 = t123503.now();
if (((((equal(get(i_59132, NM(57), SITE(83489)), TX(230)) && (std::fabs((num(get(i_59132, NM(78), SITE(83490))) - num(X_59127))) < 55.0)) || ((equal(get(i_59132, NM(57), SITE(83491)), TX(41)) || equal(get(i_59132, NM(57), SITE(83492)), TX(42))) && ({ double t123506 = std::fabs((num(get(i_59132, NM(78), SITE(83493))) - num(X_59127))); less(Value(t123506), add(get(G.STOP_813, NM(131), SITE(83494)), Value(45.0)), 0); }))) || (((equal(get(i_59132, NM(57), SITE(83495)), TX(65)) || equal(get(i_59132, NM(57), SITE(83496)), TX(48))) && less(X_59127, Value((num(get(i_59132, NM(78), SITE(83497))) - 40.0)), 1)) && less(X_59127, add(get(i_59132, NM(76), SITE(83498)), Value(40.0)), 0))) || (((equal(get(i_59132, NM(57), SITE(83499)), TX(204)) && less(get(i_59132, NM(139), SITE(83500)), Value(62.0), 0)) && less(side7_59128, Value(0.0), 0)) && (std::fabs((num(get(i_59132, NM(78), SITE(83501))) - num(X_59127))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// fits 37442
Value w9050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59133 = c[0]; Value side7_59134 = c[1]; 
Value w_59135 = get(self, NM(4), SITE(83502)); Value R5_59136 = ({ Value t123507 = get(G.BAY_1318, NM(371), SITE(83503)); add(t123507, get(G.BAY_1318, NM(362), SITE(83504))); }); Value c2_59137 = ({ const Value t123508 = w_59135; ({ const Value t123509[] = {X_59133}; invoke(t123508, NM(118), SITE(83505), t123509, uint32_t(1)); }); });
if (truthy(({ const Value t123515 = ({ const Value t123512 = ({ const Value t123511 = ({ const Value t123510 = get(w_59135, NM(123), SITE(83506)); truthy(t123510) ? t123510 : get(self, NM(351), SITE(83507)); }); truthy(t123511) ? t123511 : Value(((num(X_59133) - num(get(c2_59137, NM(129), SITE(83508)))) < 400.0)); }); truthy(t123512) ? t123512 : Value(((num(get(c2_59137, NM(76), SITE(83509))) - num(X_59133)) < 400.0)); }); truthy(t123515) ? t123515 : ({ const Value t123513 = self; ({ const Value t123514[] = {X_59133, side7_59134, add(R5_59136, Value(25.0))}; invoke(t123513, NM(410), SITE(83510), t123514, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_59138 = ({ const Value t123516 = w_59135; ({ const Value t123517[] = {X_59133}; invoke(t123516, NM(147), SITE(83511), t123517, uint32_t(1)); }); });
if (truthy(({ const Value t123522 = ({ const Value t123519 = ({ const bool t123518 = (less(get(q2_59138, NM(535), SITE(83512)), Value(0.02), 1) || less(get(q2_59138, NM(146), SITE(83513)), Value(2.1), 1)); t123518 ? Value(t123518) : get(get(c2_59137, NM(121), SITE(83514)), NM(130), SITE(83515)); }); truthy(t123519) ? t123519 : get(get(c2_59137, NM(121), SITE(83516)), NM(159), SITE(83517)); }); truthy(t123522) ? t123522 : Value((std::fabs(num(element(({ const Value t123520 = c2_59137; ({ const Value t123521[] = {Value((num(X_59133) - num(get(c2_59137, NM(129), SITE(83518)))))}; invoke(t123520, NM(465), SITE(83519), t123521, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t123523(({ const Value t123524 = w_59135; ({ const Value t123525[] = {Value((num(X_59133) - 300.0)), add(X_59133, Value(300.0))}; invoke(t123524, NM(75), SITE(83520), t123525, uint32_t(2)); }); })); t123523.next();) { Value i_59139 = t123523.now();
if ((((((((equal(get(i_59139, NM(57), SITE(83521)), TX(204)) && less(get(i_59139, NM(139), SITE(83522)), Value(130.0), 0)) || equal(get(i_59139, NM(57), SITE(83523)), TX(208))) && less(side7_59134, Value(0.0), 0)) && ({ double t123526 = std::fabs((num(get(i_59139, NM(78), SITE(83524))) - num(X_59133))); less(Value(t123526), add(R5_59136, Value(30.0)), 0); })) || ((((equal(get(i_59139, NM(57), SITE(83525)), TX(228)) || equal(get(i_59139, NM(57), SITE(83526)), TX(208))) || equal(get(i_59139, NM(57), SITE(83527)), TX(205))) || equal(get(i_59139, NM(57), SITE(83528)), TX(207))) && ({ double t123527 = std::fabs((num(get(i_59139, NM(78), SITE(83529))) - num(X_59133))); less(Value(t123527), add(R5_59136, Value(8.0)), 0); }))) || (equal(get(i_59139, NM(57), SITE(83530)), TX(65)) && ({ double t123528 = std::fabs(((num(get(i_59139, NM(78), SITE(83531))) - 45.0) - num(X_59133))); less(Value(t123528), add(R5_59136, Value(8.0)), 0); }))) || (equal(get(i_59139, NM(57), SITE(83532)), TX(48)) && ({ double t123529 = std::fabs(((num(get(i_59139, NM(78), SITE(83533))) - 130.0) - num(X_59133))); less(Value(t123529), add(R5_59136, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t123530(({ const Value t123531 = w_59135; ({ const Value t123532[] = {X_59133, add(X_59133, Value(2300.0))}; invoke(t123531, NM(75), SITE(83534), t123532, uint32_t(2)); }); })); t123530.next();) { Value i_59140 = t123530.now();
if (truthy(({ const Value t123534 = (equal(get(i_59140, NM(57), SITE(83537)), TX(41)) ? ({ const Value t123533[] = {get(w_59135, NM(79), SITE(83535))}; call(G.boardsOf_817, undefined, t123533, uint32_t(1)); }) : (equal(get(i_59140, NM(57), SITE(83536)), TX(42)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t123535[] = {Value(function(w9051, "", 1, {i_59140, X_59133, R5_59136}, 2))}; invoke(t123534, NM(56), SITE(83538), t123535, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t123536 = w_59135; ({ const Value t123537[] = {Value((num(X_59133) - 60.0)), add(X_59133, Value(460.0))}; invoke(t123536, NM(432), SITE(83539), t123537, uint32_t(2)); }); }), SITE(83540)))) {
return Value(false);
}
for (Walk t123538(listed({Value((-num(R5_59136))), Value(((-num(R5_59136)) / 2.0)), Value(0.0), Value((num(R5_59136) / 2.0)), R5_59136})); t123538.next();) { Value e_59142 = t123538.now();
{
Value s2_59143 = add(X_59133, e_59142); Value H6_59144 = ({ const Value t123539 = w_59135; ({ const Value t123540[] = {s2_59143}; invoke(t123539, NM(42), SITE(83541), t123540, uint32_t(1)); }); }); Value p_59145 = ({ const Value t123541 = w_59135; ({ const Value t123542[] = {s2_59143}; invoke(t123541, NM(147), SITE(83542), t123542, uint32_t(1)); }); });
if (truthy(({ const bool t123551 = (({ Value t123543 = get(p_59145, NM(50), SITE(83543)); !equal(t123543, get(q2_59138, NM(50), SITE(83544))); }) || (std::fabs(({ Value t123548 = ({ const Value t123544 = w_59135; ({ const Value t123545[] = {add(s2_59143, Value(5.0))}; invoke(t123544, NM(42), SITE(83545), t123545, uint32_t(1)); }); }); (num(t123548) - num(({ const Value t123546 = w_59135; ({ const Value t123547[] = {Value((num(s2_59143) - 5.0))}; invoke(t123546, NM(42), SITE(83546), t123547, uint32_t(1)); }); }))); })) > 0.7)); t123551 ? Value(t123551) : ({ const Value t123549 = self; ({ const Value t123550[] = {s2_59143, side7_59134}; invoke(t123549, NM(520), SITE(83547), t123550, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t123552(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t123552.next();) { const Value t123553 = listOf(t123552.now()); Value z_59146 = element(t123553, 0.0); Value up6_59147 = element(t123553, 1.0);
if (less(Value(std::fabs((num(H6_59144) - num(({ const Value t123554 = self; ({ const Value t123555[] = {s2_59143, z_59146, side7_59134}; invoke(t123554, NM(392), SITE(83548), t123555, uint32_t(3)); }); }))))), up6_59147, 1)) {
return Value(false);
}
}
for (Walk t123556(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t123556.next();) { Value d_59148 = t123556.now();
if (truthy(({ const Value t123557 = self; ({ const Value t123558[] = {Value(std::floor(({ Value t123559 = add(s2_59143, d_59148); (num(t123559) / G.STEP3_1321); }))), side7_59134}; invoke(t123557, NM(132), SITE(83549), t123558, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t123565 = less(side7_59134, Value(0.0), 0); !t123565 ? Value(t123565) : ({ Value t123561; t123561 = lengthOf(({ const Value t123562 = get(self, NM(79), SITE(83550)); const Value t123563 = get(t123562, NM(1394), SITE(83551)); if (t123563.none()) goto L123560; ({ const Value t123564[] = {Value(((num(X_59133) - num(R5_59136)) - 5.0)), add(add(X_59133, R5_59136), Value(5.0))}; call(t123563, t123562, t123564, uint32_t(2)); }); }), SITE(83552)); L123560: t123561; }); }))) {
return Value(false);
}
return Value(true);
}
// bay 37519
Value w9065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59199 = c[0]; Value side7_59200 = c[1]; 
for (Walk t123675(({ const Value t123676 = self; ({ const Value t123677[] = {s2_59199, add(s2_59199, Value(0.01)), side7_59200}; invoke(t123676, NM(1468), SITE(83614), t123677, uint32_t(3)); }); })); t123675.next();) { Value q2_59201 = t123675.now();
if (!truthy(get(q2_59201, NM(130), SITE(83615)))) {
return Value(({ Value t123683 = get(G.BAY_1318, NM(326), SITE(83616)); (num(t123683) * ({ Value t123682 = ({ const Value t123678[] = {s2_59199, get(q2_59201, NM(126), SITE(83617)), ({ Value t123679 = get(q2_59201, NM(126), SITE(83618)); add(t123679, get(G.BAY_1318, NM(362), SITE(83619))); })}; call(G.ease_259, undefined, t123678, uint32_t(3)); }); Jmin(num(t123682), (1.0 - num(({ const Value t123680[] = {s2_59199, Value(({ Value t123681 = get(q2_59201, NM(127), SITE(83620)); (num(t123681) - num(get(G.BAY_1318, NM(362), SITE(83621)))); })), get(q2_59201, NM(127), SITE(83622))}; call(G.ease_259, undefined, t123680, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// function 37844
Value w9110(const Call& c) { (void)c;     Value a2_59326 = c[0]; 
return get(a2_59326, NM(1119), SITE(83816));
}
// function 38656
Value w9167(const Call& c) { (void)c;     Value v_59617 = c[0]; 
return Value((num(v_59617) * 0.95));
}
// function 39224
Value w9197(const Call& c) { (void)c;     Value y_59760 = c[0]; 
return listed({listed({Value((-5.2)), y_59760}), listed({Value((-1.8)), y_59760})});
}
// function 40175
Value w9284(const Call& c) { (void)c;   const Value S37_60082 = c.fn->held_()[0]; const Value X_60087 = c.fn->held_()[1];  Value a2_60091 = c[0]; Value i_60092 = c[1]; 
return ({ const Value t126784 = a2_60091; ({ const Value t126785[] = {({ Value t126786 = get(S37_60082, NM(7), SITE(85933)); add(t126786, element(X_60087, i_60092)); }), ({ Value t126787 = get(S37_60082, NM(139), SITE(85934)); add(t126787, Value((less(i_60092, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t126784, NM(1062), SITE(85935), t126785, uint32_t(2)); }); });
}
// function 40184
Value w9286(const Call& c) { (void)c;   const Value S37_60082 = c.fn->held_()[0]; const Value o_60081 = c.fn->held_()[1];  Value a2_60096 = c[0]; 
const Value t126796 = listOf(({ const Value t126793 = S37_60082; ({ const Value t126794[] = {({ const Value t126795 = get(o_60081, NM(1104), SITE(85942)); truthy(t126795) ? t126795 : listed({listed({TX(1497), TX(1000)}), listed({TX(1341), TX(949)}), listed({TX(1342), ({ 0.0; undefined; })}), listed({TX(1197), ({ 0.0; undefined; })}), listed({TX(1497), TX(1000)})}); })}; invoke(t126793, NM(1063), SITE(85943), t126794, uint32_t(1)); }); })); Value p_60097 = element(t126796, 0.0); Value h4_60098 = element(t126796, 1.0);
return ({ const Value t126797 = a2_60096; ({ const Value t126798[] = {p_60097, ({ const Value t126799 = S37_60082; ({ const Value t126800[] = {Value(4.0), Value(9.0)}; invoke(t126799, NM(146), SITE(85944), t126800, uint32_t(2)); }); }), made(SHAPE(143), {h4_60098, (equal(h4_60098, TX(1000)) ? TX(1498) : ({ 0.0; undefined; }))})}; invoke(t126797, NM(1066), SITE(85945), t126798, uint32_t(3)); }); });
}
// function 45090
static Sleeper g9410(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60435 = c[0]; 
Value a2_60436 = ({ const Value t128952 = S37_60435; ({ const Value t128953[] = {({ const Value t128954 = S37_60435; ({ const Value t128955[] = {TX(996), TX(1219), TX(1240)}; invoke(t128954, NM(1063), SITE(87475), t128955, uint32_t(3)); }); })}; invoke(t128952, NM(1064), SITE(87476), t128953, uint32_t(1)); }); });
(void)({ const Value t128956 = TX(1314); set(a2_60436, NM(58), t128956, SITE(87477)); t128956; });
(void)(co_await Each{({ const Value t128957 = a2_60436; ({ const Value t128958[] = {get(S37_60435, NM(7), SITE(87478)), get(S37_60435, NM(139), SITE(87479)), made(SHAPE(229), {Value(1.0)})}; invoke(t128957, NM(1062), SITE(87480), t128958, uint32_t(3)); }); })});
Value f3_60437 = ({ const Value t128959 = S37_60435; ({ const Value t128960[] = {TX(1444), add(get(S37_60435, NM(7), SITE(87481)), Value(1.0)), get(S37_60435, NM(139), SITE(87482))}; invoke(t128959, NM(684), SITE(87483), t128960, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128961 = a2_60436; ({ const Value t128962[] = {TX(212), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128961, NM(1066), SITE(87484), t128962, uint32_t(3)); }); })});
(void)({ const Value t128963 = S37_60435; ({ const Value t128964[] = {TX(1315), Value((-24.0)), a2_60436}; invoke(t128963, NM(1048), SITE(87485), t128964, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128965 = a2_60436; ({ const Value t128966[] = {TX(1086), Value(3.0)}; invoke(t128965, NM(1066), SITE(87486), t128966, uint32_t(2)); }); })});
if (truthy(({ const Value t128967 = S37_60435; ({ const Value t128968[] = {Value(0.4)}; invoke(t128967, NM(254), SITE(87487), t128968, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128969 = a2_60436; ({ const Value t128970[] = {TX(1112), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t128969, NM(1066), SITE(87488), t128970, uint32_t(3)); }); })});
}
(void)({ const Value t128971 = TX(1314); set(a2_60436, NM(58), t128971, SITE(87489)); t128971; });
(void)(co_await Each{({ const Value t128972 = a2_60436; invoke(t128972, NM(581), SITE(87490), nullptr, uint32_t(0)); })});
(void)({ const bool t128973 = true; set(f3_60437, NM(1070), Value(t128973), SITE(87491)); t128973; });
co_return undefined;
}
Value w9410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step4 45927
static Sleeper g9431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_60530 = c[0]; Value z_60531 = c[1]; 
while (less(({ const Value t129269[] = {Value((num(get(a2_60530, NM(139), SITE(87738))) - num(z_60531)))}; call(G.abs7_1532, undefined, t129269, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_60532 = ({ const Value t129270[] = {({ const Value t129271[] = {Value((num(get(a2_60530, NM(139), SITE(87739))) - num(z_60531)))}; call(G.abs7_1532, undefined, t129271, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1530, undefined, t129270, uint32_t(2)); });
(void)({ const Value t129272 = a2_60530; const Value t129274 = get(t129272, NM(139), SITE(87740)); const Value t129275 = add(t129274, Value((Jsign((num(z_60531) - num(get(a2_60530, NM(139), SITE(87741))))) * num(q2_60532)))); set(t129272, NM(139), t129275, SITE(87742)); t129275; });
(void)({ const Value t129276 = a2_60530; ({ const Value t129277[] = {q2_60532, Value(0.9)}; invoke(t129276, NM(1785), SITE(87743), t129277, uint32_t(2)); }); });
}
}
(void)({ const Value t129278 = a2_60530; invoke(t129278, NM(553), SITE(87744), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46560
Value w9508(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60772 = c.fn->held_()[0];  Value a2_60776 = c[0]; Value b_60777 = c[1]; 
return Value(({ Value t130174 = ({ const Value t130172[] = {Value((num(get(a2_60776, NM(7), SITE(88566))) - num(x_60772)))}; call(G.abs7_1532, undefined, t130172, uint32_t(1)); }); (num(t130174) - num(({ const Value t130173[] = {Value((num(get(b_60777, NM(7), SITE(88567))) - num(x_60772)))}; call(G.abs7_1532, undefined, t130173, uint32_t(1)); }))); }));
}
// function 46736
Value w9550(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60885 = c.fn->held_()[0]; const Value h4_60889 = c.fn->held_()[1]; const Value z_60886 = c.fn->held_()[2];  Value b_60891 = c[0]; 
return Value(((({ Value t130498 = get(get(b_60891, NM(126), SITE(88892)), NM(142), SITE(88893)); equal(t130498, ({ 0.0; undefined; })); }) && ({ Value t130500 = ({ const Value t130499[] = {Value((num(get(get(b_60891, NM(126), SITE(88894)), NM(7), SITE(88895))) - num(x_60885)))}; call(G.abs7_1532, undefined, t130499, uint32_t(1)); }); less(t130500, add(get(b_60891, NM(4), SITE(88896)), h4_60889), 0); })) && ({ Value t130502 = ({ const Value t130501[] = {Value((num(get(get(b_60891, NM(126), SITE(88897)), NM(139), SITE(88898))) - num(z_60886)))}; call(G.abs7_1532, undefined, t130501, uint32_t(1)); }); less(t130502, add(get(b_60891, NM(248), SITE(88899)), Value(0.22)), 0); })));
}
// function 48765
Value w9718(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61878 = c.fn->held_()[0]; const double up6_61883 = num(c.fn->held_()[1]); const Value m3_61886 = c.fn->held_()[2];   
(void)({ const Value t132553 = get(K_61878, NM(160), SITE(90396)); invoke(t132553, NM(35), SITE(90397), nullptr, uint32_t(0)); });
(void)({ const double t132554 = up6_61883; set(get(K_61878, NM(160), SITE(90398)), NM(30), Value(t132554), SITE(90399)); t132554; });
(void)({ const Value t132555 = K_61878; ({ const Value t132556[] = {get(m3_61886, NM(114), SITE(90400)), get(m3_61886, NM(139), SITE(90401)), ({ const Value t132557[] = {m3_61886, K_61878}; call(G.herdsman_1589, undefined, t132557, uint32_t(2)); })}; invoke(t132555, NM(157), SITE(90402), t132556, uint32_t(3)); }); });
(void)({ const Value t132558 = get(K_61878, NM(160), SITE(90403)); invoke(t132558, NM(40), SITE(90404), nullptr, uint32_t(0)); });
return undefined;
}
// boxstand 48979
Value w9745(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1775;
}
// caliper 48981
Value w9747(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1774;
}
// wheel 49026
Value w9792(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_1772;
}
// function 49260
Value w9845(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_62070 = c.fn->held_()[0]; const Value j_62015 = c.fn->held_()[1]; Box* i_62074 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_62075 = c[0]; 
return ({ const Value t132958[] = {get(self, NM(137), SITE(90663)), add(Value(({ double t132959 = (G.SALT_1597 + 100.0); (t132959 + (num(e_62070) * 12.0)); })), q2_62075), j_62015, i_62074->v}; call(G.hash_260, undefined, t132958, uint32_t(4)); });
}
// function 49392
Value w9868(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_62019 = num(c.fn->held_()[0]); const Value on13_62045 = c.fn->held_()[1]; const double dry6_62210 = num(c.fn->held_()[2]); const Value free4_62027 = c.fn->held_()[3]; const Value N8_62020 = c.fn->held_()[4]; const Value near13_62028 = c.fn->held_()[5]; const Value far7_62029 = c.fn->held_()[6]; const Value pit3_62034 = c.fn->held_()[7];  Value h4_62211 = c[0]; 
double X_62212 = (S03_62019 + ({ Value t133197 = ({ const Value t133196[] = {Value(0.0)}; call(h4_62211, undefined, t133196, uint32_t(1)); }); (num(t133197) * G.CELL7_1594); })); double l_62213 = (6.0 + (20.0 * Jpow(num(({ const Value t133198[] = {Value(1.0)}; call(h4_62211, undefined, t133198, uint32_t(1)); })), 1.4))); double side7_62214 = (less(({ const Value t133199[] = {Value(2.0)}; call(h4_62211, undefined, t133199, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t133202 = f9854(Value(X_62212), Value((X_62212 + l_62213)), free4_62027, N8_62020); !truthy(t133202) ? t133202 : Value(!truthy(({ const Value t133200 = self; ({ const Value t133201[] = {Value(X_62212), Value((X_62212 + l_62213)), Value(side7_62214)}; invoke(t133200, NM(111), SITE(90704), t133201, uint32_t(3)); }); }))); }))) {
(void)({ double t133205 = (0.4 + (0.9 * num(({ const Value t133203[] = {Value(3.0)}; call(h4_62211, undefined, t133203, uint32_t(1)); })))); f9852(4.0, X_62212, l_62213, t133205, side7_62214, h4_62211, made(SHAPE(1573), {Value((0.75 + ((0.25 * num(({ const Value t133204[] = {Value(5.0)}; call(h4_62211, undefined, t133204, uint32_t(1)); }))) * dry6_62210)))}), near13_62028, far7_62029, pit3_62034); });
}
return undefined;
}
// function 50734
Value w9981(const Call& c) { (void)c;     const Value t134355 = listOf(c[0]); Value z_63065 = element(t134355, 0.0); Value gap3_63066 = element(t134355, 1.0); Value far7_63067 = element(t134355, 2.0); Value i_63068 = c[1]; 
return made(SHAPE(1596), {TX(1683), z_63065, gap3_63066, (truthy(far7_63067) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_63067) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_63067) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_63068});
}
// gusty 51852
Value w10037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63345 = c[0]; 
Value W9_63346 = get(self, NM(71), SITE(91978)); Value k_63347 = get(self, NM(1451), SITE(91979));
return Value(({ double t135409 = ({ Value t135405 = element(k_63347, 0.0); (num(t135405) * std::sin(({ Value t135404 = element(W9_63346, 0.0); (num(t135404) - ({ double t135403 = (num(x_63345) * num(element(G.GUSTS_1709, 0.0))); (t135403 / num(get(self, NM(362), SITE(91980)))); })); }))); }); (t135409 + ({ Value t135408 = element(k_63347, 1.0); (num(t135408) * std::sin(({ Value t135407 = element(W9_63346, 1.0); (num(t135407) - ({ double t135406 = (num(x_63345) * num(element(G.GUSTS_1709, 1.0))); (t135406 / num(get(self, NM(362), SITE(91981)))); })); }))); })); }));
}
// when 52223
Value w10057(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63484 = c[0]; 
return ({ const Value t135869[] = {get(q2_63484, NM(152), SITE(92366)), Value(0.7), Value(0.95)}; call(G.ease_259, undefined, t135869, uint32_t(3)); });
}
// garden 52632
Value w10101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63668 = c[0]; Value y_63669 = c[1]; Value x_63670 = c[2]; Value m3_63671 = c[3]; 
const Value t136493 = K_63668; needObject(t136493); Value c2_63672 = get(t136493, NM(160), SITE(92861)); Value here3_63673 = get(t136493, NM(151), SITE(92862)); Value L3_63674 = get(t136493, NM(192), SITE(92863)); Value time_63675 = get(t136493, NM(154), SITE(92864)); Value q2_63676 = ({ const Value t136496 = get(self, NM(726), SITE(92865)); truthy(t136496) ? t136496 : ({ const Value t136494 = self; ({ const Value t136495[] = {here3_63673}; invoke(t136494, NM(550), SITE(92866), t136495, uint32_t(1)); }); }); }); Value P15_63677 = Value(function(w10102, "P15", 2, {K_63668, y_63669, self}, 2)); Value at15_63678 = Value(function(w10103, "at15", 1, {K_63668, y_63669, self}, 2)); Value h4_63679 = get(y_63669, NM(203), SITE(92867)); Value st4_63680 = get(q2_63676, NM(152), SITE(92868)); bool west_63681 = equal(get(y_63669, NM(254), SITE(92869)), TX(1676)); bool plain11_63682 = (!equal(get(y_63669, NM(254), SITE(92870)), TX(36)) && !west_63681); double blow3_63683 = ({ double t136498 = (less(get(here3_63673, NM(302), SITE(92871)), Value(0.0), 1) ? (-1.0) : 1.0); (t136498 * num(({ const Value t136497[] = {Value((std::fabs(num(get(here3_63673, NM(302), SITE(92872)))) / 14.0))}; call(G.clamp4_256, undefined, t136497, uint32_t(1)); }))); });
(void)({ const Value t136500 = ({ const Value t136499 = TX(91); set(c2_63672, NM(178), t136499, SITE(92873)); t136499; }); set(c2_63672, NM(177), t136500, SITE(92874)); t136500; });
(void)({ const Value t136501 = get(K_63668, NM(269), SITE(92875)); set(c2_63672, NM(179), t136501, SITE(92876)); t136501; });
Value wh_63686 = ({ const Value t136502[] = {get(here3_63673, NM(995), SITE(92877)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t136502, uint32_t(3)); }); bool white2_63687 = less(wh_63686, Value(0.02), 1); Value snow2_63688 = ({ const Value t136503[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_63686}; call(P15_63677, undefined, t136503, uint32_t(2)); });
if (!plain11_63682) {
(void)f10104(Value((west_63681 ? (-7.0) : (-5.6))), Value(function(w10106, "", 0, {P15_63677, Value(west_63681), h4_63679, c2_63672, Value(white2_63687), snow2_63688, L3_63674, K_63668}, 2)), undefined, c2_63672, x_63670, m3_63671, at15_63678);
}
(void)f10104(Value(0.0), Value(function(w10107, "", 0, {c2_63672, Value(blow3_63683), wh_63686, q2_63676, L3_63674, h4_63679, time_63675, P15_63677, K_63668, st4_63680, self}, 2)), undefined, c2_63672, x_63670, m3_63671, at15_63678);
if (plain11_63682) {
return undefined;
}
Value fallen_63689 = ({ const Value t136504[] = {st4_63680, Value(0.26), Value(0.4)}; call(G.ease_259, undefined, t136504, uint32_t(3)); }); double side7_63690 = ((blow3_63683 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t136505(listed({Value(5.2), Value(7.4)})); t136505.next();) { Value X_63710 = t136505.now();
(void)({ Value t136507 = Value(function(w10108, "", 0, {st4_63680, h4_63679, X_63710, c2_63672, Value(side7_63690), P15_63677, self}, 2)); f10104(X_63710, t136507, Value(({ double t136506 = (1.0 - num(wh_63686)); (t136506 * f10105(0.55, 0.62, undefined, st4_63680)); })), c2_63672, x_63670, m3_63671, at15_63678); });
}
}
(void)f10104(Value(6.3), Value(function(w10109, "", 0, {P15_63677, c2_63672, Value(side7_63690), fallen_63689, st4_63680, Value(white2_63687), snow2_63688}, 2)), undefined, c2_63672, x_63670, m3_63671, at15_63678);
(void)({ Value t136510 = Value(function(w10110, "", 0, {c2_63672, here3_63673, L3_63674, st4_63680, P15_63677, h4_63679}, 2)); f10104(Value(6.3), t136510, Value(({ double t136509 = ({ double t136508 = (1.0 - num(wh_63686)); (t136508 * f10105(0.26, 0.34, undefined, st4_63680)); }); (t136509 * f10105(0.35, 0.6, get(q2_63676, NM(134), SITE(92878)), st4_63680)); })), c2_63672, x_63670, m3_63671, at15_63678); });
(void)f10104(Value(3.8), Value(function(w10111, "", 0, {Value(west_63681), c2_63672, Value(blow3_63683), time_63675, P15_63677, here3_63673, self}, 2)), undefined, c2_63672, x_63670, m3_63671, at15_63678);
(void)({ Value t136511 = Value(function(w10112, "", 0, {c2_63672, Value(side7_63690), st4_63680, P15_63677, Value(white2_63687), snow2_63688, self}, 2)); f10104(Value((west_63681 ? (-11.2) : (-8.1))), t136511, Value(f10105(0.44, 0.5, undefined, st4_63680)), c2_63672, x_63670, m3_63671, at15_63678); });
if (less(({ const Value t136512[] = {Value(5.0)}; call(h4_63679, undefined, t136512, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t136513 = Value(function(w10113, "", 0, {c2_63672, Value(side7_63690), st4_63680, time_63675, P15_63677, snow2_63688}, 2)); f10104(Value(11.0), t136513, Value(f10105(0.5, 0.56, undefined, st4_63680)), c2_63672, x_63670, m3_63671, at15_63678); });
}
if (less(({ const Value t136514[] = {Value(6.0)}; call(h4_63679, undefined, t136514, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t136516 = Value(function(w10114, "", 0, {c2_63672, P15_63677, h4_63679, self}, 2)); f10104(Value(9.4), t136516, ({ const Value t136515[] = {get(here3_63673, NM(2974), SITE(92879)), Value(1.4), Value(2.4)}; call(G.ease_259, undefined, t136515, uint32_t(3)); }), c2_63672, x_63670, m3_63671, at15_63678); });
}
return undefined;
}
// all6 53602
Value f10184(Value l2_64250, Value plain11_64251, Value c2_64207) { Globals& G = *now_; 
(void)({ const Value t137973 = c2_64207; invoke(t137973, NM(180), SITE(94084), nullptr, uint32_t(0)); });
for (Walk t137974(l2_64250); t137974.next();) { const Value t137975 = listOf(t137974.now()); Value x_64252 = element(t137975, 0.0); Value y_64253 = element(t137975, 1.0); Value rx_64254 = element(t137975, 2.0); Value ry_64255 = element(t137975, 3.0); Value p_64256 = element(t137975, 4.0);
{
double u_64257 = (num(rx_64254) * 0.45); double d_64258 = (num(ry_64255) * 0.3);
(void)({ const Value t137976 = c2_64207; ({ const Value t137977[] = {add(x_64252, rx_64254), y_64253}; invoke(t137976, NM(187), SITE(94085), t137977, uint32_t(2)); }); });
(void)({ const Value t137978 = c2_64207; ({ const Value t137979[] = {x_64252, y_64253, rx_64254, ry_64255, Value((-num(p_64256))), Value(0.0), Value(G.TAU28_1748)}; invoke(t137978, NM(181), SITE(94086), t137979, uint32_t(7)); }); });
if (truthy(plain11_64251)) {
continue;
}
(void)({ const Value t137980 = c2_64207; ({ const Value t137981[] = {Value((num(x_64252) - (u_64257 * 0.2))), add(y_64253, Value(d_64258))}; invoke(t137980, NM(187), SITE(94087), t137981, uint32_t(2)); }); });
(void)({ const Value t137982 = c2_64207; ({ const Value t137983[] = {Value((num(x_64252) - (num(rx_64254) * 0.75))), add(y_64253, Value(d_64258)), Value(u_64257), Value((num(ry_64255) * 0.62)), Value((-num(p_64256))), Value(0.0), Value(G.TAU28_1748)}; invoke(t137982, NM(181), SITE(94088), t137983, uint32_t(7)); }); });
(void)({ const Value t137984 = c2_64207; ({ const Value t137985[] = {add(add(x_64252, Value((num(rx_64254) * 0.7))), Value(u_64257)), Value((num(y_64253) - d_64258))}; invoke(t137984, NM(187), SITE(94089), t137985, uint32_t(2)); }); });
(void)({ const Value t137986 = c2_64207; ({ const Value t137987[] = {add(x_64252, Value((num(rx_64254) * 0.7))), Value((num(y_64253) - d_64258)), Value(u_64257), Value((num(ry_64255) * 0.55)), Value((-num(p_64256))), Value(0.0), Value(G.TAU28_1748)}; invoke(t137986, NM(181), SITE(94090), t137987, uint32_t(7)); }); });
}
}
return undefined;
}
// flood 53646
Value w10185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64273 = c[0]; Value R5_64274 = c[1]; 
const Value t137988 = K_64273; needObject(t137988); Value c2_64275 = get(t137988, NM(160), SITE(94091)); Value css12_64276 = get(t137988, NM(263), SITE(94092)); Value mixc17_64277 = get(t137988, NM(264), SITE(94093)); Value L3_64278 = get(t137988, NM(192), SITE(94094)); Value PX_64279 = get(t137988, NM(323), SITE(94095)); Value PY_64280 = get(t137988, NM(324), SITE(94096)); Value world_64281 = get(t137988, NM(150), SITE(94097)); Value f3_64282 = get(t137988, NM(202), SITE(94098)); Value dz_64283 = get(t137988, NM(314), SITE(94099)); Value WHITE34_64284 = get(t137988, NM(1162), SITE(94100)); Value time_64285 = get(t137988, NM(154), SITE(94101)); Value l_64286 = ({ const Value t137991 = ({ const Value t137989 = get(self, NM(924), SITE(94102)); ({ const Value t137990[] = {Value((num(get(K_64273, NM(148), SITE(94103))) - 90.0)), add(get(K_64273, NM(149), SITE(94104)), Value(90.0))}; invoke(t137989, NM(1894), SITE(94105), t137990, uint32_t(2)); }); }); set(self, NM(1893), t137991, SITE(94106)); t137991; });
if (!truthy(lengthOf(l_64286, SITE(94107)))) {
return undefined;
}
for (Walk t137992(l_64286); t137992.next();) { Value q2_64287 = t137992.now();
{
if ((({ Value t137993 = get(q2_64287, NM(534), SITE(94108)); less(t137993, get(K_64273, NM(148), SITE(94109)), 0); }) || ({ Value t137994 = get(q2_64287, NM(131), SITE(94110)); less(t137994, get(K_64273, NM(149), SITE(94111)), 1); }))) {
continue;
}
Value back5_64288 = add(get(R5_64274, NM(1510), SITE(94112)), Value(9.0)); double low9_64289 = 23.0; Value y02_64290 = ({ const Value t137995[] = {get(q2_64287, NM(13), SITE(94113)), back5_64288}; call(PY_64280, undefined, t137995, uint32_t(2)); }); Value y12_64291 = ({ const Value t137996[] = {get(q2_64287, NM(13), SITE(94114)), Value(low9_64289)}; call(PY_64280, undefined, t137996, uint32_t(2)); }); Value g_64292 = ({ const Value t137997 = c2_64275; ({ const Value t137998[] = {Value(0.0), y02_64290, Value(0.0), y12_64291}; invoke(t137997, NM(295), SITE(94115), t137998, uint32_t(4)); }); }); Value mud_64293 = ({ const Value t137999[] = {({ const Value t138000 = L3_64278; ({ const Value t138001[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t138000, NM(297), SITE(94116), t138001, uint32_t(1)); }); }), get(L3_64278, NM(303), SITE(94117)), Value(0.3)}; call(mixc17_64277, undefined, t137999, uint32_t(3)); });
(void)({ const Value t138002 = g_64292; ({ const Value t138003[] = {Value(0.0), ({ const Value t138004[] = {({ const Value t138005[] = {get(L3_64278, NM(303), SITE(94118)), WHITE34_64284, Value((0.12 * num(get(L3_64278, NM(293), SITE(94119)))))}; call(mixc17_64277, undefined, t138005, uint32_t(3)); }), Value(0.95)}; call(css12_64276, undefined, t138004, uint32_t(2)); })}; invoke(t138002, NM(45), SITE(94120), t138003, uint32_t(2)); }); });
(void)({ const Value t138006 = g_64292; ({ const Value t138007[] = {Value(0.45), ({ const Value t138008[] = {({ const Value t138009[] = {mud_64293, get(L3_64278, NM(303), SITE(94121)), Value(0.45)}; call(mixc17_64277, undefined, t138009, uint32_t(3)); }), Value(0.94)}; call(css12_64276, undefined, t138008, uint32_t(2)); })}; invoke(t138006, NM(45), SITE(94122), t138007, uint32_t(2)); }); });
(void)({ const Value t138010 = g_64292; ({ const Value t138011[] = {Value(0.66), ({ const Value t138012[] = {mud_64293, Value(0.88)}; call(css12_64276, undefined, t138012, uint32_t(2)); })}; invoke(t138010, NM(45), SITE(94123), t138011, uint32_t(2)); }); });
(void)({ const Value t138013 = g_64292; ({ const Value t138014[] = {Value(1.0), ({ const Value t138015[] = {mud_64293, Value(0.0)}; call(css12_64276, undefined, t138015, uint32_t(2)); })}; invoke(t138013, NM(45), SITE(94124), t138014, uint32_t(2)); }); });
Value a2_64294 = get(q2_64287, NM(131), SITE(94125)); Value b_64295 = get(q2_64287, NM(534), SITE(94126)); double e_64296 = 5.0;
(void)({ const Value t138016 = c2_64275; invoke(t138016, NM(180), SITE(94127), nullptr, uint32_t(0)); });
(void)({ const Value t138017 = c2_64275; ({ const Value t138018[] = {({ const Value t138019[] = {a2_64294, Value(32.0)}; call(PX_64279, undefined, t138019, uint32_t(2)); }), ({ const Value t138020[] = {get(q2_64287, NM(13), SITE(94128)), Value(32.0)}; call(PY_64280, undefined, t138020, uint32_t(2)); })}; invoke(t138017, NM(187), SITE(94129), t138018, uint32_t(2)); }); });
(void)({ const Value t138021 = c2_64275; ({ const Value t138022[] = {({ const Value t138023[] = {add(a2_64294, Value(e_64296)), back5_64288}; call(PX_64279, undefined, t138023, uint32_t(2)); }), y02_64290, ({ const Value t138024[] = {add(a2_64294, Value((e_64296 * 3.0))), back5_64288}; call(PX_64279, undefined, t138024, uint32_t(2)); }), y02_64290}; invoke(t138021, NM(243), SITE(94130), t138022, uint32_t(4)); }); });
(void)({ const Value t138025 = c2_64275; ({ const Value t138026[] = {({ const Value t138027[] = {Value((num(b_64295) - (e_64296 * 3.0))), back5_64288}; call(PX_64279, undefined, t138027, uint32_t(2)); }), y02_64290}; invoke(t138025, NM(186), SITE(94131), t138026, uint32_t(2)); }); });
(void)({ const Value t138028 = c2_64275; ({ const Value t138029[] = {({ const Value t138030[] = {Value((num(b_64295) - e_64296)), back5_64288}; call(PX_64279, undefined, t138030, uint32_t(2)); }), y02_64290, ({ const Value t138031[] = {b_64295, Value(32.0)}; call(PX_64279, undefined, t138031, uint32_t(2)); }), ({ const Value t138032[] = {get(q2_64287, NM(13), SITE(94132)), Value(32.0)}; call(PY_64280, undefined, t138032, uint32_t(2)); })}; invoke(t138028, NM(243), SITE(94133), t138029, uint32_t(4)); }); });
(void)({ const Value t138033 = c2_64275; ({ const Value t138034[] = {({ const Value t138035[] = {Value((num(b_64295) - e_64296)), Value(low9_64289)}; call(PX_64279, undefined, t138035, uint32_t(2)); }), y12_64291, ({ const Value t138036[] = {Value((num(b_64295) - (e_64296 * 3.0))), Value(low9_64289)}; call(PX_64279, undefined, t138036, uint32_t(2)); }), y12_64291}; invoke(t138033, NM(243), SITE(94134), t138034, uint32_t(4)); }); });
(void)({ const Value t138037 = c2_64275; ({ const Value t138038[] = {({ const Value t138039[] = {add(a2_64294, Value((e_64296 * 3.0))), Value(low9_64289)}; call(PX_64279, undefined, t138039, uint32_t(2)); }), y12_64291}; invoke(t138037, NM(186), SITE(94135), t138038, uint32_t(2)); }); });
(void)({ const Value t138040 = c2_64275; ({ const Value t138041[] = {({ const Value t138042[] = {add(a2_64294, Value(e_64296)), Value(low9_64289)}; call(PX_64279, undefined, t138042, uint32_t(2)); }), y12_64291, ({ const Value t138043[] = {a2_64294, Value(32.0)}; call(PX_64279, undefined, t138043, uint32_t(2)); }), ({ const Value t138044[] = {get(q2_64287, NM(13), SITE(94136)), Value(32.0)}; call(PY_64280, undefined, t138044, uint32_t(2)); })}; invoke(t138040, NM(243), SITE(94137), t138041, uint32_t(4)); }); });
(void)({ const Value t138045 = g_64292; set(c2_64275, NM(27), t138045, SITE(94138)); t138045; });
(void)({ const Value t138046 = c2_64275; invoke(t138046, NM(182), SITE(94139), nullptr, uint32_t(0)); });
(void)({ const Value t138047 = c2_64275; invoke(t138047, NM(180), SITE(94140), nullptr, uint32_t(0)); });
{ double i_64297 = 0.0;
for (; (i_64297 < 26.0); (i_64297 = (i_64297 + 1.0))) {
{
Value z_64298 = ({ const Value t138049[] = {Value((low9_64289 + 1.0)), Value((num(back5_64288) - 1.0)), ({ const Value t138050[] = {Value(5.0), Value(i_64297)}; call(G.hash_260, undefined, t138050, uint32_t(2)); })}; call(G.mix3_257, undefined, t138049, uint32_t(3)); }); Value X_64299 = ({ Value t138054 = ({ const Value t138051[] = {add(a2_64294, Value(6.0)), Value((num(b_64295) - 6.0)), ({ const Value t138052[] = {Value(6.0), Value(i_64297)}; call(G.hash_260, undefined, t138052, uint32_t(2)); })}; call(G.mix3_257, undefined, t138051, uint32_t(3)); }); add(t138054, Value((std::sin(({ double t138053 = (num(time_64285) * 0.7); (t138053 + i_64297); })) * 0.8))); }); double w_64300 = ({ double t138056 = ((0.5 + (1.4 * num(({ const Value t138055[] = {Value(7.0), Value(i_64297)}; call(G.hash_260, undefined, t138055, uint32_t(2)); })))) * num(f3_64282)); (t138056 / num(add(z_64298, dz_64283))); }); Value x_64301 = ({ const Value t138057[] = {X_64299, z_64298}; call(PX_64279, undefined, t138057, uint32_t(2)); }); Value y_64302 = ({ const Value t138058[] = {get(q2_64287, NM(13), SITE(94141)), z_64298}; call(PY_64280, undefined, t138058, uint32_t(2)); });
(void)({ const Value t138059 = c2_64275; ({ const Value t138060[] = {Value((num(x_64301) - w_64300)), y_64302}; invoke(t138059, NM(187), SITE(94142), t138060, uint32_t(2)); }); });
(void)({ const Value t138061 = c2_64275; ({ const Value t138062[] = {x_64301, Value((num(y_64302) - 0.9)), add(x_64301, Value(w_64300)), y_64302}; invoke(t138061, NM(243), SITE(94143), t138062, uint32_t(4)); }); });
}
} }
(void)({ const Value t138065 = ({ const Value t138063[] = {({ const Value t138064[] = {get(L3_64278, NM(303), SITE(94144)), WHITE34_64284, Value(0.5)}; call(mixc17_64277, undefined, t138064, uint32_t(3)); }), Value(0.4)}; call(css12_64276, undefined, t138063, uint32_t(2)); }); set(c2_64275, NM(179), t138065, SITE(94145)); t138065; });
(void)({ const double t138066 = 0.8; set(c2_64275, NM(183), Value(t138066), SITE(94146)); t138066; });
(void)({ const Value t138067 = c2_64275; invoke(t138067, NM(184), SITE(94147), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clip 54336
Value w10237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64936 = c[0]; Value b_64937 = c[1]; Value w_64938 = c[2]; Value h4_64939 = c[3]; Value f3_64940 = c[4]; Value t139053 = c[5]; if (t139053.undef()) t139053 = Value(0.0); Value r_64941 = t139053; 
Value x_64942 = get(self, NM(7), SITE(94975));
(void)({ const Value t139054 = x_64942; invoke(t139054, NM(35), SITE(94976), nullptr, uint32_t(0)); });
(void)({ const Value t139055 = x_64942; invoke(t139055, NM(180), SITE(94977), nullptr, uint32_t(0)); });
if (truthy(r_64941)) { (void)({ const Value t139056 = x_64942; ({ const Value t139057[] = {a2_64936, b_64937, w_64938, h4_64939, r_64941}; invoke(t139056, NM(1544), SITE(94978), t139057, uint32_t(5)); }); });
 } else { (void)({ const Value t139058 = x_64942; ({ const Value t139059[] = {a2_64936, b_64937, w_64938, h4_64939}; invoke(t139058, NM(245), SITE(94979), t139059, uint32_t(4)); }); });
 }
(void)({ const Value t139060 = x_64942; invoke(t139060, NM(317), SITE(94980), nullptr, uint32_t(0)); });
(void)({ const Value t139061[] = {self}; call(f3_64940, undefined, t139061, uint32_t(1)); });
(void)({ const Value t139062 = x_64942; invoke(t139062, NM(40), SITE(94981), nullptr, uint32_t(0)); });
return undefined;
}
// spanner 54679
Value w10268(const Call& c) { (void)c;     Value p_65050 = c[0]; Value L3_65051 = c[1]; Value t139432 = c[2]; if (t139432.undef()) t139432 = TX(4114); Value c2_65052 = t139432; 
(void)({ const Value t139433 = p_65050; ({ const Value t139434[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_65051) - 0.02))})}), c2_65052, Value(0.016)}; invoke(t139433, NM(204), SITE(95175), t139434, uint32_t(3)); }); });
(void)({ const Value t139435 = p_65050; ({ const Value t139436[] = {Value(0.0), Value((num(L3_65051) - 0.012)), Value(0.02), Value(0.0), c2_65052, Value(0.012)}; invoke(t139435, NM(143), SITE(95176), t139436, uint32_t(6)); }); });
(void)({ const Value t139437 = p_65050; ({ const Value t139438[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_65052, Value(0.013)}; invoke(t139437, NM(196), SITE(95177), t139438, uint32_t(7)); }); });
return undefined;
}
// function 55337
Value w10367(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65347 = c[0]; 
(void)({ const Value t140237 = p3_65347; ({ const Value t140238[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1723), Value(0.04)}; invoke(t140237, NM(204), SITE(95633), t140238, uint32_t(3)); }); });
(void)({ const Value t140239 = p3_65347; ({ const Value t140240[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4235), G.INK5_1829, Value(0.01)}; invoke(t140239, NM(158), SITE(95634), t140240, uint32_t(7)); }); });
(void)({ const Value t140241 = p3_65347; ({ const Value t140242[] = {TX(7376), Value(0.0), Value(0.9), Value(0.17), TX(1715)}; invoke(t140241, NM(153), SITE(95635), t140242, uint32_t(5)); }); });
(void)({ const Value t140243 = p3_65347; ({ const Value t140244[] = {TX(7377), Value(0.0), Value(0.7), Value(0.12), TX(1723)}; invoke(t140243, NM(153), SITE(95636), t140244, uint32_t(5)); }); });
return undefined;
}
// function 58119
Value w10520(const Call& c) { (void)c;   const double top3_66204 = num(c.fn->held_()[0]);  Value q2_66215 = c[0]; 
return listed({Value((num(element(q2_66215, 0.0)) / top3_66204)), Value((num(element(q2_66215, 1.0)) / top3_66204)), Value((num(element(q2_66215, 2.0)) / top3_66204)), Value((num(element(q2_66215, 3.0)) / top3_66204)), element(q2_66215, 4.0)});
}
// edgeOf 58274
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value col_66292 = c[0]; Value line9_66293 = c[1]; 
return ({ const Value t142089[] = {({ const Value t142090[] = {col_66292, line9_66293, Value(0.34)}; call(G.mixc2_1897, undefined, t142090, uint32_t(3)); }), ({ const Value t142091[] = {col_66292, G.BLACK7_1975, Value(0.66)}; call(G.mixc2_1897, undefined, t142091, uint32_t(3)); }), ({ const Value t142092[] = {Value(({ double t142094 = ({ double t142093 = (num(element(col_66292, 0.0)) * 0.3); (t142093 + (num(element(col_66292, 1.0)) * 0.59)); }); (t142094 + (num(element(col_66292, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_259, undefined, t142092, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t142089, uint32_t(3)); });
}
// at15 62929
double f10549(double u_66338, double w_66333, Value n3_66332) { Globals& G = *now_; 
return (((w_66333 * Jmin(1.0, (0.5 + (u_66338 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_66338 - 0.22) / 0.78), 2.0) * double((u_66338 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t142211[] = {n3_66332, Value(double(i32((u_66338 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t142211, uint32_t(3)); })) - 0.5))));
}
// function 63899
Value w10641(const Call& c) { (void)c;   const Value s2_67001 = c.fn->held_()[0];  Value i_67002 = c[0]; 
return ({ const Value t143979[] = {({ const Value t143980 = s2_67001; ({ const Value t143981[] = {i_67002, add(i_67002, Value(2.0))}; invoke(t143980, NM(232), SITE(97952), t143981, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(97951)), undefined, t143979, uint32_t(2)); });
}
// crag 64163
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67118 = c[0]; Value X_67119 = c[1]; Value z_67120 = c[2]; 
return ({ const Value t144343[] = {({ Value t144346 = ({ const Value t144344[] = {sd_67118, Value((1660.0 + double(i32((num(z_67120) / 700.0)) | i32(0.0)))), Value((num(X_67119) / ((num(z_67120) * 0.5) + 320.0)))}; call(G.noise_261, undefined, t144344, uint32_t(3)); }); add(t144346, Value((0.12 * num(({ const Value t144345[] = {sd_67118, Value(1661.0), Value((num(X_67119) / ((num(z_67120) * 0.06) + 40.0)))}; call(G.noise_261, undefined, t144345, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_259, undefined, t144343, uint32_t(3)); });
}
// wineyard 64989
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_67522 = c[0]; Value q2_67523 = c[1]; Value T5_67524 = c[2]; 
Value P15_67525 = f139(K_67522, T5_67524, undefined);
(void)({ const Value t145033 = P15_67525; ({ const Value t145034[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t145033, NM(276), SITE(98604), t145034, uint32_t(3)); }); });
if (less(get(K_67522, NM(305), SITE(98605)), Value(0.6), 0)) {
{ double e_67526 = 0.0;
for (; (e_67526 < 44.0); (e_67526 = (e_67526 + 1.0))) {
(void)({ const Value t145036 = P15_67525; ({ const Value t145037[] = {Value(((-3.7) + ((7.4 * num(({ double t145039 = e_67526; add(Value(t145039), ({ const Value t145038[] = {Value(e_67526), get(q2_67523, NM(141), SITE(98606))}; call(G.hash_260, undefined, t145038, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t145040[] = {Value(e_67526), Value(3.0)}; call(G.hash_260, undefined, t145040, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t145041[] = {Value(e_67526), Value(5.0)}; call(G.hash_260, undefined, t145041, uint32_t(2)); }))))), ({ const Value t145042 = K_67522; ({ const Value t145043[] = {({ Value t145044 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t145044, Jmod(e_67526, 3.0)); }), ({ Value t145045 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t145045, Jmod(e_67526, 3.0)); }), get(K_67522, NM(309), SITE(98607))}; invoke(t145042, NM(264), SITE(98608), t145043, uint32_t(3)); }); }), Value(false)}; invoke(t145036, NM(262), SITE(98609), t145037, uint32_t(5)); }); });
} }
}
(void)({ const Value t145046 = P15_67525; ({ const Value t145047[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t145046, NM(285), SITE(98610), t145047, uint32_t(5)); }); });
(void)({ const Value t145048 = P15_67525; ({ const Value t145049[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_67525, NM(269), SITE(98611)), Value(1.0)}; invoke(t145048, NM(276), SITE(98612), t145049, uint32_t(3)); }); });
(void)({ const Value t145050[] = {P15_67525, Value((-0.8)), Value(2.4)}; call(G.table4_2134, undefined, t145050, uint32_t(3)); });
if (truthy(({ const Value t145053 = ({ const Value t145052 = ({ const Value t145051[] = {K_67522}; call(G.warm6_2130, undefined, t145051, uint32_t(1)); }); !truthy(t145052) ? t145052 : Value(less(get(get(K_67522, NM(151), SITE(98613)), NM(134), SITE(98614)), Value(0.2), 0)); }); !truthy(t145053) ? t145053 : Value(less(get(get(K_67522, NM(192), SITE(98615)), NM(378), SITE(98616)), Value((-10.0)), 1)); }))) {
{
{ double e_67527 = 0.0;
for (; (e_67527 < 4.0); (e_67527 = (e_67527 + 1.0))) {
(void)({ const Value t145055[] = {K_67522, q2_67523, Value(((-1.2) + (e_67527 * 1.05))), made(SHAPE(1299), {TX(1197), TX(1375), Value(((e_67527 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_67527) & i32(1.0))) ? TX(949) : ({ 0.0; undefined; }))}), Value(e_67527)}; call(G.one3_2132, undefined, t145055, uint32_t(5)); });
} }
}
}
(void)({ const Value t145056 = P15_67525; ({ const Value t145057[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_460, Value(1.0), Value(0.5)}; invoke(t145056, NM(287), SITE(98617), t145057, uint32_t(6)); }); });
return undefined;
}
// low3 65821
Value w10853(const Call& c) { (void)c;     Value g_67883 = c[0]; Value w_67884 = c[1]; 
(void)({ const Value t145853 = listed({listed({Value(((-0.1) * num(w_67884))), Value(0.0)}), listed({Value(((-0.7) * num(w_67884))), Value(0.34)}), listed({Value(((-0.62) * num(w_67884))), Value(0.68)}), listed({Value(((-0.2) * num(w_67884))), Value(0.95)}), listed({Value((0.24 * num(w_67884))), Value(1.0)}), listed({Value((0.66 * num(w_67884))), Value(0.7)}), listed({Value((0.72 * num(w_67884))), Value(0.36)}), listed({Value((0.1 * num(w_67884))), Value(0.0)})}); set(g_67883, NM(363), t145853, SITE(99114)); t145853; });
return g_67883;
}
// diner 66388
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_68047 = c[0]; Value i_68048 = c[1]; Value T5_68049 = c[2]; 
const Value t146122 = T5_68049; needObject(t146122); Value r_68050 = get(t146122, NM(158), SITE(99218)); Value P15_68051 = ({ const Value t146123[] = {K_68047, get(T5_68049, NM(114), SITE(99219)), add(get(T5_68049, NM(8), SITE(99220)), Value(1.0)), get(T5_68049, NM(265), SITE(99221)), get(T5_68049, NM(49), SITE(99222))}; call(G.pen4_2165, undefined, t146123, uint32_t(5)); }); Value mat5_68052 = ({ const Value t146124[] = {K_68047}; call(G.near5_2163, undefined, t146124, uint32_t(1)); }); Value steel_68053 = ({ const Value t146125[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_68052, undefined, t146125, uint32_t(1)); }); Value red_68054 = ({ const Value t146126[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_68052, undefined, t146126, uint32_t(1)); }); const Value t146127 = K_68047; needObject(t146127); Value c2_68055 = get(t146127, NM(160), SITE(99223)); Value L3_68056 = get(t146127, NM(192), SITE(99224));
(void)({ const double t146128 = 0.9; set(c2_68055, NM(183), Value(t146128), SITE(99225)); t146128; });
(void)({ const Value t146129 = P15_68051; ({ const Value t146130[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t146131[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_68052, undefined, t146131, uint32_t(1)); })}; invoke(t146129, NM(113), SITE(99226), t146130, uint32_t(5)); }); });
(void)({ const Value t146132 = P15_68051; ({ const Value t146133[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_68053}; invoke(t146132, NM(275), SITE(99227), t146133, uint32_t(2)); }); });
for (Walk t146134(listed({Value(0.95), Value(3.15)})); t146134.next();) { Value b_68059 = t146134.now();
(void)({ const Value t146135 = P15_68051; ({ const Value t146136[] = {Value((-9.8)), b_68059, Value(19.6), Value(0.16), red_68054, Value(false)}; invoke(t146135, NM(113), SITE(99228), t146136, uint32_t(6)); }); });
}
if (less(get(T5_68049, NM(265), SITE(99229)), Value(3.0), 1)) {
(void)({ const Value t146137 = P15_68051; ({ const Value t146138[] = {({ const Value t146139 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t146140[] = {Value(function(w10890, "", 1, {}, 2))}; invoke(t146139, NM(16), SITE(99230), t146140, uint32_t(1)); }); }), ({ const Value t146141 = K_68047; ({ const Value t146142[] = {G.BLACK8_2160, Value(0.22)}; invoke(t146141, NM(263), SITE(99231), t146142, uint32_t(2)); }); }), Value(0.7)}; invoke(t146137, NM(276), SITE(99232), t146138, uint32_t(3)); }); });
}
Value gl_68057 = ({ const Value t146143 = K_68047; ({ const Value t146144[] = {({ const Value t146145 = K_68047; ({ const Value t146146[] = {({ const Value t146147 = L3_68056; ({ const Value t146148[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t146147, NM(297), SITE(99233), t146148, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_68056, NM(224), SITE(99234)))))}; invoke(t146145, NM(264), SITE(99235), t146146, uint32_t(3)); }); })}; invoke(t146143, NM(263), SITE(99236), t146144, uint32_t(1)); }); });
{ double e_68061 = 0.0;
for (; (e_68061 < 8.0); (e_68061 = (e_68061 + 1.0))) {
if (!(e_68061 == 4.0)) {
{
(void)({ const Value t146150 = P15_68051; ({ const Value t146151[] = {Value(((-9.2) + (e_68061 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_68057}; invoke(t146150, NM(113), SITE(99237), t146151, uint32_t(5)); }); });
if (less(({ const Value t146152[] = {Value((20.0 + e_68061))}; call(r_68050, undefined, t146152, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t146155 = ({ const Value t146153 = K_68047; ({ const Value t146154[] = {G.BLACK8_2160, Value(0.55)}; invoke(t146153, NM(263), SITE(99238), t146154, uint32_t(2)); }); }); set(c2_68055, NM(27), t146155, SITE(99239)); t146155; });
(void)({ const Value t146156 = P15_68051; ({ const Value t146157[] = {Value(((-8.2) + (e_68061 * 2.32))), Value(2.32), Value(0.17), get(c2_68055, NM(27), SITE(99240))}; invoke(t146156, NM(262), SITE(99241), t146157, uint32_t(4)); }); });
(void)({ const Value t146158 = P15_68051; ({ const Value t146159[] = {Value(((-8.44) + (e_68061 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_68055, NM(27), SITE(99242)), Value(false)}; invoke(t146158, NM(113), SITE(99243), t146159, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t146160 = P15_68051; ({ const Value t146161[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_68054}; invoke(t146160, NM(113), SITE(99244), t146161, uint32_t(5)); }); });
(void)({ const Value t146162 = P15_68051; ({ const Value t146163[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_68057}; invoke(t146162, NM(113), SITE(99245), t146163, uint32_t(5)); }); });
(void)({ const Value t146164 = P15_68051; ({ const Value t146165[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t146166[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_68052, undefined, t146166, uint32_t(1)); })}; invoke(t146164, NM(113), SITE(99246), t146165, uint32_t(5)); }); });
Value on13_68058 = ({ const Value t146167[] = {K_68047, get(i_68048, NM(137), SITE(99247))}; call(G.flick_2169, undefined, t146167, uint32_t(2)); });
(void)({ const Value t146168 = P15_68051; ({ const Value t146169[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t146168, NM(276), SITE(99248), t146169, uint32_t(1)); }); });
(void)({ const Value t146170[] = {K_68047, ({ const Value t146171 = P15_68051; ({ const Value t146172[] = {Value(0.0)}; invoke(t146171, NM(114), SITE(99249), t146172, uint32_t(1)); }); }), ({ const Value t146173 = P15_68051; ({ const Value t146174[] = {Value(5.6)}; invoke(t146173, NM(271), SITE(99250), t146174, uint32_t(1)); }); }), Value((9.0 * num(get(T5_68049, NM(265), SITE(99251))))), get(G.NEON2_2162, NM(24), SITE(99252)), Value(((0.36 * num(get(L3_68056, NM(224), SITE(99253)))) * num(on13_68058)))}; call(G.glow2_2166, undefined, t146170, uint32_t(6)); });
(void)({ const Value t146175 = P15_68051; ({ const Value t146176[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t146177[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_68052, undefined, t146177, uint32_t(1)); })}; invoke(t146175, NM(275), SITE(99254), t146176, uint32_t(2)); }); });
(void)({ const Value t146178[] = {K_68047, P15_68051, TX(6948), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2162, NM(24), SITE(99255)), on13_68058}; call(G.neonText_2168, undefined, t146178, uint32_t(8)); });
(void)({ const Value t146179[] = {K_68047, P15_68051, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2162, NM(1574), SITE(99256)), Value(1.0)}; call(G.tube3_2167, undefined, t146179, uint32_t(5)); });
(void)({ const Value t146180[] = {K_68047, P15_68051, (less(({ const Value t146181[] = {Value(3.0)}; call(r_68050, undefined, t146181, uint32_t(1)); }), Value(0.5), 0) ? TX(7563) : TX(6949)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2162, NM(1042), SITE(99257))}; call(G.neonText_2168, undefined, t146180, uint32_t(7)); });
(void)({ const Value t146182 = P15_68051; ({ const Value t146183[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t146182, NM(276), SITE(99258), t146183, uint32_t(1)); }); });
if (less(get(L3_68056, NM(224), SITE(99259)), Value(0.01), 1)) {
{
(void)({ const Value t146186 = ({ const Value t146184 = K_68047; ({ const Value t146185[] = {G.WARM11_2159, Value((0.12 * num(get(L3_68056, NM(224), SITE(99260)))))}; invoke(t146184, NM(263), SITE(99261), t146185, uint32_t(2)); }); }); set(c2_68055, NM(27), t146186, SITE(99262)); t146186; });
(void)({ const Value t146187 = c2_68055; ({ const Value t146188[] = {({ const Value t146189 = P15_68051; ({ const Value t146190[] = {Value((-10.0))}; invoke(t146189, NM(114), SITE(99263), t146190, uint32_t(1)); }); }), ({ const Value t146191 = P15_68051; ({ const Value t146192[] = {Value(0.0)}; invoke(t146191, NM(271), SITE(99264), t146192, uint32_t(1)); }); }), Value((20.0 * num(get(T5_68049, NM(265), SITE(99265))))), Value((1.6 * num(get(T5_68049, NM(265), SITE(99266)))))}; invoke(t146187, NM(46), SITE(99267), t146188, uint32_t(4)); }); });
}
}
(void)({ const Value t146193[] = {K_68047, i_68048, Value((num(get(i_68048, NM(139), SITE(99268))) - 5.0)), ({ const Value t146194 = listed({listed({Value((-13.0)), TX(1614), TX(7564), Value(1.0)}), listed({Value(15.5), TX(336), TX(7565), Value((-1.0))}), listed({Value(17.6), TX(336), TX(1356), Value((-1.0))})}); ({ const Value t146195[] = {Value(function(w10891, "", 2, {r_68050}, 2))}; invoke(t146194, NM(53), SITE(99269), t146195, uint32_t(1)); }); })}; call(G.cars_2196, undefined, t146193, uint32_t(4)); });
(void)({ const Value t146196[] = {K_68047, Value((1.0 - num(({ const Value t146197[] = {K_68047, ({ const Value t146198[] = {Value(62.0)}; call(r_68050, undefined, t146198, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2197, undefined, t146197, uint32_t(4)); })))), Value(function(w10892, "", 0, {K_68047, i_68048}, 2))}; call(G.shown_2198, undefined, t146196, uint32_t(3)); });
return undefined;
}
// function 66721
Value w10909(const Call& c) { (void)c;   const double b_68244 = num(c.fn->held_()[0]);  Value a2_68246 = c[0]; 
return listed({listed({a2_68246, Value(0.0)}), listed({a2_68246, Value(b_68244)})});
}
// hillletter 70624
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_69942 = c[0]; Value i_69943 = c[1]; Value T5_69944 = c[2]; 
Value P15_69945 = ({ const Value t151145[] = {K_69942, T5_69944, made(SHAPE(850), {({ const Value t151146 = K_69942; ({ const Value t151147[] = {Value(0.5), get(T5_69944, NM(265), SITE(102292))}; invoke(t151146, NM(34), SITE(102293), t151147, uint32_t(2)); }); })})}; call(G.kit3_2317, undefined, t151145, uint32_t(3)); }); Value l_69946 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_69950 = 0.0;
for (; (e_69950 <= 24.0); (e_69950 = (e_69950 + 1.0))) {
{
double a2_69951 = ((-264.0) + (e_69950 * 22.0));
(void)({ const Value t151149 = l_69946; ({ const Value t151150[] = {listed({Value(a2_69951), Value(((((100.0 * std::exp((-Jpow(((a2_69951 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_69951 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t151151[] = {get(i_69943, NM(137), SITE(102294)), Value(e_69950)}; call(G.hash_260, undefined, t151151, uint32_t(2)); })))))})}; invoke(t151149, NM(2), SITE(102295), t151150, uint32_t(1)); }); });
}
} }
(void)({ const Value t151152 = l_69946; ({ const Value t151153[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t151152, NM(2), SITE(102296), t151153, uint32_t(1)); }); });
(void)({ const Value t151154 = P15_69945; ({ const Value t151155[] = {l_69946, ({ const Value t151156 = K_69942; ({ const Value t151157[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t151156, NM(310), SITE(102297), t151157, uint32_t(2)); }); })}; invoke(t151154, NM(275), SITE(102298), t151155, uint32_t(2)); }); });
(void)({ const Value t151158[] = {K_69942, P15_69945, l_69946, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2330, undefined, t151158, uint32_t(5)); });
Value q2_69947 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_69948 = Jmod(num(get(i_69943, NM(137), SITE(102299))), 4.0); Value S37_69949 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_69948);
for (Walk t151159(S37_69949); t151159.next();) { Value p_69952 = t151159.now();
(void)({ const Value t151160 = P15_69945; ({ const Value t151161[] = {p_69952, q2_69947, Value(false)}; invoke(t151160, NM(275), SITE(102300), t151161, uint32_t(3)); }); });
}
return undefined;
}
// table5 70951
Value w11287(const Call& c) { (void)c;     Value P15_70182 = c[0]; Value a2_70183 = c[1]; Value t151750 = c[2]; if (t151750.undef()) t151750 = Value(1.8); Value w_70184 = t151750; 
(void)({ const Value t151751 = P15_70182; ({ const Value t151752[] = {a2_70183, Value(0.7), w_70184, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t151751, NM(113), SITE(102691), t151752, uint32_t(5)); }); });
(void)({ const Value t151753 = P15_70182; ({ const Value t151754[] = {listed({listed({listed({add(a2_70183, Value(0.2)), Value(0.0)}), listed({add(a2_70183, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_70183, w_70184)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_70183, w_70184)) - 0.2)), Value(0.7)})})}), get(P15_70182, NM(269), SITE(102692)), Value(1.0)}; invoke(t151753, NM(276), SITE(102693), t151754, uint32_t(3)); }); });
return undefined;
}
// function 71767
Value w11382(const Call& c) { (void)c;   const Value K_70678 = c.fn->held_()[0]; const Value q2_70679 = c.fn->held_()[1];  Value X_70685 = c[0]; 
return ({ const Value t152967 = get(K_70678, NM(79), SITE(103447)); ({ const Value t152968[] = {X_70685, get(q2_70679, NM(139), SITE(103448))}; invoke(t152967, NM(54), SITE(103449), t152968, uint32_t(2)); }); });
}
// ring 72176
Value w11435(const Call& c) { (void)c;     Value n3_70984 = c[0]; Value f3_70985 = c[1]; 
return ({ const Value t153653 = global(NM(175), SITE(103894)); ({ const Value t153654[] = {made(SHAPE(12), {add(n3_70984, Value(1.0))}), Value(function(w11436, "", 2, {f3_70985, n3_70984}, 2))}; invoke(t153653, NM(131), SITE(103895), t153654, uint32_t(2)); }); });
}
// canalpalace 72426
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_71112 = c[0]; Value i_71113 = c[1]; Value T5_71114 = c[2]; 
Value P15_71115 = ({ const Value t154078[] = {K_71112, T5_71114}; call(G.kit4_2359, undefined, t154078, uint32_t(2)); }); Value d_71116 = get(get(K_71112, NM(192), SITE(104139)), NM(224), SITE(104140)); Value W9_71117 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R5_71118 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t154079 = P15_71115; ({ const Value t154080[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t154079, NM(113), SITE(104141), t154080, uint32_t(5)); }); });
(void)({ const Value t154081 = P15_71115; ({ const Value t154082[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_71113, NM(137), SITE(104142))}; invoke(t154081, NM(284), SITE(104143), t154082, uint32_t(9)); }); });
(void)({ const Value t154083 = P15_71115; ({ const Value t154084[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t154083, NM(113), SITE(104144), t154084, uint32_t(5)); }); });
(void)({ const Value t154085[] = {K_71112, P15_71115, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2364, undefined, t154085, uint32_t(5)); });
(void)({ const Value t154086 = P15_71115; ({ const Value t154087[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R5_71118}; invoke(t154086, NM(113), SITE(104145), t154087, uint32_t(5)); }); });
(void)({ const Value t154088 = P15_71115; ({ const Value t154089[] = {({ const Value t154090 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t154091[] = {Value(function(w11452, "", 1, {}, 2))}; invoke(t154090, NM(16), SITE(104146), t154091, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t154088, NM(276), SITE(104147), t154089, uint32_t(3)); }); });
(void)({ const Value t154092 = P15_71115; ({ const Value t154093[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_71117}; invoke(t154092, NM(113), SITE(104148), t154093, uint32_t(5)); }); });
{ double e_71123 = 0.0;
for (; (e_71123 < 4.0); (e_71123 = (e_71123 + 1.0))) {
(void)({ const Value t154095 = P15_71115; ({ const Value t154096[] = {listed({listed({Value((37.0 + (e_71123 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_71123 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_71123 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_71123 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_71123 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t154095, NM(275), SITE(104149), t154096, uint32_t(3)); }); });
} }
(void)({ const Value t154097 = P15_71115; ({ const Value t154098[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_71117}; invoke(t154097, NM(113), SITE(104150), t154098, uint32_t(5)); }); });
(void)({ const Value t154099 = P15_71115; ({ const Value t154100[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t154101 = P15_71115; ({ const Value t154102[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t154101, NM(279), SITE(104151), t154102, uint32_t(1)); }); })}; invoke(t154099, NM(275), SITE(104152), t154100, uint32_t(2)); }); });
(void)({ const Value t154103[] = {K_71112, P15_71115, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2364, undefined, t154103, uint32_t(5)); });
(void)({ const Value t154104 = P15_71115; ({ const Value t154105[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_71117}; invoke(t154104, NM(113), SITE(104153), t154105, uint32_t(5)); }); });
(void)({ const Value t154106 = P15_71115; ({ const Value t154107[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t154106, NM(113), SITE(104154), t154107, uint32_t(5)); }); });
{ double e_71124 = 0.0;
for (; (e_71124 < 13.0); (e_71124 = (e_71124 + 1.0))) {
{
double a2_71125 = ((-32.6) + (e_71124 * 4.7));
(void)({ const Value t154109 = P15_71115; ({ const Value t154110[] = {listed({listed({Value(a2_71125), Value(1.0)}), listed({Value(a2_71125), Value(5.4)}), listed({Value((a2_71125 + 1.7)), Value(7.6)}), listed({Value((a2_71125 + 3.4)), Value(5.4)}), listed({Value((a2_71125 + 3.4)), Value(1.0)})}), ({ const Value t154111 = K_71112; ({ const Value t154112[] = {({ const Value t154113 = K_71112; ({ const Value t154114[] = {({ const Value t154115 = get(K_71112, NM(192), SITE(104155)); ({ const Value t154116[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t154115, NM(297), SITE(104156), t154116, uint32_t(1)); }); }), G.WARM4_460, Value((0.74 * num(({ const Value t154117 = get(K_71112, NM(192), SITE(104157)); ({ const Value t154118[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t154117, NM(132), SITE(104158), t154118, uint32_t(4)); }); }))))}; invoke(t154113, NM(264), SITE(104159), t154114, uint32_t(3)); }); })}; invoke(t154111, NM(263), SITE(104160), t154112, uint32_t(1)); }); }), Value(false)}; invoke(t154109, NM(275), SITE(104161), t154110, uint32_t(3)); }); });
if (truthy(Jmod(e_71124, 2.0))) {
(void)({ const Value t154119 = P15_71115; ({ const Value t154120[] = {listed({listed({Value((a2_71125 + 0.4)), Value(11.0)}), listed({Value((a2_71125 + 0.4)), Value(14.4)}), listed({Value((a2_71125 + 1.7)), Value(16.4)}), listed({Value((a2_71125 + 3.0)), Value(14.4)}), listed({Value((a2_71125 + 3.0)), Value(11.0)})}), ({ const Value t154121 = K_71112; ({ const Value t154122[] = {({ const Value t154123 = K_71112; ({ const Value t154124[] = {({ const Value t154125 = get(K_71112, NM(192), SITE(104162)); ({ const Value t154126[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t154125, NM(297), SITE(104163), t154126, uint32_t(1)); }); }), G.WARM4_460, Value((0.6 * num(({ const Value t154127 = get(K_71112, NM(192), SITE(104164)); ({ const Value t154128[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t154127, NM(132), SITE(104165), t154128, uint32_t(4)); }); }))))}; invoke(t154123, NM(264), SITE(104166), t154124, uint32_t(3)); }); })}; invoke(t154121, NM(263), SITE(104167), t154122, uint32_t(1)); }); })}; invoke(t154119, NM(275), SITE(104168), t154120, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t154129 = P15_71115; ({ const Value t154130[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t154129, NM(276), SITE(104169), t154130, uint32_t(3)); }); });
{ double e_71126 = 0.0;
for (; (e_71126 < 21.0); (e_71126 = (e_71126 + 1.0))) {
(void)({ const Value t154132 = P15_71115; ({ const Value t154133[] = {listed({listed({Value(((-34.0) + (e_71126 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_71126 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_71126 * 3.0))), Value(19.0)})}), W9_71117, Value(false)}; invoke(t154132, NM(275), SITE(104170), t154133, uint32_t(3)); }); });
} }
(void)({ const Value t154134[] = {K_71112, P15_71115, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2364, undefined, t154134, uint32_t(5)); });
(void)({ const Value t154135[] = {K_71112, P15_71115, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2369, undefined, t154135, uint32_t(5)); });
(void)({ const Value t154136 = P15_71115; ({ const Value t154137[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_71117}; invoke(t154136, NM(275), SITE(104171), t154137, uint32_t(2)); }); });
(void)({ const Value t154138 = P15_71115; ({ const Value t154139[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_71117}; invoke(t154138, NM(113), SITE(104172), t154139, uint32_t(5)); }); });
{ double e_71127 = 0.0;
for (; (e_71127 < 3.0); (e_71127 = (e_71127 + 1.0))) {
(void)({ const Value t154141 = P15_71115; ({ const Value t154142[] = {listed({listed({Value((8.8 + (e_71127 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_71127 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_71127 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_71127 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_71127 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t154141, NM(275), SITE(104173), t154142, uint32_t(3)); }); });
} }
(void)({ const Value t154143 = P15_71115; ({ const Value t154144[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t154145 = P15_71115; ({ const Value t154146[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t154145, NM(279), SITE(104174), t154146, uint32_t(1)); }); })}; invoke(t154143, NM(275), SITE(104175), t154144, uint32_t(2)); }); });
{ double e_71128 = 0.0;
for (; (e_71128 < 8.0); (e_71128 = (e_71128 + 1.0))) {
(void)({ const Value t154148 = P15_71115; ({ const Value t154149[] = {listed({listed({listed({Value(((-46.0) + (e_71128 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_71128 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_71128) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t154148, NM(276), SITE(104176), t154149, uint32_t(3)); }); });
} }
Value g_71119 = ({ const Value t154150[] = {K_71112, Value(30.0), Value(0.8), Value((num(({ const Value t154151 = T5_71114; ({ const Value t154152[] = {Value(4.0)}; invoke(t154151, NM(158), SITE(104177), t154152, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t154150, uint32_t(4)); }); double x_71120 = ((-8.0) + (num(get(g_71119, NM(7), SITE(104178))) * 0.8)); Value s2_71121 = ({ const Value t154153 = get(g_71119, NM(145), SITE(104179)); truthy(t154153) ? t154153 : Value(1.0); });
(void)({ const Value t154154 = P15_71115; ({ const Value t154155[] = {listed({listed({Value((x_71120 - (5.6 * num(s2_71121)))), Value(2.0)}), listed({Value((x_71120 - (5.0 * num(s2_71121)))), Value(0.9)}), listed({Value((x_71120 + (4.6 * num(s2_71121)))), Value(0.9)}), listed({Value((x_71120 + (5.8 * num(s2_71121)))), Value(2.6)}), listed({Value((x_71120 + (5.2 * num(s2_71121)))), Value(1.5)}), listed({Value((x_71120 - (4.6 * num(s2_71121)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t154154, NM(275), SITE(104180), t154155, uint32_t(2)); }); });
if (truthy(({ const bool t154157 = less(get(P15_71115, NM(265), SITE(104181)), Value(1.6), 1); !t154157 ? Value(t154157) : ({ const Value t154156[] = {K_71112}; call(G.day8_2360, undefined, t154156, uint32_t(1)); }); }))) {
{
(void)({ const Value t154158 = K_71112; ({ const Value t154159[] = {({ Value t154161 = get(i_71113, NM(78), SITE(104182)); add(t154161, Value(({ double t154160 = (x_71120 - (4.2 * num(s2_71121))); (t154160 * num(get(P15_71115, NM(145), SITE(104183)))); }))); }), Value((num(get(i_71113, NM(139), SITE(104184))) - 1.0)), made(SHAPE(1730), {s2_71121, TX(7976), TX(8031), Value(2.0), TX(6744)})}; invoke(t154158, NM(157), SITE(104185), t154159, uint32_t(3)); }); });
}
}
(void)({ const Value t154162[] = {K_71112, i_71113, Value((num(get(i_71113, NM(139), SITE(104186))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value((-28.0)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(231), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1346), {Value(1.0), TX(1291)})})})}; call(G.people4_2362, undefined, t154162, uint32_t(4)); });
for (Walk t154163(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t154163.next();) { Value a2_71129 = t154163.now();
(void)({ const Value t154164[] = {P15_71115, a2_71129, Value(0.0), Value(11.0), Value(double(i32(num(a2_71129)) & i32(15.0)))}; call(G.palm2_2043, undefined, t154164, uint32_t(5)); });
}
return undefined;
}
// function 72433
Value w11452(const Call& c) { (void)c;     Value a2_71122 = c[0]; 
return listed({listed({a2_71122, Value(4.0)}), listed({a2_71122, Value(70.0)})});
}
// at15 72465
Value f11454(double a2_71147, double b_71148, Value u_71149, double vx_71139, double vy_71140) { Globals& G = *now_; 
return listed({({ const Value t154328[] = {Value(a2_71147), Value(vx_71139), u_71149}; call(G.mix3_257, undefined, t154328, uint32_t(3)); }), ({ const Value t154329[] = {Value(b_71148), Value(vy_71140), u_71149}; call(G.mix3_257, undefined, t154329, uint32_t(3)); })});
}
// plain2 73036
Value w11492(const Call& c) { (void)c;     const Value t154800 = c[0]; needObject(t154800); Value t154801 = get(t154800, NM(218), SITE(104601)); if (t154801.undef()) t154801 = Value(420.0); Value near13_71368 = t154801; Value t154802 = get(t154800, NM(363), SITE(104602)); if (t154802.undef()) t154802 = Value(1000.0); Value far7_71369 = t154802; Value t154803 = get(t154800, NM(1720), SITE(104603)); if (t154803.undef()) t154803 = Value(0.016); Value fan3_71370 = t154803; Value t154804 = get(t154800, NM(4), SITE(104604)); if (t154804.undef()) t154804 = Value(9000.0); Value w_71371 = t154804; Value t154805 = get(t154800, NM(66), SITE(104605)); if (t154805.undef()) t154805 = Value(1.0); Value rough_71372 = t154805; Value t154806 = get(t154800, NM(115), SITE(104606)); if (t154806.undef()) t154806 = Value(0.0); Value side7_71373 = t154806; Value t154807 = get(t154800, NM(3096), SITE(104607)); if (t154807.undef()) t154807 = Value(0.0); Value crag2_71374 = t154807; 
return Value(function(w11493, "", 5, {side7_71373, rough_71372, fan3_71370, crag2_71374, near13_71368, far7_71369, w_71371}, 2));
}
// species 73155
Value w11496(const Call& c) { (void)c;     Value r_71396 = c[0]; 
return (less(r_71396, Value(0.34), 0) ? listed({TX(7864), Value(4.0), Value(9.0)}) : (less(r_71396, Value(0.84), 0) ? listed({TX(7687), Value(1.0), Value(2.4)}) : listed({TX(7688), Value(0.8), Value(1.8)})));
}
// gum 73659
Value w11555(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155127[] = {Value(6.0), G.gum_2405}; call(G.set6_2392, undefined, t155127, uint32_t(2)); });
}
// shirtOf 73951
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_71748 = c[0]; Value i_71749 = c[1]; 
return ({ Value t155291 = G.CLOTH3_2438; element(t155291, double(i32((num(({ const Value t155290[] = {i_71749, Value(501.0)}; call(G.hash_260, undefined, t155290, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// on13 74158
Value f11637(Value q3_71963, Value c2_71955, Value e_71957) { 
(void)({ const Value t155622 = c2_71955; invoke(t155622, NM(180), SITE(104958), nullptr, uint32_t(0)); });
(void)({ const Value t155623 = e_71957; ({ const Value t155624[] = {Value(function(w11638, "", 2, {c2_71955}, 2))}; invoke(t155623, NM(21), SITE(104959), t155624, uint32_t(1)); }); });
(void)({ const Value t155625 = c2_71955; invoke(t155625, NM(185), SITE(104960), nullptr, uint32_t(0)); });
(void)({ const Value t155626 = q3_71963; set(c2_71955, NM(27), t155626, SITE(104961)); t155626; });
(void)({ const Value t155627 = c2_71955; invoke(t155627, NM(182), SITE(104962), nullptr, uint32_t(0)); });
return undefined;
}
// rocks2 74605
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_72260 = c[0]; Value P15_72261 = c[1]; Value mat5_72262 = c[2]; Value l_72263 = c[3]; Value s2_72264 = c[4]; Value t156582 = c[5]; if (t156582.undef()) t156582 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_72265 = t156582; 
for (Walk t156583(l_72263); t156583.next();) { const Value t156584 = listOf(t156583.now()); Value x_72266 = element(t156584, 0.0); Value y_72267 = element(t156584, 1.0); Value r_72268 = element(t156584, 2.0); Value t156585 = element(t156584, 3.0); if (t156585.undef()) t156585 = Value(0.8); Value k_72269 = t156585;
{
double n3_72270 = 11.0; Value g_72271 = Value(array());
{ double e_72272 = 0.0;
for (; (e_72272 < n3_72270); (e_72272 = (e_72272 + 1.0))) {
{
double a2_72273 = ({ double t156587 = (e_72272 / n3_72270); (t156587 * G.TAU38_2423); }); double q2_72274 = (num(r_72268) * (0.9 + (0.2 * num(({ const Value t156588[] = {s2_72264, Value(e_72272), Value(Jround(({ double t156589 = (num(x_72266) * 7.0); (t156589 + (num(y_72267) * 13.0)); })))}; call(G.hash_260, undefined, t156588, uint32_t(3)); })))));
(void)({ const Value t156590 = g_72271; ({ const Value t156591[] = {listed({add(x_72266, Value((std::cos(a2_72273) * q2_72274))), Value(Jmax((-0.2), num(add(y_72267, Value(((std::sin(a2_72273) * q2_72274) * num(k_72269)))))))})}; invoke(t156590, NM(2), SITE(105567), t156591, uint32_t(1)); }); });
}
} }
(void)({ const Value t156592 = P15_72261; ({ const Value t156593[] = {g_72271, ({ const Value t156594[] = {({ const Value t156595 = K_72260; ({ const Value t156596[] = {col_72265, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t156597[] = {s2_72264, Value(Jround(({ double t156598 = (num(x_72266) * 5.0); (t156598 + (num(r_72268) * 9.0)); })))}; call(G.hash_260, undefined, t156597, uint32_t(2)); }))))}; invoke(t156595, NM(264), SITE(105568), t156596, uint32_t(3)); }); })}; call(mat5_72262, undefined, t156594, uint32_t(1)); })}; invoke(t156592, NM(275), SITE(105569), t156593, uint32_t(2)); }); });
(void)({ const Value t156599 = P15_72261; ({ const Value t156600[] = {listed({listed({add(x_72266, Value((num(r_72268) * 0.15))), add(y_72267, Value(((num(r_72268) * 0.75) * num(k_72269))))}), listed({add(x_72266, Value((num(r_72268) * 0.7))), add(y_72267, Value(((num(r_72268) * 0.55) * num(k_72269))))}), listed({add(x_72266, Value((num(r_72268) * 0.95))), y_72267}), listed({add(x_72266, Value((num(r_72268) * 0.7))), Value(Jmax((-0.2), (num(y_72267) - ((num(r_72268) * 0.6) * num(k_72269)))))}), listed({add(x_72266, Value((num(r_72268) * 0.1))), Value(Jmax((-0.2), (num(y_72267) - ((num(r_72268) * 0.8) * num(k_72269)))))}), listed({add(x_72266, Value((num(r_72268) * 0.45))), y_72267})}), ({ const Value t156601 = K_72260; ({ const Value t156602[] = {G.BLACK9_2426, Value(0.15)}; invoke(t156601, NM(263), SITE(105570), t156602, uint32_t(2)); }); }), Value(false)}; invoke(t156599, NM(275), SITE(105571), t156600, uint32_t(3)); }); });
}
}
return undefined;
}
// function 75008
Value w11744(const Call& c) { (void)c;   const Value P15_72536 = c.fn->held_()[0]; const Value wood4_72531 = c.fn->held_()[1]; const Value T5_72530 = c.fn->held_()[2]; Box* e_72535 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t157502 = P15_72536; ({ const Value t157503[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_72531}; invoke(t157502, NM(113), SITE(106217), t157503, uint32_t(5)); }); });
{ double q2_72541 = 0.0;
for (; (q2_72541 < 6.0); (q2_72541 = (q2_72541 + 1.0))) {
{
Value c2_72542 = ({ const Value t157505 = T5_72530; ({ const Value t157506[] = {({ Value t157508 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t157508, Jmod(num(({ double t157507 = q2_72541; add(Value(t157507), e_72535->v); })), 6.0)); })}; invoke(t157505, NM(270), SITE(106218), t157506, uint32_t(1)); }); });
(void)({ const Value t157509 = P15_72536; ({ const Value t157510[] = {listed({listed({Value(((-1.8) + (q2_72541 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_72541 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_72541 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_72541 * 0.62))), Value(0.72)})}), c2_72542, Value(less(get(P15_72536, NM(265), SITE(106219)), Value(7.0), 1))}; invoke(t157509, NM(275), SITE(106220), t157510, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75776
Value w11786(const Call& c) { (void)c;   const double y_72797 = num(c.fn->held_()[0]);  Value a2_72811 = c[0]; 
return listed({listed({Value((num(a2_72811) * 0.62)), Value((y_72797 + 2.7))}), listed({Value((num(a2_72811) * 1.08)), Value(y_72797)})});
}
// text 76582
Value w11899(const Call& c) { (void)c;   const Value m3_73144 = c.fn->held_()[0]; const Value K_73141 = c.fn->held_()[1]; const Value c2_73147 = c.fn->held_()[2]; const Value X_73148 = c.fn->held_()[3]; const Value Y_73149 = c.fn->held_()[4]; const Value x_73142 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value t_73178 = c[0]; Value a2_73179 = c[1]; Value b_73180 = c[2]; Value h4_73181 = c[3]; Value col_73182 = c[4]; Value t159429 = c[5]; if (t159429.undef()) t159429 = TX(11); Value al_73183 = t159429; Value t159430 = c[6]; if (t159430.undef()) t159430 = Value(700.0); Value w_73184 = t159430; 
if (((num(h4_73181) * num(m3_73144)) < 3.4)) {
return undefined;
}
(void)({ const Value t159433 = ({ const Value t159431 = K_73141; ({ const Value t159432[] = {Value((num(h4_73181) * num(m3_73144))), w_73184}; invoke(t159431, NM(312), SITE(107424), t159432, uint32_t(2)); }); }); set(c2_73147, NM(26), t159433, SITE(107425)); t159433; });
(void)({ const Value t159434 = al_73183; set(c2_73147, NM(31), t159434, SITE(107426)); t159434; });
(void)({ const Value t159435 = col_73182; set(c2_73147, NM(27), t159435, SITE(107427)); t159435; });
(void)({ const Value t159436 = c2_73147; ({ const Value t159437[] = {t_73178, f11892(a2_73179, x_73142, m3_73144, dir_73146), Value(f11893(b_73180, y_73143, m3_73144))}; invoke(t159436, NM(33), SITE(107428), t159437, uint32_t(3)); }); });
(void)({ const Value t159438 = TX(13); set(c2_73147, NM(31), t159438, SITE(107429)); t159438; });
return undefined;
}
// many3 76645
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value l_73235 = c[0]; 
return ({ const Value t159552 = global(NM(51), SITE(107499)); ({ const Value t159553[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {({ const Value t159554 = l_73235; ({ const Value t159555[] = {G.turned_2522}; invoke(t159554, NM(16), SITE(107500), t159555, uint32_t(1)); }); })})}; invoke(t159552, NM(454), SITE(107501), t159553, uint32_t(2)); }); });
}
// scoot 78248
Value w12018(const Call& c) { Globals& G = *now_; (void)c;     Value K_74035 = c[0]; Value X_74036 = c[1]; Value z_74037 = c[2]; Value k_74038 = c[3]; Value t161699 = c[4]; if (t161699.undef()) t161699 = Value(1.0); Value dir_74039 = t161699; 
return ({ const Value t161700 = K_74035; ({ const Value t161701[] = {made(SHAPE(462), {TX(1492), X_74036, dir_74039, Value(0.0), Value(1.84), ({ Value t161702 = G.BIKES_2572; element(t161702, Jmod(num(k_74038), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_74037, (less(z_74037, Value(52.0), 0) ? get(get(K_74035, NM(150), SITE(108774)), NM(42), SITE(108775)) : Value(function(w12019, "", 1, {K_74035, z_74037}, 2)))}; invoke(t161700, NM(1513), SITE(108776), t161701, uint32_t(3)); }); });
}
// barber 78742
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value K_74419 = c[0]; Value q2_74420 = c[1]; Value T5_74421 = c[2]; 
Value P15_74422 = ({ const Value t162735[] = {K_74419, get(T5_74421, NM(7), SITE(109548)), get(T5_74421, NM(8), SITE(109549)), get(T5_74421, NM(265), SITE(109550)), get(T5_74421, NM(269), SITE(109551))}; call(G.pen5_2513, undefined, t162735, uint32_t(5)); }); Value f3_74423 = get(T5_74421, NM(182), SITE(109552));
(void)({ const Value t162736 = P15_74422; ({ const Value t162737[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t162738[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_74423, undefined, t162738, uint32_t(1)); })}; invoke(t162736, NM(113), SITE(109553), t162737, uint32_t(5)); }); });
(void)({ const Value t162739 = P15_74422; ({ const Value t162740[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t162741 = K_74419; ({ const Value t162742[] = {({ const Value t162743 = K_74419; ({ const Value t162744[] = {get(get(K_74419, NM(192), SITE(109554)), NM(303), SITE(109555)), G.WHITE13_2503, Value(0.3)}; invoke(t162743, NM(264), SITE(109556), t162744, uint32_t(3)); }); })}; invoke(t162741, NM(263), SITE(109557), t162742, uint32_t(1)); }); })}; invoke(t162739, NM(113), SITE(109558), t162740, uint32_t(5)); }); });
(void)({ const Value t162745[] = {K_74419, P15_74422, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t162746[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_74423, undefined, t162746, uint32_t(1)); })}; call(G.tarp2_2573, undefined, t162745, uint32_t(6)); });
(void)({ const Value t162747 = P15_74422; ({ const Value t162748[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t162749[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_74423, undefined, t162749, uint32_t(1)); })}; invoke(t162747, NM(113), SITE(109559), t162748, uint32_t(5)); }); });
(void)({ const Value t162750 = K_74419; ({ const Value t162751[] = {get(q2_74420, NM(78), SITE(109560)), get(q2_74420, NM(139), SITE(109561)), ({ Obj* t162752 = object(4); copyInto(t162752, ({ const Value t162753 = K_74419; ({ const Value t162754[] = {get(q2_74420, NM(141), SITE(109562))}; invoke(t162753, NM(379), SITE(109563), t162754, uint32_t(1)); }); })); t162752->put(NM(144), TX(1197)); t162752->put(NM(145), Value(1.0)); t162752->put(NM(92), TX(8226)); Value{t162752}; })}; invoke(t162750, NM(157), SITE(109564), t162751, uint32_t(3)); }); });
(void)({ const Value t162755 = K_74419; ({ const Value t162756[] = {Value((num(get(q2_74420, NM(78), SITE(109565))) - 0.62)), get(q2_74420, NM(139), SITE(109566)), ({ Obj* t162757 = object(3); copyInto(t162757, ({ const Value t162758 = K_74419; ({ const Value t162759[] = {add(get(q2_74420, NM(141), SITE(109567)), Value(1.0))}; invoke(t162758, NM(379), SITE(109568), t162759, uint32_t(1)); }); })); t162757->put(NM(144), TX(107)); t162757->put(NM(145), Value(1.0)); Value{t162757}; })}; invoke(t162755, NM(157), SITE(109569), t162756, uint32_t(3)); }); });
return undefined;
}
// function 81617
Value w12233(const Call& c) { (void)c;     Value __75666 = c[0]; Value e_75667 = c[1]; 
return listed({Value(((-140.0) + (num(e_75667) * 28.0))), Value(16.4)});
}
// carpets 82246
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value K_76133 = c[0]; Value q2_76134 = c[1]; Value T5_76135 = c[2]; 
Value P15_76136 = ({ const Value t167698[] = {K_76133, get(T5_76135, NM(7), SITE(112492)), get(T5_76135, NM(8), SITE(112493)), get(T5_76135, NM(265), SITE(112494)), get(T5_76135, NM(269), SITE(112495))}; call(G.pen5_2513, undefined, t167698, uint32_t(5)); }); Value f3_76137 = get(T5_76135, NM(182), SITE(112496));
(void)({ const Value t167699 = P15_76136; ({ const Value t167700[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t167701[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_76137, undefined, t167701, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T5_76135, NM(265), SITE(112497))))))}; invoke(t167699, NM(276), SITE(112498), t167700, uint32_t(3)); }); });
{ double e_76138 = 0.0;
for (; (e_76138 < 6.0); (e_76138 = (e_76138 + 1.0))) {
{
double a2_76139 = ((-4.0) + (e_76138 * 1.36)); Value q0_76140 = ({ Value t167704 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t167704, Jmod(double(i32(num(({ double t167703 = e_76138; add(Value(t167703), get(q2_76134, NM(141), SITE(112499))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t167705 = P15_76136; ({ const Value t167706[] = {Value(a2_76139), Value(0.34), Value(1.24), Value(1.86), ({ const Value t167707[] = {q0_76140}; call(f3_76137, undefined, t167707, uint32_t(1)); })}; invoke(t167705, NM(113), SITE(112500), t167706, uint32_t(5)); }); });
if (less(get(T5_76135, NM(265), SITE(112501)), Value(5.0), 1)) {
{
(void)({ const Value t167708 = P15_76136; ({ const Value t167709[] = {Value((a2_76139 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t167710[] = {({ const Value t167711 = K_76133; ({ const Value t167712[] = {q0_76140, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t167711, NM(264), SITE(112502), t167712, uint32_t(3)); }); })}; call(f3_76137, undefined, t167710, uint32_t(1)); }), Value(false)}; invoke(t167708, NM(113), SITE(112503), t167709, uint32_t(6)); }); });
(void)({ const Value t167713 = P15_76136; ({ const Value t167714[] = {listed({listed({Value((a2_76139 + 0.62)), Value(0.74)}), listed({Value((a2_76139 + 0.3)), Value(1.26)}), listed({Value((a2_76139 + 0.62)), Value(1.8)}), listed({Value((a2_76139 + 0.94)), Value(1.26)})}), ({ const Value t167715[] = {q0_76140}; call(f3_76137, undefined, t167715, uint32_t(1)); }), Value(false)}; invoke(t167713, NM(275), SITE(112504), t167714, uint32_t(3)); }); });
(void)({ const Value t167716 = P15_76136; ({ const Value t167717[] = {listed({listed({listed({Value((a2_76139 + 0.08)), Value(0.34)}), listed({Value((a2_76139 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_76139 + 0.6)), Value(0.34)}), listed({Value((a2_76139 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_76139 + 1.14)), Value(0.34)}), listed({Value((a2_76139 + 1.14)), Value(0.22)})})}), get(T5_76135, NM(269), SITE(112505)), Value(0.7)}; invoke(t167716, NM(276), SITE(112506), t167717, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t167718 = add(get(q2_76134, NM(78), SITE(112507)), Value(5.2)); Value t167719 = get(q2_76134, NM(139), SITE(112508)); f3032(K_76133, t167718, t167719, get(q2_76134, NM(141), SITE(112509)), Value((-1.0)), undefined); });
return undefined;
}
// griot 82301
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value K_76170 = c[0]; Value q2_76171 = c[1]; Value T5_76172 = c[2]; 
Value P15_76173 = ({ const Value t167812[] = {K_76170, get(T5_76172, NM(7), SITE(112576)), get(T5_76172, NM(8), SITE(112577)), get(T5_76172, NM(265), SITE(112578)), get(T5_76172, NM(269), SITE(112579))}; call(G.pen5_2513, undefined, t167812, uint32_t(5)); }); Value f3_76174 = get(T5_76172, NM(182), SITE(112580));
(void)({ const Value t167813 = K_76170; ({ const Value t167814[] = {get(q2_76171, NM(78), SITE(112581)), get(q2_76171, NM(139), SITE(112582)), ({ Obj* t167815 = object(4); copyInto(t167815, ({ const Value t167816 = K_76170; ({ const Value t167817[] = {get(q2_76171, NM(141), SITE(112583))}; invoke(t167816, NM(379), SITE(112584), t167817, uint32_t(1)); }); })); t167815->put(NM(144), TX(1197)); t167815->put(NM(718), TX(1375)); t167815->put(NM(145), Value(1.0)); Value{t167815}; })}; invoke(t167813, NM(157), SITE(112585), t167814, uint32_t(3)); }); });
(void)({ const Value t167818 = P15_76173; ({ const Value t167819[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t167820[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_76174, undefined, t167820, uint32_t(1)); })}; invoke(t167818, NM(262), SITE(112586), t167819, uint32_t(4)); }); });
(void)({ const Value t167821 = P15_76173; ({ const Value t167822[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t167823[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_76174, undefined, t167823, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T5_76172, NM(265), SITE(112587))))))}; invoke(t167821, NM(276), SITE(112588), t167822, uint32_t(3)); }); });
if (less(get(T5_76172, NM(265), SITE(112589)), Value(5.0), 1)) {
(void)({ const Value t167824 = P15_76173; ({ const Value t167825[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t167826 = K_76170; ({ const Value t167827[] = {G.WHITE15_2622, Value(0.7)}; invoke(t167826, NM(263), SITE(112590), t167827, uint32_t(2)); }); }), Value(0.6)}; invoke(t167824, NM(276), SITE(112591), t167825, uint32_t(3)); }); });
}
{ double j_76175 = 0.0;
for (; (j_76175 < 4.0); (j_76175 = (j_76175 + 1.0))) {
(void)({ const Value t167829 = K_76170; ({ const Value t167830[] = {({ Value t167831 = add(get(q2_76171, NM(78), SITE(112592)), Value(1.8)); add(t167831, Value((j_76175 * 0.7))); }), ({ Value t167832 = get(q2_76171, NM(139), SITE(112593)); add(t167832, Value((double(i32(j_76175) & i32(1.0)) * 0.5))); }), ({ Obj* t167833 = object(4); copyInto(t167833, ({ const Value t167834 = K_76170; ({ const Value t167835[] = {({ Value t167836 = add(get(q2_76171, NM(141), SITE(112594)), Value(3.0)); add(t167836, Value(j_76175)); })}; invoke(t167834, NM(379), SITE(112595), t167835, uint32_t(1)); }); })); t167833->put(NM(164), Value((0.62 + (0.1 * Jmod(j_76175, 3.0))))); t167833->put(NM(145), Value((-1.0))); t167833->put(NM(144), ((std::sin(({ double t167837 = (num(get(K_76170, NM(154), SITE(112596))) * 3.0); (t167837 + j_76175); })) > 0.2) ? TX(1291) : TX(70))); Value{t167833}; })}; invoke(t167829, NM(157), SITE(112597), t167830, uint32_t(3)); }); });
} }
return undefined;
}
// species 82871
Value w12355(const Call& c) { (void)c;     Value r_76381 = c[0]; 
return (less(r_76381, Value(0.3), 0) ? listed({TX(2060), Value(6.0), Value(10.0)}) : (less(r_76381, Value(0.56), 0) ? listed({TX(8274), Value(2.6), Value(4.6)}) : (less(r_76381, Value(0.74), 0) ? listed({TX(8142), Value(9.0), Value(16.0)}) : (less(r_76381, Value(0.9), 0) ? listed({TX(2059), Value(6.0), Value(10.0)}) : listed({TX(97), Value(1.0), Value(2.2)})))));
}
// function 83877
Value w12409(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76487 = c.fn->held_()[0]; const Value P15_76488 = c.fn->held_()[1]; const Value mat5_76489 = c.fn->held_()[2];   
{ double k_76491 = 0.0;
for (; (k_76491 < 3.0); (k_76491 = (k_76491 + 1.0))) {
{ double e_76492 = 0.0;
for (; (e_76492 < 7.0); (e_76492 = (e_76492 + 1.0))) {
{
double x_76493 = ((-1.5) + (e_76492 * 0.5)); double y_76494 = (0.52 + (k_76491 * 0.6)); Value q2_76495 = ({ Value t168465 = G.PLASTIC_2476; element(t168465, Jmod(double(i32(num(({ double t168464 = ({ double t168463 = (e_76492 * 3.0); (t168463 + (k_76491 * 2.0)); }); add(Value(t168464), get(S37_76487, NM(141), SITE(112921))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t168466 = P15_76488; ({ const Value t168467[] = {listed({listed({Value((x_76493 - 0.19)), Value(y_76494)}), listed({Value((x_76493 - 0.2)), Value((y_76494 + 0.16))}), listed({Value((x_76493 - 0.1)), Value((y_76494 + 0.3))}), listed({Value((x_76493 + 0.08)), Value((y_76494 + 0.31))}), listed({Value((x_76493 + 0.19)), Value((y_76494 + 0.18))}), listed({Value((x_76493 + 0.2)), Value((y_76494 + 0.06))})}), ({ const Value t168468[] = {q2_76495}; call(mat5_76489, undefined, t168468, uint32_t(1)); })}; invoke(t168466, NM(275), SITE(112922), t168467, uint32_t(2)); }); });
(void)({ const Value t168469 = P15_76488; ({ const Value t168470[] = {Value((x_76493 + 0.02)), Value((y_76494 + 0.1)), Value(0.17), Value(0.09), ({ const Value t168471 = get(S37_76487, NM(1130), SITE(112923)); ({ const Value t168472[] = {G.BLACK10_2475, Value(0.5)}; invoke(t168471, NM(263), SITE(112924), t168472, uint32_t(2)); }); }), Value(false)}; invoke(t168469, NM(113), SITE(112925), t168470, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// room3 83942
Value w12421(const Call& c) { (void)c;     Value K_76528 = c[0]; Value X_76529 = c[1]; Value w_76530 = c[2]; 
return ({ const Value t168575 = ({ const Value t168571 = K_76528; ({ const Value t168572[] = {X_76529, add(Value(9.0), w_76530)}; invoke(t168571, NM(332), SITE(112995), t168572, uint32_t(2)); }); }); !truthy(t168575) ? t168575 : Value(!truthy(({ const Value t168573 = get(K_76528, NM(218), SITE(112996)); ({ const Value t168574[] = {Value(function(w12422, "", 1, {X_76529, w_76530}, 2))}; invoke(t168573, NM(56), SITE(112997), t168574, uint32_t(1)); }); }))); });
}
// begin 85081
Value w12510(const Call& c) { Globals& G = *now_; (void)c;     Value K_76807 = c[0]; Value i_76808 = c[1]; Value T5_76809 = c[2]; 
(void)({ const double t169109 = 0.9; set(get(K_76807, NM(160), SITE(113280)), NM(183), Value(t169109), SITE(113281)); t169109; });
return ({ const Value t169110[] = {K_76807, get(T5_76809, NM(114), SITE(113282)), add(get(T5_76809, NM(8), SITE(113283)), Value(1.0)), get(T5_76809, NM(265), SITE(113284)), get(T5_76809, NM(49), SITE(113285))}; call(G.pen5_2513, undefined, t169110, uint32_t(5)); });
}
// biglobster 86007
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value K_77271 = c[0]; Value i_77272 = c[1]; Value T5_77273 = c[2]; 
Value P15_77274 = ({ const Value t170240[] = {K_77271, i_77272, T5_77273}; call(G.begin_2758, undefined, t170240, uint32_t(3)); }); Value mat5_77275 = ({ const Value t170241[] = {K_77271}; call(G.near6_2510, undefined, t170241, uint32_t(1)); }); Value red_77276 = ({ const Value t170242[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_77275, undefined, t170242, uint32_t(1)); }); Value dk_77277 = ({ const Value t170243[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_77275, undefined, t170243, uint32_t(1)); }); const Value t170244 = K_77271; needObject(t170244); Value L3_77278 = get(t170244, NM(192), SITE(113912));
(void)({ const Value t170245 = P15_77274; ({ const Value t170246[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t170247[] = {element(G.PASTEL_2751, 2.0)}; call(mat5_77275, undefined, t170247, uint32_t(1)); })}; invoke(t170245, NM(113), SITE(113913), t170246, uint32_t(5)); }); });
(void)({ const Value t170248 = P15_77274; ({ const Value t170249[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t170250[] = {element(G.TIN4_2756, 0.0)}; call(mat5_77275, undefined, t170250, uint32_t(1)); })}; invoke(t170248, NM(275), SITE(113914), t170249, uint32_t(2)); }); });
(void)({ const Value t170251 = P15_77274; ({ const Value t170252[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t170253[] = {K_77271, Value(0.2)}; call(G.pane3_2512, undefined, t170253, uint32_t(2)); })}; invoke(t170251, NM(113), SITE(113915), t170252, uint32_t(5)); }); });
(void)({ const Value t170254 = P15_77274; ({ const Value t170255[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t170256[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_77275, undefined, t170256, uint32_t(1)); })}; invoke(t170254, NM(113), SITE(113916), t170255, uint32_t(5)); }); });
(void)({ const Value t170257 = P15_77274; ({ const Value t170258[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t170259[] = {K_77271, Value(0.6)}; call(G.pane3_2512, undefined, t170259, uint32_t(2)); })}; invoke(t170257, NM(113), SITE(113917), t170258, uint32_t(5)); }); });
(void)({ const Value t170260 = P15_77274; ({ const Value t170261[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t170262[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_77275, undefined, t170262, uint32_t(1)); })}; invoke(t170260, NM(113), SITE(113918), t170261, uint32_t(5)); }); });
(void)({ const Value t170263 = P15_77274; ({ const Value t170264[] = {TX(8420), Value(12.5), Value(3.08), Value(0.5), ({ const Value t170265 = K_77271; ({ const Value t170266[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t170265, NM(263), SITE(113919), t170266, uint32_t(1)); }); })}; invoke(t170263, NM(39), SITE(113920), t170264, uint32_t(5)); }); });
(void)({ const Value t170267 = P15_77274; ({ const Value t170268[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t170269[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_77275, undefined, t170269, uint32_t(1)); })}; invoke(t170267, NM(113), SITE(113921), t170268, uint32_t(5)); }); });
(void)({ const Value t170270 = P15_77274; ({ const Value t170271[] = {({ const Value t170272 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t170273[] = {Value(function(w12581, "", 1, {}, 2))}; invoke(t170272, NM(501), SITE(113922), t170273, uint32_t(1)); }); }), dk_77277, Value(Jmax(1.4, (0.2 * num(get(P15_77274, NM(265), SITE(113923))))))}; invoke(t170270, NM(276), SITE(113924), t170271, uint32_t(3)); }); });
(void)({ const Value t170274 = P15_77274; ({ const Value t170275[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_77276}; invoke(t170274, NM(513), SITE(113925), t170275, uint32_t(2)); }); });
(void)({ const Value t170276 = P15_77274; ({ const Value t170277[] = {({ const Value t170278 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t170279[] = {Value(function(w12582, "", 1, {}, 2))}; invoke(t170278, NM(16), SITE(113926), t170279, uint32_t(1)); }); }), ({ const Value t170280 = K_77271; ({ const Value t170281[] = {G.BLACK14_2749, Value(0.35)}; invoke(t170280, NM(263), SITE(113927), t170281, uint32_t(2)); }); }), Value(1.0)}; invoke(t170276, NM(276), SITE(113928), t170277, uint32_t(3)); }); });
(void)({ const Value t170282 = P15_77274; ({ const Value t170283[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_77276}; invoke(t170282, NM(275), SITE(113929), t170283, uint32_t(2)); }); });
(void)({ const Value t170284 = P15_77274; ({ const Value t170285[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_77276}; invoke(t170284, NM(275), SITE(113930), t170285, uint32_t(2)); }); });
(void)({ const Value t170286 = P15_77274; ({ const Value t170287[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_77277, Value(1.2)}; invoke(t170286, NM(276), SITE(113931), t170287, uint32_t(3)); }); });
(void)({ const Value t170288 = P15_77274; ({ const Value t170289[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_77276}; invoke(t170288, NM(275), SITE(113932), t170289, uint32_t(2)); }); });
(void)({ const Value t170290 = P15_77274; ({ const Value t170291[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t170292 = K_77271; ({ const Value t170293[] = {G.BLACK14_2749, Value(0.3)}; invoke(t170292, NM(263), SITE(113933), t170293, uint32_t(2)); }); }), Value(0.8)}; invoke(t170290, NM(276), SITE(113934), t170291, uint32_t(3)); }); });
(void)({ const Value t170294 = P15_77274; ({ const Value t170295[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t170296 = K_77271; ({ const Value t170297[] = {G.BLACK14_2749}; invoke(t170296, NM(263), SITE(113935), t170297, uint32_t(1)); }); }), Value(false)}; invoke(t170294, NM(262), SITE(113936), t170295, uint32_t(5)); }); });
for (Walk t170298(listed({Value((-13.0)), Value(22.0)})); t170298.next();) { Value x_77281 = t170298.now();
(void)({ double t170300 = double(i32(num(add(get(i_77272, NM(137), SITE(113937)), x_77281))) | i32(0.0)); f3061(K_77271, P15_77274, x_77281, Value(8.4), Value(t170300), ({ const Value t170299[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_77275, undefined, t170299, uint32_t(1)); }), undefined); });
}
(void)({ const Value t170301[] = {K_77271, P15_77274, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM17_2748, Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t170301, uint32_t(6)); });
if (less(get(L3_77278, NM(224), SITE(113938)), Value(0.6), 0)) {
(void)({ const Value t170302 = K_77271; ({ const Value t170303[] = {Value((num(get(i_77272, NM(78), SITE(113939))) - 3.0)), Value((num(get(i_77272, NM(139), SITE(113940))) - 2.4)), ({ Obj* t170304 = object(3); copyInto(t170304, ({ const Value t170305 = K_77271; ({ const Value t170306[] = {get(i_77272, NM(137), SITE(113941))}; invoke(t170305, NM(379), SITE(113942), t170306, uint32_t(1)); }); })); t170304->put(NM(58), TX(950)); t170304->put(NM(145), Value(1.0)); Value{t170304}; })}; invoke(t170302, NM(157), SITE(113943), t170303, uint32_t(3)); }); });
}
return undefined;
}
// function 86104
Value w12590(const Call& c) { (void)c;   const Value a2_77332 = c.fn->held_()[0]; const Value w_77333 = c.fn->held_()[1]; const Value h4_77334 = c.fn->held_()[2];  Value __77336 = c[0]; Value e_77337 = c[1]; 
return listed({listed({Value(({ double t170563 = (num(a2_77332) - (num(w_77333) * 0.5)); (t170563 + ((num(e_77337) * num(w_77333)) / 6.0)); })), Value((2.5 * num(h4_77334)))}), listed({Value(({ double t170564 = (num(a2_77332) - (num(w_77333) * 0.16)); (t170564 + (((num(e_77337) * num(w_77333)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_77334)))})});
}
// function 88298
Value w12749(const Call& c) { (void)c;     Value __78405 = c[0]; Value e_78406 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_78406), 4.0) * 5.5))), Value(((num(e_78406) * 3.4) + 2.0))});
}
// function 89091
Value w12823(const Call& c) { (void)c;     Value __78960 = c[0]; Value e_78961 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_78961)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_78961) * 8.0)))}), listed({Value((truthy(double(i32(num(e_78961)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_78961) * 8.0)))})});
}
// carriage 89455
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value K_79228 = c[0]; Value q2_79229 = c[1]; Value T5_79230 = c[2]; 
double dir_79231 = (less(({ const Value t176380 = T5_79230; ({ const Value t176381[] = {Value(1.0)}; invoke(t176380, NM(158), SITE(117488), t176381, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176383 = listOf(({ const Value t176382[] = {K_79228, T5_79230, Value(1.5), Value(36.0)}; call(G.pace3_2865, undefined, t176382, uint32_t(4)); })); Value u_79232 = element(t176383, 0.0); Value a2_79233 = element(t176383, 1.0); Value f3_79234 = get(T5_79230, NM(182), SITE(117489));
(void)({ const Value t176384[] = {K_79228, a2_79233, Value(function(w12866, "", 0, {q2_79229, Value(dir_79231), u_79232, K_79228, T5_79230, f3_79234}, 2))}; call(G.faded2_2866, undefined, t176384, uint32_t(3)); });
return undefined;
}
// function 90763
Value w12974(const Call& c) { (void)c;     Value e_79557 = c[0]; 
return Value(less(get(get(e_79557, NM(151), SITE(117903)), NM(134), SITE(117904)), Value(0.2), 0));
}
// function 90852
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value K_79575 = c[0]; Value n3_79576 = c[1]; Value z_79577 = c[2]; Value l_79578 = restArgs(c, 3); 
(void)({ const Value t177108 = G.more6_2869; ({ Arr* t177109 = array(4); t177109->push(K_79575); t177109->push(n3_79576); t177109->push(z_79577); spread(t177109, l_79578); const Value t177109r = invoke(t177108, NM(511), SITE(117931), t177109->a, uint32_t(t177109->n)); keep(t177109); t177109r; }); });
if (truthy(({ const Value t177112 = get(({ Value t177110 = get(K_79575, NM(400), SITE(117932)); element(t177110, get(K_79575, NM(401), SITE(117933))); }), NM(3119), SITE(117934)); truthy(t177112) ? t177112 : get(({ Value t177111 = get(K_79575, NM(400), SITE(117935)); element(t177111, get(K_79575, NM(403), SITE(117936))); }), NM(3119), SITE(117937)); }))) {
(void)({ const Value t177113[] = {K_79575, z_79577}; call(G.back2_2885, undefined, t177113, uint32_t(2)); });
}
return undefined;
}
// kept 91460
Value w13041(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2973, NM(198), SITE(118242)), G.sum_2974});
}
// bed 92041
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80226 = c[0]; Value w_80227 = c[1]; Value h4_80228 = c[2]; Value sd_80229 = c[3]; 
(void)({ const Value t178302 = B13_80226; ({ const Value t178303[] = {Value(((-num(w_80227)) / 2.0)), Value(0.0), w_80227, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t178302, NM(113), SITE(118544), t178303, uint32_t(5)); }); });
{ double i_80230 = 0.0;
for (; ({ double t178305 = i_80230; (t178305 < ((num(w_80227) / 0.5) - 0.5)); }); (i_80230 = (i_80230 + 1.0))) {
{
double x_80231 = ({ double t178306 = (((-num(w_80227)) / 2.0) + 0.3); (t178306 + (i_80230 * 0.5)); }); double k_80232 = Jmod(num(sd_80229), 4.0);
if ((k_80232 == 0.0)) {
{
(void)({ const Value t178307 = B13_80226; ({ const Value t178308[] = {Value(x_80231), Value(0.44), Value(0.2), element(G.LEAFS_2968, 1.0)}; invoke(t178307, NM(262), SITE(118545), t178308, uint32_t(4)); }); });
(void)({ const Value t178309 = B13_80226; ({ const Value t178310[] = {Value(x_80231), Value(0.5), Value(0.12), element(G.LEAFS_2968, 3.0)}; invoke(t178309, NM(262), SITE(118546), t178310, uint32_t(4)); }); });
}
} else {
if ((k_80232 == 1.0)) {
{
(void)({ const Value t178311 = B13_80226; ({ const Value t178312[] = {listed({listed({Value(x_80231), Value(0.3)}), listed({Value(x_80231), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t178311, NM(49), SITE(118547), t178312, uint32_t(3)); }); });
(void)({ const Value t178313 = B13_80226; ({ const Value t178314[] = {Value((x_80231 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_80229, Value(i_80230)), Value(1.0)}; invoke(t178313, NM(72), SITE(118548), t178314, uint32_t(6)); }); });
(void)({ const Value t178315 = B13_80226; ({ const Value t178316[] = {Value((x_80231 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t178315, NM(262), SITE(118549), t178316, uint32_t(4)); }); });
(void)({ const Value t178317 = B13_80226; ({ const Value t178318[] = {Value((x_80231 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t178317, NM(262), SITE(118550), t178318, uint32_t(4)); }); });
}
} else {
if ((k_80232 == 2.0)) {
{
(void)({ const Value t178319 = B13_80226; ({ const Value t178320[] = {listed({listed({Value(x_80231), Value(0.3)}), listed({Value((x_80231 - 0.12)), Value(0.75)})}), element(G.LEAFS_2968, 3.0), Value(0.06)}; invoke(t178319, NM(49), SITE(118551), t178320, uint32_t(3)); }); });
(void)({ const Value t178321 = B13_80226; ({ const Value t178322[] = {listed({listed({Value(x_80231), Value(0.3)}), listed({Value((x_80231 + 0.12)), Value(0.8)})}), element(G.LEAFS_2968, 3.0), Value(0.06)}; invoke(t178321, NM(49), SITE(118552), t178322, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t178323 = B13_80226; ({ const Value t178324[] = {Value(x_80231), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t178323, NM(262), SITE(118553), t178324, uint32_t(4)); }); });
(void)({ const Value t178325 = B13_80226; ({ const Value t178326[] = {Value((x_80231 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2968, 0.0)}; invoke(t178325, NM(262), SITE(118554), t178326, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// FOUNTAIN 93093
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80575 = c[0]; Value w_80576 = c[1]; 
(void)({ const Value t179122 = B13_80575; ({ const Value t179123[] = {listed({listed({Value(((-num(w_80576)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_80576)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_80576) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_80576) / 2.0)), Value(0.0)})}), element(G.STONE3_2969, 2.0)}; invoke(t179122, NM(275), SITE(119075), t179123, uint32_t(2)); }); });
(void)({ const Value t179124 = B13_80575; ({ const Value t179125[] = {Value(((-num(w_80576)) / 2.0)), Value(0.5), w_80576, Value(0.16), ({ const Value t179126 = B13_80575; ({ const Value t179127[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t179126, NM(132), SITE(119076), t179127, uint32_t(3)); }); }), Value(0.0)}; invoke(t179124, NM(113), SITE(119077), t179125, uint32_t(6)); }); });
(void)({ const Value t179128 = B13_80575; ({ const Value t179129[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2969, 1.0)}; invoke(t179128, NM(275), SITE(119078), t179129, uint32_t(2)); }); });
(void)({ const Value t179130 = B13_80575; ({ const Value t179131[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2969, 1.0)}; invoke(t179130, NM(113), SITE(119079), t179131, uint32_t(5)); }); });
return undefined;
}
// more 93349
Value w13212(const Call& c) { (void)c;     Value K_80593 = c[0]; Value Q6_80594 = c[1]; Value U2_80595 = c[2]; 
return f3276(K_80593, Q6_80594, 57.4, U2_80595);
}
// round7 94436
Value w13251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80671 = c[0]; Value r_80672 = c[1]; 
(void)({ const Value t179287 = c2_80671; invoke(t179287, NM(180), SITE(119214), nullptr, uint32_t(0)); });
(void)({ const Value t179288 = c2_80671; ({ const Value t179289[] = {Value(0.0), Value(0.0), r_80672, Value(0.0), Value(G.TAU49_3064)}; invoke(t179288, NM(196), SITE(119215), t179289, uint32_t(5)); }); });
return undefined;
}
// susuki 97683
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value d_81855 = c[0]; 
return ({ const Value t182370[] = {d_81855, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3234, undefined, t182370, uint32_t(5)); });
}
// function 97803
Value w13497(const Call& c) { (void)c;   const Value c2_81950 = c.fn->held_()[0];   
return ({ const Value t182573 = c2_81950; invoke(t182573, NM(182), SITE(121096), nullptr, uint32_t(0)); });
}
// function 99247
Value w13590(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82482 = c.fn->held_()[0]; const Value P15_82483 = c.fn->held_()[1]; const Value G17_82486 = c.fn->held_()[2]; const double n3_82489 = num(c.fn->held_()[3]); const Value X_82487 = c.fn->held_()[4];   
return ({ const Value t183423[] = {K_82482, P15_82483, Value((num(G17_82486) * 0.5)), Value((num(G17_82486) * 0.5)), Value((n3_82489 + 1.0)), X_82487}; call(G.townhouse2_3327, undefined, t183423, uint32_t(6)); });
}
// stonelantern 102068
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K_83582 = c[0]; Value q2_83583 = c[1]; Value T5_83584 = c[2]; 
Value P15_83585 = ({ const Value t186326[] = {K_83582, T5_83584}; call(G.at8_3388, undefined, t186326, uint32_t(2)); }); double n3_83586 = (1.0 + double(i32((num(({ const Value t186327 = T5_83584; ({ const Value t186328[] = {Value(1.0)}; invoke(t186327, NM(158), SITE(122955), t186328, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t186329 = T5_83584; ({ const Value t186330[] = {get(T5_83584, NM(7), SITE(122956)), get(T5_83584, NM(8), SITE(122957)), Value(0.6)}; invoke(t186329, NM(341), SITE(122958), t186330, uint32_t(3)); }); });
{ double e_83587 = 0.0;
for (; (e_83587 < n3_83586); (e_83587 = (e_83587 + 1.0))) {
(void)({ const Value t186332[] = {K_83582, P15_83585, Value(((e_83587 - ((n3_83586 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t186333[] = {get(q2_83583, NM(141), SITE(122959)), Value(e_83587)}; call(G.hash_260, undefined, t186333, uint32_t(2)); })))))}; call(G.lantern_3343, undefined, t186332, uint32_t(4)); });
} }
return undefined;
}
// yukatas 102395
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value K_83847 = c[0]; Value q2_83848 = c[1]; Value T5_83849 = c[2]; 
double n3_83850 = (2.0 + double(i32((num(({ const Value t187081 = T5_83849; ({ const Value t187082[] = {Value(3.0)}; invoke(t187081, NM(158), SITE(123411), t187082, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t187083[] = {K_83847, q2_83848, T5_83849, Value(n3_83850), Value(40.0), Value(0.7), Value(function(w13788, "", 4, {K_83847, q2_83848, T5_83849}, 2))}; call(G.walkers3_3392, undefined, t187083, uint32_t(7)); });
return undefined;
}
// fireworks 102620
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value K_83996 = c[0]; Value q2_83997 = c[1]; Value T5_83998 = c[2]; 
const Value t187628 = K_83996; needObject(t187628); Value c2_83999 = get(t187628, NM(160), SITE(123751)); Value L3_84000 = get(t187628, NM(192), SITE(123752)); Value C6_84001 = listed({listed({Value(255.0), Value(110.0), Value(90.0)}), listed({Value(120.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(160.0), Value(255.0), Value(170.0)}), listed({Value(255.0), Value(140.0), Value(220.0)}), listed({Value(250.0), Value(250.0), Value(255.0)})});
if (less(({ const Value t187629[] = {K_83996}; call(G.eve3_3242, undefined, t187629, uint32_t(1)); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t187630 = c2_83999; invoke(t187630, NM(35), SITE(123753), nullptr, uint32_t(0)); });
(void)({ const Value t187631 = TX(623); set(c2_83999, NM(238), t187631, SITE(123754)); t187631; });
{ Box* j_84002 = box(Value(0.0));
for (bool t187632 = false;; t187632 = true) { if (t187632) { j_84002 = box(j_84002->v); (j_84002->v = Value((num(j_84002->v) + 1.0)));
 } if (!less(j_84002->v, Value(4.0), 0)) break;
{
Value p_84003 = ({ double t187636 = ({ Value t187634 = get(K_83996, NM(154), SITE(123755)); (num(t187634) / (3.4 + (0.7 * num(({ const Value t187633[] = {get(q2_83997, NM(141), SITE(123756)), j_84002->v}; call(G.hash_260, undefined, t187633, uint32_t(2)); }))))); }); add(Value(t187636), ({ const Value t187635[] = {get(q2_83997, NM(141), SITE(123757)), j_84002->v, Value(1.0)}; call(G.hash_260, undefined, t187635, uint32_t(3)); })); }); double k_84004 = std::floor(num(p_84003)); double u_84005 = (num(p_84003) - k_84004); Value X_84007 = ({ Value t187638 = get(T5_83998, NM(7), SITE(123758)); add(t187638, Value(({ double t187637 = ((num(f13813(1.0, q2_83997, j_84002, k_84004)) - 0.5) * 210.0); (t187637 * num(get(T5_83998, NM(265), SITE(123759)))); }))); }); double H6_84008 = ({ double t187639 = (90.0 + (130.0 * num(f13813(2.0, q2_83997, j_84002, k_84004)))); (t187639 * num(get(T5_83998, NM(265), SITE(123760)))); });
if (less(f13813(9.0, q2_83997, j_84002, k_84004), Value(0.2), 0)) {
continue;
}
if ((u_84005 < 0.25)) {
{
double e2_84018 = (u_84005 / 0.25);
(void)({ const Value t187643 = ({ const Value t187640 = K_83996; ({ const Value t187641[] = {listed({Value(255.0), Value(230.0), Value(180.0)}), Value((0.8 * num(({ const Value t187642[] = {K_83996}; call(G.eve3_3242, undefined, t187642, uint32_t(1)); }))))}; invoke(t187640, NM(263), SITE(123761), t187641, uint32_t(2)); }); }); set(c2_83999, NM(27), t187643, SITE(123762)); t187643; });
(void)({ const Value t187644 = c2_83999; ({ const Value t187645[] = {Value((num(X_84007) - 0.7)), Value((num(get(T5_83998, NM(8), SITE(123763))) - (H6_84008 * (1.0 - Jpow((1.0 - e2_84018), 2.0))))), Value(1.4), Value(5.0)}; invoke(t187644, NM(46), SITE(123764), t187645, uint32_t(4)); }); });
continue;
}
}
double e_84009 = ((u_84005 - 0.25) / 0.75); double R5_84010 = (({ double t187646 = (34.0 + (40.0 * num(f13813(3.0, q2_83997, j_84002, k_84004)))); (t187646 * num(get(T5_83998, NM(265), SITE(123765)))); }) * (1.0 - Jpow((1.0 - e_84009), 3.0))); double a2_84011 = (Jpow((1.0 - e_84009), 1.2) * num(({ const Value t187647[] = {K_83996}; call(G.eve3_3242, undefined, t187647, uint32_t(1)); }))); Value col_84012 = element(C6_84001, double(i32((num(f13813(4.0, q2_83997, j_84002, k_84004)) * 6.0)) | i32(0.0))); Value col2_84013 = element(C6_84001, double(i32((num(f13813(5.0, q2_83997, j_84002, k_84004)) * 6.0)) | i32(0.0))); double n3_84014 = 26.0; bool will_84015 = less(f13813(6.0, q2_83997, j_84002, k_84004), Value(0.3), 0); double fall3_84016 = (((e_84009 * e_84009) * (will_84015 ? 40.0 : 16.0)) * num(get(T5_83998, NM(265), SITE(123766))));
if ((e_84009 < 0.3)) {
(void)({ const Value t187648[] = {K_83996, X_84007, Value((num(get(T5_83998, NM(8), SITE(123767))) - H6_84008)), Value(((R5_84010 * 1.6) + 8.0)), col_84012, Value(((0.5 * (1.0 - (e_84009 / 0.3))) * num(({ const Value t187649[] = {K_83996}; call(G.eve3_3242, undefined, t187649, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t187648, uint32_t(6)); });
}
for (Walk t187650(listed({listed({Value(1.0), col_84012}), listed({Value(0.62), col2_84013})})); t187650.next();) { const Value t187651 = listOf(t187650.now()); Value rr2_84019 = element(t187651, 0.0); Value qq_84020 = element(t187651, 1.0);
{
(void)({ const Value t187652 = c2_83999; invoke(t187652, NM(180), SITE(123768), nullptr, uint32_t(0)); });
{ double s2_84021 = 0.0;
for (; (s2_84021 < n3_84014); (s2_84021 = (s2_84021 + 1.0))) {
{
Value A3_84022 = ({ double t187655 = ({ double t187654 = (s2_84021 / n3_84014); (t187654 * G.TAU53_3221); }); add(Value(t187655), f13813(7.0, q2_83997, j_84002, k_84004)); }); Value x_84023 = add(X_84007, Value(((std::cos(num(A3_84022)) * R5_84010) * num(rr2_84019)))); double y_84024 = (({ double t187656 = (num(get(T5_83998, NM(8), SITE(123769))) - H6_84008); (t187656 - ((std::sin(num(A3_84022)) * R5_84010) * num(rr2_84019))); }) + fall3_84016);
(void)({ const Value t187657 = c2_83999; ({ const Value t187658[] = {add(X_84007, Value((((std::cos(num(A3_84022)) * R5_84010) * num(rr2_84019)) * (will_84015 ? 0.5 : 0.8)))), Value((({ double t187659 = (num(get(T5_83998, NM(8), SITE(123770))) - H6_84008); (t187659 - (((std::sin(num(A3_84022)) * R5_84010) * num(rr2_84019)) * (will_84015 ? 0.5 : 0.8))); }) + (fall3_84016 * 0.8)))}; invoke(t187657, NM(187), SITE(123771), t187658, uint32_t(2)); }); });
(void)({ const Value t187660 = c2_83999; ({ const Value t187661[] = {x_84023, Value(y_84024)}; invoke(t187660, NM(186), SITE(123772), t187661, uint32_t(2)); }); });
}
} }
(void)({ const Value t187664 = ({ const Value t187662 = K_83996; ({ const Value t187663[] = {qq_84020, Value(a2_84011)}; invoke(t187662, NM(263), SITE(123773), t187663, uint32_t(2)); }); }); set(c2_83999, NM(179), t187664, SITE(123774)); t187664; });
(void)({ const double t187665 = 1.3; set(c2_83999, NM(183), Value(t187665), SITE(123775)); t187665; });
(void)({ const Value t187666 = c2_83999; invoke(t187666, NM(184), SITE(123776), nullptr, uint32_t(0)); });
}
}
if (({ Value t187667 = get(get(K_83996, NM(151), SITE(123777)), NM(404), SITE(123778)); !equal(t187667, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t187670 = ({ const Value t187668 = K_83996; ({ const Value t187669[] = {col_84012, Value((0.1 * a2_84011))}; invoke(t187668, NM(263), SITE(123779), t187669, uint32_t(2)); }); }); set(c2_83999, NM(27), t187670, SITE(123780)); t187670; });
(void)({ const Value t187671 = c2_83999; ({ const Value t187672[] = {Value((num(X_84007) - 12.0)), ({ const Value t187673 = K_83996; ({ const Value t187674[] = {Value(0.0), get(q2_83997, NM(139), SITE(123781))}; invoke(t187673, NM(324), SITE(123782), t187674, uint32_t(2)); }); }), Value(24.0), Value(26.0)}; invoke(t187671, NM(46), SITE(123783), t187672, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t187675 = c2_83999; invoke(t187675, NM(40), SITE(123784), nullptr, uint32_t(0)); });
return undefined;
}
// knolls2 103400
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value X_84431 = c[0]; Value z_84432 = c[1]; Value base10_84433 = c[2]; Value k_84434 = c[3]; Value sd_84435 = c[4]; 
Value n3_84436 = ({ const Value t188609[] = {sd_84435, k_84434, X_84431, Value(((num(z_84432) * 0.42) + 190.0)), Value(((num(z_84432) * 0.15) + 60.0)), Value(((num(z_84432) * 0.05) + 20.0))}; call(G.N34_3437, undefined, t188609, uint32_t(6)); }); double off3_84437 = Jmax(0.0, (num(z_84432) - 40.0)); Value r_84438 = ({ const Value t188610[] = {sd_84435, add(k_84434, Value(100.0)), X_84431, Value(((num(z_84432) * 0.3) + 210.0))}; call(G.ridge6_3438, undefined, t188610, uint32_t(4)); });
return ({ Value t188613 = ({ Value t188612 = add(base10_84433, Value(((Jmin(off3_84437, 340.0) * 0.15) * ({ double t188611 = (0.35 + (0.95 * num(r_84438))); (t188611 + (0.3 * num(n3_84436))); })))); add(t188612, Value((less(z_84432, Value(500.0), 1) ? ((Jmin(num(z_84432), 5000.0) * 0.02) * num(r_84438)) : 0.0))); }); add(t188613, Value((less(z_84432, Value(5000.0), 1) ? (160.0 * num(r_84438)) : 0.0))); });
}
// function 104709
Value w13994(const Call& c) { (void)c; Value self = c.self;    Value n3_84829 = c[0]; Value s2_84830 = c[1]; 
Value Z6_84831 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_84832 = ({ Value t189319 = add(n3_84829, TX(231)); add(t189319, Value(Jround((num(s2_84830) / 100.0)))); });
if (({ Value t189320 = get(self, NM(3173), SITE(124795)); !equal(t189320, Value(Jround((num(s2_84830) / 100.0)))); })) {
{
(void)({ const double t189321 = Jround((num(s2_84830) / 100.0)); set(self, NM(3173), Value(t189321), SITE(124796)); t189321; });
(void)({ const Value t189322 = Value(object()); set(self, NM(3174), t189322, SITE(124797)); t189322; });
(void)({ const Value t189323 = self; ({ const Value t189324[] = {get(self, NM(122), SITE(124798)), Value(600.0), Value(300.0), made(SHAPE(2000), {s2_84830, Value(3.0), Value(1.0)}), Value(function(w13995, "", 1, {Z6_84831, self}, 2))}; invoke(t189323, NM(2088), SITE(124799), t189324, uint32_t(5)); }); });
}
}
(void)({ id_84832; undefined; });
return element(get(self, NM(3174), SITE(124800)), n3_84829);
}
// function 105938
Value w14052(const Call& c) { (void)c;   const double f3_85032 = num(c.fn->held_()[0]);   
return Value(f3_85032);
}
// family 106254
Value w14099(const Call& c) { Globals& G = *now_; (void)c;     Value l_85380 = c[0]; Value i_85381 = c[1]; 
const Value t190110 = ({ const Value t190109[] = {i_85381}; call(G.familyOf_627, undefined, t190109, uint32_t(1)); }); needObject(t190110); Value alp2_85382 = get(t190110, NM(780), SITE(125223)); Value c2_85383 = get(t190110, NM(367), SITE(125224)); Value ridge8_85384 = get(t190110, NM(624), SITE(125225)); double s2_85385 = (-5.12); double f3_85386 = 27.4; double D10_85387 = (truthy(alp2_85382) ? 6.95 : 10.5); Value glass3_85388 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t190111[] = {l_85380, Value(s2_85385), Value(f3_85386), Value(0.0), Value(D10_85387), Value(5.95), c2_85383, Value(0.0)}; call(G.onEnd_3577, undefined, t190111, uint32_t(8)); });
(void)({ const Value t190112 = l_85380; ({ const Value t190113[] = {made(SHAPE(2002), {Value(s2_85385), Value(f3_85386), Value(5.95), Value(D10_85387), Value((num(ridge8_85384) - 6.15)), c2_85383, Value(0.0), Value(1.0)})}; invoke(t190112, NM(2), SITE(125226), t190113, uint32_t(1)); }); });
for (Walk t190114((truthy(alp2_85382) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t190114.next();) { Value o_85389 = t190114.now();
{
(void)({ const Value t190115[] = {l_85380, Value(s2_85385), Value((num(o_85389) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_3577, undefined, t190115, uint32_t(8)); });
(void)({ const Value t190116[] = {l_85380, Value(s2_85385), o_85389, Value(4.75), Value(1.3), Value(1.0), glass3_85388, Value(0.04)}; call(G.onEnd_3577, undefined, t190116, uint32_t(8)); });
}
}
if (!truthy(alp2_85382)) {
(void)({ const Value t190117[] = {l_85380, Value(s2_85385), Value(((f3_85386 + (D10_85387 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_85388, Value(0.02)}; call(G.onEnd_3577, undefined, t190117, uint32_t(8)); });
}
return undefined;
}
// function 106833
Value w14152(const Call& c) { (void)c;   const Value f3_85660 = c.fn->held_()[0]; const Value b_85661 = c.fn->held_()[1];  Value i_85691 = c[0]; 
return Value((num(({ Value t190598 = element(f3_85660, i_85691); add(t190598, element(b_85661, i_85691)); })) / 2.0));
}
// chair 108050
Value w14210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86023 = c[0]; Value d_86024 = c[1]; 
(void)({ const Value t191059 = self; ({ const Value t191060[] = {Value((num(X_86023) - 0.22)), d_86024, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3670, NM(1758), SITE(125818))}; invoke(t191059, NM(489), SITE(125819), t191060, uint32_t(6)); }); });
(void)({ const Value t191061 = self; ({ const Value t191062[] = {add(X_86023, Value(0.22)), d_86024, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3670, NM(1758), SITE(125820))}; invoke(t191061, NM(489), SITE(125821), t191062, uint32_t(6)); }); });
(void)({ const Value t191063 = self; ({ const Value t191064[] = {Value((num(X_86023) - 0.25)), add(X_86023, Value(0.25)), Value(0.4), Value(0.47), d_86024, get(G.C2_3670, NM(1575), SITE(125822))}; invoke(t191063, NM(367), SITE(125823), t191064, uint32_t(6)); }); });
(void)({ const Value t191065 = self; ({ const Value t191066[] = {X_86023, add(d_86024, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t191065, NM(1692), SITE(125824), t191066, uint32_t(4)); }); });
return undefined;
}
// function 108122
Value w14223(const Call& c) { (void)c;     Value q2_86101 = c[0]; 
return element(q2_86101, 2.0);
}
// sheet 108461
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86338 = c[0]; Value d_86339 = c[1]; Value w_86340 = c[2]; Value deep4_86341 = c[3]; Value c2_86342 = c[4]; Value t191702 = c[5]; if (t191702.undef()) t191702 = Value(2.3); Value y_86343 = t191702; 
(void)({ const Value t191703 = self; ({ const Value t191704[] = {add(X_86338, Value((num(w_86340) / 2.0))), d_86339}; invoke(t191703, NM(54), SITE(126106), t191704, uint32_t(2)); }); });
Value h4_86344 = listed({y_86343, add(y_86343, Value((0.25 * num(({ const Value t191705 = self; invoke(t191705, NM(158), SITE(126107), nullptr, uint32_t(0)); }))))), add(y_86343, Value(0.5)), add(y_86343, Value(0.35))}); Value bam_86345 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t191706 = self; ({ const Value t191707[] = {X_86338, d_86339, Value(0.0), element(h4_86344, 0.0), Value(0.07), bam_86345}; invoke(t191706, NM(489), SITE(126108), t191707, uint32_t(6)); }); });
(void)({ const Value t191708 = self; ({ const Value t191709[] = {add(X_86338, w_86340), d_86339, Value(0.0), element(h4_86344, 1.0), Value(0.07), bam_86345}; invoke(t191708, NM(489), SITE(126109), t191709, uint32_t(6)); }); });
(void)({ const Value t191710 = self; ({ const Value t191711[] = {X_86338, add(d_86339, deep4_86341), Value(0.0), element(h4_86344, 3.0), Value(0.07), bam_86345}; invoke(t191710, NM(489), SITE(126110), t191711, uint32_t(6)); }); });
(void)({ const Value t191712 = self; ({ const Value t191713[] = {add(X_86338, w_86340), add(d_86339, deep4_86341), Value(0.0), element(h4_86344, 2.0), Value(0.07), bam_86345}; invoke(t191712, NM(489), SITE(126111), t191713, uint32_t(6)); }); });
double m3_86346 = (({ Value t191714 = element(h4_86344, 0.0); Jmin(num(t191714), num(element(h4_86344, 1.0))); }) - 0.22);
(void)({ const Value t191715 = self; ({ const Value t191716[] = {listed({listed({Value((num(X_86338) - 0.15)), element(h4_86344, 0.0), Value((num(d_86339) - 0.1))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value(m3_86346), Value((num(d_86339) - 0.15))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value((m3_86346 + 0.3)), add(d_86339, deep4_86341)}), listed({Value((num(X_86338) - 0.15)), element(h4_86344, 3.0), add(d_86339, deep4_86341)})}), c2_86342, Value(3.0), Value(1.0)}; invoke(t191715, NM(801), SITE(126112), t191716, uint32_t(4)); }); });
(void)({ const Value t191717 = self; ({ const Value t191718[] = {listed({listed({add(X_86338, Value((num(w_86340) / 2.0))), Value(m3_86346), Value((num(d_86339) - 0.15))}), listed({add(add(X_86338, w_86340), Value(0.15)), element(h4_86344, 1.0), Value((num(d_86339) - 0.1))}), listed({add(add(X_86338, w_86340), Value(0.15)), element(h4_86344, 2.0), add(d_86339, deep4_86341)}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value((m3_86346 + 0.3)), add(d_86339, deep4_86341)})}), ({ const Value t191719[] = {c2_86342, Value(0.92)}; call(G.dim8_3669, undefined, t191719, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191717, NM(801), SITE(126113), t191718, uint32_t(4)); }); });
(void)({ const Value t191720 = self; ({ const Value t191721[] = {listed({listed({Value((num(X_86338) - 0.15)), Value((num(element(h4_86344, 0.0)) - 0.22)), Value((num(d_86339) - 0.1))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value((m3_86346 - 0.16)), Value((num(d_86339) - 0.15))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value(m3_86346), Value((num(d_86339) - 0.15))}), listed({Value((num(X_86338) - 0.15)), element(h4_86344, 0.0), Value((num(d_86339) - 0.1))})}), ({ const Value t191722[] = {c2_86342, Value(0.8)}; call(G.dim8_3669, undefined, t191722, uint32_t(2)); })}; invoke(t191720, NM(801), SITE(126114), t191721, uint32_t(2)); }); });
(void)({ const Value t191723 = self; ({ const Value t191724[] = {listed({listed({add(X_86338, Value((num(w_86340) / 2.0))), Value((m3_86346 - 0.16)), Value((num(d_86339) - 0.15))}), listed({add(add(X_86338, w_86340), Value(0.15)), Value((num(element(h4_86344, 1.0)) - 0.2)), Value((num(d_86339) - 0.1))}), listed({add(add(X_86338, w_86340), Value(0.15)), element(h4_86344, 1.0), Value((num(d_86339) - 0.1))}), listed({add(X_86338, Value((num(w_86340) / 2.0))), Value(m3_86346), Value((num(d_86339) - 0.15))})}), ({ const Value t191725[] = {c2_86342, Value(0.76)}; call(G.dim8_3669, undefined, t191725, uint32_t(2)); })}; invoke(t191723, NM(801), SITE(126115), t191724, uint32_t(2)); }); });
return undefined;
}
// container 108478
Value w14250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86351 = c[0]; Value d_86352 = c[1]; Value y_86353 = c[2]; Value c2_86354 = c[3]; Value t191733 = c[4]; if (t191733.undef()) t191733 = Value(12.2); Value long4_86355 = t191733; 
(void)({ const Value t191734 = self; ({ const Value t191735[] = {X_86351, add(X_86351, long4_86355), d_86352, add(d_86352, Value(2.44)), y_86353, add(y_86353, Value(2.59)), c2_86354}; invoke(t191734, NM(113), SITE(126119), t191735, uint32_t(7)); }); });
double m3_86356 = Jround((num(long4_86355) / 0.6));
{ double i_86357 = 0.0;
for (; (i_86357 < m3_86356); (i_86357 = (i_86357 + 1.0))) {
(void)({ const Value t191737 = self; ({ const Value t191738[] = {add(X_86351, Value((((i_86357 + 0.3) * num(long4_86355)) / m3_86356))), add(X_86351, Value((((i_86357 + 0.62) * num(long4_86355)) / m3_86356))), add(y_86353, Value(0.18)), add(y_86353, Value(2.42)), Value((num(d_86352) - 0.015)), ({ const Value t191739[] = {c2_86354, Value(0.8)}; call(G.dim8_3669, undefined, t191739, uint32_t(2)); })}; invoke(t191737, NM(367), SITE(126120), t191738, uint32_t(6)); }); });
} }
(void)({ const Value t191740 = self; ({ const Value t191741[] = {X_86351, add(X_86351, long4_86355), y_86353, add(y_86353, Value(0.13)), Value((num(d_86352) - 0.02)), ({ const Value t191742[] = {c2_86354, Value(0.7)}; call(G.dim8_3669, undefined, t191742, uint32_t(2)); })}; invoke(t191740, NM(367), SITE(126121), t191741, uint32_t(6)); }); });
(void)({ const Value t191743 = self; ({ const Value t191744[] = {X_86351, add(X_86351, long4_86355), add(y_86353, Value(2.46)), add(y_86353, Value(2.59)), Value((num(d_86352) - 0.02)), ({ const Value t191745[] = {c2_86354, Value(1.02)}; call(G.dim8_3669, undefined, t191745, uint32_t(2)); })}; invoke(t191743, NM(367), SITE(126122), t191744, uint32_t(6)); }); });
return undefined;
}
// florida 110700
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87026 = c[0]; 
return ({ Arr* t193585 = array(2); spread(t193585, (truthy(get(R5_87026, NM(3119), SITE(127074))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t193585, (truthy(get(R5_87026, NM(1607), SITE(127075))) ? G.FARS_3750 : Value(array()))); Value{t193585}; });
}
// P15 110849
Value f14401(Value L3_87096, Value col_87097, double al_87098, Value c2_87085, double k_87090) { 
(void)({ const double t193772 = al_87098; set(c2_87085, NM(30), Value(t193772), SITE(127206)); t193772; });
(void)({ const Value t193773 = col_87097; set(c2_87085, NM(27), t193773, SITE(127207)); t193773; });
(void)({ const Value t193774 = c2_87085; invoke(t193774, NM(180), SITE(127208), nullptr, uint32_t(0)); });
for (Walk t193775(L3_87096); t193775.next();) { Value o_87099 = t193775.now();
{
(void)({ const Value t193776 = o_87099; ({ const Value t193777[] = {Value(function(w14402, "", 2, {c2_87085, Value(k_87090)}, 2))}; invoke(t193776, NM(21), SITE(127209), t193777, uint32_t(1)); }); });
(void)({ const Value t193778 = c2_87085; invoke(t193778, NM(185), SITE(127210), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193779 = c2_87085; invoke(t193779, NM(182), SITE(127211), nullptr, uint32_t(0)); });
(void)({ const double t193780 = 1.0; set(c2_87085, NM(30), Value(t193780), SITE(127212)); t193780; });
return undefined;
}
// field 111216
Value w14465(const Call& c) { (void)c; Value self = c.self;    Value P15_87441 = c[0]; Value top3_87442 = c[1]; Value put7_87443 = c[2]; 
return Value(function(w14466, "RING", 3, {}, 2));
}
// RING 111216
Value w14466(const Call& c) { (void)c;     Value P15_87441 = c[0]; Value top3_87442 = c[1]; Value put7_87443 = c[2]; 
{ double j_87444 = 1.0;
for (; ({ double t194313 = (j_87444 + 2.0); less(Value(t194313), lengthOf(P15_87441, SITE(127657)), 0); }); (j_87444 = (j_87444 + 1.0))) {
(void)({ const Value t194314[] = {element(P15_87441, j_87444), element(P15_87441, (j_87444 + 1.0)), listed({element(element(P15_87441, (j_87444 + 1.0)), 0.0), top3_87442}), listed({element(element(P15_87441, j_87444), 0.0), top3_87442})}; call(put7_87443, undefined, t194314, uint32_t(4)); });
} }
return undefined;
}
// function 111246
Value w14476(const Call& c) { (void)c;     Value f3_87489 = c[0]; 
return Value(((-num(get(f3_87489, NM(1698), SITE(127709)))) - 0.5));
}
// function 111678
Value w14583(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88096 = c[0]; 
return add(({ const Value t195285[] = {f3_88096}; call(o_88084, undefined, t195285, uint32_t(1)); }), Value(e_88088));
}
// function 112182
Value w14691(const Call& c) { (void)c;     Value h4_88603 = c[0]; 
return add(get(h4_88603, NM(1714), SITE(128831)), Value(1.2));
}
// u 112212
Value w14694(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_88631 = c.fn->held_()[0];  Value m3_88641 = c[0]; 
return Value(({ Value t196022 = ({ Value t196021 = get(d_88631, NM(7), SITE(128834)); add(t196021, Value(({ double t196020 = (num(m3_88641) - num(element(get(d_88631, NM(113), SITE(128835)), 0.0))); (t196020 * num(get(d_88631, NM(726), SITE(128836)))); }))); }); (num(t196022) / num(get(self, NM(3225), SITE(128837)))); }));
}
// florida 115466
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value K_89076 = c[0]; Value n3_89077 = c[1]; Value l_89078 = restArgs(c, 2); 
return ({ Arr* t196996 = array(2); t196996->push(K_89076); spread(t196996, l_89078); const Value t196996r = call(G.skyline3_6832, undefined, t196996->a, uint32_t(t196996->n)); keep(t196996); t196996r; });
}
// function 116672
Value w14997(const Call& c) { (void)c;   const Value X2_89936 = c.fn->held_()[0]; const Value r_89937 = c.fn->held_()[1];  Value q2_89939 = c[0]; 
return Value((less(X2_89936, Value((num(get(q2_89939, NM(78), SITE(131086))) - num(r_89937))), 1) && less(X2_89936, add(get(q2_89939, NM(76), SITE(131087)), r_89937), 0)));
}
// drape 117662
Value w15149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90832 = c[0]; Value out10_90833 = c[1]; Value p_90834 = c[2]; Value ground5_90835 = c[3]; Value flip4_90836 = c[4]; 
Value c2_90837 = get(i_90832, NM(1730), SITE(133016)); Value q2_90838 = get(i_90832, NM(726), SITE(133017)); Value w_90839 = get(self, NM(4), SITE(133018)); Value n3_90840 = ({ const Value t200697[] = {Value(std::ceil(({ double t200699 = ({ Value t200698 = get(c2_90837, NM(256), SITE(133019)); (num(t200698) - num(get(c2_90837, NM(255), SITE(133020)))); }); (t200699 / (truthy(get(i_90832, NM(573), SITE(133021))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_256, undefined, t200697, uint32_t(3)); }); Value l0_90841 = ({ const Value t200700[] = {p_90834, get(i_90832, NM(421), SITE(133022))}; call(G.bow2_3475, undefined, t200700, uint32_t(2)); }); Value V5_90842 = Value(array()); Value at15_90843 = Value(function(w15150, "at15", 1, {n3_90840, c2_90837, p_90834, l0_90841, q2_90838, flip4_90836, out10_90833, i_90832, ground5_90835, w_90839, self}, 2));
Value a2_90844 = ({ const Value t200701[] = {Value(0.0)}; call(at15_90843, undefined, t200701, uint32_t(1)); });
Value first3_90845 = a2_90844;
{ double e_90852 = 1.0;
for (; less(Value(e_90852), n3_90840, 2); (e_90852 = (e_90852 + 1.0))) {
{
Value b_90853 = ({ const Value t200703[] = {Value(e_90852)}; call(at15_90843, undefined, t200703, uint32_t(1)); });
(void)({ const Value t200704 = V5_90842; ({ const Value t200705[] = {element(a2_90844, 0.0), ({ Value t200706 = element(a2_90844, 1.0); add(t200706, get(c2_90837, NM(257), SITE(133023))); }), element(a2_90844, 2.0), element(a2_90844, 3.0), Value(1.0), element(b_90853, 0.0), ({ Value t200707 = element(b_90853, 1.0); add(t200707, get(c2_90837, NM(257), SITE(133024))); }), element(b_90853, 2.0), element(b_90853, 3.0), Value(1.0), element(b_90853, 0.0), ({ Value t200708 = element(b_90853, 1.0); add(t200708, get(c2_90837, NM(258), SITE(133025))); }), element(b_90853, 2.0), element(b_90853, 3.0), Value(0.0), element(a2_90844, 0.0), ({ Value t200709 = element(a2_90844, 1.0); add(t200709, get(c2_90837, NM(257), SITE(133026))); }), element(a2_90844, 2.0), element(a2_90844, 3.0), Value(1.0), element(b_90853, 0.0), ({ Value t200710 = element(b_90853, 1.0); add(t200710, get(c2_90837, NM(258), SITE(133027))); }), element(b_90853, 2.0), element(b_90853, 3.0), Value(0.0), element(a2_90844, 0.0), ({ Value t200711 = element(a2_90844, 1.0); add(t200711, get(c2_90837, NM(258), SITE(133028))); }), element(a2_90844, 2.0), element(a2_90844, 3.0), Value(0.0)}; invoke(t200704, NM(2), SITE(133029), t200705, uint32_t(30)); }); });
(void)(a2_90844 = b_90853);
}
} }
(void)({ const Value t200712 = self; ({ const Value t200713[] = {i_90832, out10_90833, p_90834, get(i_90832, NM(421), SITE(133030)), get(i_90832, NM(209), SITE(133031)), listed({element(first3_90845, 0.0), element(first3_90845, 2.0)}), listed({element(a2_90844, 0.0), element(a2_90844, 2.0)}), Value(0.0), Value((truthy(flip4_90836) ? 1.0 : 0.0)), Value((truthy(flip4_90836) ? 0.0 : 1.0))}; invoke(t200712, NM(3300), SITE(133032), t200713, uint32_t(10)); }); });
(void)({ const Value t200717 = ({ const Value t200714 = get(self, NM(339), SITE(133033)); ({ const Value t200715[] = {TX(2495), ({ const Value t200716[] = {V5_90842}; construct(global(NM(540), SITE(133034)), t200716, uint32_t(1)); })}; invoke(t200714, NM(1797), SITE(133035), t200715, uint32_t(2)); }); }); set(i_90832, NM(265), t200717, SITE(133036)); t200717; });
return undefined;
}
// function 117885
Value w15184(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91153 = c[0]; 
return (truthy(({ const Value t201167 = self; ({ const Value t201168[] = {k_91153}; invoke(t201167, NM(1958), SITE(133436), t201168, uint32_t(1)); }); })) ? ({ const Value t201163 = self; ({ const Value t201164[] = {k_91153, Value(G.PIECE_3950), Value(10.0), ({ const Value t201165 = self; ({ const Value t201166[] = {k_91153}; invoke(t201165, NM(3266), SITE(133434), t201166, uint32_t(1)); }); }), Value(true)}; invoke(t201163, NM(3303), SITE(133435), t201164, uint32_t(5)); }); }) : null);
}
// drive 118249
Value w15212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91277 = c[0]; Value a2_91278 = c[1]; Value dt_91279 = c[2]; 
(void)({ const Value t201663 = s2_91277; set(self, NM(54), t201663, SITE(134019)); t201663; });
(void)({ const Value t201664 = a2_91278; set(self, NM(111), t201664, SITE(134020)); t201664; });
Value F7_91280 = get(self, NM(3312), SITE(134021));
if (!truthy(F7_91280)) {
return undefined;
}
double k_91281 = Jmin(1.0, (num(dt_91279) / 25.0)); double k4_91282 = Jmin(1.0, (num(dt_91279) / 4.0)); double vz_91283 = (num(({ const Value t201668 = ({ Value t201666; t201666 = ({ const Value t201667 = get(self, NM(1292), SITE(134022)); if (t201667.none()) goto L201665; element(t201667, 1.0); }); L201665: t201666; }); truthy(t201668) ? t201668 : Value(0.0); })) * num(dt_91279));
for (Walk t201669(F7_91280); t201669.next();) { const Value t201670 = listOf(t201669.now()); Value id_91284 = element(t201670, 0.0); Value e_91285 = element(t201670, 1.0);
{
(void)({ const Value t201671 = e_91285; const Value t201673 = get(t201671, NM(254), SITE(134023)); const Value t201674 = add(t201673, Value(({ double t201675 = (num(s2_91277) - num(get(e_91285, NM(78), SITE(134024)))); (t201675 / num(get(e_91285, NM(189), SITE(134025)))); }))); set(t201671, NM(254), t201674, SITE(134026)); t201674; });
(void)({ const Value t201677 = ({ const Value t201676[] = {get(e_91285, NM(254), SITE(134027))}; call(G.lifeOf_3995, undefined, t201676, uint32_t(1)); }); set(e_91285, NM(1015), t201677, SITE(134028)); t201677; });
(void)({ const Value t201678 = self; ({ const Value t201679[] = {e_91285, Value((num(s2_91277) - num(get(e_91285, NM(78), SITE(134029))))), dt_91279, a2_91278}; invoke(t201678, NM(2578), SITE(134030), t201679, uint32_t(4)); }); });
if (truthy(vz_91283)) {
{
(void)({ const Value t201680 = self; ({ const Value t201681[] = {e_91285, Value(vz_91283), Value(0.0), a2_91278}; invoke(t201680, NM(2578), SITE(134031), t201681, uint32_t(4)); }); });
(void)({ const Value t201682 = s2_91277; set(e_91285, NM(78), t201682, SITE(134032)); t201682; });
}
}
(void)({ const Value t201683 = e_91285; const Value t201685 = get(t201683, NM(1425), SITE(134033)); const Value t201686 = add(t201685, Value((num(get(e_91285, NM(1069), SITE(134034))) * k_91281))); set(t201683, NM(1425), t201686, SITE(134035)); t201686; });
(void)({ const Value t201687 = e_91285; const Value t201689 = get(t201687, NM(1069), SITE(134036)); const double t201690 = (num(t201689) - (num(get(e_91285, NM(1069), SITE(134037))) * k_91281)); set(t201687, NM(1069), Value(t201690), SITE(134038)); t201690; });
(void)({ const Value t201691 = e_91285; const Value t201693 = get(t201691, NM(139), SITE(134039)); const Value t201694 = add(t201693, Value((num(get(e_91285, NM(653), SITE(134040))) * k_91281))); set(t201691, NM(139), t201694, SITE(134041)); t201694; });
(void)({ const Value t201695 = e_91285; const Value t201697 = get(t201695, NM(653), SITE(134042)); const double t201698 = (num(t201697) - (num(get(e_91285, NM(653), SITE(134043))) * k_91281)); set(t201695, NM(653), Value(t201698), SITE(134044)); t201698; });
(void)({ const Value t201699 = e_91285; const Value t201701 = get(t201699, NM(4), SITE(134045)); const Value t201702 = add(t201701, Value((({ Value t201703 = get(e_91285, NM(3325), SITE(134046)); (num(t201703) - num(get(e_91285, NM(4), SITE(134047)))); }) * k4_91282))); set(t201699, NM(4), t201702, SITE(134048)); t201702; });
(void)({ const Value t201704 = e_91285; const Value t201706 = get(t201704, NM(203), SITE(134049)); const Value t201707 = add(t201706, Value((({ Value t201708 = get(e_91285, NM(3001), SITE(134050)); (num(t201708) - num(get(e_91285, NM(203), SITE(134051)))); }) * k4_91282))); set(t201704, NM(203), t201707, SITE(134052)); t201707; });
(void)({ const Value t201709 = e_91285; const Value t201711 = get(t201709, NM(1233), SITE(134053)); const Value t201712 = add(t201711, Value((({ Value t201713 = get(e_91285, NM(3326), SITE(134054)); (num(t201713) - num(get(e_91285, NM(1233), SITE(134055)))); }) * k4_91282))); set(t201709, NM(1233), t201712, SITE(134056)); t201712; });
(void)({ const Value t201714 = e_91285; const Value t201716 = get(t201714, NM(143), SITE(134057)); const Value t201717 = add(t201716, Value(({ double t201720 = ((-num(dt_91279)) * 0.16); Jmax(t201720, ({ double t201719 = (num(dt_91279) * 0.16); Jmin(t201719, ({ Value t201718 = get(e_91285, NM(132), SITE(134058)); (num(t201718) - num(get(e_91285, NM(143), SITE(134059)))); })); })); }))); set(t201714, NM(143), t201717, SITE(134060)); t201717; });
if (truthy(({ const Value t201725 = get(e_91285, NM(3324), SITE(134061)); !truthy(t201725) ? t201725 : Value(less(({ const Value t201721 = e_91285; const Value t201723 = get(t201721, NM(265), SITE(134062)); const Value t201724 = add(t201723, Value((num(dt_91279) / 1.8))); set(t201721, NM(265), t201724, SITE(134063)); t201724; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t201726 = get(e_91285, NM(3324), SITE(134064)); set(e_91285, NM(153), t201726, SITE(134065)); t201726; });
(void)({ const Value t201727 = get(e_91285, NM(2273), SITE(134066)); set(e_91285, NM(141), t201727, SITE(134067)); t201727; });
(void)({ const Value t201728 = null; set(e_91285, NM(3324), t201728, SITE(134068)); t201728; });
(void)({ const double t201729 = 0.0; set(e_91285, NM(2273), Value(t201729), SITE(134069)); t201729; });
(void)({ const double t201730 = 0.0; set(e_91285, NM(265), Value(t201730), SITE(134070)); t201730; });
}
}
if (((!truthy(get(e_91285, NM(132), SITE(134071))) && less(get(e_91285, NM(143), SITE(134072)), Value(0.004), 0)) || less(get(e_91285, NM(254), SITE(134073)), Value(1.02), 1))) {
(void)({ const Value t201731 = F7_91280; ({ const Value t201732[] = {id_91284}; invoke(t201731, NM(528), SITE(134074), t201732, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 118462
Value w15241(const Call& c) { (void)c;     Value q2_91412 = c[0]; 
return Value(equal(element(q2_91412, 1.0), TX(387)));
}
// nose 120707
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91784 = c[0]; 
Value d_91785 = ({ const Value t203079[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx2_4025, undefined, t203079, uint32_t(5)); });
(void)({ const Value t203080[] = {P15_91784, d_91785, Value(68.0), Value(88.0)}; call(G.hole2_4050, undefined, t203080, uint32_t(4)); });
(void)({ const Value t203081[] = {P15_91784, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2603), Value(0.7), Value(1.2)}; call(G.slats_4049, undefined, t203081, uint32_t(9)); });
(void)({ Value t203083 = ({ const Value t203082[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx2_4025, undefined, t203082, uint32_t(5)); }); f4912(P15_91784, t203083, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t203084 = P15_91784; ({ const Value t203085[] = {TX(1937), ({ const Value t203086[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx2_4025, undefined, t203086, uint32_t(5)); })}; invoke(t203084, NM(287), SITE(134734), t203085, uint32_t(2)); }); });
(void)({ const Value t203087 = P15_91784; ({ const Value t203088[] = {d_91785, Value(0.7), TX(2581), Value(1.0)}; invoke(t203087, NM(204), SITE(134735), t203088, uint32_t(4)); }); });
(void)({ const Value t203089 = P15_91784; ({ const Value t203090[] = {({ const Value t203091[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx2_4025, undefined, t203091, uint32_t(5)); }), TX(242)}; invoke(t203089, NM(127), SITE(134736), t203090, uint32_t(2)); }); });
(void)({ const Value t203092[] = {P15_91784, ({ const Value t203093[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_4027, undefined, t203093, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_4050, undefined, t203092, uint32_t(4)); });
return undefined;
}
// LOG 121969
Value w15449(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91988 = c[0]; Value x_91989 = c[1]; Value y_91990 = c[2]; Value r_91991 = c[3]; Value i_91992 = c[4]; 
Value c2_91993 = ({ Value t204527 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t204527, Jmod(num(i_91992), 3.0)); });
(void)({ const Value t204528 = P15_91988; ({ const Value t204529[] = {({ const Value t204530[] = {x_91989, y_91990, r_91991}; call(G.ov2_4026, undefined, t204530, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t204528, NM(202), SITE(135132), t204529, uint32_t(2)); }); });
(void)({ const Value t204531 = P15_91988; ({ const Value t204532[] = {({ const Value t204533[] = {x_91989, y_91990, Value((num(r_91991) * 0.86))}; call(G.ov2_4026, undefined, t204533, uint32_t(3)); }), c2_91993}; invoke(t204531, NM(202), SITE(135133), t204532, uint32_t(2)); }); });
for (Walk t204534(listed({Value(0.64), Value(0.42), Value(0.22)})); t204534.next();) { Value q2_91994 = t204534.now();
(void)({ const Value t204535 = P15_91988; ({ const Value t204536[] = {({ const Value t204537[] = {add(x_91989, Value((num(r_91991) * 0.06))), Value((num(y_91990) - (num(r_91991) * 0.05))), Value((num(r_91991) * num(q2_91994)))}; call(G.ov2_4026, undefined, t204537, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t204535, NM(204), SITE(135134), t204536, uint32_t(4)); }); });
}
(void)({ const Value t204538 = P15_91988; ({ const Value t204539[] = {glue({TX(260), ({ const Value t204540[] = {x_91989}; call(G.N4_4022, undefined, t204540, uint32_t(1)); }), TX(1), ({ const Value t204541[] = {y_91990}; call(G.N4_4022, undefined, t204541, uint32_t(1)); }), TX(241), ({ const Value t204542[] = {add(x_91989, Value(({ double t204543 = (num(r_91991) * 0.7); (t204543 * std::cos((num(i_91992) * 2.1))); })))}; call(G.N4_4022, undefined, t204542, uint32_t(1)); }), TX(1), ({ const Value t204544[] = {add(y_91990, Value(({ double t204545 = (num(r_91991) * 0.7); (t204545 * std::sin((num(i_91992) * 2.1))); })))}; call(G.N4_4022, undefined, t204544, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t204538, NM(204), SITE(135135), t204539, uint32_t(4)); }); });
(void)({ const Value t204546 = P15_91988; ({ const Value t204547[] = {({ const Value t204548[] = {x_91989, y_91990, r_91991}; call(G.ov2_4026, undefined, t204548, uint32_t(3)); }), Value((num(y_91990) - num(r_91991))), add(y_91990, r_91991), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)})})}; invoke(t204546, NM(266), SITE(135136), t204547, uint32_t(4)); }); });
return undefined;
}
// back 122069
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92011 = c[0]; 
(void)({ const Value t204638 = P15_92011; ({ const Value t204639[] = {({ const Value t204640[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx2_4025, undefined, t204640, uint32_t(4)); }), Value(1.0), TX(242), Value(0.6)}; invoke(t204638, NM(204), SITE(135164), t204639, uint32_t(4)); }); });
{ double y_92012 = 158.0;
for (; (y_92012 < 372.0); (void)(y_92012 = (y_92012 + 34.0))) {
(void)({ const Value t204642 = P15_92011; ({ const Value t204643[] = {({ const Value t204644[] = {Value(9.0), Value(y_92012), Value(107.0), Value((y_92012 + 18.0)), Value(2.0)}; call(G.bx2_4025, undefined, t204644, uint32_t(5)); }), TX(242), Value(0.16)}; invoke(t204642, NM(127), SITE(135165), t204643, uint32_t(3)); }); });
(void)({ const Value t204645 = P15_92011; ({ const Value t204646[] = {glue({TX(9151), Value((y_92012 + 18.0)), TX(2614), Value((y_92012 + 18.0))}), Value(0.8), TX(289), Value(0.5)}; invoke(t204645, NM(570), SITE(135166), t204646, uint32_t(4)); }); });
} }
(void)f4932(P15_92011, 113.0, 143.0, 385.0, made(SHAPE(2127), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t204647(listed({Value(135.0), Value(383.0)})); t204647.next();) { Value y_92013 = t204647.now();
{
(void)({ const Value t204648 = P15_92011; ({ const Value t204649[] = {({ const Value t204650[] = {Value(110.0), y_92013, Value(122.0), add(y_92013, Value(12.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204650, uint32_t(5)); }), TX(356)}; invoke(t204648, NM(127), SITE(135167), t204649, uint32_t(2)); }); });
(void)({ const Value t204651 = P15_92011; ({ const Value t204652[] = {({ const Value t204653[] = {Value(116.0), add(y_92013, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov2_4026, undefined, t204653, uint32_t(4)); }), TX(242)}; invoke(t204651, NM(127), SITE(135168), t204652, uint32_t(2)); }); });
}
}
(void)({ const Value t204654 = P15_92011; ({ const Value t204655[] = {({ const Value t204656[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx2_4025, undefined, t204656, uint32_t(5)); }), TX(263), Value(0.5)}; invoke(t204654, NM(202), SITE(135169), t204655, uint32_t(3)); }); });
(void)({ const Value t204657 = P15_92011; ({ const Value t204658[] = {({ const Value t204659[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx2_4025, undefined, t204659, uint32_t(5)); }), TX(263), Value(0.4)}; invoke(t204657, NM(202), SITE(135170), t204658, uint32_t(3)); }); });
(void)f4933(P15_92011, 132.0, undefined);
(void)({ const Value t204660[] = {P15_92011, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_4102, undefined, t204660, uint32_t(4)); });
return undefined;
}
// over 122999
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92190 = c[0]; Value back5_92191 = c[1]; 
if (!truthy(back5_92191)) {
return undefined;
}
for (Walk t205515(listed({Value(34.0)})); t205515.next();) { Value x_92192 = t205515.now();
{
(void)({ const Value t205516 = P15_92190; ({ const Value t205517[] = {glue({TX(260), x_92192, TX(9204), x_92192, TX(9205)}), Value(3.0), TX(2619), Value(1.0)}; invoke(t205516, NM(570), SITE(135440), t205517, uint32_t(4)); }); });
(void)({ const Value t205518 = P15_92190; ({ const Value t205519[] = {glue({TX(260), add(x_92192, Value(1.0)), TX(9204), add(x_92192, Value(1.0)), TX(9205)}), Value(0.8), TX(242), Value(0.4)}; invoke(t205518, NM(570), SITE(135441), t205519, uint32_t(4)); }); });
}
}
(void)({ const Value t205520 = P15_92190; ({ const Value t205521[] = {({ const Value t205522[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx2_4025, undefined, t205522, uint32_t(5)); }), TX(2619)}; invoke(t205520, NM(202), SITE(135442), t205521, uint32_t(2)); }); });
(void)({ const Value t205523 = P15_92190; ({ const Value t205524[] = {({ const Value t205525[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx2_4025, undefined, t205525, uint32_t(5)); }), TX(2603)}; invoke(t205523, NM(202), SITE(135443), t205524, uint32_t(2)); }); });
for (Walk t205526(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t205526.next();) { const Value t205527 = listOf(t205526.now()); Value dx_92193 = element(t205527, 0.0); Value y_92194 = element(t205527, 1.0); Value c2_92195 = element(t205527, 2.0);
{
for (Walk t205528(listed({add(Value((-52.0)), dx_92193), add(Value(52.0), dx_92193)})); t205528.next();) { Value x_92197 = t205528.now();
{
(void)({ const Value t205529 = P15_92190; ({ const Value t205530[] = {({ const Value t205531[] = {x_92197, add(y_92194, Value(33.0)), Value(32.0)}; call(G.ov2_4026, undefined, t205531, uint32_t(3)); }), Value(2.4), TX(2621), Value(1.0)}; invoke(t205529, NM(204), SITE(135444), t205530, uint32_t(4)); }); });
(void)({ const Value t205532 = P15_92190; ({ const Value t205533[] = {({ const Value t205534[] = {x_92197, add(y_92194, Value(33.0)), Value(29.6)}; call(G.ov2_4026, undefined, t205534, uint32_t(3)); }), Value(0.8), TX(2619), Value(0.7)}; invoke(t205532, NM(204), SITE(135445), t205533, uint32_t(4)); }); });
(void)({ const Value t205535 = P15_92190; ({ const Value t205536[] = {({ const Value t205537[] = {x_92197, add(y_92194, Value(33.0)), Value(2.6)}; call(G.ov2_4026, undefined, t205537, uint32_t(3)); }), TX(2602)}; invoke(t205535, NM(202), SITE(135446), t205536, uint32_t(2)); }); });
{ double i_92198 = 0.0;
for (; (i_92198 < 9.0); (i_92198 = (i_92198 + 1.0))) {
(void)({ const Value t205539 = P15_92190; ({ const Value t205540[] = {glue({TX(260), x_92197, TX(1), add(y_92194, Value(33.0)), TX(241), ({ const Value t205541[] = {add(x_92197, Value((29.0 * std::cos((i_92198 * 0.698)))))}; call(G.N4_4022, undefined, t205541, uint32_t(1)); }), TX(1), ({ const Value t205542[] = {({ Value t205543 = add(y_92194, Value(33.0)); add(t205543, Value((29.0 * std::sin((i_92198 * 0.698))))); })}; call(G.N4_4022, undefined, t205542, uint32_t(1)); })}), Value(0.25), TX(2619), Value(0.5)}; invoke(t205539, NM(204), SITE(135447), t205540, uint32_t(4)); }); });
} }
}
}
Value L3_92196 = Value(function(w15531, "L3", 0, {P15_92190, dx_92193, y_92194, c2_92195}, 2));
(void)({ const Value t205544[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_92196, undefined, t205544, uint32_t(4)); });
(void)({ const Value t205545[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_92196, undefined, t205545, uint32_t(3)); });
(void)({ const Value t205546[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_92196, undefined, t205546, uint32_t(3)); });
(void)({ const Value t205547 = P15_92190; ({ const Value t205548[] = {glue({TX(260), add(Value(33.0), dx_92193), TX(1), add(y_92194, Value(86.0)), TX(241), add(Value(42.0), dx_92193), TX(1), add(y_92194, Value(90.0))}), Value(2.4), TX(2581), Value(1.0)}; invoke(t205547, NM(204), SITE(135448), t205548, uint32_t(4)); }); });
(void)({ const Value t205549 = P15_92190; ({ const Value t205550[] = {({ const Value t205551[] = {add(Value((-31.0)), dx_92193), add(y_92194, Value(78.0)), add(Value((-12.0)), dx_92193), add(y_92194, Value(82.0)), Value(1.6)}; call(G.bx2_4025, undefined, t205551, uint32_t(5)); }), TX(2581)}; invoke(t205549, NM(202), SITE(135449), t205550, uint32_t(2)); }); });
(void)({ const Value t205552 = P15_92190; ({ const Value t205553[] = {glue({TX(260), add(Value((-20.0)), dx_92193), TX(1), add(y_92194, Value(74.0)), TX(241), add(Value((-21.0)), dx_92193), TX(1), add(y_92194, Value(79.0))}), Value(2.2), TX(2619), Value(1.0)}; invoke(t205552, NM(204), SITE(135450), t205553, uint32_t(4)); }); });
(void)({ const Value t205554 = P15_92190; ({ const Value t205555[] = {({ const Value t205556[] = {add(Value((-10.0)), dx_92193), add(y_92194, Value(30.0)), Value(8.0)}; call(G.ov2_4026, undefined, t205556, uint32_t(3)); }), Value(2.0), TX(2602), Value(1.0)}; invoke(t205554, NM(204), SITE(135451), t205555, uint32_t(4)); }); });
}
}
(void)f4951(P15_92190);
return undefined;
}
// nose 123144
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92214 = c[0]; 
(void)({ Value t205688 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4930(P15_92214, t205688, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
(void)({ const Value t205689 = P15_92214; ({ const Value t205690[] = {TX(9214), Value(1.4), TX(242), Value(0.9)}; invoke(t205689, NM(204), SITE(135494), t205690, uint32_t(4)); }); });
(void)({ const Value t205691 = P15_92214; ({ const Value t205692[] = {({ const Value t205693[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx2_4025, undefined, t205693, uint32_t(5)); }), TX(242)}; invoke(t205691, NM(127), SITE(135495), t205692, uint32_t(2)); }); });
(void)({ const Value t205694 = P15_92214; ({ const Value t205695[] = {({ const Value t205696[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx2_4025, undefined, t205696, uint32_t(5)); }), TX(1681), Value(0.8)}; invoke(t205694, NM(127), SITE(135496), t205695, uint32_t(3)); }); });
(void)f4954(P15_92214);
(void)f4953(P15_92214, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t205697 = P15_92214; ({ const Value t205698[] = {({ const Value t205699[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx2_4025, undefined, t205699, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t205697, NM(202), SITE(135497), t205698, uint32_t(2)); }); });
(void)({ const Value t205700 = P15_92214; ({ const Value t205701[] = {({ const Value t205702[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx2_4025, undefined, t205702, uint32_t(5)); }), TX(387)}; invoke(t205700, NM(127), SITE(135498), t205701, uint32_t(2)); }); });
Value h4_92215 = ({ const Value t205703[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_4024, undefined, t205703, uint32_t(6)); });
(void)({ const Value t205704 = P15_92214; ({ const Value t205705[] = {h4_92215, TX(387)}; invoke(t205704, NM(202), SITE(135499), t205705, uint32_t(2)); }); });
(void)({ const Value t205706 = P15_92214; ({ const Value t205707[] = {h4_92215, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.4), G.SH_4033, Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t205706, NM(266), SITE(135500), t205707, uint32_t(4)); }); });
(void)({ const Value t205708 = P15_92214; ({ const Value t205709[] = {h4_92215, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.2), G.SH_4033, Value(0.0)}), listed({Value(0.8), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.4)})})}; invoke(t205708, NM(1868), SITE(135501), t205709, uint32_t(4)); }); });
(void)({ const Value t205710 = P15_92214; ({ const Value t205711[] = {h4_92215, Value(0.6), TX(2576), Value(0.7)}; invoke(t205710, NM(204), SITE(135502), t205711, uint32_t(4)); }); });
Value g_92216 = ({ const Value t205712[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_4027, undefined, t205712, uint32_t(5)); });
(void)({ const Value t205713[] = {P15_92214, g_92216, Value(82.0), Value(144.0)}; call(G.hole2_4050, undefined, t205713, uint32_t(4)); });
(void)({ const Value t205714[] = {P15_92214, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2603), Value(0.6), Value(0.9)}; call(G.slats_4049, undefined, t205714, uint32_t(9)); });
(void)({ const Value t205715 = P15_92214; ({ const Value t205716[] = {g_92216, Value(0.7), TX(242), Value(0.7)}; invoke(t205715, NM(204), SITE(135503), t205716, uint32_t(4)); }); });
(void)f4912(P15_92214, ({ const Value t205717[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_4024, undefined, t205717, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t205718 = P15_92214; ({ const Value t205719[] = {TX(1937), ({ const Value t205720[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx2_4025, undefined, t205720, uint32_t(5)); })}; invoke(t205718, NM(287), SITE(135504), t205719, uint32_t(2)); }); });
Value w_92217 = ({ const Value t205721[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx2_4025, undefined, t205721, uint32_t(5)); });
(void)({ const Value t205722 = P15_92214; ({ const Value t205723[] = {w_92217, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t205722, NM(202), SITE(135505), t205723, uint32_t(2)); }); });
{ double x_92218 = (-24.0);
for (; (x_92218 < 30.0); (void)(x_92218 = (x_92218 + 8.0))) {
(void)({ const Value t205725 = P15_92214; ({ const Value t205726[] = {glue({TX(260), Value(x_92218), TX(9215), Value(x_92218), TX(9216)}), Value(0.9), TX(242), Value(0.6)}; invoke(t205725, NM(204), SITE(135506), t205726, uint32_t(4)); }); });
} }
(void)({ const Value t205727 = P15_92214; ({ const Value t205728[] = {w_92217, Value(0.6), TX(242), Value(0.7)}; invoke(t205727, NM(204), SITE(135507), t205728, uint32_t(4)); }); });
(void)({ const Value t205729 = P15_92214; ({ const Value t205730[] = {({ const Value t205731[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx2_4025, undefined, t205731, uint32_t(5)); }), TX(2581)}; invoke(t205729, NM(202), SITE(135508), t205730, uint32_t(2)); }); });
(void)({ const Value t205732 = P15_92214; ({ const Value t205733[] = {({ const Value t205734[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx2_4025, undefined, t205734, uint32_t(5)); }), TX(2603)}; invoke(t205732, NM(202), SITE(135509), t205733, uint32_t(2)); }); });
(void)({ const Value t205735[] = {P15_92214, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_4070, undefined, t205735, uint32_t(7)); });
return undefined;
}
// back 124138
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92410 = c[0]; 
(void)({ const Value t206979[] = {P15_92410, ({ const Value t206980[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4027, undefined, t206980, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one6_4068, undefined, t206979, uint32_t(5)); });
(void)({ const Value t206981 = P15_92410; ({ const Value t206982[] = {({ const Value t206983[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_4027, undefined, t206983, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206981, NM(202), SITE(135986), t206982, uint32_t(2)); }); });
for (Walk t206984(listed({Value(26.0)})); t206984.next();) { Value x_92411 = t206984.now();
{
(void)({ const Value t206985 = P15_92410; ({ const Value t206986[] = {({ const Value t206987[] = {x_92411, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov2_4026, undefined, t206987, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t206985, NM(127), SITE(135987), t206986, uint32_t(2)); }); });
(void)({ const Value t206988 = P15_92410; ({ const Value t206989[] = {({ const Value t206990[] = {x_92411, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov2_4026, undefined, t206990, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t206988, NM(127), SITE(135988), t206989, uint32_t(3)); }); });
}
}
(void)({ const Value t206991[] = {P15_92410, TX(47), ({ const Value t206992[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx2_4025, undefined, t206992, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206991, uint32_t(3)); });
(void)({ const Value t206993[] = {P15_92410, TX(1937), ({ const Value t206994[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx2_4025, undefined, t206994, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206993, uint32_t(3)); });
(void)({ const Value t206995 = P15_92410; ({ const Value t206996[] = {TX(362), ({ const Value t206997[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx2_4025, undefined, t206997, uint32_t(5)); })}; invoke(t206995, NM(287), SITE(135989), t206996, uint32_t(2)); }); });
return undefined;
}
// draw 125471
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92706 = c[0]; 
Value R5_92707 = ({ const Value t209089[] = {TX(9686)}; call(G.m_4157, undefined, t209089, uint32_t(1)); });
(void)({ const Value t209090 = P15_92706; ({ const Value t209091[] = {R5_92707, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t209090, NM(204), SITE(136679), t209091, uint32_t(4)); }); });
(void)({ const Value t209092 = P15_92706; ({ const Value t209093[] = {R5_92707, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t209092, NM(204), SITE(136680), t209093, uint32_t(4)); }); });
(void)({ const Value t209094 = P15_92706; ({ const Value t209095[] = {({ const Value t209096[] = {TX(9687)}; call(G.s_4156, undefined, t209096, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t209094, NM(570), SITE(136681), t209095, uint32_t(4)); }); });
(void)({ const Value t209097 = P15_92706; ({ const Value t209098[] = {({ const Value t209099[] = {TX(9688)}; call(G.s_4156, undefined, t209099, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209097, NM(127), SITE(136682), t209098, uint32_t(2)); }); });
(void)({ const Value t209100 = P15_92706; ({ const Value t209101[] = {({ const Value t209102[] = {TX(9689)}; call(G.s_4156, undefined, t209102, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t209100, NM(127), SITE(136683), t209101, uint32_t(2)); }); });
(void)({ const Value t209103 = P15_92706; ({ const Value t209104[] = {({ const Value t209105[] = {TX(9689)}; call(G.s_4156, undefined, t209105, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t209103, NM(570), SITE(136684), t209104, uint32_t(4)); }); });
(void)({ const Value t209106 = P15_92706; ({ const Value t209107[] = {TX(9690), Value(0.3), TX(242), Value(0.8)}; invoke(t209106, NM(570), SITE(136685), t209107, uint32_t(4)); }); });
(void)({ const Value t209108 = P15_92706; ({ const Value t209109[] = {({ const Value t209110[] = {TX(9691)}; call(G.s_4156, undefined, t209110, uint32_t(1)); }), TX(242)}; invoke(t209108, NM(127), SITE(136686), t209109, uint32_t(2)); }); });
(void)({ const Value t209111 = P15_92706; ({ const Value t209112[] = {({ const Value t209113[] = {TX(9692)}; call(G.s_4156, undefined, t209113, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209111, NM(202), SITE(136687), t209112, uint32_t(2)); }); });
(void)({ const Value t209114 = P15_92706; ({ const Value t209115[] = {({ const Value t209116[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_4160, undefined, t209116, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t209114, NM(202), SITE(136688), t209115, uint32_t(2)); }); });
(void)({ const Value t209117 = P15_92706; ({ const Value t209118[] = {({ const Value t209119[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_4160, undefined, t209119, uint32_t(5)); }), TX(46)}; invoke(t209117, NM(202), SITE(136689), t209118, uint32_t(2)); }); });
Value H6_92708 = ({ const Value t209120[] = {TX(9693)}; call(G.m_4157, undefined, t209120, uint32_t(1)); });
(void)({ const Value t209121 = P15_92706; ({ const Value t209122[] = {H6_92708, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t209121, NM(202), SITE(136690), t209122, uint32_t(2)); }); });
(void)({ const Value t209123 = P15_92706; ({ const Value t209124[] = {H6_92708, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t209123, NM(266), SITE(136691), t209124, uint32_t(4)); }); });
(void)({ const Value t209125 = P15_92706; ({ const Value t209126[] = {H6_92708, Value(0.35), TX(242), Value(0.8)}; invoke(t209125, NM(204), SITE(136692), t209126, uint32_t(4)); }); });
Value I2_92709 = ({ const Value t209127[] = {TX(9694)}; call(G.m_4157, undefined, t209127, uint32_t(1)); });
(void)({ const Value t209128 = P15_92706; ({ const Value t209129[] = {I2_92709, Value(0.35), TX(242), Value(0.75)}; invoke(t209128, NM(204), SITE(136693), t209129, uint32_t(4)); }); });
return undefined;
}
// function 125684
Value w15700(const Call& c) { (void)c;   const Value k_92771 = c.fn->held_()[0];  Value t_92773 = c[0]; 
const Value t209667 = listOf(({ const Value t209665 = ({ const Value t209663 = t_92773; ({ const Value t209664[] = {TX(1)}; invoke(t209663, NM(20), SITE(136864), t209664, uint32_t(1)); }); }); ({ const Value t209666[] = {global(NM(597), SITE(136865))}; invoke(t209665, NM(16), SITE(136866), t209666, uint32_t(1)); }); })); Value a2_92774 = element(t209667, 0.0); Value b_92775 = element(t209667, 1.0);
return glue({Value((num(a2_92774) * num(k_92771))), TX(1), b_92775});
}
// function 127010
Value w15766(const Call& c) { (void)c;   const Value a2_93211 = c.fn->held_()[0]; const Value n3_93218 = c.fn->held_()[1];  Value p_93224 = c[0]; Value i_93225 = c[1]; 
Value q2_93226 = element(a2_93211, Jmax(0.0, (num(i_93225) - 1.0))); Value v_93227 = element(a2_93211, ({ double t212224 = (num(n3_93218) - 1.0); Jmin(t212224, num(add(i_93225, Value(1.0)))); })); double l_93228 = ({ const double t212228 = ({ double t212227 = ({ Value t212225 = element(v_93227, 0.0); (num(t212225) - num(element(q2_93226, 0.0))); }); Jhypot(t212227, ({ Value t212226 = element(v_93227, 1.0); (num(t212226) - num(element(q2_93226, 1.0))); })); }); truthy(t212228) ? t212228 : 1.0; });
return listed({Value((({ Value t212229 = element(v_93227, 0.0); (num(t212229) - num(element(q2_93226, 0.0))); }) / l_93228)), Value((({ Value t212230 = element(v_93227, 1.0); (num(t212230) - num(element(q2_93226, 1.0))); }) / l_93228))});
}
// front 127408
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93328 = c[0]; 
(void)({ const Value t212985 = P15_93328; ({ const Value t212986[] = {({ const Value t212987[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4186, undefined, t212987, uint32_t(4)); }), TX(242)}; invoke(t212985, NM(202), SITE(138025), t212986, uint32_t(2)); }); });
(void)({ const Value t212988 = P15_93328; ({ const Value t212989[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t212988, NM(719), SITE(138026), t212989, uint32_t(3)); }); });
(void)({ const Value t212990[] = {P15_93328, ({ const Value t212991[] = {G.E53f_4213}; call(G.half2_4181, undefined, t212991, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_4188, undefined, t212990, uint32_t(6)); });
(void)({ const Value t212992[] = {P15_93328, ({ const Value t212993[] = {TX(10380)}; call(G.half2_4181, undefined, t212993, uint32_t(1)); }), ({ const Value t212994[] = {TX(10381)}; call(G.half2_4181, undefined, t212994, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane6_4190, undefined, t212992, uint32_t(5)); });
(void)({ const Value t212995 = P15_93328; ({ const Value t212996[] = {({ const Value t212997[] = {TX(10382)}; call(G.run4_4184, undefined, t212997, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t212995, NM(204), SITE(138027), t212996, uint32_t(4)); }); });
(void)({ const Value t212998 = P15_93328; ({ const Value t212999[] = {({ const Value t213000[] = {TX(10383)}; call(G.run4_4184, undefined, t213000, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t212998, NM(204), SITE(138028), t212999, uint32_t(4)); }); });
(void)({ const Value t213001 = P15_93328; ({ const Value t213002[] = {({ const Value t213003[] = {TX(10384)}; call(G.half2_4181, undefined, t213003, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.46)}), listed({Value(0.55), TX(289), Value(0.22)}), listed({Value(1.0), TX(356), Value(0.12)})})}; invoke(t213001, NM(266), SITE(138029), t213002, uint32_t(4)); }); });
(void)({ const Value t213004 = P15_93328; ({ const Value t213005[] = {({ const Value t213006[] = {TX(10385)}; call(G.run4_4184, undefined, t213006, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213004, NM(570), SITE(138030), t213005, uint32_t(4)); }); });
(void)({ const Value t213007 = P15_93328; ({ const Value t213008[] = {({ const Value t213009[] = {TX(10386)}; call(G.half2_4181, undefined, t213009, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.26)})})}; invoke(t213007, NM(266), SITE(138031), t213008, uint32_t(4)); }); });
(void)({ const Value t213010 = P15_93328; ({ const Value t213011[] = {({ const Value t213012[] = {TX(10387)}; call(G.run4_4184, undefined, t213012, uint32_t(1)); }), Value(0.55), TX(356), Value(0.75)}; invoke(t213010, NM(570), SITE(138032), t213011, uint32_t(4)); }); });
(void)({ const Value t213013 = P15_93328; ({ const Value t213014[] = {({ const Value t213015[] = {TX(10388)}; call(G.run4_4184, undefined, t213015, uint32_t(1)); }), Value(0.35), TX(289), Value(0.6)}; invoke(t213013, NM(570), SITE(138033), t213014, uint32_t(4)); }); });
for (Walk t213016(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t213016.next();) { const Value t213017 = listOf(t213016.now()); Value y_93333 = element(t213017, 0.0); Value w_93334 = element(t213017, 1.0);
{
(void)({ const Value t213018 = P15_93328; ({ const Value t213019[] = {glue({TX(260), Value((-num(w_93334))), TX(1), y_93333, TX(9422), w_93334}), Value(0.6), TX(242), Value(0.85)}; invoke(t213018, NM(204), SITE(138034), t213019, uint32_t(4)); }); });
(void)({ const Value t213020 = P15_93328; ({ const Value t213021[] = {glue({TX(260), Value((-num(w_93334))), TX(1), Value((num(y_93333) - 0.45)), TX(9422), w_93334}), Value(0.25), TX(289), Value(0.7)}; invoke(t213020, NM(204), SITE(138035), t213021, uint32_t(4)); }); });
}
}
for (Walk t213022(listed({Value(79.6), Value(80.8), Value(81.9)})); t213022.next();) { Value y_93335 = t213022.now();
(void)({ const Value t213023 = P15_93328; ({ const Value t213024[] = {glue({TX(10389), y_93335, TX(10390)}), Value(0.55), TX(242), Value(0.8)}; invoke(t213023, NM(570), SITE(138036), t213024, uint32_t(4)); }); });
}
Value F7_93329 = ({ const Value t213025[] = {TX(10391)}; call(G.half2_4181, undefined, t213025, uint32_t(1)); });
(void)({ const Value t213026 = P15_93328; ({ const Value t213027[] = {F7_93329, TX(242)}; invoke(t213026, NM(202), SITE(138037), t213027, uint32_t(2)); }); });
(void)({ const Value t213028 = P15_93328; ({ const Value t213029[] = {F7_93329, Value(0.4), TX(2576), Value(0.8)}; invoke(t213028, NM(204), SITE(138038), t213029, uint32_t(4)); }); });
(void)({ const Value t213030 = P15_93328; ({ const Value t213031[] = {({ const Value t213032[] = {TX(10392)}; call(G.half2_4181, undefined, t213032, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t213030, NM(266), SITE(138039), t213031, uint32_t(4)); }); });
for (Walk t213033(listed({listed({Value(66.8), TX(212)}), listed({Value(52.4), TX(8999)})})); t213033.next();) { const Value t213034 = listOf(t213033.now()); Value x_93336 = element(t213034, 0.0); Value k_93337 = element(t213034, 1.0);
{
(void)({ const Value t213035 = P15_93328; ({ const Value t213036[] = {({ const Value t213037[] = {x_93336, Value(64.6), Value(7.0)}; call(G.ov3_4185, undefined, t213037, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t213035, NM(127), SITE(138040), t213036, uint32_t(2)); }); });
(void)({ const Value t213038 = P15_93328; ({ const Value t213039[] = {({ const Value t213040[] = {x_93336, Value(64.6), Value(6.4)}; call(G.ov3_4185, undefined, t213040, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t213038, NM(127), SITE(138041), t213039, uint32_t(2)); }); });
if (equal(k_93337, TX(212))) { (void)({ const Value t213041 = P15_93328; ({ const Value t213042[] = {TX(212), ({ const Value t213043[] = {x_93336, Value(64.6), Value(5.9)}; call(G.ov3_4185, undefined, t213043, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t213041, NM(287), SITE(138042), t213042, uint32_t(3)); }); });
 } else { (void)({ const Value t213044 = P15_93328; ({ const Value t213045[] = {({ const Value t213046[] = {x_93336, Value(64.6), Value(5.9)}; call(G.ov3_4185, undefined, t213046, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t213044, NM(127), SITE(138043), t213045, uint32_t(2)); }); });
 }
(void)({ const Value t213047 = P15_93328; ({ const Value t213048[] = {({ const Value t213049[] = {x_93336, Value(64.6), Value(5.9)}; call(G.ov3_4185, undefined, t213049, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.38)})})}; invoke(t213047, NM(1869), SITE(138044), t213048, uint32_t(4)); }); });
if (equal(k_93337, TX(212))) {
{
(void)({ const Value t213050 = P15_93328; ({ const Value t213051[] = {({ const Value t213052[] = {x_93336, Value(64.6), Value(2.9)}; call(G.ov3_4185, undefined, t213052, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t213050, NM(127), SITE(138045), t213051, uint32_t(3)); }); });
(void)({ const Value t213053 = P15_93328; ({ const Value t213054[] = {({ const Value t213055[] = {x_93336, Value(64.6), Value(2.9)}; call(G.ov3_4185, undefined, t213055, uint32_t(3)); }), Value(0.4), TX(263), Value(0.4)}; invoke(t213053, NM(570), SITE(138046), t213054, uint32_t(4)); }); });
(void)({ const Value t213056 = P15_93328; ({ const Value t213057[] = {({ const Value t213058[] = {Value((num(x_93336) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov3_4185, undefined, t213058, uint32_t(3)); }), TX(263), Value(0.6)}; invoke(t213056, NM(127), SITE(138047), t213057, uint32_t(3)); }); });
}
} else {
for (Walk t213059(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t213059.next();) { Value q2_93338 = t213059.now();
(void)({ const Value t213060 = P15_93328; ({ const Value t213061[] = {glue({TX(260), ({ const Value t213062[] = {add(x_93336, q2_93338)}; call(G.R_4177, undefined, t213062, uint32_t(1)); }), TX(1), ({ const Value t213063[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_93338) * num(q2_93338))))))}; call(G.R_4177, undefined, t213063, uint32_t(1)); }), TX(9759), ({ const Value t213064[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_93338) * num(q2_93338))))))}; call(G.R_4177, undefined, t213064, uint32_t(1)); })}), Value(0.22), TX(2581), Value(0.35)}; invoke(t213060, NM(570), SITE(138048), t213061, uint32_t(4)); }); });
}
}
(void)({ const Value t213065 = P15_93328; ({ const Value t213066[] = {({ const Value t213067[] = {x_93336, Value(64.6), Value(6.2)}; call(G.ov3_4185, undefined, t213067, uint32_t(3)); }), Value(0.45), TX(2619), Value(0.8)}; invoke(t213065, NM(570), SITE(138049), t213066, uint32_t(4)); }); });
}
}
Value G17_93330 = ({ const Value t213068[] = {TX(10393)}; call(G.half2_4181, undefined, t213068, uint32_t(1)); });
(void)({ const Value t213069 = P15_93328; ({ const Value t213070[] = {G17_93330, TX(363)}; invoke(t213069, NM(202), SITE(138050), t213070, uint32_t(2)); }); });
(void)({ const Value t213071 = P15_93328; ({ const Value t213072[] = {G17_93330, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(263), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.6)})})}; invoke(t213071, NM(266), SITE(138051), t213072, uint32_t(4)); }); });
(void)({ const Value t213073 = P15_93328; ({ const Value t213074[] = {G17_93330, Value(0.4), TX(242), Value(0.8)}; invoke(t213073, NM(204), SITE(138052), t213074, uint32_t(4)); }); });
Value I2_93331 = ({ const Value t213075[] = {TX(10394)}; call(G.shut_4183, undefined, t213075, uint32_t(1)); });
(void)({ const Value t213076 = P15_93328; ({ const Value t213077[] = {I2_93331, TX(242)}; invoke(t213076, NM(127), SITE(138053), t213077, uint32_t(2)); }); });
{ double x_93339 = 4.4;
for (; (x_93339 < 41.0); (void)(x_93339 = (x_93339 + 1.9))) {
(void)({ const Value t213079 = P15_93328; ({ const Value t213080[] = {glue({TX(260), ({ const Value t213081[] = {Value(x_93339)}; call(G.R_4177, undefined, t213081, uint32_t(1)); }), TX(10395), Value(((x_93339 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t213079, NM(570), SITE(138054), t213080, uint32_t(4)); }); });
} }
(void)({ const Value t213082 = P15_93328; ({ const Value t213083[] = {I2_93331, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t213082, NM(570), SITE(138055), t213083, uint32_t(4)); }); });
(void)({ const Value t213084 = P15_93328; ({ const Value t213085[] = {({ const Value t213086[] = {TX(10396)}; call(G.half2_4181, undefined, t213086, uint32_t(1)); }), TX(2619)}; invoke(t213084, NM(202), SITE(138056), t213085, uint32_t(2)); }); });
(void)({ const Value t213087 = P15_93328; ({ const Value t213088[] = {({ const Value t213089[] = {TX(10397)}; call(G.half2_4181, undefined, t213089, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t213087, NM(202), SITE(138057), t213088, uint32_t(2)); }); });
Value B13_93332 = ({ const Value t213090[] = {TX(10398)}; call(G.half2_4181, undefined, t213090, uint32_t(1)); });
(void)({ const Value t213091 = P15_93328; ({ const Value t213092[] = {B13_93332}; invoke(t213091, NM(202), SITE(138058), t213092, uint32_t(1)); }); });
(void)({ const Value t213093 = P15_93328; ({ const Value t213094[] = {B13_93332, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.56), TX(356), Value(0.32)}), listed({Value(0.62), TX(356), Value(0.12)}), listed({Value(0.85), TX(289), Value(0.06)}), listed({Value(0.87), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.62)})})}; invoke(t213093, NM(266), SITE(138059), t213094, uint32_t(4)); }); });
(void)({ const Value t213095 = P15_93328; ({ const Value t213096[] = {({ const Value t213097[] = {TX(10399)}; call(G.arch2_4182, undefined, t213097, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.9)}; invoke(t213095, NM(204), SITE(138060), t213096, uint32_t(4)); }); });
(void)({ const Value t213098 = P15_93328; ({ const Value t213099[] = {({ const Value t213100[] = {TX(10400)}; call(G.run4_4184, undefined, t213100, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t213098, NM(570), SITE(138061), t213099, uint32_t(4)); }); });
(void)({ const Value t213101 = P15_93328; ({ const Value t213102[] = {({ const Value t213103[] = {TX(10401)}; call(G.run4_4184, undefined, t213103, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213101, NM(570), SITE(138062), t213102, uint32_t(4)); }); });
(void)({ const Value t213104 = P15_93328; ({ const Value t213105[] = {({ const Value t213106[] = {TX(10402)}; call(G.half2_4181, undefined, t213106, uint32_t(1)); }), TX(242)}; invoke(t213104, NM(202), SITE(138063), t213105, uint32_t(2)); }); });
(void)({ const Value t213107 = P15_93328; ({ const Value t213108[] = {({ const Value t213109[] = {TX(10403)}; call(G.shut_4183, undefined, t213109, uint32_t(1)); }), TX(242)}; invoke(t213107, NM(127), SITE(138064), t213108, uint32_t(2)); }); });
{ double x_93340 = 45.0;
for (; (x_93340 < 63.0); (void)(x_93340 = (x_93340 + 1.6))) {
(void)({ const Value t213111 = P15_93328; ({ const Value t213112[] = {glue({TX(260), ({ const Value t213113[] = {Value(x_93340)}; call(G.R_4177, undefined, t213113, uint32_t(1)); }), TX(10404)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t213111, NM(570), SITE(138065), t213112, uint32_t(4)); }); });
} }
for (Walk t213114(listed({Value(44.4), Value(46.0), Value(47.6)})); t213114.next();) { Value y_93341 = t213114.now();
(void)({ const Value t213115 = P15_93328; ({ const Value t213116[] = {glue({TX(10405), y_93341, TX(10406)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t213115, NM(570), SITE(138066), t213116, uint32_t(4)); }); });
}
(void)({ const Value t213117 = P15_93328; ({ const Value t213118[] = {({ const Value t213119[] = {TX(10402)}; call(G.half2_4181, undefined, t213119, uint32_t(1)); }), Value(0.35), TX(289), Value(0.4)}; invoke(t213117, NM(204), SITE(138067), t213118, uint32_t(4)); }); });
(void)({ const Value t213120 = P15_93328; ({ const Value t213121[] = {TX(1937), ({ const Value t213122[] = {TX(10407)}; call(G.shut_4183, undefined, t213122, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t213120, NM(287), SITE(138068), t213121, uint32_t(3)); }); });
for (Walk t213123(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t213123.next();) { Value x_93342 = t213123.now();
(void)({ const Value t213124 = P15_93328; ({ const Value t213125[] = {glue({TX(260), x_93342, TX(10408)}), Value(0.22), TX(242), Value(0.3)}; invoke(t213124, NM(570), SITE(138069), t213125, uint32_t(4)); }); });
}
(void)({ const Value t213126 = P15_93328; ({ const Value t213127[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t213126, NM(631), SITE(138070), t213127, uint32_t(4)); }); });
(void)({ const Value t213128 = P15_93328; ({ const Value t213129[] = {({ const Value t213130[] = {TX(10409)}; call(G.half2_4181, undefined, t213130, uint32_t(1)); }), TX(242)}; invoke(t213128, NM(202), SITE(138071), t213129, uint32_t(2)); }); });
for (Walk t213131(listed({Value(29.4), Value(32.6)})); t213131.next();) { Value y_93343 = t213131.now();
{
(void)({ const Value t213132 = P15_93328; ({ const Value t213133[] = {glue({TX(10410), y_93343, TX(10411)}), Value(1.1), TX(356)}; invoke(t213132, NM(204), SITE(138072), t213133, uint32_t(3)); }); });
(void)({ const Value t213134 = P15_93328; ({ const Value t213135[] = {glue({TX(10410), add(y_93343, Value(0.3)), TX(10411)}), Value(0.4), TX(289), Value(0.6)}; invoke(t213134, NM(204), SITE(138073), t213135, uint32_t(4)); }); });
}
}
for (Walk t213136(listed({Value(9.6), Value(28.8)})); t213136.next();) { Value x_93344 = t213136.now();
(void)({ const Value t213137 = P15_93328; ({ const Value t213138[] = {glue({TX(260), x_93344, TX(10412)}), Value(1.1), TX(356)}; invoke(t213137, NM(570), SITE(138074), t213138, uint32_t(3)); }); });
}
(void)({ const Value t213139 = P15_93328; ({ const Value t213140[] = {({ const Value t213141[] = {TX(10413)}; call(G.shut_4183, undefined, t213141, uint32_t(1)); }), TX(242)}; invoke(t213139, NM(127), SITE(138075), t213140, uint32_t(2)); }); });
(void)({ const Value t213142 = P15_93328; ({ const Value t213143[] = {({ const Value t213144[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t213144, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t213142, NM(127), SITE(138076), t213143, uint32_t(2)); }); });
(void)({ const Value t213145 = P15_93328; ({ const Value t213146[] = {({ const Value t213147[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4186, undefined, t213147, uint32_t(5)); }), Value(0.35), TX(2619), Value(0.7)}; invoke(t213145, NM(570), SITE(138077), t213146, uint32_t(4)); }); });
(void)({ const Value t213148 = P15_93328; ({ const Value t213149[] = {TX(10414), Value(0.25), TX(2581), Value(0.6)}; invoke(t213148, NM(570), SITE(138078), t213149, uint32_t(4)); }); });
(void)({ const Value t213150 = P15_93328; ({ const Value t213151[] = {({ const Value t213152[] = {TX(10415)}; call(G.run4_4184, undefined, t213152, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t213150, NM(570), SITE(138079), t213151, uint32_t(4)); }); });
(void)({ const Value t213153 = P15_93328; ({ const Value t213154[] = {({ const Value t213155[] = {TX(10416)}; call(G.run4_4184, undefined, t213155, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t213153, NM(570), SITE(138080), t213154, uint32_t(4)); }); });
(void)({ const Value t213156 = P15_93328; ({ const Value t213157[] = {({ const Value t213158[] = {TX(10417)}; call(G.shut_4183, undefined, t213158, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t213156, NM(1869), SITE(138081), t213157, uint32_t(4)); }); });
return undefined;
}
// draw 127851
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93402 = c[0]; 
Value c2_93403 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t213974[] = {P15_93402, Value(5.0)}; call(G.stalks_4195, undefined, t213974, uint32_t(2)); });
for (Walk t213975(listed({Value((-1.0)), Value(1.0)})); t213975.next();) { Value k_93405 = t213975.now();
{
(void)({ const Value t213976[] = {P15_93402, listed({listed({Value((num(k_93405) * 6.0)), Value(1.0)}), listed({Value((num(k_93405) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_93403}; call(G.spoke2_4193, undefined, t213976, uint32_t(5)); });
(void)({ const Value t213977[] = {P15_93402, listed({listed({Value((num(k_93405) * 3.4)), Value((-4.0))}), listed({Value((num(k_93405) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_93403}; call(G.spoke2_4193, undefined, t213977, uint32_t(5)); });
}
}
(void)({ const Value t213978[] = {P15_93402, Value(18.6), Value(3.2), c2_93403}; call(G.rim2_4192, undefined, t213978, uint32_t(4)); });
Value h4_93404 = ({ const Value t213979[] = {TX(10574)}; call(G.half2_4181, undefined, t213979, uint32_t(1)); });
(void)({ const Value t213980 = P15_93402; ({ const Value t213981[] = {h4_93404, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t213980, NM(266), SITE(138353), t213981, uint32_t(4)); }); });
(void)({ const Value t213982 = P15_93402; ({ const Value t213983[] = {h4_93404, Value(0.4), TX(242), Value(0.8)}; invoke(t213982, NM(204), SITE(138354), t213983, uint32_t(4)); }); });
(void)({ const Value t213984 = P15_93402; ({ const Value t213985[] = {({ const Value t213986[] = {TX(10575)}; call(G.run4_4184, undefined, t213986, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t213984, NM(570), SITE(138355), t213985, uint32_t(4)); }); });
(void)({ const Value t213987 = P15_93402; ({ const Value t213988[] = {({ const Value t213989[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4185, undefined, t213989, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t213987, NM(204), SITE(138356), t213988, uint32_t(4)); }); });
return undefined;
}
// bonnet 127947
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93414 = c[0]; 
Value b_93415 = ({ const Value t214182[] = {TX(10627)}; call(G.shut_4183, undefined, t214182, uint32_t(1)); });
(void)({ const Value t214183 = P15_93414; ({ const Value t214184[] = {b_93415, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t214183, NM(266), SITE(138419), t214184, uint32_t(4)); }); });
(void)({ const Value t214185 = P15_93414; ({ const Value t214186[] = {({ const Value t214187[] = {TX(10628)}; call(G.run4_4184, undefined, t214187, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t214185, NM(204), SITE(138420), t214186, uint32_t(4)); }); });
(void)({ const Value t214188 = P15_93414; ({ const Value t214189[] = {({ const Value t214190[] = {TX(10629)}; call(G.run4_4184, undefined, t214190, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t214188, NM(204), SITE(138421), t214189, uint32_t(4)); }); });
return undefined;
}
// rear 128822
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93559 = c[0]; 
Value c2_93560 = ({ const Value t215955[] = {P15_93559}; call(G.under8_4209, undefined, t215955, uint32_t(1)); });
(void)({ const Value t215956 = P15_93559; ({ const Value t215957[] = {TX(10943), Value(1.8), TX(242), Value(1.0)}; invoke(t215956, NM(570), SITE(139000), t215957, uint32_t(4)); }); });
(void)({ const Value t215958 = P15_93559; ({ const Value t215959[] = {({ const Value t215960[] = {TX(10944)}; call(G.shut_4183, undefined, t215960, uint32_t(1)); }), TX(242)}; invoke(t215958, NM(127), SITE(139001), t215959, uint32_t(2)); }); });
(void)({ const Value t215961 = P15_93559; ({ const Value t215962[] = {({ const Value t215963[] = {TX(10945)}; call(G.shut_4183, undefined, t215963, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t215961, NM(1869), SITE(139002), t215962, uint32_t(4)); }); });
(void)({ const Value t215964[] = {P15_93559, TX(10946), Value(3.2), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t215964, uint32_t(5)); });
Value l_93561 = ({ const Value t215965[] = {TX(10947)}; call(G.half2_4181, undefined, t215965, uint32_t(1)); });
(void)({ const Value t215966 = P15_93559; ({ const Value t215967[] = {l_93561, c2_93560}; invoke(t215966, NM(202), SITE(139003), t215967, uint32_t(2)); }); });
(void)({ const Value t215968 = P15_93559; ({ const Value t215969[] = {l_93561, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t215968, NM(266), SITE(139004), t215969, uint32_t(4)); }); });
Value u_93562 = ({ const Value t215970[] = {TX(10948)}; call(G.half2_4181, undefined, t215970, uint32_t(1)); });
(void)({ const Value t215971 = P15_93559; ({ const Value t215972[] = {u_93562}; invoke(t215971, NM(202), SITE(139005), t215972, uint32_t(1)); }); });
(void)({ const Value t215973 = P15_93559; ({ const Value t215974[] = {u_93562, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(1.0), TX(1850), Value(0.0)})})}; invoke(t215973, NM(266), SITE(139006), t215974, uint32_t(4)); }); });
(void)({ const Value t215975 = P15_93559; ({ const Value t215976[] = {({ const Value t215977[] = {TX(10949)}; call(G.half2_4181, undefined, t215977, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t215975, NM(202), SITE(139007), t215976, uint32_t(3)); }); });
(void)({ const Value t215978[] = {P15_93559, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215978, uint32_t(3)); });
(void)({ const Value t215979[] = {P15_93559, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t215979, uint32_t(2)); });
(void)({ const Value t215980[] = {P15_93559, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_4199, undefined, t215980, uint32_t(2)); });
(void)({ const Value t215981[] = {P15_93559, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t215981, uint32_t(3)); });
(void)({ const Value t215982[] = {P15_93559, Value(122.4)}; call(G.hat3_4202, undefined, t215982, uint32_t(2)); });
(void)({ const Value t215983[] = {P15_93559, ({ const Value t215984[] = {TX(10950)}; call(G.half2_4181, undefined, t215984, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_4200, undefined, t215983, uint32_t(4)); });
(void)({ const Value t215985 = P15_93559; ({ const Value t215986[] = {({ const Value t215987[] = {TX(10951)}; call(G.half2_4181, undefined, t215987, uint32_t(1)); }), TX(242)}; invoke(t215985, NM(202), SITE(139008), t215986, uint32_t(2)); }); });
(void)({ const Value t215988 = P15_93559; ({ const Value t215989[] = {({ const Value t215990[] = {TX(10952)}; call(G.shut_4183, undefined, t215990, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215988, NM(127), SITE(139009), t215989, uint32_t(2)); }); });
(void)({ const Value t215991 = P15_93559; ({ const Value t215992[] = {({ const Value t215993[] = {TX(10952)}; call(G.shut_4183, undefined, t215993, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t215991, NM(570), SITE(139010), t215992, uint32_t(4)); }); });
(void)({ const Value t215994 = P15_93559; ({ const Value t215995[] = {({ const Value t215996[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov3_4185, undefined, t215996, uint32_t(3)); }), TX(2602)}; invoke(t215994, NM(127), SITE(139011), t215995, uint32_t(2)); }); });
(void)({ const Value t215997 = P15_93559; ({ const Value t215998[] = {({ const Value t215999[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_4186, undefined, t215999, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t215997, NM(202), SITE(139012), t215998, uint32_t(2)); }); });
Value e_93563 = ({ const Value t216000[] = {TX(10953)}; call(G.shut_4183, undefined, t216000, uint32_t(1)); });
(void)({ const Value t216001 = P15_93559; ({ const Value t216002[] = {e_93563, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t216001, NM(202), SITE(139013), t216002, uint32_t(2)); }); });
(void)({ const Value t216003 = P15_93559; ({ const Value t216004[] = {e_93563, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t216003, NM(266), SITE(139014), t216004, uint32_t(4)); }); });
(void)({ const Value t216005 = P15_93559; ({ const Value t216006[] = {e_93563, Value(0.4), TX(242), Value(0.7)}; invoke(t216005, NM(204), SITE(139015), t216006, uint32_t(4)); }); });
(void)({ const Value t216007 = P15_93559; ({ const Value t216008[] = {({ const Value t216009[] = {TX(10954)}; call(G.shut_4183, undefined, t216009, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t216007, NM(202), SITE(139016), t216008, uint32_t(2)); }); });
(void)({ const Value t216010 = P15_93559; ({ const Value t216011[] = {({ const Value t216012[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov3_4185, undefined, t216012, uint32_t(3)); }), TX(2602)}; invoke(t216010, NM(202), SITE(139017), t216011, uint32_t(2)); }); });
(void)({ const Value t216013 = P15_93559; ({ const Value t216014[] = {({ const Value t216015[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov3_4185, undefined, t216015, uint32_t(3)); }), TX(242)}; invoke(t216013, NM(202), SITE(139018), t216014, uint32_t(2)); }); });
(void)({ const Value t216016[] = {P15_93559, Value(32.0), Value(19.0)}; call(G.tread_4206, undefined, t216016, uint32_t(3)); });
(void)({ const Value t216017 = P15_93559; ({ const Value t216018[] = {({ const Value t216019[] = {TX(10955)}; call(G.half2_4181, undefined, t216019, uint32_t(1)); }), TX(242)}; invoke(t216017, NM(202), SITE(139019), t216018, uint32_t(2)); }); });
(void)({ const Value t216020 = P15_93559; ({ const Value t216021[] = {TX(10956), Value(1.3), TX(242), Value(1.0)}; invoke(t216020, NM(570), SITE(139020), t216021, uint32_t(4)); }); });
(void)({ const Value t216022 = P15_93559; ({ const Value t216023[] = {({ const Value t216024[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov3_4185, undefined, t216024, uint32_t(4)); }), TX(242)}; invoke(t216022, NM(127), SITE(139021), t216023, uint32_t(2)); }); });
(void)({ const Value t216025 = P15_93559; ({ const Value t216026[] = {TX(1937), ({ const Value t216027[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov3_4185, undefined, t216027, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t216025, NM(287), SITE(139022), t216026, uint32_t(3)); }); });
(void)({ const Value t216028 = P15_93559; ({ const Value t216029[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t216028, NM(631), SITE(139023), t216029, uint32_t(4)); }); });
(void)({ const Value t216030 = P15_93559; ({ const Value t216031[] = {({ const Value t216032[] = {TX(10957)}; call(G.half2_4181, undefined, t216032, uint32_t(1)); }), TX(10898)}; invoke(t216030, NM(202), SITE(139024), t216031, uint32_t(2)); }); });
Value t_93564 = ({ const Value t216033[] = {TX(10958)}; call(G.half2_4181, undefined, t216033, uint32_t(1)); });
(void)({ const Value t216034 = P15_93559; ({ const Value t216035[] = {t_93564}; invoke(t216034, NM(202), SITE(139025), t216035, uint32_t(1)); }); });
(void)({ const Value t216036 = P15_93559; ({ const Value t216037[] = {t_93564, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216036, NM(266), SITE(139026), t216037, uint32_t(4)); }); });
(void)({ const Value t216038 = P15_93559; ({ const Value t216039[] = {t_93564, Value(0.4), TX(2576), Value(0.7)}; invoke(t216038, NM(204), SITE(139027), t216039, uint32_t(4)); }); });
(void)({ const Value t216040 = P15_93559; ({ const Value t216041[] = {({ const Value t216042[] = {TX(10959)}; call(G.half2_4181, undefined, t216042, uint32_t(1)); }), TX(242)}; invoke(t216040, NM(202), SITE(139028), t216041, uint32_t(2)); }); });
(void)({ const Value t216043 = P15_93559; ({ const Value t216044[] = {TX(47), ({ const Value t216045[] = {TX(10960)}; call(G.shut_4183, undefined, t216045, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t216043, NM(287), SITE(139029), t216044, uint32_t(3)); }); });
(void)({ const Value t216046 = P15_93559; ({ const Value t216047[] = {({ const Value t216048[] = {TX(10961)}; call(G.arch2_4182, undefined, t216048, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.5)}; invoke(t216046, NM(204), SITE(139030), t216047, uint32_t(4)); }); });
return undefined;
}
// function 129306
Value w15851(const Call& c) { (void)c;   const Value w_93662 = c.fn->held_()[0]; const Value p_93656 = c.fn->held_()[1];  Value j_93663 = c[0]; 
return Value((Jround((num(({ const Value t216828 = w_93662; ({ const Value t216829[] = {Value(function(w15852, "", 3, {p_93656, j_93663}, 2)), Value(0.0)}; invoke(t216828, NM(470), SITE(139297), t216829, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// v 129480
Value f15867(double x_93747, double y_93748, double w_93749, double h4_93750, Value P15_93745) { Globals& G = *now_; 
(void)({ const Value t217113 = P15_93745; ({ const Value t217114[] = {({ const Value t217115[] = {Value(x_93747), Value(y_93748), Value(w_93749), Value(h4_93750), Value(1.0)}; call(G.box7_4235, undefined, t217115, uint32_t(5)); }), TX(242)}; invoke(t217113, NM(202), SITE(139405), t217114, uint32_t(2)); }); });
{ double i_93751 = 1.0;
for (; (i_93751 < 5.0); (i_93751 = (i_93751 + 1.0))) {
(void)({ const Value t217117 = P15_93745; ({ const Value t217118[] = {glue({TX(260), Value(((x_93747 - (w_93749 / 2.0)) + 1.0)), TX(1), Value(((y_93748 - (h4_93750 / 2.0)) + ((i_93751 * h4_93750) / 5.0))), TX(241), Value(((x_93747 + (w_93749 / 2.0)) - 1.0)), TX(1), Value(((y_93748 - (h4_93750 / 2.0)) + ((i_93751 * h4_93750) / 5.0)))}), Value(0.5), TX(2603), Value(0.55)}; invoke(t217117, NM(204), SITE(139406), t217118, uint32_t(4)); }); });
} }
(void)({ const Value t217119 = P15_93745; ({ const Value t217120[] = {glue({TX(260), Value(x_93747), TX(1), Value(((y_93748 - (h4_93750 / 2.0)) + 1.0)), TX(2578), Value((h4_93750 - 2.0))}), Value(0.5), TX(2603), Value(0.6)}; invoke(t217119, NM(204), SITE(139407), t217120, uint32_t(4)); }); });
return undefined;
}
// draw 129995
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93834 = c[0]; 
Value o_93835 = TX(11357);
(void)({ const Value t217907 = P15_93834; ({ const Value t217908[] = {o_93835, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t217907, NM(204), SITE(139734), t217908, uint32_t(4)); }); });
(void)({ const Value t217909 = P15_93834; ({ const Value t217910[] = {TX(11358), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t217909, NM(204), SITE(139735), t217910, uint32_t(4)); }); });
(void)({ const Value t217911 = P15_93834; ({ const Value t217912[] = {TX(11359), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t217911, NM(570), SITE(139736), t217912, uint32_t(4)); }); });
(void)({ const Value t217913 = P15_93834; ({ const Value t217914[] = {TX(11360), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t217913, NM(570), SITE(139737), t217914, uint32_t(4)); }); });
(void)({ const Value t217915 = P15_93834; ({ const Value t217916[] = {TX(11361), TX(242)}; invoke(t217915, NM(127), SITE(139738), t217916, uint32_t(2)); }); });
(void)({ const Value t217917 = P15_93834; ({ const Value t217918[] = {TX(11362), Value(0.7), TX(2619), Value(0.85)}; invoke(t217917, NM(570), SITE(139739), t217918, uint32_t(4)); }); });
for (Walk t217919(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t217919.next();) { const Value t217920 = listOf(t217919.now()); Value x_93836 = element(t217920, 0.0); Value y_93837 = element(t217920, 1.0);
(void)({ const Value t217921 = P15_93834; ({ const Value t217922[] = {({ const Value t217923[] = {x_93836, y_93837, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_4235, undefined, t217923, uint32_t(5)); }), TX(2581)}; invoke(t217921, NM(127), SITE(139740), t217922, uint32_t(2)); }); });
}
(void)({ const Value t217924 = P15_93834; ({ const Value t217925[] = {TX(11363), TX(242)}; invoke(t217924, NM(202), SITE(139741), t217925, uint32_t(2)); }); });
(void)({ const Value t217926 = P15_93834; ({ const Value t217927[] = {TX(11364), Value(0.9), TX(2619), Value(0.85)}; invoke(t217926, NM(570), SITE(139742), t217927, uint32_t(4)); }); });
(void)({ const Value t217928 = P15_93834; ({ const Value t217929[] = {({ const Value t217930[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4234, undefined, t217930, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t217928, NM(202), SITE(139743), t217929, uint32_t(2)); }); });
(void)({ const Value t217931 = P15_93834; ({ const Value t217932[] = {({ const Value t217933[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4234, undefined, t217933, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t217931, NM(266), SITE(139744), t217932, uint32_t(4)); }); });
(void)({ const Value t217934 = P15_93834; ({ const Value t217935[] = {({ const Value t217936[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4234, undefined, t217936, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t217934, NM(204), SITE(139745), t217935, uint32_t(4)); }); });
(void)({ const Value t217937 = P15_93834; ({ const Value t217938[] = {({ const Value t217939[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_4234, undefined, t217939, uint32_t(3)); }), TX(2619), Value(0.85)}; invoke(t217937, NM(202), SITE(139746), t217938, uint32_t(3)); }); });
(void)({ const Value t217940 = P15_93834; ({ const Value t217941[] = {({ const Value t217942[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_4234, undefined, t217942, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t217940, NM(202), SITE(139747), t217941, uint32_t(2)); }); });
return undefined;
}
// f3 130047
Value f15885(double d_93846, Value x_93844) { 
return glue({TX(260), Value((num(add(x_93844, Value(0.2))) - d_93846)), TX(1), Value((66.6 - d_93846)), TX(241), add(add(x_93844, Value(6.2)), Value(d_93846)), TX(1), Value((66.6 - d_93846)), TX(2599), add(add(x_93844, Value(6.8)), Value(d_93846)), TX(1), Value((66.6 - d_93846)), TX(231), add(add(x_93844, Value(7.0)), Value(d_93846)), TX(1), Value((67.0 - d_93846)), TX(231), add(add(x_93844, Value(7.0)), Value(d_93846)), TX(1), Value(67.6), TX(2599), add(add(x_93844, Value(6.8)), Value(d_93846)), TX(11382), add(add(x_93844, Value(7.6)), Value(d_93846)), TX(11383), add(add(x_93844, Value(8.6)), Value(d_93846)), TX(1), Value(78.6), TX(2599), add(add(x_93844, Value(8.8)), Value(d_93846)), TX(1), Value((79.4 + d_93846)), TX(231), add(add(x_93844, Value(8.4)), Value(d_93846)), TX(1), Value((79.8 + d_93846)), TX(231), add(add(x_93844, Value(7.6)), Value(d_93846)), TX(1), Value((79.8 + d_93846)), TX(241), Value((num(add(x_93844, Value(2.6))) - d_93846)), TX(1), Value((79.8 + d_93846)), TX(2599), Value((num(add(x_93844, Value(1.8))) - d_93846)), TX(1), Value((79.8 + d_93846)), TX(231), Value((num(add(x_93844, Value(1.4))) - d_93846)), TX(1), Value((79.4 + d_93846)), TX(231), Value((num(add(x_93844, Value(1.2))) - d_93846)), TX(11384), Value((num(add(x_93844, Value(0.2))) - d_93846)), TX(11383), Value(((num(x_93844) - 0.6) - d_93846)), TX(11382), Value(((num(x_93844) - 0.6) - d_93846)), TX(11385), Value(((num(x_93844) - 0.6) - d_93846)), TX(1), Value((67.0 - d_93846)), TX(231), Value(((num(x_93844) - 0.4) - d_93846)), TX(1), Value((66.6 - d_93846)), TX(231), Value((num(add(x_93844, Value(0.2))) - d_93846)), TX(1), Value((66.6 - d_93846)), TX(262)});
}
// rear 130962
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94154 = c[0]; 
(void)({ const Value t219558 = P15_94154; ({ const Value t219559[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t219558, NM(719), SITE(140394), t219559, uint32_t(3)); }); });
(void)({ const Value t219560 = P15_94154; ({ const Value t219561[] = {TX(11678), TX(242)}; invoke(t219560, NM(202), SITE(140395), t219561, uint32_t(2)); }); });
(void)({ const Value t219562 = P15_94154; ({ const Value t219563[] = {TX(11679), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t219562, NM(202), SITE(140396), t219563, uint32_t(2)); }); });
(void)({ const Value t219564[] = {P15_94154, ({ const Value t219565[] = {G.S31_4282}; call(G.hull5_4264, undefined, t219565, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_4268, undefined, t219564, uint32_t(4)); });
(void)({ const Value t219566[] = {P15_94154, ({ const Value t219567[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_4264, undefined, t219567, uint32_t(1)); }), ({ const Value t219568[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_4264, undefined, t219568, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane8_4269, undefined, t219566, uint32_t(5)); });
(void)({ const Value t219569 = P15_94154; ({ const Value t219570[] = {({ const Value t219571[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_4264, undefined, t219571, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(356), Value(0.42)}), listed({Value(0.6), TX(387), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t219569, NM(266), SITE(140397), t219570, uint32_t(4)); }); });
(void)({ const Value t219572 = P15_94154; ({ const Value t219573[] = {TX(11680), Value(0.8), TX(2576), Value(0.95)}; invoke(t219572, NM(204), SITE(140398), t219573, uint32_t(4)); }); });
(void)({ const Value t219574 = P15_94154; ({ const Value t219575[] = {TX(11681), Value(0.5), TX(2576), Value(0.75)}; invoke(t219574, NM(570), SITE(140399), t219575, uint32_t(4)); }); });
(void)({ const Value t219576 = P15_94154; ({ const Value t219577[] = {TX(11682), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(356), Value(0.15)}), listed({Value(0.7), TX(356), Value(0.55)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t219576, NM(266), SITE(140400), t219577, uint32_t(4)); }); });
(void)({ const Value t219578 = P15_94154; ({ const Value t219579[] = {TX(11683), Value(0.5), TX(2576), Value(0.6)}; invoke(t219578, NM(204), SITE(140401), t219579, uint32_t(4)); }); });
(void)({ const Value t219580 = P15_94154; ({ const Value t219581[] = {({ const Value t219582[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_4266, undefined, t219582, uint32_t(5)); }), TX(242)}; invoke(t219580, NM(202), SITE(140402), t219581, uint32_t(2)); }); });
(void)({ const Value t219583 = P15_94154; ({ const Value t219584[] = {({ const Value t219585[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_4267, undefined, t219585, uint32_t(3)); }), TX(2619)}; invoke(t219583, NM(202), SITE(140403), t219584, uint32_t(2)); }); });
(void)({ const Value t219586 = P15_94154; ({ const Value t219587[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t219586, NM(631), SITE(140404), t219587, uint32_t(4)); }); });
(void)({ const Value t219588 = P15_94154; ({ const Value t219589[] = {TX(11684), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t219588, NM(127), SITE(140405), t219589, uint32_t(2)); }); });
(void)({ const Value t219590 = P15_94154; ({ const Value t219591[] = {TX(1937), TX(11685)}; invoke(t219590, NM(287), SITE(140406), t219591, uint32_t(2)); }); });
(void)({ const Value t219592 = P15_94154; ({ const Value t219593[] = {TX(47), TX(11686)}; invoke(t219592, NM(287), SITE(140407), t219593, uint32_t(2)); }); });
(void)({ const Value t219594 = P15_94154; ({ const Value t219595[] = {TX(11687), TX(46)}; invoke(t219594, NM(127), SITE(140408), t219595, uint32_t(2)); }); });
(void)({ const Value t219596 = P15_94154; ({ const Value t219597[] = {TX(47), TX(11688)}; invoke(t219596, NM(287), SITE(140409), t219597, uint32_t(2)); }); });
(void)({ const Value t219598 = P15_94154; ({ const Value t219599[] = {TX(2595), TX(11689)}; invoke(t219598, NM(287), SITE(140410), t219599, uint32_t(2)); }); });
for (Walk t219600(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t219600.next();) { Value y_94155 = t219600.now();
(void)({ const Value t219601 = P15_94154; ({ const Value t219602[] = {glue({TX(11690), y_94155, TX(11691), y_94155}), Value(0.25), TX(242), Value(0.3)}; invoke(t219601, NM(570), SITE(140411), t219602, uint32_t(4)); }); });
}
(void)({ const Value t219603 = P15_94154; ({ const Value t219604[] = {TX(11692), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t219603, NM(1869), SITE(140412), t219604, uint32_t(4)); }); });
(void)({ const Value t219605 = P15_94154; ({ const Value t219606[] = {TX(11693), Value(0.4), TX(2576), Value(0.6)}; invoke(t219605, NM(570), SITE(140413), t219606, uint32_t(4)); }); });
(void)({ const Value t219607 = P15_94154; ({ const Value t219608[] = {TX(11694), Value(1.0), TX(2576), Value(0.95)}; invoke(t219607, NM(204), SITE(140414), t219608, uint32_t(4)); }); });
(void)({ const Value t219609 = P15_94154; ({ const Value t219610[] = {({ const Value t219611[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_4264, undefined, t219611, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t219609, NM(266), SITE(140415), t219610, uint32_t(4)); }); });
(void)({ const Value t219612 = P15_94154; ({ const Value t219613[] = {({ const Value t219614[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_4264, undefined, t219614, uint32_t(1)); }), TX(242)}; invoke(t219612, NM(202), SITE(140416), t219613, uint32_t(2)); }); });
(void)({ const Value t219615 = P15_94154; ({ const Value t219616[] = {({ const Value t219617[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_4264, undefined, t219617, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(1.0), TX(1850), Value(0.2)})})}; invoke(t219615, NM(266), SITE(140417), t219616, uint32_t(4)); }); });
(void)({ const Value t219618 = P15_94154; ({ const Value t219619[] = {({ const Value t219620[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_4266, undefined, t219620, uint32_t(5)); }), TX(242)}; invoke(t219618, NM(202), SITE(140418), t219619, uint32_t(2)); }); });
(void)({ const Value t219621 = P15_94154; ({ const Value t219622[] = {({ const Value t219623[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4266, undefined, t219623, uint32_t(5)); }), TX(356), Value(0.35)}; invoke(t219621, NM(127), SITE(140419), t219622, uint32_t(3)); }); });
(void)({ const Value t219624 = P15_94154; ({ const Value t219625[] = {({ const Value t219626[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4266, undefined, t219626, uint32_t(5)); }), Value(0.25), TX(2576), Value(0.6)}; invoke(t219624, NM(570), SITE(140420), t219625, uint32_t(4)); }); });
(void)({ const Value t219627 = P15_94154; ({ const Value t219628[] = {({ const Value t219629[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_4264, undefined, t219629, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(356), Value(0.7)}), listed({Value(0.6), TX(387), Value(0.9)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t219627, NM(266), SITE(140421), t219628, uint32_t(4)); }); });
(void)({ const Value t219630 = P15_94154; ({ const Value t219631[] = {TX(11695), Value(0.4), TX(2576), Value(0.5)}; invoke(t219630, NM(204), SITE(140422), t219631, uint32_t(4)); }); });
(void)({ const Value t219632 = P15_94154; ({ const Value t219633[] = {TX(11696), TX(242)}; invoke(t219632, NM(202), SITE(140423), t219633, uint32_t(2)); }); });
(void)({ const Value t219634 = P15_94154; ({ const Value t219635[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t219634, NM(898), SITE(140424), t219635, uint32_t(5)); }); });
(void)({ const Value t219636 = P15_94154; ({ const Value t219637[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t219636, NM(898), SITE(140425), t219637, uint32_t(5)); }); });
(void)({ const Value t219638 = P15_94154; ({ const Value t219639[] = {TX(11697), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t219638, NM(1869), SITE(140426), t219639, uint32_t(4)); }); });
(void)({ const Value t219640 = P15_94154; ({ const Value t219641[] = {({ const Value t219642[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_4264, undefined, t219642, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t219640, NM(266), SITE(140427), t219641, uint32_t(4)); }); });
if (!truthy(get(get(P15_94154, NM(143), SITE(140428)), NM(1120), SITE(140429)))) {
{
(void)({ const Value t219643 = P15_94154; ({ const Value t219644[] = {TX(11698), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(356)}), listed({Value(1.0), TX(387)})})}; invoke(t219643, NM(1869), SITE(140430), t219644, uint32_t(4)); }); });
(void)({ const Value t219645 = P15_94154; ({ const Value t219646[] = {({ const Value t219647[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_4264, undefined, t219647, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1850)}), listed({Value(0.45), TX(356)}), listed({Value(0.5), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t219645, NM(266), SITE(140431), t219646, uint32_t(4)); }); });
(void)({ const Value t219648 = P15_94154; ({ const Value t219649[] = {TX(11699), Value(0.35), TX(289), Value(0.6)}; invoke(t219648, NM(204), SITE(140432), t219649, uint32_t(4)); }); });
(void)({ const Value t219650 = P15_94154; ({ const Value t219651[] = {TX(11700), Value(0.4), TX(2576), Value(0.8)}; invoke(t219650, NM(204), SITE(140433), t219651, uint32_t(4)); }); });
}
}
return undefined;
}
// front 134346
Value w16063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95004 = c[0]; 
(void)({ const Value t225384 = P15_95004; ({ const Value t225385[] = {({ const Value t225386[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4186, undefined, t225386, uint32_t(4)); }), TX(242)}; invoke(t225384, NM(202), SITE(142665), t225385, uint32_t(2)); }); });
(void)({ const Value t225387 = P15_95004; ({ const Value t225388[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t225387, NM(719), SITE(142666), t225388, uint32_t(3)); }); });
(void)({ const Value t225389[] = {P15_95004, ({ const Value t225390[] = {G.E45f_4324}; call(G.half2_4181, undefined, t225390, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_4188, undefined, t225389, uint32_t(6)); });
Value T5_95005 = ({ const Value t225391[] = {TX(12849)}; call(G.half2_4181, undefined, t225391, uint32_t(1)); });
(void)({ const Value t225392 = P15_95004; ({ const Value t225393[] = {T5_95005, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225392, NM(202), SITE(142667), t225393, uint32_t(2)); }); });
(void)({ const Value t225394 = P15_95004; ({ const Value t225395[] = {T5_95005, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t225394, NM(266), SITE(142668), t225395, uint32_t(4)); }); });
(void)({ const Value t225396[] = {P15_95004, ({ const Value t225397[] = {TX(12850)}; call(G.half2_4181, undefined, t225397, uint32_t(1)); }), ({ const Value t225398[] = {TX(12851)}; call(G.half2_4181, undefined, t225398, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane6_4190, undefined, t225396, uint32_t(5)); });
(void)({ const Value t225399 = P15_95004; ({ const Value t225400[] = {({ const Value t225401[] = {TX(12852)}; call(G.run4_4184, undefined, t225401, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t225399, NM(204), SITE(142669), t225400, uint32_t(4)); }); });
(void)({ const Value t225402 = P15_95004; ({ const Value t225403[] = {({ const Value t225404[] = {TX(12853)}; call(G.half2_4181, undefined, t225404, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(289), Value(0.34)}), listed({Value(0.5), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.06)})})}; invoke(t225402, NM(266), SITE(142670), t225403, uint32_t(4)); }); });
(void)({ const Value t225405 = P15_95004; ({ const Value t225406[] = {({ const Value t225407[] = {TX(12854)}; call(G.run4_4184, undefined, t225407, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t225405, NM(204), SITE(142671), t225406, uint32_t(4)); }); });
Value O2_95006 = ({ const Value t225408[] = {TX(12855)}; call(G.shut_4183, undefined, t225408, uint32_t(1)); });
(void)({ const Value t225409 = P15_95004; ({ const Value t225410[] = {O2_95006, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225409, NM(127), SITE(142672), t225410, uint32_t(2)); }); });
for (Walk t225411(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t225411.next();) { Value y_95010 = t225411.now();
(void)({ const Value t225412 = P15_95004; ({ const Value t225413[] = {glue({TX(9151), y_95010, TX(9422), Value(Jround((40.0 + ((num(y_95010) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t225412, NM(570), SITE(142673), t225413, uint32_t(4)); }); });
}
(void)({ const Value t225414 = P15_95004; ({ const Value t225415[] = {O2_95006, Value(0.5), TX(2576), Value(0.8)}; invoke(t225414, NM(570), SITE(142674), t225415, uint32_t(4)); }); });
(void)({ const Value t225416 = P15_95004; ({ const Value t225417[] = {({ const Value t225418[] = {TX(12856)}; call(G.shut_4183, undefined, t225418, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t225416, NM(1869), SITE(142675), t225417, uint32_t(4)); }); });
Value L3_95007 = ({ const Value t225419[] = {TX(12857)}; call(G.shut_4183, undefined, t225419, uint32_t(1)); });
(void)({ const Value t225420 = P15_95004; ({ const Value t225421[] = {L3_95007, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t225420, NM(127), SITE(142676), t225421, uint32_t(2)); }); });
(void)({ const Value t225422 = P15_95004; ({ const Value t225423[] = {({ const Value t225424[] = {TX(12858)}; call(G.shut_4183, undefined, t225424, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t225422, NM(1869), SITE(142677), t225423, uint32_t(4)); }); });
(void)({ const Value t225425 = P15_95004; ({ const Value t225426[] = {({ const Value t225427[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov3_4185, undefined, t225427, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t225425, NM(127), SITE(142678), t225426, uint32_t(2)); }); });
(void)({ const Value t225428 = P15_95004; ({ const Value t225429[] = {TX(212), ({ const Value t225430[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov3_4185, undefined, t225430, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t225428, NM(287), SITE(142679), t225429, uint32_t(3)); }); });
(void)({ const Value t225431 = P15_95004; ({ const Value t225432[] = {({ const Value t225433[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov3_4185, undefined, t225433, uint32_t(3)); }), Value(0.5), TX(363), Value(0.9)}; invoke(t225431, NM(570), SITE(142680), t225432, uint32_t(4)); }); });
(void)({ const Value t225434 = P15_95004; ({ const Value t225435[] = {({ const Value t225436[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov3_4185, undefined, t225436, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t225434, NM(127), SITE(142681), t225435, uint32_t(2)); }); });
(void)({ const Value t225437 = P15_95004; ({ const Value t225438[] = {TX(435), ({ const Value t225439[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov3_4185, undefined, t225439, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t225437, NM(287), SITE(142682), t225438, uint32_t(3)); }); });
(void)({ const Value t225440 = P15_95004; ({ const Value t225441[] = {({ const Value t225442[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov3_4185, undefined, t225442, uint32_t(3)); }), Value(0.5), TX(363), Value(0.9)}; invoke(t225440, NM(570), SITE(142683), t225441, uint32_t(4)); }); });
(void)({ const Value t225443 = P15_95004; ({ const Value t225444[] = {TX(1937), ({ const Value t225445[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov3_4185, undefined, t225445, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t225443, NM(287), SITE(142684), t225444, uint32_t(3)); }); });
(void)({ const Value t225446 = P15_95004; ({ const Value t225447[] = {L3_95007, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t225446, NM(1869), SITE(142685), t225447, uint32_t(4)); }); });
(void)({ const Value t225448 = P15_95004; ({ const Value t225449[] = {L3_95007, Value(0.55), TX(2576), Value(0.8)}; invoke(t225448, NM(570), SITE(142686), t225449, uint32_t(4)); }); });
Value e_95008 = ({ const Value t225450[] = {TX(12859)}; call(G.shut_4183, undefined, t225450, uint32_t(1)); });
(void)({ const Value t225451 = P15_95004; ({ const Value t225452[] = {e_95008, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t225451, NM(127), SITE(142687), t225452, uint32_t(2)); }); });
(void)({ const Value t225453 = P15_95004; ({ const Value t225454[] = {TX(8999), ({ const Value t225455[] = {TX(12860)}; call(G.shut_4183, undefined, t225455, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t225453, NM(287), SITE(142688), t225454, uint32_t(3)); }); });
(void)({ const Value t225456 = P15_95004; ({ const Value t225457[] = {e_95008, Value(0.4), TX(2576), Value(0.7)}; invoke(t225456, NM(570), SITE(142689), t225457, uint32_t(4)); }); });
(void)({ const Value t225458 = P15_95004; ({ const Value t225459[] = {({ const Value t225460[] = {TX(12861)}; call(G.shut_4183, undefined, t225460, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225458, NM(127), SITE(142690), t225459, uint32_t(2)); }); });
for (Walk t225461(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t225461.next();) { Value x_95011 = t225461.now();
(void)({ const Value t225462 = P15_95004; ({ const Value t225463[] = {glue({TX(260), x_95011, TX(12862)}), Value(0.7), TX(387), Value(0.9)}; invoke(t225462, NM(570), SITE(142691), t225463, uint32_t(4)); }); });
}
for (Walk t225464(listed({Value(33.0), Value(37.4)})); t225464.next();) { Value y_95012 = t225464.now();
(void)({ const Value t225465 = P15_95004; ({ const Value t225466[] = {glue({TX(12863), y_95012, TX(12864)}), Value(0.6), TX(387), Value(0.8)}; invoke(t225465, NM(570), SITE(142692), t225466, uint32_t(4)); }); });
}
Value G17_95009 = ({ const Value t225467[] = {TX(12865)}; call(G.half2_4181, undefined, t225467, uint32_t(1)); });
(void)({ const Value t225468 = P15_95004; ({ const Value t225469[] = {G17_95009, TX(242)}; invoke(t225468, NM(202), SITE(142693), t225469, uint32_t(2)); }); });
for (Walk t225470(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t225470.next();) { Value x_95013 = t225470.now();
{
(void)({ const Value t225471 = P15_95004; ({ const Value t225472[] = {glue({TX(260), x_95013, TX(12866)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225471, NM(204), SITE(142694), t225472, uint32_t(4)); }); });
if (truthy(x_95013)) {
(void)({ const Value t225473 = P15_95004; ({ const Value t225474[] = {glue({TX(260), Value((-num(x_95013))), TX(12866)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225473, NM(204), SITE(142695), t225474, uint32_t(4)); }); });
}
}
}
for (Walk t225475(listed({Value(27.4), Value(31.8), Value(36.2)})); t225475.next();) { Value y_95014 = t225475.now();
(void)({ const Value t225476 = P15_95004; ({ const Value t225477[] = {glue({TX(11768), y_95014, TX(12867)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225476, NM(204), SITE(142696), t225477, uint32_t(4)); }); });
}
(void)({ const Value t225478 = P15_95004; ({ const Value t225479[] = {({ const Value t225480[] = {TX(12865)}; call(G.half2_4181, undefined, t225480, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.8)}; invoke(t225478, NM(204), SITE(142697), t225479, uint32_t(4)); }); });
(void)({ const Value t225481 = P15_95004; ({ const Value t225482[] = {({ const Value t225483[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov3_4185, undefined, t225483, uint32_t(3)); }), TX(242)}; invoke(t225481, NM(127), SITE(142698), t225482, uint32_t(2)); }); });
(void)({ const Value t225484 = P15_95004; ({ const Value t225485[] = {({ const Value t225486[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov3_4185, undefined, t225486, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t225484, NM(127), SITE(142699), t225485, uint32_t(2)); }); });
(void)({ const Value t225487 = P15_95004; ({ const Value t225488[] = {({ const Value t225489[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov3_4185, undefined, t225489, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t225487, NM(1869), SITE(142700), t225488, uint32_t(4)); }); });
(void)({ const Value t225490 = P15_95004; ({ const Value t225491[] = {({ const Value t225492[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov3_4185, undefined, t225492, uint32_t(3)); }), Value(0.4), TX(363), Value(0.7)}; invoke(t225490, NM(570), SITE(142701), t225491, uint32_t(4)); }); });
(void)({ const Value t225493 = P15_95004; ({ const Value t225494[] = {({ const Value t225495[] = {TX(12868)}; call(G.half2_4181, undefined, t225495, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.16)})})}; invoke(t225493, NM(266), SITE(142702), t225494, uint32_t(4)); }); });
(void)({ const Value t225496 = P15_95004; ({ const Value t225497[] = {({ const Value t225498[] = {TX(12869)}; call(G.arch2_4182, undefined, t225498, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t225496, NM(204), SITE(142703), t225497, uint32_t(4)); }); });
(void)({ const Value t225499 = P15_95004; ({ const Value t225500[] = {({ const Value t225501[] = {TX(12870)}; call(G.half2_4181, undefined, t225501, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t225499, NM(202), SITE(142704), t225500, uint32_t(3)); }); });
(void)({ const Value t225502 = P15_95004; ({ const Value t225503[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t225502, NM(631), SITE(142705), t225503, uint32_t(4)); }); });
(void)({ const Value t225504 = P15_95004; ({ const Value t225505[] = {({ const Value t225506[] = {TX(12871)}; call(G.run4_4184, undefined, t225506, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t225504, NM(570), SITE(142706), t225505, uint32_t(4)); }); });
return undefined;
}
// draw 136356
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95604 = c[0]; Value L3_95605 = c[1]; Value X_95606 = c[2]; 
(void)({ const Value t229277[] = {P15_95604, L3_95605, X_95606, made(SHAPE(2163), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_4367, undefined, t229277, uint32_t(4)); });
return undefined;
}
// draw 136672
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95837 = c[0]; Value L3_95838 = c[1]; Value X_95839 = c[2]; 
const Value t229813 = listOf(({ const Value t229812[] = {P15_95837, L3_95838, X_95839, made(SHAPE(2154), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_4355, undefined, t229812, uint32_t(4)); })); Value x_95840 = element(t229813, 0.0); Value y_95841 = element(t229813, 1.0);
(void)({ const Value t229814[] = {P15_95837, ({ const Value t229815[] = {Value((num(x_95840) * 0.56)), Value(0.0), Value((num(x_95840) * 0.5)), Value((num(y_95841) - 3.0))}; call(G.between4_4366, undefined, t229815, uint32_t(4)); }), Value(0.0), y_95841, Value(0.08)}; call(G.raise_4358, undefined, t229814, uint32_t(5)); });
(void)({ const Value t229816[] = {P15_95837, ({ const Value t229817[] = {Value((num(x_95840) * 0.56)), Value(0.0), Value((num(x_95840) * 0.5)), Value((num(y_95841) - 3.0))}; call(G.two7_4364, undefined, t229817, uint32_t(4)); }), Value(0.34)}; call(G.fold_4357, undefined, t229816, uint32_t(3)); });
(void)({ const Value t229818[] = {P15_95837, Value((num(x_95840) * 0.34)), Value(14.0)}; call(G.jets_4363, undefined, t229818, uint32_t(3)); });
return undefined;
}
// function 137467
Value w16326(const Call& c) { (void)c;   const Value o_96244 = c.fn->held_()[0];  Value p_96246 = c[0]; 
Value m3_96247 = ({ const Value t230799 = o_96244; ({ const Value t230800[] = {get(p_96246, NM(1797), SITE(144913))}; invoke(t230799, NM(197), SITE(144914), t230800, uint32_t(1)); }); }); Value t_96248 = ({ const Value t230801 = o_96244; ({ const Value t230802[] = {get(p_96246, NM(1358), SITE(144915))}; invoke(t230801, NM(197), SITE(144916), t230802, uint32_t(1)); }); });
(void)({ const Value t230803 = o_96244; ({ const Value t230804[] = {get(p_96246, NM(1797), SITE(144917))}; invoke(t230803, NM(528), SITE(144918), t230804, uint32_t(1)); }); });
(void)({ const Value t230805 = o_96244; ({ const Value t230806[] = {get(p_96246, NM(1358), SITE(144919))}; invoke(t230805, NM(528), SITE(144920), t230806, uint32_t(1)); }); });
return ({ Obj* t230807 = object(3); copyInto(t230807, p_96246); t230807->put(NM(1797), m3_96247); t230807->put(NM(1358), t_96248); Value{t230807}; });
}
// function 137708
Value w16357(const Call& c) { (void)c;     Value a2_96345 = c[0]; Value b_96346 = c[1]; 
return Value(({ Value t231045 = (truthy(get(b_96346, NM(153), SITE(145122))) ? Value(({ Value t231043 = get(b_96346, NM(1173), SITE(145119)); (num(t231043) * Jmin(400.0, num(add(get(b_96346, NM(1881), SITE(145120)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_96346, NM(1881), SITE(145121)))); (num(t231045) - num((truthy(get(a2_96345, NM(153), SITE(145126))) ? Value(({ Value t231044 = get(a2_96345, NM(1173), SITE(145123)); (num(t231044) * Jmin(400.0, num(add(get(a2_96345, NM(1881), SITE(145124)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_96345, NM(1881), SITE(145125)))))); }));
}
// stamp 137926
Value w16383(const Call& c) { (void)c;   Box* L3_96522 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_96526 = c[0]; 
(void)(L3_96522->v = get(K_96526, NM(192), SITE(145344)));
return K_96526;
}
// function 139472
Value w16475(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97170 = c.fn->held_()[0]; const Value H6_97143 = c.fn->held_()[1];   
return ({ const Value t233186[] = {({ Obj* t233187 = object(2); copyInto(t233187, o_97170); t233187->put(NM(145), Value(1.0)); Value{t233187}; }), H6_97143}; call(G.stands2_4509, undefined, t233186, uint32_t(2)); });
}
// solids 139516
Value w16485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97223 = c[0]; Value K_97224 = c[1]; Value L3_97225 = c[2]; 
Value beam2_97226 = Value(function(w16486, "beam2", 1, {A3_97223, K_97224, L3_97225, self}, 2));
for (Walk t233260((truthy(({ const Value t233262 = get(self, NM(994), SITE(147005)); !truthy(t233262) ? t233262 : Value(!truthy(get(A3_97223, NM(3410), SITE(147006)))); })) ? ({ Arr* t233261 = array(2); spread(t233261, get(self, NM(204), SITE(147002))); t233261->push(get(self, NM(994), SITE(147003))); Value{t233261}; }) : get(self, NM(204), SITE(147004)))); t233260.next();) { Value q2_97228 = t233260.now();
{
Value o_97229 = get(q2_97228, NM(143), SITE(147007)); Value lit7_97230 = ({ const Value t233264 = (truthy(o_97229) ? ({ const Value t233263[] = {o_97229}; call(beam2_97226, undefined, t233263, uint32_t(1)); }) : get(q2_97228, NM(225), SITE(147008))); set(q2_97228, NM(277), t233264, SITE(147009)); t233264; }); Value brake_97231 = (truthy(o_97229) ? Value((less(get(o_97229, NM(666), SITE(147010)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_97228, NM(666), SITE(147011)));
double back5_97232 = (truthy(({ const Value t233265[] = {q2_97228, A3_97223}; call(G.shows2_4514, undefined, t233265, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t233266 = A3_97223; ({ const Value t233267[] = {({ Value t233268 = get(K_97224, NM(78), SITE(147012)); add(t233268, get(q2_97228, NM(248), SITE(147013))); }), K_97224, get(q2_97228, NM(7), SITE(147014)), get(q2_97228, NM(139), SITE(147015))}; invoke(t233266, NM(2274), SITE(147016), t233267, uint32_t(4)); }); });
(void)({ const Value t233269 = A3_97223; ({ const Value t233270[] = {get(q2_97228, NM(254), SITE(147017)), listed({get(q2_97228, NM(7), SITE(147018)), get(q2_97228, NM(8), SITE(147019)), get(q2_97228, NM(139), SITE(147020))}), get(q2_97228, NM(126), SITE(147021)), get(q2_97228, NM(190), SITE(147022)), get(q2_97228, NM(565), SITE(147023)), listed({Value((less(lit7_97230, Value(0.1), 1) ? back5_97232 : 0.0)), Value((num(brake_97231) * back5_97232)), lit7_97230}), K_97224, L3_97225, Value(less(get(q2_97228, NM(248), SITE(147024)), Value(260.0), 1)), get(q2_97228, NM(3168), SITE(147025)), get(q2_97228, NM(143), SITE(147026))}; invoke(t233269, NM(6), SITE(147027), t233270, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t233271 = get(A3_97223, NM(3410), SITE(147028)); !truthy(t233271) ? t233271 : get(self, NM(994), SITE(147029)); }))) {
{
Value q2_97233 = get(self, NM(994), SITE(147030));
(void)({ const Value t233272 = A3_97223; ({ const Value t233273[] = {get(K_97224, NM(78), SITE(147031)), K_97224, get(q2_97233, NM(7), SITE(147032)), get(q2_97233, NM(139), SITE(147033))}; invoke(t233272, NM(2274), SITE(147034), t233273, uint32_t(4)); }); });
(void)({ const Value t233274 = A3_97223; ({ const Value t233275[] = {get(q2_97233, NM(254), SITE(147035)), listed({get(q2_97233, NM(7), SITE(147036)), get(q2_97233, NM(8), SITE(147037)), get(q2_97233, NM(139), SITE(147038))}), get(q2_97233, NM(126), SITE(147039)), get(q2_97233, NM(190), SITE(147040)), get(q2_97233, NM(565), SITE(147041)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_97224, L3_97225, Value(3.0)}; invoke(t233274, NM(6), SITE(147042), t233275, uint32_t(9)); }); });
}
}
return undefined;
}
// behind_ 140233
Value w16541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97531 = c[0]; Value L3_97532 = c[1]; Value s2_97533 = c[2]; Value tar5_97534 = c[3]; Value visible_97535 = c[4]; 
if (truthy(({ const Value t233928 = get(get(K_97531, NM(151), SITE(147573)), NM(279), SITE(147574)); truthy(t233928) ? t233928 : ({ Value t233926; t233926 = ({ const Value t233927 = get(get(self, NM(4), SITE(147575)), NM(1810), SITE(147576)); if (t233927.none()) goto L233925; get(t233927, NM(279), SITE(147577)); }); L233925: t233926; }); }))) {
return made(SHAPE(1497), {Value(1.0)});
}
Value F7_97536 = get(get(get(self, NM(339), SITE(147578)), NM(3370), SITE(147579)), NM(3420), SITE(147580)); Value snow2_97537 = listed({Value((num(element(F7_97536, 0.0)) * 255.0)), Value((num(element(F7_97536, 1.0)) * 255.0)), Value((num(element(F7_97536, 2.0)) * 255.0))}); double mist5_97538 = (0.75 * (1.0 - num(({ const Value t233929[] = {visible_97535, Value(80.0), Value(1500.0)}; call(G.ease_259, undefined, t233929, uint32_t(3)); })))); Value mixc17_97540 = get(K_97531, NM(264), SITE(147581)); Value g_97541 = ({ const Value t233930 = self; ({ const Value t233931[] = {K_97531, s2_97533}; invoke(t233930, NM(3421), SITE(147582), t233931, uint32_t(2)); }); });
return made(SHAPE(2224), {({ const Value t233932[] = {({ const Value t233933 = L3_97532; ({ const Value t233934[] = {Value(0.0), Value(16.0)}; invoke(t233933, NM(347), SITE(147583), t233934, uint32_t(2)); }); }), get(L3_97532, NM(303), SITE(147584)), Value((mist5_97538 * 0.6))}; call(mixc17_97540, undefined, t233932, uint32_t(3)); }), ({ const Value t233935 = get(L3_97532, NM(303), SITE(147585)); invoke(t233935, NM(232), SITE(147586), nullptr, uint32_t(0)); }), f16542(({ const Value t233936[] = {({ const Value t233937 = L3_97532; ({ const Value t233938[] = {g_97541}; invoke(t233937, NM(297), SITE(147587), t233938, uint32_t(1)); }); }), snow2_97537, Value((0.94 * num(element(F7_97536, 3.0))))}; call(mixc17_97540, undefined, t233936, uint32_t(3)); }), (0.08 + (mist5_97538 * 0.8)), K_97531, L3_97532), f16542(({ const Value t233939[] = {({ const Value t233940 = L3_97532; ({ const Value t233941[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t233940, NM(297), SITE(147588), t233941, uint32_t(1)); }); }), snow2_97537, Value(({ double t233942 = (0.8 * num(tar5_97534)); (t233942 * (less(element(F7_97536, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc17_97540, undefined, t233939, uint32_t(3)); }), (0.05 + (mist5_97538 * 0.7)), K_97531, L3_97532)});
}
// function 140667
Value w16592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97648 = c.fn->held_()[0];   
return f4560(self, st4_97648);
}
// roofed_ 140994
Value w16619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98005 = c[0]; Value z_98006 = c[1]; 
Value l_98007 = get(self, NM(3452), SITE(148960)); Value e_98008 = get(self, NM(954), SITE(148961));
double k_98009 = 1000000.0;
if (!truthy(l_98007)) {
return Value((-1.0));
}
for (Walk t235459(l_98007); t235459.next();) { Value q2_98010 = t235459.now();
{ double n3_98011 = 0.0;
for (; (n3_98011 < 3.0); (n3_98011 = (n3_98011 + 1.0))) {
(void)(k_98009 = ({ double t235465 = k_98009; Jmin(t235465, num(({ double t235464 = ({ double t235463 = ({ Value t235461 = element(q2_98010, (n3_98011 * 4.0)); (num(t235461) * (num(x_98005) - num(element(e_98008, 0.0)))); }); (t235463 + ({ Value t235462 = element(q2_98010, ((n3_98011 * 4.0) + 1.0)); (num(t235462) * (num(z_98006) - num(element(e_98008, 2.0)))); })); }); add(Value(t235464), element(q2_98010, ((n3_98011 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_98009);
}
// door 141697
Value w16706(const Call& c) { (void)c;     Value D10_98500 = c[0]; 
(void)({ const Value t236631 = D10_98500; ({ const Value t236632[] = {TX(13626), Value(0.5), TX(242), Value(0.7)}; invoke(t236631, NM(204), SITE(149668), t236632, uint32_t(4)); }); });
(void)({ const Value t236633 = D10_98500; ({ const Value t236634[] = {TX(13627), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t236633, NM(202), SITE(149669), t236634, uint32_t(2)); }); });
(void)({ const Value t236635 = D10_98500; ({ const Value t236636[] = {TX(13627), Value(0.4), TX(242), Value(0.7)}; invoke(t236635, NM(48), SITE(149670), t236636, uint32_t(4)); }); });
(void)({ const Value t236637 = D10_98500; ({ const Value t236638[] = {({ const Value t236639 = D10_98500; ({ const Value t236640[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t236639, NM(113), SITE(149671), t236640, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t236637, NM(202), SITE(149672), t236638, uint32_t(2)); }); });
(void)({ const Value t236641 = D10_98500; ({ const Value t236642[] = {TX(13628), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t236641, NM(266), SITE(149673), t236642, uint32_t(3)); }); });
(void)({ const Value t236643 = D10_98500; ({ const Value t236644[] = {TX(13629), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t236643, NM(202), SITE(149674), t236644, uint32_t(4)); }); });
(void)({ const Value t236645 = D10_98500; ({ const Value t236646[] = {TX(13630), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t236645, NM(204), SITE(149675), t236646, uint32_t(5)); }); });
(void)({ const Value t236647 = D10_98500; ({ const Value t236648[] = {({ const Value t236649 = D10_98500; ({ const Value t236650[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t236649, NM(15), SITE(149676), t236650, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236647, NM(202), SITE(149677), t236648, uint32_t(2)); }); });
(void)({ const Value t236651 = D10_98500; ({ const Value t236652[] = {({ const Value t236653 = D10_98500; ({ const Value t236654[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t236653, NM(15), SITE(149678), t236654, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.35)}; invoke(t236651, NM(48), SITE(149679), t236652, uint32_t(4)); }); });
return undefined;
}
// door 141894
Value w16716(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98534 = c[0]; 
Value I2_98535 = TX(13660); Value M7_98536 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t236865 = D10_98534; ({ const Value t236866[] = {I2_98535, M7_98536}; invoke(t236865, NM(266), SITE(149777), t236866, uint32_t(2)); }); });
(void)({ const Value t236867 = D10_98534; ({ const Value t236868[] = {I2_98535, Value(0.6), TX(2619), Value(0.85)}; invoke(t236867, NM(48), SITE(149778), t236868, uint32_t(4)); }); });
(void)({ const Value t236869 = D10_98534; ({ const Value t236870[] = {({ const Value t236871 = D10_98534; ({ const Value t236872[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t236871, NM(15), SITE(149779), t236872, uint32_t(3)); }); }), TX(363), Value(1.0), Value(1.0)}; invoke(t236869, NM(202), SITE(149780), t236870, uint32_t(4)); }); });
(void)({ const Value t236873 = D10_98534; ({ const Value t236874[] = {TX(13661), Value(1.7), TX(363), Value(1.0), Value(3.0)}; invoke(t236873, NM(204), SITE(149781), t236874, uint32_t(5)); }); });
(void)({ const Value t236875 = D10_98534; ({ const Value t236876[] = {TX(13662), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t236875, NM(204), SITE(149782), t236876, uint32_t(5)); }); });
(void)({ const Value t236877[] = {D10_98534, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_4574, undefined, t236877, uint32_t(5)); });
(void)({ const Value t236878 = D10_98534; ({ const Value t236879[] = {TX(13663), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t236878, NM(202), SITE(149783), t236879, uint32_t(4)); }); });
(void)({ const Value t236880 = D10_98534; ({ const Value t236881[] = {TX(13664), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t236880, NM(204), SITE(149784), t236881, uint32_t(5)); }); });
{ double i_98537 = 0.0;
for (; (i_98537 < 6.0); (i_98537 = (i_98537 + 1.0))) {
(void)({ const Value t236883 = D10_98534; ({ const Value t236884[] = {listed({listed({Value(4.0), Value((30.0 + (i_98537 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_98537 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t236883, NM(204), SITE(149785), t236884, uint32_t(4)); }); });
} }
(void)({ const Value t236885 = D10_98534; ({ const Value t236886[] = {TX(13665), Value(0.4), TX(2619), Value(0.5)}; invoke(t236885, NM(48), SITE(149786), t236886, uint32_t(4)); }); });
return undefined;
}
// door 142495
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98666 = c[0]; 
(void)({ const Value t237636 = D10_98666; ({ const Value t237637[] = {TX(13763), Value(0.8), TX(363), Value(0.9)}; invoke(t237636, NM(204), SITE(150141), t237637, uint32_t(4)); }); });
(void)({ const Value t237638 = D10_98666; ({ const Value t237639[] = {TX(13764), Value(0.3), TX(242), Value(0.7)}; invoke(t237638, NM(204), SITE(150142), t237639, uint32_t(4)); }); });
(void)({ const Value t237640 = D10_98666; ({ const Value t237641[] = {({ const Value t237642 = D10_98666; ({ const Value t237643[] = {Value(11.0), Value(14.4), Value(2.2)}; invoke(t237642, NM(15), SITE(150143), t237643, uint32_t(3)); }); }), TX(363), Value(1.0), Value(1.0)}; invoke(t237640, NM(202), SITE(150144), t237641, uint32_t(4)); }); });
(void)({ const Value t237644 = D10_98666; ({ const Value t237645[] = {TX(13765), Value(1.6), TX(363), Value(1.0), Value(3.0)}; invoke(t237644, NM(204), SITE(150145), t237645, uint32_t(5)); }); });
(void)({ const Value t237646 = D10_98666; ({ const Value t237647[] = {TX(13766), Value(0.35), TX(263), Value(0.5), Value(3.0)}; invoke(t237646, NM(204), SITE(150146), t237647, uint32_t(5)); }); });
(void)({ const Value t237648[] = {D10_98666, Value(29.0), Value(15.0), Value(6.6), Value(6.6), TX(363)}; call(G.crank4_4585, undefined, t237648, uint32_t(6)); });
(void)({ const Value t237649 = D10_98666; ({ const Value t237650[] = {TX(13767), listed({Value(44.0), Value(46.0), Value(46.0)}), Value(1.0), Value(5.0)}; invoke(t237649, NM(202), SITE(150147), t237650, uint32_t(4)); }); });
(void)({ const Value t237651 = D10_98666; ({ const Value t237652[] = {TX(13768), Value(0.7), TX(363), Value(0.8), Value(5.0)}; invoke(t237651, NM(204), SITE(150148), t237652, uint32_t(5)); }); });
{ double i_98667 = 0.0;
for (; (i_98667 < 5.0); (i_98667 = (i_98667 + 1.0))) {
(void)({ const Value t237654 = D10_98666; ({ const Value t237655[] = {listed({listed({Value(5.0), Value((31.0 + (i_98667 * 2.0)))}), listed({Value(68.0), Value((30.6 + (i_98667 * 2.0)))})}), Value(0.35), TX(242), Value(0.45)}; invoke(t237654, NM(204), SITE(150149), t237655, uint32_t(4)); }); });
} }
(void)({ const Value t237656 = D10_98666; ({ const Value t237657[] = {TX(13769), Value(0.5), TX(2619), Value(0.6)}; invoke(t237656, NM(204), SITE(150150), t237657, uint32_t(4)); }); });
return undefined;
}
// sheet6 142954
Value w16780(const Call& c) { (void)c;      
return ({ const Value t238174 = global(NM(5), SITE(150409)); ({ const Value t238175[] = {TX(19)}; invoke(t238174, NM(41), SITE(150410), t238175, uint32_t(1)); }); });
}
// upright3 142967
Value w16784(const Call& c) { (void)c;     Value box10_98747 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t238191 = get(box10_98747, NM(203), SITE(150421)); less(t238191, get(box10_98747, NM(4), SITE(150422)), 1); }) : ({ Value t238192 = global(NM(10), SITE(150423)); less(t238192, global(NM(9), SITE(150424)), 1); })));
}
// wheelAt 143171
Value w16816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98871 = c[0]; 
Value C6_98872 = get(element(G.ENDS2_4370, i_98871), NM(1489), SITE(150594)); Value w_98873 = get(C6_98872, NM(719), SITE(150595));
if (truthy(get(element(G.ENDS2_4370, i_98871), NM(573), SITE(150596)))) {
return get(w_98873, NM(8), SITE(150597));
}
Value D10_98874 = ({ const Value t238413[] = {i_98871, C6_98872}; call(G.chief_228, undefined, t238413, uint32_t(2)); });
if (truthy(get(D10_98874, NM(719), SITE(150598)))) {
return Value(({ Value t238416 = get(w_98873, NM(8), SITE(150599)); Jmin(num(t238416), num(({ const Value t238414[] = {i_98871, get(w_98873, NM(7), SITE(150600)), add(get(w_98873, NM(158), SITE(150601)), Value(1.4)), ({ const Value t238415 = get(w_98873, NM(1165), SITE(150602)); truthy(t238415) ? t238415 : Value(1.0); })}; call(G.under_226, undefined, t238414, uint32_t(4)); }))); }));
}
double off3_98875 = std::fabs(({ Value t238417 = get(D10_98874, NM(7), SITE(150603)); (num(t238417) - num(get(w_98873, NM(7), SITE(150604)))); })); double dip2_98876 = ({ Value t238419 = get(w_98873, NM(158), SITE(150605)); (num(t238419) - std::sqrt(Jmax(0.0, (({ Value t238418 = get(w_98873, NM(158), SITE(150606)); (num(t238418) * num(get(w_98873, NM(158), SITE(150607)))); }) - (off3_98875 * off3_98875))))); });
return Value(({ Value t238426 = get(w_98873, NM(8), SITE(150608)); Value t238427 = ({ const Value t238420[] = {i_98871, get(w_98873, NM(7), SITE(150609)), add(get(w_98873, NM(158), SITE(150610)), Value(1.4)), ({ const Value t238421 = get(w_98873, NM(1165), SITE(150611)); truthy(t238421) ? t238421 : Value(1.0); })}; call(G.under_226, undefined, t238420, uint32_t(4)); }); Jmin(Jmin(num(t238426), num(t238427)), num((less(Value(off3_98875), get(w_98873, NM(158), SITE(150617)), 0) ? Value(({ double t238425 = ({ Value t238422 = get(D10_98874, NM(8), SITE(150612)); (num(t238422) - (num(get(D10_98874, NM(158), SITE(150613))) * 1.12)); }); (t238425 + ({ double t238424 = (dip2_98876 - num(get(w_98873, NM(158), SITE(150614)))); (t238424 * num(({ const Value t238423 = get(w_98873, NM(1165), SITE(150615)); truthy(t238423) ? t238423 : Value(1.0); }))); })); })) : get(w_98873, NM(8), SITE(150616))))); }));
}
// f3 148633
Value w17249(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_101324 = num(c.fn->held_()[0]); const Value to2_101325 = c.fn->held_()[1]; const Value side7_101304 = c.fn->held_()[2]; const Value at15_101303 = c.fn->held_()[3];   
(void)f17246(side7_101304);
if (truthy(d_101324)) {
{
(void)({ const Value t245609 = get(self, NM(3636), SITE(157050)); ({ const Value t245610[] = {to2_101325}; invoke(t245609, NM(1063), SITE(157051), t245610, uint32_t(1)); }); });
(void)({ const Value t245611 = self; ({ const Value t245612[] = {to2_101325}; invoke(t245611, NM(399), SITE(157052), t245612, uint32_t(1)); }); });
}
} else {
(void)f17245(0.0, MISSING, at15_101303);
}
return undefined;
}
// function 148691
Value w17259(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101334 = c.fn->held_()[0];  Value b2_101351 = c[0]; 
return ({ Value t245786 = get(b2_101351, NM(3655), SITE(157234)); double t245787 = num(get(get(b2_101351, NM(80), SITE(157235)), NM(141), SITE(157236))); f5114(t245786, Value(t245787), made(SHAPE(727), {Value(17.0), (equal(Value(num(get(get(b2_101351, NM(80), SITE(157238)), NM(141), SITE(157239)))), i_101334) ? get(G.C_30, NM(39), SITE(157237)) : TX(13938))})); });
}
// function 149748
Value w17349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_101616 = c[0]; Value b_101617 = c[1]; 
return Value(({ Value t246950 = ({ const Value t246947 = ({ Value t246946 = get(self, NM(2956), SITE(158324)); element(t246946, get(a2_101616, NM(50), SITE(158325))); }); !t246947.none() ? t246947 : Value((-99.0)); }); (num(t246950) - num(({ const Value t246949 = ({ Value t246948 = get(self, NM(2956), SITE(158326)); element(t246948, get(b_101617, NM(50), SITE(158327))); }); !t246949.none() ? t246949 : Value((-99.0)); }))); }));
}
// function 149934
Value w17387(const Call& c) { (void)c;     Value v_101730 = c[0]; 
(void)({ const Value t247342 = null; set(v_101730, NM(790), t247342, SITE(158746)); t247342; });
return undefined;
}
// function 150304
Value w17545(const Call& c) { Globals& G = *now_; (void)c;     Value e_101943 = c[0]; 
return Value(({ double t248590 = ({ Value t248586 = get(e_101943, NM(1657), SITE(159482)); (num(t248586) * (1.0 - num(({ const Value t248585[] = {get(e_101943, NM(135), SITE(159483)), Value((-7.0)), Value((-3.0))}; call(G.up3_4828, undefined, t248585, uint32_t(3)); })))); }); (t248590 * num(({ Value t248589 = ({ Value t248588 = ({ double t248587 = (0.4 * num(get(e_101943, NM(293), SITE(159484)))); add(Value(t248587), get(e_101943, NM(3774), SITE(159485))); }); add(t248588, get(e_101943, NM(352), SITE(159486))); }); add(t248589, get(e_101943, NM(3773), SITE(159487))); }))); }));
}
// function 150318
Value w17558(const Call& c) { Globals& G = *now_; (void)c;     Value e_101956 = c[0]; 
return Value((({ double t248725 = ({ Value t248723 = ({ const Value t248720 = e_101956; ({ const Value t248721[] = {Value(800.0)}; invoke(t248720, NM(218), SITE(159536), t248721, uint32_t(1)); }); }); (num(t248723) * num(({ Value t248722 = get(e_101956, NM(293), SITE(159537)); add(t248722, get(e_101956, NM(3774), SITE(159538))); }))); }); (t248725 * (truthy(({ const Value t248724[] = {e_101956, TX(39), TX(2130), TX(14153)}; call(G.at13_4830, undefined, t248724, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 150322
Value w17562(const Call& c) { Globals& G = *now_; (void)c;     Value e_101960 = c[0]; 
return Value((({ double t248765 = ({ Value t248763 = ({ const Value t248761[] = {e_101960, TX(188), TX(132), TX(14184), TX(14155), TX(14183), TX(1990)}; call(G.at13_4830, undefined, t248761, uint32_t(7)); }); (num(t248763) * num(({ const Value t248762[] = {e_101960, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4831, undefined, t248762, uint32_t(4)); }))); }); (t248765 * num(({ const Value t248764[] = {e_101960}; call(G.mild_4834, undefined, t248764, uint32_t(1)); }))); }) * 0.4));
}
// function 150408
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value e_102034 = c[0]; 
return ({ const Value t249066 = ({ const Value t249065[] = {Value(18.0), Value(22.5)}; call(G.run6_4847, undefined, t249065, uint32_t(2)); }); ({ const Value t249067[] = {e_102034}; call(t249066, undefined, t249067, uint32_t(1)); }); });
}
// function 150463
Value w17643(const Call& c) { (void)c;     Value e_102049 = c[0]; 
return Value((({ double t249141 = ({ Value t249138 = ({ const Value t249134 = e_102049; ({ const Value t249135[] = {TX(1934), TX(14139)}; invoke(t249134, NM(54), SITE(159734), t249135, uint32_t(2)); }); }); (num(t249138) * num(({ const Value t249136 = e_102049; ({ const Value t249137[] = {Value((-2.0)), Value(3.0)}; invoke(t249136, NM(405), SITE(159735), t249137, uint32_t(2)); }); }))); }); (t249141 * num(({ const Value t249139 = e_102049; ({ const Value t249140[] = {Value(78.0), Value(265.0)}; invoke(t249139, NM(422), SITE(159736), t249140, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150839
Value w17812(const Call& c) { (void)c;   const Value g_102301 = c.fn->held_()[0];  Value r4_102302 = c[0]; 
return Value(equal(get(r4_102302, NM(696), SITE(160711)), g_102301));
}
// function 150942
Value w17825(const Call& c) { (void)c;   const Value old3_102339 = c.fn->held_()[0];  Value k2_102352 = c[0]; 
return Value(less(({ const Value t250791[] = {k2_102352}; call(old3_102339, undefined, t250791, uint32_t(1)); }), Value(64.0), 1));
}
// recall 152616
Value w17999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_103077 = ({ const Value t253285 = ({ const Value t253283 = G.store4_4778; ({ const Value t253284[] = {TX(14249), null}; invoke(t253283, NM(197), SITE(163317), t253284, uint32_t(2)); }); }); truthy(t253285) ? t253285 : Value(object()); });
(void)({ const Value t253286 = Value(object()); set(self, NM(2831), t253286, SITE(163318)); t253286; });
(void)({ const Value t253287 = Value(object()); set(self, NM(1976), t253287, SITE(163319)); t253287; });
for (Walk t253288(({ const Value t253290 = global(NM(51), SITE(163320)); ({ const Value t253291[] = {({ const Value t253292 = get(m3_103077, NM(254), SITE(163321)); truthy(t253292) ? t253292 : Value(object()); })}; invoke(t253290, NM(52), SITE(163322), t253291, uint32_t(1)); }); })); t253288.next();) { const Value t253289 = listOf(t253288.now()); Value k_103079 = element(t253289, 0.0); Value l_103080 = element(t253289, 1.0);
{
Value w_103081 = ({ const Value t253293 = regex(TX(14250), ""); ({ const Value t253294[] = {k_103079}; invoke(t253293, NM(260), SITE(163323), t253294, uint32_t(1)); }); });
if (truthy(({ const Value t253295 = w_103081; !truthy(t253295) ? t253295 : Value(equal(Value(kindOf(l_103080)), TX(112))); }))) {
(void)({ Value t253301 = get(self, NM(2831), SITE(163326)); ({ const Value t253300 = ({ const Value t253298 = ({ const Value t253296 = l_103080; ({ const Value t253297[] = {TX(231)}; invoke(t253296, NM(20), SITE(163324), t253297, uint32_t(1)); }); }); ({ const Value t253299[] = {Value(function(w18000, "", 1, {w_103081}, 2))}; invoke(t253298, NM(16), SITE(163325), t253299, uint32_t(1)); }); }); put(t253301, k_103079, t253300); t253300; }); });
}
}
}
Value now4_103078 = ({ const Value t253302 = global(NM(541), SITE(163327)); invoke(t253302, NM(577), SITE(163328), nullptr, uint32_t(0)); });
for (Walk t253303(({ const Value t253305 = global(NM(51), SITE(163329)); ({ const Value t253306[] = {({ const Value t253307 = get(m3_103077, NM(203), SITE(163330)); truthy(t253307) ? t253307 : Value(object()); })}; invoke(t253305, NM(52), SITE(163331), t253306, uint32_t(1)); }); })); t253303.next();) { const Value t253304 = listOf(t253303.now()); Value id_103083 = element(t253304, 0.0); Value t_103084 = element(t253304, 1.0);
if ((({ double t253308 = (num(now4_103078) - num(t_103084)); (t253308 < G.AGAIN2_4901); }) && less(t_103084, now4_103078, 2))) {
(void)({ const Value t253309 = t_103084; put(get(self, NM(1976), SITE(163332)), id_103083, t253309); t253309; });
}
}
return undefined;
}
// busy 152856
Value w18064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t253783 = ({ const Value t253782 = global(NM(576), SITE(163681)); invoke(t253782, NM(577), SITE(163682), nullptr, uint32_t(0)); }); less(t253783, get(self, NM(1077), SITE(163683)), 0); }));
}
// function 152870
Value w18068(const Call& c) { (void)c;     Value w_103272 = c[0]; 
return get(w_103272, NM(2757), SITE(163767));
}
// function 153266
Value w18129(const Call& c) { (void)c;     Value a2_103439 = c[0]; 
return listed({a2_103439, get(a2_103439, NM(7), SITE(164299))});
}
// function 153582
Value w18148(const Call& c) { (void)c;   const Value l_103581 = c.fn->held_()[0]; const Value r_103582 = c.fn->held_()[1];  Value c2_103586 = c[0]; 
return Value((less(c2_103586, l_103581, 1) && less(c2_103586, r_103582, 0)));
}
// onto 154498
Value w18226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104001 = c[0]; 
const Value t256170 = get(self, NM(1130), SITE(165724)); needObject(t256170); Value L3_104002 = get(t256170, NM(192), SITE(165725)); Value site_104003 = get(t256170, NM(1810), SITE(165726)); double g_104004 = (0.3 * num(({ const Value t256171 = get(L3_104002, NM(783), SITE(165727)); truthy(t256171) ? t256171 : Value(0.0); }))); double e_104005 = ({ double t256179 = ({ double t256176 = (truthy(({ Value t256173; t256173 = ({ const Value t256174 = site_104003; if (t256174.none()) goto L256172; get(t256174, NM(279), SITE(165728)); }); L256172: t256173; })) ? 0.3 : 1.05); (t256176 * num(({ const Value t256175[] = {get(L3_104002, NM(224), SITE(165729)), Value(0.15), Value(0.7)}; call(G.ease_259, undefined, t256175, uint32_t(3)); }))); }); (t256179 * (1.4 - (num(({ Value t256178 = ({ Value t256177 = element(q2_104001, 0.0); add(t256177, element(q2_104001, 1.0)); }); add(t256178, element(q2_104001, 2.0)); })) / 765.0))); }); Value day17_104006 = ({ const Value t256182 = ({ const Value t256180 = L3_104002; ({ const Value t256181[] = {q2_104001}; invoke(t256180, NM(297), SITE(165730), t256181, uint32_t(1)); }); }); ({ const Value t256183[] = {Value(function(w18227, "", 2, {Value(g_104004), L3_104002, q2_104001}, 2))}; invoke(t256182, NM(16), SITE(165731), t256183, uint32_t(1)); }); });
return ({ const Value t256184 = day17_104006; ({ const Value t256185[] = {Value(function(w18228, "", 2, {q2_104001, Value(e_104005)}, 2))}; invoke(t256184, NM(16), SITE(165732), t256185, uint32_t(1)); }); });
}
// deep3 155350
Value w18328(const Call& c) { (void)c;     Value q2_104640 = c[0]; 
return Value((less(q2_104640, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_104640)) / 16.0)))) : (0.35 * std::exp((num(q2_104640) / 9.0)))));
}
// clear 155556
Value w18338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257753 = false; set(self, NM(132), Value(t257753), SITE(167127)); t257753; });
(void)({ const double t257754 = 0.0; set(self, NM(127), Value(t257754), SITE(167128)); t257754; });
(void)({ const double t257755 = 0.0; set(self, NM(266), Value(t257755), SITE(167129)); t257755; });
(void)({ const double t257756 = 0.0; set(self, NM(141), Value(t257756), SITE(167130)); t257756; });
(void)({ const double t257757 = 0.0; set(self, NM(1416), Value(t257757), SITE(167131)); t257757; });
(void)({ const double t257758 = 0.0; set(self, NM(1436), Value(t257758), SITE(167132)); t257758; });
(void)({ const Value t257759 = ({ 0.0; undefined; }); set(self, NM(1235), t257759, SITE(167133)); t257759; });
return undefined;
}
// step 156203
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104896 = c[0]; Value dt_104897 = c[1]; 
(void)({ const Value t258552 = self; invoke(t258552, NM(738), SITE(168033), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258556 = ({ const bool t258553 = !truthy(get(self, NM(1760), SITE(168034))); !t258553 ? Value(t258553) : get(self, NM(1512), SITE(168035)); }); !truthy(t258556) ? t258556 : Value(!truthy(({ const Value t258554 = get(self, NM(1512), SITE(168036)); ({ const Value t258555[] = {dt_104897}; invoke(t258554, NM(487), SITE(168037), t258555, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258557 = self; invoke(t258557, NM(2443), SITE(168038), nullptr, uint32_t(0)); });
}
(void)({ const Value t258558 = self; invoke(t258558, NM(399), SITE(168039), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258560 = get(self, NM(414), SITE(168040)); !truthy(t258560) ? t258560 : Value(({ Value t258559 = get(self, NM(2409), SITE(168041)); !equal(t258559, get(self, NM(50), SITE(168042))); })); }))) {
{
(void)({ const Value t258561 = get(self, NM(50), SITE(168043)); set(self, NM(2409), t258561, SITE(168044)); t258561; });
Value n3_104914 = get(self, NM(414), SITE(168045));
(void)({ const Value t258562[] = {({ const Value t258568 = ({ const Value t258567 = element(n3_104914, ({ Value t258564; t258564 = ({ const Value t258566 = get(({ Value t258565 = G.LANDS2_3465; element(t258565, get(get(self, NM(200), SITE(168046)), NM(79), SITE(168047))); }), NM(748), SITE(168048)); if (t258566.none()) goto L258563; get(t258566, NM(749), SITE(168049)); }); L258563: t258564; })); truthy(t258567) ? t258567 : element(n3_104914, get(self, NM(50), SITE(168050))); }); truthy(t258568) ? t258568 : get(n3_104914, NM(717), SITE(168051)); })}; call(G.useHorns_1052, undefined, t258562, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2445), SITE(168052)), null)) {
(void)f1838();
}
Value q2_104898 = ({ const Value t258572 = ({ const Value t258569[] = {Value(({ Value t258571 = get(t_104896, NM(153), SITE(168053)); (num(t258571) - num(({ const Value t258570 = get(self, NM(2445), SITE(168054)); !t258570.none() ? t258570 : get(t_104896, NM(153), SITE(168055)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp27_4975, undefined, t258569, uint32_t(3)); }); truthy(t258572) ? t258572 : Value(0.0); });
(void)({ const Value t258575 = (truthy(({ const Value t258573 = global(NM(597), SITE(168058)); ({ const Value t258574[] = {get(t_104896, NM(153), SITE(168059))}; invoke(t258573, NM(1258), SITE(168060), t258574, uint32_t(1)); }); })) ? get(t_104896, NM(153), SITE(168056)) : get(self, NM(2445), SITE(168057))); set(self, NM(2445), t258575, SITE(168061)); t258575; });
(void)({ const Value t258576 = self; const Value t258578 = get(t258576, NM(154), SITE(168062)); const Value t258579 = add(t258578, ({ const Value t258582 = ({ const Value t258581 = self; Value t258580 = get(t258581, NM(969), SITE(168063)); if (!truthy(t258580)) { t258580 = construct(G.Beat2_4957, nullptr, uint32_t(0)); set(t258581, NM(969), t258580, SITE(168064)); } t258580; }); ({ const Value t258583[] = {dt_104897, q2_104898}; invoke(t258582, NM(424), SITE(168065), t258583, uint32_t(2)); }); })); set(t258576, NM(154), t258579, SITE(168066)); t258579; });
Value a2_104899 = get(self, NM(1819), SITE(168067)); Value v_104900 = ({ const Value t258585 = ({ const Value t258584 = get(t_104896, NM(1442), SITE(168068)); !t258584.none() ? t258584 : Value((num(get(t_104896, NM(1907), SITE(168069))) / 3.6)); }); truthy(t258585) ? t258585 : Value(0.0); }); Value i_104901 = ({ const Value t258586 = get(self, NM(3636), SITE(168070)); invoke(t258586, NM(1072), SITE(168071), nullptr, uint32_t(0)); });
(void)({ const Value t258587 = self; ({ const Value t258588[] = {v_104900, dt_104897}; invoke(t258587, NM(3429), SITE(168072), t258588, uint32_t(2)); }); });
(void)({ const Value t258589 = self; const Value t258591 = get(t258589, NM(1819), SITE(168073)); const Value t258592 = add(t258591, Value((num(v_104900) * num(q2_104898)))); set(t258589, NM(1819), t258592, SITE(168074)); t258592; });
(void)({ const Value t258593 = self; const Value t258595 = get(t258593, NM(2643), SITE(168075)); const Value t258596 = add(t258595, Value((std::fabs(num(v_104900)) * num(q2_104898)))); set(t258593, NM(2643), t258596, SITE(168076)); t258596; });
if (!equal(get(self, NM(355), SITE(168077)), i_104901)) {
{
(void)({ const Value t258597 = i_104901; set(self, NM(355), t258597, SITE(168078)); t258597; });
(void)({ const Value t258598 = ({ 0.0; undefined; }); set(self, NM(1435), t258598, SITE(168079)); t258598; });
(void)({ const Value t258599 = get(self, NM(2067), SITE(168080)); ({ const Value t258600[] = {i_104901, ({ Obj* t258601 = object(2); copyInto(t258601, ({ const Value t258602 = get(self, NM(3636), SITE(168081)); invoke(t258602, NM(2285), SITE(168082), nullptr, uint32_t(0)); })); t258601->put(NM(1471), null); Value{t258601}; })}; invoke(t258599, NM(2385), SITE(168083), t258600, uint32_t(2)); }); });
}
}
{
Value T5_104915 = ({ const Value t258604 = get(self, NM(150), SITE(168084)); !truthy(t258604) ? t258604 : get(({ const Value t258603[] = {get(self, NM(150), SITE(168085))}; call(G.liveOf_2010, undefined, t258603, uint32_t(1)); }), NM(748), SITE(168086)); }); Value d_104916 = ({ const Value t258608 = ({ Value t258606; t258606 = ({ const Value t258607 = get(self, NM(1032), SITE(168087)); if (t258607.none()) goto L258605; get(t258607, NM(706), SITE(168088)); }); L258605: t258606; }); truthy(t258608) ? t258608 : Value(0.0); }); Value e_104917 = ({ const Value t258609[] = {Value(((num(d_104916) - 0.5) / 6.5))}; call(G.clamp27_4975, undefined, t258609, uint32_t(1)); });
(void)({ Value t258617 = get(self, NM(2067), SITE(168093)); ({ const double t258616 = (truthy(T5_104915) ? (({ double t258615 = G.OURS_265; (t258615 + ({ Value t258614 = ({ const Value t258610[] = {({ const Value t258611 = get(self, NM(150), SITE(168089)); ({ const Value t258612[] = {get(self, NM(1819), SITE(168090))}; invoke(t258611, NM(147), SITE(168091), t258612, uint32_t(1)); }); }), get(T5_104915, NM(581), SITE(168092))}; call(G.oursAt_273, undefined, t258610, uint32_t(2)); }); (num(t258614) * (1.0 - ({ double t258613 = (num(e_104917) * num(e_104917)); (t258613 * (3.0 - (2.0 * num(e_104917)))); }))); })); }) - num(d_104916)) : G.OURS_265); set(t258617, NM(139), Value(t258616), SITE(168094)); t258616; }); });
Value S37_104918 = get(self, NM(2067), SITE(168095));
(void)({ const double t258619 = ({ double t258618 = G.OURS_265; (t258618 - num(get(S37_104918, NM(139), SITE(168096)))); }); set(S37_104918, NM(115), Value(t258619), SITE(168097)); t258619; });
(void)({ const double t258620 = (num(lengthOf(element(G.ART_971, i_104901), SITE(168098))) / 2.0); set(S37_104918, NM(371), Value(t258620), SITE(168099)); t258620; });
(void)({ const Value t258625 = (truthy(({ const Value t258624 = get(self, NM(1760), SITE(168104)); !truthy(t258624) ? t258624 : ({ Value t258622; t258622 = ({ const Value t258623 = get(self, NM(1512), SITE(168105)); if (t258623.none()) goto L258621; get(t258623, NM(1425), SITE(168106)); }); L258621: t258622; }); })) ? get(get(get(get(self, NM(1512), SITE(168100)), NM(1425), SITE(168101)), NM(1121), SITE(168102)), NM(391), SITE(168103)) : Value(0.0)); set(S37_104918, NM(391), t258625, SITE(168107)); t258625; });
(void)({ const Value t258628 = ({ const Value t258626 = self; ({ const Value t258627[] = {get(S37_104918, NM(115), SITE(168108))}; invoke(t258626, NM(3915), SITE(168109), t258627, uint32_t(1)); }); }); set(S37_104918, NM(1427), t258628, SITE(168110)); t258628; });
}
(void)({ const Value t258629 = get(self, NM(2067), SITE(168111)); ({ const Value t258630[] = {t_104896, dt_104897, get(self, NM(1819), SITE(168112))}; invoke(t258629, NM(424), SITE(168113), t258630, uint32_t(3)); }); });
(void)({ const Value t258631 = self; ({ const Value t258632[] = {t_104896, dt_104897, i_104901}; invoke(t258631, NM(3916), SITE(168114), t258632, uint32_t(3)); }); });
(void)({ const Value t258633 = self; const Value t258635 = get(t258633, NM(719), SITE(168115)); const Value t258636 = add(t258635, Value(((num(({ const Value t258637 = get(t_104896, NM(2623), SITE(168116)); truthy(t258637) ? t258637 : get(t_104896, NM(1907), SITE(168117)); })) / 3.6) * num(q2_104898)))); set(t258633, NM(719), t258636, SITE(168118)); t258636; });
Value rate_104902 = ({ Value t258638 = get(self, NM(150), SITE(168119)); Value t258639 = get(get(self, NM(200), SITE(168120)), NM(512), SITE(168121)); f1851(t258638, t258639, get(self, NM(133), SITE(168122))); });
(void)({ const Value t258641 = ({ const Value t258640[] = {get(self, NM(133), SITE(168123)), rate_104902, dt_104897}; call(G.clock2_812, undefined, t258640, uint32_t(3)); }); set(self, NM(133), t258641, SITE(168124)); t258641; });
(void)({ const Value t258642 = self; ({ const Value t258643[] = {dt_104897}; invoke(t258642, NM(3917), SITE(168125), t258643, uint32_t(1)); }); });
(void)({ const Value t258644 = get(self, NM(2315), SITE(168126)); ({ const Value t258645[] = {dt_104897, made(SHAPE(2494), {get(self, NM(1819), SITE(168127)), v_104900, get(self, NM(133), SITE(168128)), rate_104902, get(get(self, NM(2067), SITE(168129)), NM(115), SITE(168130))})}; invoke(t258644, NM(424), SITE(168131), t258645, uint32_t(2)); }); });
Value tank3_104903 = ({ const Value t258646 = get(self, NM(3636), SITE(168132)); invoke(t258646, NM(548), SITE(168133), nullptr, uint32_t(0)); }); double left_104904 = (num(tank3_104903) - num(get(t_104896, NM(2447), SITE(168134)))); double space2_104905 = Jmax(0.0, Jmin(left_104904, ({ Value t258649 = ({ const Value t258647 = (less(get(self, NM(2180), SITE(168136)), Value(0.0), 1) ? get(self, NM(1387), SITE(168135)) : Value(left_104904)); set(self, NM(1387), t258647, SITE(168137)); t258647; }); (num(t258649) - num(({ const Value t258648 = get(self, NM(2180), SITE(168138)); truthy(t258648) ? t258648 : Value(0.0); }))); })));
if ((left_104904 > 0.6)) {
(void)({ const bool t258650 = false; set(self, NM(3918), Value(t258650), SITE(168139)); t258650; });
} else {
if (((space2_104905 < 0.05) || !less(get(self, NM(1206), SITE(168140)), Value(0.0), 1))) {
(void)({ const bool t258651 = true; set(self, NM(3918), Value(t258651), SITE(168141)); t258651; });
}
}
Value D10_104906 = get(self, NM(1032), SITE(168142)); Value booked_104907 = get(D10_104906, NM(391), SITE(168143)); Value next3_104908 = get(D10_104906, NM(526), SITE(168144)); Value inside12_104909 = get(D10_104906, NM(458), SITE(168145)); Value pressed2_104910 = ({ const Value t258653 = ({ const Value t258652 = get(self, NM(547), SITE(168146)); truthy(t258652) ? t258652 : get(self, NM(2448), SITE(168147)); }); !truthy(t258653) ? t258653 : Value(!truthy(get(D10_104906, NM(1235), SITE(168148)))); }); Value f3_104911 = ({ const Value t258669 = ({ const Value t258654 = D10_104906; ({ const Value t258655[] = {made(SHAPE(2495), {Value((0.95 * ({ double t258660 = (1.0 - (0.32 * num(({ const Value t258656[] = {({ const Value t258657 = get(self, NM(3919), SITE(168149)); truthy(t258657) ? t258657 : Value(0.0); })}; call(G.clamp27_4975, undefined, t258656, uint32_t(1)); })))); (t258660 - (0.5 * num(({ const Value t258658[] = {({ const Value t258659 = get(self, NM(3920), SITE(168150)); truthy(t258659) ? t258659 : Value(0.0); })}; call(G.clamp27_4975, undefined, t258658, uint32_t(1)); })))); }))), get(self, NM(1819), SITE(168151)), v_104900, q2_104898, ({ const Value t258661 = get(self, NM(547), SITE(168152)); truthy(t258661) ? t258661 : get(self, NM(2448), SITE(168153)); }), ({ const Value t258662 = get(t_104896, NM(681), SITE(168154)); !t258662.none() ? t258662 : Value(1.0); }), Value((truthy(get(self, NM(3918), SITE(168155))) ? 0.0 : space2_104905)), tank3_104903, Value((truthy(({ Value t258664; t258664 = ({ const Value t258666 = get(({ const Value t258665 = get(self, NM(3636), SITE(168156)); invoke(t258665, NM(3921), SITE(168157), nullptr, uint32_t(0)); }), NM(2396), SITE(168158)); if (t258666.none()) goto L258663; get(t258666, NM(1032), SITE(168159)); }); L258663: t258664; })) ? 1.0 : 0.0)), Value(less(get(t_104896, NM(2457), SITE(168160)), Value(30.0), 0)), lengthOf(element(G.ART_971, i_104901), SITE(168161)), ({ const Value t258668 = get(({ const Value t258667[] = {get(self, NM(150), SITE(168162))}; call(G.liveOf_2010, undefined, t258667, uint32_t(1)); }), NM(1439), SITE(168163)); invoke(t258668, NM(1121), SITE(168164), nullptr, uint32_t(0)); })})}; invoke(t258654, NM(424), SITE(168165), t258655, uint32_t(1)); }); }); set(self, NM(468), t258669, SITE(168166)); t258669; });
(void)({ a2_104899; undefined; });
(void)({ const Value t258670 = tank3_104903; set(self, NM(548), t258670, SITE(168167)); t258670; });
(void)({ const double t258672 = (less(get(f3_104911, NM(551), SITE(168169)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t258671 = get(self, NM(1206), SITE(168168)); truthy(t258671) ? t258671 : Value(0.0); })) - num(dt_104897)))); set(self, NM(1206), Value(t258672), SITE(168170)); t258672; });
(void)({ const bool t258673 = false; set(self, NM(2448), Value(t258673), SITE(168171)); t258673; });
{
Value lit7_104919 = ({ const Value t258676 = ({ const Value t258675 = ({ const Value t258674 = get(self, NM(3922), SITE(168172)); !truthy(t258674) ? t258674 : Value((std::fabs(num(v_104900)) > 0.3)); }); !truthy(t258675) ? t258675 : Value(!less(get(t_104896, NM(1434), SITE(168173)), Value(0.0), 2)); }); !truthy(t258676) ? t258676 : Value((Jmod(num(get(self, NM(154), SITE(168174))), 0.76) < 0.38)); });
if (!equal(lit7_104919, Value(!!truthy(get(self, NM(3923), SITE(168175)))))) {
{
(void)({ const Value t258677 = lit7_104919; set(self, NM(3923), t258677, SITE(168176)); t258677; });
(void)({ const Value t258678 = get(self, NM(3636), SITE(168177)); ({ const Value t258679[] = {TX(2804), made(SHAPE(1096), {Value(122.0), Value((truthy(lit7_104919) ? 1.0 : 0.0))})}; invoke(t258678, NM(2387), SITE(168178), t258679, uint32_t(2)); }); });
}
}
}
{
Value g_104920 = ({ const Value t258680 = get(self, NM(3636), SITE(168179)); invoke(t258680, NM(3921), SITE(168180), nullptr, uint32_t(0)); }); Value lead_104921 = ({ const Value t258681[] = {D10_104906, get(({ const Value t258682[] = {get(self, NM(150), SITE(168181))}; call(G.liveOf_2010, undefined, t258682, uint32_t(1)); }), NM(748), SITE(168182)), v_104900}; call(G.keepRight_4936, undefined, t258681, uint32_t(3)); }); Value a__104922 = ({ const Value t258685 = ({ const Value t258684 = self; Value t258683 = get(t258684, NM(3924), SITE(168183)); if (!truthy(t258683)) { t258683 = construct(G.Aid_4952, nullptr, uint32_t(0)); set(t258684, NM(3924), t258683, SITE(168184)); } t258683; }); ({ const Value t258686[] = {(!truthy(get(self, NM(581), SITE(168201))) ? made(SHAPE(2496), {v_104900, q2_104898, D10_104906, lead_104921, Value(less(({ Value t258688; t258688 = ({ const Value t258689 = get(g_104920, NM(2396), SITE(168185)); if (t258689.none()) goto L258687; get(t258689, NM(110), SITE(168186)); }); L258687: t258688; }), Value(0.0), 1)), get(g_104920, NM(1943), SITE(168187)), get(g_104920, NM(666), SITE(168188)), get(get(g_104920, NM(2396), SITE(168189)), NM(113), SITE(168190)), Value(less(get(get(g_104920, NM(2396), SITE(168191)), NM(1750), SITE(168192)), Value(0.0), 1)), get(t_104896, NM(38), SITE(168193)), get(t_104896, NM(0), SITE(168194)), get(({ const Value t258690 = get(self, NM(3636), SITE(168195)); invoke(t258690, NM(2285), SITE(168196), nullptr, uint32_t(0)); }), NM(1941), SITE(168197)), get(t_104896, NM(1922), SITE(168198)), get(t_104896, NM(2456), SITE(168199)), get(t_104896, NM(2450), SITE(168200))}) : made(SHAPE(2497), {made(SHAPE(2498), {null})}))}; invoke(t258685, NM(424), SITE(168202), t258686, uint32_t(1)); }); });
Value a3_104923 = a__104922;
Value T5_104924 = get(({ const Value t258691[] = {get(self, NM(150), SITE(168203))}; call(G.liveOf_2010, undefined, t258691, uint32_t(1)); }), NM(748), SITE(168204));
(void)({ const bool t258692 = false; set(T5_104924, NM(2818), Value(t258692), SITE(168205)); t258692; });
if (((((!truthy(a3_104923) && equal(({ Value t258694; t258694 = ({ const Value t258695 = get(g_104920, NM(2396), SITE(168206)); if (t258695.none()) goto L258693; get(t258695, NM(110), SITE(168207)); }); L258693: t258694; }), Value(0.0))) && !truthy(get(self, NM(581), SITE(168208)))) && !truthy(get(D10_104906, NM(391), SITE(168209)))) && !truthy(get(D10_104906, NM(458), SITE(168210))))) {
{
Value e_104925 = ({ const Value t258698 = ({ const Value t258697 = self; Value t258696 = get(t258697, NM(3925), SITE(168211)); if (!truthy(t258696)) { t258696 = construct(G.Ease_4953, nullptr, uint32_t(0)); set(t258697, NM(3925), t258696, SITE(168212)); } t258696; }); ({ const Value t258699[] = {made(SHAPE(2499), {v_104900, q2_104898, (truthy(({ const bool t258702 = less(v_104900, Value(0.5), 1); t258702 ? Value(t258702) : get(get(self, NM(3925), SITE(168215)), NM(132), SITE(168216)); })) ? ({ const Value t258700 = T5_104924; ({ const Value t258701[] = {get(self, NM(1819), SITE(168213))}; invoke(t258700, NM(3926), SITE(168214), t258701, uint32_t(1)); }); }) : null), get(g_104920, NM(1943), SITE(168217)), get(g_104920, NM(666), SITE(168218)), get(t_104896, NM(2450), SITE(168219)), get(get(g_104920, NM(2396), SITE(168220)), NM(113), SITE(168221)), get(t_104896, NM(38), SITE(168222)), get(t_104896, NM(0), SITE(168223)), get(({ const Value t258703 = get(self, NM(3636), SITE(168224)); invoke(t258703, NM(2285), SITE(168225), nullptr, uint32_t(0)); }), NM(1941), SITE(168226)), get(t_104896, NM(1922), SITE(168227)), get(t_104896, NM(2456), SITE(168228))})}; invoke(t258698, NM(424), SITE(168229), t258699, uint32_t(1)); }); });
(void)({ const bool t258704 = !!truthy(e_104925); set(T5_104924, NM(2818), Value(t258704), SITE(168230)); t258704; });
(void)(a3_104923 = e_104925);
Value F7_104926 = ({ const Value t258706 = self; Value t258705 = get(t258706, NM(2484), SITE(168231)); if (!truthy(t258705)) { t258705 = construct(G.Follow_4956, nullptr, uint32_t(0)); set(t258706, NM(2484), t258705, SITE(168232)); } t258705; });
if (!truthy(a3_104923)) {
(void)(a3_104923 = ({ const Value t258707 = F7_104926; ({ const Value t258708[] = {made(SHAPE(2500), {v_104900, q2_104898, (truthy(({ const bool t258713 = less(v_104900, Value(0.5), 1); t258713 ? Value(t258713) : ({ const Value t258712 = get(F7_104926, NM(132), SITE(168237)); !truthy(t258712) ? t258712 : Value(less(get(F7_104926, NM(1416), SITE(168238)), Value(0.0), 1)); }); })) ? ({ const Value t258709[] = {(less(v_104900, Value(23.0), 0) ? ({ const Value t258710 = T5_104924; invoke(t258710, NM(1069), SITE(168233), nullptr, uint32_t(0)); }) : null), ((less(get(t_104896, NM(2450), SITE(168235)), Value(0.0), 1) || less(get(F7_104926, NM(1416), SITE(168236)), Value(0.0), 1)) ? ({ const Value t258711 = T5_104924; invoke(t258711, NM(1155), SITE(168234), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4954, undefined, t258709, uint32_t(2)); }) : null), get(g_104920, NM(1943), SITE(168239)), get(g_104920, NM(666), SITE(168240)), get(t_104896, NM(2450), SITE(168241)), get(t_104896, NM(722), SITE(168242)), get(t_104896, NM(666), SITE(168243)), ({ Value t258715; t258715 = ({ const Value t258716 = get(self, NM(3636), SITE(168244)); const Value t258717 = get(t258716, NM(1678), SITE(168245)); if (t258717.none()) goto L258714; call(t258717, t258716, nullptr, uint32_t(0)); }); L258714: t258715; })})}; invoke(t258707, NM(424), SITE(168246), t258708, uint32_t(1)); }); }));
} else {
(void)({ const Value t258718 = F7_104926; invoke(t258718, NM(487), SITE(168247), nullptr, uint32_t(0)); });
}
(void)({ const Value t258719 = get(F7_104926, NM(1436), SITE(168248)); set(self, NM(3927), t258719, SITE(168249)); t258719; });
(void)({ const Value t258720 = get(F7_104926, NM(132), SITE(168250)); set(T5_104924, NM(2068), t258720, SITE(168251)); t258720; });
(void)({ const Value t258723 = ({ const Value t258722 = ({ const Value t258721 = get(t_104896, NM(2450), SITE(168252)); truthy(t258721) ? t258721 : get(F7_104926, NM(1416), SITE(168253)); }); truthy(t258722) ? t258722 : Value(0.0); }); set(T5_104924, NM(2843), t258723, SITE(168254)); t258723; });
}
} else {
{
(void)({ Value t258725; t258725 = ({ const Value t258726 = get(self, NM(2484), SITE(168255)); if (t258726.none()) goto L258724; invoke(t258726, NM(199), SITE(168256), nullptr, uint32_t(0)); }); L258724: t258725; });
(void)({ const double t258727 = 0.0; set(self, NM(3927), Value(t258727), SITE(168257)); t258727; });
(void)({ const bool t258728 = false; set(T5_104924, NM(2068), Value(t258728), SITE(168258)); t258728; });
(void)({ const Value t258730 = ({ const Value t258729 = get(t_104896, NM(2450), SITE(168259)); truthy(t258729) ? t258729 : Value(0.0); }); set(T5_104924, NM(2843), t258730, SITE(168260)); t258730; });
}
}
(void)({ const Value t258731 = a3_104923; set(self, NM(3928), t258731, SITE(168261)); t258731; });
(void)({ Value t258733; t258733 = ({ const Value t258734 = get(self, NM(3636), SITE(168262)); const Value t258735 = get(t258734, NM(3928), SITE(168263)); if (t258735.none()) goto L258732; ({ const Value t258736[] = {a3_104923}; call(t258735, t258734, t258736, uint32_t(1)); }); }); L258732: t258733; });
}
(void)({ const Value t258737 = self; ({ const Value t258738[] = {t_104896, v_104900, made(SHAPE(2501), {booked_104907, next3_104908, inside12_104909, pressed2_104910})}; invoke(t258737, NM(111), SITE(168264), t258738, uint32_t(3)); }); });
if (less(get(f3_104911, NM(551), SITE(168265)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2180), SITE(168266)), Value(0.0), 1)) {
(void)({ const Value t258739 = get(t_104896, NM(2447), SITE(168267)); set(self, NM(2822), t258739, SITE(168268)); t258739; });
}
(void)({ const Value t258740 = self; const Value t258742 = get(t258740, NM(2180), SITE(168269)); const Value t258743 = add(t258742, get(f3_104911, NM(551), SITE(168270))); set(t258740, NM(2180), t258743, SITE(168271)); t258743; });
(void)({ const Value t258746 = ({ Value t258745 = ({ const Value t258744 = get(self, NM(3931), SITE(168272)); truthy(t258744) ? t258744 : Value(0.0); }); add(t258745, get(f3_104911, NM(551), SITE(168273))); }); set(self, NM(3931), t258746, SITE(168274)); t258746; });
if (less(get(self, NM(3931), SITE(168275)), Value(0.15), 1)) {
{
(void)({ const Value t258747 = get(self, NM(3636), SITE(168276)); ({ const Value t258748[] = {TX(41), made(SHAPE(1112), {get(self, NM(3931), SITE(168277))})}; invoke(t258747, NM(2387), SITE(168278), t258748, uint32_t(2)); }); });
(void)({ const double t258749 = 0.0; set(self, NM(3931), Value(t258749), SITE(168279)); t258749; });
}
}
}
} else {
{
if (less(get(self, NM(3931), SITE(168280)), Value(0.0), 1)) {
{
(void)({ const Value t258750 = get(self, NM(3636), SITE(168281)); ({ const Value t258751[] = {TX(41), made(SHAPE(1112), {get(self, NM(3931), SITE(168282))})}; invoke(t258750, NM(2387), SITE(168283), t258751, uint32_t(2)); }); });
(void)({ const double t258752 = 0.0; set(self, NM(3931), Value(t258752), SITE(168284)); t258752; });
}
}
if (((std::fabs(num(v_104900)) > 1.0) || !truthy(({ const Value t258753 = regex(TX(14355), ""); ({ const Value t258754[] = {get(f3_104911, NM(550), SITE(168285))}; invoke(t258753, NM(231), SITE(168286), t258754, uint32_t(1)); }); })))) {
(void)({ const double t258755 = 0.0; set(self, NM(2180), Value(t258755), SITE(168287)); t258755; });
}
}
}
double see3_104912 = (less(v_104900, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_104911, NM(550), SITE(168288)), TX(42)) || equal(get(f3_104911, NM(550), SITE(168289)), TX(107))) || equal(get(f3_104911, NM(550), SITE(168290)), TX(980))) || equal(get(f3_104911, NM(550), SITE(168291)), TX(979))) ? 0.44 : 0.34));
(void)({ const Value t258756 = self; const Value t258758 = get(t258756, NM(54), SITE(168292)); const Value t258759 = add(t258758, Value(({ double t258760 = (see3_104912 - num(get(self, NM(54), SITE(168293)))); (t258760 * (1.0 - std::exp(((-num(dt_104897)) * 1.1)))); }))); set(t258756, NM(54), t258759, SITE(168294)); t258759; });
{
Value A3_104927 = element(G.ART_971, i_104901); Value w_104928 = ({ const Value t258761 = get(get(self, NM(78), SITE(168295)), NM(4), SITE(168296)); truthy(t258761) ? t258761 : Value(440.0); });
(void)({ const Value t258762 = dt_104897; set(self, NM(3932), t258762, SITE(168297)); t258762; });
(void)({ const Value t258763 = get(self, NM(1376), SITE(168298)); ({ const Value t258764[] = {t_104896, dt_104897, made(SHAPE(2502), {get(self, NM(54), SITE(168299)), Value(Jmin(0.25, ((num(lengthOf(A3_104927, SITE(168300))) * 7.0) / num(w_104928)))), Value((Jmin(0.3, ((num(lengthOf(A3_104927, SITE(168301))) * 7.0) / num(w_104928))) + 0.04)), get(element(get(A3_104927, NM(588), SITE(168302)), 0.0), NM(158), SITE(168303)), get(self, NM(66), SITE(168304)), get(self, NM(320), SITE(168305)), ({ Value t258766; t258766 = ({ const Value t258767 = get(self, NM(2051), SITE(168306)); if (t258767.none()) goto L258765; get(t258767, NM(2291), SITE(168307)); }); L258765: t258766; })})}; invoke(t258763, NM(424), SITE(168308), t258764, uint32_t(3)); }); });
(void)({ Value t258773 = get(self, NM(2067), SITE(168311)); ({ const Value t258772 = ({ const Value t258771 = ({ Value t258769; t258769 = ({ const Value t258770 = get(self, NM(2051), SITE(168309)); if (t258770.none()) goto L258768; get(t258770, NM(617), SITE(168310)); }); L258768: t258769; }); truthy(t258771) ? t258771 : Value(0.0); }); set(t258773, NM(3589), t258772, SITE(168312)); t258772; }); });
}
Value live3_104913 = ({ const Value t258774[] = {get(self, NM(150), SITE(168313))}; call(G.liveOf_2010, undefined, t258774, uint32_t(1)); });
if (({ Value t258775 = get(get(live3_104913, NM(1015), SITE(168314)), NM(2935), SITE(168315)); !equal(t258775, get(self, NM(3933), SITE(168316))); })) {
{
(void)({ Value t258779 = get(live3_104913, NM(1015), SITE(168320)); ({ const Value t258778 = ({ const Value t258776 = get(get(self, NM(3636), SITE(168317)), NM(1555), SITE(168318)); ({ const Value t258777[] = {TX(14236), Value(object())}; invoke(t258776, NM(197), SITE(168319), t258777, uint32_t(2)); }); }); set(t258779, NM(1976), t258778, SITE(168321)); t258778; }); });
(void)({ Value t258783 = get(live3_104913, NM(1015), SITE(168324)); ({ const Value t258782 = ({ const Value t258781 = self; Value t258780 = get(t258781, NM(3933), SITE(168322)); if (!truthy(t258780)) { t258780 = Value(function(w18407, "", 1, {self}, 2)); set(t258781, NM(3933), t258780, SITE(168323)); } t258780; }); set(t258783, NM(2935), t258782, SITE(168325)); t258782; }); });
}
}
(void)({ const Value t258784 = get(live3_104913, NM(1015), SITE(168326)); set(self, NM(1015), t258784, SITE(168327)); t258784; });
{
Value k_104930 = get(get(get(live3_104913, NM(748), SITE(168328)), NM(1120), SITE(168329)), NM(1762), SITE(168330));
if (truthy(({ const Value t258785 = k_104930; !truthy(t258785) ? t258785 : Value(!equal(k_104930, get(self, NM(3934), SITE(168331)))); }))) {
{
(void)({ const Value t258786 = k_104930; set(self, NM(3934), t258786, SITE(168332)); t258786; });
(void)({ const Value t258787 = get(self, NM(3636), SITE(168333)); ({ const Value t258788[] = {TX(2804), made(SHAPE(1096), {Value(117.0), Value(({ Value t258789 = get(k_104930, NM(115), SITE(168334)); (num(t258789) * (3.0 + (8.0 * num(get(k_104930, NM(1344), SITE(168335)))))); }))})}; invoke(t258787, NM(2387), SITE(168336), t258788, uint32_t(2)); }); });
(void)({ const Value t258790 = get(self, NM(1376), SITE(168337)); ({ const Value t258791[] = {Value((1.0 + (2.2 * num(get(k_104930, NM(1344), SITE(168338))))))}; invoke(t258790, NM(1002), SITE(168339), t258791, uint32_t(1)); }); });
if (truthy(get(self, NM(2051), SITE(168340)))) {
(void)({ Value t258793 = get(self, NM(2051), SITE(168342)); ({ const Value t258792 = get(k_104930, NM(1344), SITE(168341)); set(t258793, NM(1762), t258792, SITE(168343)); t258792; }); });
}
}
}
}
for (Walk t258794(listed({get(get(live3_104913, NM(748), SITE(168344)), NM(1373), SITE(168345)), get(get(live3_104913, NM(522), SITE(168346)), NM(1373), SITE(168347)), get(live3_104913, NM(1373), SITE(168348))})); t258794.next();) { Value l_104931 = t258794.now();
while (truthy(lengthOf(l_104931, SITE(168349)))) {
(void)({ const Value t258795 = get(self, NM(1373), SITE(168350)); ({ const Value t258796[] = {({ const Value t258797 = l_104931; invoke(t258797, NM(272), SITE(168351), nullptr, uint32_t(0)); })}; invoke(t258795, NM(2), SITE(168352), t258796, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1373), SITE(168353)), SITE(168354)), Value(40.0), 1)) {
(void)({ const Value t258798 = get(self, NM(1373), SITE(168355)); invoke(t258798, NM(272), SITE(168356), nullptr, uint32_t(0)); });
}
(void)({ const Value t258799 = get(get(live3_104913, NM(748), SITE(168357)), NM(218), SITE(168358)); set(self, NM(218), t258799, SITE(168359)); t258799; });
if ((Jmod(({ const Value t258800 = self; const double t258802 = num(get(t258800, NM(146), SITE(168360))); const double t258803 = (t258802 + 1.0); set(t258800, NM(146), Value(t258803), SITE(168361)); t258802; }), 3.0) == 0.0)) {
{
Value c2_104932 = ({ const Value t258806 = ({ const Value t258804 = get(self, NM(150), SITE(168362)); ({ const Value t258805[] = {get(self, NM(1819), SITE(168363)), get(self, NM(133), SITE(168364))}; invoke(t258804, NM(424), SITE(168365), t258805, uint32_t(2)); }); }); set(self, NM(151), t258806, SITE(168366)); t258806; });
(void)({ const Value t258807 = get(self, NM(3636), SITE(168367)); ({ const Value t258808[] = {TX(2859), made(SHAPE(2503), {element(c2_104932, 0.0), element(c2_104932, 1.0), element(c2_104932, 2.0), element(c2_104932, 3.0), element(c2_104932, 4.0)})}; invoke(t258807, NM(2387), SITE(168368), t258808, uint32_t(2)); }); });
{
Value e_104933 = ({ Value t258809 = get(self, NM(150), SITE(168369)); f5154(t258809, get(self, NM(1819), SITE(168370))); }); Value o_104934 = ({ const Value t258811 = self; Value t258810 = get(t258811, NM(220), SITE(168371)); if (!truthy(t258810)) { t258810 = Value(array()); set(t258811, NM(220), t258810, SITE(168372)); } t258810; });
if (truthy(({ const bool t258814 = (Jmod(num(get(self, NM(146), SITE(168373))), 60.0) == 1.0); t258814 ? Value(t258814) : ({ const Value t258812 = e_104933; ({ const Value t258813[] = {Value(function(w18408, "", 2, {o_104934}, 2))}; invoke(t258812, NM(56), SITE(168374), t258813, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t258815 = e_104933; set(self, NM(220), t258815, SITE(168375)); t258815; });
(void)({ const Value t258816 = get(self, NM(3636), SITE(168376)); ({ const Value t258817[] = {TX(5088), made(SHAPE(1114), {element(e_104933, 0.0), element(e_104933, 1.0), element(e_104933, 2.0), element(e_104933, 3.0)})}; invoke(t258816, NM(2387), SITE(168377), t258817, uint32_t(2)); }); });
}
}
if (truthy(element(e_104933, 4.0))) {
(void)({ const Value t258818 = get(self, NM(3636), SITE(168378)); ({ const Value t258819[] = {TX(2804), made(SHAPE(1096), {Value(126.0), Value(({ Value t258823 = element(e_104933, 4.0); (num(t258823) - ({ Value t258822 = ({ double t258821 = ({ Value t258820 = get(self, NM(1819), SITE(168379)); Jmod(num(t258820), num(element(e_104933, 4.0))); }); add(Value(t258821), element(e_104933, 4.0)); }); Jmod(num(t258822), num(element(e_104933, 4.0))); })); }))})}; invoke(t258818, NM(2387), SITE(168380), t258819, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(146), SITE(168381))), 600.0) == 1.0)) {
(void)({ const Value t258824 = self; invoke(t258824, NM(1254), SITE(168382), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(146), SITE(168383))), 6.0) == 1.0)) {
(void)({ const Value t258825 = get(self, NM(2315), SITE(168384)); ({ const Value t258826[] = {Value(function(w18409, "", 2, {self}, 2)), made(SHAPE(2504), {Value((truthy(({ const Value t258827 = regex(TX(14356), ""); ({ const Value t258828[] = {get(f3_104911, NM(550), SITE(168385))}; invoke(t258827, NM(231), SITE(168386), t258828, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t258829 = get(self, NM(3636), SITE(168387)); invoke(t258829, NM(3921), SITE(168388), nullptr, uint32_t(0)); }), NM(449), SITE(168389)), Value(0.0)))})}; invoke(t258825, NM(2190), SITE(168390), t258826, uint32_t(2)); }); });
}
(void)({ const Value t258830 = self; invoke(t258830, NM(35), SITE(168391), nullptr, uint32_t(0)); });
return undefined;
}
// side7 156507
Value f18428(Value n3_105035) { 
return ({ Value t259127; t259127 = ({ const Value t259130 = ({ const Value t259128 = global(NM(5), SITE(168825)); ({ const Value t259129[] = {n3_105035}; invoke(t259128, NM(2437), SITE(168826), t259129, uint32_t(1)); }); }); if (t259130.none()) goto L259126; invoke(t259130, NM(11), SITE(168827), nullptr, uint32_t(0)); }); L259126: t259127; });
}
// u16 157079
double f18496(double i_105334, Value b_105324) { 
return ({ double t260107 = double(int32_t(u32(num(element(b_105324, i_105334))) << (u32(8.0) & 31))); double(i32(t260107) | i32(num(element(b_105324, (i_105334 + 1.0))))); });
}
// Y 157623
double f18558(Value z_105604, double hy2_105581, double high4_105586, double K_105590) { 
return (hy2_105581 + ((high4_105586 * K_105590) / num(z_105604)));
}
// only 159024
Value w18682(const Call& c) { (void)c;     Value x_105904 = c[0]; 
return Value(!truthy(get(x_105904, NM(299), SITE(171086))));
}
// only 159239
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value x_105962 = c[0]; 
return ({ const Value t261470 = ({ const Value t261469[] = {x_105962}; call(G.know_5037, undefined, t261469, uint32_t(1)); }); !truthy(t261470) ? t261470 : Value(equal(get(get(x_105962, NM(248), SITE(171155)), NM(3993), SITE(171156)), TX(3237))); });
}
// only 159284
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value x_105976 = c[0]; 
return Value(!truthy(({ const Value t261481[] = {x_105976}; call(G.know_5037, undefined, t261481, uint32_t(1)); })));
}
// with 159533
Value w18828(const Call& c) { (void)c;      
return made(SHAPE(2532), {TX(15348)});
}
// useLands 160752
Value w19074(const Call& c) { Globals& G = *now_; (void)c;     Value l_106425 = c[0]; Value now4_106426 = c[1]; 
Value k_106427 = ({ const Value t262150 = ({ Arr* t262145 = array(1); spread(t262145, ({ const Value t262146[] = {({ const Value t262148 = ({ const Value t262147 = l_106425; truthy(t262147) ? t262147 : Value(array()); }); ({ const Value t262149[] = {G.landOf3_5206}; invoke(t262148, NM(16), SITE(171784), t262149, uint32_t(1)); }); })}; construct(global(NM(483), SITE(171785)), t262146, uint32_t(1)); })); Value{t262145}; }); ({ const Value t262151[] = {Value(function(w19075, "", 1, {}, 2))}; invoke(t262150, NM(53), SITE(171786), t262151, uint32_t(1)); }); });
if (truthy(lengthOf(k_106427, SITE(171787)))) {
(void)(G.lands2_5230 = k_106427);
}
(void)(G.here_5231 = ({ const Value t262152[] = {now4_106426}; call(G.landOf3_5206, undefined, t262152, uint32_t(1)); }));
return undefined;
}
// text 160908
Value w19104(const Call& c) { (void)c;      
return TX(15607);
}
// title 160915
Value w19118(const Call& c) { (void)c;      
return TX(15619);
}
// ok 160924
Value w19149(const Call& c) { (void)c;     Value s2_106491 = c[0]; 
return ({ const Value t262245 = get(s2_106491, NM(1431), SITE(171870)); ({ const Value t262246[] = {Value(function(w19150, "", 1, {s2_106491}, 2))}; invoke(t262245, NM(56), SITE(171871), t262246, uint32_t(1)); }); });
}
// partsText 162004
Value w19305(const Call& c) { Globals& G = *now_; (void)c;     Value l_106862 = c[0]; 
return (less(lengthOf(l_106862, SITE(172909)), Value(1.0), 1) ? ({ const Value t263602[] = {({ const Value t263605 = ({ const Value t263603 = l_106862; ({ const Value t263604[] = {Value(function(w19306, "", 1, {}, 2))}; invoke(t263603, NM(16), SITE(172907), t263604, uint32_t(1)); }); }); ({ const Value t263606[] = {TX(2753)}; invoke(t263605, NM(17), SITE(172908), t263606, uint32_t(1)); }); })}; call(G.cap3_5133, undefined, t263602, uint32_t(1)); }) : TX(2));
}
// season 163084
Value w19404(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107081 = c[0]; 
Value o_107082 = get(s2_107081, NM(511), SITE(173774)); Value k_107083 = ({ const Value t264446 = ({ const Value t264444 = ({ const Value t264442 = global(NM(51), SITE(173775)); ({ const Value t264443[] = {get(o_107082, NM(2027), SITE(173776))}; invoke(t264442, NM(52), SITE(173777), t264443, uint32_t(1)); }); }); ({ const Value t264445[] = {Value(function(w19405, "", 1, {}, 2))}; invoke(t264444, NM(53), SITE(173778), t264445, uint32_t(1)); }); }); ({ const Value t264447[] = {Value(function(w19406, "", 2, {}, 2))}; invoke(t264446, NM(68), SITE(173779), t264447, uint32_t(1)); }); }); Value c2_107084 = element(get(s2_107081, NM(1431), SITE(173780)), 0.0);
return made(SHAPE(2603), {TX(14347), (truthy(lengthOf(get(o_107082, NM(82), SITE(173781)), SITE(173782))) ? TX(16144) : TX(2)), (truthy(get(o_107082, NM(2233), SITE(173784))) ? TX(16145) : glue({TX(16146), get(o_107082, NM(422), SITE(173783))})), ({ Value t264452 = (truthy(get(o_107082, NM(2233), SITE(173785))) ? TX(16147) : TX(2)); add(t264452, ({ const Value t264450 = ({ const Value t264448 = get(o_107082, NM(276), SITE(173786)); ({ const Value t264449[] = {Value(function(w19407, "", 1, {o_107082}, 2))}; invoke(t264448, NM(53), SITE(173787), t264449, uint32_t(1)); }); }); ({ const Value t264451[] = {TX(231)}; invoke(t264450, NM(17), SITE(173788), t264451, uint32_t(1)); }); })); }), ({ Arr* t264453 = array(2); spread(t264453, ({ const Value t264454 = k_107083; ({ const Value t264455[] = {Value(function(w19408, "", 1, {}, 2))}; invoke(t264454, NM(16), SITE(173789), t264455, uint32_t(1)); }); })); t264453->push(listed({TX(16148), ({ const Value t264456[] = {({ const Value t264457[] = {({ const Value t264458 = k_107083; ({ const Value t264459[] = {Value(function(w19409, "", 1, {}, 2))}; invoke(t264458, NM(16), SITE(173790), t264459, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t264457, uint32_t(1)); })}; call(G.money_5059, undefined, t264456, uint32_t(1)); })})); Value{t264453}; }), listed({made(SHAPE(751), {TX(16149), TX(16150), listed({({ const Value t264460[] = {TX(16151), listed({TX(4132), TX(951)}), made(SHAPE(2604), {Value(G.WINTERPAY_5120), Value(true)})}; call(G.ch_5316, undefined, t264460, uint32_t(3)); }), ({ const Value t264461[] = {TX(16152), listed({TX(4132), TX(16153)}), made(SHAPE(756), {(truthy(({ const Value t264467 = get(s2_107081, NM(1431), SITE(173794)); ({ const Value t264468[] = {Value(function(w19410, "", 1, {}, 2))}; invoke(t264467, NM(56), SITE(173795), t264468, uint32_t(1)); }); })) ? ({ const Value t264462[] = {element(({ const Value t264465 = ({ const Value t264463 = get(s2_107081, NM(1431), SITE(173791)); ({ const Value t264464[] = {Value(function(w19411, "", 1, {}, 2))}; invoke(t264463, NM(53), SITE(173792), t264464, uint32_t(1)); }); }); ({ const Value t264466[] = {Value(function(w19412, "", 2, {}, 2))}; invoke(t264465, NM(68), SITE(173793), t264466, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5296, undefined, t264462, uint32_t(1)); }) : Value(0.0)), TX(16154), (truthy(({ const Value t264469 = get(s2_107081, NM(1431), SITE(173796)); ({ const Value t264470[] = {Value(function(w19413, "", 1, {}, 2))}; invoke(t264469, NM(56), SITE(173797), t264470, uint32_t(1)); }); })) ? TX(2) : TX(3680))})}; call(G.ch_5316, undefined, t264461, uint32_t(3)); }), ({ const Value t264471[] = {TX(16155), listed({TX(4132), TX(196)}), made(SHAPE(756), {Value(G.SOUTH3_5121), glue({TX(16156), Value(Jround((num(get(({ const Value t264472[] = {s2_107081}; call(G.southern_5297, undefined, t264472, uint32_t(1)); }), NM(254), SITE(173798))) * 100.0))), TX(16157), ({ const Value t264473[] = {get(({ const Value t264474[] = {s2_107081}; call(G.southern_5297, undefined, t264474, uint32_t(1)); }), NM(1007), SITE(173799))}; call(G.money_5059, undefined, t264473, uint32_t(1)); }), TX(16158)}), (truthy(({ const Value t264475 = get(s2_107081, NM(1431), SITE(173800)); ({ const Value t264476[] = {Value(function(w19414, "", 1, {}, 2))}; invoke(t264475, NM(56), SITE(173801), t264476, uint32_t(1)); }); })) ? TX(2) : TX(3683))})}; call(G.ch_5316, undefined, t264471, uint32_t(3)); })})})})});
}
// function 163092
Value w19418(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107098 = c.fn->held_()[0];  Value k2_107113 = c[0]; 
return Value((equal(get(element(G.GEAR_5175, k2_107113), NM(696), SITE(174061)), TX(2952)) && !truthy(element(get(s2_107098, NM(38), SITE(174062)), k2_107113))));
}
// function 163100
Value w19424(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1];  Value x_107119 = c[0]; 
return ({ const Value t264782[] = {s2_107098, c2_107101, x_107119, Value(false)}; call(G.spell2_5203, undefined, t264782, uint32_t(4)); });
}
// function 163163
Value w19466(const Call& c) { (void)c;     Value x_107194 = c[0]; Value y_107195 = c[1]; 
return Value(({ Value t265003 = get(x_107194, NM(547), SITE(174345)); (num(t265003) - num(get(y_107195, NM(547), SITE(174346)))); }));
}
// function 163174
Value w19479(const Call& c) { Globals& G = *now_; (void)c;     const Value t265072 = listOf(c[0]); Value k_107212 = element(t265072, 0.0); Value m3_107213 = element(t265072, 1.0); 
const Value t265075 = listOf(({ const Value t265073 = k_107212; ({ const Value t265074[] = {TX(2873)}; invoke(t265073, NM(20), SITE(174435), t265074, uint32_t(1)); }); })); Value i_107214 = element(t265075, 0.0); Value d_107215 = element(t265075, 1.0);
return glue({({ const Value t265076[] = {Value(num(i_107214))}; call(G.carName_5076, undefined, t265076, uint32_t(1)); }), TX(2753), (equal(d_107215, TX(346)) ? TX(3541) : TX(3542)), TX(2753), ({ const Value t265077[] = {get(m3_107213, NM(2130), SITE(174436)), Value(3.0)}; call(G.sec5_5061, undefined, t265077, uint32_t(2)); })});
}
// asks 163328
Value w19526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265338 = get(self, NM(3636), SITE(174717)); needObject(t265338); Value S37_107307 = get(t265338, NM(766), SITE(174718)); Value r_107308 = get(S37_107307, NM(1847), SITE(174719));
if (truthy(({ const Value t265347 = ({ const Value t265346 = ({ const bool t265342 = !truthy(({ Value t265340; t265340 = ({ const Value t265341 = r_107308; if (t265341.none()) goto L265339; get(t265341, NM(439), SITE(174720)); }); L265339: t265340; })); t265342 ? Value(t265342) : get(r_107308, NM(2043), SITE(174721)); }); truthy(t265346) ? t265346 : Value(!truthy(({ Value t265344; t265344 = ({ const Value t265345 = get(r_107308, NM(1652), SITE(174722)); if (t265345.none()) goto L265343; get(t265345, NM(1538), SITE(174723)); }); L265343: t265344; }))); }); truthy(t265347) ? t265347 : get(r_107308, NM(2153), SITE(174724)); }))) {
return TX(2);
}
Value km_107309 = ({ const Value t265348 = self; ({ const Value t265349[] = {r_107308}; invoke(t265348, NM(363), SITE(174725), t265349, uint32_t(1)); }); }); double left_107310 = (num(get(get(r_107308, NM(1652), SITE(174726)), NM(1538), SITE(174727))) - num(km_107309));
if ((less(km_107309, Value(0.3), 2) || (left_107310 <= 0.0))) {
return TX(2);
}
Value l_107311 = (truthy(get(get(r_107308, NM(1652), SITE(174730)), NM(79), SITE(174731))) ? listed({TX(16373)}) : listed({glue({TX(16374), get(get(r_107308, NM(1652), SITE(174728)), NM(1007), SITE(174729)), TX(16375)})}));
if (less(km_107309, Value(2.0), 3)) {
(void)({ const Value t265350 = l_107311; ({ const Value t265351[] = {TX(16376)}; invoke(t265350, NM(2), SITE(174732), t265351, uint32_t(1)); }); });
}
return glue({TX(4844), ({ const Value t265352 = G.U_21; ({ const Value t265353[] = {TX(2859), Value(left_107310), Value(1.0)}; invoke(t265352, NM(78), SITE(174733), t265353, uint32_t(3)); }); }), TX(16377), ({ const Value t265354 = l_107311; ({ const Value t265355[] = {TX(231)}; invoke(t265354, NM(17), SITE(174734), t265355, uint32_t(1)); }); }), TX(16378)});
}
// function 164753
Value w19686(const Call& c) { (void)c;   const Value k_107730 = c.fn->held_()[0]; const Value dB_107731 = c.fn->held_()[1]; const Value at15_107732 = c.fn->held_()[2];  Value t_107733 = c[0]; 
return listed({t_107733, k_107730, dB_107731, at15_107732});
}
// function 165556
Value w19785(const Call& c) { (void)c;     Value c2_107925 = c[0]; 
return ({ const Value t266971 = c2_107925; ({ const Value t266972[] = {TX(4012), Value(function(w19786, "", 1, {c2_107925}, 2))}; invoke(t266971, NM(2286), SITE(176274), t266972, uint32_t(2)); }); });
}
// function 165588
Value w19793(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107949 = c.fn->held_()[0];  Value m3_107950 = c[0]; Value n3_107951 = c[1]; 
Value o_107952 = ({ const Value t267042 = ({ Value t267041 = get(c2_107949, NM(78), SITE(176340)); element(t267041, add(TX(1662), n3_107951)); }); !t267042.none() ? t267042 : Value(1.0); }); double a2_107953 = ({ double t267047 = (0.012 * std::sin(({ double t267043 = (num(get(c2_107949, NM(153), SITE(176341))) * 0.9); (t267043 + (num(n3_107951) * 2.0)); }))); (t267047 + (({ Value t267046 = ({ const Value t267045 = ({ Value t267044 = get(c2_107949, NM(78), SITE(176342)); element(t267044, add(TX(3098), n3_107951)); }); truthy(t267045) ? t267045 : Value(0.0); }); (num(t267046) * std::sin((num(get(c2_107949, NM(153), SITE(176343))) * 5.0))); }) * 0.3)); });
(void)({ const Value t267048 = get(c2_107949, NM(254), SITE(176344)); ({ const Value t267049[] = {({ const Value t267050 = c2_107949; ({ const Value t267051[] = {m3_107950}; invoke(t267050, NM(114), SITE(176345), t267051, uint32_t(1)); }); }), Value(({ Value t267053 = get(get(c2_107949, NM(561), SITE(176346)), NM(119), SITE(176347)); (num(t267053) - ({ double t267052 = (G.HIGH6_5409 - 0.1); (t267052 * num(get(get(c2_107949, NM(561), SITE(176348)), NM(164), SITE(176349)))); })); })), Value(function(w19794, "", 1, {o_107952, Value(a2_107953)}, 2))}; invoke(t267048, NM(54), SITE(176350), t267049, uint32_t(3)); }); });
return undefined;
}
// hauled 165818
Value w19839(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108089 = c[0]; Value b_108090 = c[1]; 
return ({ const Value t267310 = ({ const Value t267309[] = {a2_108089, b_108090}; call(G.tugs_5381, undefined, t267309, uint32_t(2)); }); ({ const Value t267311[] = {Value(function(w19840, "", 1, {}, 2))}; invoke(t267310, NM(16), SITE(176585), t267311, uint32_t(1)); }); });
}
// function 165992
Value w19883(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108185 = c[0]; 
const Value t267624 = c2_108185; needObject(t267624); Value P15_108186 = get(t267624, NM(794), SITE(176795)); Value w_108187 = ({ const Value t267625[] = {TX(2957), get(P15_108186, NM(476), SITE(176796))}; construct(G.Way2_5384, t267625, uint32_t(2)); });
(void)({ const Value t267636 = ({ const Value t267634 = ({ const Value t267632 = ({ const Value t267630 = ({ const Value t267628 = ({ const Value t267626 = w_108187; ({ const Value t267627[] = {Value(1.0)}; invoke(t267626, NM(801), SITE(176797), t267627, uint32_t(1)); }); }); ({ const Value t267629[] = {TX(1258), Value(4.2), made(SHAPE(140), {TX(1016)})}; invoke(t267628, NM(1066), SITE(176798), t267629, uint32_t(3)); }); }); ({ const Value t267631[] = {TX(1320), Value(2.0)}; invoke(t267630, NM(1066), SITE(176799), t267631, uint32_t(2)); }); }); ({ const Value t267633[] = {TX(1253), Value(2.4), made(SHAPE(143), {TX(4382), TX(4138)})}; invoke(t267632, NM(1066), SITE(176800), t267633, uint32_t(3)); }); }); ({ const Value t267635[] = {TX(1138), Value(1.4)}; invoke(t267634, NM(1066), SITE(176801), t267635, uint32_t(2)); }); }); invoke(t267636, NM(76), SITE(176802), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108187, NM(153), SITE(176803)), listed({listed({Value(5.6), TX(2957), TX(16603)})}), Value(array()), Value(function(w19884, "at", 1, {w_108187}, 2))});
}
// HIGH 166026
Value w19900(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5499);
}
// function 166469
Value w19956(const Call& c) { Globals& G = *now_; (void)c;   const Value u_108241 = c.fn->held_()[0]; Box* n3_108240 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_108243 = c[0]; 
(void)({ const Value t267774 = get(p_108243, NM(7), SITE(176933)); invoke(t267774, NM(35), SITE(176934), nullptr, uint32_t(0)); });
(void)({ const Value t267775 = get(p_108243, NM(7), SITE(176935)); invoke(t267775, NM(180), SITE(176936), nullptr, uint32_t(0)); });
(void)({ const Value t267776 = get(p_108243, NM(7), SITE(176937)); ({ const Value t267777[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_108241)))), Value(0.6), Value(1.0)}; invoke(t267776, NM(245), SITE(176938), t267777, uint32_t(4)); }); });
(void)({ const Value t267778 = get(p_108243, NM(7), SITE(176939)); invoke(t267778, NM(317), SITE(176940), nullptr, uint32_t(0)); });
(void)({ const Value t267779 = p_108243; ({ const Value t267780[] = {TX(16617), ({ Value t267781 = listed({TX(16618), TX(3922), TX(4210)}); element(t267781, n3_108240->v); }), G.INK12_5472, Value(0.01)}; invoke(t267779, NM(248), SITE(176941), t267780, uint32_t(4)); }); });
(void)({ const Value t267782 = p_108243; ({ const Value t267783[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t267784 = listed({TX(16619), TX(4212), TX(3904)}); element(t267784, n3_108240->v); }), G.INK12_5472, Value(0.01)}; invoke(t267782, NM(143), SITE(176942), t267783, uint32_t(6)); }); });
(void)({ const Value t267785 = p_108243; ({ const Value t267786[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t267787 = listed({TX(16620), TX(16621), TX(4538)}); element(t267787, n3_108240->v); }), Value(0.05)}; invoke(t267785, NM(196), SITE(176943), t267786, uint32_t(7)); }); });
(void)({ const Value t267788 = get(p_108243, NM(7), SITE(176944)); invoke(t267788, NM(40), SITE(176945), nullptr, uint32_t(0)); });
return undefined;
}
// function 166534
Value w19967(const Call& c) { (void)c;     Value c2_108283 = c[0]; 
if (truthy(({ const Value t267865 = ({ const Value t267863 = listed({TX(2045), TX(3387)}); ({ const Value t267864[] = {get(get(c2_108283, NM(794), SITE(177031)), NM(1071), SITE(177032))}; invoke(t267863, NM(306), SITE(177033), t267864, uint32_t(1)); }); }); truthy(t267865) ? t267865 : get(get(c2_108283, NM(78), SITE(177034)), NM(520), SITE(177035)); }))) {
return undefined;
}
{ Box* n3_108284 = box(Value(0.0));
for (bool t267866 = false;; t267866 = true) { if (t267866) { n3_108284 = box(n3_108284->v); (n3_108284->v = Value((num(n3_108284->v) + 1.0)));
 } if (!less(n3_108284->v, Value(4.0), 0)) break;
{
Value u_108285 = ({ Value t267867 = get(c2_108283, NM(153), SITE(177036)); f61(t267867, 0.08, num(n3_108284->v), Value(4.0), undefined); });
(void)({ const Value t267868 = get(c2_108283, NM(254), SITE(177037)); ({ const Value t267869[] = {({ const Value t267870 = c2_108283; ({ const Value t267871[] = {add(get(get(c2_108283, NM(794), SITE(177038)), NM(12), SITE(177039)), Value(0.55))}; invoke(t267870, NM(114), SITE(177040), t267871, uint32_t(1)); }); }), Value(({ Value t267873 = get(get(c2_108283, NM(561), SITE(177041)), NM(119), SITE(177042)); (num(t267873) - ({ double t267872 = (1.95 + (num(u_108285) * 1.5)); (t267872 * num(get(get(c2_108283, NM(561), SITE(177043)), NM(164), SITE(177044)))); })); })), Value(function(w19968, "", 1, {u_108285, c2_108283, Value(reinterpret_cast<uint64_t>(n3_108284), 0)}, 2))}; invoke(t267868, NM(54), SITE(177045), t267869, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 167246
Value w20046(const Call& c) { (void)c;   const Value c2_108480 = c.fn->held_()[0];  Value p_108481 = c[0]; 
(void)({ const Value t268472 = p_108481; ({ const Value t268473[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(535), Value(1.0), Value(0.012)}; invoke(t268472, NM(158), SITE(177428), t268473, uint32_t(7)); }); });
if (truthy(get(get(c2_108480, NM(78), SITE(177429)), NM(4074), SITE(177430)))) {
{
Value d_108482 = ({ const Value t268474 = get(get(c2_108480, NM(78), SITE(177431)), NM(2299), SITE(177432)); truthy(t268474) ? t268474 : construct(global(NM(541), SITE(177433)), nullptr, uint32_t(0)); });
(void)({ const Value t268475 = p_108481; ({ const Value t268476[] = {glue({({ const Value t268477 = d_108482; invoke(t268477, NM(1303), SITE(177434), nullptr, uint32_t(0)); }), TX(129), ({ const Value t268479 = Value(toStr(({ const Value t268478 = d_108482; invoke(t268478, NM(1304), SITE(177435), nullptr, uint32_t(0)); }))); ({ const Value t268480[] = {Value(2.0), TX(10)}; invoke(t268479, NM(1129), SITE(177436), t268480, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16732)}; invoke(t268475, NM(153), SITE(177437), t268476, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_108480, NM(153), SITE(177438))), 1.2) < 0.7)) {
(void)({ const Value t268481 = p_108481; ({ const Value t268482[] = {TX(16733), Value(0.08), Value(0.022), Value(0.05), TX(16732)}; invoke(t268481, NM(153), SITE(177439), t268482, uint32_t(5)); }); });
}
}
return undefined;
}
// function 167544
Value w20110(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167781
Value w20139(const Call& c) { (void)c;     Value p4_108707 = c[0]; 
(void)({ const Value t269208 = p4_108707; ({ const Value t269209[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16806)}; invoke(t269208, NM(158), SITE(177922), t269209, uint32_t(5)); }); });
for (Walk t269210(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t269210.next();) { const Value t269211 = listOf(t269210.now()); Value a2_108708 = element(t269211, 0.0); Value b_108709 = element(t269211, 1.0);
(void)({ const Value t269212 = p4_108707; ({ const Value t269213[] = {a2_108708, b_108709, Value(0.018), TX(1747)}; invoke(t269212, NM(143), SITE(177923), t269213, uint32_t(4)); }); });
}
(void)({ const Value t269214 = p4_108707; ({ const Value t269215[] = {TX(4512), Value(0.0), Value(0.12), Value(0.04), TX(1796)}; invoke(t269214, NM(153), SITE(177924), t269215, uint32_t(5)); }); });
return undefined;
}
// function 169978
Value w20416(const Call& c) { (void)c;   Box* s2_109439 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_109439->v = Value(Jmod((num(s2_109439->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 170227
Value w20437(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_109514 = c.fn->held_()[0]; Box* kind3_109513 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_109516 = ({ const Value t271053 = x_109514; invoke(t271053, NM(3857), SITE(179281), nullptr, uint32_t(0)); }); Value h4_109517 = ({ Value t271054 = kind3_109513->v; f6227(t271054, get(x_109514, NM(3854), SITE(179282)), undefined); }); Value b_109518 = ({ const Value t271055 = x_109514; ({ const Value t271056[] = {Value(2.0), lengthOf(element(h4_109517, 0.0), SITE(179283)), get(x_109514, NM(3854), SITE(179284))}; invoke(t271055, NM(3855), SITE(179285), t271056, uint32_t(3)); }); });
(void)({ const Value t271057 = h4_109517; ({ const Value t271058[] = {Value(function(w20438, "", 2, {b_109518}, 2))}; invoke(t271057, NM(21), SITE(179286), t271058, uint32_t(1)); }); });
(void)({ const bool t271059 = false; set(c2_109516, NM(3858), Value(t271059), SITE(179287)); t271059; });
(void)({ const Value t271060 = b_109518; set(c2_109516, NM(1695), t271060, SITE(179288)); t271060; });
Value l_109519 = ({ const Value t271061 = x_109514; invoke(t271061, NM(3754), SITE(179289), nullptr, uint32_t(0)); });
(void)({ const Value t271062 = TX(14136); set(l_109519, NM(120), t271062, SITE(179290)); t271062; });
(void)({ const double t271063 = 160.0; set(get(l_109519, NM(3755), SITE(179291)), NM(527), Value(t271063), SITE(179292)); t271063; });
(void)({ const Value t271064 = l_109519; ({ const Value t271065[] = {c2_109516}; invoke(t271064, NM(3745), SITE(179293), t271065, uint32_t(1)); }); });
(void)({ const Value t271066 = c2_109516; ({ const Value t271067[] = {get(self, NM(750), SITE(179294))}; invoke(t271066, NM(3745), SITE(179295), t271067, uint32_t(1)); }); });
return l_109519;
}
// function 170781
Value w20501(const Call& c) { (void)c;     Value l_109695 = c[0]; 
return element(l_109695, 2.0);
}
// function 171305
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109991 = c[0]; 
return ({ const Value t272783[] = {p2_109991, made(SHAPE(2757), {Value(1.0)})}; call(G.mug_1800, undefined, t272783, uint32_t(2)); });
}
// swap 171438
Value w20632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110057 = c[0]; Value was_110058 = c[1]; Value next3_110059 = c[2]; 
const Value t273023 = listOf(a2_110057); Value n3_110060 = element(t273023, 0.0); Value id_110061 = element(t273023, 1.0); Value x_110062 = element(t273023, 2.0); Value w_110063 = element(t273023, 3.0); Value b_110064 = ({ const Value t273024 = get(was_110058, NM(1431), SITE(181236)); ({ const Value t273025[] = {Value(function(w20633, "", 1, {id_110061}, 2))}; invoke(t273024, NM(381), SITE(181237), t273025, uint32_t(1)); }); }); Value c2_110065 = ({ const Value t273026 = get(next3_110059, NM(1431), SITE(181238)); ({ const Value t273027[] = {Value(function(w20634, "", 1, {id_110061}, 2))}; invoke(t273026, NM(381), SITE(181239), t273027, uint32_t(1)); }); });
if ((!truthy(b_110064) || !truthy(c2_110065))) {
return ({ 0.0; undefined; });
}
if (equal(n3_110060, TX(64))) {
{
Value k_110078 = ({ const Value t273034 = ({ Value t273029; t273029 = ({ const Value t273030 = get(get(next3_110059, NM(2006), SITE(181240)), NM(2009), SITE(181241)); if (t273030.none()) goto L273028; get(t273030, NM(164), SITE(181242)); }); L273028: t273029; }); truthy(t273034) ? t273034 : ({ Value t273032; t273032 = ({ const Value t273033 = get(get(was_110058, NM(2006), SITE(181243)), NM(2009), SITE(181244)); if (t273033.none()) goto L273031; get(t273033, NM(164), SITE(181245)); }); L273031: t273032; }); }); Value say6_110079 = ({ const Value t273040 = element(({ const Value t273035[] = {x_110062, add(TX(16988), k_110078)}; call(G.about_5623, undefined, t273035, uint32_t(2)); }), 0.0); truthy(t273040) ? t273040 : ({ Value t273037; t273037 = ({ const Value t273039 = ({ const Value t273038 = element(G.DOOMED_123, k_110078); if (t273038.none()) goto L273036; get(t273038, NM(2166), SITE(181246)); }); if (t273039.none()) goto L273036; element(t273039, x_110062); }); L273036: t273037; }); });
return (truthy(({ const Value t273041 = element(G.ROOM12_5672, x_110062); !truthy(t273041) ? t273041 : say6_110079; })) ? Value(function(w20635, "", 0, {x_110062, next3_110059, id_110061, say6_110079, self}, 2)) : null);
}
}
if (equal(n3_110060, TX(1441))) {
return null;
}
Value job3_110066 = (equal(({ Value t273043; t273043 = ({ const Value t273044 = get(b_110064, NM(1995), SITE(181248)); if (t273044.none()) goto L273042; get(t273044, NM(116), SITE(181249)); }); L273042: t273043; }), TX(2814)) ? get(b_110064, NM(1995), SITE(181247)) : null);
if ((!truthy(({ const Value t273045 = listed({TX(2927), TX(191), TX(42), TX(2894)}); ({ const Value t273046[] = {n3_110060}; invoke(t273045, NM(306), SITE(181250), t273046, uint32_t(1)); }); })) && !truthy(({ const bool t273047 = equal(n3_110060, TX(2937)); !t273047 ? Value(t273047) : job3_110066; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_110060, TX(191)) && equal(w_110063, TX(2940)))) {
return null;
}
Value build9_110067 = ({ const Value t273048 = get(c2_110065, NM(478), SITE(181251)); truthy(t273048) ? t273048 : get(b_110064, NM(478), SITE(181252)); }); Value kit5_110068 = ({ const Value t273050 = build9_110067; !truthy(t273050) ? t273050 : ({ Value t273049 = G.KITS_122; element(t273049, get(build9_110067, NM(164), SITE(181253))); }); }); Value step4_110069 = (equal(n3_110060, TX(2937)) ? get(job3_110066, NM(424), SITE(181254)) : (equal(n3_110060, TX(2927)) ? ({ const Value t273054 = ({ Value t273052; t273052 = ({ const Value t273053 = get(c2_110065, NM(1995), SITE(181255)); if (t273053.none()) goto L273051; get(t273053, NM(424), SITE(181256)); }); L273051: t273052; }); truthy(t273054) ? t273054 : TX(2815); }) : (equal(n3_110060, TX(191)) ? x_110062 : (equal(n3_110060, TX(42)) ? TX(2822) : TX(348))))); bool done2_110070 = !truthy(({ Value t273056; t273056 = ({ const Value t273057 = get(c2_110065, NM(1995), SITE(181257)); if (t273057.none()) goto L273055; get(t273057, NM(12), SITE(181258)); }); L273055: t273056; })); Value who3_110071 = (equal(n3_110060, TX(191)) ? w_110063 : (equal(n3_110060, TX(42)) ? TX(2958) : TX(2952))); Value act5_110072 = (equal(step4_110069, TX(348)) ? TX(2814) : ({ Value t273059; t273059 = ({ const Value t273063 = ({ const Value t273061 = ({ const Value t273060 = kit5_110068; if (t273060.none()) goto L273058; get(t273060, NM(789), SITE(181259)); }); ({ const Value t273062[] = {Value(function(w20636, "", 1, {step4_110069}, 2))}; invoke(t273061, NM(381), SITE(181260), t273062, uint32_t(1)); }); }); if (t273063.none()) goto L273058; get(t273063, NM(2055), SITE(181261)); }); L273058: t273059; }));
if ((!truthy(act5_110072) || (equal(act5_110072, TX(2814)) && !done2_110070))) {
return null;
}
bool whole3_110073 = (equal(step4_110069, TX(348)) ? ({ Value t273064 = get(b_110064, NM(141), SITE(181262)); !equal(t273064, get(c2_110065, NM(141), SITE(181263))); }) : !!truthy(({ Value t273066; t273066 = ({ const Value t273067 = get(get(build9_110067, NM(1996), SITE(181264)), NM(663), SITE(181265)); if (t273067.none()) goto L273065; get(t273067, NM(300), SITE(181266)); }); L273065: t273066; }))); Value room8_110074 = ({ const Value t273068 = self; ({ const Value t273069[] = {who3_110071}; invoke(t273068, NM(54), SITE(181267), t273069, uint32_t(1)); }); }); Value last4_110075 = ({ const Value t273070[] = {next3_110059}; call(G.jobShow_5244, undefined, t273070, uint32_t(1)); });
return ({ const Value t273071 = self; ({ const Value t273072[] = {next3_110059, id_110061, room8_110074, act5_110072, made(SHAPE(2763), {Value((equal(act5_110072, TX(2814)) && !whole3_110073)), (equal(step4_110069, TX(348)) ? ({ const Value t273073[] = {get(b_110064, NM(141), SITE(181268))}; call(G.engineOf_120, undefined, t273073, uint32_t(1)); }) : ({ const Value t273074[] = {get(b_110064, NM(141), SITE(181269))}; call(G.bodyOf_119, undefined, t273074, uint32_t(1)); })), (equal(step4_110069, TX(348)) ? ({ const Value t273075[] = {get(b_110064, NM(141), SITE(181270))}; call(G.bodyOf_119, undefined, t273075, uint32_t(1)); }) : get(kit5_110068, NM(1917), SITE(181271))), (equal(({ const Value t273076[] = {room8_110074}; call(G.HOST_5674, undefined, t273076, uint32_t(1)); }), who3_110071) ? null : who3_110071), Value((equal(who3_110071, TX(2956)) && !!truthy(({ Value t273078; t273078 = ({ const Value t273079 = last4_110075; if (t273079.none()) goto L273077; get(t273079, NM(4017), SITE(181272)); }); L273077: t273078; })))), Value(function(w20637, "engine", 1, {next3_110059, c2_110065, self}, 2))})}; invoke(t273071, NM(1037), SITE(181273), t273072, uint32_t(5)); }); });
}
// card2 171596
Value w20650(const Call& c) { (void)c;     Value p_110117 = c[0]; Value x_110118 = c[1]; Value y_110119 = c[2]; Value w_110120 = c[3]; Value l_110121 = c[4]; Value t273191 = c[5]; if (t273191.undef()) t273191 = Value(0.0); Value tilt2_110122 = t273191; 
return ({ const Value t273192 = p_110117; ({ const Value t273193[] = {x_110118, y_110119, Value(function(w20651, "", 1, {w_110120, l_110121}, 2)), tilt2_110122}; invoke(t273192, NM(458), SITE(181405), t273193, uint32_t(4)); }); });
}
// function 171645
Value w20665(const Call& c) { (void)c;     Value p2_110152 = c[0]; 
(void)({ const Value t273251 = p2_110152; ({ const Value t273252[] = {TX(17014), TX(17015)}; invoke(t273251, NM(248), SITE(181438), t273252, uint32_t(2)); }); });
for (Walk t273253(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t273253.next();) { const Value t273254 = listOf(t273253.now()); Value a2_110153 = element(t273254, 0.0); Value b_110154 = element(t273254, 1.0); Value c2_110155 = element(t273254, 2.0); Value d_110156 = element(t273254, 3.0);
(void)({ const Value t273255 = p2_110152; ({ const Value t273256[] = {listed({listed({a2_110153, b_110154}), listed({c2_110155, d_110156})}), TX(16493), Value(0.02)}; invoke(t273255, NM(204), SITE(181439), t273256, uint32_t(3)); }); });
}
(void)({ const Value t273257 = p2_110152; ({ const Value t273258[] = {Value(0.42), Value(0.1), Value(0.2), TX(1796)}; invoke(t273257, NM(143), SITE(181440), t273258, uint32_t(4)); }); });
(void)({ const Value t273259 = p2_110152; ({ const Value t273260[] = {Value(0.42), Value(0.1), Value(0.1), TX(1747)}; invoke(t273259, NM(143), SITE(181441), t273260, uint32_t(4)); }); });
return undefined;
}
// function 171653
Value w20667(const Call& c) { (void)c;   const Value q2_110157 = c.fn->held_()[0]; const Value c2_110158 = c.fn->held_()[1]; const Value t_110159 = c.fn->held_()[2];  Value p_110161 = c[0]; 
return ({ Value t273263; t273263 = ({ const Value t273264 = q2_110157; const Value t273265 = get(t273264, NM(653), SITE(181455)); if (t273265.none()) goto L273262; ({ const Value t273266[] = {p_110161, get(c2_110158, NM(794), SITE(181456)), t_110159}; call(t273265, t273264, t273266, uint32_t(3)); }); }); L273262: t273263; });
}
// look5 171684
Value w20676(const Call& c) { Globals& G = *now_; (void)c;     Value P15_110184 = c[0]; Value G17_110185 = c[1]; Value t273309 = c[2]; if (t273309.undef()) t273309 = Value(1.32); Value more8_110186 = t273309; 
Value a2_110187 = add(({ const Value t273310[] = {P15_110184}; call(G.spot4_5697, undefined, t273310, uint32_t(1)); }), more8_110186); double w_110188 = ((num(a2_110187) - num(get(G17_110185, NM(665), SITE(181485)))) + 0.35);
return listed({Value((num(add(get(G17_110185, NM(665), SITE(181486)), a2_110187)) / 2.0)), Value(1.15), ({ const Value t273311[] = {Value((({ Value t273312 = get(P15_110184, NM(327), SITE(181487)); (num(t273312) - num(get(P15_110184, NM(12), SITE(181488)))); }) / w_110188)), Value(1.0), Value(1.4)}; call(G.clamp45_5683, undefined, t273311, uint32_t(3)); })});
}
// sign 172712
Value w20822(const Call& c) { (void)c;     Value l_110694 = c[0]; 
return Value(((num(({ Value t274464 = get(element(l_110694, 2.0), NM(265), SITE(182199)); add(t274464, get(element(l_110694, 3.0), NM(265), SITE(182200))); })) / 2.0) + 0.1));
}
// function 172932
Value w20852(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110812 = c.fn->held_()[0]; const Value p_110811 = c.fn->held_()[1];  Value s2_110815 = c[0]; Value n3_110816 = c[1]; 
Value o_110817 = ({ const Value t274855 = G.bank6_5789; ({ const Value t274856[] = {c2_110812, n3_110816}; invoke(t274855, NM(407), SITE(182450), t274856, uint32_t(2)); }); }); Value q2_110818 = ({ const Value t274857 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t274858[] = {Value(function(w20853, "", 2, {o_110817}, 2))}; invoke(t274857, NM(16), SITE(182451), t274858, uint32_t(1)); }); });
(void)({ const Value t274859 = p_110811; ({ const Value t274860[] = {s2_110815, Value(((-1.32) + (num(n3_110816) * 0.88))), Value(2.98), Value(0.72), glue({TX(2477), q2_110818, TX(22)})}; invoke(t274859, NM(153), SITE(182452), t274860, uint32_t(5)); }); });
if (less(o_110817, Value(0.01), 1)) {
(void)({ const Value t274861 = p_110811; ({ const Value t274862[] = {Value(((-1.32) + (num(n3_110816) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_110817)))}; invoke(t274861, NM(240), SITE(182453), t274862, uint32_t(5)); }); });
}
return undefined;
}
// prepare 173341
Value w20901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_110958 = c[0]; 
for (Walk t275349((truthy(all6_110958) ? listed({TX(1409), TX(985), get(get(self, NM(709), SITE(182938)), NM(1071), SITE(182939))}) : listed({TX(1409), TX(985), TX(17245), TX(3086), TX(3084), TX(3085)}))); t275349.next();) { Value k_110959 = t275349.now();
if (!truthy(element(get(self, NM(4124), SITE(182940)), k_110959))) {
{
(void)({ const Value t275350 = self; ({ const Value t275351[] = {k_110959}; invoke(t275350, NM(4131), SITE(182941), t275351, uint32_t(1)); }); });
if (!truthy(all6_110958)) {
return undefined;
}
}
}
}
return undefined;
}
// function 173927
Value w20976(const Call& c) { (void)c;     Value k_111377 = c[0]; 
return listed({k_111377, listed({TX(17370), TX(17371)})});
}
// heapOf 173929
Value w20978(const Call& c) { Globals& G = *now_; (void)c;     Value v_111379 = c[0]; 
double n3_111380 = Jmax(0.0, std::floor((num(v_111379) / G.PACK_5826)));
return made(SHAPE(2798), {Value(n3_111380), Value(Jmax(0.0, (num(v_111379) - (n3_111380 * G.PACK_5826)))), v_111379});
}
// j 174536
double f21054(double i_111627, Value n3_111618, Value W9_111622) { Globals& G = *now_; 
return (((num(({ const Value t277072[] = {Value(i_111627), n3_111618, Value(7.0)}; call(G.hash_260, undefined, t277072, uint32_t(3)); })) - 0.5) * num(W9_111622)) * 0.12);
}
// heardshop 175212
Value w21149(const Call& c) { (void)c;     Value q2_112057 = c[0]; 
return made(SHAPE(2817), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4475), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2937), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1016), Value((-3.0)), Value(0.3)})}), Value(function(w21150, "back", 3, {}, 2)), Value(function(w21153, "live", 2, {q2_112057}, 2))});
}
// shows3 176092
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value k_112436 = c[0]; 
return Value((equal(k_112436, TX(2835)) || !!truthy(element(G.SHOW2_5904, k_112436))));
}
// eye3 176502
Value w21331(const Call& c) { Globals& G = *now_; (void)c;     Value p_112583 = c[0]; Value a2_112584 = c[1]; Value y_112585 = c[2]; Value t279395 = c[3]; if (t279395.undef()) t279395 = Value(object()); Value o_112586 = t279395; 
(void)({ const Value t279396 = p_112583; ({ const Value t279397[] = {Value((num(a2_112584) - 0.035)), y_112585, Value(0.07), Value(0.5), TX(1723)}; invoke(t279396, NM(158), SITE(185365), t279397, uint32_t(5)); }); });
(void)({ const Value t279398 = p_112583; ({ const Value t279399[] = {Value((num(a2_112584) - 0.13)), add(y_112585, Value(0.5)), Value(0.26), Value(0.17), TX(4547), G.INK22_5923, Value(0.02)}; invoke(t279398, NM(158), SITE(185366), t279399, uint32_t(7)); }); });
(void)({ const Value t279400 = p_112583; ({ const Value t279401[] = {add(a2_112584, Value(0.06)), add(y_112585, Value(0.585)), Value(0.045), TX(17771)}; invoke(t279400, NM(143), SITE(185367), t279401, uint32_t(4)); }); });
(void)({ const Value t279402 = p_112583; ({ const Value t279403[] = {add(a2_112584, Value(0.06)), add(y_112585, Value(0.585)), Value(0.022), (equal(get(o_112586, NM(132), SITE(185368)), Value(0.0)) ? TX(17772) : TX(5842)), Value(0.0)}; invoke(t279402, NM(143), SITE(185369), t279403, uint32_t(5)); }); });
return undefined;
}
// bunting 176563
Value w21343(const Call& c) { Globals& G = *now_; (void)c;     Value p_112634 = c[0]; Value x02_112635 = c[1]; Value y02_112636 = c[2]; Value x12_112637 = c[3]; Value y12_112638 = c[4]; Value sag_112639 = c[5]; Value t279501 = c[6]; if (t279501.undef()) t279501 = Value(0.0); Value t_112640 = t279501; 
double n3_112641 = Jround((std::fabs((num(x12_112637) - num(x02_112635))) / 0.34));
(void)({ const Value t279502 = p_112634; ({ const Value t279503[] = {({ const Value t279504 = global(NM(175), SITE(185416)); ({ const Value t279505[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w21345, "", 2, {x02_112635, x12_112637, y02_112636, y12_112638, sag_112639}, 2))}; invoke(t279504, NM(131), SITE(185417), t279505, uint32_t(2)); }); }), TX(17781), Value(0.012)}; invoke(t279502, NM(204), SITE(185418), t279503, uint32_t(3)); }); });
{ double i_112646 = 0.0;
for (; (i_112646 < n3_112641); (i_112646 = (i_112646 + 1.0))) {
{
const Value t279507 = listOf(f21344(((i_112646 + 0.5) / n3_112641), x02_112635, x12_112637, y02_112636, y12_112638, sag_112639)); Value a2_112647 = element(t279507, 0.0); Value b_112648 = element(t279507, 1.0); double w_112649 = (0.03 * num(({ const Value t279508[] = {Value(({ double t279509 = (num(t_112640) * 2.4); (t279509 + i_112646); }))}; call(G.sin11_5926, undefined, t279508, uint32_t(1)); })));
(void)({ const Value t279510 = p_112634; ({ const Value t279511[] = {listed({listed({Value((num(a2_112647) - 0.08)), b_112648}), listed({add(a2_112647, Value(0.08)), b_112648}), listed({add(a2_112647, Value(w_112649)), Value((num(b_112648) - 0.2))})}), ({ Value t279512 = listed({TX(670), TX(17782), TX(17783), TX(17486), TX(1824)}); element(t279512, Jmod(i_112646, 5.0)); }), G.INK22_5923, Value(0.006)}; invoke(t279510, NM(254), SITE(185419), t279511, uint32_t(4)); }); });
}
} }
return undefined;
}
// over 176841
Value w21389(const Call& c) { (void)c;     Value p_112791 = c[0]; 
(void)({ const Value t279909 = p_112791; ({ const Value t279910[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4547), Value(0.02)}; invoke(t279909, NM(204), SITE(185628), t279910, uint32_t(3)); }); });
(void)({ const Value t279911 = p_112791; ({ const Value t279912[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17484)}; invoke(t279911, NM(254), SITE(185629), t279912, uint32_t(2)); }); });
(void)({ const Value t279913 = p_112791; ({ const Value t279914[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t279913, NM(240), SITE(185630), t279914, uint32_t(5)); }); });
return undefined;
}
// tapehands 177860
Value w21570(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113250 = c[0]; 
return ({ const Value t281272[] = {Value(0.86), Value(0.0), Value(function(w21571, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4007), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18020), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w21572, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281272, uint32_t(4)); });
}
// live 178371
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value p_113596 = c[0]; Value t_113597 = c[1]; Value q3_113598 = c[2]; 
double y_113599 = ((num(get(q3_113598, NM(221), SITE(186627))) / 2.0) - 0.09);
(void)({ const Value t282137 = p_113596; ({ const Value t282138[] = {Value(0.27), Value(y_113599), Value(0.15), Value(0.15), ({ const Value t282139 = p_113596; ({ const Value t282140[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4232)}), listed({Value(0.4), TX(18161)}), listed({Value(1.0), TX(4232)})}; invoke(t282139, NM(266), SITE(186628), t282140, uint32_t(7)); }); }), G.INK22_5923, Value(0.008), Value(0.0025)}; invoke(t282137, NM(158), SITE(186629), t282138, uint32_t(8)); }); });
(void)({ const Value t282141 = p_113596; ({ const Value t282142[] = {Value(0.27), Value((y_113599 + 0.03)), Value(0.15), Value(0.085), TX(17898), G.INK22_5923, Value(0.0), Value(0.0018)}; invoke(t282141, NM(158), SITE(186630), t282142, uint32_t(8)); }); });
(void)({ const Value t282143 = p_113596; ({ const Value t282144[] = {TX(4223), Value(0.345), Value((y_113599 + 0.08)), Value(0.026), TX(17804)}; invoke(t282143, NM(153), SITE(186631), t282144, uint32_t(5)); }); });
(void)({ const Value t282145 = p_113596; ({ const Value t282146[] = {TX(2271), Value(0.345), Value((y_113599 + 0.04)), Value(0.04), TX(17782)}; invoke(t282145, NM(153), SITE(186632), t282146, uint32_t(5)); }); });
(void)({ const Value t282147 = p_113596; ({ const Value t282148[] = {Value(0.345), Value((y_113599 + 0.15)), Value(0.075), Value(0.014), TX(4547), G.INK22_5923, Value(0.002)}; invoke(t282147, NM(247), SITE(186633), t282148, uint32_t(7)); }); });
(void)({ const Value t282149 = p_113596; ({ const Value t282150[] = {Value(0.42), Value((y_113599 + 0.152)), Value(function(w21678, "", 1, {}, 2)), Value((-0.35))}; invoke(t282149, NM(458), SITE(186634), t282150, uint32_t(4)); }); });
{ double i_113601 = 0.0;
for (; (i_113601 < 5.0); (i_113601 = (i_113601 + 1.0))) {
{
double u_113602 = Jmod(({ double t282152 = (num(t_113597) * 0.22); (t282152 + (i_113601 / 5.0)); }), 1.0);
(void)({ const Value t282153 = p_113596; ({ const Value t282154[] = {Value(({ double t282156 = (0.12 + (i_113601 * 0.115)); (t282156 + (0.02 * num(({ const Value t282155[] = {add(t_113597, Value(i_113601))}; call(G.sin11_5926, undefined, t282155, uint32_t(1)); })))); })), Value(((y_113599 + 0.2) + (0.1 * u_113602))), Value((0.03 + (0.04 * u_113602))), Value((0.016 + (0.02 * u_113602))), glue({TX(18227), Value((0.3 * (1.0 - u_113602))), TX(22)}), Value(0.0)}; invoke(t282153, NM(247), SITE(186635), t282154, uint32_t(6)); }); });
}
} }
(void)f6350(p_113596, TX(4747), Value(0.16), Value((y_113599 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5975, NM(2137), SITE(186636)));
(void)({ const Value t282157[] = {p_113596, t_113597, Value(0.7), get(q3_113598, NM(221), SITE(186637)), Value(14.0)}; call(G.drops_5945, undefined, t282157, uint32_t(5)); });
return undefined;
}
// function 178711
Value w21744(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_113789 = c.fn->held_()[0]; const Value W9_113792 = c.fn->held_()[1]; const double h4_113796 = num(c.fn->held_()[2]);  Value p2_113799 = c[0]; 
return ({ const Value t282647 = E2_113789; ({ const Value t282648[] = {p2_113799, W9_113792, Value(h4_113796), self}; invoke(t282647, NM(653), SITE(186957), t282648, uint32_t(4)); }); });
}
// function 179304
Value w21833(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_113947 = c.fn->held_()[0];   
if (({ Value t283464 = get(self, NM(132), SITE(187836)); equal(t283464, get(own9_113947, NM(50), SITE(187837))); })) {
{
(void)({ const Value t283465 = self; invoke(t283465, NM(2181), SITE(187838), nullptr, uint32_t(0)); });
(void)({ const Value t283466 = self; ({ const Value t283467[] = {listed({TX(2976), get(own9_113947, NM(50), SITE(187839))})}; invoke(t283466, NM(1066), SITE(187840), t283467, uint32_t(1)); }); });
}
}
return undefined;
}
// box10 179614
Value w21930(const Call& c) { (void)c;   const Value on13_114175 = c.fn->held_()[0];  Value x_114179 = c[0]; const Value t284251 = listOf(c[1]); Value y_114180 = element(t284251, 0.0); Value hh_114181 = element(t284251, 1.0); Value id_114182 = c[2]; Value t_114183 = c[3]; 
return glue({TX(4948), x_114179, TX(4949), y_114180, TX(18512), hh_114181, TX(18513), (truthy(({ const Value t284259 = on13_114175; ({ const Value t284260[] = {id_114182}; invoke(t284259, NM(306), SITE(188676), t284260, uint32_t(1)); }); })) ? TX(2490) : (truthy(({ const Value t284258 = ({ const Value t284254 = ({ const Value t284252 = on13_114175; ({ const Value t284253[] = {TX(2564)}; invoke(t284252, NM(306), SITE(188674), t284253, uint32_t(1)); }); }); !truthy(t284254) ? t284254 : Value(equal(id_114182, TX(246))); }); truthy(t284258) ? t284258 : ({ const Value t284257 = ({ const Value t284255 = on13_114175; ({ const Value t284256[] = {TX(5864)}; invoke(t284255, NM(306), SITE(188675), t284256, uint32_t(1)); }); }); !truthy(t284257) ? t284257 : Value(equal(id_114182, TX(2459))); }); })) ? TX(3306) : TX(2))), TX(4952), (truthy(t_114183) ? glue({TX(18514), add(x_114179, Value(15.0)), TX(4949), add(add(y_114180, Value((num(hh_114181) / 2.0))), Value(3.0)), TX(14039), (truthy(({ const Value t284261 = on13_114175; ({ const Value t284262[] = {id_114182}; invoke(t284261, NM(306), SITE(188677), t284262, uint32_t(1)); }); })) ? TX(2490) : TX(2)), TX(4865), t_114183, TX(18515)}) : TX(2))});
}
// racing 180072
Value w22031(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6039, NM(1158), SITE(189320)), TX(39)) && !truthy(({ Value t284877; t284877 = ({ const Value t284878 = get(G.S36_6039, NM(1847), SITE(189321)); if (t284878.none()) goto L284876; get(t284878, NM(2043), SITE(189322)); }); L284876: t284877; }))));
}
// takes2 180896
Value w22100(const Call& c) { Globals& G = *now_; (void)c;     Value v_114464 = c[0]; 
if (!equal(G.latch_6138, v_114464)) {
(void)({ const Value t285473 = G.host3_6020; ({ const Value t285474[] = {TX(2804), made(SHAPE(1096), {Value(142.0), Value(num((G.latch_6138 = v_114464)))})}; invoke(t285473, NM(2387), SITE(189882), t285474, uint32_t(2)); }); });
}
return undefined;
}
// auto2 181192
Value w22150(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t285694; t285694 = ({ const Value t285695 = get(G.S36_6039, NM(1072), SITE(190080)); if (t285695.none()) goto L285693; get(t285695, NM(684), SITE(190081)); }); L285693: t285694; }))));
}
// race 181693
Value w22273(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_6039, NM(1847), SITE(190580)))) {
return glue({TX(18856), ({ const Value t286248 = G.U_21; ({ const Value t286249[] = {TX(2515), get(({ const Value t286250[] = {get(G.S36_6039, NM(141), SITE(190581))}; call(G.track2_6044, undefined, t286250, uint32_t(1)); }), NM(1940), SITE(190582))}; invoke(t286248, NM(78), SITE(190583), t286249, uint32_t(2)); }); }), TX(13996)});
}
Value tr_114666 = ({ const Value t286251[] = {get(G.S36_6039, NM(141), SITE(190584))}; call(G.track2_6044, undefined, t286251, uint32_t(1)); }); Value b_114667 = ({ const Value t286252[] = {get(G.S36_6039, NM(141), SITE(190585))}; call(G.best_6069, undefined, t286252, uint32_t(1)); }); Value bk_114668 = ({ Value t286253 = G.SKILL_6072; element(t286253, get(G.S36_6039, NM(2412), SITE(190586))); });

return glue({({ const Value t286254[] = {({ const Value t286255[] = {TX(18857), ({ const Value t286256[] = {TX(4806), TX(18858), ({ Arr* t286257 = array(2); t286257->push(listed({TX(2), TX(18859)})); spread(t286257, ({ const Value t286258 = G.WHERES_6040; ({ const Value t286259[] = {Value(function(w22276, "", 1, {}, 2))}; invoke(t286258, NM(16), SITE(190587), t286259, uint32_t(1)); }); })); Value{t286257}; }), get(G.S36_6039, NM(1810), SITE(190588)), add(({ const Value t286262 = ({ const Value t286260 = G.WHERES_6040; ({ const Value t286261[] = {Value(function(w22277, "", 1, {}, 2))}; invoke(t286260, NM(16), SITE(190589), t286261, uint32_t(1)); }); }); ({ const Value t286263[] = {TX(2834)}; invoke(t286262, NM(17), SITE(190590), t286263, uint32_t(1)); }); }), TX(18860))}; call(G.ask_6264, undefined, t286256, uint32_t(5)); }), ({ const Value t286264[] = {TX(18861)}; call(G.distance_6275, undefined, t286264, uint32_t(1)); }), ({ const Value t286265[] = {TX(2874), TX(18862), ({ Arr* t286266 = array(3); spread(t286266, (truthy(b_114667) ? listed({listed({TX(4817), TX(4818)})}) : Value(array()))); t286266->push(listed({TX(18863), TX(4819)})); t286266->push(listed({TX(3306), TX(18864)})); Value{t286266}; }), ((equal(get(G.S36_6039, NM(1821), SITE(190592)), TX(4817)) && !truthy(b_114667)) ? TX(18863) : get(G.S36_6039, NM(1821), SITE(190591)))}; call(G.ask_6264, undefined, t286265, uint32_t(4)); }), ((equal(get(G.S36_6039, NM(1821), SITE(190594)), TX(18863)) || (equal(get(G.S36_6039, NM(1821), SITE(190595)), TX(4817)) && !truthy(b_114667))) ? ({ const Value t286267[] = {TX(18728), TX(18865), listed({TX(18866), TX(18867), TX(18868)}), get(G.S36_6039, NM(2412), SITE(190593))}; call(G.ask_6264, undefined, t286267, uint32_t(4)); }) : TX(2))}; call(G.group7_6267, undefined, t286255, uint32_t(5)); }), ({ const Value t286268[] = {TX(18869), ({ const Value t286269[] = {TX(3407), TX(18870), listed({TX(18871), TX(18872)}), get(G.S36_6039, NM(1802), SITE(190596)), (truthy(get(G.S36_6039, NM(1802), SITE(190597))) ? TX(18873) : TX(18874))}; call(G.ask_6264, undefined, t286269, uint32_t(5)); }), ({ const Value t286270[] = {TX(18875), TX(18876), element(f22274(TX(840)), 2.0), get(get(G.S36_6039, NM(2396), SITE(190598)), NM(49), SITE(190599)), element(f22274(TX(840)), 4.0)}; call(G.ask_6264, undefined, t286270, uint32_t(5)); }), ({ const Value t286271[] = {TX(18877), TX(18878), element(f22274(TX(15088)), 2.0), get(get(G.S36_6039, NM(2396), SITE(190600)), NM(1490), SITE(190601)), TX(18879)}; call(G.ask_6264, undefined, t286271, uint32_t(5)); })}; call(G.group7_6267, undefined, t286268, uint32_t(4)); })}; call(G.cols2_6268, undefined, t286254, uint32_t(2)); }), TX(18880), (truthy(get(get(G.S36_6039, NM(2396), SITE(190611)), NM(468), SITE(190612))) ? ({ const Value t286272[] = {TX(41), TX(14008), get(get(get(G.S36_6039, NM(1072), SITE(190602)), NM(2195), SITE(190603)), NM(468), SITE(190604)), get(get(get(G.S36_6039, NM(1072), SITE(190605)), NM(548), SITE(190606)), NM(251), SITE(190607)), glue({TX(18881), ({ const Value t286273 = G.U_21; ({ const Value t286274[] = {TX(5062), get(tr_114666, NM(1355), SITE(190608)), Value((less(get(tr_114666, NM(1355), SITE(190609)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t286273, NM(78), SITE(190610), t286274, uint32_t(3)); }); }), TX(18882)})}; call(G.slide3_6278, undefined, t286272, uint32_t(5)); }) : TX(2)), TX(18883), ({ const Value t286275 = Value((num(get(tr_114666, NM(1938), SITE(190613))) / num(bk_114668))); ({ const Value t286276[] = {Value(2.0)}; invoke(t286275, NM(195), SITE(190614), t286276, uint32_t(1)); }); }), TX(14028), ({ const Value t286277 = G.U_21; ({ const Value t286278[] = {Value((num(get(tr_114666, NM(1939), SITE(190615))) * num(bk_114668)))}; invoke(t286277, NM(188), SITE(190616), t286278, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(190617)), TX(2775), (truthy(({ const Value t286282[] = {get(G.S36_6039, NM(141), SITE(190621))}; call(G.oldBest_6070, undefined, t286282, uint32_t(1)); })) ? glue({TX(18884), ({ const Value t286280 = get(({ const Value t286279[] = {get(G.S36_6039, NM(141), SITE(190618))}; call(G.oldBest_6070, undefined, t286279, uint32_t(1)); }), NM(2130), SITE(190619)); ({ const Value t286281[] = {Value(2.0)}; invoke(t286280, NM(195), SITE(190620), t286281, uint32_t(1)); }); }), TX(18885)}) : TX(2)), TX(18886), ({ const Value t286283[] = {get(G.S36_6039, NM(449), SITE(190622)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.levelName_4413, undefined, t286283, uint32_t(2)); }), TX(2774), (truthy(b_114667) ? glue({({ const Value t286284 = get(b_114667, NM(2130), SITE(190623)); ({ const Value t286285[] = {Value(2.0)}; invoke(t286284, NM(195), SITE(190624), t286285, uint32_t(1)); }); }), TX(14028), ({ const Value t286286 = G.U_21; ({ const Value t286287[] = {get(b_114667, NM(1939), SITE(190625))}; invoke(t286286, NM(188), SITE(190626), t286287, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(190627))}) : TX(13995)), TX(14030), ({ const Value t286288 = G.U_21; ({ const Value t286289[] = {TX(2515), get(tr_114666, NM(1940), SITE(190628))}; invoke(t286288, NM(78), SITE(190629), t286289, uint32_t(2)); }); }), TX(13996)});
}
// function 182583
Value w22484(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287317 = G.host3_6020; ({ const Value t287318[] = {TX(3107)}; invoke(t287317, NM(2387), SITE(191453), t287318, uint32_t(1)); }); });
}
// chips 183395
Value w22522(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2994), {get(G.CHIP_43, NM(312), SITE(191644)), (equal(get(G.S36_6039, NM(1158), SITE(191647)), TX(39)) ? get(G.strip4_6031, NM(1512), SITE(191645)) : get(G.tour_6330, NM(1512), SITE(191646))), ({ Value t287510; t287510 = ({ const Value t287511 = (equal(get(G.S36_6039, NM(1158), SITE(191650)), TX(39)) ? get(G.strip4_6031, NM(1512), SITE(191648)) : get(G.tour_6330, NM(1512), SITE(191649))); if (t287511.none()) goto L287509; get(t287511, NM(1425), SITE(191651)); }); L287509: t287510; }), ({ const Value t287512 = Value(function(w22523, "", 1, {}, 2)); ({ const Value t287513[] = {(equal(get(G.S36_6039, NM(1158), SITE(191652)), TX(39)) ? G.strip4_6031 : G.tour_6330)}; call(t287512, undefined, t287513, uint32_t(1)); }); })});
}
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)w146, "germanykit.js:11 box"},
{(const void*)f242, "germanydom.js:98 mast"},
{(const void*)w265, "alpsview.js:116 function"},
{(const void*)f286, "window.js:20 box10"},
{(const void*)f340, "road.js:121 place9"},
{(const void*)f405, "road.js:31 near13"},
{(const void*)f420, "road.js:46 joint3"},
{(const void*)w426, "road.js:49 function"},
{(const void*)f693, "roadfine.js:28 glasses"},
{(const void*)f710, "roadcars.js:75 line9"},
{(const void*)f798, "figure.js:201 straw3"},
{(const void*)w887, "figure.js:215 surf"},
{(const void*)f935, "fauna.js:275 tint4"},
{(const void*)f945, "wildkin.js:13 kit"},
{(const void*)f1040, "stationkinds.js:138 face5"},
{(const void*)w1134, "restplace.js:53 function"},
{(const void*)w1265, "stationlocal.js:123 function"},
{(const void*)g1286, "stationlocal.js:128 function"}, {(const void*)w1286, "stationlocal.js:128 function"},
{(const void*)w1339, "stationlocal.js:162 function"},
{(const void*)g1426, "stationwild.js:42 function"}, {(const void*)w1426, "stationwild.js:42 function"},
{(const void*)g1575, "stationrest.js:74 function"}, {(const void*)w1575, "stationrest.js:74 function"},
{(const void*)g1592, "stationmoonrest.js:23 function"}, {(const void*)w1592, "stationmoonrest.js:23 function"},
{(const void*)w1682, "stationmoon.js:25 function"},
{(const void*)f1722, "stationway.js:13 foot"},
{(const void*)f1886, "roadcut.js:12 Y02"},
{(const void*)w2015, "roadpaint.js:86 function"},
{(const void*)f2048, "light.js:109 mean"},
{(const void*)f2093, "roadview.js:268 rainbow"},
{(const void*)w2170, "roadview.js:450 function"},
{(const void*)f2197, "roadview.js:507 put7"},
{(const void*)f2237, "roadview.js:571 at15"}, {(const void*)w2237, "roadview.js:571 at15"},
{(const void*)w2320, "roadview.js:744 function"},
{(const void*)f2339, "roadview.js:767 headlamp"}, {(const void*)w2339, "roadview.js:767 headlamp"},
{(const void*)f2389, "roadview.js:215 sees3"},
{(const void*)w2427, "roadview.js:304 draw"},
{(const void*)w2576, "nevadaview.js:127 function"},
{(const void*)f2581, "nevadaview.js:131 flush2"},
{(const void*)f2586, "nevadaview.js:142 googie"},
{(const void*)w2631, "nevadaland.js:69 function"},
{(const void*)w2669, "nevadaland.js:157 function"},
{(const void*)w2716, "nevadacity.js:133 function"},
{(const void*)f2760, "africalittles.js:13 file"},
{(const void*)f2798, "africaview.js:126 T5"},
{(const void*)f2943, "asiaplaces.js:58 h4"},
{(const void*)w2973, "asiaplaces.js:125 function"},
{(const void*)w3072, "floridaview.js:308 function"},
{(const void*)w3134, "floridaplaces.js:133 function"},
{(const void*)f3142, "floridacity.js:38 r"},
{(const void*)f3147, "moonlock.js:15 locksFor"},
{(const void*)f3172, "moonplace.js:50 roofAt"},
{(const void*)f3202, "mooncity.js:39 columns"},
{(const void*)f3217, "mooncity.js:62 r"},
{(const void*)w3239, "mooncity.js:97 function"},
{(const void*)w3256, "mooncity.js:110 function"},
{(const void*)w3298, "mooncity.js:143 function"},
{(const void*)f3314, "mooncity.js:177 isles"},
{(const void*)f3319, "mooncity.js:179 y"},
{(const void*)f3334, "mooncity.js:191 cave"}, {(const void*)w3334, "mooncity.js:191 cave"},
{(const void*)w3406, "moonsky.js:67 function"},
{(const void*)f3489, "dreamview.js:56 trail"}, {(const void*)w3489, "dreamview.js:56 trail"},
{(const void*)w3566, "japantokyo.js:15 function"},
{(const void*)f3696, "japantowns.js:22 gate2"},
{(const void*)f3707, "japantowns.js:34 ryokan"},
{(const void*)f3793, "stamps.js:62 bounds"},
{(const void*)w3972, "earth.js:85 function"},
{(const void*)f4029, "roofs.js:147 a2"},
{(const void*)w4100, "borewall.js:45 function"},
{(const void*)f4117, "fans.js:32 limb6"},
{(const void*)w4166, "sites.js:335 function"},
{(const void*)f4185, "mend.js:15 tint4"},
{(const void*)w4194, "mend.js:19 function"},
{(const void*)f4219, "canyon.js:39 r"},
{(const void*)f4321, "form3.js:152 hw"},
{(const void*)f4327, "form3.js:156 p"},
{(const void*)w4349, "form3.js:127 function"},
{(const void*)f4458, "houses.js:58 one9"},
{(const void*)f4496, "cast.js:47 portrait"},
{(const void*)w4859, "solid.js:118 function"},
{(const void*)w4881, "solid.js:138 function"},
{(const void*)w4972, "out.js:79 at15"},
{(const void*)w4987, "rows.js:10 function"},
{(const void*)w4994, "moonview.js:28 function"},
{(const void*)w5017, "pools.js:20 function"},
{(const void*)f5084, "crash.js:136 P15"},
{(const void*)w5096, "carbook.js:18 table10"},
{(const void*)w5141, "radio.js:22 function"},
{(const void*)w5206, "builder.js:123 function"},
{(const void*)f5214, "builder.js:14 knows"},
{(const void*)w5336, "career.js:179 function"},
{(const void*)w5404, "career.js:424 function"},
{(const void*)w5405, "career.js:424 function"},
{(const void*)f5413, "career.js:465 sponsorOffers"}, {(const void*)w5413, "career.js:465 sponsorOffers"},
{(const void*)w5508, "career.js:857 function"},
{(const void*)w5586, "shopcal.js:15 function"},
{(const void*)w5597, "shopyard.js:29 function"},
{(const void*)f5655, "shopcar.js:46 geo"},
{(const void*)w5722, "shopollie.js:55 function"},
{(const void*)w5781, "shopollie.js:141 at"},
{(const void*)f5794, "shopdrive.js:18 put7"},
{(const void*)w5815, "shopdrive.js:40 function"},
{(const void*)w5869, "shophome.js:61 function"},
{(const void*)w5987, "shopshed.js:201 function"},
{(const void*)f6200, "shopacts.js:145 swap2"}, {(const void*)w6200, "shopacts.js:145 swap2"},
{(const void*)w6271, "shopdeal.js:100 function"},
{(const void*)w6299, "shopbig.js:33 function"},
{(const void*)w6308, "shopbig.js:41 view"},
{(const void*)w6333, "shopfilm.js:52 function"},
{(const void*)w6414, "main.js:333 function"},
{(const void*)f6433, "main.js:521 fuelOff"},
{(const void*)f6445, "main.js:656 people8"},
{(const void*)w6791, "dials2.js:287 live"},
{(const void*)w6969, "dials.js:169 function"},
{(const void*)w7009, "dials.js:278 live"},
{(const void*)w7011, "dials.js:288 X"},
{(const void*)w7014, "dials.js:289 live"},
{(const void*)w7158, "dials.js:550 function"},
{(const void*)w7219, "clocks.js:71 on"},
{(const void*)w7295, "clocks.js:275 write"},
{(const void*)w7301, "clocks.js:295 lcd"},
{(const void*)w7374, "ready.js:16 off"},
{(const void*)w7637, "germanyview.js:86 function"},
{(const void*)w7652, "germanyview.js:92 function"},
{(const void*)w7675, "germanchurches.js:20 draw"},
{(const void*)w7804, "pumproofs.js:68 function"},
{(const void*)w7857, "alpsview.js:7 near2"},
{(const void*)w7938, "alpsview.js:135 woodpile"},
{(const void*)w7959, "alpsview.js:155 skiers"},
{(const void*)w8063, "germanysights.js:177 function"},
{(const void*)w8092, "germanyland.js:43 slab"},
{(const void*)w8126, "germanyland.js:109 function"},
{(const void*)w8145, "germanyland.js:170 dug"},
{(const void*)w8465, "carart.js:1348 racer"},
{(const void*)w8531, "roadhorn.js:68 function"},
{(const void*)w8778, "traffic.js:60 swing"},
{(const void*)w8886, "figure.js:64 flute"},
{(const void*)w8960, "figure.js:139 sunbathe"},
{(const void*)w9049, "roadside.js:64 kerb"},
{(const void*)w9050, "roadside.js:67 fits"},
{(const void*)w9065, "roadside.js:94 bay"},
{(const void*)w9110, "stationroom.js:23 function"},
{(const void*)w9167, "stationkinds.js:110 function"},
{(const void*)w9197, "roadstop.js:98 function"},
{(const void*)w9284, "stationlocal.js:36 function"},
{(const void*)w9286, "stationlocal.js:37 function"},
{(const void*)g9410, "stationplays.js:128 function"}, {(const void*)w9410, "stationplays.js:128 function"},
{(const void*)g9431, "stationlife.js:45 step4"}, {(const void*)w9431, "stationlife.js:45 step4"},
{(const void*)w9508, "stationlife.js:145 function"},
{(const void*)w9550, "stationlife.js:190 function"},
{(const void*)w9718, "roadherd.js:65 function"},
{(const void*)w9745, "shopthings.js:1 boxstand"},
{(const void*)w9747, "shopthings.js:1 caliper"},
{(const void*)w9792, "shopthings.js:1 wheel"},
{(const void*)w9845, "roadage.js:91 function"},
{(const void*)w9868, "roadage.js:128 function"},
{(const void*)w9981, "clouds.js:92 function"},
{(const void*)w10037, "weather.js:148 gusty"},
{(const void*)w10057, "wild.js:8 when"},
{(const void*)w10101, "wild.js:82 garden"},
{(const void*)f10184, "weatherview.js:101 all6"},
{(const void*)w10185, "weatherview.js:104 flood"},
{(const void*)w10237, "shopthings.js:38 clip"},
{(const void*)w10268, "shopthings.js:102 spanner"},
{(const void*)w10367, "shopwrecks.js:110 function"},
{(const void*)w10520, "roadview.js:149 function"},
{(const void*)w10539, "roadview.js:181 edgeOf"},
{(const void*)f10549, "alpssights.js:10 at15"},
{(const void*)w10641, "alpsvillage.js:32 function"},
{(const void*)w10669, "alpsland.js:9 crag"},
{(const void*)w10766, "alpslittles.js:36 wineyard"},
{(const void*)w10853, "nevadaview.js:27 low3"},
{(const void*)w10889, "nevadaview.js:163 diner"},
{(const void*)w10909, "nevadaview.js:217 function"},
{(const void*)w11245, "nevadasights.js:141 hillletter"},
{(const void*)w11287, "nevadalittles.js:21 table5"},
{(const void*)w11382, "nevadalittles.js:138 function"},
{(const void*)w11435, "nevadacity.js:14 ring"},
{(const void*)w11451, "nevadacity.js:56 canalpalace"},
{(const void*)w11452, "nevadacity.js:58 function"},
{(const void*)f11454, "nevadacity.js:65 at15"},
{(const void*)w11492, "nevada.js:7 plain2"},
{(const void*)w11496, "nevada.js:32 species"},
{(const void*)w11555, "africaplants.js:32 gum"},
{(const void*)w11585, "africalittles.js:15 shirtOf"},
{(const void*)f11637, "africalittles.js:56 on13"},
{(const void*)w11694, "africaview.js:12 rocks2"},
{(const void*)w11744, "africaview.js:58 function"},
{(const void*)w11786, "africaview.js:163 function"},
{(const void*)w11899, "asiaview.js:17 text"},
{(const void*)w11911, "asiaview.js:33 many3"},
{(const void*)w12018, "asiaview.js:308 scoot"},
{(const void*)w12057, "asiaview.js:372 barber"},
{(const void*)w12233, "africaplaces.js:138 function"},
{(const void*)w12300, "africaplaces.js:217 carpets"},
{(const void*)w12305, "africaplaces.js:225 griot"},
{(const void*)w12355, "africa.js:86 species"},
{(const void*)w12409, "asiabazaar.js:28 function"},
{(const void*)w12421, "asiabazaar.js:40 room3"},
{(const void*)w12510, "floridaview.js:12 begin"},
{(const void*)w12580, "floridaview.js:176 biglobster"},
{(const void*)w12590, "floridaview.js:185 function"},
{(const void*)w12749, "floridaplaces.js:158 function"},
{(const void*)w12823, "floridaplaces.js:231 function"},
{(const void*)w12865, "floridaplaces.js:278 carriage"},
{(const void*)w12974, "florida.js:109 function"},
{(const void*)w12979, "florida.js:154 function"},
{(const void*)w13041, "moonstamp.js:33 kept"},
{(const void*)w13108, "moontown.js:51 bed"},
{(const void*)w13208, "mooncity.js:89 FOUNTAIN"},
{(const void*)w13212, "mooncity.js:123 more"},
{(const void*)w13251, "moonsky.js:38 round7"},
{(const void*)w13473, "japankit.js:16 susuki"},
{(const void*)w13497, "japankit.js:55 function"},
{(const void*)w13590, "japantokyo.js:156 function"},
{(const void*)w13751, "japanlittles.js:58 stonelantern"},
{(const void*)w13787, "japanlittles.js:90 yukatas"},
{(const void*)w13812, "japanlittles.js:116 fireworks"},
{(const void*)w13896, "japan.js:21 knolls2"},
{(const void*)w13994, "stamps.js:75 function"},
{(const void*)w14052, "roofs.js:20 function"},
{(const void*)w14099, "roofs.js:116 family"},
{(const void*)w14152, "rails.js:74 function"},
{(const void*)w14210, "sites.js:58 chair"},
{(const void*)w14223, "sites.js:71 function"},
{(const void*)w14248, "sites.js:113 sheet"},
{(const void*)w14250, "sites.js:115 container"},
{(const void*)w14378, "backs.js:7 florida"},
{(const void*)f14401, "close.js:19 P15"},
{(const void*)w14465, "moon.js:67 field"},
{(const void*)w14466, "moon.js:67 RING"},
{(const void*)w14476, "moon.js:74 function"},
{(const void*)w14583, "moon.js:155 function"},
{(const void*)w14691, "moon.js:240 function"},
{(const void*)w14694, "moon.js:244 u"},
{(const void*)w14829, "skyline.js:8 florida"},
{(const void*)w14997, "scene.js:220 function"},
{(const void*)w15149, "scene.js:395 drape"},
{(const void*)w15184, "scene.js:448 function"},
{(const void*)w15212, "sky.js:54 drive"},
{(const void*)w15241, "pen.js:30 function"},
{(const void*)w15357, "traffic.js:181 nose"},
{(const void*)w15449, "traffic.js:347 LOG"},
{(const void*)w15459, "traffic.js:362 back"},
{(const void*)w15530, "traffic.js:491 over"},
{(const void*)w15540, "traffic.js:504 nose"},
{(const void*)w15603, "traffic.js:620 back"},
{(const void*)w15694, "eight.js:286 draw"},
{(const void*)w15700, "eight.js:362 function"},
{(const void*)w15766, "young.js:32 function"},
{(const void*)w15783, "young.js:163 front"},
{(const void*)w15796, "young.js:322 draw"},
{(const void*)w15799, "young.js:361 bonnet"},
{(const void*)w15833, "young.js:649 rear"},
{(const void*)w15851, "street.js:5 function"},
{(const void*)f15867, "street.js:97 v"},
{(const void*)w15883, "street.js:257 draw"},
{(const void*)f15885, "street.js:277 f3"},
{(const void*)w15942, "icons.js:56 rear"},
{(const void*)w16063, "cars2.js:38 front"},
{(const void*)w16164, "hoods.js:54 draw"},
{(const void*)w16208, "hoods.js:108 draw"},
{(const void*)w16326, "mirror.js:32 function"},
{(const void*)w16357, "herd.js:23 function"},
{(const void*)w16383, "moonview.js:47 stamp"},
{(const void*)w16475, "others.js:44 function"},
{(const void*)w16485, "others.js:57 solids"},
{(const void*)w16541, "view.js:13 behind_"},
{(const void*)w16592, "view.js:78 function"},
{(const void*)w16619, "view.js:141 roofed_"},
{(const void*)w16706, "young.js:63 door"},
{(const void*)w16716, "street.js:47 door"},
{(const void*)w16758, "cars3.js:8 door"},
{(const void*)w16780, "cab.js:6 sheet6"},
{(const void*)w16784, "cab.js:9 upright3"},
{(const void*)w16816, "cab.js:57 wheelAt"},
{(const void*)w17249, "garage.js:37 f3"},
{(const void*)w17259, "garage.js:47 function"},
{(const void*)w17349, "crowd.js:217 function"},
{(const void*)w17387, "crowd.js:270 function"},
{(const void*)w17545, "surroundlife.js:149 function"},
{(const void*)w17558, "surroundlife.js:163 function"},
{(const void*)w17562, "surroundlife.js:167 function"},
{(const void*)w17633, "surroundlife.js:212 function"},
{(const void*)w17643, "surround.js:42 function"},
{(const void*)w17812, "surround.js:222 function"},
{(const void*)w17825, "surround.js:241 function"},
{(const void*)w17999, "announcer.js:23 recall"},
{(const void*)w18064, "announcer.js:86 busy"},
{(const void*)w18068, "announcer.js:91 function"},
{(const void*)w18129, "stage.js:60 function"},
{(const void*)w18148, "stage.js:107 function"},
{(const void*)w18226, "venue.js:87 onto"},
{(const void*)w18328, "echo.js:8 deep3"},
{(const void*)w18338, "roadaid.js:56 clear"},
{(const void*)w18406, "tour.js:105 step"},
{(const void*)f18428, "tour.js:180 side7"},
{(const void*)f18496, "jpg.js:13 u16"},
{(const void*)f18558, "hello.js:73 Y"},
{(const void*)w18682, "story.js:127 only"},
{(const void*)w18748, "story.js:252 only"},
{(const void*)w18764, "story.js:275 only"},
{(const void*)w18828, "story.js:376 with"},
{(const void*)w19074, "career.js:416 useLands"},
{(const void*)w19104, "career.js:488 text"},
{(const void*)w19118, "career.js:492 title"},
{(const void*)w19149, "career.js:501 ok"},
{(const void*)w19305, "career.js:705 partsText"},
{(const void*)w19404, "career.js:1007 season"},
{(const void*)w19418, "career.js:1009 function"},
{(const void*)w19424, "career.js:1012 function"},
{(const void*)w19466, "career.js:1043 function"},
{(const void*)w19479, "career.js:1047 function"},
{(const void*)w19526, "careerrun.js:48 asks"},
{(const void*)w19686, "shopway.js:18 function"},
{(const void*)w19785, "shopollie.js:100 function"},
{(const void*)w19793, "shopollie.js:103 function"},
{(const void*)w19839, "shopollie.js:150 hauled"},
{(const void*)w19883, "shopollie.js:187 function"},
{(const void*)w19900, "shophome.js:1 HIGH"},
{(const void*)w19956, "shopdrive.js:61 function"},
{(const void*)w19967, "shopdrive.js:66 function"},
{(const void*)w20046, "shophome.js:96 function"},
{(const void*)w20110, "shophome.js:146 function"},
{(const void*)w20139, "shopshed.js:52 function"},
{(const void*)w20416, "shoplife.js:70 function"},
{(const void*)w20437, "shopvoice.js:68 function"},
{(const void*)w20501, "shop.js:30 function"},
{(const void*)w20593, "shop.js:116 function"},
{(const void*)w20632, "shopview.js:43 swap"},
{(const void*)w20650, "shopdeal.js:38 card2"},
{(const void*)w20665, "shopdeal.js:50 function"},
{(const void*)w20667, "shopdeal.js:54 function"},
{(const void*)w20676, "shopdeal.js:58 look5"},
{(const void*)w20822, "firstplaces.js:117 sign"},
{(const void*)w20852, "firstplaces.js:162 function"},
{(const void*)w20901, "firstevening.js:94 prepare"},
{(const void*)w20976, "tin.js:12 function"},
{(const void*)w20978, "tin.js:14 heapOf"},
{(const void*)f21054, "lastweek.js:48 j"},
{(const void*)w21149, "weekcard.js:100 heardshop"},
{(const void*)w21298, "weekcard.js:197 shows3"},
{(const void*)w21331, "storyart.js:28 eye3"},
{(const void*)w21343, "storyart.js:37 bunting"},
{(const void*)w21389, "storyart.js:79 over"},
{(const void*)w21570, "storyart.js:179 tapehands"},
{(const void*)w21677, "storyart.js:214 live"},
{(const void*)w21744, "storyart.js:263 function"},
{(const void*)w21833, "careerview.js:112 function"},
{(const void*)w21930, "careerview.js:228 box10"},
{(const void*)w22031, "main.js:89 racing"},
{(const void*)w22100, "main.js:263 takes2"},
{(const void*)w22150, "main.js:296 auto2"},
{(const void*)w22273, "main.js:403 race"},
{(const void*)w22484, "main.js:552 function"},
{(const void*)w22522, "main.js:711 chips"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
