#include "game.hpp"
// function 9167
Value w24(const Call& c) { (void)c;   Box* y02_8647 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8679 = element(t386, 0.0); Value y_8680 = element(t386, 1.0); 
return listed({Value((num(x_8679) * 0.8)), ({ Value t387 = y02_8647->v; add(t387, Value(((num(y_8680) - num(y02_8647->v)) * 0.72))); })});
}
// M7 19919
Value f209(Value q2_10129, Value J4_10119, double ca_10123, double sa_10124) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10119, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10129, 0.0)) * ca_10123))); }); (num(t2897) - (num(element(q2_10129, 1.0)) * sa_10124)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10119, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10129, 0.0)) * sa_10124))); }); add(t2899, Value((num(element(q2_10129, 1.0)) * ca_10123))); }), ({ Value t2900 = element(get(J4_10119, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10129, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10119 = c.fn->held_()[0]; const double ca_10123 = num(c.fn->held_()[1]); const double sa_10124 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10119, ca_10123, sa_10124)); }
// dimBox 39692
Value w491(const Call& c) { (void)c;   Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11945 = c[0]; Value b_11946 = c[1]; Value w_11947 = c[2]; Value h4_11948 = c[3]; Value t6792 = c[4]; if (t6792.undef()) t6792 = Value(0.2); Value q2_11949 = t6792; 
(void)({ const Value t6793 = P15_11900->v; ({ const Value t6794[] = {listed({listed({a2_11945, b_11946}), listed({add(a2_11945, w_11947), b_11946}), listed({add(a2_11945, w_11947), add(b_11946, h4_11948)}), listed({a2_11945, add(b_11946, h4_11948)})}), q2_11949}; invoke(t6793, NM(215), SITE(4249), t6794, uint32_t(2)); }); });
return undefined;
}
// Y 42683
double f586(Value b_12835, Value y_12800, Value m3_12801) { 
return (num(y_12800) - (num(b_12835) * num(m3_12801)));
}
// P15 43449
Value f595(double t_12914, Value X_12897, double d_12900, double W9_12902, Value m3_12896, Value y_12898, double H7_12903) { 
return listed({add(X_12897, Value((((d_12900 * W9_12902) * t_12914) * num(m3_12896)))), Value((num(y_12898) - ((9.0 + (H7_12903 * Jpow(t_12914, 1.15))) * num(m3_12896))))});
}
// Yb 46323
double f628(Value b_13180, Value y_13152, Value m3_13153) { 
return (num(y_13152) - (num(b_13180) * num(m3_13153)));
}
Value w628(const Call& c) { (void)c; const Value y_13152 = c.fn->held_()[0]; const Value m3_13153 = c.fn->held_()[1]; return Value(f628(c[0], y_13152, m3_13153)); }
// plain12 48698
Value f683(Value x2_13614, double m3_13519, Value X_13517, Value E2_13525, Value H7_13523, Value G22_13524) { Globals& G = *now_; 
double a2_13615 = 0.0; double b_13616 = m3_13519;
while ((({ double t10468 = b_13616; (t10468 - a2_13615); }) > 1.0)) {
{
double q2_13622 = double(i32(({ double t10469 = a2_13615; (t10469 + b_13616); })) >> (u32(1.0) & 31));
if (less(element(X_13517, q2_13622), x2_13614, 2)) {
(void)(a2_13615 = q2_13622);
} else {
(void)(b_13616 = q2_13622);
}
}
}
double i_13617 = (truthy(({ const Value t10473 = element(E2_13525, a2_13615); !truthy(t10473) ? t10473 : Value(less(x2_13614, ({ Value t10472 = element(X_13517, a2_13615); add(t10472, element(E2_13525, a2_13615)); }), 0)); })) ? a2_13615 : (truthy(({ const Value t10471 = element(E2_13525, b_13616); !truthy(t10471) ? t10471 : Value(less(x2_13614, Value(({ Value t10470 = element(X_13517, b_13616); (num(t10470) - num(element(E2_13525, b_13616))); })), 1)); })) ? b_13616 : (-1.0)));
if ((i_13617 < 0.0)) {
return listed({({ Value t10475 = element(H7_13523, a2_13615); add(t10475, Value(({ Value t10474 = element(G22_13524, a2_13615); (num(t10474) * (num(x2_13614) - num(element(X_13517, a2_13615)))); }))); }), element(G22_13524, a2_13615), Value(0.0)});
}
Value e_13618 = element(E2_13525, i_13617); Value t_13619 = ({ const Value t10476[] = {Value(({ Value t10477 = add(Value((num(x2_13614) - num(element(X_13517, i_13617)))), e_13618); (num(t10477) / (2.0 * num(e_13618))); }))}; call(G.clamp4_264, undefined, t10476, uint32_t(1)); }); Value g0_13620 = element(G22_13524, (i_13617 - 1.0)); double dg_13621 = (num(element(G22_13524, i_13617)) - num(g0_13620));
return listed({Value(({ double t10482 = ({ double t10479 = ({ Value t10478 = element(H7_13523, i_13617); (num(t10478) - (num(g0_13620) * num(e_13618))); }); (t10479 + (((num(g0_13620) * 2.0) * num(e_13618)) * num(t_13619))); }); (t10482 + ({ double t10481 = ((dg_13621 * 2.0) * num(e_13618)); (t10481 * num(({ const Value t10480[] = {t_13619}; call(G.area2_1464, undefined, t10480, uint32_t(1)); }))); })); })), add(g0_13620, Value((dg_13621 * num(({ const Value t10483[] = {t_13619}; call(G.S2_266, undefined, t10483, uint32_t(1)); }))))), Value(({ double t10485 = ({ double t10484 = ((dg_13621 * 6.0) * num(t_13619)); (t10484 * (1.0 - num(t_13619))); }); (t10485 / (2.0 * num(e_13618))); }))});
}
// function 48793
Value w690(const Call& c) { (void)c;   const Value r4_13501 = c.fn->held_()[0]; const Value L5_13503 = c.fn->held_()[1];  Value __13682 = c[0]; Value i_13683 = c[1]; Value l_13684 = c[2]; 
return Value((({ Value t10530 = ({ Value t10529 = add(i_13683, Value(0.5)); add(t10529, ({ const Value t10527 = r4_13501; ({ const Value t10528[] = {Value((-0.14)), Value(0.14)}; invoke(t10527, NM(664), SITE(6519), t10528, uint32_t(2)); }); })); }); (num(t10530) / num(lengthOf(l_13684, SITE(6520)))); }) * num(L5_13503)));
}
// function 48862
Value w712(const Call& c) { (void)c;   const Value seen4_13552 = c.fn->held_()[0];  Value q2_13746 = c[0]; 
return ({ const Value t10611 = seen4_13552; ({ const Value t10612[] = {element(q2_13746, 0.0)}; invoke(t10611, NM(84), SITE(6580), t10612, uint32_t(1)); }); });
}
// cut3 48934
Value f721(Value a2_13773, Value b_13774, double v_13775, Value zones_13559) { 
return ({ const Value t10624 = zones_13559; ({ const Value t10625[] = {listed({a2_13773, Value(v_13775), b_13774})}; invoke(t10624, NM(2), SITE(6590), t10625, uint32_t(1)); }); });
}
// function 50991
Value w881(const Call& c) { (void)c;     Value a2_14683 = c[0]; Value e_14684 = c[1]; 
return add(a2_14683, element(e_14684, 1.0));
}
// phone 57394
Value w984(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t13970 = (num(x_15335) - 0.02); double t13971 = (num(y_15336) - 0.01); f963(Value(t13970), Value(t13971), 0.045, 0.1, ({ const Value t13969[] = {TX(818)}; call(tint4_15327, undefined, t13969, uint32_t(1)); }), undefined, area6_15330); });
}
// jerry 57671
Value w1058(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value tint4_15327 = c.fn->held_()[1]; const Value area6_15330 = c.fn->held_()[2];   
(void)({ double t14304 = (num(element(S44_15332, 0.0)) - 0.16); Value t14305 = add(element(S44_15332, 1.0), Value(0.33)); f963(Value(t14304), t14305, 0.36, 0.36, ({ const Value t14303[] = {TX(895)}; call(tint4_15327, undefined, t14303, uint32_t(1)); }), undefined, area6_15330); });
return undefined;
}
// leg3 58012
Value f1064(Value l_15543, Box* c2_15416) { 
(void)({ Value t14747 = c2_15416->v; Value t14748 = get(l_15543, NM(124), SITE(9391)); f1060(t14747, t14748, get(l_15543, NM(4), SITE(9392))); });
return undefined;
}
Value w1064(const Call& c) { (void)c; Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1064(c[0], c2_15416)); }
// necks 58442
Value f1088(Box* c2_15416, Value nc_15505, Value N8_15483, Value W9_15477, Value C7_15478, Value q2_15422, bool young2_15427, Value eat_15455, Value R6_15471, Value crest3_15485) { 
(void)({ const Value t15249 = c2_15416->v; invoke(t15249, NM(119), SITE(9706), nullptr, uint32_t(0)); });
(void)f1065(N8_15483, W9_15477, C7_15478, q2_15422, young2_15427, eat_15455, R6_15471, crest3_15485, c2_15416);
(void)({ const Value t15250 = nc_15505; set(c2_15416->v, NM(27), t15250, SITE(9707)); t15250; });
(void)({ const Value t15251 = c2_15416->v; invoke(t15251, NM(204), SITE(9708), nullptr, uint32_t(0)); });
return undefined;
}
// at19 58566
Value f1094(double t_15710, Value crest3_15485) { 
double u_15711 = (1.0 - t_15710);
return listed({Value(({ double t15345 = ({ double t15344 = ((u_15711 * u_15711) * num(element(crest3_15485, 0.0))); (t15344 + (((2.0 * u_15711) * t_15710) * num(element(crest3_15485, 2.0)))); }); (t15345 + ((t_15710 * t_15710) * num(element(crest3_15485, 4.0)))); })), Value(({ double t15347 = ({ double t15346 = ((u_15711 * u_15711) * num(element(crest3_15485, 1.0))); (t15346 + (((2.0 * u_15711) * t_15710) * num(element(crest3_15485, 3.0)))); }); (t15347 + ((t_15710 * t_15710) * num(element(crest3_15485, 5.0)))); }))});
}
// run9 62463
Value f1226(Value z_16823, double al_16824, double w_16825, Value c2_16793, double n3_16807, Value XS_16806, Value PX_16798, Value PY_16799, Value world_16794, Value css12_16795, Value mark3_16812) { 
(void)({ const Value t19064 = c2_16793; invoke(t19064, NM(119), SITE(12101), nullptr, uint32_t(0)); });
{ double q2_16826 = 0.0;
for (; (q2_16826 <= n3_16807); (q2_16826 = (q2_16826 + 1.0))) {
{
Value X_16827 = element(XS_16806, q2_16826); Value Z7_16828 = ({ const Value t19066[] = {X_16827}; call(z_16823, undefined, t19066, uint32_t(1)); });
(void)({ const Value t19067 = c2_16793; const Value t19068 = element(t19067, (truthy(q2_16826) ? TX(257) : TX(258))); ({ const Value t19069[] = {({ const Value t19070[] = {X_16827, Z7_16828}; call(PX_16798, undefined, t19070, uint32_t(2)); }), ({ const Value t19071[] = {({ const Value t19072 = world_16794; ({ const Value t19073[] = {X_16827}; invoke(t19072, NM(42), SITE(12102), t19073, uint32_t(1)); }); }), Z7_16828}; call(PY_16799, undefined, t19071, uint32_t(2)); })}; call(t19068, t19067, t19069, uint32_t(2)); }); });
}
} }
(void)({ const Value t19075 = ({ const Value t19074[] = {mark3_16812, Value(al_16824)}; call(css12_16795, undefined, t19074, uint32_t(2)); }); set(c2_16793, NM(289), t19075, SITE(12103)); t19075; });
(void)({ const double t19076 = w_16825; set(c2_16793, NM(290), Value(t19076), SITE(12104)); t19076; });
(void)({ const Value t19077 = c2_16793; invoke(t19077, NM(291), SITE(12105), nullptr, uint32_t(0)); });
return undefined;
}
// P15 63202
Value f1264(Value X2_17034, double h4_17035, Value zz_17036, Value K2_17013, Value i_17014) { 
return listed({({ const Value t19501 = K2_17013; ({ const Value t19502[] = {add(get(i_17014, NM(103), SITE(12401)), X2_17034), zz_17036}; invoke(t19501, NM(592), SITE(12402), t19502, uint32_t(2)); }); }), ({ const Value t19503 = K2_17013; ({ const Value t19504[] = {add(({ const Value t19505 = get(K2_17013, NM(500), SITE(12403)); ({ const Value t19506[] = {add(get(i_17014, NM(103), SITE(12404)), X2_17034)}; invoke(t19505, NM(42), SITE(12405), t19506, uint32_t(1)); }); }), Value(h4_17035)), zz_17036}; invoke(t19503, NM(593), SITE(12406), t19504, uint32_t(2)); }); })});
}
// function 63368
Value w1293(const Call& c) { (void)c;   const Value look7_17107 = c.fn->held_()[0]; const Value P15_17108 = c.fn->held_()[1]; const Value r4_17109 = c.fn->held_()[2];  Value K3_17156 = c[0]; Value B14_17157 = c[1]; 
return f1318(K3_17156, B14_17157, look7_17107, P15_17108, r4_17109);
}
// playground 63555
Value f1320(Value K2_17292, Value B14_17293, Value P15_17294, Value r4_17295) { Globals& G = *now_; 
Value wood5_17296 = ({ const Value t20054[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_17294, undefined, t20054, uint32_t(1)); }); Value red_17297 = ({ const Value t20055[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_17294, undefined, t20055, uint32_t(1)); }); double a2_17298 = ({ double t20062 = std::sin((num(get(K2_17292, NM(502), SITE(12761))) * 1.9)); (t20062 * num(({ const Value t20056[] = {Value((num(({ const Value t20061 = ({ const Value t20060 = ({ Value t20058; t20058 = ({ const Value t20059 = get(get(K2_17292, NM(501), SITE(12762)), NM(578), SITE(12763)); if (t20059.none()) goto L20057; get(t20059, NM(1110), SITE(12764)); }); L20057: t20058; }); !t20060.none() ? t20060 : get(get(K2_17292, NM(501), SITE(12765)), NM(578), SITE(12766)); }); !t20061.none() ? t20061 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_264, undefined, t20056, uint32_t(3)); }))); });
(void)({ const Value t20063 = B14_17293; ({ const Value t20064[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B14_17293, NM(302), SITE(12767)))))), Value(1.0), wood5_17296}; invoke(t20063, NM(210), SITE(12768), t20064, uint32_t(4)); }); });
for (Walk t20065(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t20065.next();) { const Value t20066 = listOf(t20065.now()); Value x_17299 = element(t20066, 0.0); Value k_17300 = element(t20066, 1.0);
{
Value X_17301 = add(x_17299, Value((1.7 * std::sin((a2_17298 * num(k_17300)))))); double Y_17302 = (2.2 - (1.7 * std::cos((a2_17298 * num(k_17300)))));
(void)({ const Value t20067 = B14_17293; ({ const Value t20068[] = {listed({listed({listed({Value((num(x_17299) - 0.14)), Value(2.2)}), listed({Value((num(X_17301) - 0.14)), Value(Y_17302)})}), listed({listed({add(x_17299, Value(0.14)), Value(2.2)}), listed({add(X_17301, Value(0.14)), Value(Y_17302)})})}), Value(1.0), Value(0.8)}; invoke(t20067, NM(210), SITE(12769), t20068, uint32_t(3)); }); });
(void)({ const Value t20069 = B14_17293; ({ const Value t20070[] = {Value((num(X_17301) - 0.22)), Value((Y_17302 - 0.04)), Value(0.44), Value(0.07), red_17297}; invoke(t20069, NM(120), SITE(12770), t20070, uint32_t(5)); }); });
}
}
(void)({ const Value t20071 = B14_17293; ({ const Value t20072[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood5_17296, Value(false)}; invoke(t20071, NM(120), SITE(12771), t20072, uint32_t(6)); }); });
(void)({ const Value t20073 = B14_17293; ({ const Value t20074[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood5_17296, Value(false)}; invoke(t20073, NM(120), SITE(12772), t20074, uint32_t(6)); }); });
(void)({ const Value t20075 = B14_17293; ({ const Value t20076[] = {({ const Value t20077 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t20078[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20077, NM(16), SITE(12773), t20078, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t20075, NM(210), SITE(12774), t20076, uint32_t(3)); }); });
(void)({ const Value t20079 = B14_17293; ({ const Value t20080[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_17297}; invoke(t20079, NM(581), SITE(12775), t20080, uint32_t(2)); }); });
(void)({ r4_17295; undefined; });
return undefined;
}
// function 64814
static Sleeper g1497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17326 = c.fn->held_()[0]; Value S44_17690 = c[0]; 
Value a2_17691 = ({ const Value t22467 = S44_17690; ({ const Value t22468[] = {({ const Value t22469 = S44_17690; ({ const Value t22470[] = {TX(1126), ({ Obj* t22471 = object(2); copyInto(t22471, CREW_17326); t22471->put(NM(890), ({ 0.0; undefined; })); Value{t22471}; })}; invoke(t22469, NM(425), SITE(14300), t22470, uint32_t(2)); }); }), TX(78)}; invoke(t22467, NM(1129), SITE(14301), t22468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22472 = a2_17691; ({ const Value t22473[] = {get(S44_17690, NM(7), SITE(14302)), get(S44_17690, NM(493), SITE(14303)), made(SHAPE(281), {Value(true)})}; invoke(t22472, NM(1127), SITE(14304), t22473, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22474 = a2_17691; ({ const Value t22475[] = {TX(1364), Value(1.7)}; invoke(t22474, NM(1131), SITE(14305), t22475, uint32_t(2)); }); })});
(void)({ const Value t22476 = S44_17690; ({ const Value t22477[] = {TX(1153), Value((-24.0)), a2_17691, Value(0.6)}; invoke(t22476, NM(1113), SITE(14306), t22477, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22478 = a2_17691; ({ const Value t22479[] = {TX(1138), ({ const Value t22480 = S44_17690; ({ const Value t22481[] = {Value(5.0), Value(8.0)}; invoke(t22480, NM(126), SITE(14307), t22481, uint32_t(2)); }); }), made(SHAPE(181), {TX(1227)})}; invoke(t22478, NM(1131), SITE(14308), t22479, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22482 = a2_17691; ({ const Value t22483[] = {TX(925), Value(1.6)}; invoke(t22482, NM(1131), SITE(14309), t22483, uint32_t(2)); }); })});
if (truthy(({ const Value t22484 = S44_17690; ({ const Value t22485[] = {Value(0.5)}; invoke(t22484, NM(124), SITE(14310), t22485, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22486 = a2_17691; ({ const Value t22487[] = {TX(1375), Value(3.0), made(SHAPE(181), {TX(1139)})}; invoke(t22486, NM(1131), SITE(14311), t22487, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22488 = a2_17691; ({ const Value t22489[] = {TX(1364), Value(1.7)}; invoke(t22488, NM(1131), SITE(14312), t22489, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22490 = a2_17691; ({ const Value t22491[] = {TX(1364), Value(1.7)}; invoke(t22490, NM(1131), SITE(14313), t22491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22492 = a2_17691; ({ const Value t22493[] = {TX(78), made(SHAPE(281), {Value(true)})}; invoke(t22492, NM(143), SITE(14314), t22493, uint32_t(2)); }); })});
co_return undefined;
}
Value w1497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65416
Value w1578(const Call& c) { (void)c;     Value r4_17878 = c[0]; 
return Value(({ const double t23877 = 0.0; set(r4_17878, NM(990), Value(t23877), SITE(15215)); t23877; }));
}
// function 67180
Value w1772(const Call& c) { (void)c;     Value a2_18393 = c[0]; Value i_18394 = c[1]; 
return Value(({ const double t27482 = (truthy(i_18394) ? (-1.0) : 1.0); set(a2_18393, NM(370), Value(t27482), SITE(17605)); t27482; }));
}
// function 67281
Value w1795(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18442 = c[0]; 
return ({ const Value t27790 = a2_18442; ({ const Value t27791[] = {Value((-1.0)), G.slow2_2145}; invoke(t27790, NM(143), SITE(17789), t27791, uint32_t(2)); }); });
}
// pee 67427
static Sleeper g1802(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18472 = c[0]; Value d_18473 = c[1]; Value t28001 = c[2]; if (t28001.undef()) t28001 = ({ const Value t28002 = S44_18472; ({ const Value t28003[] = {Value(0.4)}; invoke(t28002, NM(124), SITE(17939), t28003, uint32_t(1)); }); }); Value girl_18474 = t28001; 
(void)({ const bool t28004 = true; set(d_18473, NM(1132), Value(t28004), SITE(17940)); t28004; });
if (truthy(girl_18474)) {
(void)({ const double t28005 = 0.8; set(d_18473, NM(991), Value(t28005), SITE(17941)); t28005; });
} else {
(void)({ const bool t28006 = true; set(d_18473, NM(1178), Value(t28006), SITE(17942)); t28006; });
}
(void)({ const Value t28007 = S44_18472; ({ const Value t28008[] = {TX(1657), Value((-30.0)), d_18473, Value(0.4)}; invoke(t28007, NM(1113), SITE(17943), t28008, uint32_t(4)); }); });
Value secs2_18475 = ({ const Value t28009 = S44_18472; ({ const Value t28010[] = {Value(2.2), Value(5.0)}; invoke(t28009, NM(126), SITE(17944), t28010, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28011 = S44_18472; ({ const Value t28012[] = {Value((num(secs2_18475) * 0.4))}; invoke(t28011, NM(1069), SITE(17945), t28012, uint32_t(1)); }); })});
(void)({ const Value t28013 = S44_18472; ({ const Value t28014[] = {TX(1449), Value(({ Value t28015 = get(d_18473, NM(7), SITE(17946)); (num(t28015) - (num(get(d_18473, NM(370), SITE(17947))) * 0.3)); })), add(get(d_18473, NM(493), SITE(17948)), Value(0.05)), Value(90.0), made(SHAPE(286), {({ const Value t28016 = S44_18472; ({ const Value t28017[] = {Value(0.18), Value(0.4)}; invoke(t28016, NM(126), SITE(17949), t28017, uint32_t(2)); }); })})}; invoke(t28013, NM(1140), SITE(17950), t28014, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28018 = S44_18472; ({ const Value t28019[] = {Value((num(secs2_18475) * 0.6))}; invoke(t28018, NM(1069), SITE(17951), t28019, uint32_t(1)); }); })});
(void)({ const double t28020 = 0.0; set(d_18473, NM(991), Value(t28020), SITE(17952)); t28020; });
(void)({ const bool t28021 = false; set(d_18473, NM(1178), Value(t28021), SITE(17953)); t28021; });
(void)({ const bool t28022 = false; set(d_18473, NM(1132), Value(t28022), SITE(17954)); t28022; });
co_return undefined;
}
Value w1802(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1802(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68886
static Sleeper g1840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18629 = c[0]; 
Value l_18630 = ({ const Value t28901[] = {S44_18629, listed({TX(1119), TX(1342), TX(1126)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_2164, undefined, t28901, uint32_t(5)); });
(void)(co_await Each{({ const Value t28902 = S44_18629; ({ Arr* t28903 = array(1); spread(t28903, ({ const Value t28904 = l_18630; ({ const Value t28905[] = {Value(function(w1841, "", 2, {S44_18629}, 2))}; invoke(t28904, NM(16), SITE(18525), t28905, uint32_t(1)); }); })); const Value t28903r = invoke(t28902, NM(292), SITE(18526), t28903->a, uint32_t(t28903->n)); keep(t28903); t28903r; }); })});
(void)(co_await Each{({ const Value t28906 = element(l_18630, 0.0); ({ const Value t28907[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28906, NM(1131), SITE(18527), t28907, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28908 = S44_18629; ({ Arr* t28909 = array(1); spread(t28909, ({ const Value t28910 = l_18630; ({ const Value t28911[] = {Value(function(w1842, "", 1, {}, 2))}; invoke(t28910, NM(16), SITE(18528), t28911, uint32_t(1)); }); })); const Value t28909r = invoke(t28908, NM(292), SITE(18529), t28909->a, uint32_t(t28909->n)); keep(t28909); t28909r; }); })});
(void)(co_await Each{({ const Value t28912 = S44_18629; ({ const Value t28913[] = {({ const Value t28914 = element(l_18630, 0.0); ({ const Value t28915[] = {TX(925), Value(3.0)}; invoke(t28914, NM(1131), SITE(18530), t28915, uint32_t(2)); }); }), ({ const Value t28916 = element(l_18630, 1.0); ({ const Value t28917[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t28916, NM(1131), SITE(18531), t28917, uint32_t(3)); }); }), ({ const Value t28918 = element(l_18630, 2.0); ({ const Value t28919[] = {TX(1237), Value(3.0)}; invoke(t28918, NM(1131), SITE(18532), t28919, uint32_t(2)); }); })}; invoke(t28912, NM(292), SITE(18533), t28913, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28920 = S44_18629; ({ Arr* t28921 = array(1); spread(t28921, ({ const Value t28922 = l_18630; ({ const Value t28923[] = {Value(function(w1843, "", 1, {}, 2))}; invoke(t28922, NM(16), SITE(18534), t28923, uint32_t(1)); }); })); const Value t28921r = invoke(t28920, NM(292), SITE(18535), t28921->a, uint32_t(t28921->n)); keep(t28921); t28921r; }); })});
(void)(co_await Each{({ const Value t28924[] = {S44_18629, element(l_18630, 0.0), element(l_18630, 1.0), Value(9.0)}; call(G.chat_7505, undefined, t28924, uint32_t(4)); })});
(void)(co_await Each{({ const Value t28925 = S44_18629; ({ Arr* t28926 = array(1); spread(t28926, ({ const Value t28927 = l_18630; ({ const Value t28928[] = {Value(function(w1844, "", 1, {}, 2))}; invoke(t28927, NM(16), SITE(18536), t28928, uint32_t(1)); }); })); const Value t28926r = invoke(t28925, NM(292), SITE(18537), t28926->a, uint32_t(t28926->n)); keep(t28926); t28926r; }); })});
co_return undefined;
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 79001
Value w2080(const Call& c) { (void)c;   const double X_20630 = num(c.fn->held_()[0]);  const Value t33538 = listOf(c[0]); Value d_20637 = element(t33538, 0.0); Value v_20638 = element(t33538, 1.0); 
return listed({add(Value(X_20630), d_20637), v_20638});
}
// function 79131
Value w2091(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20560 = c.fn->held_()[0]; const Value c2_20539 = c.fn->held_()[1]; const Value m3_20550 = c.fn->held_()[2]; const Value PX_20543 = c.fn->held_()[3]; const Value z_20549 = c.fn->held_()[4]; const Value PY_20544 = c.fn->held_()[5]; const Value world_20545 = c.fn->held_()[6];  Value X_20736 = c[0]; Value t_20737 = c[1]; Value i_20738 = c[2]; 
double v_20739 = ({ double t33613 = (num(t_20737) - 0.8); (t33613 * Jpow(num(({ const Value t33612[] = {sd_20560, Value(1062.0), i_20738}; call(G.hash_268, undefined, t33612, uint32_t(3)); })), 1.6)); }); double r4_20740 = (0.14 + (0.26 * num(({ const Value t33614[] = {sd_20560, Value(1063.0), i_20738}; call(G.hash_268, undefined, t33614, uint32_t(3)); })))); const Value t33615 = listOf(f2083(X_20736, Value(v_20739), PX_20543, z_20549, m3_20550, PY_20544, world_20545)); Value x_20741 = element(t33615, 0.0); Value y_20742 = element(t33615, 1.0);
{ double e_20743 = (-2.0);
for (; (e_20743 <= 2.0); (e_20743 = (e_20743 + 1.0))) {
{
(void)({ const Value t33617 = c2_20539; ({ const Value t33618[] = {add(x_20741, Value(((((e_20743 * 0.35) - 0.1) * r4_20740) * num(m3_20550)))), y_20742}; invoke(t33617, NM(326), SITE(21572), t33618, uint32_t(2)); }); });
(void)({ const Value t33619 = c2_20539; ({ const Value t33620[] = {add(x_20741, Value((((e_20743 * 0.62) * r4_20740) * num(m3_20550)))), Value((num(y_20742) - (((1.1 - ({ double t33621 = (0.16 * e_20743); (t33621 * e_20743); })) * r4_20740) * num(m3_20550))))}; invoke(t33619, NM(276), SITE(21573), t33620, uint32_t(2)); }); });
(void)({ const Value t33622 = c2_20539; ({ const Value t33623[] = {add(x_20741, Value(((((e_20743 * 0.35) + 0.1) * r4_20740) * num(m3_20550)))), y_20742}; invoke(t33622, NM(276), SITE(21574), t33623, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 79788
Value w2129(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_20927 = c.fn->held_()[0]; const Value world_20932 = c.fn->held_()[1]; const Value open11_20970 = c.fn->held_()[2]; const Value wet7_20944 = c.fn->held_()[3];  Value v_21025 = c[0]; Value i_21026 = c[1]; 
return Value(({ Value t34101 = ({ const Value t34097[] = {Value((num(v_21025) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_21026)))), (truthy(get(K2_20927, NM(207), SITE(21981))) ? Value((num(element(({ const Value t34098[] = {get(world_20932, NM(104), SITE(21978)), ({ const Value t34099 = world_20932; ({ const Value t34100[] = {get(element(open11_20970, 0.0), NM(60), SITE(21979))}; invoke(t34099, NM(690), SITE(21980), t34100, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t34098, uint32_t(2)); }), i_21026)) * 0.8)) : v_21025), Value((truthy(get(get(element(open11_20970, 0.0), NM(648), SITE(21982)), NM(452), SITE(21983))) ? 0.8 : 0.25))}; call(G.mix__2538, undefined, t34097, uint32_t(3)); }); (num(t34101) * (1.0 - (0.4 * num(wet7_20944)))); }));
}
// to2 79931
Value f2155(Value X_21215, Value i_21216, Value M7_21159, Value bare6_21172, Value on14_21203, Value Q6_21158, Box* pen7_21211, Value z_21199, Value PX_21147, Value PY_21148, Value H7_21164, Value c2_21146, Box* any2_21208) { 
if (truthy(({ const Value t34397 = ({ const bool t34394 = (less(i_21216, Value(0.0), 0) || less(i_21216, M7_21159, 1)); t34394 ? Value(t34394) : element(bare6_21172, i_21216); }); truthy(t34397) ? t34397 : ({ const Value t34396 = on14_21203; !truthy(t34396) ? t34396 : Value(!truthy(({ const Value t34395[] = {element(Q6_21158, i_21216), i_21216}; call(on14_21203, undefined, t34395, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21211->v = Value(false));
return undefined;
}
}
Value Z7_21217 = (equal(Value(kindOf(z_21199)), TX(1960)) ? z_21199 : ({ const Value t34398[] = {i_21216}; call(z_21199, undefined, t34398, uint32_t(1)); })); Value x_21218 = ({ const Value t34399[] = {X_21215, Z7_21217}; call(PX_21147, undefined, t34399, uint32_t(2)); }); Value y_21219 = ({ const Value t34400[] = {({ const Value t34401[] = {X_21215}; call(H7_21164, undefined, t34401, uint32_t(1)); }), Z7_21217}; call(PY_21148, undefined, t34400, uint32_t(2)); });
if (truthy(pen7_21211->v)) { (void)({ const Value t34402 = c2_21146; ({ const Value t34403[] = {x_21218, y_21219}; invoke(t34402, NM(276), SITE(22159), t34403, uint32_t(2)); }); });
 } else { (void)({ const Value t34404 = c2_21146; ({ const Value t34405[] = {x_21218, y_21219}; invoke(t34404, NM(326), SITE(22160), t34405, uint32_t(2)); }); });
 }
(void)(pen7_21211->v = (any2_21208->v = Value(true)));
return undefined;
}
// filled3 80002
Value f2175(Value on14_21269, Value Q6_21158, Value c2_21146, Value PX_21147, Value X0_21160, Value dX_21162, Box* mid6_21186, Value PY_21148, Value H7_21164, Value css12_21150, Value M7_21159, Value bare6_21172, Value mixc18_21151, Value L5_21152) { 
for (Walk t34462(listed({listed({Value((-1.0)), Value(1.0)})})); t34462.next();) { const Value t34463 = listOf(t34462.now()); Value b_21270 = element(t34463, 0.0); Value a2_21271 = element(t34463, 1.0);
{
Box* l_21272 = box(Value(array()));

{ double i_21279 = 0.0;
for (; less(Value(i_21279), M7_21159, 2); (i_21279 = (i_21279 + 1.0))) {
if (truthy(({ const Value t34466 = ({ const Value t34465[] = {element(Q6_21158, i_21279)}; call(on14_21269, undefined, t34465, uint32_t(1)); }); !truthy(t34466) ? t34466 : Value(!truthy(element(bare6_21172, i_21279))); }))) {
(void)({ const Value t34467 = l_21272->v; ({ const Value t34468[] = {Value(i_21279)}; invoke(t34467, NM(2), SITE(22197), t34468, uint32_t(1)); }); });
} else {
(void)f2177(l_21272, c2_21146, PX_21147, X0_21160, dX_21162, mid6_21186, Q6_21158, a2_21271, PY_21148, H7_21164, b_21270, css12_21150, mixc18_21151, L5_21152);
}
} }
(void)f2177(l_21272, c2_21146, PX_21147, X0_21160, dX_21162, mid6_21186, Q6_21158, a2_21271, PY_21148, H7_21164, b_21270, css12_21150, mixc18_21151, L5_21152);
}
}
return undefined;
}
// drawRoad 81923
Value f2261(Value c2_22019_p, Value box11_22020, Value world_22021, Value st6_22022) { Globals& G = *now_; Box* c2_22019 = box(c2_22019_p); Box* rests_22023 = box();
Box* w_22024 = box();
Box* mo_22026 = box();
Box* own9_22027 = box();
Box* vel_22028 = box();
Box* v_22029 = box();
Box* dz_22032 = box();
Box* RG_22033 = box();
Box* time_22034 = box();
Box* gone__22035 = box();
Box* turn8_22036 = box();
Box* land2_22037 = box();
Box* len3_22038 = box();
Box* k_22039 = box();
Box* f3_22040 = box();
Box* s2_22042 = box();
Box* bored_22044 = box();
Box* here3_22047 = box();
Box* eye5_22048 = box();
Box* H0_22049 = box();
Box* carX_22050 = box();
Box* yh_22052 = box();
Box* bot_22053 = box();
Box* right2_22054 = box();
Box* PX_22055 = box();
Box* PY_22056 = box();
Box* view10_22057 = box();
Box* sky3_22058 = box();
Box* sunEl_22059 = box();
Box* sunD_22060 = box();
Box* sunX_22061 = box();
Box* behind6_22062 = box();
Box* facing_22064 = box();
Box* doy_22066 = box();
Box* autumn2_22067 = box();
Box* bare6_22068 = box();
Box* snow2_22069 = box();
Box* white2_22071 = box();
Box* ra_22072 = box();
Box* rb_22073 = box();
Box* rt_22074 = box();
Box* here__22075 = box();
Box* L5_22077 = box();
Box* WX_22078 = box();
Box* SUN2_22079 = box();
Box* SOFT11_22080 = box();
Box* CASTS_22081 = box();
Box* ROW8_22082 = box();
Box* onGround_22083 = box();
Box* bore2_22084 = box();
Box* need3_22085 = box();
Box* lampK_22087 = box();
Box* highK_22088 = box();
Box* stopK_22089 = box();
Box* lamps4_22090 = box();
Box* glare2_22094 = box();
Box* hour_22095 = box();
Box* thick_22096 = box();
Box* win3_22099 = box();
Box* now4_22102 = box();
Box* LEAFS2_22105 = box();
Box* GOLDS_22106 = box();
Box* snowy7_22109 = box();
Box* frost_22110 = box();
Box* dry6_22111 = box();
Box* ground8_22113 = box();
Box* rock3_22114 = box();
Box* pale2_22115 = box();
Box* line10_22116 = box();
Box* airy2_22118 = box();
Box* tone3_22120 = box();
Box* smear_22121 = box();
Box* SP_22122 = box();
Box* dew_22123 = box();
Box* big4_22124 = box();
Box* note2_22125 = box();
Box* kit__22127 = box();
Box* keep4_22131 = box();
Box* water5_22136 = box();
Box* inTunnel_22137 = box();
Box* seaNow_22145 = box();
Box* FARS2_22150 = box();
Box* motor_22151 = box();
Box* X0_22155 = box();
Box* X1_22156 = box();
Box* LIT6_22162 = box();
Box* near15_22171 = box();
Box* tunnels_22173 = box();
Box* stations_22174 = box();
Box* stop2_22175 = box();
Box* blocked_22177 = box();
Box* clearOf_22178 = box();
Box* Y_22187 = box();
Box* B14_22188 = box();
Box* hot3_22271 = box();
Box* T6_22281 = box();
Box* out10_22282 = box();
Box* zMe_22283 = box();
Box* me_22284 = box();
Box* carY_22295 = box();
Box* myX_22296 = box();
Box* pitch_22297 = box();
Box* mine7_22301 = box();
Box* across4_22203 = box();
Box* lives_22240 = box();
Box* looks_22243 = box();
Box* folk4_22244 = box();
Box* stroll2_22245 = box();
Box* animal_22246 = box();
Box* herd_22248 = box();
Box* dust2_22249 = box();
Box* blinkOn_22250 = box();
Box* along4_22251 = box();
Box* board10_22275 = box();
Box* ride6_22288 = box();
Box* veh_22290 = box();
Box* headlamp_22292 = box();
across4_22203->v = Value(function(w2314, "across4", 1, {Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 0));
Value forest_22210 = Value(function(w2327, "forest", 6, {world_22021, Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(Y_22187), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(B14_22188), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(SP_22122), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(snowy7_22109), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 0));
Value fronts14_22223 = Value(function(w2368, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), world_22021, Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 0));
Value trees4_22229 = Value(function(w2382, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), world_22021, Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(blocked_22177), 0), st6_22022, Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(GOLDS_22106), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(SUN2_22079), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22080), 0), Value(reinterpret_cast<uint64_t>(onGround_22083), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(CASTS_22081), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22105), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(sunD_22060), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(ROW8_22082), 0), Value(reinterpret_cast<uint64_t>(tunnels_22173), 0), Value(reinterpret_cast<uint64_t>(stations_22174), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(snowy7_22109), 0), Value(reinterpret_cast<uint64_t>(behind6_22062), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0)}, 0));
Value rested_22238 = Value(function(w2431, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0)}, 0));
lives_22240->v = Value(function(w2436, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(rests_22023), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22080), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22105), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), st6_22022, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(gone__22035), 0), Value(reinterpret_cast<uint64_t>(snowy7_22109), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(need3_22085), 0), Value(reinterpret_cast<uint64_t>(LIT6_22162), 0), Value(reinterpret_cast<uint64_t>(facing_22064), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0)}, 0));
looks_22243->v = Value(function(w2445, "looks", 1, {world_22021, Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 0));
folk4_22244->v = Value(function(w2447, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 0));
stroll2_22245->v = Value(function(w2449, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 0));
animal_22246->v = Value(function(w2450, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 0));
herd_22248->v = Value(function(w2454, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(note2_22125), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 0));
dust2_22249->v = Value(function(w2456, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022}, 0));
blinkOn_22250->v = Value(function(w2457, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_22034), 0)}, 0));
along4_22251->v = Value(function(w2458, "along4", 3, {}, 0));
Value rail4_22267 = Value(function(w2488, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 0));
Value posts3_22273 = Value(function(w2507, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), world_22021, Value(reinterpret_cast<uint64_t>(blocked_22177), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(stop2_22175), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(hot3_22271), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(tunnels_22173), 0), Value(reinterpret_cast<uint64_t>(stations_22174), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(highK_22088), 0)}, 0));
board10_22275->v = Value(function(w2511, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 0));
Value laneTxt_22276 = Value(function(w2512, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 0));
Value sign4_22277 = Value(function(w2513, "sign4", 2, {world_22021, Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(board10_22275), 0), st6_22022, Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 0));
ride6_22288->v = Value(function(w2526, "ride6", 2, {world_22021, Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(need3_22085), 0), Value(reinterpret_cast<uint64_t>(bore2_22084), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22080), 0), Value(reinterpret_cast<uint64_t>(onGround_22083), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0), Value(reinterpret_cast<uint64_t>(eye5_22048), 0), Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(rests_22023), 0), Value(reinterpret_cast<uint64_t>(LIT6_22162), 0), Value(reinterpret_cast<uint64_t>(facing_22064), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0)}, 0));
veh_22290->v = Value(function(w2528, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(rests_22023), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), world_22021, Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(need3_22085), 0), Value(reinterpret_cast<uint64_t>(LIT6_22162), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(facing_22064), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 0));
headlamp_22292->v = Value(function(w2541, "headlamp", 8, {world_22021, Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 0));
Value self2_22302 = Value(function(w2543, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(highK_22088), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(zMe_22283), 0), world_22021, Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(me_22284), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(myX_22296), 0), Value(reinterpret_cast<uint64_t>(carY_22295), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(stopK_22089), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(bored_22044), 0), st6_22022, Value(reinterpret_cast<uint64_t>(T6_22281), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(pitch_22297), 0), Value(reinterpret_cast<uint64_t>(mine7_22301), 0), Value(reinterpret_cast<uint64_t>(out10_22282), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(bore2_22084), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22080), 0), Value(reinterpret_cast<uint64_t>(onGround_22083), 0), Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0), Value(reinterpret_cast<uint64_t>(eye5_22048), 0)}, 0));
const Value t35769 = box11_22020; needObject(t35769); w_22024->v = get(t35769, NM(4), SITE(22819)); Value h4_22025 = get(t35769, NM(140), SITE(22820)); mo_22026->v = (truthy(({ Value t35771; t35771 = ({ const Value t35772 = get(st6_22022, NM(1452), SITE(22822)); if (t35772.none()) goto L35770; get(t35772, NM(220), SITE(22823)); }); L35770: t35771; })) ? get(st6_22022, NM(1452), SITE(22821)) : null); own9_22027->v = get(st6_22022, NM(103), SITE(22824)); vel_22028->v = ({ const Value t35773 = get(st6_22022, NM(296), SITE(22825)); truthy(t35773) ? t35773 : Value(0.0); }); v_22029->v = Value(std::fabs(num(vel_22028->v))); Value off3_22030 = ({ const Value t35774 = get(st6_22022, NM(442), SITE(22826)); truthy(t35774) ? t35774 : Value(0.0); }); Value nearer_22031 = ({ const Value t35775 = get(st6_22022, NM(450), SITE(22827)); truthy(t35775) ? t35775 : Value(0.0); }); dz_22032->v = Value((num(add(off3_22030, (truthy(mo_22026->v) ? get(mo_22026->v, NM(158), SITE(22828)) : Value(0.0)))) - num(nearer_22031))); RG_22033->v = get(get(world_22021, NM(104), SITE(22829)), NM(675), SITE(22830)); time_22034->v = ({ const Value t35776 = get(st6_22022, NM(502), SITE(22831)); truthy(t35776) ? t35776 : Value(0.0); }); gone__22035->v = ({ const Value t35779 = ({ const Value t35778 = world_22021; Value t35777 = get(t35778, NM(1135), SITE(22832)); if (!truthy(t35777)) { t35777 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t35778, NM(1135), t35777, SITE(22833)); } t35777; }); ({ const Value t35780[] = {({ const Value t35781 = get(st6_22022, NM(502), SITE(22834)); truthy(t35781) ? t35781 : Value(0.0); })}; invoke(t35779, NM(428), SITE(22835), t35780, uint32_t(1)); }); }); turn8_22036->v = Value(function(w2570, "turn8", 2, {Value(reinterpret_cast<uint64_t>(gone__22035), 0)}, 2)); land2_22037->v = ({ const Value t35782 = global(NM(50), SITE(22836)); ({ const Value t35783[] = {({ const Value t35784[] = {world_22021}; call(G.landOf_2667, undefined, t35784, uint32_t(1)); }), made(SHAPE(424), {({ const Value t35785 = get(st6_22022, NM(502), SITE(22837)); truthy(t35785) ? t35785 : Value(0.0); })})}; invoke(t35782, NM(55), SITE(22838), t35783, uint32_t(2)); }); }); len3_22038->v = ({ const Value t35786 = get(st6_22022, NM(85), SITE(22839)); truthy(t35786) ? t35786 : Value(4.5); }); k_22039->v = Value(({ Value t35792 = ({ const Value t35790 = get(st6_22022, NM(188), SITE(22840)); truthy(t35790) ? t35790 : Value(({ Value t35788 = ({ const Value t35787[] = {Value((num(w_22024->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_264, undefined, t35787, uint32_t(3)); }); double t35789 = (num(h4_22025) / 11.5); Jmin(Jmin(num(t35788), t35789), ((num(w_22024->v) * 0.5) / num(len3_22038->v))); })); }); (num(t35792) * num(({ const Value t35791 = get(st6_22022, NM(1453), SITE(22841)); truthy(t35791) ? t35791 : Value(1.0); }))); })); f3_22040->v = Value((num(k_22039->v) * num(G.D5_2623))); double aim3_22041 = (num(({ Value t35793 = G.D5_2623; add(t35793, (truthy(mo_22026->v) ? get(mo_22026->v, NM(158), SITE(22842)) : Value(0.0))); })) - num(nearer_22031)); s2_22042->v = ({ double t35800 = ({ double t35798 = (num(own9_22027->v) - num((truthy(mo_22026->v) ? ({ Value t35796 = ({ const Value t35794 = mo_22026->v; ({ const Value t35795[] = {w_22024->v, Value((num(f3_22040->v) / aim3_22041))}; invoke(t35794, NM(1454), SITE(22843), t35795, uint32_t(2)); }); }); add(t35796, Value((num(get(mo_22026->v, NM(557), SITE(22844))) / num(k_22039->v)))); }) : Value(0.0)))); (t35798 + ((((0.5 - num(({ const Value t35797 = get(st6_22022, NM(81), SITE(22845)); truthy(t35797) ? t35797 : Value(0.34); }))) * num(w_22024->v)) * aim3_22041) / num(f3_22040->v))); }); add(Value(t35800), ({ const Value t35799 = get(st6_22022, NM(256), SITE(22846)); truthy(t35799) ? t35799 : Value(0.0); })); });
Value place9_22043 = ({ const Value t35801 = world_22021; ({ const Value t35802[] = {own9_22027->v, get(st6_22022, NM(174), SITE(22847))}; invoke(t35801, NM(81), SITE(22848), t35802, uint32_t(2)); }); }); bored_22044->v = get(place9_22043, NM(720), SITE(22849)); Value beside8_22045 = ({ const Value t35804 = bored_22044->v; !truthy(t35804) ? t35804 : (({ double t35803 = (num(own9_22027->v) - num(get(bored_22044->v, NM(103), SITE(22852)))); (t35803 < (num(get(bored_22044->v, NM(101), SITE(22853))) - num(own9_22027->v))); }) ? Value((num(get(bored_22044->v, NM(103), SITE(22850))) - 1.0)) : add(get(bored_22044->v, NM(101), SITE(22851)), Value(1.0))); }); Value deep4_22046 = ({ const Value t35808 = ({ const Value t35806 = bored_22044->v; !truthy(t35806) ? t35806 : Value((({ Value t35805 = get(st6_22022, NM(103), SITE(22854)); (num(t35805) - num(get(bored_22044->v, NM(103), SITE(22855)))); }) > 40.0)); }); !truthy(t35808) ? t35808 : Value((({ Value t35807 = get(bored_22044->v, NM(101), SITE(22856)); (num(t35807) - num(get(st6_22022, NM(103), SITE(22857)))); }) > 50.0)); }); here3_22047->v = (truthy(({ const Value t35814 = ({ const Value t35813 = ({ const Value t35812 = bored_22044->v; !truthy(t35812) ? t35812 : Value(!truthy(deep4_22046)); }); !truthy(t35813) ? t35813 : Value(!truthy(get(st6_22022, NM(1455), SITE(22860)))); }); !truthy(t35814) ? t35814 : Value(!truthy(get(bored_22044->v, NM(102), SITE(22861)))); })) ? ({ const Value t35809[] = {place9_22043, ({ const Value t35810 = world_22021; ({ const Value t35811[] = {beside8_22045, get(st6_22022, NM(174), SITE(22858))}; invoke(t35810, NM(81), SITE(22859), t35811, uint32_t(2)); }); })}; call(G.airOf_2689, undefined, t35809, uint32_t(2)); }) : place9_22043); eye5_22048->v = ({ const Value t35818 = ({ Value t35816; t35816 = ({ const Value t35817 = get(get(world_22021, NM(104), SITE(22862)), NM(1456), SITE(22863)); if (t35817.none()) goto L35815; get(t35817, NM(287), SITE(22864)); }); L35815: t35816; }); truthy(t35818) ? t35818 : get(G.CAM_2619, NM(287), SITE(22865)); }); H0_22049->v = ({ Value t35819 = add(get(here3_22047->v, NM(42), SITE(22866)), eye5_22048->v); add(t35819, Value((truthy(mo_22026->v) ? (num(get(mo_22026->v, NM(558), SITE(22867))) / num(k_22039->v)) : 0.0))); }); carX_22050->v = ({ Value t35822 = ({ Value t35820 = get(box11_22020, NM(7), SITE(22868)); add(t35820, Value((num(w_22024->v) / 2.0))); }); add(t35822, ({ const Value t35821 = get(st6_22022, NM(971), SITE(22869)); truthy(t35821) ? t35821 : Value(0.0); })); }); Value roadY_22051 = ({ Value t35828 = get(box11_22020, NM(8), SITE(22870)); add(t35828, Value((num(h4_22025) * num(({ const Value t35827 = ({ const Value t35826 = get(st6_22022, NM(433), SITE(22871)); truthy(t35826) ? t35826 : ({ Value t35824; t35824 = ({ const Value t35825 = get(get(world_22021, NM(104), SITE(22872)), NM(1456), SITE(22873)); if (t35825.none()) goto L35823; get(t35825, NM(433), SITE(22874)); }); L35823: t35824; }); }); truthy(t35827) ? t35827 : Value(0.8); }))))); }); yh_22052->v = Value((num(roadY_22051) - (num(k_22039->v) * num(eye5_22048->v)))); bot_22053->v = ({ Value t35830 = add(get(box11_22020, NM(8), SITE(22875)), h4_22025); add(t35830, ({ const Value t35829 = get(box11_22020, NM(394), SITE(22876)); truthy(t35829) ? t35829 : Value(0.0); })); }); right2_22054->v = add(get(box11_22020, NM(7), SITE(22877)), w_22024->v);
PX_22055->v = Value(function(w2571, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0)}, 2)); PY_22056->v = Value(function(w2572, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0)}, 2)); view10_22057->v = ({ const Value t35833 = get(st6_22022, NM(603), SITE(22878)); !t35833.none() ? t35833 : Value((num(({ const Value t35831 = world_22021; ({ const Value t35832[] = {s2_22042->v}; invoke(t35831, NM(694), SITE(22879), t35832, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_22058->v = ({ const Value t35835 = (({ Value t35834 = get(st6_22022, NM(603), SITE(22880)); equal(t35834, ({ 0.0; undefined; })); }) ? G.swing_2605 : G.real_2606); ({ const Value t35836[] = {({ const Value t35837 = world_22021; ({ const Value t35838[] = {get(st6_22022, NM(174), SITE(22881))}; invoke(t35837, NM(602), SITE(22882), t35838, uint32_t(1)); }); }), view10_22057->v}; call(t35835, undefined, t35836, uint32_t(2)); }); }); sunEl_22059->v = Value(({ Value t35839 = get(get(sky3_22058->v, NM(575), SITE(22883)), NM(605), SITE(22884)); (num(t35839) / G.RAD8_2618); }));
sunD_22060->v = ({ const Value t35840 = Value(function(w2573, "", 1, {}, 2)); ({ const Value t35841[] = {Value((num(get(get(sky3_22058->v, NM(575), SITE(22885)), NM(608), SITE(22886))) - num(view10_22057->v)))}; call(t35840, undefined, t35841, uint32_t(1)); }); }); sunX_22061->v = ({ Value t35844 = ({ Value t35842 = get(box11_22020, NM(7), SITE(22887)); add(t35842, Value((num(w_22024->v) / 2.0))); }); add(t35844, Value((num(f3_22040->v) * num((truthy(get(st6_22022, NM(15), SITE(22888))) ? sunD_22060->v : Value(std::tan(num(({ const Value t35843[] = {sunD_22060->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_264, undefined, t35843, uint32_t(3)); }))))))))); }); behind6_22062->v = ((std::fabs(num(sunD_22060->v)) > 1.57) ? ({ const Value t35845[] = {Value(std::fabs(std::sin(num(sunD_22060->v)))), Value(0.0), Value(0.26)}; call(G.ease_267, undefined, t35845, uint32_t(3)); }) : Value(1.0)); facing_22064->v = Value((1.0 - num(({ const Value t35846[] = {Value(std::fabs(num(sunD_22060->v))), Value(0.9), Value(1.35)}; call(G.ease_267, undefined, t35846, uint32_t(3)); }))));
doy_22066->v = Value(Jmod(num(({ Value t35847 = get(world_22021, NM(629), SITE(22889)); add(t35847, Value((num(get(st6_22022, NM(174), SITE(22890))) / 24.0))); })), 365.0)); autumn2_22067->v = Value((truthy(get(get(world_22021, NM(104), SITE(22891)), NM(1457), SITE(22892))) ? 0.0 : ({ Value t35850 = ({ const Value t35848[] = {doy_22066->v, Value(262.0), Value(290.0)}; call(G.ease_267, undefined, t35848, uint32_t(3)); }); (num(t35850) * (1.0 - num(({ const Value t35849[] = {doy_22066->v, Value(318.0), Value(335.0)}; call(G.ease_267, undefined, t35849, uint32_t(3)); })))); }))); bare6_22068->v = Value((truthy(get(get(world_22021, NM(104), SITE(22893)), NM(1457), SITE(22894))) ? 0.0 : ({ Value t35853 = ({ const Value t35851[] = {doy_22066->v, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t35851, uint32_t(3)); }); Jmax(num(t35853), (1.0 - num(({ const Value t35852[] = {doy_22066->v, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t35852, uint32_t(3)); })))); })));
snow2_22069->v = ({ const Value t35854[] = {get(world_22021, NM(104), SITE(22895)), doy_22066->v}; call(G.snowAt_1477, undefined, t35854, uint32_t(2)); }); double cap5_22070 = Jmin(num(snow2_22069->v), num(({ const Value t35855 = get(get(world_22021, NM(104), SITE(22896)), NM(858), SITE(22897)); truthy(t35855) ? t35855 : Value(9000000000.0); }))); white2_22071->v = Value(({ double t35863 = ({ Value t35858 = ({ const Value t35856[] = {get(here3_22047->v, NM(42), SITE(22898)), Value((num(snow2_22069->v) - 160.0)), add(snow2_22069->v, Value(120.0))}; call(G.ease_267, undefined, t35856, uint32_t(3)); }); (num(t35858) * (1.0 - num(({ const Value t35857[] = {get(here3_22047->v, NM(490), SITE(22899)), Value(6.5), Value(12.0)}; call(G.ease_267, undefined, t35857, uint32_t(3)); })))); }); Jmax(t35863, num(({ const Value t35862 = get(here3_22047->v, NM(1063), SITE(22900)); !t35862.none() ? t35862 : Value(({ Value t35861 = ({ const Value t35859[] = {get(here3_22047->v, NM(489), SITE(22901)), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t35859, uint32_t(3)); }); (num(t35861) * num(({ const Value t35860[] = {Value((1.6 - num(get(here3_22047->v, NM(490), SITE(22902))))), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t35860, uint32_t(3)); }))); })); }))); }));
const Value t35866 = listOf(({ const Value t35864 = world_22021; ({ const Value t35865[] = {s2_22042->v}; invoke(t35864, NM(684), SITE(22903), t35865, uint32_t(1)); }); })); ra_22072->v = element(t35866, 0.0); rb_22073->v = element(t35866, 1.0); rt_22074->v = element(t35866, 2.0); here__22075->v = (truthy(bored_22044->v) ? ({ const Value t35867 = world_22021; ({ const Value t35868[] = {beside8_22045, get(st6_22022, NM(174), SITE(22904))}; invoke(t35867, NM(81), SITE(22905), t35868, uint32_t(2)); }); }) : here3_22047->v);
L5_22077->v = ({ const Value t35869 = get(land2_22037->v, NM(133), SITE(22906)); ({ const Value t35870[] = {made(SHAPE(425), {get(st6_22022, NM(15), SITE(22907)), sunEl_22059->v, ({ const Value t35871 = Value(function(w2577, "", 1, {}, 2)); ({ const Value t35872[] = {Value((num(get(get(sky3_22058->v, NM(575), SITE(22908)), NM(608), SITE(22909))) - num(view10_22057->v)))}; call(t35871, undefined, t35872, uint32_t(1)); }); }), ({ const Value t35873[] = {sky3_22058->v}; call(G.halfOf2_2607, undefined, t35873, uint32_t(1)); }), Value((less(get(get(sky3_22058->v, NM(606), SITE(22914)), NM(605), SITE(22915)), Value(0.0), 1) ? ({ Value t35875 = get(get(sky3_22058->v, NM(606), SITE(22910)), NM(66), SITE(22911)); (num(t35875) * num(({ const Value t35874[] = {get(get(sky3_22058->v, NM(606), SITE(22912)), NM(605), SITE(22913)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t35874, uint32_t(3)); }))); }) : 0.0)), get(st6_22022, NM(174), SITE(22916)), get(world_22021, NM(492), SITE(22917)), Value(({ Value t35881 = get(here__22075->v, NM(533), SITE(22918)); (num(t35881) * (1.0 - (0.5 * num(({ const Value t35876[] = {({ Value t35878; t35878 = ({ const Value t35880 = get(({ const Value t35879[] = {world_22021}; call(G.heavenOf_2335, undefined, t35879, uint32_t(1)); }), NM(329), SITE(22919)); if (t35880.none()) goto L35877; get(t35880, NM(60), SITE(22920)); }); L35877: t35878; })}; call(G.openOf_2299, undefined, t35876, uint32_t(1)); }))))); })), get(here__22075->v, NM(641), SITE(22921)), get(here__22075->v, NM(489), SITE(22922)), get(here__22075->v, NM(534), SITE(22923)), get(here__22075->v, NM(754), SITE(22924)), get(here__22075->v, NM(531), SITE(22925)), get(here__22075->v, NM(532), SITE(22926)), get(here__22075->v, NM(359), SITE(22927)), ({ const Value t35882[] = {here__22075->v}; call(G.heavyOf_2395, undefined, t35882, uint32_t(1)); }), (({ Value t35885 = get(here__22075->v, NM(1368), SITE(22930)); equal(t35885, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t35883[] = {Value(({ double t35884 = (num(get(here__22075->v, NM(1368), SITE(22928))) * 0.8); (t35884 + (num(get(here__22075->v, NM(1458), SITE(22929))) * 0.6)); }))}; call(G.clamp4_264, undefined, t35883, uint32_t(1)); })), get(here__22075->v, NM(1102), SITE(22931)), ({ const Value t35886[] = {world_22021, s2_22042->v, get(st6_22022, NM(174), SITE(22932)), Value((num(get(get(sky3_22058->v, NM(575), SITE(22933)), NM(608), SITE(22934))) - num(view10_22057->v))), sunEl_22059->v, here__22075->v}; call(G.spotOf_2665, undefined, t35886, uint32_t(6)); }), white2_22071->v, f2576(TX(492), RG_22033, ra_22072, rt_22074, rb_22073), f2576(TX(1799), RG_22033, ra_22072, rt_22074, rb_22073), Value(((num(w_22024->v) / 2.0) / num(f3_22040->v))), Value(((num(yh_22052->v) - num(get(box11_22020, NM(8), SITE(22935)))) / num(f3_22040->v))), (truthy(get(get(world_22021, NM(104), SITE(22941)), NM(708), SITE(22942))) ? ({ const Value t35887 = get(world_22021, NM(104), SITE(22936)); ({ const Value t35888[] = {ra_22072->v, rb_22073->v, rt_22074->v, s2_22042->v, world_22021, get(st6_22022, NM(174), SITE(22937))}; invoke(t35887, NM(708), SITE(22938), t35888, uint32_t(6)); }); }) : get(get(world_22021, NM(104), SITE(22939)), NM(189), SITE(22940)))})}; invoke(t35869, NM(75), SITE(22943), t35870, uint32_t(1)); }); }); WX_22078->v = f2034(world_22021, here3_22047->v, L5_22077->v, time_22034->v, s2_22042->v);
SUN2_22079->v = ({ Value t35890 = get(L5_22077->v, NM(234), SITE(22944)); f433(t35890, ({ const Value t35889[] = {Value(4.5), Value(7.5), get(L5_22077->v, NM(1439), SITE(22945))}; call(G.mix3_265, undefined, t35889, uint32_t(3)); })); }); SOFT11_22080->v = f428(here__22075->v, Value((truthy(get(get(world_22021, NM(104), SITE(22946)), NM(1064), SITE(22947))) ? 1.0 : 0.0))); CASTS_22081->v = Value(array()); ROW8_22082->v = Value(object()); onGround_22083->v = Value(function(w2578, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_22037), 0), world_22021}, 2));
bore2_22084->v = ({ const Value t35893 = ({ const Value t35891 = world_22021; ({ const Value t35892[] = {Value((num(own9_22027->v) - 40.0)), add(own9_22027->v, Value(4.0)), TX(61)}; invoke(t35891, NM(100), SITE(22948), t35892, uint32_t(3)); }); }); ({ const Value t35894[] = {Value(function(w2579, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22027), 0)}, 2)), Value(0.0)}; invoke(t35893, NM(132), SITE(22949), t35894, uint32_t(2)); }); }); need3_22085->v = Value(({ Value t35899 = ({ const Value t35895[] = {get(here3_22047->v, NM(489), SITE(22950)), Value(0.2), Value(0.38)}; call(G.ease_267, undefined, t35895, uint32_t(3)); }); Value t35900 = ({ const Value t35896[] = {get(L5_22077->v, NM(1246), SITE(22951)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t35896, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t35899), num(t35900)), num(({ const Value t35897[] = {({ const Value t35898 = get(here3_22047->v, NM(534), SITE(22952)); truthy(t35898) ? t35898 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_267, undefined, t35897, uint32_t(3)); }))), num(bore2_22084->v)); })); double auto3_22086 = Jmax(num(({ const Value t35901[] = {get(L5_22077->v, NM(630), SITE(22953)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2590, undefined, t35901, uint32_t(5)); })), num(need3_22085->v)); lampK_22087->v = (truthy(({ const Value t35905 = get(st6_22022, NM(197), SITE(22958)); !truthy(t35905) ? t35905 : Value(({ Value t35904 = get(get(st6_22022, NM(197), SITE(22959)), NM(433), SITE(22960)); !equal(t35904, ({ 0.0; undefined; })); })); })) ? ({ const Value t35902[] = {get(get(st6_22022, NM(197), SITE(22954)), NM(433), SITE(22955))}; call(G.clamp4_264, undefined, t35902, uint32_t(1)); }) : Value((({ Value t35903 = get(st6_22022, NM(98), SITE(22957)); equal(t35903, ({ 0.0; undefined; })); }) ? auto3_22086 : num(get(st6_22022, NM(98), SITE(22956)))))); highK_22088->v = ({ const Value t35906[] = {({ const Value t35910 = ({ Value t35908; t35908 = ({ const Value t35909 = get(st6_22022, NM(197), SITE(22961)); if (t35909.none()) goto L35907; get(t35909, NM(227), SITE(22962)); }); L35907: t35908; }); truthy(t35910) ? t35910 : Value(0.0); })}; call(G.clamp4_264, undefined, t35906, uint32_t(1)); }); stopK_22089->v = ({ const Value t35911[] = {({ const Value t35915 = ({ Value t35913; t35913 = ({ const Value t35914 = get(st6_22022, NM(197), SITE(22963)); if (t35914.none()) goto L35912; get(t35914, NM(392), SITE(22964)); }); L35912: t35913; }); truthy(t35915) ? t35915 : Value(0.0); })}; call(G.clamp4_264, undefined, t35911, uint32_t(1)); }); lamps4_22090->v = Value((less(lampK_22087->v, Value(0.02), 1) || less(highK_22088->v, Value(0.02), 1))); Value dim__22091 = ({ const Value t35918 = ({ const Value t35916 = world_22021; ({ const Value t35917[] = {Value((num(own9_22027->v) - 40.0)), add(own9_22027->v, Value(4.0)), TX(61)}; invoke(t35916, NM(100), SITE(22965), t35917, uint32_t(3)); }); }); ({ const Value t35919[] = {Value(function(w2580, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22027), 0)}, 2)), Value(0.0)}; invoke(t35918, NM(132), SITE(22966), t35919, uint32_t(2)); }); }); Value ground__22092 = ({ const Value t35920 = L5_22077->v; ({ const Value t35921[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t35920, NM(193), SITE(22967), t35921, uint32_t(1)); }); }); double beam__22093 = ({ Value t35925 = get(L5_22077->v, NM(563), SITE(22968)); Jmax(num(t35925), (0.72 * (1.0 - num(({ const Value t35922[] = {Value((num(({ Value t35924 = ({ Value t35923 = element(ground__22092, 0.0); add(t35923, element(ground__22092, 1.0)); }); add(t35924, element(ground__22092, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_267, undefined, t35922, uint32_t(3)); }))))); }); glare2_22094->v = ({ const Value t35926[] = {Value(beam__22093), Value(Jmax(beam__22093, 0.4)), Value((num(bore2_22084->v) * num(dim__22091)))}; call(G.mix3_265, undefined, t35926, uint32_t(3)); }); hour_22095->v = Value(Jmod((Jmod(num(get(st6_22022, NM(174), SITE(22969))), 24.0) + 24.0), 24.0)); thick_22096->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_22047->v, NM(531), SITE(22970))))) * 55.0)))); win3_22099->v = get(L5_22077->v, NM(154), SITE(22971));
(void)({ const Value t35927 = hour_22095->v; set(L5_22077->v, NM(488), t35927, SITE(22972)); t35927; });
(void)({ const Value t35932 = ({ const Value t35928[] = {get(get(world_22021, NM(104), SITE(22973)), NM(80), SITE(22974)), doy_22066->v, sunEl_22059->v, here3_22047->v, ({ const Value t35929[] = {({ const Value t35930 = get(element(RG_22033->v, ra_22072->v), NM(702), SITE(22975)); truthy(t35930) ? t35930 : Value(0.0); }), ({ const Value t35931 = get(element(RG_22033->v, rb_22073->v), NM(702), SITE(22976)); truthy(t35931) ? t35931 : Value(0.0); }), rt_22074->v}; call(G.mix3_265, undefined, t35929, uint32_t(3)); })}; call(G.lushOf_1508, undefined, t35928, uint32_t(5)); }); set(L5_22077->v, NM(1459), t35932, SITE(22977)); t35932; });

Value rill_22101 = ({ const Value t35937 = ({ Value t35934; t35934 = ({ const Value t35936 = ({ const Value t35935 = get(element(RG_22033->v, ra_22072->v), NM(701), SITE(22978)); truthy(t35935) ? t35935 : get(element(RG_22033->v, rb_22073->v), NM(701), SITE(22979)); }); if (t35936.none()) goto L35933; get(t35936, NM(702), SITE(22980)); }); L35933: t35934; }); truthy(t35937) ? t35937 : Value(0.0); }); now4_22102->v = Value(function(w2584, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_22066), 0)}, 2)); LEAFS2_22105->v = (truthy(get(get(world_22021, NM(104), SITE(22985)), NM(1460), SITE(22986))) ? ({ const Value t35938 = get(world_22021, NM(104), SITE(22981)); ({ const Value t35939[] = {get(land2_22037->v, NM(1067), SITE(22982)), doy_22066->v}; invoke(t35938, NM(1460), SITE(22983), t35939, uint32_t(2)); }); }) : get(land2_22037->v, NM(1067), SITE(22984))); GOLDS_22106->v = get(land2_22037->v, NM(1107), SITE(22987)); Value MATS_22107 = get(land2_22037->v, NM(559), SITE(22988)); Value SNOW2_22108 = ({ const Value t35940 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t35941[] = {Value(function(w2587, "", 2, {Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2))}; invoke(t35940, NM(16), SITE(22989), t35941, uint32_t(1)); }); }); snowy7_22109->v = (less(white2_22071->v, Value(0.01), 1) ? ({ const Value t35942[] = {({ const Value t35943[] = {get(L5_22077->v, NM(104), SITE(22990)), SNOW2_22108, Value(({ double t35944 = (0.22 + (0.16 * num(get(L5_22077->v, NM(606), SITE(22991))))); (t35944 + (0.62 * num(get(L5_22077->v, NM(576), SITE(22992))))); }))}; call(G.mixc3_2555, undefined, t35943, uint32_t(3)); }), ({ const Value t35945[] = {get(L5_22077->v, NM(13), SITE(22993)), get(L5_22077->v, NM(579), SITE(22994)), Value(0.6)}; call(G.mixc3_2555, undefined, t35945, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_22077->v, NM(576), SITE(22995))))))}; call(G.mixc3_2555, undefined, t35942, uint32_t(3)); }) : null); frost_22110->v = Value(function(w2588, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_22109), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0)}, 2)); dry6_22111->v = Value(function(w2589, "dry6", 1, {world_22021, Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2));
Value hill2_22112 = (truthy(({ const Value t35951 = get(element(RG_22033->v, ra_22072->v), NM(1461), SITE(23001)); truthy(t35951) ? t35951 : get(element(RG_22033->v, rb_22073->v), NM(1461), SITE(23002)); })) ? f2588(f2583(({ const Value t35946 = L5_22077->v; ({ const Value t35947[] = {({ const Value t35948[] = {f2584(({ const Value t35949 = get(element(RG_22033->v, ra_22072->v), NM(1461), SITE(22996)); truthy(t35949) ? t35949 : get(element(RG_22033->v, ra_22072->v), NM(640), SITE(22997)); }), doy_22066), f2584(({ const Value t35950 = get(element(RG_22033->v, rb_22073->v), NM(1461), SITE(22998)); truthy(t35950) ? t35950 : get(element(RG_22033->v, rb_22073->v), NM(640), SITE(22999)); }), doy_22066), rt_22074->v}; call(G.mixc3_2555, undefined, t35948, uint32_t(3)); })}; invoke(t35946, NM(193), SITE(23000), t35947, uint32_t(1)); }); }), L5_22077), Value(0.7), snowy7_22109, white2_22071) : null); ground8_22113->v = f2588(f2583(({ const Value t35952 = L5_22077->v; ({ const Value t35953[] = {f2589(f2585(TX(1079), now4_22102, RG_22033, ra_22072, rb_22073, rt_22074, doy_22066), world_22021, bare6_22068, doy_22066, here3_22047)}; invoke(t35952, NM(193), SITE(23003), t35953, uint32_t(1)); }); }), L5_22077), Value(1.08), snowy7_22109, white2_22071); rock3_22114->v = f2588(({ const Value t35954 = L5_22077->v; ({ const Value t35955[] = {f2585(TX(1966), now4_22102, RG_22033, ra_22072, rb_22073, rt_22074, doy_22066)}; invoke(t35954, NM(193), SITE(23004), t35955, uint32_t(1)); }); }), Value(0.35), snowy7_22109, white2_22071); pale2_22115->v = ({ const Value t35956[] = {get(L5_22077->v, NM(49), SITE(23005)), G.WHITE10_2631, Value((0.12 * num(get(L5_22077->v, NM(576), SITE(23006)))))}; call(G.mixc3_2555, undefined, t35956, uint32_t(3)); }); line10_22116->v = ({ const Value t35957[] = {({ const Value t35958[] = {ground8_22113->v, ({ const Value t35959 = L5_22077->v; ({ const Value t35960[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t35959, NM(193), SITE(23007), t35960, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2555, undefined, t35958, uint32_t(3)); }), G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t35957, uint32_t(3)); }); Value line__22117 = (truthy(get(get(world_22021, NM(104), SITE(23008)), NM(1064), SITE(23009))) ? ({ const Value t35961[] = {line10_22116->v, pale2_22115->v, Value(0.42)}; call(G.mixc3_2555, undefined, t35961, uint32_t(3)); }) : line10_22116->v);
airy2_22118->v = Value(function(w2590, "airy2", 1, {st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)); tone3_22120->v = Value(function(w2592, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)); smear_22121->v = Value((num(v_22029->v) * 0.03));
SP_22122->v = Value(G.STEP7_2625);
dew_22123->v = Value((truthy(get(here3_22047->v, NM(720), SITE(23011))) ? 0.0 : ({ double t35965 = (1.0 - num(f2576(TX(1967), RG_22033, ra_22072, rt_22074, rb_22073))); (t35965 * num(({ const Value t35962[] = {({ Value t35964 = f2247(made(SHAPE(426), {L5_22077->v, here3_22047->v, world_22021, st6_22022, RG_22033->v})); add(t35964, Value((0.8 * num(({ const Value t35963 = get(here3_22047->v, NM(1277), SITE(23010)); truthy(t35963) ? t35963 : Value(0.0); }))))); })}; call(G.clamp4_264, undefined, t35962, uint32_t(1)); }))); })));
(void)({ const Value t35966 = land2_22037->v; ({ const Value t35967[] = {s2_22042->v}; invoke(t35966, NM(1462), SITE(23012), t35967, uint32_t(1)); }); });
if (!truthy(get(st6_22022, NM(1455), SITE(23013)))) {
(void)({ const Value t35968 = land2_22037->v; ({ const Value t35969[] = {f3_22040->v}; invoke(t35968, NM(188), SITE(23014), t35969, uint32_t(1)); }); });
}
(void)({ const Value t35970 = c2_22019->v; invoke(t35970, NM(35), SITE(23015), nullptr, uint32_t(0)); });
(void)({ const Value t35971 = c2_22019->v; invoke(t35971, NM(119), SITE(23016), nullptr, uint32_t(0)); });
(void)({ const Value t35972 = c2_22019->v; ({ const Value t35973[] = {get(box11_22020, NM(7), SITE(23017)), get(box11_22020, NM(8), SITE(23018)), w_22024->v, Value((num(bot_22053->v) - num(get(box11_22020, NM(8), SITE(23019)))))}; invoke(t35972, NM(120), SITE(23020), t35973, uint32_t(4)); }); });
(void)({ const Value t35974 = c2_22019->v; invoke(t35974, NM(121), SITE(23021), nullptr, uint32_t(0)); });
(void)({ const Value t35975 = TX(225); set(c2_22019->v, NM(303), t35975, SITE(23022)); t35975; });
(void)({ const Value t35976 = TX(241); set(c2_22019->v, NM(325), t35976, SITE(23023)); t35976; });
big4_22124->v = Value(function(w2593, "big4", 3, {st6_22022, Value(reinterpret_cast<uint64_t>(f3_22040), 0)}, 2));
note2_22125->v = null; Value CLOD2_22126 = null; kit__22127->v = null;

Value STILL2_22129 = (((!truthy(get(st6_22022, NM(1455), SITE(23026))) && (!truthy(get(st6_22022, NM(382), SITE(23027))) || equal(get(st6_22022, NM(382), SITE(23028)), TX(1968)))) && !truthy(get(st6_22022, NM(1390), SITE(23029)))) ? ({ const Value t35978 = land2_22037->v; Value t35977 = get(t35978, NM(1463), SITE(23024)); if (!truthy(t35977)) { t35977 = construct(G.Stills_2613, nullptr, uint32_t(0)); set(t35978, NM(1463), t35977, SITE(23025)); } t35977; }) : null);
if (truthy(STILL2_22129)) {
{
Value q2_24681 = ({ const Value t35979 = c2_22019->v; invoke(t35979, NM(548), SITE(23030), nullptr, uint32_t(0)); }); Value p_24682 = ({ const Value t35980 = L5_22077->v; ({ const Value t35981[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t35980, NM(193), SITE(23031), t35981, uint32_t(1)); }); });
(void)({ const Value t35982 = STILL2_22129; ({ const Value t35983[] = {(less(({ Value t35990; t35990 = ({ const Value t35991 = q2_24681; if (t35991.none()) goto L35989; get(t35991, NM(60), SITE(23035)); }); L35989: t35990; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t35984 = get(global(NM(421), SITE(23032)), NM(422), SITE(23033)); truthy(t35984) ? t35984 : Value(1.0); })))) : ({ const Value t35988 = ({ Value t35986; t35986 = ({ const Value t35987 = q2_24681; if (t35987.none()) goto L35985; get(t35987, NM(60), SITE(23034)); }); L35985: t35986; }); truthy(t35988) ? t35988 : Value(1.0); })), ({ Arr* t35992 = array(12); spread(t35992, p_24682); spread(t35992, get(L5_22077->v, NM(104), SITE(23036))); spread(t35992, get(L5_22077->v, NM(579), SITE(23037))); spread(t35992, get(L5_22077->v, NM(57), SITE(23038))); t35992->push(Value((num(get(L5_22077->v, NM(65), SITE(23039))) * 200.0))); t35992->push(Value((num(get(L5_22077->v, NM(1439), SITE(23040))) * 120.0))); t35992->push(Value((num(({ const Value t35993 = get(L5_22077->v, NM(271), SITE(23041)); truthy(t35993) ? t35993 : Value(0.0); })) * 50.0))); t35992->push(Value((num(white2_22071->v) * 200.0))); t35992->push(Value((num(hour_22095->v) * 100.0))); t35992->push(Value((num(get(L5_22077->v, NM(563), SITE(23042))) * 60.0))); t35992->push(Value((num(({ const Value t35994 = get(L5_22077->v, NM(1464), SITE(23043)); truthy(t35994) ? t35994 : Value(0.0); })) * 100.0))); t35992->push(Value((({ double t35995 = (num(sunX_22061->v) - num(carX_22050->v)); (t35995 * num(get(L5_22077->v, NM(1439), SITE(23044)))); }) * 0.1))); Value{t35992}; })}; invoke(t35982, NM(1285), SITE(23045), t35983, uint32_t(2)); }); });
}
}
Value still_2_22130 = Value(function(w2595, "still_2", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2));
keep4_22131->v = Value(function(w2605, "keep4", 7, {STILL2_22129, Value(reinterpret_cast<uint64_t>(c2_22019), 0), still_2_22130, box11_22020, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2));
Value seaAt_22133 = Value(function(w2610, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_22037), 0), world_22021, Value(reinterpret_cast<uint64_t>(RG_22033), 0)}, 2));
Box* coasts_22134 = box(get(land2_22037->v, NM(1465), SITE(23046)));
if ((!truthy(coasts_22134->v) || (std::fabs((num(get(coasts_22134->v, NM(103), SITE(23047))) - num(s2_22042->v))) > 6000.0))) {
{
double S03_24729 = (std::floor((num(s2_22042->v) / 150.0)) * 150.0); Value l_24730 = Value(array()); Value gaps_24731 = Value(array()); bool first4_24732 = f2609(Value((S03_24729 - 42000.0)), world_22021, RG_22033);
bool was_24733 = first4_24732;
{ double q2_24734 = (S03_24729 - 41850.0);
for (; (q2_24734 <= (S03_24729 + 42000.0)); (void)(q2_24734 = (q2_24734 + 150.0))) {
{
bool on14_24735 = f2609(Value(q2_24734), world_22021, RG_22033);
if (!(on14_24735 == was_24733)) {
{
double a2_24736 = (q2_24734 - 150.0); double b_24737 = q2_24734;
{ double i_24738 = 0.0;
for (; (i_24738 < 8.0); (i_24738 = (i_24738 + 1.0))) {
{
double m3_24739 = (({ double t35998 = a2_24736; (t35998 + b_24737); }) / 2.0);
if (({ bool t35999 = f2609(Value(m3_24739), world_22021, RG_22033); (t35999 == was_24733); })) { (void)(a2_24736 = m3_24739);
 } else { (void)(b_24737 = m3_24739);
 }
}
} }
if (truthy(({ const Value t36002 = ({ const bool t36000 = on14_24735; !t36000 ? Value(t36000) : lengthOf(l_24730, SITE(23048)); }); !truthy(t36002) ? t36002 : Value((({ double t36001 = b_24737; (t36001 - num(element(l_24730, (num(lengthOf(l_24730, SITE(23049))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t36003 = gaps_24731; ({ const Value t36004[] = {listed({Value((num(({ const Value t36005 = l_24730; invoke(t36005, NM(79), SITE(23050), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24737 + 2.0))})}; invoke(t36003, NM(2), SITE(23051), t36004, uint32_t(1)); }); });
} else {
(void)({ const Value t36006 = l_24730; ({ const Value t36007[] = {Value(b_24737)}; invoke(t36006, NM(2), SITE(23052), t36007, uint32_t(1)); }); });
}
(void)(was_24733 = on14_24735);
}
}
}
} }
(void)(coasts_22134->v = ({ const Value t36008 = made(SHAPE(427), {s2_22042->v, l_24730, gaps_24731}); set(land2_22037->v, NM(1465), t36008, SITE(23053)); t36008; }));
}
}

water5_22136->v = Value(false);
inTunnel_22137->v = ({ const bool t36009 = !equal(get(st6_22022, NM(382), SITE(23054)), TX(1718)); !t36009 ? Value(t36009) : deep4_22046; });
bool rowsOnly_22138 = equal(get(st6_22022, NM(382), SITE(23055)), TX(1969));
if (((!truthy(inTunnel_22137->v) && !truthy(get(st6_22022, NM(1455), SITE(23056)))) && !rowsOnly_22138)) {
{
Value g_24743 = undefined;
(void)({ Value t36012 = c2_22019->v; ({ const Value t36011 = ({ const Value t36010[] = {get(L5_22077->v, NM(579), SITE(23057))}; call(G.css2_2554, undefined, t36010, uint32_t(1)); }); set(t36012, NM(27), t36011, SITE(23058)); t36011; }); });
(void)({ const Value t36013 = c2_22019->v; ({ const Value t36014[] = {get(box11_22020, NM(7), SITE(23059)), Value((num(yh_22052->v) - 1.0)), w_22024->v, Value(((num(bot_22053->v) - num(yh_22052->v)) + 1.0))}; invoke(t36013, NM(46), SITE(23060), t36014, uint32_t(4)); }); });
(void)({ Value t36015 = c2_22019->v; Value t36016 = get(box11_22020, NM(7), SITE(23061)); Value t36017 = get(box11_22020, NM(8), SITE(23062)); double t36018 = (num(yh_22052->v) - num(get(box11_22020, NM(8), SITE(23063)))); f2246(t36015, L5_22077->v, t36016, t36017, w_22024->v, t36018, Value(equal(get(st6_22022, NM(382), SITE(23064)), TX(1718)))); });
Value cx_24744 = ({ Value t36019 = get(box11_22020, NM(7), SITE(23065)); add(t36019, Value((num(w_22024->v) * 0.5))); }); Value turn9_24745 = Value(function(w2612, "turn9", 2, {Value(reinterpret_cast<uint64_t>(view10_22057), 0), st6_22022, Value(reinterpret_cast<uint64_t>(w_22024), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), cx_24744, Value(reinterpret_cast<uint64_t>(yh_22052), 0)}, 2));
Value space2_24746 = ({ const Value t36020 = get(L5_22077->v, NM(1464), SITE(23066)); truthy(t36020) ? t36020 : Value(0.0); }); Value faint_24747 = ({ const Value t36021[] = {({ const Value t36022[] = {L5_22077->v}; call(G.limitMag_2597, undefined, t36022, uint32_t(1)); }), Value(7.0), space2_24746}; call(G.mix3_265, undefined, t36021, uint32_t(3)); }); double clear2_24748 = ({ double t36030 = (num(space2_24746) * num(({ const Value t36023[] = {Value(1.5), Value(0.42), get(L5_22077->v, NM(576), SITE(23067))}; call(G.mix3_265, undefined, t36023, uint32_t(3)); }))); Jmax(t36030, ({ double t36029 = ({ double t36027 = ({ double t36026 = ({ Value t36025 = get(L5_22077->v, NM(607), SITE(23068)); (num(t36025) * (1.0 - num(({ const Value t36024[] = {get(here3_22047->v, NM(533), SITE(23069)), Value(0.1), Value(0.95)}; call(G.ease_267, undefined, t36024, uint32_t(3)); })))); }); (t36026 * (1.0 - (0.6 * num(get(here3_22047->v, NM(641), SITE(23070)))))); }); (t36027 * (1.0 - (0.45 * num(get(L5_22077->v, NM(606), SITE(23071)))))); }); (t36029 * (1.0 - num(({ const Value t36028[] = {get(L5_22077->v, NM(1246), SITE(23072)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36028, uint32_t(3)); })))); })); });
if ((clear2_24748 > 0.01)) {
{
Value q2_24754 = ({ const Value t36032 = G.drawRoad_7601; Value t36031 = get(t36032, NM(602), SITE(23073)); if (!truthy(t36031)) { t36031 = made(SHAPE(428), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t36032, NM(602), t36031, SITE(23074)); } t36031; }); Value at19_24755 = listed({get(sky3_22058->v, NM(771), SITE(23075)), view10_22057->v, w_22024->v, ({ Value t36033 = get(box11_22020, NM(7), SITE(23076)); add(t36033, Value((num(yh_22052->v) * 10000.0))); })});
if (truthy(({ const Value t36034 = at19_24755; ({ const Value t36035[] = {Value(function(w2613, "", 2, {q2_24754}, 2))}; invoke(t36034, NM(73), SITE(23077), t36035, uint32_t(1)); }); }))) {
{
(void)({ const Value t36036 = at19_24755; set(q2_24754, NM(81), t36036, SITE(23078)); t36036; });
(void)({ const double t36037 = 0.0; set(get(q2_24754, NM(117), SITE(23079)), NM(82), Value(t36037), SITE(23080)); t36037; });
for (Walk t36038(G.STARS_2640); t36038.next();) { const Value t36039 = listOf(t36038.now()); Value ra2_24758 = element(t36039, 0.0); Value de_24759 = element(t36039, 1.0); Value mag_24760 = element(t36039, 2.0);
{
Value a2_24761 = ({ const Value t36040[] = {Value(({ Value t36042 = get(sky3_22058->v, NM(771), SITE(23081)); (num(t36042) - ({ double t36041 = (num(ra2_24758) * 15.0); (t36041 * G.RAD8_2618); })); })), Value((num(de_24759) * G.RAD8_2618)), get(world_22021, NM(677), SITE(23082))}; call(G.altaz_1478, undefined, t36040, uint32_t(3)); });
if (less(get(a2_24761, NM(605), SITE(23083)), Value(0.02), 0)) {
continue;
}
Value p_24762 = ({ Value t36043 = get(a2_24761, NM(608), SITE(23084)); f2612(t36043, get(a2_24761, NM(605), SITE(23085)), view10_22057, st6_22022, w_22024, f3_22040, cx_24744, yh_22052); });
if (truthy(({ const Value t36048 = ({ const Value t36046 = ({ const Value t36045 = p_24762; !truthy(t36045) ? t36045 : Value(({ Value t36044 = element(p_24762, 0.0); less(t36044, get(box11_22020, NM(7), SITE(23086)), 1); })); }); !truthy(t36046) ? t36046 : Value(less(element(p_24762, 0.0), right2_22054->v, 0)); }); !truthy(t36048) ? t36048 : Value(({ Value t36047 = element(p_24762, 1.0); less(t36047, get(box11_22020, NM(8), SITE(23087)), 1); })); }))) {
(void)({ const Value t36049 = get(q2_24754, NM(117), SITE(23088)); ({ const Value t36050[] = {listed({element(p_24762, 0.0), element(p_24762, 1.0), Value(({ Value t36053 = ({ const Value t36051[] = {Value((1.06 - (num(mag_24760) * 0.155)))}; call(G.clamp4_264, undefined, t36051, uint32_t(1)); }); (num(t36053) * num(({ const Value t36052[] = {get(a2_24761, NM(605), SITE(23089)), Value(0.01), Value(0.16)}; call(G.ease_267, undefined, t36052, uint32_t(3)); }))); })), Value((less(mag_24760, Value(1.0), 0) ? 1.9 : (less(mag_24760, Value(2.3), 0) ? 1.5 : (less(mag_24760, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24760})}; invoke(t36049, NM(2), SITE(23090), t36050, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t36054 = TX(1970); set(c2_22019->v, NM(27), t36054, SITE(23091)); t36054; });
for (Walk t36055(get(q2_24754, NM(117), SITE(23092))); t36055.next();) { const Value t36056 = listOf(t36055.now()); Value X_24763 = element(t36056, 0.0); Value Y2_24764 = element(t36056, 1.0); Value b_24765 = element(t36056, 2.0); Value r4_24766 = element(t36056, 3.0); Value mag_24767 = element(t36056, 4.0);
{
double a2_24768 = ({ double t36058 = (num(b_24765) * clear2_24748); (t36058 * num(({ const Value t36057[] = {Value(((num(faint_24747) - num(mag_24767)) / 1.6))}; call(G.clamp4_264, undefined, t36057, uint32_t(1)); }))); });
if ((a2_24768 < 0.02)) {
continue;
}
(void)({ const double t36059 = a2_24768; set(c2_22019->v, NM(30), Value(t36059), SITE(23093)); t36059; });
Value e_24769 = (truthy(space2_24746) ? Value((num(r4_24766) * 1.25)) : r4_24766);
(void)({ const Value t36060 = c2_22019->v; ({ const Value t36061[] = {Value((num(X_24763) - (num(e_24769) / 2.0))), Value((num(Y2_24764) - (num(e_24769) / 2.0))), e_24769, e_24769}; invoke(t36060, NM(46), SITE(23094), t36061, uint32_t(4)); }); });
}
}
(void)({ const double t36062 = 1.0; set(c2_22019->v, NM(30), Value(t36062), SITE(23095)); t36062; });
}
}

if (truthy(({ const bool t36063 = !truthy(get(get(world_22021, NM(104), SITE(23096)), NM(1064), SITE(23097))); !t36063 ? Value(t36063) : get(sky3_22058->v, NM(770), SITE(23098)); }))) {
for (Walk t36064(get(sky3_22058->v, NM(770), SITE(23099))); t36064.next();) { Value o_24789 = t36064.now();
{
if (less(get(o_24789, NM(605), SITE(23100)), Value(0.015), 0)) {
continue;
}
double a2_24790 = ({ double t36076 = ({ double t36074 = ({ double t36073 = ({ double t36071 = ({ double t36069 = (1.0 - (0.75 * num(({ const Value t36065[] = {sunEl_22059->v, Value((-4.0)), Value(6.0)}; call(G.ease_267, undefined, t36065, uint32_t(3)); })))); (t36069 * num(({ const Value t36066[] = {Value((({ Value t36068 = ({ const Value t36067[] = {L5_22077->v}; call(G.limitMag_2597, undefined, t36067, uint32_t(1)); }); (num(t36068) - num(get(o_24789, NM(773), SITE(23101)))); }) / 2.2))}; call(G.clamp4_264, undefined, t36066, uint32_t(1)); }))); }); (t36071 * (1.0 - num(({ const Value t36070[] = {get(here3_22047->v, NM(533), SITE(23102)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t36070, uint32_t(3)); })))); }); (t36073 * (1.0 - num(({ const Value t36072[] = {get(L5_22077->v, NM(1246), SITE(23103)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36072, uint32_t(3)); })))); }); (t36074 * (1.0 - (0.5 * num(get(here3_22047->v, NM(641), SITE(23104)))))); }); (t36076 * num(({ const Value t36075[] = {get(o_24789, NM(605), SITE(23105)), Value(0.015), Value(0.09)}; call(G.ease_267, undefined, t36075, uint32_t(3)); }))); });
if ((a2_24790 < 0.03)) {
continue;
}
Value p_24791 = ({ Value t36077 = get(o_24789, NM(608), SITE(23106)); f2612(t36077, get(o_24789, NM(605), SITE(23107)), view10_22057, st6_22022, w_22024, f3_22040, cx_24744, yh_22052); });
if ((((!truthy(p_24791) || ({ Value t36078 = element(p_24791, 0.0); less(t36078, get(box11_22020, NM(7), SITE(23108)), 0); })) || less(element(p_24791, 0.0), right2_22054->v, 1)) || ({ Value t36079 = element(p_24791, 1.0); less(t36079, get(box11_22020, NM(8), SITE(23109)), 0); }))) {
continue;
}
Value r4_24792 = ({ const Value t36080[] = {Value((1.5 - (0.22 * num(get(o_24789, NM(773), SITE(23110)))))), Value(0.9), Value(2.3)}; call(G.clamp4_264, undefined, t36080, uint32_t(3)); });
if (less(get(o_24789, NM(773), SITE(23111)), Value((-1.5)), 0)) {
{
Value g2_24793 = ({ const Value t36081 = c2_22019->v; ({ const Value t36082[] = {element(p_24791, 0.0), element(p_24791, 1.0), Value(0.0), element(p_24791, 0.0), element(p_24791, 1.0), Value((num(r4_24792) * 5.0))}; invoke(t36081, NM(44), SITE(23112), t36082, uint32_t(6)); }); });
(void)({ const Value t36083 = g2_24793; ({ const Value t36084[] = {Value(0.0), ({ const Value t36085[] = {get(o_24789, NM(178), SITE(23113)), Value((0.34 * a2_24790))}; call(G.css2_2554, undefined, t36085, uint32_t(2)); })}; invoke(t36083, NM(45), SITE(23114), t36084, uint32_t(2)); }); });
(void)({ const Value t36086 = g2_24793; ({ const Value t36087[] = {Value(0.35), ({ const Value t36088[] = {get(o_24789, NM(178), SITE(23115)), Value((0.08 * a2_24790))}; call(G.css2_2554, undefined, t36088, uint32_t(2)); })}; invoke(t36086, NM(45), SITE(23116), t36087, uint32_t(2)); }); });
(void)({ const Value t36089 = g2_24793; ({ const Value t36090[] = {Value(1.0), ({ const Value t36091[] = {get(o_24789, NM(178), SITE(23117)), Value(0.0)}; call(G.css2_2554, undefined, t36091, uint32_t(2)); })}; invoke(t36089, NM(45), SITE(23118), t36090, uint32_t(2)); }); });
(void)({ const Value t36092 = g2_24793; set(c2_22019->v, NM(27), t36092, SITE(23119)); t36092; });
(void)({ const Value t36093 = c2_22019->v; ({ const Value t36094[] = {Value(({ Value t36095 = element(p_24791, 0.0); (num(t36095) - (num(r4_24792) * 5.0)); })), Value(({ Value t36096 = element(p_24791, 1.0); (num(t36096) - (num(r4_24792) * 5.0)); })), Value((num(r4_24792) * 10.0)), Value((num(r4_24792) * 10.0))}; invoke(t36093, NM(46), SITE(23120), t36094, uint32_t(4)); }); });
}
}
(void)({ Value t36099 = c2_22019->v; ({ const Value t36098 = ({ const Value t36097[] = {get(o_24789, NM(178), SITE(23121)), Value(a2_24790)}; call(G.css2_2554, undefined, t36097, uint32_t(2)); }); set(t36099, NM(27), t36098, SITE(23122)); t36098; }); });
(void)({ const Value t36100 = c2_22019->v; invoke(t36100, NM(119), SITE(23123), nullptr, uint32_t(0)); });
(void)({ const Value t36101 = c2_22019->v; ({ const Value t36102[] = {element(p_24791, 0.0), element(p_24791, 1.0), Value((num(r4_24792) * 0.62)), Value(0.0), Value(G.TAU35_2617)}; invoke(t36101, NM(275), SITE(23124), t36102, uint32_t(5)); }); });
(void)({ const Value t36103 = c2_22019->v; invoke(t36103, NM(204), SITE(23125), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_22059->v, Value((-3.4)), 1)) {
(void)({ Value t36107 = get(sky3_22058->v, NM(575), SITE(23126)); f2614(t36107, ({ Value t36106 = ({ const Value t36104[] = {Value(5.5), Value(8.5), get(L5_22077->v, NM(863), SITE(23127))}; call(G.mix3_265, undefined, t36104, uint32_t(3)); }); (num(t36106) * num(({ const Value t36105[] = {Value(1.0), Value((num(k_22039->v) / 11.0)), Value(0.6)}; call(G.mix3_265, undefined, t36105, uint32_t(3)); }))); }), undefined, turn9_24745, box11_22020, k_22039, here3_22047, L5_22077, world_22021, sunEl_22059, c2_22019, view10_22057, st6_22022, w_22024, f3_22040, cx_24744, yh_22052, RG_22033, ra_22072, rt_22074, rb_22073); });
}
if (!truthy(get(get(world_22021, NM(104), SITE(23128)), NM(1064), SITE(23129)))) {
(void)f2614(get(sky3_22058->v, NM(606), SITE(23130)), 5.2, Value(true), turn9_24745, box11_22020, k_22039, here3_22047, L5_22077, world_22021, sunEl_22059, c2_22019, view10_22057, st6_22022, w_22024, f3_22040, cx_24744, yh_22052, RG_22033, ra_22072, rt_22074, rb_22073);
}
(void)f2262(world_22021, view10_22057, c2_22019, L5_22077, box11_22020, right2_22054, w_22024, yh_22052, f3_22040, dz_22032, s2_22042, st6_22022, time_22034, here__22075, sky3_22058, sunX_22061, sunEl_22059, carX_22050, here3_22047, k_22039, PX_22055, PY_22056, H0_22049);
(void)({ Value t36109 = made(SHAPE(429), {c2_22019->v, G.css2_2554, G.mixc3_2555, L5_22077->v, box11_22020, right2_22054->v, yh_22052->v, f3_22040->v, here3_22047->v, world_22021, st6_22022, time_22034->v, s2_22042->v, sky3_22058->v, view10_22057->v}); f1974(t36109, ({ const Value t36108[] = {world_22021}; call(G.heavenOf_2335, undefined, t36108, uint32_t(1)); })); });
(void)({ Value t36111; t36111 = ({ const Value t36112 = WX_22078->v; if (t36112.none()) goto L36110; ({ const Value t36113[] = {made(SHAPE(430), {c2_22019->v, box11_22020, right2_22054->v, f3_22040->v, s2_22042->v, st6_22022, G.css2_2554, G.mixc3_2555, L5_22077->v, yh_22052->v, here3_22047->v, PX_22055->v, line10_22116->v, G.WHITE10_2631})}; invoke(t36112, NM(602), SITE(23131), t36113, uint32_t(1)); }); }); L36110: t36111; });
(void)f2270(turn9_24745, clear2_24748, time_22034, world_22021, view10_22057, here3_22047, box11_22020, w_22024, f3_22040, st6_22022, yh_22052, L5_22077, c2_22019, h4_22025);
(void)({ Value t36115; t36115 = ({ const Value t36116 = get(world_22021, NM(104), SITE(23132)); const Value t36117 = get(t36116, NM(1466), SITE(23133)); if (t36117.none()) goto L36114; ({ const Value t36118[] = {made(SHAPE(431), {c2_22019->v, G.css2_2554, G.mixc3_2555, L5_22077->v, box11_22020, right2_22054->v, yh_22052->v, turn9_24745, sky3_22058->v, Value(clear2_24748), time_22034->v, here3_22047->v, world_22021, s2_22042->v, f3_22040->v, PX_22055->v, PY_22056->v, st6_22022})}; call(t36117, t36116, t36118, uint32_t(1)); }); }); L36114: t36115; });
(void)(water5_22136->v = Value(f2274(w_22024, f3_22040, seaAt_22133, s2_22042, world_22021, L5_22077, here3_22047, c2_22019, yh_22052, bot_22053, box11_22020, sunEl_22059, right2_22054, k_22039, pale2_22115, view10_22057, st6_22022, sky3_22058, PX_22055, PY_22056, dz_22032, time_22034, WX_22078, H0_22049, carX_22050)));
(void)f2272(turn9_24745, sky3_22058, here3_22047, L5_22077, sunEl_22059, world_22021, s2_22042, st6_22022, f3_22040, c2_22019);
Value bolt2_24750 = f2259(world_22021, land2_22037->v, time_22034->v, here3_22047->v);
if (truthy(bolt2_24750)) {
{
double lum2_24794 = ({ Value t36119 = get(bolt2_24750, NM(152), SITE(23134)); (num(t36119) * (1.0 - (num(get(bolt2_24750, NM(1450), SITE(23135))) / 11000.0))); });
(void)({ Value t36122 = c2_22019->v; ({ const Value t36121 = ({ const Value t36120[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24794))}; call(G.css2_2554, undefined, t36120, uint32_t(2)); }); set(t36122, NM(27), t36121, SITE(23136)); t36121; }); });
(void)({ const Value t36123 = c2_22019->v; ({ const Value t36124[] = {get(box11_22020, NM(7), SITE(23137)), get(box11_22020, NM(8), SITE(23138)), w_22024->v, h4_22025}; invoke(t36123, NM(46), SITE(23139), t36124, uint32_t(4)); }); });
if (less(get(bolt2_24750, NM(1450), SITE(23140)), Value(5200.0), 0)) {
{
Value X_24795 = ({ Value t36125 = get(box11_22020, NM(7), SITE(23141)); add(t36125, Value(((0.08 + (0.84 * num(get(bolt2_24750, NM(81), SITE(23142))))) * num(w_22024->v)))); }); Value Y2_24796 = get(box11_22020, NM(8), SITE(23143));
double foot8_24797 = (num(yh_22052->v) - 3.0);
(void)({ const Value t36126 = c2_22019->v; invoke(t36126, NM(119), SITE(23144), nullptr, uint32_t(0)); });
(void)({ const Value t36127 = c2_22019->v; ({ const Value t36128[] = {X_24795, Y2_24796}; invoke(t36127, NM(326), SITE(23145), t36128, uint32_t(2)); }); });
{ double i_24798 = 1.0;
for (; less(Y2_24796, Value(foot8_24797), 0); (i_24798 = (i_24798 + 1.0))) {
{
(void)(X_24795 = ({ Value t36131 = X_24795; add(t36131, Value(((num(({ const Value t36130[] = {get(world_22021, NM(492), SITE(23146)), Value(1310.0), get(bolt2_24750, NM(126), SITE(23147)), Value(i_24798)}; call(G.hash_268, undefined, t36130, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24796 = ({ Value t36133 = Y2_24796; add(t36133, Value((5.0 + (7.0 * num(({ const Value t36132[] = {get(world_22021, NM(492), SITE(23148)), Value(1311.0), get(bolt2_24750, NM(126), SITE(23149)), Value(i_24798)}; call(G.hash_268, undefined, t36132, uint32_t(4)); })))))); }));
(void)({ const Value t36134 = c2_22019->v; ({ const Value t36135[] = {X_24795, Value(Jmin(num(Y2_24796), foot8_24797))}; invoke(t36134, NM(276), SITE(23150), t36135, uint32_t(2)); }); });
if (less(({ const Value t36136[] = {get(world_22021, NM(492), SITE(23151)), Value(1312.0), get(bolt2_24750, NM(126), SITE(23152)), Value(i_24798)}; call(G.hash_268, undefined, t36136, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24799 = (less(({ const Value t36137[] = {get(world_22021, NM(492), SITE(23153)), Value(1313.0), get(bolt2_24750, NM(126), SITE(23154)), Value(i_24798)}; call(G.hash_268, undefined, t36137, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t36138 = c2_22019->v; ({ const Value t36139[] = {add(X_24795, Value((d_24799 * 9.0))), add(Y2_24796, Value(7.0))}; invoke(t36138, NM(276), SITE(23155), t36139, uint32_t(2)); }); });
(void)({ const Value t36140 = c2_22019->v; ({ const Value t36141[] = {add(X_24795, Value((d_24799 * 13.0))), add(Y2_24796, Value(15.0))}; invoke(t36140, NM(276), SITE(23156), t36141, uint32_t(2)); }); });
(void)({ const Value t36142 = c2_22019->v; ({ const Value t36143[] = {X_24795, Y2_24796}; invoke(t36142, NM(326), SITE(23157), t36143, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36144 = TX(225); set(c2_22019->v, NM(303), t36144, SITE(23158)); t36144; });
(void)({ Value t36147 = c2_22019->v; ({ const Value t36146 = ({ const Value t36145[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24750, NM(152), SITE(23159)))))}; call(G.css2_2554, undefined, t36145, uint32_t(2)); }); set(t36147, NM(289), t36146, SITE(23160)); t36146; }); });
(void)({ const double t36148 = 4.0; set(c2_22019->v, NM(290), Value(t36148), SITE(23161)); t36148; });
(void)({ const Value t36149 = c2_22019->v; invoke(t36149, NM(291), SITE(23162), nullptr, uint32_t(0)); });
(void)({ Value t36152 = c2_22019->v; ({ const Value t36151 = ({ const Value t36150[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24750, NM(152), SITE(23163)))))}; call(G.css2_2554, undefined, t36150, uint32_t(2)); }); set(t36152, NM(289), t36151, SITE(23164)); t36151; }); });
(void)({ const double t36153 = 1.2; set(c2_22019->v, NM(290), Value(t36153), SITE(23165)); t36153; });
(void)({ const Value t36154 = c2_22019->v; invoke(t36154, NM(291), SITE(23166), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_22022, NM(1455), SITE(23167))) && !rowsOnly_22138)) {
{
(void)({ Value t36157 = c2_22019->v; ({ const Value t36156 = ({ const Value t36155[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2554, undefined, t36155, uint32_t(1)); }); set(t36157, NM(27), t36156, SITE(23168)); t36156; }); });
(void)({ const Value t36158 = c2_22019->v; ({ const Value t36159[] = {get(box11_22020, NM(7), SITE(23169)), get(box11_22020, NM(8), SITE(23170)), w_22024->v, h4_22025}; invoke(t36158, NM(46), SITE(23171), t36159, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_22022, NM(382), SITE(23172)), TX(1718))) {
{
(void)({ Value t36161; t36161 = ({ const Value t36162 = get(world_22021, NM(104), SITE(23173)); const Value t36163 = get(t36162, NM(1467), SITE(23174)); if (t36163.none()) goto L36160; ({ const Value t36164[] = {made(SHAPE(432), {c2_22019->v, G.css2_2554, G.mixc3_2555, L5_22077->v, here3_22047->v, yh_22052->v, box11_22020, world_22021, s2_22042->v})}; call(t36163, t36162, t36164, uint32_t(1)); }); }); L36160: t36161; });
(void)({ const Value t36165 = c2_22019->v; invoke(t36165, NM(40), SITE(23175), nullptr, uint32_t(0)); });
return made(SHAPE(433), {L5_22077->v, here3_22047->v, view10_22057->v, f3_22040->v, yh_22052->v});
}
}
seaNow_22145->v = Value((f2586(ra_22072->v, RG_22033) || (f2586(rb_22073->v, RG_22033) && less(rt_22074->v, Value(0.0), 1)))); Value lane3_22146 = ({ const Value t36166 = world_22021; ({ const Value t36167[] = {s2_22042->v}; invoke(t36166, NM(685), SITE(23176), t36167, uint32_t(1)); }); }); FARS2_22150->v = f2615(s2_22042->v, world_22021); motor_22151->v = Value(less(FARS2_22150->v, Value(41.0), 1));
Value DIRTY_22152 = ({ const Value t36169 = G.drawRoad_7601; Value t36168 = get(t36169, NM(1468), SITE(23177)); if (!truthy(t36168)) { t36168 = ({ const Value t36170[] = {Value(400.0)}; construct(global(NM(77), SITE(23179)), t36170, uint32_t(1)); }); set(t36169, NM(1468), t36168, SITE(23178)); } t36168; }); Value BLIND_22153 = ({ const Value t36172 = G.drawRoad_7601; Value t36171 = get(t36172, NM(1469), SITE(23180)); if (!truthy(t36171)) { t36171 = ({ const Value t36173[] = {Value(400.0)}; construct(global(NM(77), SITE(23182)), t36173, uint32_t(1)); }); set(t36172, NM(1469), t36171, SITE(23181)); } t36171; }); double dX_22154 = 1.6; X0_22155->v = Value((std::floor(((num(s2_22042->v) - (({ double t36174 = ((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(23183)))) + 6.0); (t36174 * num(add(Value(G.MOST10_2629), dz_22032->v))); }) / num(f3_22040->v))) / dX_22154)) * dX_22154)); X1_22156->v = add(s2_22042->v, Value((({ double t36175 = ((num(right2_22054->v) - num(carX_22050->v)) + 6.0); (t36175 * num(add(Value(G.MOST10_2629), dz_22032->v))); }) / num(f3_22040->v)))); double M7_22157 = Jmin(398.0, std::ceil(((num(X1_22156->v) - num(X0_22155->v)) / dX_22154))); Value P15_22158 = ({ const Value t36177 = G.drawRoad_7601; Value t36176 = get(t36177, NM(124), SITE(23184)); if (!truthy(t36176)) { t36176 = ({ const Value t36178[] = {Value(400.0)}; construct(global(NM(205), SITE(23186)), t36178, uint32_t(1)); }); set(t36177, NM(124), t36176, SITE(23185)); } t36176; }); Value V5_22159 = ({ const Value t36180 = G.drawRoad_7601; Value t36179 = get(t36180, NM(296), SITE(23187)); if (!truthy(t36179)) { t36179 = ({ const Value t36181[] = {Value(400.0)}; construct(global(NM(205), SITE(23189)), t36181, uint32_t(1)); }); set(t36180, NM(296), t36179, SITE(23188)); } t36179; }); Value A3_22160 = ({ const Value t36183 = G.drawRoad_7601; Value t36182 = get(t36183, NM(1410), SITE(23190)); if (!truthy(t36182)) { t36182 = ({ const Value t36184[] = {Value(400.0)}; construct(global(NM(205), SITE(23192)), t36184, uint32_t(1)); }); set(t36183, NM(1410), t36182, SITE(23191)); } t36182; }); Value N__22161 = ({ const Value t36186 = G.drawRoad_7601; Value t36185 = get(t36186, NM(1470), SITE(23193)); if (!truthy(t36185)) { t36185 = ({ const Value t36187[] = {Value(400.0)}; construct(global(NM(205), SITE(23195)), t36187, uint32_t(1)); }); set(t36186, NM(1470), t36185, SITE(23194)); } t36185; });
LIT6_22162->v = Value((((!truthy(get(st6_22022, NM(1455), SITE(23198))) && less(get(L5_22077->v, NM(65), SITE(23199)), Value(0.05), 1)) && less(glare2_22094->v, Value(0.01), 1)) ? ({ double t36189 = (1.0 - (0.5 * num(get(L5_22077->v, NM(1246), SITE(23196))))); (t36189 * num(({ const Value t36188[] = {get(L5_22077->v, NM(65), SITE(23197)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t36188, uint32_t(3)); }))); }) : 0.0));

Value Q__22168 = ({ const Value t36191 = G.drawRoad_7601; Value t36190 = get(t36191, NM(1471), SITE(23200)); if (!truthy(t36190)) { t36190 = Value(array()); set(t36191, NM(1471), t36190, SITE(23201)); } t36190; });
{ double i_24819 = 0.0;
for (; (i_24819 <= M7_22157); (i_24819 = (i_24819 + 1.0))) {
{
double X_24820 = num(add(X0_22155->v, Value((i_24819 * dX_22154)))); Value q2_24821 = ({ double t36196 = i_24819; ({ const Value t36195 = ({ const Value t36193 = world_22021; ({ const Value t36194[] = {Value(X_24820)}; invoke(t36193, NM(497), SITE(23202), t36194, uint32_t(1)); }); }); put(Q__22168, Value(t36196), t36195); t36195; }); });
(void)({ double t36200 = i_24819; ({ const Value t36199 = ({ const Value t36197 = world_22021; ({ const Value t36198[] = {Value(X_24820)}; invoke(t36197, NM(42), SITE(23203), t36198, uint32_t(1)); }); }); put(P15_22158, Value(t36200), t36199); t36199; }); });
(void)({ double t36204 = i_24819; ({ const Value t36203 = ({ const Value t36201 = land2_22037->v; ({ const Value t36202[] = {Value(X_24820), Value(30.0)}; invoke(t36201, NM(599), SITE(23204), t36202, uint32_t(2)); }); }); put(V5_22159, Value(t36204), t36203); t36203; }); });
(void)({ double t36207 = i_24819; ({ const Value t36206 = ({ const Value t36205[] = {q2_24821}; call(G.farOf_299, undefined, t36205, uint32_t(1)); }); put(A3_22160, Value(t36207), t36206); t36206; }); });
(void)({ double t36210 = i_24819; ({ const Value t36209 = ({ const Value t36208[] = {q2_24821}; call(G.nearOf_298, undefined, t36208, uint32_t(1)); }); put(N__22161, Value(t36210), t36209); t36209; }); });
}
} }
(void)({ const double t36211 = (M7_22157 + 1.0); set(Q__22168, NM(82), Value(t36211), SITE(23205)); t36211; });
Value FRONT4_22169 = add(element(A3_22160, double(i32(M7_22157) >> (u32(1.0) & 31))), Value(5.0));

(void)f2622(inTunnel_22137->v, L5_22077, c2_22019, st6_22022, w_22024);
near15_22171->v = ({ const Value t36212 = world_22021; ({ const Value t36213[] = {Value((num(X0_22155->v) - 2300.0)), add(X1_22156->v, Value(2300.0))}; invoke(t36212, NM(100), SITE(23206), t36213, uint32_t(2)); }); }); Value bridges_22172 = ({ const Value t36214 = near15_22171->v; ({ const Value t36215[] = {Value(function(w2623, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0)}, 2))}; invoke(t36214, NM(70), SITE(23207), t36215, uint32_t(1)); }); }); tunnels_22173->v = ({ const Value t36216 = near15_22171->v; ({ const Value t36217[] = {Value(function(w2624, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0)}, 2))}; invoke(t36216, NM(70), SITE(23208), t36217, uint32_t(1)); }); }); stations_22174->v = ({ const Value t36218 = near15_22171->v; ({ const Value t36219[] = {Value(function(w2625, "", 1, {}, 2))}; invoke(t36218, NM(70), SITE(23209), t36219, uint32_t(1)); }); }); stop2_22175->v = ({ const Value t36222 = ({ const Value t36220 = stations_22174->v; ({ const Value t36221[] = {Value(function(w2626, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0)}, 2))}; invoke(t36220, NM(208), SITE(23210), t36221, uint32_t(1)); }); }); truthy(t36222) ? t36222 : null; });
blocked_22177->v = Value(function(w2628, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_22173), 0), Value(reinterpret_cast<uint64_t>(stations_22174), 0)}, 2)); clearOf_22178->v = Value(function(w2629, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near15_22171), 0)}, 2));
Value cuts2_22179 = (truthy(inTunnel_22137->v) ? Value(array()) : ({ const Value t36223 = land2_22037->v; ({ const Value t36224[] = {Value((num(X0_22155->v) - 20.0)), add(X1_22156->v, Value(20.0))}; invoke(t36223, NM(1472), SITE(23211), t36224, uint32_t(2)); }); }));
{
Value list5_24838 = get(land2_22037->v, NM(1473), SITE(23212));
for (Walk t36225(({ const Value t36226 = get(land2_22037->v, NM(461), SITE(23213)); truthy(t36226) ? t36226 : Value(array()); })); t36225.next();) { Value q2_24839 = t36225.now();
{
Value what_24840 = ({ const Value t36231 = ({ Value t36227 = G.VOICE2_2675; element(t36227, get(q2_24839, NM(91), SITE(23214))); }); truthy(t36231) ? t36231 : ({ Value t36229; t36229 = ({ const Value t36230 = get(get(world_22021, NM(104), SITE(23215)), NM(1474), SITE(23216)); if (t36230.none()) goto L36228; element(t36230, get(q2_24839, NM(91), SITE(23217))); }); L36228: t36229; }); });
if (((!truthy(what_24840) || (std::fabs((num(get(q2_24839, NM(103), SITE(23218))) - num(s2_22042->v))) > 85.0)) || less(get(L5_22077->v, NM(65), SITE(23219)), Value(0.6), 1))) {
continue;
}
Value t_24841 = ({ const Value t36232 = list5_24838; ({ const Value t36233[] = {get(q2_24839, NM(495), SITE(23220))}; invoke(t36232, NM(75), SITE(23221), t36233, uint32_t(1)); }); });
if (equal(t_24841, ({ 0.0; undefined; }))) {
{
if (less(get(list5_24838, NM(111), SITE(23222)), Value(60.0), 1)) {
(void)({ const Value t36234 = list5_24838; invoke(t36234, NM(530), SITE(23223), nullptr, uint32_t(0)); });
}
(void)({ const Value t36235 = list5_24838; ({ const Value t36236[] = {get(q2_24839, NM(495), SITE(23224)), add(time_22034->v, Value((6.0 * num(({ const Value t36237[] = {get(q2_24839, NM(495), SITE(23225)), Value((num(time_22034->v) * 10.0))}; call(G.hash_268, undefined, t36237, uint32_t(2)); })))))}; invoke(t36235, NM(76), SITE(23226), t36236, uint32_t(2)); }); });
}
} else {
if (less(time_22034->v, t_24841, 1)) {
{
(void)({ const Value t36238 = list5_24838; ({ const Value t36239[] = {get(q2_24839, NM(495), SITE(23227)), ({ Value t36241 = add(time_22034->v, Value(3.0)); add(t36241, Value((14.0 * num(({ const Value t36240[] = {get(q2_24839, NM(495), SITE(23228)), Value((num(time_22034->v) * 10.0))}; call(G.hash_268, undefined, t36240, uint32_t(2)); }))))); })}; invoke(t36238, NM(76), SITE(23229), t36239, uint32_t(2)); }); });
if (less(lengthOf(get(land2_22037->v, NM(1449), SITE(23230)), SITE(23231)), Value(12.0), 0)) {
(void)({ const Value t36242 = get(land2_22037->v, NM(1449), SITE(23232)); ({ const Value t36243[] = {made(SHAPE(422), {what_24840, get(q2_24839, NM(493), SITE(23233)), ({ const Value t36244[] = {Value(((num(get(q2_24839, NM(103), SITE(23234))) - num(s2_22042->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t36244, uint32_t(3)); })})}; invoke(t36242, NM(2), SITE(23235), t36243, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_22181 = (truthy(({ const Value t36255 = inTunnel_22137->v; truthy(t36255) ? t36255 : get(get(world_22021, NM(104), SITE(23243)), NM(1064), SITE(23244)); })) ? Value(array()) : ({ const Value t36253 = ({ const Value t36247 = ({ const Value t36245 = get(land2_22037->v, NM(615), SITE(23236)); ({ const Value t36246[] = {Value((num(X0_22155->v) - 200.0)), add(X1_22156->v, Value(200.0))}; invoke(t36245, NM(100), SITE(23237), t36246, uint32_t(2)); }); }); ({ const Value t36248[] = {({ const Value t36251 = ({ const Value t36249 = get(land2_22037->v, NM(615), SITE(23238)); ({ const Value t36250[] = {Value((num(s2_22042->v) - 14000.0)), add(s2_22042->v, Value(14000.0))}; invoke(t36249, NM(100), SITE(23239), t36250, uint32_t(2)); }); }); ({ const Value t36252[] = {Value(function(w2631, "", 1, {}, 2))}; invoke(t36251, NM(70), SITE(23240), t36252, uint32_t(1)); }); })}; invoke(t36247, NM(358), SITE(23241), t36248, uint32_t(1)); }); }); ({ const Value t36254[] = {Value(function(w2632, "", 3, {Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), box11_22020, Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(right2_22054), 0)}, 2))}; invoke(t36253, NM(70), SITE(23242), t36254, uint32_t(1)); }); }));
(void)({ const double t36256 = 0.0; set(get(land2_22037->v, NM(610), SITE(23245)), NM(82), Value(t36256), SITE(23246)); t36256; });
Value held6_22182 = ({ const Value t36260 = ({ const bool t36257 = !truthy(inTunnel_22137->v); !t36257 ? Value(t36257) : water5_22136->v; }); !truthy(t36260) ? t36260 : ({ const Value t36258 = listed({ra_22072->v, rb_22073->v}); ({ const Value t36259[] = {Value(function(w2633, "", 1, {Value(reinterpret_cast<uint64_t>(RG_22033), 0)}, 2))}; invoke(t36258, NM(208), SITE(23247), t36259, uint32_t(1)); }); }); });
Value small11_22183 = ({ const Value t36261 = (truthy(inTunnel_22137->v) ? Value(array()) : f2432(s2_22042, world_22021, RG_22033, land2_22037, motor_22151, PX_22055, box11_22020, f3_22040, dz_22032, right2_22054, clearOf_22178, L5_22077, white2_22071, here3_22047, bare6_22068, autumn2_22067, sunEl_22059, doy_22066, rested_22238, carX_22050, near15_22171, cuts2_22179, rill_22101, seaNow_22145)); set(land2_22037->v, NM(461), t36261, SITE(23248)); t36261; }); Value air_22184 = ({ const Value t36262 = get(land2_22037->v, NM(756), SITE(23249)); ({ const Value t36263[] = {made(SHAPE(434), {s2_22042->v, vel_22028->v, time_22034->v, get(L5_22077->v, NM(65), SITE(23250)), get(here3_22047->v, NM(489), SITE(23251)), get(here3_22047->v, NM(578), SITE(23252)), H0_22049->v, Value(((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(23253)))) / num(f3_22040->v))), Value(((num(right2_22054->v) - num(carX_22050->v)) / num(f3_22040->v))), Value((1.0 - num(bare6_22068->v))), autumn2_22067->v})}; invoke(t36262, NM(681), SITE(23254), t36263, uint32_t(1)); }); }); Value things21_22185 = (truthy(({ const Value t36282 = inTunnel_22137->v; truthy(t36282) ? t36282 : Value(rowsOnly_22138); })) ? Value(array()) : ({ const Value t36280 = ({ const Value t36270 = ({ const Value t36268 = ({ const Value t36266 = ({ const Value t36264 = world_22021; ({ const Value t36265[] = {Value((num(s2_22042->v) - 9000.0)), add(s2_22042->v, Value(16000.0)), TX(616)}; invoke(t36264, NM(100), SITE(23255), t36265, uint32_t(3)); }); }); ({ const Value t36267[] = {Value(function(w2634, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(eye5_22048), 0)}, 2))}; invoke(t36266, NM(16), SITE(23256), t36267, uint32_t(1)); }); }); ({ const Value t36269[] = {Value(function(w2635, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22055), 0), world_22021, Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0)}, 2))}; invoke(t36268, NM(70), SITE(23257), t36269, uint32_t(1)); }); }); ({ const Value t36271[] = {({ const Value t36272 = small11_22183; ({ const Value t36273[] = {Value(function(w2636, "", 1, {}, 2))}; invoke(t36272, NM(70), SITE(23258), t36273, uint32_t(1)); }); }), ({ const Value t36274 = air_22184; ({ const Value t36275[] = {made(SHAPE(435), {c2_22019->v, G.css2_2554, G.mixc3_2555, L5_22077->v, PX_22055->v, PY_22056->v, f3_22040->v, dz_22032->v, time_22034->v, here3_22047->v, line10_22116->v})}; invoke(t36274, NM(1476), SITE(23259), t36275, uint32_t(1)); }); }), (truthy(WX_22078->v) ? ({ const Value t36276 = WX_22078->v; ({ const Value t36277[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t36276, NM(1477), SITE(23260), t36277, uint32_t(1)); }); }) : Value(array())), ({ const Value t36278 = lakes2_22181; ({ const Value t36279[] = {Value(function(w2637, "", 1, {st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))}; invoke(t36278, NM(16), SITE(23261), t36279, uint32_t(1)); }); }), (truthy(held6_22182) ? listed({made(SHAPE(436), {Value(1490.0), Value(function(w2639, "draw", 0, {rill_22101, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))})}) : Value(array()))}; invoke(t36270, NM(358), SITE(23262), t36271, uint32_t(5)); }); }); ({ const Value t36281[] = {Value(function(w2640, "", 2, {}, 2))}; invoke(t36280, NM(78), SITE(23263), t36281, uint32_t(1)); }); }));
double nx_22186 = 0.0;
Y_22187->v = ({ const Value t36284 = G.drawRoad_7601; Value t36283 = get(t36284, NM(8), SITE(23264)); if (!truthy(t36283)) { t36283 = ({ const Value t36285[] = {Value(600.0)}; construct(global(NM(205), SITE(23266)), t36285, uint32_t(1)); }); set(t36284, NM(8), t36283, SITE(23265)); } t36283; }); B14_22188->v = ({ const Value t36287 = G.drawRoad_7601; Value t36286 = get(t36287, NM(129), SITE(23267)); if (!truthy(t36286)) { t36286 = ({ const Value t36288[] = {Value(600.0)}; construct(global(NM(205), SITE(23269)), t36288, uint32_t(1)); }); set(t36287, NM(129), t36286, SITE(23268)); } t36286; });
Value J4_22189 = ({ const Value t36290 = G.drawRoad_7601; Value t36289 = get(t36290, NM(632), SITE(23270)); if (!truthy(t36289)) { t36289 = ({ const Value t36291[] = {Value(600.0)}; construct(global(NM(77), SITE(23272)), t36291, uint32_t(1)); }); set(t36290, NM(632), t36289, SITE(23271)); } t36289; }); Value FAR17_22190 = ({ const Value t36293 = G.drawRoad_7601; Value t36292 = get(t36293, NM(57), SITE(23273)); if (!truthy(t36292)) { t36292 = ({ const Value t36294[] = {Value(600.0)}; construct(global(NM(205), SITE(23275)), t36294, uint32_t(1)); }); set(t36293, NM(57), t36292, SITE(23274)); } t36292; }); Value RIM3_22191 = ({ const Value t36296 = G.drawRoad_7601; Value t36295 = get(t36296, NM(68), SITE(23276)); if (!truthy(t36295)) { t36295 = ({ const Value t36297[] = {Value(600.0)}; construct(global(NM(205), SITE(23278)), t36297, uint32_t(1)); }); set(t36296, NM(68), t36295, SITE(23277)); } t36295; });


Value gone2_22194 = (truthy(get(get(world_22021, NM(104), SITE(23279)), NM(64), SITE(23280))) ? ({ const Value t36298[] = {f2576(TX(1971), RG_22033, ra_22072, rt_22074, rb_22073), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t36298, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_22022, NM(1455), SITE(23281)))) {
{
Value r4_24877 = ({ const Value t36299 = st6_22022; ({ const Value t36300[] = {({ Obj* t36301 = object(32); copyInto(t36301, f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)); t36301->put(NM(104), land2_22037->v); t36301->put(NM(1477), things21_22185); t36301->put(NM(461), small11_22183); t36301->put(NM(1478), rested_22238); t36301->put(NM(1479), tunnels_22173->v); t36301->put(NM(719), bridges_22172); t36301->put(NM(1480), stations_22174->v); t36301->put(NM(1143), Value(function(w2643, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), MATS_22107, line__22117, Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), st6_22022, Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(gone__22035), 0), Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))); t36301->put(NM(1481), Value(function(w2644, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_22023), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22080), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22105), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), st6_22022, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0), Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(gone__22035), 0), Value(reinterpret_cast<uint64_t>(snowy7_22109), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(need3_22085), 0), Value(reinterpret_cast<uint64_t>(LIT6_22162), 0), Value(reinterpret_cast<uint64_t>(facing_22064), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0)}, 2))); t36301->put(NM(653), sign4_22277); t36301->put(NM(1482), Value(function(w2645, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_22275), 0), laneTxt_22276, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))); t36301->put(NM(552), trees4_22229); t36301->put(NM(1483), fronts14_22223); t36301->put(NM(1088), posts3_22273); t36301->put(NM(1484), G.SLOT_2664); t36301->put(NM(867), G.Z3_2624); t36301->put(NM(1485), land2_22037->v); t36301->put(NM(1486), CASTS_22081->v); t36301->put(NM(207), L5_22077->v); t36301->put(NM(372), tone3_22120->v); t36301->put(NM(1320), need3_22085->v); t36301->put(NM(1487), Value(auto3_22086)); t36301->put(NM(1488), highK_22088->v); t36301->put(NM(1489), LEAFS2_22105->v); t36301->put(NM(1490), GOLDS_22106->v); t36301->put(NM(1461), hill2_22112); t36301->put(NM(619), rock3_22114->v); t36301->put(NM(1400), seaNow_22145->v); t36301->put(NM(1401), rill_22101); t36301->put(NM(1102), snowy7_22109->v); t36301->put(NM(1491), Value(function(w2646, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(snowy7_22109), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0)}, 2))); Value{t36301}; })}; invoke(t36299, NM(1455), SITE(23282), t36300, uint32_t(1)); }); });
(void)f415();
(void)({ const Value t36302 = c2_22019->v; invoke(t36302, NM(40), SITE(23283), nullptr, uint32_t(0)); });
return r4_24877;
}
}

if ((!truthy(inTunnel_22137->v) || rowsOnly_22138)) {
{ Box* n3_24888 = box(Value(0.0));
for (bool t36303 = false;; t36303 = true) { if (t36303) { n3_24888 = box(n3_24888->v); (n3_24888->v = Value((num(n3_24888->v) + 1.0)));
 } if (!({ Value t36304 = n3_24888->v; less(t36304, lengthOf(G.Z3_2624, SITE(23284)), 0); })) break;
{
Value z_24889 = ({ Value t36305 = G.Z3_2624; element(t36305, n3_24888->v); }); double dx_24890 = ((G.STEP7_2625 * num(z_24889)) / num(f3_22040->v));
if ((rowsOnly_22138 && less(z_24889, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t36306 = WX_22078->v; !truthy(t36306) ? t36306 : n3_24888->v; }))) {
(void)({ const Value t36307 = WX_22078->v; ({ const Value t36308[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), ({ Value t36309 = G.Z3_2624; element(t36309, (num(n3_24888->v) - 1.0)); }), z_24889}; invoke(t36307, NM(1492), SITE(23285), t36308, uint32_t(3)); }); });
}
(void)(SP_22122->v = Value(({ double t36310 = (G.STEP7_2625 * num(z_24889)); (t36310 / num(add(z_24889, dz_22032->v))); })));
double i0_24891 = (std::floor(((num(s2_22042->v) - ({ double t36311 = ((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(23286)))) / num(f3_22040->v)); (t36311 * num(add(z_24889, dz_22032->v))); })) / dx_24890)) - 1.0); double N8_24892 = (std::ceil((num(w_22024->v) / num(SP_22122->v))) + 4.0); Value col_24893 = (truthy(({ const Value t36317 = hill2_22112; !truthy(t36317) ? t36317 : ({ const Value t36316 = ({ const bool t36313 = less(z_24889, Value(3000.0), 1); t36313 ? Value(t36313) : ({ const Value t36312 = get(element(RG_22033->v, ra_22072->v), NM(1493), SITE(23287)); !truthy(t36312) ? t36312 : Value(less(z_24889, Value(800.0), 1)); }); }); truthy(t36316) ? t36316 : ({ const Value t36315 = ({ const Value t36314 = get(element(RG_22033->v, ra_22072->v), NM(1408), SITE(23288)); truthy(t36314) ? t36314 : get(element(RG_22033->v, rb_22073->v), NM(1408), SITE(23289)); }); !truthy(t36315) ? t36315 : Value(less(z_24889, Value(200.0), 1)); }); }); })) ? f2592(z_24889, hill2_22112, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047) : f2592(z_24889, undefined, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047)); Value R6_24894 = ({ Value t36318 = get(land2_22037->v, NM(855), SITE(23290)); element(t36318, n3_24888->v); });
double wet7_24895 = 0.0; bool seen4_24896 = false; bool capped_24897 = false;
if (truthy(({ const Value t36319[] = {get(world_22021, NM(104), SITE(23291)), z_24889}; call(G.isMassif_1776, undefined, t36319, uint32_t(2)); }))) {
{
Value x03_24903 = f2571(Value((i0_24891 * dx_24890)), z_24889, carX_22050, s2_22042, f3_22040, dz_22032); Value r4_24904 = ({ Value t36320 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f905(t36320, num(n3_24888->v), z_24889, dx_24890, i0_24891, N8_24892, Y_22187->v); });
while ((({ double t36321 = nx_22186; less(Value(t36321), lengthOf(things21_22185, SITE(23292)), 0); }) && less(get(element(things21_22185, nx_22186), NM(493), SITE(23293)), z_24889, 3))) {
(void)f2284(element(things21_22185, ({ const double t36322 = nx_22186; nx_22186 = (t36322 + 1.0); t36322; })), f3_22040, dz_22032, PX_22055, PY_22056, world_22021, airy2_22118, tone3_22120, L5_22077, MATS_22107, line__22117, win3_22099, c2_22019, time_22034, bot_22053, big4_22124, here3_22047, land2_22037, turn8_22036, box11_22020, right2_22054, hour_22095, k_22039, rests_22023, carX_22050, s2_22042, st6_22022, yh_22052, H0_22049, ground8_22113, gone__22035, keep4_22131, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, X0_22155, X1_22156, line10_22116, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127, SOFT11_22080, LEAFS2_22105, WX_22078, note2_22125, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}
(void)({ Value t36323 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t36324 = n3_24888->v; Value t36325 = SP_22122->v; f906(t36323, num(t36324), z_24889, r4_24904, i0_24891, N8_24892, x03_24903, num(t36325), Y_22187->v, add(bot_22053->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_22181, SITE(23294)))) {
{
Value o_24905 = ({ const Value t36327 = ({ const Value t36330 = land2_22037->v; Value t36329 = get(t36330, NM(1308), SITE(23295)); if (!truthy(t36329)) { t36329 = Value(array()); set(t36330, NM(1308), t36329, SITE(23296)); } t36329; }); const Value t36328 = n3_24888->v; Value t36326 = element(t36327, t36328); if (!truthy(t36326)) { t36326 = made(SHAPE(437), {({ const Value t36331[] = {Value(600.0)}; construct(global(NM(205), SITE(23297)), t36331, uint32_t(1)); })}); put(t36327, t36328, t36326); } t36326; });
(void)({ const Value t36332 = z_24889; set(o_24905, NM(493), t36332, SITE(23298)); t36332; });
(void)({ const Value t36333 = x03_24903; set(o_24905, NM(321), t36333, SITE(23299)); t36333; });
(void)({ const Value t36334 = SP_22122->v; set(o_24905, NM(611), t36334, SITE(23300)); t36334; });
(void)({ const double t36335 = N8_24892; set(o_24905, NM(529), Value(t36335), SITE(23301)); t36335; });
(void)({ const double t36336 = i0_24891; set(o_24905, NM(612), Value(t36336), SITE(23302)); t36336; });
(void)({ const Value t36339 = f2592(z_24889, ({ const Value t36337 = L5_22077->v; ({ const Value t36338[] = {(less(z_24889, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t36337, NM(193), SITE(23303), t36338, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047); set(o_24905, NM(178), t36339, SITE(23304)); t36339; });
(void)({ const double t36340 = 0.0; set(o_24905, NM(574), Value(t36340), SITE(23305)); t36340; });
(void)({ const Value t36341 = get(o_24905, NM(560), SITE(23306)); ({ const Value t36342[] = {({ const Value t36343 = Y_22187->v; ({ const Value t36344[] = {Value(0.0), Value(N8_24892)}; invoke(t36343, NM(237), SITE(23307), t36344, uint32_t(2)); }); })}; invoke(t36341, NM(76), SITE(23308), t36342, uint32_t(1)); }); });
(void)({ const Value t36345 = get(land2_22037->v, NM(610), SITE(23309)); ({ const Value t36346[] = {o_24905}; invoke(t36345, NM(2), SITE(23310), t36346, uint32_t(1)); }); });
}
}
if (equal(n3_24888->v, Value(3.0))) {
{
(void)({ const Value t36347 = B14_22188->v; ({ const Value t36348[] = {add(bot_22053->v, Value(2.0)), Value(0.0), Value(N8_24892)}; invoke(t36347, NM(204), SITE(23311), t36348, uint32_t(3)); }); });
(void)f2359(num(n3_24888->v), z_24889, dx_24890, i0_24891, N8_24892, x03_24903, f3_22040, dz_22032, world_22021, land2_22037, B14_22188, Y_22187, PY_22056, water5_22136, seaAt_22133, rill_22101, win3_22099, airy2_22118, PX_22055, keep4_22131, c2_22019, tone3_22120, L5_22077, white2_22071, line10_22116, yh_22052, H0_22049, st6_22022, here3_22047, carX_22050, s2_22042, STILL2_22129, still_2_22130, box11_22020, ground8_22113, RG_22033, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, right2_22054, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
}
}
continue;
}
}
double under13_24898 = (truthy(rill_22101) ? (1.0 - num(({ const Value t36349[] = {Value((num(({ const Value t36350 = world_22021; ({ const Value t36351[] = {s2_22042->v}; invoke(t36350, NM(42), SITE(23312), t36351, uint32_t(1)); }); })) - num(rill_22101))), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t36349, uint32_t(3)); }))) : 0.0);
{ double i_24906 = 0.0;
for (; (i_24906 < N8_24892); (i_24906 = (i_24906 + 1.0))) {
{
Value q2_24907 = ({ const Value t36353 = land2_22037->v; ({ const Value t36354[] = {n3_24888->v, f3_22040->v, Value((i0_24891 + i_24906))}; invoke(t36353, NM(1494), SITE(23313), t36354, uint32_t(3)); }); }); Value H7_24908 = element(get(R6_24894, NM(140), SITE(23314)), q2_24907);
(void)({ double t36356 = i_24906; ({ const double t36355 = f2572(H7_24908, z_24889, yh_22052, H0_22049, f3_22040, dz_22032); put(Y_22187->v, Value(t36356), Value(t36355)); t36355; }); });
(void)({ double t36358 = i_24906; ({ const Value t36357 = add(bot_22053->v, Value(2.0)); put(B14_22188->v, Value(t36358), t36357); t36357; }); });
if (truthy(({ const Value t36361 = ({ const Value t36360 = ({ const Value t36359 = water5_22136->v; !truthy(t36359) ? t36359 : Value(less(z_24889, Value(200.0), 1)); }); !truthy(t36360) ? t36360 : lengthOf(get(coasts_22134->v, NM(117), SITE(23315)), SITE(23316)); }); !truthy(t36361) ? t36361 : Value(!f2610(Value(((i0_24891 + i_24906) * dx_24890)), land2_22037, world_22021, RG_22033)); }))) {
{
double o_24909 = ((i0_24891 + i_24906) * dx_24890); Value e_24910 = f2611(o_24909, s2_22042, coasts_22134);
if (!equal(e_24910, null)) {
(void)({ double t36368 = i_24906; ({ const double t36367 = ({ Value t36366 = element(Y_22187->v, i_24906); Jmax(num(t36366), ({ Value t36365 = add(bot_22053->v, Value(2.0)); Jmin(num(t36365), ({ Value t36364 = ({ const Value t36362 = rill_22101; truthy(t36362) ? t36362 : Value(0.0); }); f2572(t36364, Value(({ double t36363 = (num(z_24889) * (num(e_24910) - num(s2_22042->v))); (t36363 / (o_24909 - num(s2_22042->v))); })), yh_22052, H0_22049, f3_22040, dz_22032); })); })); }); put(B14_22188->v, Value(t36368), Value(t36367)); t36367; }); });
}
}
}
if (truthy(({ const Value t36371 = ({ const Value t36369 = water5_22136->v; !truthy(t36369) ? t36369 : Value(less(z_24889, Value(100.0), 1)); }); !truthy(t36371) ? t36371 : ({ const bool t36370 = (less(z_24889, Value(200.0), 1) && f2610(Value(((i0_24891 + i_24906) * dx_24890)), land2_22037, world_22021, RG_22033)); t36370 ? Value(t36370) : element(get(R6_24894, NM(724), SITE(23317)), q2_24907); }); }))) {
{
(void)({ double t36375 = i_24906; ({ const double t36374 = ({ Value t36373 = add(bot_22053->v, Value(2.0)); Jmin(num(t36373), ({ double t36372 = f2572((truthy(rill_22101) ? add(rill_22101, (truthy(WX_22078->v) ? get(WX_22078->v, NM(654), SITE(23318)) : Value(0.0))) : Value(0.0)), z_24889, yh_22052, H0_22049, f3_22040, dz_22032); Jmax(t36372, num(element(Y_22187->v, i_24906))); })); }); put(B14_22188->v, Value(t36375), Value(t36374)); t36374; }); });
(wet7_24895 = (wet7_24895 + 1.0));
}
}
if (truthy(element(get(R6_24894, NM(724), SITE(23319)), q2_24907))) {
{
(void)({ double t36378 = i_24906; ({ const double t36377 = ({ Value t36376 = add(bot_22053->v, Value(2.0)); Jmin(num(t36376), f2572((less(element(get(R6_24894, NM(724), SITE(23321)), q2_24907), Value(1.0), 1) ? add(rill_22101, (truthy(WX_22078->v) ? get(WX_22078->v, NM(654), SITE(23320)) : Value(0.0))) : Value(0.0)), z_24889, yh_22052, H0_22049, f3_22040, dz_22032)); }); put(B14_22188->v, Value(t36378), Value(t36377)); t36377; }); });
Value own10_24911 = element(Y_22187->v, i_24906);
if (({ Value t36379 = element(Y_22187->v, i_24906); less(t36379, element(B14_22188->v, i_24906), 1); })) {
(void)({ double t36381 = i_24906; ({ const Value t36380 = element(B14_22188->v, i_24906); put(Y_22187->v, Value(t36381), t36380); t36380; }); });
}
if (((under13_24898 > 0.0) && less(element(get(R6_24894, NM(724), SITE(23322)), q2_24907), Value(1.0), 1))) {
{
(void)({ double t36384 = i_24906; ({ const Value t36383 = ({ const Value t36382[] = {element(Y_22187->v, i_24906), own10_24911, Value(under13_24898)}; call(G.mix3_265, undefined, t36382, uint32_t(3)); }); put(Y_22187->v, Value(t36384), t36383); t36383; }); });
(void)({ double t36387 = i_24906; ({ const Value t36386 = ({ const Value t36385[] = {element(B14_22188->v, i_24906), add(bot_22053->v, Value(2.0)), Value(under13_24898)}; call(G.mix3_265, undefined, t36385, uint32_t(3)); }); put(B14_22188->v, Value(t36387), t36386); t36386; }); });
}
}
(wet7_24895 = (wet7_24895 + 1.0));
}
}
if (less(element(Y_22187->v, i_24906), bot_22053->v, 0)) {
(void)(seen4_24896 = true);
}
if (less(H7_24908, Value(cap5_22070), 1)) {
(void)(capped_24897 = true);
}
}
} }
(void)({ const Value t36388 = J4_22189; ({ const Value t36389[] = {Value(0.0), Value(0.0), Value(N8_24892)}; invoke(t36388, NM(204), SITE(23323), t36389, uint32_t(3)); }); });
(void)({ const Value t36390 = RIM3_22191; ({ const Value t36391[] = {Value(1000.0), Value(0.0), Value(N8_24892)}; invoke(t36390, NM(204), SITE(23324), t36391, uint32_t(3)); }); });
double close3_24899 = wet7_24895;
if ((!truthy(close3_24899) && less(z_24889, Value(8000.0), 0))) {
{
{ double q2_24912 = 3.0;
for (; ((q2_24912 <= 66.0) && !truthy(close3_24899)); (void)(q2_24912 = (q2_24912 + 7.0))) {
if (truthy(({ const Value t36399 = ({ Value t36395 = get(R6_24894, NM(724), SITE(23325)); element(t36395, ({ const Value t36393 = land2_22037->v; ({ const Value t36394[] = {n3_24888->v, f3_22040->v, Value((i0_24891 - q2_24912))}; invoke(t36393, NM(1494), SITE(23326), t36394, uint32_t(3)); }); })); }); truthy(t36399) ? t36399 : ({ Value t36398 = get(R6_24894, NM(724), SITE(23327)); element(t36398, ({ const Value t36396 = land2_22037->v; ({ const Value t36397[] = {n3_24888->v, f3_22040->v, Value(((i0_24891 + N8_24892) + q2_24912))}; invoke(t36396, NM(1494), SITE(23328), t36397, uint32_t(3)); }); })); }); }))) {
(void)(close3_24899 = 1.0);
}
} }
}
}
if (truthy(close3_24899)) {
{
Value lv_24913 = ({ const Value t36400 = rill_22101; truthy(t36400) ? t36400 : Value(0.0); }); double wl_24914 = f2572(lv_24913, z_24889, yh_22052, H0_22049, f3_22040, dz_22032); Value open11_24915 = Value(function(w2649, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(n3_24888), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(i0_24891), R6_24894, lv_24913}, 2));
(void)f2642(open11_24915, N8_24892, undefined, undefined, FAR17_22190);
{ double i_24918 = 0.0;
for (; (i_24918 < N8_24892); (i_24918 = (i_24918 + 1.0))) {
{
double hi_24919 = (wl_24914 - num(element(Y_22187->v, i_24918)));
if (((hi_24919 < 2.5) || less(element(FAR17_22190, i_24918), Value(1.0), 0))) {
continue;
}
double u_24920 = ({ double t36405 = ({ Value t36402 = element(FAR17_22190, i_24918); (num(t36402) * num(SP_22122->v)); }); (t36405 / ({ double t36404 = (58.0 * num(SP_22122->v)); Jmin(t36404, ((hi_24919 * (1.3 + (0.5 * num(({ const Value t36403[] = {get(world_22021, NM(492), SITE(23329)), add(Value(1713.0), n3_24888->v), Value(((i0_24891 + i_24918) / 9.0))}; call(G.noise_269, undefined, t36403, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_24920 < 1.0)) {
(void)({ const double t36406 = (wl_24914 - (hi_24919 * std::sqrt((1.0 - ((1.0 - u_24920) * (1.0 - u_24920)))))); put(Y_22187->v, Value(i_24918), Value(t36406)); t36406; });
}
}
} }
}
}
if (truthy(({ const double t36408 = close3_24899; !truthy(t36408) ? Value(t36408) : Value(less(z_24889, Value((truthy(({ const Value t36407 = water5_22136->v; !truthy(t36407) ? t36407 : Value(!truthy(rill_22101)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_24921 = f2572(({ const Value t36409 = rill_22101; truthy(t36409) ? t36409 : Value(0.0); }), z_24889, yh_22052, H0_22049, f3_22040, dz_22032);
(void)f2642(Value(function(w2650, "", 1, {R6_24894, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(n3_24888), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(i0_24891)}, 2)), N8_24892, undefined, undefined, FAR17_22190);
{ double i_24923 = 0.0;
for (; (i_24923 < N8_24892); (i_24923 = (i_24923 + 1.0))) {
if ((less(element(FAR17_22190, i_24923), Value(0.0), 1) && less(element(FAR17_22190, i_24923), Value(100000000.0), 0))) {
(void)({ double t36421 = i_24923; ({ const double t36420 = ({ Value t36419 = element(Y_22187->v, i_24923); Jmax(num(t36419), ({ Value t36418 = element(B14_22188->v, i_24923); Jmin(num(t36418), ({ double t36417 = (sea0_24921 + ({ double t36414 = ({ double t36412 = ({ Value t36411 = element(FAR17_22190, i_24923); (num(t36411) * num(SP_22122->v)); }); (t36412 * (less(z_24889, Value(80.0), 0) ? 1.2 : (less(z_24889, Value(120.0), 0) ? 0.5 : 0.13))); }); (t36414 * (1.0 + (0.4 * num(({ const Value t36413[] = {get(world_22021, NM(492), SITE(23330)), add(Value(1711.0), n3_24888->v), Value(((i0_24891 + i_24923) / 5.0))}; call(G.noise_269, undefined, t36413, uint32_t(3)); }))))); })); (t36417 + ({ double t36416 = (num(bot_22053->v) - sea0_24921); (t36416 * Jmax(under13_24898, num(({ const Value t36415[] = {element(FAR17_22190, i_24923), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36415, uint32_t(3)); })))); })); })); })); }); put(B14_22188->v, Value(t36421), Value(t36420)); t36420; }); });
}
} }
}
}
if (truthy(({ const Value t36424 = ({ const Value t36423 = ({ const Value t36422 = water5_22136->v; !truthy(t36422) ? t36422 : Value(!truthy(rill_22101)); }); !truthy(t36423) ? t36423 : Value(less(z_24889, Value(200.0), 1)); }); !truthy(t36424) ? t36424 : Value(close3_24899); }))) {
{
Value z2_24924 = ({ Value t36425 = G.Z3_2624; element(t36425, add(n3_24888->v, Value(1.0))); }); Value R22_24925 = ({ Value t36426 = get(land2_22037->v, NM(855), SITE(23331)); element(t36426, add(n3_24888->v, Value(1.0))); }); double X2_24926 = ((G.STEP7_2625 * num(z2_24924)) / num(f3_22040->v)); double foot8_24927 = f2572(Value(0.0), z2_24924, yh_22052, H0_22049, f3_22040, dz_22032);
double e2_24928 = ((1000.0 / ({ Value t36427 = f2571(Value(1000.0), z2_24924, carX_22050, s2_22042, f3_22040, dz_22032); (num(t36427) - num(f2571(Value(0.0), z2_24924, carX_22050, s2_22042, f3_22040, dz_22032))); })) / X2_24926); double u2_24929 = (({ Value t36428 = f2571(Value((i0_24891 * dx_24890)), z_24889, carX_22050, s2_22042, f3_22040, dz_22032); (num(t36428) - num(f2571(Value(0.0), z2_24924, carX_22050, s2_22042, f3_22040, dz_22032))); }) * e2_24928); double q2_24930 = (num(SP_22122->v) * e2_24928); Value wetter_24933 = Value(function(w2653, "wetter", 1, {R6_24894, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(n3_24888), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(i0_24891), R22_24925, Value(u2_24929), Value(q2_24930)}, 2));

(void)f2642(wetter_24933, N8_24892, FAR17_22190, Value(function(w2655, "", 2, {R22_24925, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(n3_24888), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(u2_24929), Value(q2_24930)}, 2)), FAR17_22190);
(void)f2641(wetter_24933, N8_24892, Value(function(w2656, "", 2, {R6_24894, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(n3_24888), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(i0_24891), Value(u2_24929), Value(q2_24930)}, 2)), RIM3_22191);
{ double i_24946 = 0.0;
for (; (i_24946 < N8_24892); (i_24946 = (i_24946 + 1.0))) {
if ((!truthy(({ Value t36432 = get(R6_24894, NM(724), SITE(23332)); element(t36432, ({ const Value t36430 = land2_22037->v; ({ const Value t36431[] = {n3_24888->v, f3_22040->v, Value((i0_24891 + i_24946))}; invoke(t36430, NM(1494), SITE(23333), t36431, uint32_t(3)); }); })); })) && less(element(FAR17_22190, i_24946), Value(0.0), 1))) {
{
Value own11_24947 = element(B14_22188->v, i_24946); double to2_24948 = Jmin(foot8_24927, num(({ Value t36438 = add(own11_24947, Value(({ double t36435 = ({ Value t36433 = element(FAR17_22190, i_24946); (num(t36433) * num(SP_22122->v)); }); (t36435 * (0.2 + (0.08 * num(({ const Value t36434[] = {get(world_22021, NM(492), SITE(23334)), add(Value(1712.0), n3_24888->v), Value(((i0_24891 + i_24946) / 5.0))}; call(G.noise_269, undefined, t36434, uint32_t(3)); }))))); }))); add(t36438, Value(({ double t36437 = Jmax(0.0, (foot8_24927 - num(own11_24947))); (t36437 * num(({ const Value t36436[] = {element(FAR17_22190, i_24946), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36436, uint32_t(3)); }))); }))); })));
if (less(Value(to2_24948), add(own11_24947, Value((less(element(FAR17_22190, i_24946), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t36439 = to2_24948; put(B14_22188->v, Value(i_24946), Value(t36439)); t36439; });
(void)({ const double t36440 = 1.0; put(J4_22189, Value(i_24946), Value(t36440)); t36440; });
}
}
}
}
} }
}
}
Value x02_24900 = f2571(Value((i0_24891 * dx_24890)), z_24889, carX_22050, s2_22042, f3_22040, dz_22032);
while ((({ double t36441 = nx_22186; less(Value(t36441), lengthOf(things21_22185, SITE(23335)), 0); }) && ({ Value t36444 = get(element(things21_22185, nx_22186), NM(493), SITE(23336)); less(t36444, (truthy(({ const bool t36443 = equal(z_24889, Value(53.0)); !t36443 ? Value(t36443) : ({ const Value t36442 = get(element(RG_22033->v, ra_22072->v), NM(487), SITE(23337)); truthy(t36442) ? t36442 : get(element(RG_22033->v, rb_22073->v), NM(487), SITE(23338)); }); })) ? Value(60.5) : z_24889), 3); }))) {
(void)f2284(element(things21_22185, ({ const double t36445 = nx_22186; nx_22186 = (t36445 + 1.0); t36445; })), f3_22040, dz_22032, PX_22055, PY_22056, world_22021, airy2_22118, tone3_22120, L5_22077, MATS_22107, line__22117, win3_22099, c2_22019, time_22034, bot_22053, big4_22124, here3_22047, land2_22037, turn8_22036, box11_22020, right2_22054, hour_22095, k_22039, rests_22023, carX_22050, s2_22042, st6_22022, yh_22052, H0_22049, ground8_22113, gone__22035, keep4_22131, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, X0_22155, X1_22156, line10_22116, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127, SOFT11_22080, LEAFS2_22105, WX_22078, note2_22125, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}
if (truthy(({ const Value t36447 = ({ const Value t36446 = lengthOf(lakes2_22181, SITE(23339)); truthy(t36446) ? t36446 : held6_22182; }); !truthy(t36447) ? t36447 : Value(less(z_24889, Value(160.0), 1)); }))) {
{
Value o_24949 = ({ const Value t36449 = ({ const Value t36452 = land2_22037->v; Value t36451 = get(t36452, NM(1308), SITE(23340)); if (!truthy(t36451)) { t36451 = Value(array()); set(t36452, NM(1308), t36451, SITE(23341)); } t36451; }); const Value t36450 = n3_24888->v; Value t36448 = element(t36449, t36450); if (!truthy(t36448)) { t36448 = made(SHAPE(437), {({ const Value t36453[] = {Value(600.0)}; construct(global(NM(205), SITE(23342)), t36453, uint32_t(1)); })}); put(t36449, t36450, t36448); } t36448; });
(void)({ const Value t36454 = z_24889; set(o_24949, NM(493), t36454, SITE(23343)); t36454; });
(void)({ const Value t36455 = x02_24900; set(o_24949, NM(321), t36455, SITE(23344)); t36455; });
(void)({ const Value t36456 = SP_22122->v; set(o_24949, NM(611), t36456, SITE(23345)); t36456; });
(void)({ const double t36457 = N8_24892; set(o_24949, NM(529), Value(t36457), SITE(23346)); t36457; });
(void)({ const double t36458 = i0_24891; set(o_24949, NM(612), Value(t36458), SITE(23347)); t36458; });
(void)({ const Value t36459 = f2592(z_24889, ground8_22113->v, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047); set(o_24949, NM(178), t36459, SITE(23348)); t36459; });
(void)({ const double t36464 = (less(z_24889, Value(1900.0), 0) ? (9.0 * num(({ const Value t36460[] = {Value(((num(({ const Value t36461[] = {({ const Value t36462 = get(element(RG_22033->v, ra_22072->v), NM(552), SITE(23349)); truthy(t36462) ? t36462 : Value(0.0); }), ({ const Value t36463 = get(element(RG_22033->v, rb_22073->v), NM(552), SITE(23350)); truthy(t36463) ? t36463 : Value(0.0); }), rt_22074->v}; call(G.mix3_265, undefined, t36461, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_264, undefined, t36460, uint32_t(1)); }))) : 0.0); set(o_24949, NM(574), Value(t36464), SITE(23351)); t36464; });
(void)({ const Value t36465 = get(o_24949, NM(560), SITE(23352)); ({ const Value t36466[] = {({ const Value t36467 = Y_22187->v; ({ const Value t36468[] = {Value(0.0), Value(N8_24892)}; invoke(t36467, NM(237), SITE(23353), t36468, uint32_t(2)); }); })}; invoke(t36465, NM(76), SITE(23354), t36466, uint32_t(1)); }); });
(void)({ const Value t36469 = get(land2_22037->v, NM(610), SITE(23355)); ({ const Value t36470[] = {o_24949}; invoke(t36469, NM(2), SITE(23356), t36470, uint32_t(1)); }); });
}
}
if (!seen4_24896) {
{
double low9_24950 = 1000000000.0;
{ double i_24951 = 0.0;
for (; (i_24951 < N8_24892); (i_24951 = (i_24951 + 1.0))) {
(void)(low9_24950 = ({ double t36472 = low9_24950; Jmin(t36472, num(element(Y_22187->v, i_24951))); }));
} }
if ((less(z_24889, Value(900.0), 2) && !rowsOnly_22138)) {
{
bool tall2_24952 = less(Value(({ double t36474 = low9_24950; (t36474 - ({ double t36473 = (34.0 * num(f3_22040->v)); (t36473 / num(add(z_24889, dz_22032->v))); })); })), bot_22053->v, 0);
if ((tall2_24952 && less(n3_24888->v, Value(8.0), 0))) {
(void)f2359(num(n3_24888->v), z_24889, dx_24890, i0_24891, N8_24892, x02_24900, f3_22040, dz_22032, world_22021, land2_22037, B14_22188, Y_22187, PY_22056, water5_22136, seaAt_22133, rill_22101, win3_22099, airy2_22118, PX_22055, keep4_22131, c2_22019, tone3_22120, L5_22077, white2_22071, line10_22116, yh_22052, H0_22049, st6_22022, here3_22047, carX_22050, s2_22042, STILL2_22129, still_2_22130, box11_22020, ground8_22113, RG_22033, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, right2_22054, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
}
(void)f2647(num(n3_24888->v), z_24889, x02_24900, N8_24892, !tall2_24952, undefined, c2_22019, Y_22187, SP_22122, bot_22053, ROW8_22082, st6_22022, trees4_22229, world_22021, RG_22033, ra_22072, rb_22073, fronts14_22223, f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, smear_22121, WX_22078, land2_22037, blocked_22177, PX_22055, PY_22056, bare6_22068, GOLDS_22106, L5_22077, SUN2_22079, SOFT11_22080, onGround_22083, seaNow_22145, CASTS_22081, LEAFS2_22105, doy_22066, autumn2_22067, tone3_22120, frost_22110, ground8_22113, mo_22026, airy2_22118, sunD_22060, white2_22071, line10_22116, yh_22052, H0_22049, tunnels_22173, stations_22174, here3_22047, snowy7_22109, behind6_22062, sunX_22061, w_22024, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, X0_22155, X1_22156, pale2_22115, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, sunEl_22059, snow2_22069, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, FARS2_22150, motor_22151, across4_22203, dry6_22111, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
}
}
continue;
}
}
if ((less(z_24889, Value(1500.0), 1) && less(gone2_22194, Value(0.0), 1))) {
{
if (less(gone2_22194, Value(0.99), 1)) {
continue;
}
(void)({ Value t36476 = c2_22019->v; ({ const double t36475 = (1.0 - num(gone2_22194)); set(t36476, NM(30), Value(t36475), SITE(23357)); t36475; }); });
}
}
(void)({ const Value t36477 = c2_22019->v; invoke(t36477, NM(119), SITE(23358), nullptr, uint32_t(0)); });
(void)({ const Value t36478 = c2_22019->v; ({ const Value t36479[] = {x02_24900, element(Y_22187->v, 0.0)}; invoke(t36478, NM(326), SITE(23359), t36479, uint32_t(2)); }); });
{ double i_24953 = 1.0;
for (; (i_24953 < N8_24892); (i_24953 = (i_24953 + 1.0))) {
(void)({ const Value t36481 = c2_22019->v; ({ const Value t36482[] = {add(x02_24900, Value(({ double t36483 = i_24953; (t36483 * num(SP_22122->v)); }))), element(Y_22187->v, i_24953)}; invoke(t36481, NM(276), SITE(23360), t36482, uint32_t(2)); }); });
} }
if (truthy(close3_24899)) {
{ double i_24954 = (N8_24892 - 1.0);
for (; (i_24954 >= 0.0); (i_24954 = (i_24954 - 1.0))) {
(void)({ const Value t36485 = c2_22019->v; ({ const Value t36486[] = {add(x02_24900, Value(({ double t36487 = i_24954; (t36487 * num(SP_22122->v)); }))), element(B14_22188->v, i_24954)}; invoke(t36485, NM(276), SITE(23361), t36486, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t36488 = c2_22019->v; ({ const Value t36489[] = {add(x02_24900, Value((N8_24892 * num(SP_22122->v)))), add(bot_22053->v, Value(2.0))}; invoke(t36488, NM(276), SITE(23362), t36489, uint32_t(2)); }); });
(void)({ const Value t36490 = c2_22019->v; ({ const Value t36491[] = {x02_24900, add(bot_22053->v, Value(2.0))}; invoke(t36490, NM(276), SITE(23363), t36491, uint32_t(2)); }); });
}
}
(void)({ const Value t36492 = c2_22019->v; invoke(t36492, NM(277), SITE(23364), nullptr, uint32_t(0)); });
Value melt_24901 = ((less(z_24889, Value(20000.0), 1) && !rowsOnly_22138) ? f2576(TX(1972), RG_22033, ra_22072, rt_22074, rb_22073) : Value(0.0));
if (less(melt_24901, Value(0.01), 1)) {
{
Value q2_24955 = f2592(z_24889, undefined, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047); double ya_24956 = f2572(Value(2545.0), z_24889, yh_22052, H0_22049, f3_22040, dz_22032); Value g_24957 = ({ const Value t36493 = c2_22019->v; ({ const Value t36494[] = {Value(0.0), Value((ya_24956 - (0.012 * num(f3_22040->v)))), Value(0.0), Value((ya_24956 + (0.02 * num(f3_22040->v))))}; invoke(t36493, NM(301), SITE(23365), t36494, uint32_t(4)); }); });
(void)({ const Value t36495 = g_24957; ({ const Value t36496[] = {Value(0.0), ({ const Value t36497[] = {q2_24955}; call(G.css2_2554, undefined, t36497, uint32_t(1)); })}; invoke(t36495, NM(45), SITE(23366), t36496, uint32_t(2)); }); });
(void)({ const Value t36498 = g_24957; ({ const Value t36499[] = {Value(0.375), ({ const Value t36500[] = {q2_24955, Value((1.0 - num(melt_24901)))}; call(G.css2_2554, undefined, t36500, uint32_t(2)); })}; invoke(t36498, NM(45), SITE(23367), t36499, uint32_t(2)); }); });
(void)({ const Value t36501 = g_24957; ({ const Value t36502[] = {Value(1.0), ({ const Value t36503[] = {q2_24955}; call(G.css2_2554, undefined, t36503, uint32_t(1)); })}; invoke(t36501, NM(45), SITE(23368), t36502, uint32_t(2)); }); });
(void)({ const Value t36504 = g_24957; set(c2_22019->v, NM(27), t36504, SITE(23369)); t36504; });
}
} else {
(void)({ Value t36510 = c2_22019->v; ({ const Value t36509 = ((less(z_24889, Value(400.0), 1) && (f2591(z_24889, airy2_22118, L5_22077, st6_22022, here3_22047) > 0.04)) ? f2314(z_24889, undefined, undefined, undefined, ground8_22113, c2_22019, box11_22020, right2_22054, L5_22077, w_22024, sunX_22061, airy2_22118, st6_22022, here3_22047) : (less(get(L5_22077->v, NM(863), SITE(23371)), Value(0.002), 1) ? f2314(z_24889, (truthy(({ const Value t36507 = hill2_22112; !truthy(t36507) ? t36507 : ({ const bool t36506 = less(z_24889, Value(3000.0), 1); t36506 ? Value(t36506) : ({ const Value t36505 = get(element(RG_22033->v, ra_22072->v), NM(1493), SITE(23370)); !truthy(t36505) ? t36505 : Value(less(z_24889, Value(800.0), 1)); }); }); })) ? hill2_22112 : ground8_22113->v), Value(true), undefined, ground8_22113, c2_22019, box11_22020, right2_22054, L5_22077, w_22024, sunX_22061, airy2_22118, st6_22022, here3_22047) : ({ const Value t36508[] = {col_24893}; call(G.css2_2554, undefined, t36508, uint32_t(1)); }))); set(t36510, NM(27), t36509, SITE(23372)); t36509; }); });
}
(void)({ const Value t36511 = c2_22019->v; invoke(t36511, NM(204), SITE(23373), nullptr, uint32_t(0)); });
if (truthy(({ const bool t36515 = (less(z_24889, Value(1500.0), 0) && !truthy(get(get(world_22021, NM(104), SITE(23374)), NM(1064), SITE(23375)))); !t36515 ? Value(t36515) : ({ Value t36513; t36513 = ({ const Value t36514 = get(land2_22037->v, NM(1495), SITE(23376)); if (t36514.none()) goto L36512; lengthOf(t36514, SITE(23377)); }); L36512: t36513; }); }))) {
(void)f2297(num(n3_24888->v), z_24889, dx_24890, i0_24891, N8_24892, x02_24900, Y_22187->v, world_22021, land2_22037, FRONT4_22169, f3_22040, tone3_22120, frost_22110, L5_22077, c2_22019, SP_22122, dz_22032, PX_22055, PY_22056, box11_22020, right2_22054, sunD_22060, bot_22053, ground8_22113, rock3_22114, snowy7_22109, white2_22071, carX_22050, s2_22042, yh_22052, H0_22049, airy2_22118, st6_22022, here3_22047);
}
if ((capped_24897 && less(z_24889, Value(700.0), 1))) {
{
(void)({ const Value t36516 = c2_22019->v; invoke(t36516, NM(119), SITE(23378), nullptr, uint32_t(0)); });
(void)({ const Value t36517 = c2_22019->v; ({ const Value t36518[] = {x02_24900, element(Y_22187->v, 0.0)}; invoke(t36517, NM(326), SITE(23379), t36518, uint32_t(2)); }); });
{ double i_24958 = 1.0;
for (; (i_24958 < N8_24892); (i_24958 = (i_24958 + 1.0))) {
(void)({ const Value t36520 = c2_22019->v; ({ const Value t36521[] = {add(x02_24900, Value(({ double t36522 = i_24958; (t36522 * num(SP_22122->v)); }))), element(Y_22187->v, i_24958)}; invoke(t36520, NM(276), SITE(23380), t36521, uint32_t(2)); }); });
} }
{ double i_24959 = (N8_24892 - 1.0);
for (; (i_24959 >= 0.0); (i_24959 = (i_24959 - 1.0))) {
{
double j_24960 = (i0_24891 + i_24959); double ln_24961 = ({ double t36527 = f2572(Value((cap5_22070 + ({ double t36525 = (60.0 + ((12.0 * num(add(z_24889, dz_22032->v))) / num(f3_22040->v))); (t36525 * num(({ const Value t36524[] = {get(world_22021, NM(492), SITE(23381)), add(Value(730.0), n3_24888->v), Value((j_24960 / 9.0))}; call(G.noise_269, undefined, t36524, uint32_t(3)); }))); }))), z_24889, yh_22052, H0_22049, f3_22040, dz_22032); (t36527 + ((13.0 * (num(({ const Value t36526[] = {get(world_22021, NM(492), SITE(23382)), Value(731.0), Value(j_24960), n3_24888->v}; call(G.hash_268, undefined, t36526, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_24960) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t36528 = c2_22019->v; ({ const Value t36529[] = {add(x02_24900, Value(({ double t36530 = i_24959; (t36530 * num(SP_22122->v)); }))), Value(({ Value t36531 = element(Y_22187->v, i_24959); Jmax(num(t36531), Jmin(ln_24961, num(element(B14_22188->v, i_24959)))); }))}; invoke(t36528, NM(276), SITE(23383), t36529, uint32_t(2)); }); });
}
} }
(void)({ Value t36537 = c2_22019->v; ({ const Value t36536 = ({ const Value t36532[] = {({ const Value t36533[] = {col_24893, ({ const Value t36534[] = {get(L5_22077->v, NM(49), SITE(23384)), G.WHITE10_2631, Value((0.25 + (0.5 * num(get(L5_22077->v, NM(576), SITE(23385))))))}; call(G.mixc3_2555, undefined, t36534, uint32_t(3)); }), Value(({ double t36535 = (0.26 + (0.34 * num(get(L5_22077->v, NM(576), SITE(23386))))); (t36535 * (1.0 - (f2590(z_24889, st6_22022, here3_22047) * 0.7))); }))}; call(G.mixc3_2555, undefined, t36533, uint32_t(3)); })}; call(G.css2_2554, undefined, t36532, uint32_t(1)); }); set(t36537, NM(27), t36536, SITE(23387)); t36536; }); });
(void)({ const Value t36538 = c2_22019->v; invoke(t36538, NM(204), SITE(23388), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36541 = ({ const bool t36540 = (less(z_24889, Value(200.0), 0) && less(z_24889, Value(60.0), 1)); !t36540 ? Value(t36540) : ({ Value t36539 = G.HEM_1492; element(t36539, get(get(world_22021, NM(104), SITE(23389)), NM(80), SITE(23390))); }); }); !truthy(t36541) ? t36541 : Value(!truthy(get(world_22021, NM(482), SITE(23391)))); }))) {
(void)f2329(z_24889, world_22021, land2_22037, f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, c2_22019, PX_22055, PY_22056, tone3_22120, frost_22110, L5_22077, yh_22052, H0_22049, snowy7_22109, white2_22071, ground8_22113, airy2_22118, st6_22022, here3_22047);
}
{
Value F_2_24962 = ({ const Value t36542 = get(element(RG_22033->v, ra_22072->v), NM(138), SITE(23392)); truthy(t36542) ? t36542 : get(element(RG_22033->v, rb_22073->v), NM(138), SITE(23393)); });
if (truthy(({ const Value t36543 = F_2_24962; !truthy(t36543) ? t36543 : Value(less(z_24889, Value(((less(get(element(RG_22033->v, ra_22072->v), NM(1106), SITE(23394)), Value(0.9), 1) && less(get(element(RG_22033->v, rb_22073->v), NM(1106), SITE(23395)), Value(0.9), 1)) ? 200.0 : 460.0)), 1)); }))) {
(void)({ const Value t36544[] = {n3_24888->v, z_24889, Value(i0_24891), Value(N8_24892), x02_24900, (equal(Value(kindOf(element(F_2_24962, 2.0))), TX(543)) ? listed({element(F_2_24962, 0.0), element(F_2_24962, 1.0), f2584(element(F_2_24962, 2.0), doy_22066)}) : F_2_24962)}; call(forest_22210, undefined, t36544, uint32_t(6)); });
}
}
if (truthy(({ const Value t36546 = ({ const Value t36545 = get(element(RG_22033->v, ra_22072->v), NM(1496), SITE(23396)); truthy(t36545) ? t36545 : get(element(RG_22033->v, rb_22073->v), NM(1496), SITE(23397)); }); !truthy(t36546) ? t36546 : Value(less(z_24889, Value(700.0), 1)); }))) {
{
Value lim9_24963 = ({ const Value t36547 = get(element(RG_22033->v, ra_22072->v), NM(1496), SITE(23398)); truthy(t36547) ? t36547 : get(element(RG_22033->v, rb_22073->v), NM(1496), SITE(23399)); });
bool any2_24964 = false;
(void)({ const Value t36548 = c2_22019->v; invoke(t36548, NM(119), SITE(23400), nullptr, uint32_t(0)); });
(void)({ const Value t36549 = c2_22019->v; ({ const Value t36550[] = {x02_24900, element(Y_22187->v, 0.0)}; invoke(t36549, NM(326), SITE(23401), t36550, uint32_t(2)); }); });
{ double i_24965 = 1.0;
for (; (i_24965 < N8_24892); (i_24965 = (i_24965 + 1.0))) {
(void)({ const Value t36552 = c2_22019->v; ({ const Value t36553[] = {add(x02_24900, Value(({ double t36554 = i_24965; (t36554 * num(SP_22122->v)); }))), element(Y_22187->v, i_24965)}; invoke(t36552, NM(276), SITE(23402), t36553, uint32_t(2)); }); });
} }
{ double i_24966 = (N8_24892 - 1.0);
for (; (i_24966 >= 0.0); (i_24966 = (i_24966 - 1.0))) {
{
double j_24967 = (i0_24891 + i_24966); double y_24968 = f2572(({ Value t36558 = add(lim9_24963, Value((260.0 * num(({ const Value t36556[] = {get(world_22021, NM(492), SITE(23403)), add(Value(735.0), n3_24888->v), Value((j_24967 / 7.0))}; call(G.noise_269, undefined, t36556, uint32_t(3)); }))))); add(t36558, Value((60.0 * num(({ const Value t36557[] = {get(world_22021, NM(492), SITE(23404)), Value(736.0), Value(j_24967), n3_24888->v}; call(G.hash_268, undefined, t36557, uint32_t(4)); }))))); }), z_24889, yh_22052, H0_22049, f3_22040, dz_22032); double e_24969 = ({ Value t36559 = element(Y_22187->v, i_24966); Jmax(num(t36559), Jmin(y_24968, num(element(B14_22188->v, i_24966)))); });
if (less(Value(e_24969), add(element(Y_22187->v, i_24966), Value(1.0)), 1)) {
(void)(any2_24964 = true);
}
(void)({ const Value t36560 = c2_22019->v; ({ const Value t36561[] = {add(x02_24900, Value(({ double t36562 = i_24966; (t36562 * num(SP_22122->v)); }))), Value(e_24969)}; invoke(t36560, NM(276), SITE(23405), t36561, uint32_t(2)); }); });
}
} }
if (any2_24964) {
{
(void)({ Value t36567 = c2_22019->v; ({ const Value t36566 = ({ const Value t36563[] = {f2592(z_24889, ({ const Value t36564 = L5_22077->v; ({ const Value t36565[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t36564, NM(193), SITE(23406), t36565, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), Value(0.8)}; call(G.css2_2554, undefined, t36563, uint32_t(2)); }); set(t36567, NM(27), t36566, SITE(23407)); t36566; }); });
(void)({ const Value t36568 = c2_22019->v; invoke(t36568, NM(204), SITE(23408), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_24889, Value(700.0), 1) && less(z_24889, Value(20000.0), 0))) {
{
Value k2_24970 = ({ const Value t36569[] = {f2576(TX(1095), RG_22033, ra_22072, rt_22074, rb_22073), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t36569, uint32_t(3)); });
if (less(k2_24970, Value(0.01), 1)) {
(void)f2335(num(n3_24888->v), z_24889, dx_24890, i0_24891, N8_24892, x02_24900, col_24893, k2_24970, c2_22019, Y_22187, SP_22122, B14_22188, world_22021, airy2_22118, L5_22077, st6_22022, here3_22047);
}
}
}
if (truthy(({ const Value t36573 = ({ const Value t36571 = ({ const double t36570 = wet7_24895; !truthy(t36570) ? Value(t36570) : Value(!truthy(rill_22101)); }); !truthy(t36571) ? t36571 : Value(less(z_24889, Value(7600.0), 0)); }); !truthy(t36573) ? t36573 : Value(!truthy(({ const Value t36572 = get(element(RG_22033->v, ra_22072->v), NM(90), SITE(23409)); truthy(t36572) ? t36572 : get(element(RG_22033->v, rb_22073->v), NM(90), SITE(23410)); }))); }))) {
(void)f2337(num(n3_24888->v), z_24889, dx_24890, i0_24891, N8_24892, x02_24900, B14_22188, Y_22187, RIM3_22191, RG_22033, ra_22072, rb_22073, world_22021, c2_22019, SP_22122, airy2_22118, time_22034, L5_22077, f3_22040, dz_22032, tone3_22120, rock3_22114, J4_22189, ground8_22113, st6_22022, here3_22047);
}
if ((less(z_24889, Value(1000.0), 0) && less(get(L5_22077->v, NM(576), SITE(23411)), Value(0.001), 1))) {
(void)f2323(num(n3_24888->v), z_24889, i0_24891, N8_24892, x02_24900, dx_24890, FARS2_22150, world_22021, f3_22040, Y_22187, land2_22037, RG_22033, PX_22055, box11_22020, right2_22054, seaNow_22145, rill_22101, PY_22056, c2_22019, frost_22110, L5_22077, dry6_22111, now4_22102, doy_22066, across4_22203, tone3_22120, carX_22050, s2_22042, dz_22032, yh_22052, H0_22049, bare6_22068, here3_22047, snowy7_22109, white2_22071, ground8_22113, w_22024, sunX_22061, airy2_22118, st6_22022);
}
if (((less(z_24889, Value(300.0), 0) && !truthy(get(get(world_22021, NM(104), SITE(23412)), NM(1064), SITE(23413)))) && !truthy(inTunnel_22137->v))) {
(void)({ Value t36577 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t36578 = n3_24888->v; Value t36579 = ({ const Value t36575 = ({ Value t36574 = G.Z3_2624; element(t36574, add(n3_24888->v, Value(1.0))); }); !t36575.none() ? t36575 : add(FARS2_22150->v, Value(1.2)); }); f2095(t36577, num(t36578), z_24889, t36579, ({ Value t36576 = CLOD2_22126; if (!truthy(t36576)) { t36576 = f2315(RG_22033, rt_22074, ra_22072, rb_22073, world_22021, frost_22110, L5_22077, dry6_22111, now4_22102, bare6_22068, carX_22050, rill_22101, ground8_22113, rock3_22114, here3_22047, autumn2_22067, doy_22066, snowy7_22109, white2_22071); CLOD2_22126 = t36576; } t36576; })); });
}
if ((((less(white2_22071->v, Value(0.6), 1) && less(z_24889, Value(500.0), 0)) && less(z_24889, Value(60.0), 1)) && less(get(L5_22077->v, NM(576), SITE(23414)), Value(0.1), 1))) {
(void)f2316(num(n3_24888->v), z_24889, f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, c2_22019, world_22021, PY_22056, land2_22037, PX_22055, L5_22077, white2_22071, yh_22052, H0_22049);
}
if (truthy(get(get(world_22021, NM(104), SITE(23415)), NM(159), SITE(23416)))) {
{
if ((under13_24898 > 0.0)) {
{
double hi_24971 = (-1000000000.0);
double j0_24972 = Jround((num(s2_22042->v) / dx_24890));
{ double q2_24974 = (-140.0);
for (; (q2_24974 <= 140.0); (q2_24974 = (q2_24974 + 1.0))) {
(void)(hi_24971 = ({ double t36584 = hi_24971; Jmax(t36584, num(({ Value t36583 = get(R6_24894, NM(140), SITE(23417)); element(t36583, ({ const Value t36581 = land2_22037->v; ({ const Value t36582[] = {n3_24888->v, f3_22040->v, Value((j0_24972 + q2_24974))}; invoke(t36581, NM(1494), SITE(23418), t36582, uint32_t(3)); }); })); }))); }));
} }
double top3_24973 = ({ double t36585 = f2572(Value(hi_24971), z_24889, yh_22052, H0_22049, f3_22040, dz_22032); Jmin(t36585, f2572(rill_22101, z_24889, yh_22052, H0_22049, f3_22040, dz_22032)); });
(void)({ const Value t36586 = c2_22019->v; invoke(t36586, NM(35), SITE(23419), nullptr, uint32_t(0)); });
(void)({ const Value t36587 = c2_22019->v; invoke(t36587, NM(119), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36588 = c2_22019->v; ({ const Value t36589[] = {get(box11_22020, NM(7), SITE(23421)), Value(top3_24973), w_22024->v, Value((num(add(bot_22053->v, Value(2.0))) - top3_24973))}; invoke(t36588, NM(120), SITE(23422), t36589, uint32_t(4)); }); });
(void)({ const Value t36590 = c2_22019->v; invoke(t36590, NM(121), SITE(23423), nullptr, uint32_t(0)); });
(void)({ const Value t36591 = c2_22019->v; const Value t36593 = get(t36591, NM(30), SITE(23424)); const double t36594 = (num(t36593) * (1.0 - under13_24898)); set(t36591, NM(30), Value(t36594), SITE(23425)); t36594; });
}
}
(void)({ const Value t36595 = get(world_22021, NM(104), SITE(23426)); ({ const Value t36596[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), n3_24888->v, z_24889, Value(i0_24891), Value(N8_24892), x02_24900, Value(dx_24890), SP_22122->v, Y_22187->v}; invoke(t36595, NM(159), SITE(23427), t36596, uint32_t(9)); }); });
if ((under13_24898 > 0.0)) {
(void)({ const Value t36597 = c2_22019->v; invoke(t36597, NM(40), SITE(23428), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36598 = c2_22019->v; invoke(t36598, NM(119), SITE(23429), nullptr, uint32_t(0)); });
bool pen7_24902 = false;
{ double i_24975 = 0.0;
for (; (i_24975 < N8_24892); (i_24975 = (i_24975 + 1.0))) {
{
if ((({ Value t36600 = element(Y_22187->v, i_24975); less(t36600, Value((num(element(B14_22188->v, i_24975)) - 0.3)), 0); }) && (less(z_24889, Value(500.0), 1) || less(({ const Value t36601[] = {get(world_22021, NM(492), SITE(23430)), add(Value(740.0), n3_24888->v), Value(((i0_24891 + i_24975) / 16.0))}; call(G.noise_269, undefined, t36601, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_24902) {
(void)({ const Value t36602 = c2_22019->v; ({ const Value t36603[] = {add(x02_24900, Value(({ double t36604 = i_24975; (t36604 * num(SP_22122->v)); }))), element(Y_22187->v, i_24975)}; invoke(t36602, NM(276), SITE(23431), t36603, uint32_t(2)); }); });
} else {
(void)({ const Value t36605 = c2_22019->v; ({ const Value t36606[] = {add(x02_24900, Value(({ double t36607 = i_24975; (t36607 * num(SP_22122->v)); }))), element(Y_22187->v, i_24975)}; invoke(t36605, NM(326), SITE(23432), t36606, uint32_t(2)); }); });
}
(void)(pen7_24902 = true);
}
} else {
(void)(pen7_24902 = false);
}
}
} }
(void)({ Value t36615 = c2_22019->v; ({ const Value t36614 = ({ Value t36612 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t36613 = ({ const Value t36608[] = {line10_22116->v, get(L5_22077->v, NM(579), SITE(23433)), Value((f2590(z_24889, st6_22022, here3_22047) * 0.8))}; call(G.mixc3_2555, undefined, t36608, uint32_t(3)); }); f2256(t36612, t36613, ({ const Value t36609[] = {Value(({ double t36611 = (less(z_24889, Value(100.0), 0) ? 0.14 : 0.2); (t36611 * (1.0 - num(({ const Value t36610[] = {z_24889, Value(260.0), Value(1500.0)}; call(G.ease_267, undefined, t36610, uint32_t(3)); })))); })), Value(0.5), get(L5_22077->v, NM(68), SITE(23434))}; call(G.mix3_265, undefined, t36609, uint32_t(3)); })); }); set(t36615, NM(289), t36614, SITE(23435)); t36614; }); });
(void)({ Value t36617 = c2_22019->v; ({ const double t36616 = (less(z_24889, Value(300.0), 0) ? 0.8 : 0.9); set(t36617, NM(290), Value(t36616), SITE(23436)); t36616; }); });
(void)({ const Value t36618 = c2_22019->v; invoke(t36618, NM(291), SITE(23437), nullptr, uint32_t(0)); });
if (less(gone2_22194, Value(0.0), 1)) {
(void)({ const double t36619 = 1.0; set(c2_22019->v, NM(30), Value(t36619), SITE(23438)); t36619; });
}
if (((rowsOnly_22138 && less(z_24889, Value(9000.0), 1)) && !truthy(get(get(world_22021, NM(104), SITE(23439)), NM(1064), SITE(23440))))) {
{
(void)({ const Value t36620 = c2_22019->v; invoke(t36620, NM(35), SITE(23441), nullptr, uint32_t(0)); });
(void)({ const Value t36621 = c2_22019->v; invoke(t36621, NM(119), SITE(23442), nullptr, uint32_t(0)); });
(void)({ const Value t36622 = c2_22019->v; ({ const Value t36623[] = {x02_24900, element(Y_22187->v, 0.0)}; invoke(t36622, NM(326), SITE(23443), t36623, uint32_t(2)); }); });
{ double i_24977 = 1.0;
for (; (i_24977 < N8_24892); (i_24977 = (i_24977 + 1.0))) {
(void)({ const Value t36625 = c2_22019->v; ({ const Value t36626[] = {add(x02_24900, Value(({ double t36627 = i_24977; (t36627 * num(SP_22122->v)); }))), element(Y_22187->v, i_24977)}; invoke(t36625, NM(276), SITE(23444), t36626, uint32_t(2)); }); });
} }
(void)({ const Value t36628 = c2_22019->v; ({ const Value t36629[] = {add(x02_24900, Value((N8_24892 * num(SP_22122->v)))), add(bot_22053->v, Value(2.0))}; invoke(t36628, NM(276), SITE(23445), t36629, uint32_t(2)); }); });
(void)({ const Value t36630 = c2_22019->v; ({ const Value t36631[] = {x02_24900, add(bot_22053->v, Value(2.0))}; invoke(t36630, NM(276), SITE(23446), t36631, uint32_t(2)); }); });
(void)({ const Value t36632 = c2_22019->v; invoke(t36632, NM(277), SITE(23447), nullptr, uint32_t(0)); });
(void)({ const Value t36633 = c2_22019->v; invoke(t36633, NM(121), SITE(23448), nullptr, uint32_t(0)); });
Value g_24976 = ({ const Value t36634 = c2_22019->v; ({ const Value t36635[] = {Value(0.0), Value((num(yh_22052->v) - (0.05 * num(f3_22040->v)))), Value(0.0), yh_22052->v}; invoke(t36634, NM(301), SITE(23449), t36635, uint32_t(4)); }); });
for (Walk t36636(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36636.next();) { const Value t36637 = listOf(t36636.now()); Value u_24978 = element(t36637, 0.0); Value a2_24979 = element(t36637, 1.0);
(void)({ const Value t36638 = g_24976; ({ const Value t36639[] = {u_24978, ({ const Value t36640[] = {get(L5_22077->v, NM(57), SITE(23450)), a2_24979}; call(G.css2_2554, undefined, t36640, uint32_t(2)); })}; invoke(t36638, NM(45), SITE(23451), t36639, uint32_t(2)); }); });
}
(void)({ const Value t36641 = g_24976; set(c2_22019->v, NM(27), t36641, SITE(23452)); t36641; });
(void)({ const Value t36642 = c2_22019->v; ({ const Value t36643[] = {get(box11_22020, NM(7), SITE(23453)), Value((num(yh_22052->v) - (0.05 * num(f3_22040->v)))), w_22024->v, Value(({ double t36644 = (num(add(bot_22053->v, Value(2.0))) - num(yh_22052->v)); (t36644 + (0.05 * num(f3_22040->v))); }))}; invoke(t36642, NM(46), SITE(23454), t36643, uint32_t(4)); }); });
(void)({ const Value t36645 = c2_22019->v; invoke(t36645, NM(40), SITE(23455), nullptr, uint32_t(0)); });
}
}
if (((less(z_24889, Value(150.0), 2) && less(z_24889, Value(60.0), 1)) && !truthy(inTunnel_22137->v))) {
(void)({ Value t36647 = ({ Value t36646 = G.Z3_2624; element(t36646, add(n3_24888->v, Value(1.0))); }); Value t36648 = Value(function(w2657, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22037), 0), z_24889}, 2)); f2321(z_24889, t36647, t36648, Value(function(w2658, "", 1, {z_24889, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(n3_24888), 0), world_22021}, 2)), near15_22171, box11_22020, right2_22054, c2_22019, tone3_22120, line10_22116, L5_22077, airy2_22118, PX_22055, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, frost_22110, snowy7_22109, white2_22071, ground8_22113, st6_22022, here3_22047); });
}
if (truthy(({ const Value t36650 = ({ const Value t36649 = get(element(RG_22033->v, ra_22072->v), NM(744), SITE(23456)); !truthy(t36649) ? t36649 : Value(less(z_24889, Value(1000.0), 1)); }); !truthy(t36650) ? t36650 : Value(less(z_24889, Value(4000.0), 0)); }))) {
(void)f2342(num(n3_24888->v), z_24889, N8_24892, x02_24900, here3_22047, sunEl_22059, L5_22077, c2_22019, s2_22042, world_22021, PX_22055, SP_22122, Y_22187, time_22034, yh_22052, carX_22050, f3_22040, dz_22032);
}
if ((less(n3_24888->v, Value(3.0), 3) && less(n3_24888->v, Value(8.0), 0))) {
(void)f2359(num(n3_24888->v), z_24889, dx_24890, i0_24891, N8_24892, x02_24900, f3_22040, dz_22032, world_22021, land2_22037, B14_22188, Y_22187, PY_22056, water5_22136, seaAt_22133, rill_22101, win3_22099, airy2_22118, PX_22055, keep4_22131, c2_22019, tone3_22120, L5_22077, white2_22071, line10_22116, yh_22052, H0_22049, st6_22022, here3_22047, carX_22050, s2_22042, STILL2_22129, still_2_22130, box11_22020, ground8_22113, RG_22033, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, right2_22054, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
}
if ((less(n3_24888->v, Value(4.0), 3) && less(n3_24888->v, Value(11.0), 2))) {
(void)f2344(n3_24888->v, Y_22187->v, x02_24900, N8_24892, MISSING, SP_22122, world_22021, land2_22037, PX_22055, PY_22056, box11_22020, right2_22054, water5_22136, seaAt_22133, f3_22040, dz_22032, WX_22078, s2_22042, carX_22050, FRONT4_22169, c2_22019, tone3_22120, frost_22110, L5_22077, yh_22052, H0_22049, snowy7_22109, white2_22071, ground8_22113, RG_22033, airy2_22118, st6_22022, here3_22047);
}
(void)({ Value t36651 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t36652 = n3_24888->v; f2248(t36651, num(t36652), z_24889, (num(dew_22123->v) * (1.0 - (wet7_24895 / N8_24892))), Y_22187->v, N8_24892); });
if (equal(z_24889, Value(260.0))) {
(void)f2312(1.0, inTunnel_22137, L5_22077, w_22024, yh_22052, here3_22047, sunX_22061, box11_22020, c2_22019, bot_22053);
}
if (equal(z_24889, Value(68.0))) {
(void)({ Value t36660 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f2250(t36660, ({ double t36659 = ({ double t36658 = ({ double t36655 = (1.0 - (0.6 * num(f2576(TX(492), RG_22033, ra_22072, rt_22074, rb_22073)))); (t36655 * num(({ const Value t36653[] = {Value(((1.5 * num(({ const Value t36654[] = {get(element(RG_22033->v, ra_22072->v), NM(552), SITE(23457)), get(element(RG_22033->v, rb_22073->v), NM(552), SITE(23458)), rt_22074->v}; call(G.mix3_265, undefined, t36654, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_264, undefined, t36653, uint32_t(1)); }))); }); (t36658 * (1.0 - num(({ const Value t36656[] = {({ const Value t36657 = get(here3_22047->v, NM(534), SITE(23459)); truthy(t36657) ? t36657 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t36656, uint32_t(3)); })))); }); (t36659 * (1.0 - num(f2576(TX(1799), RG_22033, ra_22072, rt_22074, rb_22073)))); })); });
}
(void)({ Value t36661 = n3_24888->v; f2647(num(t36661), z_24889, x02_24900, N8_24892, false, Value(function(w2659, "", 0, {world_22021, Value(reinterpret_cast<uint64_t>(n3_24888), 0), z_24889, Value(i0_24891), Value(N8_24892), x02_24900, Value(dx_24890), Value(reinterpret_cast<uint64_t>(SP_22122), 0), Value(reinterpret_cast<uint64_t>(Y_22187), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2)), c2_22019, Y_22187, SP_22122, bot_22053, ROW8_22082, st6_22022, trees4_22229, world_22021, RG_22033, ra_22072, rb_22073, fronts14_22223, f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, smear_22121, WX_22078, land2_22037, blocked_22177, PX_22055, PY_22056, bare6_22068, GOLDS_22106, L5_22077, SUN2_22079, SOFT11_22080, onGround_22083, seaNow_22145, CASTS_22081, LEAFS2_22105, doy_22066, autumn2_22067, tone3_22120, frost_22110, ground8_22113, mo_22026, airy2_22118, sunD_22060, white2_22071, line10_22116, yh_22052, H0_22049, tunnels_22173, stations_22174, here3_22047, snowy7_22109, behind6_22062, sunX_22061, w_22024, keep4_22131, big4_22124, turn8_22036, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, X0_22155, X1_22156, pale2_22115, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, sunEl_22059, snow2_22069, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, FARS2_22150, motor_22151, across4_22203, dry6_22111, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); });
}
} }
}
if (((rowsOnly_22138 && !truthy(get(get(world_22021, NM(104), SITE(23460)), NM(854), SITE(23461)))) && !truthy(get(get(world_22021, NM(104), SITE(23462)), NM(1064), SITE(23463))))) {
{
Value g_24982 = ({ const Value t36662 = c2_22019->v; ({ const Value t36663[] = {Value(0.0), add(yh_22052->v, Value((0.004 * num(f3_22040->v)))), Value(0.0), add(yh_22052->v, Value((0.02 * num(f3_22040->v))))}; invoke(t36662, NM(301), SITE(23464), t36663, uint32_t(4)); }); }); Value q2_24983 = ({ const Value t36664[] = {f2592(Value(7500.0), undefined, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(57), SITE(23465)), Value(0.35)}; call(G.mixc3_2555, undefined, t36664, uint32_t(3)); });
(void)({ const Value t36665 = g_24982; ({ const Value t36666[] = {Value(0.0), ({ const Value t36667[] = {q2_24983, Value(0.0)}; call(G.css2_2554, undefined, t36667, uint32_t(2)); })}; invoke(t36665, NM(45), SITE(23466), t36666, uint32_t(2)); }); });
(void)({ const Value t36668 = g_24982; ({ const Value t36669[] = {Value(1.0), ({ const Value t36670[] = {q2_24983}; call(G.css2_2554, undefined, t36670, uint32_t(1)); })}; invoke(t36668, NM(45), SITE(23467), t36669, uint32_t(2)); }); });
(void)({ const Value t36671 = g_24982; set(c2_22019->v, NM(27), t36671, SITE(23468)); t36671; });
(void)({ const Value t36672 = c2_22019->v; ({ const Value t36673[] = {get(box11_22020, NM(7), SITE(23469)), add(yh_22052->v, Value((0.004 * num(f3_22040->v)))), w_22024->v, Value((num(add(bot_22053->v, Value(2.0))) - num(yh_22052->v)))}; invoke(t36672, NM(46), SITE(23470), t36673, uint32_t(4)); }); });
}
}
if (rowsOnly_22138) {
{
(void)f415();
(void)({ const Value t36674 = c2_22019->v; invoke(t36674, NM(40), SITE(23471), nullptr, uint32_t(0)); });
return made(SHAPE(433), {L5_22077->v, here3_22047->v, view10_22057->v, f3_22040->v, yh_22052->v});
}
}
(void)f2312(0.3, inTunnel_22137, L5_22077, w_22024, yh_22052, here3_22047, sunX_22061, box11_22020, c2_22019, bot_22053);
if (truthy(({ const Value t36675 = get(element(RG_22033->v, ra_22072->v), NM(487), SITE(23472)); truthy(t36675) ? t36675 : get(element(RG_22033->v, rb_22073->v), NM(487), SITE(23473)); }))) {
(void)f2364(near15_22171, X1_22156, X0_22155, FARS2_22150, world_22021, dX_22154, M7_22157, P15_22158, along4_22251, frost_22110, L5_22077, c2_22019, PX_22055, PY_22056, smear_22121, line10_22116, box11_22020, right2_22054, tone3_22120, airy2_22118, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, snowy7_22109, white2_22071, ground8_22113, st6_22022, here3_22047);
}
while (({ double t36676 = nx_22186; less(Value(t36676), lengthOf(things21_22185, SITE(23474)), 0); })) {
(void)f2284(element(things21_22185, ({ const double t36677 = nx_22186; nx_22186 = (t36677 + 1.0); t36677; })), f3_22040, dz_22032, PX_22055, PY_22056, world_22021, airy2_22118, tone3_22120, L5_22077, MATS_22107, line__22117, win3_22099, c2_22019, time_22034, bot_22053, big4_22124, here3_22047, land2_22037, turn8_22036, box11_22020, right2_22054, hour_22095, k_22039, rests_22023, carX_22050, s2_22042, st6_22022, yh_22052, H0_22049, ground8_22113, gone__22035, keep4_22131, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, X0_22155, X1_22156, line10_22116, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127, SOFT11_22080, LEAFS2_22105, WX_22078, note2_22125, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}

if (equal(get(st6_22022, NM(382), SITE(23475)), TX(1968))) {
{
(void)f415();
(void)({ const Value t36678 = c2_22019->v; invoke(t36678, NM(40), SITE(23476), nullptr, uint32_t(0)); });
return made(SHAPE(438), {L5_22077->v, here3_22047->v, view10_22057->v, f3_22040->v, yh_22052->v, f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)});
}
}
Value asphalt_22253 = f2318(frost_22110, L5_22077, snowy7_22109, white2_22071); Value edge7_22255 = Value(function(w2661, "edge7", 1, {Value(M7_22157), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(dX_22154), Value(reinterpret_cast<uint64_t>(PY_22056), 0), P15_22158, Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2)); Value back6_22256 = Value(function(w2662, "back6", 1, {Value(M7_22157), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(dX_22154), Value(reinterpret_cast<uint64_t>(PY_22056), 0), P15_22158, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2));
Value solid__22257 = Value(array());
{
Value l_24996 = null;

{ double i_24999 = 0.0;
for (; (i_24999 <= M7_22157); (i_24999 = (i_24999 + 1.0))) {
if (f2663(i_24999, P15_22158, V5_22159)) {
{
if (!truthy(l_24996)) {
(void)({ const Value t36680 = solid__22257; ({ const Value t36681[] = {(l_24996 = Value(array()))}; invoke(t36680, NM(2), SITE(23477), t36681, uint32_t(1)); }); });
}
(void)({ const Value t36682 = l_24996; ({ const Value t36683[] = {Value(i_24999)}; invoke(t36682, NM(2), SITE(23478), t36683, uint32_t(1)); }); });
}
} else {
(void)(l_24996 = null);
}
} }
}
if (!truthy(inTunnel_22137->v)) {
for (Walk t36684(solid__22257); t36684.next();) { Value l_25000 = t36684.now();
{

(void)({ const Value t36685 = c2_22019->v; invoke(t36685, NM(119), SITE(23479), nullptr, uint32_t(0)); });
(void)({ const Value t36686 = l_25000; ({ const Value t36687[] = {Value(function(w2666, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(dX_22154), A3_22160, Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), world_22021, Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), P15_22158, V5_22159, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t36686, NM(21), SITE(23480), t36687, uint32_t(1)); }); });
{ double k2_25010 = (num(lengthOf(l_25000, SITE(23481))) - 1.0);
for (; (k2_25010 >= 0.0); (k2_25010 = (k2_25010 - 1.0))) {
(void)({ const Value t36689 = c2_22019->v; ({ Arr* t36690 = array(1); spread(t36690, f2665(element(l_25000, k2_25010), V5_22159, N__22161, A3_22160, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049)); const Value t36690r = invoke(t36689, NM(276), SITE(23482), t36690->a, uint32_t(t36690->n)); keep(t36690); t36690r; }); });
} }
(void)({ const Value t36691 = c2_22019->v; invoke(t36691, NM(277), SITE(23483), nullptr, uint32_t(0)); });
(void)({ Value t36694 = c2_22019->v; ({ const Value t36693 = (less(get(L5_22077->v, NM(863), SITE(23484)), Value(0.002), 1) ? f2314(Value(53.0), ground8_22113->v, Value(true), undefined, ground8_22113, c2_22019, box11_22020, right2_22054, L5_22077, w_22024, sunX_22061, airy2_22118, st6_22022, here3_22047) : ({ const Value t36692[] = {ground8_22113->v}; call(G.css2_2554, undefined, t36692, uint32_t(1)); })); set(t36694, NM(27), t36693, SITE(23485)); t36693; }); });
(void)({ const Value t36695 = c2_22019->v; invoke(t36695, NM(204), SITE(23486), nullptr, uint32_t(0)); });
if (truthy(seaNow_22145->v)) {
{
(void)({ const Value t36696 = c2_22019->v; invoke(t36696, NM(119), SITE(23487), nullptr, uint32_t(0)); });
(void)({ const Value t36697 = l_25000; ({ const Value t36698[] = {Value(function(w2667, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(dX_22154), A3_22160, Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), world_22021, Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), P15_22158, V5_22159, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t36697, NM(21), SITE(23488), t36698, uint32_t(1)); }); });
(void)({ Value t36702 = c2_22019->v; ({ const Value t36701 = ({ const Value t36699[] = {({ const Value t36700[] = {ground8_22113->v, G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t36700, uint32_t(3)); }), Value(0.45)}; call(G.css2_2554, undefined, t36699, uint32_t(2)); }); set(t36702, NM(289), t36701, SITE(23489)); t36701; }); });
(void)({ const double t36703 = 0.9; set(c2_22019->v, NM(290), Value(t36703), SITE(23490)); t36703; });
(void)({ const Value t36704 = c2_22019->v; invoke(t36704, NM(291), SITE(23491), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36705(cuts2_22179); t36705.next();) { Value q2_25013 = t36705.now();
(void)f2459(q2_25013, f3_22040, dz_22032, X0_22155, X1_22156, along4_22251, smear_22121, L5_22077, world_22021, RG_22033, frost_22110, PX_22055, PY_22056, c2_22019, LEAFS2_22105, ground8_22113, box11_22020, h4_22025, line10_22116, white2_22071, snowy7_22109, carX_22050, s2_22042, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, inTunnel_22137, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, pale2_22115, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, dry6_22111, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
}
if (!truthy(inTunnel_22137->v)) {
(void)({ Value t36707; t36707 = ({ const Value t36708 = mo_22026->v; if (t36708.none()) goto L36706; ({ const Value t36709[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t36708, NM(1066), SITE(23492), t36709, uint32_t(1)); }); }); L36706: t36707; });
}
for (Walk t36710(tunnels_22173->v); t36710.next();) { Value t_25014 = t36710.now();
if (truthy(get(t_25014, NM(102), SITE(23493)))) {
{
if (!truthy(({ const Value t36711 = get(world_22021, NM(104), SITE(23494)); ({ const Value t36712[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), t_25014}; invoke(t36711, NM(137), SITE(23495), t36712, uint32_t(2)); }); }))) {
(void)f2496(t_25014, world_22021, X0_22155, X1_22156, L5_22077, c2_22019, PX_22055, bot_22053, ground8_22113, PY_22056, s2_22042, pale2_22115, v_22029, smear_22121, k_22039, carX_22050, f3_22040, dz_22032, yh_22052, H0_22049, now4_22102, RG_22033, ra_22072, rb_22073, rt_22074, doy_22066);
}
(void)({ const Value t36713 = get(world_22021, NM(104), SITE(23496)); ({ const Value t36714[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), t_25014}; invoke(t36713, NM(1497), SITE(23497), t36714, uint32_t(2)); }); });
}
} else {
{
(void)f2622(Value(true), L5_22077, c2_22019, st6_22022, w_22024);
(void)f2496(t_25014, world_22021, X0_22155, X1_22156, L5_22077, c2_22019, PX_22055, bot_22053, ground8_22113, PY_22056, s2_22042, pale2_22115, v_22029, smear_22121, k_22039, carX_22050, f3_22040, dz_22032, yh_22052, H0_22049, now4_22102, RG_22033, ra_22072, rb_22073, rt_22074, doy_22066);
(void)f2622(inTunnel_22137->v, L5_22077, c2_22019, st6_22022, w_22024);
}
}
}
for (Walk t36715(near15_22171->v); t36715.next();) { Value g_25015 = t36715.now();
if (((equal(get(g_25015, NM(83), SITE(23498)), TX(62)) && less(Value((num(get(g_25015, NM(103), SITE(23499))) - 260.0)), X1_22156->v, 0)) && less(add(get(g_25015, NM(101), SITE(23500)), Value(260.0)), X0_22155->v, 1))) {
(void)({ Value t36717; t36717 = ({ const Value t36718 = get(world_22021, NM(104), SITE(23501)); const Value t36719 = get(t36718, NM(1498), SITE(23502)); if (t36719.none()) goto L36716; ({ const Value t36720[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), g_25015, Value(false)}; call(t36719, t36718, t36720, uint32_t(3)); }); }); L36716: t36717; });
}
}
(void)({ Value t36722; t36722 = ({ const Value t36723 = get(world_22021, NM(104), SITE(23503)); const Value t36724 = get(t36723, NM(1499), SITE(23504)); if (t36724.none()) goto L36721; ({ const Value t36725[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; call(t36724, t36723, t36725, uint32_t(1)); }); }); L36721: t36722; });
for (Walk t36726(small11_22183); t36726.next();) { Value q2_25016 = t36726.now();
if (truthy(({ const bool t36729 = !truthy(get(q2_25016, NM(1500), SITE(23505))); !t36729 ? Value(t36729) : ({ const bool t36728 = less(get(q2_25016, NM(493), SITE(23506)), Value(45.0), 2); t36728 ? Value(t36728) : ({ const Value t36727 = motor_22151->v; !truthy(t36727) ? t36727 : Value(less(get(q2_25016, NM(493), SITE(23507)), Value(56.0), 0)); }); }); }))) {
(void)f2437(q2_25016, rests_22023, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, land2_22037, line10_22116, airy2_22118, tone3_22120, L5_22077, c2_22019, SOFT11_22080, herd_22248, time_22034, here3_22047, dust2_22249, veh_22290, turn8_22036, white2_22071, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, st6_22022, carX_22050, yh_22052, H0_22049, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, lives_22240, animal_22246, headlamp_22292, near15_22171, clearOf_22178, kit__22127, WX_22078, note2_22125, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}
}
for (Walk t36730(stations_22174->v); t36730.next();) { Value i_25017 = t36730.now();
if ((less(({ Value t36731 = get(i_25017, NM(103), SITE(23508)); add(t36731, get(G.STOP_1480, NM(123), SITE(23509))); }), X0_22155->v, 1) && less(Value(({ Value t36732 = get(i_25017, NM(103), SITE(23510)); (num(t36732) - num(get(G.STOP_1480, NM(123), SITE(23511)))); })), X1_22156->v, 0))) {
(void)({ const bool t36733 = true; set(i_25017, NM(501), Value(t36733), SITE(23512)); t36733; });
} else {
(void)({ const bool t36734 = false; set(i_25017, NM(501), Value(t36734), SITE(23513)); t36734; });
}
}
(void)({ const Value t36735 = c2_22019->v; invoke(t36735, NM(119), SITE(23514), nullptr, uint32_t(0)); });
{
double zb_25018 = (Jmax(3.0, ({ double t36736 = (num(eye5_22048->v) * num(f3_22040->v)); (t36736 / Jmax(1.0, (num(bot_22053->v) - num(yh_22052->v)))); })) - num(dz_22032->v));
for (Walk t36737(solid__22257); t36737.next();) { Value l_25019 = t36737.now();
{
(void)({ const Value t36738 = l_25019; ({ const Value t36739[] = {Value(function(w2668, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(dX_22154), N__22161, Value(reinterpret_cast<uint64_t>(PY_22056), 0), P15_22158, V5_22159, Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t36738, NM(21), SITE(23515), t36739, uint32_t(1)); }); });
Value a2_25020 = element(l_25019, 0.0); Value b_25021 = element(l_25019, (num(lengthOf(l_25019, SITE(23516))) - 1.0));
(void)({ const Value t36740 = c2_22019->v; ({ const Value t36741[] = {(equal(b_25021, Value(M7_22157)) ? add(right2_22054->v, Value(20.0)) : f2571(add(X0_22155->v, Value((num(b_25021) * dX_22154))), Value(zb_25018), carX_22050, s2_22042, f3_22040, dz_22032)), add(bot_22053->v, Value(2.0))}; invoke(t36740, NM(276), SITE(23517), t36741, uint32_t(2)); }); });
(void)({ const Value t36742 = c2_22019->v; ({ const Value t36743[] = {(truthy(a2_25020) ? f2571(add(X0_22155->v, Value((num(a2_25020) * dX_22154))), Value(zb_25018), carX_22050, s2_22042, f3_22040, dz_22032) : Value((num(get(box11_22020, NM(7), SITE(23518))) - 20.0))), add(bot_22053->v, Value(2.0))}; invoke(t36742, NM(276), SITE(23519), t36743, uint32_t(2)); }); });
(void)({ const Value t36744 = c2_22019->v; invoke(t36744, NM(277), SITE(23520), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36750 = c2_22019->v; ({ const Value t36749 = ({ const Value t36745[] = {(truthy(inTunnel_22137->v) ? ({ const Value t36746[] = {({ const Value t36747 = L5_22077->v; ({ const Value t36748[] = {f2585(TX(1966), now4_22102, RG_22033, ra_22072, rb_22073, rt_22074, doy_22066)}; invoke(t36747, NM(193), SITE(23521), t36748, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t36746, uint32_t(3)); }) : ground8_22113->v)}; call(G.css2_2554, undefined, t36745, uint32_t(1)); }); set(t36750, NM(27), t36749, SITE(23522)); t36749; }); });
(void)({ const Value t36751 = c2_22019->v; invoke(t36751, NM(204), SITE(23523), nullptr, uint32_t(0)); });
if ((less(get(L5_22077->v, NM(863), SITE(23524)), Value(0.02), 1) && !truthy(inTunnel_22137->v))) {
{
(void)({ Value t36754 = c2_22019->v; ({ const Value t36753 = ({ double t36752 = (0.15 - (0.01 * num(white2_22071->v))); f2313(t36752, (0.13 - (0.05 * num(white2_22071->v))), c2_22019, box11_22020, right2_22054, w_22024, sunX_22061, L5_22077); }); set(t36754, NM(27), t36753, SITE(23525)); t36753; }); });
(void)({ const Value t36755 = c2_22019->v; invoke(t36755, NM(204), SITE(23526), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36760 = ({ const Value t36759 = ({ Value t36757; t36757 = ({ const Value t36758 = get(land2_22037->v, NM(1495), SITE(23527)); if (t36758.none()) goto L36756; lengthOf(t36758, SITE(23528)); }); L36756: t36757; }); !truthy(t36759) ? t36759 : Value(!truthy(get(get(world_22021, NM(104), SITE(23529)), NM(1064), SITE(23530)))); }); !truthy(t36760) ? t36760 : Value(!truthy(inTunnel_22137->v)); }))) {
{
(void)f2286(world_22021, P15_22158, V5_22159, M7_22157, dX_22154, sunD_22060, FRONT4_22169, eye5_22048, f3_22040, bot_22053, yh_22052, dz_22032, X0_22155, PX_22055, PY_22056, ground8_22113, c2_22019, rock3_22114, carX_22050, s2_22042, H0_22049);
if (!truthy(seaNow_22145->v)) {
{
Value Y__25026 = ({ const Value t36762 = G.drawRoad_7601; Value t36761 = get(t36762, NM(1501), SITE(23531)); if (!truthy(t36761)) { t36761 = ({ const Value t36763[] = {Value(400.0)}; construct(global(NM(205), SITE(23533)), t36763, uint32_t(1)); }); set(t36762, NM(1501), t36761, SITE(23532)); } t36761; });
{ double i_25027 = 0.0;
for (; (i_25027 <= M7_22157); (i_25027 = (i_25027 + 1.0))) {
(void)({ double t36767 = i_25027; ({ const double t36766 = f2572(Value(({ Value t36765 = element(P15_22158, i_25027); (num(t36765) - num(element(V5_22159, i_25027))); })), FRONT4_22169, yh_22052, H0_22049, f3_22040, dz_22032); put(Y__25026, Value(t36767), Value(t36766)); t36766; }); });
} }
(void)({ Value t36769 = lengthOf(G.Z3_2624, SITE(23534)); Value t36770 = f2571(X0_22155->v, FRONT4_22169, carX_22050, s2_22042, f3_22040, dz_22032); f2344(t36769, Y__25026, t36770, (M7_22157 + 1.0), ({ double t36768 = (dX_22154 * num(f3_22040->v)); (t36768 / num(add(FRONT4_22169, dz_22032->v))); }), SP_22122, world_22021, land2_22037, PX_22055, PY_22056, box11_22020, right2_22054, water5_22136, seaAt_22133, f3_22040, dz_22032, WX_22078, s2_22042, carX_22050, FRONT4_22169, c2_22019, tone3_22120, frost_22110, L5_22077, yh_22052, H0_22049, snowy7_22109, white2_22071, ground8_22113, RG_22033, airy2_22118, st6_22022, here3_22047); });
}
}
}
}
for (Walk t36771(tunnels_22173->v); t36771.next();) { Value t_25028 = t36771.now();
{
double a2_25029 = Jmax(0.0, std::ceil((((num(get(t_25028, NM(103), SITE(23535))) - 4.0) - num(X0_22155->v)) / dX_22154))); double b_25030 = Jmin(M7_22157, std::floor(((num(add(get(t_25028, NM(101), SITE(23536)), Value(4.0))) - num(X0_22155->v)) / dX_22154)));
if ((b_25030 <= a2_25029)) {
continue;
}
double zb_25031 = (Jmax(4.0, ({ double t36772 = (num(eye5_22048->v) * num(f3_22040->v)); (t36772 / Jmax(1.0, (num(bot_22053->v) - num(yh_22052->v)))); })) - num(dz_22032->v)); double Xa_25032 = num(add(X0_22155->v, Value((a2_25029 * dX_22154)))); double Xb_25033 = num(add(X0_22155->v, Value((b_25030 * dX_22154)))); Value dark5_25034 = ({ const Value t36773[] = {({ const Value t36774 = L5_22077->v; ({ const Value t36775[] = {f2585(TX(1966), now4_22102, RG_22033, ra_22072, rb_22073, rt_22074, doy_22066)}; invoke(t36774, NM(193), SITE(23537), t36775, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.66)}; call(G.mixc3_2555, undefined, t36773, uint32_t(3)); });
(void)({ const Value t36776 = c2_22019->v; invoke(t36776, NM(35), SITE(23538), nullptr, uint32_t(0)); });
(void)({ const Value t36777 = c2_22019->v; invoke(t36777, NM(119), SITE(23539), nullptr, uint32_t(0)); });
{ double i_25035 = a2_25029;
for (; (i_25035 <= b_25030); (i_25035 = (i_25035 + 1.0))) {
{
Value x_25036 = ({ Value t36779 = add(X0_22155->v, Value((i_25035 * dX_22154))); f2571(t36779, element(N__22161, i_25035), carX_22050, s2_22042, f3_22040, dz_22032); }); double y_25037 = ({ Value t36780 = add(element(P15_22158, i_25035), Value(0.02)); f2572(t36780, element(N__22161, i_25035), yh_22052, H0_22049, f3_22040, dz_22032); });
if ((i_25035 > a2_25029)) { (void)({ const Value t36781 = c2_22019->v; ({ const Value t36782[] = {x_25036, Value(y_25037)}; invoke(t36781, NM(276), SITE(23540), t36782, uint32_t(2)); }); });
 } else { (void)({ const Value t36783 = c2_22019->v; ({ const Value t36784[] = {x_25036, Value(y_25037)}; invoke(t36783, NM(326), SITE(23541), t36784, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36785 = c2_22019->v; ({ const Value t36786[] = {f2571(Value(Xb_25033), Value(zb_25031), carX_22050, s2_22042, f3_22040, dz_22032), add(bot_22053->v, Value(2.0))}; invoke(t36785, NM(276), SITE(23542), t36786, uint32_t(2)); }); });
(void)({ const Value t36787 = c2_22019->v; ({ const Value t36788[] = {f2571(Value(Xa_25032), Value(zb_25031), carX_22050, s2_22042, f3_22040, dz_22032), add(bot_22053->v, Value(2.0))}; invoke(t36787, NM(276), SITE(23543), t36788, uint32_t(2)); }); });
(void)({ const Value t36789 = c2_22019->v; invoke(t36789, NM(277), SITE(23544), nullptr, uint32_t(0)); });
(void)({ Value t36792 = c2_22019->v; ({ const Value t36791 = ({ const Value t36790[] = {dark5_25034}; call(G.css2_2554, undefined, t36790, uint32_t(1)); }); set(t36792, NM(27), t36791, SITE(23545)); t36791; }); });
(void)({ const Value t36793 = c2_22019->v; invoke(t36793, NM(204), SITE(23546), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_22137->v)) {
{
(void)({ Value t36796 = c2_22019->v; ({ const Value t36795 = ({ const Value t36794[] = {line10_22116->v, Value(0.5)}; call(G.css2_2554, undefined, t36794, uint32_t(2)); }); set(t36796, NM(289), t36795, SITE(23547)); t36795; }); });
(void)({ const double t36797 = 1.0; set(c2_22019->v, NM(290), Value(t36797), SITE(23548)); t36797; });
(void)({ const Value t36798 = c2_22019->v; invoke(t36798, NM(291), SITE(23549), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36799 = c2_22019->v; invoke(t36799, NM(121), SITE(23550), nullptr, uint32_t(0)); });
(void)({ const Value t36800 = c2_22019->v; invoke(t36800, NM(119), SITE(23551), nullptr, uint32_t(0)); });
{ double j_25038 = 0.0;
for (; (j_25038 < 4.0); (j_25038 = (j_25038 + 1.0))) {
for (Walk t36802(listed({Value(0.0), Value(1.0)})); t36802.next();) { Value back__25039 = t36802.now();
{ double i_25040 = 0.0;
for (; (i_25040 <= 24.0); (i_25040 = (i_25040 + 1.0))) {
{
double u_25041 = (truthy(back__25039) ? (24.0 - i_25040) : i_25040); Value X_25042 = add(s2_22042->v, Value(({ double t36805 = (num(({ Value t36804 = get(box11_22020, NM(7), SITE(23552)); add(t36804, Value(((num(w_22024->v) * u_25041) / 24.0))); })) - num(carX_22050->v)); (t36805 / (num(f3_22040->v) / 26.0)); }))); double y_25043 = ({ double t36812 = ({ double t36810 = ({ double t36808 = (f2572(({ const Value t36806 = world_22021; ({ const Value t36807[] = {s2_22042->v}; invoke(t36806, NM(42), SITE(23553), t36807, uint32_t(1)); }); }), Value(26.0), yh_22052, H0_22049, f3_22040, dz_22032) + 26.0); (t36808 + (j_25038 * 52.0)); }); (t36810 + (22.0 * num(({ const Value t36809[] = {get(world_22021, NM(492), SITE(23554)), Value((655.0 + j_25038)), Value((num(X_25042) / 60.0))}; call(G.noise_269, undefined, t36809, uint32_t(3)); })))); }); (t36812 + (truthy(back__25039) ? (9.0 + (7.0 * num(({ const Value t36811[] = {get(world_22021, NM(492), SITE(23555)), Value((659.0 + j_25038)), Value((num(X_25042) / 34.0))}; call(G.noise_269, undefined, t36811, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36813 = c2_22019->v; const Value t36814 = element(t36813, (truthy(({ const double t36815 = i_25040; truthy(t36815) ? Value(t36815) : back__25039; })) ? TX(257) : TX(258))); ({ const Value t36816[] = {({ Value t36817 = get(box11_22020, NM(7), SITE(23556)); add(t36817, Value(((num(w_22024->v) * u_25041) / 24.0))); }), Value(y_25043)}; call(t36814, t36813, t36816, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36821 = c2_22019->v; ({ const Value t36820 = ({ const Value t36818[] = {({ const Value t36819[] = {dark5_25034, pale2_22115->v, Value(0.1)}; call(G.mixc3_2555, undefined, t36819, uint32_t(3)); })}; call(G.css2_2554, undefined, t36818, uint32_t(1)); }); set(t36821, NM(27), t36820, SITE(23557)); t36820; }); });
(void)({ const Value t36822 = c2_22019->v; invoke(t36822, NM(204), SITE(23558), nullptr, uint32_t(0)); });
(void)({ const Value t36823 = c2_22019->v; invoke(t36823, NM(40), SITE(23559), nullptr, uint32_t(0)); });
if (truthy(get(t_25028, NM(102), SITE(23560)))) {
(void)({ const Value t36824 = get(world_22021, NM(104), SITE(23561)); ({ const Value t36825[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), t_25028}; invoke(t36824, NM(891), SITE(23562), t36825, uint32_t(2)); }); });
}
}
}
for (Walk t36826(bridges_22172); t36826.next();) { Value b_25044 = t36826.now();
{
double n3_25045 = Jmax(1.0, Jround((num(get(b_25044, NM(85), SITE(23563))) / 42.0))); Value a2_25046 = ({ const Value t36827[] = {({ const Value t36828[] = {line10_22116->v, get(L5_22077->v, NM(104), SITE(23564)), Value(0.35)}; call(G.mixc3_2555, undefined, t36828, uint32_t(3)); })}; call(G.css2_2554, undefined, t36827, uint32_t(1)); });
(void)({ const Value t36829 = a2_25046; set(c2_22019->v, NM(289), t36829, SITE(23565)); t36829; });
(void)({ Value t36836 = c2_22019->v; ({ const Value t36835 = ({ const Value t36830[] = {({ const Value t36831[] = {({ const Value t36832 = L5_22077->v; ({ const Value t36833[] = {({ const Value t36834[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_22077->v, NM(863), SITE(23566))}; call(G.mixc3_2555, undefined, t36834, uint32_t(3)); })}; invoke(t36832, NM(193), SITE(23567), t36833, uint32_t(1)); }); }), get(L5_22077->v, NM(104), SITE(23568)), Value(0.3)}; call(G.mixc3_2555, undefined, t36831, uint32_t(3)); })}; call(G.css2_2554, undefined, t36830, uint32_t(1)); }); set(t36836, NM(27), t36835, SITE(23569)); t36835; }); });
{ double i_25047 = 1.0;
for (; (i_25047 < n3_25045); (i_25047 = (i_25047 + 1.0))) {
{
Value X_25048 = ({ Value t36839 = get(b_25044, NM(103), SITE(23570)); add(t36839, Value((({ Value t36838 = get(b_25044, NM(85), SITE(23571)); (num(t36838) * i_25047); }) / n3_25045))); }); Value x_25049 = f2571(X_25048, Value(31.0), carX_22050, s2_22042, f3_22040, dz_22032); double W9_25050 = ({ double t36840 = (1.3 * num(f3_22040->v)); (t36840 / num(add(Value(31.0), dz_22032->v))); });
if ((less(x_25049, Value((num(get(box11_22020, NM(7), SITE(23572))) - 20.0)), 0) || less(x_25049, add(right2_22054->v, Value(20.0)), 1))) {
continue;
}
double y_25051 = f2572(Value((num(({ const Value t36841 = world_22021; ({ const Value t36842[] = {X_25048}; invoke(t36841, NM(42), SITE(23573), t36842, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_22052, H0_22049, f3_22040, dz_22032);
(void)({ const Value t36843 = c2_22019->v; invoke(t36843, NM(119), SITE(23574), nullptr, uint32_t(0)); });
(void)({ const Value t36844 = c2_22019->v; ({ const Value t36845[] = {Value((num(x_25049) - (W9_25050 / 2.0))), Value(y_25051), Value(W9_25050), Value(((num(bot_22053->v) - y_25051) + 4.0))}; invoke(t36844, NM(120), SITE(23575), t36845, uint32_t(4)); }); });
(void)({ const Value t36846 = c2_22019->v; invoke(t36846, NM(204), SITE(23576), nullptr, uint32_t(0)); });
(void)({ const double t36847 = 0.8; set(c2_22019->v, NM(290), Value(t36847), SITE(23577)); t36847; });
(void)({ const Value t36848 = c2_22019->v; invoke(t36848, NM(291), SITE(23578), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t36849(stations_22174->v); t36849.next();) { Value i_25052 = t36849.now();
if (truthy(get(i_25052, NM(501), SITE(23579)))) {
(void)({ const Value t36850 = (equal(get(i_25052, NM(83), SITE(23580)), TX(55)) ? G.restBack_7475 : G.shopBack_7467); ({ const Value t36851[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), i_25052}; call(t36850, undefined, t36851, uint32_t(2)); }); });
}
}
Value tar__22258 = ({ const Value t36852[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), X0_22155->v, X1_22156->v}; call(G.baseOf_2542, undefined, t36852, uint32_t(3)); });
(void)({ const Value t36853 = c2_22019->v; invoke(t36853, NM(119), SITE(23581), nullptr, uint32_t(0)); });
(void)f2661(A3_22160, undefined, M7_22157, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
(void)f2662(N__22161, undefined, M7_22157, c2_22019, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
(void)({ const Value t36854 = c2_22019->v; invoke(t36854, NM(277), SITE(23582), nullptr, uint32_t(0)); });
(void)({ Value t36857 = c2_22019->v; ({ const Value t36856 = ({ const Value t36855[] = {tar__22258}; call(G.css2_2554, undefined, t36855, uint32_t(1)); }); set(t36857, NM(27), t36856, SITE(23583)); t36856; }); });
(void)({ const Value t36858 = c2_22019->v; invoke(t36858, NM(204), SITE(23584), nullptr, uint32_t(0)); });
Value RR__22259 = made(SHAPE(439), {A3_22160, N__22161, P15_22158, Q__22168, Value(M7_22157), Value(dX_22154), X0_22155->v, X1_22156->v, asphalt_22253, rail4_22267, inTunnel_22137->v, DIRTY_22152, BLIND_22153});
{
Value tops2_25053 = ({ const Value t36859 = world_22021; ({ const Value t36860[] = {X0_22155->v, X1_22156->v}; invoke(t36859, NM(688), SITE(23585), t36860, uint32_t(2)); }); });
{ double i_25054 = 0.0;
for (; (i_25054 <= M7_22157); (i_25054 = (i_25054 + 1.0))) {
{
double X_25055 = num(add(X0_22155->v, Value((i_25054 * dX_22154))));
(void)({ double t36865 = i_25054; ({ const double t36864 = (truthy(({ const Value t36862 = tops2_25053; ({ const Value t36863[] = {Value(function(w2669, "", 1, {Value(X_25055)}, 2))}; invoke(t36862, NM(73), SITE(23586), t36863, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_22152, Value(t36865), Value(t36864)); t36864; }); });
(void)({ double t36869 = i_25054; ({ const double t36868 = (truthy(({ const Value t36866 = world_22021; ({ const Value t36867[] = {Value(X_25055)}; invoke(t36866, NM(687), SITE(23587), t36867, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_22153, Value(t36869), Value(t36868)); t36868; }); });
}
} }
}
(void)({ const Value t36870[] = {Value(function(w2670, "", 0, {RR__22259, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))}; call(G.plain2_1087, undefined, t36870, uint32_t(1)); });
(void)({ const Value t36871 = c2_22019->v; invoke(t36871, NM(119), SITE(23588), nullptr, uint32_t(0)); });
(void)f2661(A3_22160, undefined, M7_22157, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
(void)f2662(N__22161, undefined, M7_22157, c2_22019, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
(void)({ const Value t36872 = c2_22019->v; invoke(t36872, NM(277), SITE(23589), nullptr, uint32_t(0)); });
if ((less(get(L5_22077->v, NM(863), SITE(23590)), Value(0.02), 1) && !truthy(inTunnel_22137->v))) {
{
(void)({ Value t36874 = c2_22019->v; ({ const Value t36873 = f2313(0.17, 0.11, c2_22019, box11_22020, right2_22054, w_22024, sunX_22061, L5_22077); set(t36874, NM(27), t36873, SITE(23591)); t36873; }); });
(void)({ const Value t36875 = c2_22019->v; invoke(t36875, NM(204), SITE(23592), nullptr, uint32_t(0)); });
}
}
double soiled_22260 = (1.0 - ((0.85 * num(({ const Value t36876 = DIRTY_22152; ({ const Value t36877[] = {Value(function(w2671, "", 2, {}, 2)), Value(0.0)}; invoke(t36876, NM(132), SITE(23593), t36877, uint32_t(2)); }); }))) / (M7_22157 + 1.0)));
if (less(get(here3_22047->v, NM(754), SITE(23594)), Value(0.05), 1)) {
{
{
Value g_25059 = ({ const Value t36878 = c2_22019->v; ({ const Value t36879[] = {get(box11_22020, NM(7), SITE(23595)), Value(0.0), right2_22054->v, Value(0.0)}; invoke(t36878, NM(301), SITE(23596), t36879, uint32_t(4)); }); });
{ double i_25060 = 0.0;
for (; (i_25060 <= 4.0); (i_25060 = (i_25060 + 1.0))) {
(void)({ const Value t36881 = g_25059; ({ const Value t36882[] = {Value((i_25060 / 4.0)), ({ const Value t36883[] = {({ const Value t36884[] = {({ const Value t36885 = L5_22077->v; ({ const Value t36886[] = {Value((i_25060 / 4.0))}; invoke(t36885, NM(626), SITE(23597), t36886, uint32_t(1)); }); }), G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t36884, uint32_t(3)); }), Value(((0.28 * num(get(here3_22047->v, NM(754), SITE(23598)))) * soiled_22260))}; call(G.css2_2554, undefined, t36883, uint32_t(2)); })}; invoke(t36881, NM(45), SITE(23599), t36882, uint32_t(2)); }); });
} }
(void)({ const Value t36887 = g_25059; set(c2_22019->v, NM(27), t36887, SITE(23600)); t36887; });
}
(void)({ const Value t36888 = c2_22019->v; invoke(t36888, NM(204), SITE(23601), nullptr, uint32_t(0)); });
}
}
Value mark3_22261 = ({ const Value t36889[] = {get(L5_22077->v, NM(49), SITE(23602)), G.WHITE10_2631, Value((0.45 + (0.3 * num(get(L5_22077->v, NM(576), SITE(23603))))))}; call(G.mixc3_2555, undefined, t36889, uint32_t(3)); });
(void)({ const Value t36890[] = {Value(function(w2672, "", 0, {RR__22259, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))}; call(G.plain2_1087, undefined, t36890, uint32_t(1)); });
(void)({ Value t36892; t36892 = ({ const Value t36893 = get(world_22021, NM(104), SITE(23604)); const Value t36894 = get(t36893, NM(695), SITE(23605)); if (t36894.none()) goto L36891; ({ const Value t36895[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), made(SHAPE(440), {A3_22160, N__22161, Value(M7_22157), X0_22155->v, Value(dX_22154), P15_22158})}; call(t36894, t36893, t36895, uint32_t(2)); }); }); L36891: t36892; });
for (Walk t36896(bridges_22172); t36896.next();) { Value b_25061 = t36896.now();
{
Value a2_25062 = ({ const Value t36897[] = {Value(std::floor(((num(get(b_25061, NM(103), SITE(23606))) - num(X0_22155->v)) / dX_22154))), Value(0.0), Value(M7_22157)}; call(G.clamp4_264, undefined, t36897, uint32_t(3)); }); Value e_25063 = ({ const Value t36898[] = {Value(std::ceil(((num(get(b_25061, NM(101), SITE(23607))) - num(X0_22155->v)) / dX_22154))), Value(0.0), Value(M7_22157)}; call(G.clamp4_264, undefined, t36898, uint32_t(3)); });
(void)({ const Value t36899 = c2_22019->v; invoke(t36899, NM(119), SITE(23608), nullptr, uint32_t(0)); });
{ Value i_25064 = a2_25062;
for (; less(i_25064, e_25063, 2); (i_25064 = Value((num(i_25064) + 1.0)))) {
(void)({ const Value t36901 = c2_22019->v; ({ const Value t36902[] = {({ Value t36903 = add(X0_22155->v, Value((num(i_25064) * dX_22154))); f2571(t36903, element(N__22161, i_25064), carX_22050, s2_22042, f3_22040, dz_22032); }), Value(({ Value t36904 = element(P15_22158, i_25064); f2572(t36904, element(N__22161, i_25064), yh_22052, H0_22049, f3_22040, dz_22032); }))}; invoke(t36901, NM(276), SITE(23609), t36902, uint32_t(2)); }); });
} }
{ Value i_25065 = e_25063;
for (; less(i_25065, a2_25062, 3); (i_25065 = Value((num(i_25065) - 1.0)))) {
(void)({ const Value t36906 = c2_22019->v; ({ const Value t36907[] = {({ Value t36908 = add(X0_22155->v, Value((num(i_25065) * dX_22154))); f2571(t36908, element(N__22161, i_25065), carX_22050, s2_22042, f3_22040, dz_22032); }), Value(({ double t36909 = (num(element(P15_22158, i_25065)) - 1.5); f2572(Value(t36909), element(N__22161, i_25065), yh_22052, H0_22049, f3_22040, dz_22032); }))}; invoke(t36906, NM(276), SITE(23610), t36907, uint32_t(2)); }); });
} }
(void)({ const Value t36910 = c2_22019->v; invoke(t36910, NM(277), SITE(23611), nullptr, uint32_t(0)); });
(void)({ Value t36917 = c2_22019->v; ({ const Value t36916 = ({ const Value t36911[] = {({ const Value t36912[] = {({ const Value t36913 = L5_22077->v; ({ const Value t36914[] = {({ const Value t36915[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_22077->v, NM(863), SITE(23612))}; call(G.mixc3_2555, undefined, t36915, uint32_t(3)); })}; invoke(t36913, NM(193), SITE(23613), t36914, uint32_t(1)); }); }), get(L5_22077->v, NM(104), SITE(23614)), Value(0.25)}; call(G.mixc3_2555, undefined, t36912, uint32_t(3)); })}; call(G.css2_2554, undefined, t36911, uint32_t(1)); }); set(t36917, NM(27), t36916, SITE(23615)); t36916; }); });
(void)({ const Value t36918 = c2_22019->v; invoke(t36918, NM(204), SITE(23616), nullptr, uint32_t(0)); });
(void)({ Value t36921 = c2_22019->v; ({ const Value t36920 = ({ const Value t36919[] = {line10_22116->v, Value(0.8)}; call(G.css2_2554, undefined, t36919, uint32_t(2)); }); set(t36921, NM(289), t36920, SITE(23617)); t36920; }); });
(void)({ const double t36922 = 0.9; set(c2_22019->v, NM(290), Value(t36922), SITE(23618)); t36922; });
(void)({ const Value t36923 = c2_22019->v; invoke(t36923, NM(291), SITE(23619), nullptr, uint32_t(0)); });
(void)({ Value t36924 = get(b_25061, NM(103), SITE(23620)); f2488(t36924, get(b_25061, NM(101), SITE(23621)), FARS2_22150->v, Value(1.1), Value(1.0), undefined, X0_22155, X1_22156, f3_22040, dz_22032, c2_22019, along4_22251, PX_22055, PY_22056, world_22021, L5_22077, pale2_22115, smear_22121, carX_22050, s2_22042, yh_22052, H0_22049); });
}
}
(void)({ Value t36926; t36926 = ({ const Value t36927 = mo_22026->v; if (t36927.none()) goto L36925; ({ const Value t36928[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t36927, NM(695), SITE(23622), t36928, uint32_t(1)); }); }); L36925: t36926; });
if (!truthy(inTunnel_22137->v)) {
(void)({ Value t36930; t36930 = ({ const Value t36931 = get(world_22021, NM(104), SITE(23623)); const Value t36932 = get(t36931, NM(1504), SITE(23624)); if (t36932.none()) goto L36929; ({ const Value t36933[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; call(t36932, t36931, t36933, uint32_t(1)); }); }); L36929: t36930; });
}
if (truthy(({ const bool t36934 = (less(white2_22071->v, Value(0.35), 1) && !truthy(inTunnel_22137->v)); !t36934 ? Value(t36934) : get(get(world_22021, NM(104), SITE(23625)), NM(1505), SITE(23626)); }))) {
(void)f2465(FARS2_22150, f3_22040, dz_22032, world_22021, white2_22071, near15_22171, blocked_22177, bridges_22172, stop2_22175, L5_22077, c2_22019, PX_22055, PY_22056, X0_22155, X1_22156, tunnels_22173, stations_22174, carX_22050, s2_22042, yh_22052, H0_22049);
}
if (truthy(({ const bool t36935 = !truthy(inTunnel_22137->v); !t36935 ? Value(t36935) : lengthOf(CASTS_22081->v, SITE(23627)); }))) {
{
(void)({ const Value t36936 = Value(function(w2673, "", 0, {Value(M7_22157), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(dX_22154), A3_22160, Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), P15_22158, Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), box11_22020, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2)); set(ROW8_22082->v, NM(13), t36936, SITE(23628)); t36936; });
(void)f2370(lengthOf(G.Z3_2624, SITE(23629)), Value(40.0), CASTS_22081, c2_22019, ROW8_22082, smear_22121, f3_22040, dz_22032, L5_22077, SUN2_22079, SOFT11_22080, carX_22050, s2_22042, yh_22052, H0_22049);
}
}
(void)f2484(inTunnel_22137, land2_22037, X0_22155, X1_22156, along4_22251, c2_22019, PX_22055, PY_22056, world_22021, frost_22110, asphalt_22253, L5_22077, ground8_22113, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, snowy7_22109, white2_22071);
for (Walk t36937(small11_22183); t36937.next();) { Value q2_25071 = t36937.now();
if (truthy(get(q2_25071, NM(1500), SITE(23630)))) {
(void)f2437(q2_25071, rests_22023, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, land2_22037, line10_22116, airy2_22118, tone3_22120, L5_22077, c2_22019, SOFT11_22080, herd_22248, time_22034, here3_22047, dust2_22249, veh_22290, turn8_22036, white2_22071, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, st6_22022, carX_22050, yh_22052, H0_22049, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, lives_22240, animal_22246, headlamp_22292, near15_22171, clearOf_22178, kit__22127, WX_22078, note2_22125, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
} else {
if (truthy(({ const bool t36940 = less(get(q2_25071, NM(493), SITE(23631)), Value(45.0), 1); !t36940 ? Value(t36940) : ({ const Value t36938 = get(land2_22037->v, NM(271), SITE(23632)); ({ const Value t36939[] = {get(q2_25071, NM(91), SITE(23633))}; invoke(t36938, NM(1506), SITE(23634), t36939, uint32_t(1)); }); }); }))) {
(void)f2481(q2_25071, world_22021, land2_22037, PX_22055, PY_22056, L5_22077, ground8_22113, c2_22019, frost_22110, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, snowy7_22109, white2_22071);
}
}
}
(void)f2474(world_22021, land2_22037, X0_22155, X1_22156, rail4_22267, f3_22040, dz_22032, smear_22121, PX_22055, PY_22056, c2_22019, along4_22251, L5_22077, pale2_22115, carX_22050, s2_22042, yh_22052, H0_22049);
if (truthy(WX_22078->v)) {
(void)f2491(Value(function(w2674, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22078), 0), Q__22168, Value(M7_22157), edge7_22255, back6_22256, A3_22160, N__22161, P15_22158, Value(dX_22154), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), lane3_22146, asphalt_22253, Value(reinterpret_cast<uint64_t>(stop2_22175), 0), Value(reinterpret_cast<uint64_t>(blocked_22177), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), DIRTY_22152, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2)), inTunnel_22137, tunnels_22173, c2_22019, box11_22020, right2_22054, bot_22053, X0_22155, X1_22156, PX_22055, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
}
hot3_22271->v = Value(function(w2676, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(highK_22088), 0)}, 2));
for (Walk t36941(near15_22171->v); t36941.next();) { Value i_25080 = t36941.now();
if ((equal(get(i_25080, NM(83), SITE(23635)), TX(492)) && !truthy(get(i_25080, NM(484), SITE(23636))))) {
(void)f2282(i_25080, false, LIT6_22162, c2_22019, dz_22032, f3_22040, PX_22055, PY_22056, yh_22052, carX_22050, near15_22171, X0_22155, X1_22156, L5_22077, s2_22042, H0_22049, doy_22066, world_22021, now4_22102, RG_22033);
}
}
(void)f2507(Value(true), X0_22155, X1_22156, world_22021, blocked_22177, land2_22037, stop2_22175, near15_22171, f3_22040, dz_22032, PX_22055, PY_22056, hot3_22271, smear_22121, mo_22026, tunnels_22173, stations_22174, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, s2_22042, v_22029, vel_22028, k_22039, H0_22049, yh_22052, bot_22053, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127, carX_22050, highK_22088);
for (Walk t36942(near15_22171->v); t36942.next();) { Value i_25081 = t36942.now();
if ((equal(get(i_25081, NM(83), SITE(23637)), TX(492)) && !truthy(get(i_25081, NM(484), SITE(23638))))) {
(void)f2509(i_25081, near15_22171, X0_22155, X1_22156, f3_22040, dz_22032, smear_22121, PX_22055, PY_22056, world_22021, L5_22077, glare2_22094, thick_22096, line10_22116, c2_22019, mo_22026, carX_22050, s2_22042, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127);
}
}
for (Walk t36943(near15_22171->v); t36943.next();) { Value i_25082 = t36943.now();
(void)f2513(i_25082, hot3_22271->v, world_22021, f3_22040, dz_22032, PX_22055, box11_22020, right2_22054, L5_22077, c2_22019, near15_22171, board10_22275, st6_22022, PY_22056, line10_22116, pale2_22115, smear_22121, RG_22033, land2_22037, carX_22050, s2_22042, yh_22052, H0_22049, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127);
}
for (Walk t36944(({ double t36945 = (num(X0_22155->v) - 6.0); f892(world_22021, Value(t36945), add(X1_22156->v, Value(6.0))); })); t36944.next();) { Value i_25083 = t36944.now();
(void)f2513(i_25083, hot3_22271->v, world_22021, f3_22040, dz_22032, PX_22055, box11_22020, right2_22054, L5_22077, c2_22019, near15_22171, board10_22275, st6_22022, PY_22056, line10_22116, pale2_22115, smear_22121, RG_22033, land2_22037, carX_22050, s2_22042, yh_22052, H0_22049, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127);
}
for (Walk t36946(({ const Value t36947 = world_22021; ({ const Value t36948[] = {Value((num(X0_22155->v) - 30.0)), add(X1_22156->v, Value(440.0))}; invoke(t36947, NM(689), SITE(23639), t36948, uint32_t(2)); }); })); t36946.next();) { Value e_25084 = t36946.now();
if (less(get(e_25084, NM(370), SITE(23640)), Value(0.0), 1)) {
(void)({ Value t36949 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f2219(t36949, e_25084, board10_22275->v, laneTxt_22276, f2617(get(e_25084, NM(103), SITE(23641)), world_22021, land2_22037)); });
}
}
(void)({ const Value t36950 = get(world_22021, NM(1507), SITE(23642)); ({ const Value t36951[] = {made(SHAPE(441), {Value((less(get(get(land2_22037->v, NM(827), SITE(23643)), NM(143), SITE(23644)), Value(0.5), 1) && less(get(get(land2_22037->v, NM(827), SITE(23645)), NM(1509), SITE(23646)), Value(2.0), 0))), own9_22027->v, vel_22028->v, time_22034->v, len3_22038->v, get(L5_22077->v, NM(65), SITE(23647)), here3_22047->v, doy_22066->v, get(get(land2_22037->v, NM(827), SITE(23648)), NM(117), SITE(23649)), get(land2_22037->v, NM(1447), SITE(23650))})}; invoke(t36950, NM(681), SITE(23651), t36951, uint32_t(1)); }); });
Value fuel2_22280 = get(st6_22022, NM(710), SITE(23652)); T6_22281->v = ({ const Value t36952 = get(land2_22037->v, NM(827), SITE(23653)); ({ const Value t36953[] = {made(SHAPE(442), {get(st6_22022, NM(83), SITE(23654)), own9_22027->v, vel_22028->v, time_22034->v, get(L5_22077->v, NM(65), SITE(23655)), ({ const Value t36954 = get(st6_22022, NM(827), SITE(23656)); !t36954.none() ? t36954 : Value(1.0); }), get(st6_22022, NM(702), SITE(23657)), made(SHAPE(443), {G.ART2_708}), Value(less(off3_22030, Value(0.4), 1)), get(st6_22022, NM(1405), SITE(23658)), off3_22030, ({ const Value t36955 = get(st6_22022, NM(197), SITE(23659)); !truthy(t36955) ? t36955 : made(SHAPE(444), {lampK_22087->v, highK_22088->v}); }), get(st6_22022, NM(449), SITE(23660)), len3_22038->v, get(st6_22022, NM(174), SITE(23661)), get(st6_22022, NM(1511), SITE(23662)), made(SHAPE(445), {white2_22071->v, Value((less(doy_22066->v, Value(332.0), 1) && less(doy_22066->v, Value(359.0), 0)))}), get(st6_22022, NM(1512), SITE(23663)), get(st6_22022, NM(1513), SITE(23664)), get(st6_22022, NM(57), SITE(23665))})}; invoke(t36952, NM(681), SITE(23666), t36953, uint32_t(1)); }); }); out10_22282->v = get(T6_22281->v, NM(143), SITE(23667)); zMe_22283->v = Value((num(({ Value t36961 = G.D5_2623; add(t36961, Value(({ Value t36960 = ({ const Value t36956[] = {({ const Value t36957 = world_22021; ({ const Value t36958[] = {own9_22027->v}; invoke(t36957, NM(497), SITE(23668), t36958, uint32_t(1)); }); }), out10_22282->v}; call(G.oursAt_297, undefined, t36956, uint32_t(2)); }); (num(t36960) * (1.0 - num(({ const Value t36959[] = {off3_22030, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t36959, uint32_t(3)); })))); }))); })) - num(off3_22030))); me_22284->v = Value((num(f3_22040->v) / num(add(zMe_22283->v, dz_22032->v)))); Value laneZ2_22285 = Value(function(w2679, "laneZ2", 1, {world_22021}, 2));
Value stage2_22294 = ({ const Value t36962 = get(T6_22281->v, NM(117), SITE(23669)); ({ const Value t36963[] = {Value(function(w2680, "", 1, {laneZ2_22285, Value(reinterpret_cast<uint64_t>(ride6_22288), 0), world_22021, Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(mo_22026), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(need3_22085), 0), Value(reinterpret_cast<uint64_t>(bore2_22084), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22080), 0), Value(reinterpret_cast<uint64_t>(onGround_22083), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0), Value(reinterpret_cast<uint64_t>(eye5_22048), 0), Value(reinterpret_cast<uint64_t>(note2_22125), 0), Value(reinterpret_cast<uint64_t>(rests_22023), 0), Value(reinterpret_cast<uint64_t>(LIT6_22162), 0), Value(reinterpret_cast<uint64_t>(facing_22064), 0), Value(reinterpret_cast<uint64_t>(w_22024), 0)}, 2))}; invoke(t36962, NM(16), SITE(23670), t36963, uint32_t(1)); }); });
(void)({ const Value t36964 = stage2_22294; ({ const Value t36965[] = {listed({Value((num(zMe_22283->v) - 0.01)), self2_22302})}; invoke(t36964, NM(2), SITE(23671), t36965, uint32_t(1)); }); });
{
Value i_25087 = ({ Value t36967; t36967 = ({ const Value t36968 = fuel2_22280; if (t36968.none()) goto L36966; get(t36968, NM(779), SITE(23672)); }); L36966: t36967; }); Value at19_25088 = (truthy(({ const Value t36969 = i_25087; !truthy(t36969) ? t36969 : Value((std::fabs((num(get(i_25087, NM(103), SITE(23673))) - num(own9_22027->v))) < 300.0)); })) ? i_25087 : null); Value here_2_25089 = ({ const bool t36971 = (!!truthy(at19_25088) && less(v_22029->v, Value(0.3), 0)); !t36971 ? Value(t36971) : ({ const Value t36970[] = {Value((num(own9_22027->v) - num(get(at19_25088, NM(103), SITE(23674))))), off3_22030}; call(G.inYard_2004, undefined, t36970, uint32_t(2)); }); }); Value id_25091 = get(get(world_22021, NM(104), SITE(23675)), NM(80), SITE(23676));
(void)({ const Value t36972 = get(land2_22037->v, NM(1516), SITE(23677)); ({ const Value t36973[] = {made(SHAPE(446), {own9_22027->v, vel_22028->v, get(st6_22022, NM(847), SITE(23678)), time_22034->v, fuel2_22280, len3_22038->v, off3_22030, here_2_25089, made(SHAPE(445), {white2_22071->v, Value((less(doy_22066->v, Value(332.0), 1) && less(doy_22066->v, Value(359.0), 0)))})})}; invoke(t36972, NM(681), SITE(23679), t36973, uint32_t(1)); }); });
(void)({ const Value t36974 = get(land2_22037->v, NM(1083), SITE(23680)); ({ const Value t36975[] = {made(SHAPE(447), {Value((num(s2_22042->v) - num(({ const Value t36979 = ({ Value t36977; t36977 = ({ const Value t36978 = at19_25088; if (t36978.none()) goto L36976; get(t36978, NM(103), SITE(23681)); }); L36976: t36977; }); truthy(t36979) ? t36979 : Value(0.0); })))), dz_22032->v, time_22034->v, v_22029->v, here_2_25089, listed({Value(f2682(get(box11_22020, NM(7), SITE(23682)), s2_22042, carX_22050, dz_22032, f3_22040, at19_25088)), Value(f2682(right2_22054->v, s2_22042, carX_22050, dz_22032, f3_22040, at19_25088))}), ({ const Value t36989 = at19_25088; !truthy(t36989) ? t36989 : (({ Value t36988 = ({ Value t36986; t36986 = ({ const Value t36987 = get(land2_22037->v, NM(1044), SITE(23691)); if (t36987.none()) goto L36985; get(t36987, NM(103), SITE(23692)); }); L36985: t36986; }); equal(t36988, get(at19_25088, NM(103), SITE(23693))); }) ? get(land2_22037->v, NM(1044), SITE(23683)) : ({ const Value t36984 = made(SHAPE(448), {get(at19_25088, NM(103), SITE(23684)), (equal(get(at19_25088, NM(83), SITE(23685)), TX(55)) ? TX(55) : TX(54)), get(at19_25088, NM(492), SITE(23686)), (equal(get(at19_25088, NM(83), SITE(23688)), TX(55)) ? get(G.WC_2107, NM(1073), SITE(23687)) : ({ const Value t36980[] = {world_22021, at19_25088}; call(G.doorOf_2094, undefined, t36980, uint32_t(2)); })), (equal(get(at19_25088, NM(83), SITE(23689)), TX(55)) ? null : ({ const Value t36981[] = {world_22021, at19_25088}; call(G.roomOf_2088, undefined, t36981, uint32_t(2)); })), ({ const Value t36982[] = {id_25091, at19_25088}; call(G.roofTop_2093, undefined, t36982, uint32_t(2)); }), ({ const Value t36983[] = {id_25091, at19_25088}; call(G.reachOf_1318, undefined, t36983, uint32_t(2)); })}); set(land2_22037->v, NM(1044), t36984, SITE(23690)); t36984; })); }), (truthy(({ const Value t36992 = at19_25088; !truthy(t36992) ? t36992 : ({ const bool t36991 = less(off3_22030, Value(8.0), 1); t36991 ? Value(t36991) : ({ const Value t36990[] = {Value((num(own9_22027->v) - num(get(at19_25088, NM(103), SITE(23695))))), off3_22030}; call(G.inYard_2004, undefined, t36990, uint32_t(2)); }); }); })) ? made(SHAPE(449), {Value((num(own9_22027->v) - num(get(at19_25088, NM(103), SITE(23694))))), zMe_22283->v, len3_22038->v}) : null), made(SHAPE(450), {id_25091, Value((!!truthy(at19_25088) && !!truthy(({ Value t36994; t36994 = ({ const Value t36995 = get(world_22021, NM(104), SITE(23696)); const Value t36996 = get(t36995, NM(634), SITE(23697)); if (t36996.none()) goto L36993; ({ const Value t36997[] = {world_22021, get(at19_25088, NM(103), SITE(23698))}; call(t36996, t36995, t36997, uint32_t(2)); }); }); L36993: t36994; })))), (truthy(({ const Value t37001 = ({ const Value t36998 = get(get(world_22021, NM(104), SITE(23700)), NM(634), SITE(23701)); !truthy(t36998) ? t36998 : at19_25088; }); !truthy(t37001) ? t37001 : ({ const Value t36999 = get(world_22021, NM(104), SITE(23702)); ({ const Value t37000[] = {world_22021, get(at19_25088, NM(103), SITE(23703))}; invoke(t36999, NM(634), SITE(23704), t37000, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_22047->v, NM(490), SITE(23699))), (less(get(here3_22047->v, NM(561), SITE(23706)), Value(0.1), 1) ? Value(0.0) : get(here3_22047->v, NM(489), SITE(23705))), Value((less(get(here3_22047->v, NM(561), SITE(23707)), Value(0.15), 1) ? 1.0 : 0.0)), white2_22071->v, get(L5_22077->v, NM(65), SITE(23708)), Value(Jmod(num(get(st6_22022, NM(174), SITE(23709))), 24.0)), ({ const Value t37006 = ({ const Value t37005 = ({ Value t37003; t37003 = ({ const Value t37004 = get(here3_22047->v, NM(578), SITE(23710)); if (t37004.none()) goto L37002; get(t37004, NM(1110), SITE(23711)); }); L37002: t37003; }); !t37005.none() ? t37005 : get(here3_22047->v, NM(578), SITE(23712)); }); !t37006.none() ? t37006 : Value(3.0); }), ({ const Value t37007 = get(here3_22047->v, NM(1262), SITE(23713)); truthy(t37007) ? t37007 : Value(0.0); }), doy_22066->v, ({ const Value t37008 = get(st6_22022, NM(1153), SITE(23714)); truthy(t37008) ? t37008 : Value(0.0); }), Value(!!truthy(get(st6_22022, NM(1012), SITE(23715)))), get(L5_22077->v, NM(575), SITE(23716))})})}; invoke(t36974, NM(681), SITE(23717), t36975, uint32_t(1)); }); });
}
for (Walk t37009(stations_22174->v); t37009.next();) { Value i_25093 = t37009.now();
if (truthy(get(i_25093, NM(501), SITE(23718)))) {
{
Value q2_25094 = (truthy(({ const Value t37012 = ({ const Value t37010 = fuel2_22280; !truthy(t37010) ? t37010 : get(fuel2_22280, NM(779), SITE(23719)); }); !truthy(t37012) ? t37012 : Value((std::fabs(({ Value t37011 = get(get(fuel2_22280, NM(779), SITE(23720)), NM(103), SITE(23721)); (num(t37011) - num(get(i_25093, NM(103), SITE(23722)))); })) < 1.0)); })) ? fuel2_22280 : null);
(void)({ const Value t37013 = stage2_22294; ({ Arr* t37014 = array(3); spread(t37014, (equal(get(i_25093, NM(83), SITE(23728)), TX(55)) ? f1276(f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), i_25093) : ({ Value t37019 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f1249(t37019, i_25093, q2_25094, (({ Value t37018 = ({ Value t37016; t37016 = ({ const Value t37017 = get(get(land2_22037->v, NM(1083), SITE(23724)), NM(1136), SITE(23725)); if (t37017.none()) goto L37015; get(t37017, NM(103), SITE(23726)); }); L37015: t37016; }); equal(t37018, get(i_25093, NM(103), SITE(23727))); }) ? get(land2_22037->v, NM(1083), SITE(23723)) : null)); }))); spread(t37014, ({ const Value t37020 = get(land2_22037->v, NM(1516), SITE(23729)); ({ const Value t37021[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), i_25093}; invoke(t37020, NM(1476), SITE(23730), t37021, uint32_t(2)); }); })); spread(t37014, (({ Value t37027 = ({ Value t37025; t37025 = ({ const Value t37026 = get(get(land2_22037->v, NM(1083), SITE(23733)), NM(1136), SITE(23734)); if (t37026.none()) goto L37024; get(t37026, NM(103), SITE(23735)); }); L37024: t37025; }); equal(t37027, get(i_25093, NM(103), SITE(23736))); }) ? ({ const Value t37022 = get(land2_22037->v, NM(1083), SITE(23731)); ({ const Value t37023[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t37022, NM(1476), SITE(23732), t37023, uint32_t(1)); }); }) : Value(array()))); const Value t37014r = invoke(t37013, NM(2), SITE(23737), t37014->a, uint32_t(t37014->n)); keep(t37014); t37014r; }); });
if (truthy(q2_25094)) {
{
Value p_25095 = f1262(f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), i_25093, q2_25094, own9_22027->v, len3_22038->v, undefined);
if (truthy(p_25095)) {
(void)({ const Value t37028 = stage2_22294; ({ const Value t37029[] = {p_25095}; invoke(t37028, NM(2), SITE(23738), t37029, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t37030(near15_22171->v); t37030.next();) { Value g_25096 = t37030.now();
if (((equal(get(g_25096, NM(83), SITE(23739)), TX(62)) && less(get(g_25096, NM(103), SITE(23740)), X1_22156->v, 0)) && less(get(g_25096, NM(101), SITE(23741)), X0_22155->v, 1))) {
(void)({ const Value t37031 = stage2_22294; ({ const Value t37032[] = {listed({Value(27.4), Value(function(w2683, "", 0, {world_22021, g_25096, st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2))})}; invoke(t37031, NM(2), SITE(23742), t37032, uint32_t(1)); }); });
}
}
(void)({ const Value t37033 = stage2_22294; ({ Arr* t37034 = array(2); spread(t37034, ({ const Value t37035 = get(world_22021, NM(1507), SITE(23743)); ({ const Value t37036[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t37035, NM(1476), SITE(23744), t37036, uint32_t(1)); }); })); spread(t37034, f392(f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127))); const Value t37034r = invoke(t37033, NM(2), SITE(23745), t37034->a, uint32_t(t37034->n)); keep(t37034); t37034r; }); });
if (truthy(get(get(world_22021, NM(104), SITE(23746)), NM(1476), SITE(23747)))) {
(void)({ const Value t37037 = stage2_22294; ({ Arr* t37038 = array(1); spread(t37038, ({ const Value t37039 = get(world_22021, NM(104), SITE(23748)); ({ const Value t37040[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t37039, NM(1476), SITE(23749), t37040, uint32_t(1)); }); })); const Value t37038r = invoke(t37037, NM(2), SITE(23750), t37038->a, uint32_t(t37038->n)); keep(t37038); t37038r; }); });
}
if (truthy(WX_22078->v)) {
(void)({ const Value t37041 = stage2_22294; ({ Arr* t37042 = array(1); spread(t37042, ({ const Value t37043 = WX_22078->v; ({ const Value t37044[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), made(SHAPE(451), {get(T6_22281->v, NM(117), SITE(23751)), laneZ2_22285, f2571(own9_22027->v, zMe_22283->v, carX_22050, s2_22042, f3_22040, dz_22032), me_22284->v, zMe_22283->v, len3_22038->v, lamps4_22090->v})}; invoke(t37043, NM(1476), SITE(23752), t37044, uint32_t(2)); }); })); const Value t37042r = invoke(t37041, NM(2), SITE(23753), t37042->a, uint32_t(t37042->n)); keep(t37042); t37042r; }); });
}
(void)({ const Value t37045 = stage2_22294; ({ Arr* t37046 = array(1); spread(t37046, f2214(f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), time_22034->v)); const Value t37046r = invoke(t37045, NM(2), SITE(23754), t37046->a, uint32_t(t37046->n)); keep(t37046); t37046r; }); });
{
Value d_25097 = ({ const Value t37047[] = {world_22021}; call(G.dustOf_2526, undefined, t37047, uint32_t(1)); });
(void)({ const Value t37048 = d_25097; ({ const Value t37049[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), T6_22281->v, made(SHAPE(452), {own9_22027->v, vel_22028->v, zMe_22283->v, len3_22038->v, Value(less(off3_22030, Value(0.4), 1)), white2_22071->v, ({ const Value t37050 = get(st6_22022, NM(497), SITE(23755)); truthy(t37050) ? t37050 : Value(0.0); }), stopK_22089->v})}; invoke(t37048, NM(681), SITE(23756), t37049, uint32_t(3)); }); });
(void)({ const Value t37051 = stage2_22294; ({ Arr* t37052 = array(1); spread(t37052, ({ const Value t37053 = d_25097; ({ const Value t37054[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t37053, NM(1476), SITE(23757), t37054, uint32_t(1)); }); })); const Value t37052r = invoke(t37051, NM(2), SITE(23758), t37052->a, uint32_t(t37052->n)); keep(t37052); t37052r; }); });
}
(void)({ const Value t37055 = stage2_22294; ({ const Value t37056[] = {Value(function(w2684, "", 2, {}, 2))}; invoke(t37055, NM(78), SITE(23759), t37056, uint32_t(1)); }); });
carY_22295->v = Value(f2572(get(here3_22047->v, NM(42), SITE(23760)), zMe_22283->v, yh_22052, H0_22049, f3_22040, dz_22032)); myX_22296->v = f2571(own9_22027->v, zMe_22283->v, carX_22050, s2_22042, f3_22040, dz_22032); pitch_22297->v = Value(std::atan((({ Value t37061 = ({ const Value t37057 = world_22021; ({ const Value t37058[] = {add(own9_22027->v, Value(1.3))}; invoke(t37057, NM(42), SITE(23761), t37058, uint32_t(1)); }); }); (num(t37061) - num(({ const Value t37059 = world_22021; ({ const Value t37060[] = {Value((num(own9_22027->v) - 1.3))}; invoke(t37059, NM(42), SITE(23762), t37060, uint32_t(1)); }); }))); }) / 2.6)));
(void)f59(world_22021, own9_22027->v);
Value tones_22298 = Value(object()); double kin5_22299 = f60(world_22021, own9_22027->v); double myLamp_22300 = (truthy(kin5_22299) ? 0.0 : f2620(own9_22027->v, zMe_22283->v, LIT6_22162, near15_22171, L5_22077, doy_22066, world_22021, now4_22102, RG_22033)); mine7_22301->v = made(SHAPE(453), {Value(function(w2685, "tone", 1, {Value(kin5_22299), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(myLamp_22300), tones_22298, Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)), f2527(own9_22027->v, myX_22296->v, off3_22030, world_22021, L5_22077, facing_22064, sunX_22061, w_22024, near15_22171), ({ const Value t37062[] = {({ const Value t37063[] = {({ const Value t37064[] = {({ const Value t37065[] = {get(G.C_30, NM(39), SITE(23763))}; call(G.hex5_2553, undefined, t37065, uint32_t(1)); }), get(L5_22077->v, NM(349), SITE(23764)), Value((0.38 * num(get(L5_22077->v, NM(68), SITE(23765)))))}; call(G.mixc3_2555, undefined, t37064, uint32_t(3)); }), ({ const Value t37066[] = {get(L5_22077->v, NM(104), SITE(23766)), G.BLACK8_2634, Value(0.2)}; call(G.mixc3_2555, undefined, t37066, uint32_t(3)); }), Value((0.6 * num(get(L5_22077->v, NM(65), SITE(23767)))))}; call(G.mixc3_2555, undefined, t37063, uint32_t(3)); })}; call(G.hexOf2_2616, undefined, t37062, uint32_t(1)); })});
if (truthy(get(st6_22022, NM(1520), SITE(23768)))) {
(void)({ const Value t37067 = st6_22022; ({ const Value t37068[] = {c2_22019->v, Value(function(w2686, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2)), Value(function(w2687, "", 1, {Value(reinterpret_cast<uint64_t>(mine7_22301), 0)}, 2)), right2_22054->v}; invoke(t37067, NM(1520), SITE(23769), t37068, uint32_t(4)); }); });
}
for (Walk t37069(stage2_22294); t37069.next();) { Value p_25104 = t37069.now();
(void)({ const Value t37070 = p_25104; const Value t37071 = element(t37070, Value(1.0)); call(t37071, t37070, nullptr, uint32_t(0)); });
}
for (Walk t37072(get(T6_22281->v, NM(117), SITE(23770))); t37072.next();) { Value o_25105 = t37072.now();
if (truthy(({ const Value t37076 = ({ const Value t37075 = ({ const Value t37074 = ({ const bool t37073 = less(get(o_25105, NM(370), SITE(23771)), Value(0.0), 0); !t37073 ? Value(t37073) : get(o_25105, NM(399), SITE(23772)); }); !truthy(t37074) ? t37074 : get(o_25105, NM(1521), SITE(23773)); }); !truthy(t37075) ? t37075 : Value(less(get(o_25105, NM(103), SITE(23774)), own9_22027->v, 1)); }); !truthy(t37076) ? t37076 : Value((Jmod((num(time_22034->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_25106 = f2679(o_25105, world_22021); Value x_25107 = f2571(get(o_25105, NM(103), SITE(23775)), z_25106, carX_22050, s2_22042, f3_22040, dz_22032); double d_25108 = (num(get(o_25105, NM(103), SITE(23776))) - num(own9_22027->v));
if ((less(x_25107, Value((num(right2_22054->v) - 6.0)), 0) || (d_25108 > 240.0))) {
continue;
}
(void)({ Value t37082 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); double t37083 = (num(right2_22054->v) - 3.0); double t37084 = (f2572(({ const Value t37077 = world_22021; ({ const Value t37078[] = {get(o_25105, NM(103), SITE(23777))}; invoke(t37077, NM(42), SITE(23778), t37078, uint32_t(1)); }); }), z_25106, yh_22052, H0_22049, f3_22040, dz_22032) - 6.0); double t37085 = (34.0 - (10.0 * num(({ const Value t37079[] = {Value((d_25108 / 240.0))}; call(G.clamp4_264, undefined, t37079, uint32_t(1)); })))); Value t37086 = G.LAMP4_2633; f2251(t37082, Value(t37083), t37084, t37085, t37086, ({ double t37081 = (0.75 - (0.4 * num(({ const Value t37080[] = {Value((d_25108 / 240.0))}; call(G.clamp4_264, undefined, t37080, uint32_t(1)); })))); (t37081 * (0.55 + (0.45 * num(get(L5_22077->v, NM(65), SITE(23779)))))); })); });
}
}
}
if (!truthy(inTunnel_22137->v)) {
{
Value l_25109 = Value(array());
{ Value X_25110 = X0_22155->v;
for (; less(lengthOf(l_25109, SITE(23780)), Value(4.0), 0); ) {
{
Value q2_25111 = ({ const Value t37088 = world_22021; ({ const Value t37089[] = {X_25110}; invoke(t37088, NM(480), SITE(23781), t37089, uint32_t(1)); }); });
(void)({ const Value t37090 = l_25109; ({ const Value t37091[] = {q2_25111}; invoke(t37090, NM(2), SITE(23782), t37091, uint32_t(1)); }); });
if ((less(get(q2_25111, NM(101), SITE(23783)), X1_22156->v, 3) || ({ Value t37092 = get(q2_25111, NM(101), SITE(23784)); less(t37092, X_25110, 2); }))) {
break;
}
(void)(X_25110 = add(get(q2_25111, NM(101), SITE(23785)), Value(0.01)));
}
} }
if (less(lengthOf(l_25109, SITE(23786)), Value(2.0), 0)) {
(void)f2550(get(({ const Value t37093 = world_22021; ({ const Value t37094[] = {s2_22042->v, Value(12.0)}; invoke(t37093, NM(81), SITE(23787), t37094, uint32_t(2)); }); }), NM(650), SITE(23788)), world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, near15_22171, smear_22121, RG_22033, stop2_22175, f3_22040, bot_22053, yh_22052, dz_22032, bare6_22068, white2_22071, rested_22238, N__22161, P15_22158, X1_22156, s2_22042, off3_22030, frost_22110, L5_22077, dry6_22111, now4_22102, ground8_22113, carX_22050, box11_22020, right2_22054, eye5_22048, c2_22019, PX_22055, PY_22056, WX_22078, pale2_22115, autumn2_22067, rock3_22114, line10_22116, LEAFS2_22105, stations_22174, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, land2_22037, v_22029, vel_22028, k_22039, H0_22049, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, snow2_22069, ra_22072, rb_22073, rt_22074, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127, snowy7_22109, LIT6_22162, rests_22023, SOFT11_22080, note2_22125, gone__22035, mo_22026, need3_22085, facing_22064, w_22024);
} else {
for (Walk t37095(l_25109); t37095.next();) { Value q2_25112 = t37095.now();
{
double zb_25113 = (Jmax(3.0, ({ double t37096 = (4.6 * num(f3_22040->v)); (t37096 / Jmax(1.0, (num(bot_22053->v) - num(yh_22052->v)))); })) - num(dz_22032->v)); Value zt_25114 = add(f2616(s2_22042->v, world_22021), Value(1.0)); Value a2_25116 = (equal(q2_25112, element(l_25109, 0.0)) ? Value((num(X0_22155->v) - 99.0)) : get(q2_25112, NM(486), SITE(23789))); Value b_25117 = (equal(q2_25112, element(l_25109, (num(lengthOf(l_25109, SITE(23791))) - 1.0))) ? add(X1_22156->v, Value(99.0)) : get(q2_25112, NM(101), SITE(23790)));
if (((({ Value t37097 = f2688(b_25117, zt_25114, PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032); less(t37097, get(box11_22020, NM(7), SITE(23792)), 2); }) && ({ Value t37098 = f2688(b_25117, Value(zb_25113), PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032); less(t37098, get(box11_22020, NM(7), SITE(23793)), 2); })) || (less(f2688(a2_25116, zt_25114, PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032), right2_22054->v, 3) && less(f2688(a2_25116, Value(zb_25113), PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032), right2_22054->v, 3)))) {
continue;
}
(void)({ const Value t37099 = c2_22019->v; invoke(t37099, NM(35), SITE(23794), nullptr, uint32_t(0)); });
(void)({ const Value t37100 = c2_22019->v; invoke(t37100, NM(119), SITE(23795), nullptr, uint32_t(0)); });
(void)({ const Value t37101 = c2_22019->v; ({ const Value t37102[] = {f2688(a2_25116, zt_25114, PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032), get(box11_22020, NM(8), SITE(23796))}; invoke(t37101, NM(326), SITE(23797), t37102, uint32_t(2)); }); });
(void)({ const Value t37103 = c2_22019->v; ({ const Value t37104[] = {f2688(b_25117, zt_25114, PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032), get(box11_22020, NM(8), SITE(23798))}; invoke(t37103, NM(276), SITE(23799), t37104, uint32_t(2)); }); });
(void)({ const Value t37105 = c2_22019->v; ({ const Value t37106[] = {f2688(b_25117, zt_25114, PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032), Value((f2572(({ const Value t37107 = world_22021; ({ const Value t37108[] = {s2_22042->v}; invoke(t37107, NM(42), SITE(23800), t37108, uint32_t(1)); }); }), zt_25114, yh_22052, H0_22049, f3_22040, dz_22032) - 14.0))}; invoke(t37105, NM(276), SITE(23801), t37106, uint32_t(2)); }); });
(void)({ const Value t37109 = c2_22019->v; ({ const Value t37110[] = {f2688(b_25117, Value(zb_25113), PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032), add(bot_22053->v, Value(2.0))}; invoke(t37109, NM(276), SITE(23802), t37110, uint32_t(2)); }); });
(void)({ const Value t37111 = c2_22019->v; ({ const Value t37112[] = {f2688(a2_25116, Value(zb_25113), PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032), add(bot_22053->v, Value(2.0))}; invoke(t37111, NM(276), SITE(23803), t37112, uint32_t(2)); }); });
(void)({ const Value t37113 = c2_22019->v; ({ const Value t37114[] = {f2688(a2_25116, zt_25114, PX_22055, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032), Value((f2572(({ const Value t37115 = world_22021; ({ const Value t37116[] = {s2_22042->v}; invoke(t37115, NM(42), SITE(23804), t37116, uint32_t(1)); }); }), zt_25114, yh_22052, H0_22049, f3_22040, dz_22032) - 14.0))}; invoke(t37113, NM(276), SITE(23805), t37114, uint32_t(2)); }); });
(void)({ const Value t37117 = c2_22019->v; invoke(t37117, NM(277), SITE(23806), nullptr, uint32_t(0)); });
(void)({ const Value t37118 = c2_22019->v; invoke(t37118, NM(121), SITE(23807), nullptr, uint32_t(0)); });
(void)f2550(get(q2_25112, NM(199), SITE(23808)), world_22021, V5_22159, X0_22155, dX_22154, M7_22157, bridges_22172, tunnels_22173, near15_22171, smear_22121, RG_22033, stop2_22175, f3_22040, bot_22053, yh_22052, dz_22032, bare6_22068, white2_22071, rested_22238, N__22161, P15_22158, X1_22156, s2_22042, off3_22030, frost_22110, L5_22077, dry6_22111, now4_22102, ground8_22113, carX_22050, box11_22020, right2_22054, eye5_22048, c2_22019, PX_22055, PY_22056, WX_22078, pale2_22115, autumn2_22067, rock3_22114, line10_22116, LEAFS2_22105, stations_22174, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, land2_22037, v_22029, vel_22028, k_22039, H0_22049, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, snow2_22069, ra_22072, rb_22073, rt_22074, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127, snowy7_22109, LIT6_22162, rests_22023, SOFT11_22080, note2_22125, gone__22035, mo_22026, need3_22085, facing_22064, w_22024);
(void)({ const Value t37119 = c2_22019->v; invoke(t37119, NM(40), SITE(23809), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2507(Value(false), X0_22155, X1_22156, world_22021, blocked_22177, land2_22037, stop2_22175, near15_22171, f3_22040, dz_22032, PX_22055, PY_22056, hot3_22271, smear_22121, mo_22026, tunnels_22173, stations_22174, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, s2_22042, v_22029, vel_22028, k_22039, H0_22049, yh_22052, bot_22053, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, clearOf_22178, kit__22127, carX_22050, highK_22088);
if (truthy(mo_22026->v)) {
{
(void)({ const Value t37120 = mo_22026->v; ({ const Value t37121[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t37120, NM(450), SITE(23810), t37121, uint32_t(1)); }); });
(void)({ const Value t37122 = mo_22026->v; ({ const Value t37123[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t37122, NM(868), SITE(23811), t37123, uint32_t(1)); }); });
}
}
if (!truthy(inTunnel_22137->v)) {
{
for (Walk t37124(stations_22174->v); t37124.next();) { Value i_25120 = t37124.now();
if ((std::fabs((num(get(i_25120, NM(103), SITE(23812))) - num(s2_22042->v))) < 400.0)) {
for (Walk t37125(({ const Value t37127[] = {i_25120}; call(G.yardLamps_2012, undefined, t37127, uint32_t(1)); })); t37125.next();) { const Value t37126 = t37125.now(); needObject(t37126); Value d_25121 = get(t37126, NM(806), SITE(23813)); Value z_25122 = get(t37126, NM(493), SITE(23814));
(void)({ Value t37129 = add(get(i_25120, NM(103), SITE(23815)), d_25121); Value t37130 = ({ const Value t37128[] = {get(L5_22077->v, NM(65), SITE(23816)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37128, uint32_t(3)); }); f2547(t37129, z_25122, 7.4, t37130, listed({Value(255.0), Value(235.0), Value(199.0)}), dz_22032, X0_22155, X1_22156, f3_22040, smear_22121, PX_22055, PY_22056, world_22021, line10_22116, c2_22019, box11_22020, glare2_22094, carX_22050, s2_22042, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, right2_22054, land2_22037, v_22029, vel_22028, k_22039, bot_22053, L5_22077, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); });
}
}
}
}
}
Value pools5_22306 = Value(array());
if (less(glare2_22094->v, Value(0.015), 1)) {
{
double far_2_25168 = ({ double t37133 = ({ double t37131 = (1.0 - (0.75 * num(get(L5_22077->v, NM(1246), SITE(23817))))); (t37131 * (1.0 - (0.5 * num(white2_22071->v)))); }); (t37133 * (1.0 - ({ double t37132 = (0.3 * num(LIT6_22162->v)); (t37132 * num(f2576(TX(492), RG_22033, ra_22072, rt_22074, rb_22073))); }))); });
if (truthy(lamps4_22090->v)) {
(void)({ Value t37137 = add(own9_22027->v, Value((num(len3_22038->v) * 0.47))); double t37138 = (((({ double t37135 = (less(off3_22030, Value(2.0), 1) ? 0.4 : 1.0); (t37135 * num(({ const Value t37134[] = {Value(4.4), Value(2.6), f2576(TX(492), RG_22033, ra_22072, rt_22074, rb_22073)}; call(G.mix3_265, undefined, t37134, uint32_t(3)); }))); }) * num(glare2_22094->v)) * Jmax(num(lampK_22087->v), num(highK_22088->v))) * far_2_25168); Value t37139 = ({ const Value t37136[] = {Value(80.0), Value(150.0), highK_22088->v}; call(G.mix3_265, undefined, t37136, uint32_t(3)); }); f2689(t37137, zMe_22283->v, Value(1.0), t37138, t37139, highK_22088->v, (less(len3_22038->v, Value(2.6), 0) ? 0.0 : 0.55), dz_22032, f3_22040, PX_22055, PY_22056, world_22021, right2_22054, box11_22020, pools5_22306, c2_22019, yh_22052, white2_22071, L5_22077, carX_22050, RG_22033, here3_22047, edge7_22255, A3_22160, back6_22256, N__22161, bot_22053, s2_22042, H0_22049, ra_22072, rt_22074, rb_22073, M7_22157, X0_22155, dX_22154, P15_22158); });
}
double n3_25169 = 0.0;
for (Walk t37140(get(T6_22281->v, NM(117), SITE(23818))); t37140.next();) { Value o_25170 = t37140.now();
if ((((n3_25169 < 5.0) && (std::fabs((num(get(o_25170, NM(103), SITE(23819))) - num(s2_22042->v))) < 200.0)) && !(f2581(o_25170) || (less(get(o_25170, NM(174), SITE(23820)), Value(2.0), 1) && !truthy(get(o_25170, NM(1135), SITE(23821))))))) {
{
(n3_25169 = (n3_25169 + 1.0));
double b_25171 = ({ Value t37146 = f2582(o_25170, L5_22077, world_22021, need3_22085); (num(t37146) * num((equal(({ Value t37144; t37144 = ({ const Value t37145 = stop2_22175->v; if (t37145.none()) goto L37143; get(t37145, NM(83), SITE(23824)); }); L37143: t37144; }), TX(54)) ? ({ const Value t37141[] = {Value(std::fabs(({ double t37142 = (num(get(o_25170, NM(103), SITE(23822))) - 10.0); (t37142 - num(get(stop2_22175->v, NM(103), SITE(23823)))); }))), Value(18.0), Value(34.0)}; call(G.ease_267, undefined, t37141, uint32_t(3)); }) : Value(1.0)))); });
if ((b_25171 > 0.02)) {
(void)({ Value t37149 = ({ Value t37148 = get(o_25170, NM(103), SITE(23825)); add(t37148, Value((({ Value t37147 = get(o_25170, NM(370), SITE(23826)); (num(t37147) * num(get(o_25170, NM(85), SITE(23827)))); }) * 0.47))); }); Value t37150 = f2679(o_25170, world_22021); Value t37151 = get(o_25170, NM(370), SITE(23828)); double t37152 = (((3.6 * num(glare2_22094->v)) * b_25171) * far_2_25168); f2689(t37149, t37150, t37151, t37152, Value(80.0), Value(0.0), (less(get(o_25170, NM(85), SITE(23829)), Value(2.6), 0) ? 0.0 : 0.55), dz_22032, f3_22040, PX_22055, PY_22056, world_22021, right2_22054, box11_22020, pools5_22306, c2_22019, yh_22052, white2_22071, L5_22077, carX_22050, RG_22033, here3_22047, edge7_22255, A3_22160, back6_22256, N__22161, bot_22053, s2_22042, H0_22049, ra_22072, rt_22074, rb_22073, M7_22157, X0_22155, dX_22154, P15_22158); });
}
}
}
}
}
}
if (truthy(WX_22078->v)) {
(void)f2491(Value(function(w2696, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22078), 0), Value(reinterpret_cast<uint64_t>(myX_22296), 0), Value(reinterpret_cast<uint64_t>(carY_22295), 0), Value(reinterpret_cast<uint64_t>(me_22284), 0), Value(reinterpret_cast<uint64_t>(zMe_22283), 0), Value(reinterpret_cast<uint64_t>(len3_22038), 0), laneZ2_22285, Value(reinterpret_cast<uint64_t>(T6_22281), 0), Value(reinterpret_cast<uint64_t>(lampK_22087), 0), Value(reinterpret_cast<uint64_t>(highK_22088), 0), st6_22022, Value(reinterpret_cast<uint64_t>(keep4_22131), 0), Value(reinterpret_cast<uint64_t>(big4_22124), 0), Value(reinterpret_cast<uint64_t>(turn8_22036), 0), Value(reinterpret_cast<uint64_t>(sunX_22061), 0), Value(reinterpret_cast<uint64_t>(view10_22057), 0), Value(reinterpret_cast<uint64_t>(along4_22251), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22137), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), box11_22020, Value(reinterpret_cast<uint64_t>(right2_22054), 0), world_22021, Value(reinterpret_cast<uint64_t>(land2_22037), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(v_22029), 0), Value(reinterpret_cast<uint64_t>(vel_22028), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(k_22039), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(bot_22053), 0), Value(reinterpret_cast<uint64_t>(X0_22155), 0), Value(reinterpret_cast<uint64_t>(X1_22156), 0), Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(line10_22116), 0), Value(reinterpret_cast<uint64_t>(pale2_22115), 0), Value(reinterpret_cast<uint64_t>(white2_22071), 0), Value(reinterpret_cast<uint64_t>(here3_22047), 0), Value(reinterpret_cast<uint64_t>(here__22075), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0), Value(reinterpret_cast<uint64_t>(sky3_22058), 0), Value(reinterpret_cast<uint64_t>(lamps4_22090), 0), Value(reinterpret_cast<uint64_t>(glare2_22094), 0), Value(reinterpret_cast<uint64_t>(thick_22096), 0), Value(reinterpret_cast<uint64_t>(win3_22099), 0), Value(reinterpret_cast<uint64_t>(hour_22095), 0), Value(reinterpret_cast<uint64_t>(dew_22123), 0), Value(reinterpret_cast<uint64_t>(doy_22066), 0), Value(reinterpret_cast<uint64_t>(sunEl_22059), 0), Value(reinterpret_cast<uint64_t>(bare6_22068), 0), Value(reinterpret_cast<uint64_t>(autumn2_22067), 0), Value(reinterpret_cast<uint64_t>(snow2_22069), 0), Value(reinterpret_cast<uint64_t>(ra_22072), 0), Value(reinterpret_cast<uint64_t>(rb_22073), 0), Value(reinterpret_cast<uint64_t>(rt_22074), 0), Value(reinterpret_cast<uint64_t>(RG_22033), 0), Value(reinterpret_cast<uint64_t>(now4_22102), 0), Value(reinterpret_cast<uint64_t>(own9_22027), 0), Value(reinterpret_cast<uint64_t>(water5_22136), 0), Value(reinterpret_cast<uint64_t>(seaNow_22145), 0), Value(reinterpret_cast<uint64_t>(FARS2_22150), 0), Value(reinterpret_cast<uint64_t>(motor_22151), 0), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), Value(reinterpret_cast<uint64_t>(across4_22203), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), Value(reinterpret_cast<uint64_t>(frost_22110), 0), Value(reinterpret_cast<uint64_t>(dry6_22111), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(rock3_22114), 0), Value(reinterpret_cast<uint64_t>(smear_22121), 0), Value(reinterpret_cast<uint64_t>(ride6_22288), 0), Value(reinterpret_cast<uint64_t>(veh_22290), 0), Value(reinterpret_cast<uint64_t>(folk4_22244), 0), Value(reinterpret_cast<uint64_t>(lives_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22248), 0), Value(reinterpret_cast<uint64_t>(animal_22246), 0), Value(reinterpret_cast<uint64_t>(stroll2_22245), 0), Value(reinterpret_cast<uint64_t>(looks_22243), 0), Value(reinterpret_cast<uint64_t>(dust2_22249), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22250), 0), Value(reinterpret_cast<uint64_t>(headlamp_22292), 0), Value(reinterpret_cast<uint64_t>(near15_22171), 0), Value(reinterpret_cast<uint64_t>(clearOf_22178), 0), Value(reinterpret_cast<uint64_t>(kit__22127), 0)}, 2)), inTunnel_22137, tunnels_22173, c2_22019, box11_22020, right2_22054, bot_22053, X0_22155, X1_22156, PX_22055, PY_22056, world_22021, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
} else {
if (less(get(here3_22047->v, NM(489), SITE(23830)), Value(0.02), 1)) {
{
double n3_25172 = Jround((((70.0 * num(get(here3_22047->v, NM(489), SITE(23831)))) * num(w_22024->v)) / 440.0)); double fall3_25173 = (truthy(get(here3_22047->v, NM(561), SITE(23832))) ? 1.4 : 6.5); Value rel_25174 = add(vel_22028->v, get(here3_22047->v, NM(578), SITE(23833))); double a2_25175 = (truthy(get(here3_22047->v, NM(561), SITE(23834))) ? 0.5 : 0.3);
(void)({ Value t37158 = c2_22019->v; ({ const Value t37157 = ({ Value t37156 = c2_22019->v; ({ const Value t37155 = ({ const Value t37153[] = {({ const Value t37154[] = {get(L5_22077->v, NM(49), SITE(23835)), G.WHITE10_2631, Value((truthy(get(here3_22047->v, NM(561), SITE(23836))) ? 0.7 : 0.35))}; call(G.mixc3_2555, undefined, t37154, uint32_t(3)); }), Value(a2_25175)}; call(G.css2_2554, undefined, t37153, uint32_t(2)); }); set(t37156, NM(289), t37155, SITE(23837)); t37155; }); }); set(t37158, NM(27), t37157, SITE(23838)); t37157; }); });
(void)({ Value t37160 = c2_22019->v; ({ const double t37159 = (truthy(get(here3_22047->v, NM(561), SITE(23839))) ? 1.3 : 0.8); set(t37160, NM(290), Value(t37159), SITE(23840)); t37159; }); });
(void)({ const Value t37161 = c2_22019->v; invoke(t37161, NM(119), SITE(23841), nullptr, uint32_t(0)); });
double expo_25176 = (truthy(get(here3_22047->v, NM(561), SITE(23842))) ? 0.012 : 0.028);
{ double i_25177 = 0.0;
for (; (i_25177 < n3_25172); (i_25177 = (i_25177 + 1.0))) {
{
double z_25178 = (14.0 + (70.0 * num(({ const Value t37163[] = {Value(12.0), Value(i_25177)}; call(G.hash_268, undefined, t37163, uint32_t(2)); })))); double m3_25179 = (num(f3_22040->v) / num(add(Value(z_25178), dz_22032->v))); double W9_25180 = ((num(w_22024->v) / m3_25179) + 6.0); double HH2_25181 = ((num(h4_22025) / m3_25179) + 4.0); double px3_25182 = Jmod((Jmod(({ double t37165 = (num(({ const Value t37164[] = {Value(13.0), Value(i_25177)}; call(G.hash_268, undefined, t37164, uint32_t(2)); })) * W9_25180); (t37165 - num(add(s2_22042->v, f2570(TX(1459), get(here3_22047->v, NM(578), SITE(23843)), gone__22035)))); }), W9_25180) + W9_25180), W9_25180); double py2_25183 = Jmod((Jmod(({ double t37169 = ({ double t37167 = (num(({ const Value t37166[] = {Value(14.0), Value(i_25177)}; call(G.hash_268, undefined, t37166, uint32_t(2)); })) * HH2_25181); (t37167 + (num(time_22034->v) * fall3_25173)); }); (t37169 + (truthy(get(here3_22047->v, NM(561), SITE(23844))) ? (std::sin(({ double t37168 = (num(time_22034->v) * 0.9); (t37168 + i_25177); })) * 0.4) : 0.0)); }), HH2_25181) + HH2_25181), HH2_25181); double x_25184 = (num(add(get(box11_22020, NM(7), SITE(23845)), Value((px3_25182 * m3_25179)))) - (3.0 * m3_25179)); double y_25185 = (num(add(get(box11_22020, NM(8), SITE(23846)), Value((py2_25183 * m3_25179)))) - (2.0 * m3_25179)); Value lx2_25186 = ({ const Value t37170[] = {Value(((num(rel_25174) * expo_25176) * m3_25179)), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t37170, uint32_t(3)); }); double ly2_25187 = Jmax(1.0, ((fall3_25173 * expo_25176) * m3_25179));
(void)({ const Value t37171 = c2_22019->v; ({ const Value t37172[] = {Value(x_25184), Value(y_25185)}; invoke(t37171, NM(326), SITE(23847), t37172, uint32_t(2)); }); });
(void)({ const Value t37173 = c2_22019->v; ({ const Value t37174[] = {add(Value(x_25184), lx2_25186), Value((y_25185 - ly2_25187))}; invoke(t37173, NM(276), SITE(23848), t37174, uint32_t(2)); }); });
}
} }
(void)({ const Value t37175 = c2_22019->v; invoke(t37175, NM(291), SITE(23849), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_22021, NM(104), SITE(23850)), NM(1052), SITE(23851)))) {
(void)({ const Value t37176 = get(world_22021, NM(104), SITE(23852)); ({ const Value t37177[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)}; invoke(t37176, NM(1052), SITE(23853), t37177, uint32_t(1)); }); });
}
(void)({ Value t37182 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f2255(t37182, (({ double t37181 = ({ Value t37180 = ({ const Value t37178 = get(land2_22037->v, NM(287), SITE(23854)); ({ const Value t37179[] = {Value(f60(world_22021, own9_22027->v)), own9_22027->v, time_22034->v}; invoke(t37178, NM(681), SITE(23855), t37179, uint32_t(3)); }); }); (num(t37180) * num(get(L5_22077->v, NM(576), SITE(23856)))); }); (t37181 * (1.0 - (0.3 * num(get(here3_22047->v, NM(533), SITE(23857)))))); }) * 0.6)); });
(void)f415();
(void)({ const Value t37183 = c2_22019->v; invoke(t37183, NM(40), SITE(23858), nullptr, uint32_t(0)); });
return made(SHAPE(454), {place9_22043, white2_22071->v, myX_22296->v, carY_22295->v, me_22284->v, out10_22282->v, get(mine7_22301->v, NM(66), SITE(23859)), L5_22077->v, Value(Jmax(num(lampK_22087->v), num(highK_22088->v))), Value(auto3_22086), get(mine7_22301->v, NM(372), SITE(23860)), get(mine7_22301->v, NM(190), SITE(23861))});
}
Value w2261(const Call& c) { (void)c;  return Value(f2261(c[0], c[1], c[2], c[3])); }
// low9 86382
Value f2564(Value X_24599, Value A4_24584, Value B15_24585, Value world_22021) { Globals& G = *now_; 
return ({ const Value t43039[] = {Value(({ double t43042 = ({ double t43040 = (num(X_24599) - num(A4_24584)); Jmin(t43040, (num(B15_24585) - num(X_24599))); }); (t43042 + (1.6 * num(({ const Value t43041[] = {get(world_22021, NM(492), SITE(27197)), Value(745.0), Value((num(X_24599) * 0.9))}; call(G.noise_269, undefined, t43041, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43039, uint32_t(3)); });
}
// r4 88353
Value f2751(Value n3_25479, Value sd_25445, Box* g_25456, Box* e_25467) { Globals& G = *now_; 
return ({ const Value t44386[] = {sd_25445, add(Value(1745.0), n3_25479), ({ double t44387 = (num(g_25456->v) * 9.0); add(Value(t44387), e_25467->v); })}; call(G.hash_268, undefined, t44386, uint32_t(3)); });
}
Value w2751(const Call& c) { (void)c; const Value sd_25445 = c.fn->held_()[0]; Box* g_25456 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25467 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2751(c[0], sd_25445, g_25456, e_25467)); }
// dim15 89576
Value f2758(Value v_25510, Value K2_25498, Value L5_25505) { 
return ({ const Value t44429 = K2_25498; ({ const Value t44430[] = {({ const Value t44431 = K2_25498; ({ const Value t44432[] = {({ const Value t44433 = K2_25498; ({ const Value t44434[] = {({ const Value t44435 = L5_25505; ({ const Value t44436[] = {v_25510}; invoke(t44435, NM(193), SITE(28194), t44436, uint32_t(1)); }); }), get(L5_25505, NM(104), SITE(28195)), Value(0.1)}; invoke(t44433, NM(556), SITE(28196), t44434, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_25505, NM(65), SITE(28197)))))}; invoke(t44431, NM(556), SITE(28198), t44432, uint32_t(3)); }); })}; invoke(t44429, NM(555), SITE(28199), t44430, uint32_t(1)); }); });
}
Value w2758(const Call& c) { (void)c; const Value K2_25498 = c.fn->held_()[0]; const Value L5_25505 = c.fn->held_()[1]; return Value(f2758(c[0], K2_25498, L5_25505)); }
// at19 90087
Value f2784(Value x_25704, Value Y_25679, Value x02_25676, Value SP_25678, Value N8_25675) { Globals& G = *now_; 
return element(Y_25679, ({ const Value t44859[] = {Value(Jround(((num(x_25704) - num(x02_25676)) / num(SP_25678)))), Value(0.0), Value((num(N8_25675) - 1.0))}; call(G.clamp4_264, undefined, t44859, uint32_t(3)); }));
}
// woman 97947
Value f2984(Value K2_27102, Value X_27103, Value z_27104, Value i_27105, Value o_27106) { Globals& G = *now_; if (missing(o_27106)) o_27106 = Value(object()); 
Value lk_27107 = ({ const Value t47817 = K2_27102; ({ const Value t47818[] = {i_27105}; invoke(t47817, NM(631), SITE(30200), t47818, uint32_t(1)); }); }); Value cl_27108 = ({ const Value t47819[] = {K2_27102, i_27105}; call(G.shirtOf_3101, undefined, t47819, uint32_t(2)); }); Value P15_27109 = ({ const Value t47820[] = {K2_27102, X_27103, z_27104, get(K2_27102, NM(190), SITE(30201)), ({ const Value t47821 = get(o_27106, NM(370), SITE(30202)); truthy(t47821) ? t47821 : Value(1.0); })}; call(G.spot_3091, undefined, t47820, uint32_t(5)); }); Value walk6_27110 = get(o_27106, NM(496), SITE(30203)); double s2_27111 = (equal(walk6_27110, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27110)) * 0.07));
(void)({ const Value t47822 = K2_27102; ({ const Value t47823[] = {X_27103, z_27104, ({ Obj* t47824 = object(6); copyInto(t47824, lk_27107); t47824->put(NM(460), cl_27108); t47824->put(NM(258), cl_27108); t47824->put(NM(297), Value(1.0)); t47824->put(NM(469), ({ Value t47826 = G.CLOTH4_3099; element(t47826, double(i32((num(({ const Value t47825[] = {i_27105, Value(502.0)}; call(G.hash_268, undefined, t47825, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t47824, o_27106); Value{t47824}; })}; invoke(t47822, NM(505), SITE(30204), t47823, uint32_t(3)); }); });
Value mat5_27112 = get(K2_27102, NM(450), SITE(30205));
(void)({ mat5_27112; undefined; });
Value rgb12_27113 = ({ const Value t47827 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t47828[] = {Value(function(w2985, "", 1, {cl_27108}, 2))}; invoke(t47827, NM(16), SITE(30206), t47828, uint32_t(1)); }); }); Value col_27114 = ({ const Value t47829 = K2_27102; ({ const Value t47830[] = {({ const Value t47831 = K2_27102; ({ const Value t47832[] = {({ const Value t47833 = K2_27102; ({ const Value t47834[] = {z_27104, ({ const Value t47835 = get(K2_27102, NM(207), SITE(30207)); ({ const Value t47836[] = {rgb12_27113}; invoke(t47835, NM(193), SITE(30208), t47836, uint32_t(1)); }); })}; invoke(t47833, NM(372), SITE(30209), t47834, uint32_t(2)); }); }), get(get(K2_27102, NM(207), SITE(30210)), NM(104), SITE(30211)), Value((0.35 * num(get(get(K2_27102, NM(207), SITE(30212)), NM(65), SITE(30213)))))}; invoke(t47831, NM(556), SITE(30214), t47832, uint32_t(3)); }); })}; invoke(t47829, NM(555), SITE(30215), t47830, uint32_t(1)); }); });
(void)({ const Value t47837 = P15_27109; ({ const Value t47838[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27111)), Value(0.16)}), listed({Value((0.24 + s2_27111)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27114}; invoke(t47837, NM(562), SITE(30216), t47838, uint32_t(2)); }); });
(void)({ const Value t47839 = P15_27109; ({ const Value t47840[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t47841 = K2_27102; ({ const Value t47842[] = {G.WHITE12_3085, Value(0.35)}; invoke(t47841, NM(555), SITE(30217), t47842, uint32_t(2)); }); }), Value(0.8)}; invoke(t47839, NM(210), SITE(30218), t47840, uint32_t(3)); }); });
return P15_27109;
}
// path4 100944
Value f3080(double a0_27775, double a1_27776, double v0_27777, double v1_27778, Value c2_27729, Value l1_27758, Value r12_27759, Value l2_27760, Value r22_27761, Value ya_27762, Value yb_27763, Value yc_27764, Value yd_27765) { 
(void)({ const Value t49222 = c2_27729; invoke(t49222, NM(119), SITE(31073), nullptr, uint32_t(0)); });
(void)({ const Value t49223 = c2_27729; ({ Arr* t49224 = array(1); spread(t49224, f3079(a0_27775, v0_27777, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765)); const Value t49224r = invoke(t49223, NM(326), SITE(31074), t49224->a, uint32_t(t49224->n)); keep(t49224); t49224r; }); });
(void)({ const Value t49225 = c2_27729; ({ Arr* t49226 = array(1); spread(t49226, f3079(a1_27776, v0_27777, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765)); const Value t49226r = invoke(t49225, NM(276), SITE(31075), t49226->a, uint32_t(t49226->n)); keep(t49226); t49226r; }); });
(void)({ const Value t49227 = c2_27729; ({ Arr* t49228 = array(1); spread(t49228, f3079(a1_27776, v1_27778, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765)); const Value t49228r = invoke(t49227, NM(276), SITE(31076), t49228->a, uint32_t(t49228->n)); keep(t49228); t49228r; }); });
(void)({ const Value t49229 = c2_27729; ({ Arr* t49230 = array(1); spread(t49230, f3079(a0_27775, v1_27778, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765)); const Value t49230r = invoke(t49229, NM(276), SITE(31077), t49230->a, uint32_t(t49230->n)); keep(t49230); t49230r; }); });
(void)({ const Value t49231 = c2_27729; invoke(t49231, NM(277), SITE(31078), nullptr, uint32_t(0)); });
return undefined;
}
// function 100956
Value w3081(const Call& c) { (void)c;   const Value c2_27729 = c.fn->held_()[0];   
return ({ const Value t49232 = c2_27729; invoke(t49232, NM(204), SITE(31079), nullptr, uint32_t(0)); });
}
// wave2 101451
double f3124(Value p_28178, Value K2_28141, Value sd_28158) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t50066 = ({ double t50064 = (num(get(K2_28141, NM(502), SITE(31578))) * 0.7); (t50064 + (num(element(p_28178, 2.0)) * 0.06)); }); (t50066 + (2.0 * num(({ const Value t50065[] = {sd_28158, Value(1970.0), Value((num(element(p_28178, 2.0)) / 40.0))}; call(G.noise_269, undefined, t50065, uint32_t(3)); })))); })))));
}
// done2 109520
Value f3274(Box* l_29565, Value c2_29546, Value PX_29550, double z1_29558, Value PY_29551, double z0_29559, Value css12_29547, Value mixc18_29548, Value water5_29566, Value L5_29549, Value K2_29545, Value world_29552) { 
if (less(lengthOf(l_29565->v, SITE(33210)), Value(2.0), 0)) {
{
(void)(l_29565->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53064 = c2_29546; invoke(t53064, NM(119), SITE(33211), nullptr, uint32_t(0)); });
(void)({ const Value t53065 = l_29565->v; ({ const Value t53066[] = {Value(function(w3275, "", 2, {c2_29546, PX_29550, Value(z1_29558), PY_29551, K2_29545, world_29552}, 2))}; invoke(t53065, NM(21), SITE(33212), t53066, uint32_t(1)); }); });
for (Walk t53067(({ const Value t53069 = ({ const Value t53068 = l_29565->v; invoke(t53068, NM(74), SITE(33213), nullptr, uint32_t(0)); }); invoke(t53069, NM(59), SITE(33214), nullptr, uint32_t(0)); })); t53067.next();) { Value X_29574 = t53067.now();
(void)({ const Value t53070 = c2_29546; ({ const Value t53071[] = {({ const Value t53072[] = {X_29574, Value(z0_29559)}; call(PX_29550, undefined, t53072, uint32_t(2)); }), add(({ const Value t53073[] = {f3272(X_29574, K2_29545, world_29552), Value(z0_29559)}; call(PY_29551, undefined, t53073, uint32_t(2)); }), Value(1.0))}; invoke(t53070, NM(276), SITE(33215), t53071, uint32_t(2)); }); });
}
(void)({ const Value t53074 = c2_29546; invoke(t53074, NM(277), SITE(33216), nullptr, uint32_t(0)); });
Value y02_29570 = ({ const Value t53075[] = {f3272(element(l_29565->v, 0.0), K2_29545, world_29552), Value(z1_29558)}; call(PY_29551, undefined, t53075, uint32_t(2)); }); Value g_29571 = ({ const Value t53076 = c2_29546; ({ const Value t53077[] = {Value(0.0), y02_29570, Value(0.0), ({ const Value t53078[] = {f3272(element(l_29565->v, 0.0), K2_29545, world_29552), Value(z0_29559)}; call(PY_29551, undefined, t53078, uint32_t(2)); })}; invoke(t53076, NM(301), SITE(33217), t53077, uint32_t(4)); }); });
(void)({ const Value t53079 = g_29571; ({ const Value t53080[] = {Value(0.0), ({ const Value t53081[] = {({ const Value t53082[] = {water5_29566, get(L5_29549, NM(104), SITE(33218)), Value(0.62)}; call(mixc18_29548, undefined, t53082, uint32_t(3)); })}; call(css12_29547, undefined, t53081, uint32_t(1)); })}; invoke(t53079, NM(45), SITE(33219), t53080, uint32_t(2)); }); });
(void)({ const Value t53083 = g_29571; ({ const Value t53084[] = {Value(0.35), ({ const Value t53085[] = {({ const Value t53086[] = {water5_29566, get(L5_29549, NM(104), SITE(33220)), Value(0.3)}; call(mixc18_29548, undefined, t53086, uint32_t(3)); })}; call(css12_29547, undefined, t53085, uint32_t(1)); })}; invoke(t53083, NM(45), SITE(33221), t53084, uint32_t(2)); }); });
(void)({ const Value t53087 = g_29571; ({ const Value t53088[] = {Value(1.0), ({ const Value t53089[] = {({ const Value t53090[] = {water5_29566, get(L5_29549, NM(104), SITE(33222)), Value(0.42)}; call(mixc18_29548, undefined, t53090, uint32_t(3)); })}; call(css12_29547, undefined, t53089, uint32_t(1)); })}; invoke(t53087, NM(45), SITE(33223), t53088, uint32_t(2)); }); });
(void)({ const Value t53091 = g_29571; set(c2_29546, NM(27), t53091, SITE(33224)); t53091; });
(void)({ const Value t53092 = c2_29546; invoke(t53092, NM(204), SITE(33225), nullptr, uint32_t(0)); });
(void)({ const Value t53094 = ({ const Value t53093[] = {get(K2_29545, NM(49), SITE(33226)), Value(0.45)}; call(css12_29547, undefined, t53093, uint32_t(2)); }); set(c2_29546, NM(289), t53094, SITE(33227)); t53094; });
(void)({ const double t53095 = 0.8; set(c2_29546, NM(290), Value(t53095), SITE(33228)); t53095; });
(void)({ const Value t53096 = c2_29546; invoke(t53096, NM(291), SITE(33229), nullptr, uint32_t(0)); });
(void)(l_29565->v = Value(array()));
return undefined;
}
// done2 111760
Value f3325(Box* l_30047, Value c2_30028, Value PX_30032, double z1_30040, Value PY_30033, Value K2_30027, double z0_30041, Value css12_30029, Value mixc18_30030, Value L5_30031, Value sky3_30046) { Globals& G = *now_; 
if (less(lengthOf(l_30047->v, SITE(33766)), Value(2.0), 0)) {
{
(void)(l_30047->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53976 = c2_30028; invoke(t53976, NM(119), SITE(33767), nullptr, uint32_t(0)); });
(void)({ const Value t53977 = l_30047->v; ({ const Value t53978[] = {Value(function(w3326, "", 2, {c2_30028, PX_30032, Value(z1_30040), PY_30033, K2_30027}, 2))}; invoke(t53977, NM(21), SITE(33768), t53978, uint32_t(1)); }); });
for (Walk t53979(({ const Value t53981 = ({ const Value t53980 = l_30047->v; invoke(t53980, NM(74), SITE(33769), nullptr, uint32_t(0)); }); invoke(t53981, NM(59), SITE(33770), nullptr, uint32_t(0)); })); t53979.next();) { Value X_30053 = t53979.now();
(void)({ const Value t53982 = c2_30028; ({ const Value t53983[] = {({ const Value t53984[] = {X_30053, Value(z0_30041)}; call(PX_30032, undefined, t53984, uint32_t(2)); }), add(({ const Value t53985[] = {({ const Value t53986[] = {K2_30027, X_30053}; call(G.levOf_3513, undefined, t53986, uint32_t(2)); }), Value(z0_30041)}; call(PY_30033, undefined, t53985, uint32_t(2)); }), Value(1.0))}; invoke(t53982, NM(276), SITE(33771), t53983, uint32_t(2)); }); });
}
(void)({ const Value t53987 = c2_30028; invoke(t53987, NM(277), SITE(33772), nullptr, uint32_t(0)); });
Value g_30050 = ({ const Value t53988 = c2_30028; ({ const Value t53989[] = {Value(0.0), ({ const Value t53990[] = {({ const Value t53991[] = {K2_30027, element(l_30047->v, 0.0)}; call(G.levOf_3513, undefined, t53991, uint32_t(2)); }), Value(z1_30040)}; call(PY_30033, undefined, t53990, uint32_t(2)); }), Value(0.0), ({ const Value t53992[] = {({ const Value t53993[] = {K2_30027, element(l_30047->v, 0.0)}; call(G.levOf_3513, undefined, t53993, uint32_t(2)); }), Value(z0_30041)}; call(PY_30033, undefined, t53992, uint32_t(2)); })}; invoke(t53988, NM(301), SITE(33773), t53989, uint32_t(4)); }); });
(void)({ const Value t53994 = g_30050; ({ const Value t53995[] = {Value(0.0), ({ const Value t53996[] = {({ const Value t53997[] = {({ const Value t53998[] = {({ const Value t53999 = L5_30031; ({ const Value t54000[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t53999, NM(193), SITE(33774), t54000, uint32_t(1)); }); }), sky3_30046, Value(0.24)}; call(mixc18_30030, undefined, t53998, uint32_t(3)); }), get(L5_30031, NM(104), SITE(33775)), Value(0.25)}; call(mixc18_30030, undefined, t53997, uint32_t(3)); })}; call(css12_30029, undefined, t53996, uint32_t(1)); })}; invoke(t53994, NM(45), SITE(33776), t53995, uint32_t(2)); }); });
(void)({ const Value t54001 = g_30050; ({ const Value t54002[] = {Value(0.3), ({ const Value t54003[] = {({ const Value t54004[] = {({ const Value t54005 = L5_30031; ({ const Value t54006[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t54005, NM(193), SITE(33777), t54006, uint32_t(1)); }); }), sky3_30046, Value(0.16)}; call(mixc18_30030, undefined, t54004, uint32_t(3)); })}; call(css12_30029, undefined, t54003, uint32_t(1)); })}; invoke(t54001, NM(45), SITE(33778), t54002, uint32_t(2)); }); });
(void)({ const Value t54007 = g_30050; ({ const Value t54008[] = {Value(1.0), ({ const Value t54009[] = {({ const Value t54010[] = {({ const Value t54011 = L5_30031; ({ const Value t54012[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t54011, NM(193), SITE(33779), t54012, uint32_t(1)); }); }), sky3_30046, Value(0.12)}; call(mixc18_30030, undefined, t54010, uint32_t(3)); })}; call(css12_30029, undefined, t54009, uint32_t(1)); })}; invoke(t54007, NM(45), SITE(33780), t54008, uint32_t(2)); }); });
(void)({ const Value t54013 = g_30050; set(c2_30028, NM(27), t54013, SITE(33781)); t54013; });
(void)({ const Value t54014 = c2_30028; invoke(t54014, NM(204), SITE(33782), nullptr, uint32_t(0)); });
(void)(l_30047->v = Value(array()));
return undefined;
}
// fig 116640
Value w3404(const Call& c) { (void)c;   const Value K2_30715 = c.fn->held_()[0]; const double z_30720 = num(c.fn->held_()[1]); const Value Q6_30716 = c.fn->held_()[2]; const Value i_30722 = c.fn->held_()[3];  Value k_30739 = c[0]; Value x_30740 = c[1]; Value y_30741 = c[2]; Value t55737 = c[3]; if (t55737.undef()) t55737 = Value(object()); Value o_30742 = t55737; 
return f3442(K2_30715, null, Value(z_30720), ({ Obj* t55738 = object(4); copyInto(t55738, f3439(Value(f3400(k_30739, Q6_30716, i_30722)))); copyInto(t55738, o_30742); t55738->put(NM(80), Value(Jmod(f3400(k_30739, Q6_30716, i_30722), 97.0))); t55738->put(NM(81), listed({x_30740, y_30741})); Value{t55738}; }), MISSING);
}
// locks 119342
Value f3650(Value K2_32457) { Globals& G = *now_; 
Value out10_32458 = Value(array()); const Value t59659 = K2_32457; needObject(t59659); Value X0_32459 = get(t59659, NM(498), SITE(37186)); Value X1_32460 = get(t59659, NM(499), SITE(37187));
for (Walk t59660(({ const Value t59661[] = {K2_32457}; call(G.seen2_3761, undefined, t59661, uint32_t(1)); })); t59660.next();) { Value q2_32461 = t59660.now();
{
Value S44_32462 = ({ const Value t59662[] = {get(K2_32457, NM(500), SITE(37188)), q2_32461}; call(G.lockState_3597, undefined, t59662, uint32_t(2)); });
{ Box* k_32463 = box(Value(0.0));
for (bool t59663 = false;; t59663 = true) { if (t59663) { k_32463 = box(k_32463->v); (k_32463->v = Value((num(k_32463->v) + 1.0)));
 } if (!({ Value t59664 = k_32463->v; less(t59664, lengthOf(get(q2_32461, NM(1710), SITE(37189)), SITE(37190)), 0); })) break;
{
Value X_32464 = ({ Value t59665 = get(q2_32461, NM(1710), SITE(37191)); element(t59665, k_32463->v); });
if ((less(X_32464, Value((num(X0_32459) - 4.0)), 0) || less(X_32464, add(X1_32460, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59666 = out10_32458; ({ const Value t59667[] = {listed({Value(99.0), Value(function(w3651, "", 0, {K2_32457, q2_32461, X_32464}, 2))})}; invoke(t59666, NM(2), SITE(37192), t59667, uint32_t(1)); }); });
if (less(({ Value t59668 = get(S44_32462, NM(171), SITE(37193)); element(t59668, k_32463->v); }), Value(0.999), 0)) {
(void)({ const Value t59669 = out10_32458; ({ const Value t59670[] = {listed({Value((({ Value t59675 = ({ const Value t59671 = K2_32457; ({ const Value t59672[] = {X_32464, Value(33.0)}; invoke(t59671, NM(592), SITE(37194), t59672, uint32_t(2)); }); }); less(t59675, ({ const Value t59673 = K2_32457; ({ const Value t59674[] = {get(K2_32457, NM(1062), SITE(37195)), Value(33.0)}; invoke(t59673, NM(592), SITE(37196), t59674, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3652, "", 0, {K2_32457, q2_32461, S44_32462, Value(reinterpret_cast<uint64_t>(k_32463), 0)}, 2))})}; invoke(t59669, NM(2), SITE(37197), t59670, uint32_t(1)); }); });
}
if (less(({ Value t59676 = get(S44_32462, NM(171), SITE(37198)); element(t59676, k_32463->v); }), Value(0.999), 0)) {
(void)({ const Value t59677 = out10_32458; ({ const Value t59678[] = {listed({add(G.Z0_3747, Value(0.1)), Value(function(w3653, "", 0, {K2_32457, q2_32461, S44_32462, Value(reinterpret_cast<uint64_t>(k_32463), 0)}, 2))})}; invoke(t59677, NM(2), SITE(37199), t59678, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59679 = out10_32458; ({ const Value t59680[] = {listed({Value(99.0), Value(function(w3654, "", 0, {K2_32457, q2_32461}, 2))})}; invoke(t59679, NM(2), SITE(37200), t59680, uint32_t(1)); }); });
{ double i_32465 = 0.0;
for (; ({ double t59682 = i_32465; less(Value(t59682), get(q2_32461, NM(1711), SITE(37201)), 0); }); (i_32465 = (i_32465 + 1.0))) {
for (Walk t59683(f3664(q2_32461, i_32465)); t59683.next();) { Value w_32466 = t59683.now();
if ((({ Value t59684 = get(w_32466, NM(477), SITE(37202)); less(t59684, Value((num(X0_32459) - 2.0)), 1); }) && ({ Value t59685 = get(w_32466, NM(477), SITE(37203)); less(t59685, add(X1_32460, Value(2.0)), 0); }))) {
(void)({ const Value t59686 = out10_32458; ({ const Value t59687[] = {listed({get(w_32466, NM(493), SITE(37204)), Value(function(w3655, "", 0, {K2_32457, w_32466}, 2))})}; invoke(t59686, NM(2), SITE(37205), t59687, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32458;
}
// dice5 122464
Value f3769(Value world_33322, Value n3_33323, double i_33324, double X_33325) { Globals& G = *now_; 
Value M7_33326 = ({ const Value t61501 = ({ const Value t61504 = world_33322; Value t61503 = get(t61504, NM(1755), SITE(38300)); if (!truthy(t61503)) { t61503 = Value(object()); set(t61504, NM(1755), t61503, SITE(38301)); } t61503; }); const Value t61502 = n3_33323; Value t61500 = element(t61501, t61502); if (!truthy(t61500)) { t61500 = made(SHAPE(410), {({ const Value t61506 = ({ const Value t61505[] = {Value(1024.0)}; construct(global(NM(1403), SITE(38302)), t61505, uint32_t(1)); }); ({ const Value t61507[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61506, NM(204), SITE(38303), t61507, uint32_t(1)); }); }), Value(array())}); put(t61501, t61502, t61500); } t61500; }); double at19_33327 = double(i32(i_33324) & i32(1023.0));
if (equal(element(get(M7_33326, NM(495), SITE(38304)), at19_33327), Value(i_33324))) {
return element(get(M7_33326, NM(296), SITE(38305)), at19_33327);
}
Value sd_33328 = get(world_33322, NM(492), SITE(38306));
(void)({ const double t61508 = i_33324; put(get(M7_33326, NM(495), SITE(38307)), Value(at19_33327), Value(t61508)); t61508; });
return ({ Value t61516 = get(M7_33326, NM(296), SITE(38308)); ({ const Value t61515 = made(SHAPE(605), {Value(({ double t61511 = (num(({ const Value t61509[] = {sd_33328, add(Value(3580.0), n3_33323), Value((X_33325 / 90.0))}; call(G.noise_269, undefined, t61509, uint32_t(3)); })) * 0.7); (t61511 + (num(({ const Value t61510[] = {sd_33328, add(Value(3581.0), n3_33323), Value((X_33325 / 26.0))}; call(G.noise_269, undefined, t61510, uint32_t(3)); })) * 0.3)); })), ({ Value t61514 = ({ const Value t61512[] = {sd_33328, add(Value(3585.0), n3_33323), Value((X_33325 / 130.0))}; call(G.noise_269, undefined, t61512, uint32_t(3)); }); add(t61514, Value((0.3 * num(({ const Value t61513[] = {sd_33328, add(Value(3586.0), n3_33323), Value((X_33325 / 40.0))}; call(G.noise_269, undefined, t61513, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61516, Value(at19_33327), t61515); t61515; }); });
}
// function 123216
Value w3844(const Call& c) { (void)c;     Value v_33910 = c[0]; 
return Value((num(v_33910) * 0.9));
}
// at19 129265
Value f4066(Value a2_35645, double b_35646, Value y_35647, Value q2_35613, Value v_35624, Value side8_35602, Box* y02_35626, Value out10_35588) { 
return listed({({ Value t67068 = ({ Value t67067 = get(q2_35613, NM(7), SITE(41145)); add(t67067, Value(({ Value t67066 = get(q2_35613, NM(186), SITE(41146)); (num(t67066) * num(add(v_35624, Value((num(side8_35602) * b_35646))))); }))); }); add(t67068, Value((num(get(q2_35613, NM(126), SITE(41147))) * num(a2_35645)))); }), add(Value(({ Value t67069 = y02_35626->v; (num(t67069) - num(get(out10_35588, NM(8), SITE(41148)))); })), y_35647), Value(({ Value t67072 = ({ Value t67071 = get(q2_35613, NM(493), SITE(41149)); add(t67071, Value(({ Value t67070 = get(q2_35613, NM(126), SITE(41150)); (num(t67070) * num(add(v_35624, Value((num(side8_35602) * b_35646))))); }))); }); (num(t67072) - (num(get(q2_35613, NM(186), SITE(41151))) * num(a2_35645))); }))});
}
// function 129822
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0];  Value e_36188 = c[0]; 
return ({ const Value t68066[] = {sc_36108, get(e_36188, NM(1195), SITE(41917))}; call(G.R__4209, undefined, t68066, uint32_t(2)); });
}
// function 130444
Value w4275(const Call& c) { (void)c;   const double H7_37067 = num(c.fn->held_()[0]); const Value sc_37055 = c.fn->held_()[1]; Box* X_37071 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __37083 = c[0]; Value j_37084 = c[1]; 
return Value((H7_37067 * (0.95 + (0.1 * num(f4274(j_37084, sc_37055, X_37071))))));
}
// function 130488
Value w4286(const Call& c) { (void)c;   const Value X_37146 = c.fn->held_()[0]; const Value r4_37147 = c.fn->held_()[1];  Value q2_37150 = c[0]; 
return Value((less(X_37146, Value((num(get(q2_37150, NM(103), SITE(42970))) - num(r4_37147))), 1) && less(X_37146, add(get(q2_37150, NM(101), SITE(42971)), r4_37147), 0)));
}
// function 131397
Value w4360(const Call& c) { (void)c;   const Value lo_37660 = c.fn->held_()[0];  Value p2_37688 = c[0]; 
return Value((f4352(p2_37688) - 1.3));
}
// function 137382
Value w4590(const Call& c) { (void)c;     Value s2_39571 = c[0]; Value i_39572 = c[1]; 
return i_39572;
}
// function 137600
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39627 = c.fn->held_()[0];  Value q2_39639 = c[0]; 
return Value(less(({ const Value t73815[] = {Value((num(get(q2_39639, NM(140), SITE(45574))) - num(h4_39627)))}; call(G.abs10_4496, undefined, t73815, uint32_t(1)); }), Value(0.5), 0));
}
// function 137659
Value w4630(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_39696 = c.fn->held_()[0]; const Value ys_39713 = c.fn->held_()[1];  Value y_39727 = c[0]; Value i_39728 = c[1]; 
return listed({y_39727, ({ const Value t74060 = ({ const Value t74059[] = {get(r5_39696, NM(124), SITE(45791)), (equal(i_39728, Value(0.0)) ? add(get(r5_39696, NM(368), SITE(45792)), Value(0.02)) : (equal(i_39728, Value((num(lengthOf(ys_39713, SITE(45794))) - 1.0))) ? Value((num(get(r5_39696, NM(369), SITE(45793))) - 0.02)) : y_39727))}; call(G.span5_4498, undefined, t74059, uint32_t(2)); }); truthy(t74060) ? t74060 : listed({get(r5_39696, NM(321), SITE(45795)), get(r5_39696, NM(322), SITE(45796))}); })});
}
// above2 137800
Value f4663(Value q2_39918, Value h4_39919, double up6_39920) { Globals& G = *now_; 
Value out10_39921 = Value(array());
{ double i_39922 = 0.0; double j_39923 = (num(lengthOf(q2_39918, SITE(45889))) - 1.0);
for (; ({ double t74212 = i_39922; less(Value(t74212), lengthOf(q2_39918, SITE(45890)), 0); }); (void)(j_39923 = ({ const double t74210 = i_39922; i_39922 = (t74210 + 1.0); t74210; }))) {
{
double e2_39924 = ((num(element(element(q2_39918, j_39923), 1.0)) - num(h4_39919)) * up6_39920); double g_39925 = ((num(element(element(q2_39918, i_39922), 1.0)) - num(h4_39919)) * up6_39920);
if (!((e2_39924 >= 0.0) == (g_39925 >= 0.0))) {
{
double t_39926 = (e2_39924 / (e2_39924 - g_39925));
(void)({ const Value t74213 = out10_39921; ({ const Value t74214[] = {listed({element(element(q2_39918, i_39922), 0.0), h4_39919, ({ const Value t74215[] = {element(element(q2_39918, j_39923), 2.0), element(element(q2_39918, i_39922), 2.0), Value(t_39926)}; call(G.mix3_265, undefined, t74215, uint32_t(3)); })})}; invoke(t74213, NM(2), SITE(45891), t74214, uint32_t(1)); }); });
}
}
if ((g_39925 >= 0.0)) {
(void)({ const Value t74216 = out10_39921; ({ const Value t74217[] = {element(q2_39918, i_39922)}; invoke(t74216, NM(2), SITE(45892), t74217, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_39921, SITE(45893)), Value(2.0), 1) ? out10_39921 : null);
}
// clusters 138205
Value f4722(Value f3_40248) { 
Value g_40249 = ({ const Value t74695 = get(f3_40248, NM(117), SITE(46277)); ({ const Value t74696[] = {Value(function(w4723, "", 1, {}, 2))}; invoke(t74695, NM(70), SITE(46278), t74696, uint32_t(1)); }); });
(void)({ const Value t74697 = g_40249; ({ const Value t74698[] = {Value(function(w4724, "", 2, {}, 2))}; invoke(t74697, NM(21), SITE(46279), t74698, uint32_t(1)); }); });
{ double r4_40254 = 0.0;
for (; (r4_40254 < 4.0); (r4_40254 = (r4_40254 + 1.0))) {
for (Walk t74700(g_40249); t74700.next();) { Value s2_40255 = t74700.now();
for (Walk t74701(g_40249); t74701.next();) { Value q2_40256 = t74701.now();
if (((({ Value t74702 = get(s2_40255, NM(1310), SITE(46280)); !equal(t74702, get(q2_40256, NM(1310), SITE(46281))); }) && (({ double t74705 = ({ Value t74703 = get(s2_40255, NM(322), SITE(46282)); Jmin(num(t74703), num(get(q2_40256, NM(322), SITE(46283)))); }); (t74705 - ({ Value t74704 = get(s2_40255, NM(321), SITE(46284)); Jmax(num(t74704), num(get(q2_40256, NM(321), SITE(46285)))); })); }) > (-0.6))) && (({ double t74710 = ({ Value t74708 = ({ Value t74706 = get(s2_40255, NM(129), SITE(46286)); add(t74706, get(s2_40255, NM(1074), SITE(46287))); }); Jmin(num(t74708), num(({ Value t74707 = get(q2_40256, NM(129), SITE(46288)); add(t74707, get(q2_40256, NM(1074), SITE(46289))); }))); }); (t74710 - ({ Value t74709 = get(s2_40255, NM(129), SITE(46290)); Jmax(num(t74709), num(get(q2_40256, NM(129), SITE(46291)))); })); }) > (-0.9)))) {
{
double n3_40257 = ({ Value t74711 = get(s2_40255, NM(1310), SITE(46292)); Jmin(num(t74711), num(get(q2_40256, NM(1310), SITE(46293)))); });
(void)({ const double t74713 = ({ const double t74712 = n3_40257; set(q2_40256, NM(1310), Value(t74712), SITE(46294)); t74712; }); set(s2_40255, NM(1310), Value(t74713), SITE(46295)); t74713; });
}
}
}
}
} }

for (Walk t74714(get(f3_40248, NM(117), SITE(46296))); t74714.next();) { Value s2_40260 = t74714.now();
(void)({ const Value t74715 = f4725(s2_40260); set(s2_40260, NM(1310), t74715, SITE(46297)); t74715; });
}
return undefined;
}
// function 144010
Value w5042(const Call& c) { (void)c;   const Value p_42316 = c.fn->held_()[0];  Value v_42323 = c[0]; Value e_42324 = c[1]; 
return Value((num(element(p_42316, e_42324)) - num(v_42323)));
}
// function 144433
Value w5114(const Call& c) { (void)c;   const Value O2_42697 = c.fn->held_()[0]; const Value len3_42456 = c.fn->held_()[1];  Value __42740 = c[0]; Value i_42741 = c[1]; 
return element(({ const Value t79266 = O2_42697; ({ const Value t79267[] = {Value((num(len3_42456) * (0.36 + (num(i_42741) * 0.012))))}; invoke(t79266, NM(81), SITE(49223), t79267, uint32_t(1)); }); }), 1.0);
}
// function 144493
Value w5128(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42441 = c.fn->held_()[0]; const Value len3_42456 = c.fn->held_()[1];  Value a2_42795 = c[0]; 
return Value(less(({ const Value t79359[] = {get(E2_42441, NM(142), SITE(49262)), Value((num(get(a2_42795, NM(7), SITE(49263))) / num(len3_42456)))}; call(G.line6_4752, undefined, t79359, uint32_t(2)); }), Value(0.8), 0));
}
// P15 144881
Value f5215(double t_43291, double f3_43292, Value zz_43293, double X_43282, double N8_43281, Value r4_43276, Value y_43275, Value ry_43277) { 
return listed({Value((X_43282 + ((std::cos((((t_43291 / N8_43281) * 2.0) * M_PI)) * num(r4_43276)) * f3_43292))), add(y_43275, Value(((std::sin((((t_43291 / N8_43281) * 2.0) * M_PI)) * num(ry_43277)) * f3_43292))), zz_43293});
}
// add_ 144936
Value f5230(Value wear5_43388, Value x03_43389, Value at__43374, Value V32_43375, Value N36_43376, Value put7_42498, Value names6_43370, Value c2_42463, double S44_42450, double TT_42452, Value V5_42497, Value len3_42456) { 
return Value(function(w5231, "", 7, {wear5_43388, at__43374, V32_43375, x03_43389, N36_43376, put7_42498, names6_43370, c2_42463, Value(S44_42450), Value(TT_42452), V5_42497, len3_42456}, 2));
}
// top3 144974
double f5249(Value m4_43461, Value len3_42456, Value Ol_42464) { 
return (num(f5092(Value((num(len3_42456) - num(m4_43461))), Ol_42464, len3_42456)) / 100.0);
}
// function 148182
Value w5315(const Call& c) { (void)c;     Value a2_43944 = c[0]; Value b2_43945 = c[1]; 
return Value(({ Value t80705 = get(b2_43945, NM(550), SITE(50090)); (num(t80705) - num(get(a2_43944, NM(550), SITE(50091)))); }));
}
// up6 148294
Value f5322(double d_43970, double h4_43971, Value Y_43960, double F6_43961) { 
return add(({ const Value t80741[] = {Value(d_43970)}; call(Y_43960, undefined, t80741, uint32_t(1)); }), Value(((h4_43971 * F6_43961) / d_43970)));
}
// luck 170925
Value f5560(Value n3_45610, Box* die2_45478, Value s2_45604, Value now4_45605) { 
return ({ const Value t83975[] = {({ const Value t83976 = get(s2_45604, NM(492), SITE(52677)); truthy(t83976) ? t83976 : Value(1.0); }), now4_45605, n3_45610}; call(die2_45478->v, undefined, t83975, uint32_t(3)); });
}
// function 171032
Value w5655(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_45861 = c[0]; 
return ({ const Value t84660[] = {get(({ Value t84661 = G.KITS_130; element(t84661, get(e2_45861, NM(152), SITE(53333))); }), NM(466), SITE(53334))}; call(cap5_45490->v, undefined, t84660, uint32_t(1)); });
}
// function 172407
Value w5741(const Call& c) { (void)c;   const Value may_46046 = c.fn->held_()[0]; const Value s2_46176 = c.fn->held_()[1]; const Value D11_46020 = c.fn->held_()[2]; const Value stamp3_46023 = c.fn->held_()[3]; const Value ready7_46033 = c.fn->held_()[4];  Value c3_46186 = c[0]; 
return Value(!truthy(f5709(s2_46176, c3_46186, D11_46020, stamp3_46023, ready7_46033)));
}
// prize 172719
Value f5764(Value s2_46248, Value v_46249, Value what_46250, Value bonus_46251) { Globals& G = *now_; if (missing(what_46250)) what_46250 = TX(3351); if (missing(bonus_46251)) bonus_46251 = Value(true); 
(void)(v_46249 = Value(Jround(({ double t85536 = ({ Value t85531 = v_46249; (num(t85531) * num((truthy(bonus_46251) ? ({ Value t85530 = G.LEVELPAY_5757; element(t85530, get(s2_46248, NM(702), SITE(54205))); }) : Value(1.0)))); }); (t85536 * (truthy(({ const bool t85535 = equal(what_46250, TX(3351)); !t85535 ? Value(t85535) : ({ Value t85533; t85533 = ({ const Value t85534 = get(s2_46248, NM(2240), SITE(54206)); if (t85534.none()) goto L85532; get(t85534, NM(2137), SITE(54207)); }); L85532: t85533; }); })) ? G.CLUTCHPAY_5760 : 1.0)); }))));
if (truthy(({ const Value t85540 = ({ Value t85538; t85538 = ({ const Value t85539 = get(s2_46248, NM(2240), SITE(54208)); if (t85539.none()) goto L85537; get(t85539, NM(87), SITE(54209)); }); L85537: t85538; }); !truthy(t85540) ? t85540 : Value(equal(what_46250, TX(3351))); }))) {
(void)(v_46249 = Value(Jround(({ Value t85541 = v_46249; (num(t85541) * num(get(get(s2_46248, NM(2240), SITE(54210)), NM(87), SITE(54211)))); }))));
}
(void)f5763(s2_46248, v_46249, what_46250);
if (truthy(({ const Value t85545 = ({ const Value t85542 = get(s2_46248, NM(2175), SITE(54212)); !truthy(t85542) ? t85542 : Value(less(v_46249, Value(0.0), 1)); }); !truthy(t85545) ? t85545 : ({ const Value t85543 = listed({TX(3351), TX(3352)}); ({ const Value t85544[] = {what_46250}; invoke(t85543, NM(443), SITE(54213), t85544, uint32_t(1)); }); }); }))) {
{
double q2_46252 = ({ Value t85546 = get(get(s2_46248, NM(2175), SITE(54214)), NM(12), SITE(54215)); Jmin(num(t85546), Jround((num(v_46249) * 0.3))); });
(void)({ const Value t85547 = get(s2_46248, NM(2175), SITE(54216)); const Value t85549 = get(t85547, NM(12), SITE(54217)); const double t85550 = (num(t85549) - q2_46252); set(t85547, NM(12), Value(t85550), SITE(54218)); t85550; });
(void)f5763(s2_46248, Value((-q2_46252)), TX(3353));
if (less(get(get(s2_46248, NM(2175), SITE(54219)), NM(12), SITE(54220)), Value(0.0), 2)) {
{
(void)({ const Value t85551 = null; set(s2_46248, NM(2175), t85551, SITE(54221)); t85551; });
(void)({ const Value t85552[] = {s2_46248, TX(3354)}; call(G.note_5784, undefined, t85552, uint32_t(2)); });
}
}
}
}
return v_46249;
}
Value w5764(const Call& c) { (void)c;  return Value(f5764(c[0], c[1], c[2], c[3])); }
// function 173258
Value w5825(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46466 = c.fn->held_()[0];  Value k_46474 = c[0]; 
return Value(({ Value t86349 = get(element(G.CARS6_5718, k_46474), NM(2163), SITE(54880)); less(t86349, Value((num(t_46466) - 1.0)), 3); }));
}
// function 175067
Value w5919(const Call& c) { (void)c;   const Value car3_46838 = c.fn->held_()[0];  Value x_46850 = c[0]; 
return Value(!equal(x_46850, car3_46838));
}
// function 175138
Value w5927(const Call& c) { (void)c;     Value l_46866 = c[0]; 
return Value(equal(get(l_46866, NM(1221), SITE(56569)), TX(3355)));
}
// function 175274
Value w5946(const Call& c) { (void)c;     Value x_46933 = c[0]; Value y_46934 = c[1]; 
return Value(({ double t88285 = f5767(y_46934); (t88285 - f5767(x_46933)); }));
}
// function 176537
Value w6039(const Call& c) { (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47259 = c[0]; 
(void)({ const Value t89185 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89186[] = {Value(function(w6040, "", 2, {p2_47259, s2_47212}, 2))}; invoke(t89185, NM(21), SITE(57558), t89186, uint32_t(1)); }); });
return undefined;
}
// function 176548
Value w6042(const Call& c) { (void)c;     Value p2_47267 = c[0]; 
(void)({ const Value t89200 = p2_47267; ({ const Value t89201[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4144)}; invoke(t89200, NM(61), SITE(57568), t89201, uint32_t(5)); }); });
for (Walk t89202(listed({Value(0.12), Value(1.1)})); t89202.next();) { Value a2_47268 = t89202.now();
(void)({ const Value t89203 = p2_47267; ({ const Value t89204[] = {listed({listed({a2_47268, Value(0.0)}), listed({a2_47268, Value((-0.16))}), listed({add(a2_47268, Value(0.001)), Value(0.0)})}), TX(1840), Value(0.02)}; invoke(t89203, NM(117), SITE(57569), t89204, uint32_t(3)); }); });
}
return undefined;
}
// function 178944
Value w6259(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p3_48010 = c[0]; 
return ({ const Value t91103[] = {p3_48010, Value(0.16), ({ const Value t91104[] = {TX(4353)}; call(dim15_47899, undefined, t91104, uint32_t(1)); })}; call(G.spanner_2439, undefined, t91103, uint32_t(3)); });
}
// function 179690
Value w6318(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48164 = c[0]; 
return ({ const Value t91647[] = {p2_48164, Value(object())}; call(G.compressor_2434, undefined, t91647, uint32_t(2)); });
}
// function 179698
Value w6321(const Call& c) { (void)c;     Value p2_48167 = c[0]; 
(void)({ const Value t91660 = p2_48167; ({ const Value t91661[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4593), Value(1.0), Value(0.004)}; invoke(t91660, NM(61), SITE(58920), t91661, uint32_t(7)); }); });
(void)({ const Value t91662 = p2_48167; ({ const Value t91663[] = {TX(4617), Value(0.15), Value(0.125), Value(0.05), TX(4134)}; invoke(t91662, NM(174), SITE(58921), t91663, uint32_t(5)); }); });
(void)({ const Value t91664 = p2_48167; ({ const Value t91665[] = {TX(4618), Value(0.15), Value(0.07), Value(0.04), TX(4134)}; invoke(t91664, NM(174), SITE(58922), t91665, uint32_t(5)); }); });
(void)({ const Value t91666 = p2_48167; ({ const Value t91667[] = {TX(4619), Value(0.15), Value(0.02), Value(0.046), TX(4218)}; invoke(t91666, NM(174), SITE(58923), t91667, uint32_t(5)); }); });
return undefined;
}
// X 180139
double f6337(double q2_48219, double a2_48216) { 
return ((a2_48216 + 0.1) + (q2_48219 * 0.135));
}
// function 180828
Value w6393(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48373 = c.fn->held_()[0];  Value p2_48380 = c[0]; 
(void)({ const Value t92262 = p2_48380; ({ const Value t92263[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4700), G.INK14_6192, Value(0.004)}; invoke(t92262, NM(61), SITE(59250), t92263, uint32_t(7)); }); });
(void)({ const Value t92264 = l_48373; ({ const Value t92265[] = {Value(function(w6394, "", 2, {p2_48380}, 2))}; invoke(t92264, NM(21), SITE(59251), t92265, uint32_t(1)); }); });
(void)({ const Value t92266 = p2_48380; ({ const Value t92267[] = {Value(0.095), Value(0.05), Value(0.02), TX(4449), G.INK14_6192, Value(0.004)}; invoke(t92266, NM(171), SITE(59252), t92267, uint32_t(6)); }); });
return undefined;
}
// function 180830
Value w6394(const Call& c) { (void)c;   const Value p2_48380 = c.fn->held_()[0];  Value s2_48381 = c[0]; Value n3_48382 = c[1]; 
return ({ const Value t92268 = p2_48380; ({ const Value t92269[] = {s2_48381, Value(0.0), Value((0.2 - (num(n3_48382) * 0.045))), Value(0.036), TX(4701)}; invoke(t92268, NM(174), SITE(59253), t92269, uint32_t(5)); }); });
}
// x 180988
double f6430(Value t_48508) { Globals& G = *now_; 
return ((-9.0) * ({ double t92419 = (1.0 - (num(({ const Value t92417[] = {Value(Jmin(1.0, (num(t_48508) / 4.0)))}; call(G.ease21_6190, undefined, t92417, uint32_t(1)); })) * 0.2)); (t92419 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92418[] = {Value((num(t_48508) / 4.0))}; call(G.clamp49_6189, undefined, t92418, uint32_t(1)); }))), 2.0)))); }));
}
// painter 181268
Value f6520(Value who3_48775, Value q2_48776, Value t_48777, double v_48778, Value more8_48779) { Globals& G = *now_; 
Value m3_48780 = ({ Obj* t92932 = object(9); t92932->put(NM(425), who3_48775); t92932->put(NM(7), Value(((({ Value t92933 = get(q2_48776, NM(7), SITE(59729)); (num(t92933) - G.GAP5_6241); }) - 0.115) - 0.42))); t92932->put(NM(370), Value(1.0)); t92932->put(NM(361), TX(1213)); t92932->put(NM(174), t_48777); t92932->put(NM(84), TX(4766)); t92932->put(NM(496), Value((num(get(q2_48776, NM(7), SITE(59730))) / 0.42))); t92932->put(NM(877), Value((truthy(get(q2_48776, NM(145), SITE(59731))) ? 0.0 : 0.58))); copyInto(t92932, more8_48779); Value{t92932}; });
(void)({ const Value t92934 = made(SHAPE(1097), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_48776, NM(145), SITE(59732))) ? 0.06 : 1.15)), Value((truthy(get(q2_48776, NM(145), SITE(59733))) ? 0.0 : (-0.35)))}); set(m3_48780, NM(876), t92934, SITE(59734)); t92934; });
double h4_48781 = ((truthy(get(q2_48776, NM(145), SITE(59735))) ? 0.9 : 0.58) - 0.01); double a2_48782 = ((num(get(get(m3_48780, NM(876), SITE(59736)), NM(245), SITE(59737))) * 0.6) + 0.04); Value k_48783 = ({ const Value t92938 = ({ Value t92936; t92936 = ({ const Value t92937 = more8_48779; if (t92937.none()) goto L92935; get(t92937, NM(152), SITE(59738)); }); L92935: t92936; }); truthy(t92938) ? t92938 : Value(1.0); }); double sx_48784 = (std::sin(a2_48782) * 0.52); double sy_48785 = (h4_48781 + (std::cos(a2_48782) * 0.52));
(void)({ Value t92942 = get(m3_48780, NM(876), SITE(59742)); ({ const Value t92941 = listed({Value(((({ double t92940 = (({ Value t92939 = get(q2_48776, NM(7), SITE(59739)); (num(t92939) - G.GAP5_6241); }) - 0.115); (t92940 - num(get(m3_48780, NM(7), SITE(59740)))); }) / num(k_48783)) - sx_48784)), Value((((num(get(q2_48776, NM(8), SITE(59741))) - 0.03) / num(k_48783)) - sy_48785))}); set(t92942, NM(329), t92941, SITE(59743)); t92941; }); });
return m3_48780;
}
// pads 181496
Value f6552(Value c2_48953) { Globals& G = *now_; 
Value w_48954 = get(get(c2_48953, NM(703), SITE(59923)), NM(149), SITE(59924)); Value cx_48955 = ({ Value t93239 = get(w_48954, NM(7), SITE(59925)); add(t93239, Value((equal(get(get(c2_48953, NM(703), SITE(59926)), NM(83), SITE(59927)), TX(772)) ? 0.1 : (-0.06)))); }); Value cy_48956 = add(get(w_48954, NM(61), SITE(59928)), Value(0.1)); Value mx_48957 = add(({ Value t93240 = get(w_48954, NM(7), SITE(59929)); add(t93240, get(w_48954, NM(61), SITE(59930))); }), Value(0.26));
return made(SHAPE(1003), {TX(4394), listed({Value((num(get(w_48954, NM(7), SITE(59931))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_48953, NM(425), SITE(59932)), TX(4394)})}), ({ Arr* t93241 = array(3); spread(t93241, ({ const Value t93242[] = {({ const Value t93243[] = {Value(0.02), Value(0.7)}; call(G.backs2_6029, undefined, t93243, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93242, uint32_t(2)); })); t93241->push(listed({Value(1.72), TX(4805)})); spread(t93241, ({ const Value t93244[] = {({ const Value t93245[] = {Value(3.12), Value(3.9)}; call(G.backs2_6029, undefined, t93245, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93244, uint32_t(2)); })); Value{t93241}; }), Value(function(w6553, "at", 1, {cx_48955, cy_48956, c2_48953, mx_48957}, 0))});
}
// hoisting 181591
Value f6579(Value c2_49039, Value G22_49040, Value y_49041, double dx_49042, double pump_49043) { Globals& G = *now_; 
const Value t93406 = ({ const Value t93405[] = {G22_49040}; call(G.arch3_6260, undefined, t93405, uint32_t(1)); }); needObject(t93406); Value d_49044 = get(t93406, NM(550), SITE(60002)); Value post2_49045 = get(t93406, NM(1097), SITE(60003)); Value out10_49046 = get(t93406, NM(143), SITE(60004)); Value hook_49047 = add(add(y_49041, get(G22_49040, NM(542), SITE(60005))), Value(0.2)); double arm3_49048 = std::asin(num(({ const Value t93407[] = {Value(((num(add(hook_49047, Value(0.1))) - 1.42) / Jmax(num(out10_49046), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp51_6248, undefined, t93407, uint32_t(3)); }))); double L5_49049 = ((num(out10_49046) / std::cos(arm3_49048)) - 0.2); Value X_49050 = add(post2_49045, Value((num(d_49044) * dx_49042)));
return made(SHAPE(1130), {X_49050, d_49044, Value(function(w6580, "draw", 2, {X_49050, Value(arm3_49048), Value(L5_49049), Value(pump_49043), y_49041, G22_49040, d_49044, out10_49046}, 2)), Value((num(X_49050) - (num(d_49044) * num(out10_49046))))});
}
// function 184390
Value w6707(const Call& c) { (void)c;     Value q2_49587 = c[0]; 
return get(q2_49587, NM(174), SITE(60697));
}
// kw 191552
Value f6791(Value c2_49950) { 
return ({ const Value t95127 = ({ const Value t95126 = get(c2_49950, NM(2002), SITE(61241)); truthy(t95126) ? t95126 : ({ Value t95124; t95124 = ({ const Value t95125 = get(c2_49950, NM(1266), SITE(61242)); if (t95125.none()) goto L95123; get(t95125, NM(2002), SITE(61243)); }); L95123: t95124; }); }); truthy(t95127) ? t95127 : Value(0.0); });
}
// tempOf 193469
Value f6813(Value i_50009) { Globals& G = *now_; 
if (truthy(get(G.S43_6761, NM(680), SITE(61408)))) {
return ({ const Value t95283 = get(get(G.S43_6761, NM(680), SITE(61409)), NM(2529), SITE(61410)); !t95283.none() ? t95283 : Value(18.0); });
}
Value w_50010 = element(get(G.S43_6761, NM(2530), SITE(61411)), i_50009);
return Value((truthy(w_50010) ? (18.0 + ({ double t95286 = (num(element(w_50010, 0.0)) - 18.0); (t95286 * std::exp(((-({ Value t95285 = ({ const Value t95284 = global(NM(768), SITE(61412)); invoke(t95284, NM(219), SITE(61413), nullptr, uint32_t(0)); }); (num(t95285) - num(element(w_50010, 1.0))); })) / 900000.0))); })) : 18.0));
}
// angle 197647
Value w6913(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6983, NM(2640), SITE(63951));
}
// function 952
Value w7065(const Call& c) { (void)c;   const Value car3_50796 = c.fn->held_()[0];  Value k_50801 = c[0]; 
return ((equal(k_50801, TX(5413)) && less(({ Value t98714; t98714 = ({ const Value t98715 = get(car3_50796, NM(2346), SITE(65008)); if (t98715.none()) goto L98713; get(t98715, NM(2289), SITE(65009)); }); L98713: t98714; }), Value(0.0), 1)) ? TX(1259) : (truthy(({ const bool t98712 = equal(k_50801, TX(199)); !t98712 ? Value(t98712) : get(car3_50796, NM(1565), SITE(65007)); })) ? TX(5387) : k_50801));
}
// function 971
Value w7070(const Call& c) { (void)c;     Value a2_50814 = c[0]; Value b_50815 = c[1]; 
return Value(({ bool t98727 = equal(element(b_50815, 0.0), TX(1259)); (double(t98727) - double(equal(element(a2_50814, 0.0), TX(1259)))); }));
}
// q_ 996
Value f7078(Value k_50859, Value Q6_50843) { 
return ({ const Value t98869 = Q6_50843; ({ const Value t98870[] = {Value(function(w7079, "", 1, {k_50859}, 2))}; invoke(t98869, NM(208), SITE(65220), t98870, uint32_t(1)); }); });
}
// function 1147
Value w7100(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double ch2_50920 = num(c.fn->held_()[0]); const double foot8_50924 = num(c.fn->held_()[1]); const Value t_50912 = c.fn->held_()[2]; const Value cw_50919 = c.fn->held_()[3]; const Value x_50913 = c.fn->held_()[4]; const Value row9_50918 = c.fn->held_()[5]; const Value h4_50916 = c.fn->held_()[6]; const double L5_50917 = num(c.fn->held_()[7]); const Value w_50915 = c.fn->held_()[8]; const double y02_50921 = num(c.fn->held_()[9]);  const Value t98990 = listOf(c[0]); Value k_50951 = element(t98990, 0.0); Value unit5_50952 = element(t98990, 2.0); Value dec_50953 = element(t98990, 3.0); Value top3_50954 = element(t98990, 4.0); Value warn_50955 = element(t98990, 5.0); Value alarm_50956 = element(t98990, 6.0); Value t98991 = element(t98990, 7.0); if (t98991.undef()) t98991 = Value(0.0); Value low9_50957 = t98991; Value t98992 = element(t98990, 8.0); if (t98992.undef()) t98992 = Value(1.0); Value mul3_50958 = t98992; Value t98993 = element(t98990, 9.0); if (t98993.undef()) t98993 = Value(0.0); Value plus2_50959 = t98993; Value i_50960 = c[1]; 
const Value t98994 = listOf(f7093(i_50960, row9_50918, cw_50919, h4_50916, ch2_50920, L5_50917, w_50915, y02_50921)); Value px3_50961 = element(t98994, 0.0); Value py2_50962 = element(t98994, 1.0); double y_50963 = (num(add(py2_50962, Value(ch2_50920))) - foot8_50924); Value v_50964 = add(Value((num(({ const Value t98995 = element(t_50912, k_50951); !t98995.none() ? t98995 : Value(0.0); })) * num(mul3_50958))), plus2_50959); double p_50966 = f7101(v_50964, low9_50957, top3_50954, cw_50919); double z_50967 = f7101((less(low9_50957, Value(0.0), 0) ? Value(0.0) : low9_50957), low9_50957, top3_50954, cw_50919); Value c2_50968 = ({ const Value t98996[] = {k_50951, v_50964, warn_50955, alarm_50956}; call(G.worry_119, undefined, t98996, uint32_t(4)); });
(void)({ const Value t99000 = (truthy(({ const Value t98998 = G.RUN_91; ({ const Value t98999[] = {k_50951}; invoke(t98998, NM(443), SITE(65321), t98999, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t98997[] = {c2_50968}; call(G.still_115, undefined, t98997, uint32_t(1)); })); set(x_50913, NM(30), t99000, SITE(65322)); t99000; });
(void)({ const Value t99001 = c2_50968; set(x_50913, NM(27), t99001, SITE(65323)); t99001; });
(void)({ const Value t99002 = x_50913; ({ const Value t99003[] = {add(px3_50961, Value(Jmin(p_50966, z_50967))), Value(y_50963), Value(std::fabs((p_50966 - z_50967))), Value(2.0)}; invoke(t99002, NM(46), SITE(65324), t99003, uint32_t(4)); }); });
(void)({ const Value t99004 = get(G.C_30, NM(39), SITE(65325)); set(x_50913, NM(27), t99004, SITE(65326)); t99004; });
(void)({ const Value t99005 = x_50913; ({ const Value t99006[] = {Value((num(add(px3_50961, Value(p_50966))) - 1.0)), Value((y_50963 - 2.0)), Value(2.0), Value(6.0)}; invoke(t99005, NM(46), SITE(65327), t99006, uint32_t(4)); }); });
(void)({ Value t99011 = ({ const Value t99007[] = {({ const Value t99008 = get(self, NM(989), SITE(65328)); ({ const Value t99009[] = {k_50951, v_50964, Value((num(top3_50954) - num(low9_50957))), dec_50953}; invoke(t99008, NM(81), SITE(65329), t99009, uint32_t(4)); }); }), dec_50953}; call(G.fix_32, undefined, t99007, uint32_t(2)); }); Value t99012 = add(px3_50961, Value(1.2)); Value t99013 = ({ const Value t99010[] = {element(get(self, NM(2701), SITE(65330)), i_50960), Value(600.0)}; call(G.F_31, undefined, t99010, uint32_t(2)); }); f4(x_50913, t99011, t99012, Value((y_50963 - 5.0)), t99013, (equal(c2_50968, get(G.C_30, NM(211), SITE(65332))) ? get(G.C_30, NM(39), SITE(65331)) : c2_50968), TX(13)); });
return undefined;
}
// vmax 1509
Value f7149(Value D11_51243, Value TOP17_51221, Value bodyOf3_51211) { 
Value own9_51244 = ({ const Value t99556 = element(TOP17_51221, ({ const Value t99555[] = {get(get(D11_51243, NM(1137), SITE(65808)), NM(495), SITE(65809))}; call(bodyOf3_51211, undefined, t99555, uint32_t(1)); })); truthy(t99556) ? t99556 : Value(0.0); }); Value v_51245 = ({ const Value t99557 = get(get(D11_51243, NM(1137), SITE(65810)), NM(2525), SITE(65811)); truthy(t99557) ? t99557 : Value(200.0); });
return (truthy(({ const Value t99558 = own9_51244; !truthy(t99558) ? t99558 : Value(less(v_51245, Value((num(own9_51244) * 1.02)), 2)); })) ? own9_51244 : Value((std::ceil(((num(v_51245) * 1.12) / 20.0)) * 20.0)));
}
// topOf2 1514
Value f7152(Value km_51247, Value U2_51210) { 
return (f7151(U2_51210) ? Value((std::ceil((((num(km_51247) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51247);
}
// function 1544
Value w7159(const Call& c) { (void)c;   const Value l2_51288 = c.fn->held_()[0]; const double H7_51271 = num(c.fn->held_()[1]); const Value clk2_51199 = c.fn->held_()[2]; const Value mix40_51200 = c.fn->held_()[3]; const Value a0_51255 = c.fn->held_()[4]; const Value a1_51256 = c.fn->held_()[5]; const double n3_51270 = num(c.fn->held_()[6]); const Value x_51251 = c.fn->held_()[7]; const Value r4_51253 = c.fn->held_()[8]; const Value q2_51261 = c.fn->held_()[9]; const Value y_51252 = c.fn->held_()[10]; const Value st6_51260 = c.fn->held_()[11]; const Value fit5_51265 = c.fn->held_()[12];  Value i_51289 = c[0]; Value k_51290 = c[1]; 
if (!truthy(k_51290)) {
return Value(true);
}
const Value t99605 = listOf(f7156(i_51289, clk2_51199, mix40_51200, a0_51255, a1_51256, n3_51270, x_51251, r4_51253, q2_51261, y_51252)); Value a2_51291 = element(t99605, 0.0); Value b_51292 = element(t99605, 1.0); const Value t99606 = listOf(f7156(element(l2_51288, (num(k_51290) - 1.0)), clk2_51199, mix40_51200, a0_51255, a1_51256, n3_51270, x_51251, r4_51253, q2_51261, y_51252)); Value c2_51293 = element(t99606, 0.0); Value d_51294 = element(t99606, 1.0);
return Value((({ double t99608 = std::fabs((num(a2_51291) - num(c2_51293))); (t99608 > ((({ double t99607 = f7155(Value(toStr(Value((num(i_51289) * 10.0)))), st6_51260, r4_51253, fit5_51265, H7_51271); (t99607 + f7155(Value(toStr(Value((num(element(l2_51288, (num(k_51290) - 1.0))) * 10.0)))), st6_51260, r4_51253, fit5_51265, H7_51271)); }) / 2.0) + (0.22 * H7_51271))); }) || (std::fabs((num(b_51292) - num(d_51294))) > (1.16 * H7_51271))));
}
// cut3 2239
Value f7209(Value X_51620, double y_51621, double w_51622, double h4_51623, double c2_51624) { 
return listed({Value(((num(X_51620) - (w_51622 / 2.0)) + c2_51624)), Value((y_51621 - (h4_51623 / 2.0))), Value((num(add(X_51620, Value((w_51622 / 2.0)))) - c2_51624)), Value((y_51621 - (h4_51623 / 2.0))), add(X_51620, Value((w_51622 / 2.0))), Value(((y_51621 - (h4_51623 / 2.0)) + c2_51624)), add(X_51620, Value((w_51622 / 2.0))), Value(((y_51621 + (h4_51623 / 2.0)) - c2_51624)), Value((num(add(X_51620, Value((w_51622 / 2.0)))) - c2_51624)), Value((y_51621 + (h4_51623 / 2.0))), Value(((num(X_51620) - (w_51622 / 2.0)) + c2_51624)), Value((y_51621 + (h4_51623 / 2.0))), Value((num(X_51620) - (w_51622 / 2.0))), Value(((y_51621 + (h4_51623 / 2.0)) - c2_51624)), Value((num(X_51620) - (w_51622 / 2.0))), Value(((y_51621 - (h4_51623 / 2.0)) + c2_51624))});
}
// tape2 2889
Value f7264(Value s2_52031, Value x_52032, Value y_52033, double w_52034, Value p_52024) { if (missing(w_52034)) w_52034 = 40.0; 
if (((6.0 * num(get(p_52024, NM(152), SITE(67018)))) <= 5.0)) {
{
Value k_52035 = element(made(SHAPE(1329), {TX(5976), TX(5977), TX(650)}), s2_52031);
if (truthy(k_52035)) {
(void)({ const Value t101634 = p_52024; ({ const Value t101635[] = {k_52035, (equal(s2_52031, TX(5975)) ? x_52032 : add(x_52032, Value(10.0))), (equal(s2_52031, TX(5975)) ? add(y_52033, Value(4.0)) : Value((num(y_52033) - 15.4))), Value((8.6 / num(get(p_52024, NM(152), SITE(67019))))), TX(5978)}; invoke(t101634, NM(653), SITE(67020), t101635, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t101636 = p_52024; ({ const Value t101637[] = {Value((num(x_52032) - (w_52034 / 2.0))), Value((num(y_52033) - 4.6)), Value(w_52034), Value(9.2), Value(1.0), TX(5685), TX(5724), Value(0.5)}; invoke(t101636, NM(476), SITE(67021), t101637, uint32_t(8)); }); });
(void)({ const Value t101638 = p_52024; ({ const Value t101639[] = {s2_52031, x_52032, y_52033, Value(6.0), TX(5978), made(SHAPE(1330), {TX(5979), Value(700.0), Value((w_52034 - 5.0)), Value(5.0)})}; invoke(t101638, NM(440), SITE(67022), t101639, uint32_t(6)); }); });
return undefined;
}
// function 3119
Value w7283(const Call& c) { (void)c;   const Value p_52158 = c.fn->held_()[0];  const Value t101972 = listOf(c[0]); Value c2_52171 = element(t101972, 0.0); Value on14_52172 = element(t101972, 1.0); Value i_52173 = c[1]; 
return ({ const Value t101973 = p_52158; ({ const Value t101974[] = {Value(((-21.0) + (num(i_52173) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on14_52172) ? c2_52171 : TX(5790))}; invoke(t101973, NM(476), SITE(67224), t101974, uint32_t(6)); }); });
}
// function 3562
Value w7328(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52476 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_52481 = c.fn->held_()[3]; const Value hub2_52482 = c.fn->held_()[4];  Value f3_52483 = c[0]; Value i_52484 = c[1]; 
const Value t102645 = listOf(element(get(self, NM(1253), SITE(67604)), i_52484)); Value X_52485 = element(t102645, 0.0); Value y_52486 = element(t102645, 1.0); Value d_52487 = element(t102645, 2.0);
(void)({ const Value t102646 = p_52476; ({ const Value t102647[] = {X_52485, y_52486, ({ const Value t102648[] = {Value((num(d_52487) * (90.0 - (96.0 * num(({ const Value t102649[] = {f3_52483, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t102649, uint32_t(3)); }))))))}; call(clk2_51199, undefined, t102648, uint32_t(1)); }), TX(5566), Value(26.0), Value(2.2), N8_52481, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102646, NM(1512), SITE(67605), t102647, uint32_t(9)); }); });
(void)({ const Value t102650 = p_52476; ({ const Value t102651[] = {X_52485, y_52486, Value(7.0), hub2_52482}; invoke(t102650, NM(349), SITE(67606), t102651, uint32_t(4)); }); });
return undefined;
}
// engineOf 3732
Value w7339(const Call& c) { Globals& G = *now_; (void)c;     Value i_52549 = c[0]; 
return (truthy(({ const bool t102884 = less(i_52549, Value((-10.0)), 0); !t102884 ? Value(t102884) : element(G.ROWS_126, i_52549); })) ? element(element(G.ROWS_126, i_52549), 1.0) : i_52549);
}
// constructor 4407
Value w7355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52616 = c[0]; Value k_52617 = c[1]; 
(void)({ const Value t102962 = x_52616; set(self, NM(7), t102962, SITE(67791)); t102962; });
(void)({ const Value t102963 = k_52617; set(self, NM(152), t102963, SITE(67792)); t102963; });
return self;
}
// front 5781
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value p_53391 = c[0]; Value S44_53392 = c[1]; 
Value R6_53393 = get(S44_53392, NM(24), SITE(69112));
(void)({ const double t104990 = 0.9; set(get(p_53391, NM(7), SITE(69113)), NM(30), Value(t104990), SITE(69114)); t104990; });
(void)({ const Value t104991 = p_53391; ({ const Value t104992[] = {S44_53392, Value((num(R6_53393) * 0.54)), Value((num(R6_53393) * 0.86)), Value(81.6), Value(4.4), TX(6408)}; invoke(t104991, NM(1112), SITE(69115), t104992, uint32_t(6)); }); });
(void)({ const Value t104993 = p_53391; ({ const Value t104994[] = {S44_53392, Value((num(R6_53393) * 0.86)), R6_53393, Value(81.6), Value(4.4), TX(6409)}; invoke(t104993, NM(1112), SITE(69116), t104994, uint32_t(6)); }); });
Value a2_53394 = ({ const Value t104995 = p_53391; ({ const Value t104996[] = {S44_53392, R6_53393}; invoke(t104995, NM(1502), SITE(69117), t104996, uint32_t(2)); }); }); double c2_53395 = std::cos(num(a2_53394)); double s2_53396 = std::sin(num(a2_53394));
(void)({ const Value t104997 = p_53391; ({ const Value t104998[] = {TX(6410), Value(4.4), Value((c2_53395 * 64.0)), Value((s2_53396 * 64.0)), Value((c2_53395 * 84.0)), Value((s2_53396 * 84.0))}; invoke(t104997, NM(49), SITE(69118), t104998, uint32_t(6)); }); });
Value b_53397 = ({ const Value t104999[] = {Value((-149.0))}; call(G.clk_137, undefined, t104999, uint32_t(1)); }); double d_53398 = std::cos(num(b_53397)); double e_53399 = std::sin(num(b_53397));
(void)({ const Value t105000 = p_53391; ({ const Value t105001[] = {TX(6411), Value(2.6), Value((d_53398 * 78.0)), Value((e_53399 * 78.0)), Value((d_53398 * 92.0)), Value((e_53399 * 92.0))}; invoke(t105000, NM(49), SITE(69119), t105001, uint32_t(6)); }); });
(void)({ const double t105002 = 1.0; set(get(p_53391, NM(7), SITE(69120)), NM(30), Value(t105002), SITE(69121)); t105002; });
return undefined;
}
// back 6453
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53704 = c[0]; Value S44_53705 = c[1]; Value D11_53706 = c[2]; 
(void)({ const Value t105937 = p_53704; ({ const Value t105938[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6572), TX(6573), Value(1.4)}; invoke(t105937, NM(581), SITE(69720), t105938, uint32_t(5)); }); });
(void)({ const Value t105939 = p_53704; ({ const Value t105940[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6574), TX(6575)}; invoke(t105939, NM(476), SITE(69721), t105940, uint32_t(7)); }); });
(void)({ const Value t105941 = p_53704; ({ const Value t105942[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t105943 = p_53704; ({ const Value t105944[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6576), TX(6577)}; invoke(t105943, NM(335), SITE(69722), t105944, uint32_t(6)); }); }), TX(4364)}; invoke(t105941, NM(581), SITE(69723), t105942, uint32_t(4)); }); });
(void)({ const Value t105945 = get(p_53704, NM(7), SITE(69724)); invoke(t105945, NM(35), SITE(69725), nullptr, uint32_t(0)); });
(void)({ const Value t105946 = get(p_53704, NM(7), SITE(69726)); invoke(t105946, NM(121), SITE(69727), nullptr, uint32_t(0)); });
for (Walk t105947(listed({Value((-1.0)), Value(1.0)})); t105947.next();) { Value m3_53709 = t105947.now();
(void)({ const Value t105948 = p_53704; ({ const Value t105949[] = {TX(6578), Value(1.4), Value((num(m3_53709) * 12.0)), Value((-32.0)), Value((num(m3_53709) * 66.0)), Value(92.0)}; invoke(t105948, NM(49), SITE(69728), t105949, uint32_t(6)); }); });
}
(void)({ const Value t105950 = p_53704; ({ const Value t105951[] = {TX(6579), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t105950, NM(49), SITE(69729), t105951, uint32_t(6)); }); });
(void)({ const Value t105952 = get(p_53704, NM(7), SITE(69730)); invoke(t105952, NM(40), SITE(69731), nullptr, uint32_t(0)); });
(void)({ const Value t105953[] = {Value(26.0), Value(function(w7557, "", 2, {p_53704, S44_53705, self}, 2))}; call(G.rowOf_175, undefined, t105953, uint32_t(2)); });
(void)({ const Value t105954[] = {Value(14.0), Value(function(w7558, "", 2, {p_53704, self}, 2))}; call(G.rowOf_175, undefined, t105954, uint32_t(2)); });
double n3_53707 = ({ Value t105955 = get(S44_53705, NM(130), SITE(69732)); (num(t105955) / num(get(S44_53705, NM(2755), SITE(69733)))); }); double e_53708 = Jmax(num(({ const Value t105956 = p_53704; ({ const Value t105957[] = {S44_53705, Value((108.0 / n3_53707)), Value(9.0), Value(0.75)}; invoke(t105956, NM(597), SITE(69734), t105957, uint32_t(4)); }); })), 1.0);
{ double i_53714 = 0.0;
for (; (i_53714 <= n3_53707); (void)(i_53714 = (i_53714 + e_53708))) {
(void)({ const Value t105959 = p_53704; ({ const Value t105960[] = {Value(({ double t105962 = ({ double t105961 = i_53714; (t105961 * num(get(S44_53705, NM(2755), SITE(69735)))); }); (t105962 / num(get(S44_53705, NM(2735), SITE(69736)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53714 / n3_53707)))) - 13.0)), Value((79.0 - (98.0 * (i_53714 / n3_53707)))), Value(9.0), (({ double t105964 = ({ double t105963 = i_53714; (t105963 * num(get(S44_53705, NM(2755), SITE(69737)))); }); less(Value(t105964), get(S44_53705, NM(24), SITE(69738)), 3); }) ? TX(6580) : TX(6581)), ({ Obj* t105965 = object(2); copyInto(t105965, G.SQUARE_169); t105965->put(NM(265), Value(1.0)); Value{t105965}; })}; invoke(t105959, NM(2732), SITE(69739), t105960, uint32_t(6)); }); });
} }
(void)({ const Value t105966 = p_53704; ({ const Value t105967[] = {({ const Value t105968[] = {D11_53706}; call(G.two_160, undefined, t105968, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6582), made(SHAPE(1299), {Value(32.0)})}; invoke(t105966, NM(440), SITE(69740), t105967, uint32_t(6)); }); });
return undefined;
}
// function 7997
Value w7713(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54467 = c.fn->held_()[0];  Value c2_54468 = c[0]; 
return ({ Obj* t107742 = object(5); copyInto(t107742, ({ Value t107743 = G.KIND_205; element(t107743, get(c2_54468, NM(152), SITE(71335))); })); copyInto(t107742, look7_54467); copyInto(t107742, c2_54468); t107742->put(NM(560), Value((-num(get(c2_54468, NM(8), SITE(71336)))))); t107742->put(NM(442), ({ const Value t107744 = get(c2_54468, NM(442), SITE(71337)); truthy(t107744) ? t107744 : listed({Value(0.0), Value(0.0)}); })); Value{t107742}; });
}
// half6 8006
Value f7719(Value c2_54477) { 
return (truthy(get(c2_54477, NM(4), SITE(71362))) ? Value((num(get(c2_54477, NM(4), SITE(71360))) / 2.0)) : ({ const Value t107768 = get(c2_54477, NM(61), SITE(71361)); truthy(t107768) ? t107768 : Value(0.0); }));
}
// r4 8988
double f7860(double n3_55044, Value seed2_55031) { 
double v_55045 = (std::sin(((num(seed2_55031) * 12.9898) + (n3_55044 * 78.233))) * 43758.5453);
return (v_55045 - std::floor(v_55045));
}
// lanesOf 9544
Value w7887(const Call& c) { (void)c;     Value q2_55160 = c[0]; Value dir_55161 = c[1]; 
return Value(std::floor(num(add((less(dir_55161, Value(0.0), 1) ? get(q2_55160, NM(126), SITE(72915)) : get(q2_55160, NM(302), SITE(72916))), Value(0.02)))));
}
// next 10265
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110295 = Jmod(num(add(get(self, NM(1221), SITE(73580)), Value(1.0))), 5.0); set(self, NM(1221), Value(t110295), SITE(73581)); t110295; });
if (truthy(({ const Value t110296 = get(self, NM(1891), SITE(73582)); !truthy(t110296) ? t110296 : Value(!truthy(get(self, NM(1221), SITE(73583)))); }))) {
(void)({ const double t110297 = 1.0; set(self, NM(1221), Value(t110297), SITE(73584)); t110297; });
}
(void)({ const double t110298 = 0.0; set(self, NM(723), Value(t110298), SITE(73585)); t110298; });
return ({ Value t110299 = G.WIPES_356; element(t110299, get(self, NM(1221), SITE(73586))); });
}
// coats 10330
Value w7947(const Call& c) { (void)c;     Value l_55599 = c[0]; 
return ({ const Value t110371 = l_55599; ({ const Value t110372[] = {Value(function(w7948, "", 1, {}, 2))}; invoke(t110371, NM(16), SITE(73652), t110372, uint32_t(1)); }); });
}
// function 10672
Value w7990(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55792 = c.fn->held_()[0]; const Value brand_55793 = c.fn->held_()[1];  Value P15_55794 = c[0]; Value w_55795 = c[1]; Value h4_55796 = c[2]; 
(void)({ const Value t110671 = P15_55794; ({ const Value t110672[] = {({ const Value t110673[] = {Value((-4.0)), Value((-4.0)), add(w_55795, Value(4.0)), add(h4_55796, Value(4.0))}; call(G.bx_400, undefined, t110673, uint32_t(4)); }), q2_55792}; invoke(t110671, NM(116), SITE(73790), t110672, uint32_t(2)); }); });
(void)({ const Value t110674 = P15_55794; ({ const Value t110675[] = {({ const Value t110676[] = {Value((-4.0)), Value((-4.0)), add(w_55795, Value(4.0)), add(h4_55796, Value(4.0))}; call(G.bx_400, undefined, t110676, uint32_t(4)); }), Value(0.0), h4_55796, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.3), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t110674, NM(127), SITE(73791), t110675, uint32_t(4)); }); });
(void)({ const Value t110677 = P15_55794; ({ const Value t110678[] = {({ const Value t110679[] = {Value(0.0), Value((num(h4_55796) * 0.47)), w_55795, Value((num(h4_55796) * 0.56))}; call(G.bx_400, undefined, t110679, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t110677, NM(116), SITE(73792), t110678, uint32_t(3)); }); });
(void)({ const Value t110680 = P15_55794; ({ const Value t110681[] = {({ const Value t110682[] = {Value(0.6), Value(0.6), Value((num(w_55795) - 0.6)), Value((num(h4_55796) - 0.6))}; call(G.bx_400, undefined, t110682, uint32_t(4)); }), Value(1.2), TX(70), Value(0.5)}; invoke(t110680, NM(117), SITE(73793), t110681, uint32_t(4)); }); });
if (truthy(brand_55793)) {
{
(void)({ const Value t110683 = P15_55794; ({ const Value t110684[] = {({ const Value t110685[] = {Value((num(w_55795) * 0.1)), Value((num(h4_55796) * 0.64)), Value((num(w_55795) * 0.44)), Value((num(h4_55796) * 0.84))}; call(G.bx_400, undefined, t110685, uint32_t(4)); }), brand_55793}; invoke(t110683, NM(116), SITE(73794), t110684, uint32_t(2)); }); });
(void)({ const Value t110686 = P15_55794; ({ const Value t110687[] = {({ const Value t110688[] = {Value((num(w_55795) * 0.56)), Value((num(h4_55796) * 0.14)), Value((num(w_55795) * 0.9)), Value((num(h4_55796) * 0.2))}; call(G.bx_400, undefined, t110688, uint32_t(4)); }), brand_55793, Value(0.8)}; invoke(t110686, NM(116), SITE(73795), t110687, uint32_t(3)); }); });
(void)({ const Value t110689 = P15_55794; ({ const Value t110690[] = {({ const Value t110691[] = {Value((num(w_55795) * 0.56)), Value((num(h4_55796) * 0.26)), Value((num(w_55795) * 0.8)), Value((num(h4_55796) * 0.32))}; call(G.bx_400, undefined, t110691, uint32_t(4)); }), brand_55793, Value(0.8)}; invoke(t110689, NM(116), SITE(73796), t110690, uint32_t(3)); }); });
}
}
for (Walk t110692(listed({Value(0.27), Value(0.73)})); t110692.next();) { Value x_55797 = t110692.now();
(void)({ const Value t110693 = P15_55794; ({ const Value t110694[] = {glue({TX(89), Value((num(w_55795) * num(x_55797))), TX(6903), Value((num(w_55795) * num(x_55797))), TX(1), add(h4_55796, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t110693, NM(117), SITE(73797), t110694, uint32_t(4)); }); });
}
return undefined;
}
// nose 12363
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56340 = c[0]; 
Value roof6_56341 = ({ const Value t112165[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112165, uint32_t(7)); });
(void)({ const Value t112166 = P15_56340; ({ const Value t112167[] = {roof6_56341, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112166, NM(127), SITE(74236), t112167, uint32_t(4)); }); });
(void)({ const Value t112168[] = {P15_56340, ({ const Value t112169[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112169, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112168, uint32_t(5)); });
Value c2_56342 = ({ const Value t112170[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112170, uint32_t(8)); });
(void)({ const Value t112171 = P15_56340; ({ const Value t112172[] = {TX(7003), Value(1.4), TX(70), Value(0.35)}; invoke(t112171, NM(128), SITE(74237), t112172, uint32_t(4)); }); });
(void)({ const Value t112173 = P15_56340; ({ const Value t112174[] = {c2_56342, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112173, NM(127), SITE(74238), t112174, uint32_t(4)); }); });
(void)f115(P15_56340, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112175 = P15_56340; ({ const Value t112176[] = {({ const Value t112177[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112177, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112175, NM(127), SITE(74239), t112176, uint32_t(4)); }); });
(void)({ const Value t112178[] = {P15_56340, TX(7004), TX(7005)}; call(G.line_468, undefined, t112178, uint32_t(3)); });
(void)({ const Value t112179[] = {P15_56340, Value(90.0)}; call(G.vanface_498, undefined, t112179, uint32_t(2)); });
(void)({ const Value t112180[] = {P15_56340, ({ const Value t112181[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112181, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112180, uint32_t(4)); });
(void)({ const Value t112182[] = {P15_56340, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112182, uint32_t(9)); });
(void)({ const Value t112183[] = {P15_56340, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7233, undefined, t112183, uint32_t(7)); });
(void)({ const Value t112184[] = {P15_56340, Value(56.0), TX(121)}; call(G.plate_7234, undefined, t112184, uint32_t(3)); });
return undefined;
}
// back 14110
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56631 = c[0]; 
Value d_56632 = ({ const Value t114004[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t114004, uint32_t(5)); });
(void)({ const Value t114005 = P15_56631; ({ const Value t114006[] = {d_56632, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t114005, NM(116), SITE(74760), t114006, uint32_t(2)); }); });
{ double y_56633 = 90.0;
for (; (y_56633 < 218.0); (void)(y_56633 = (y_56633 + 11.0))) {
{
(void)({ const Value t114008 = P15_56631; ({ const Value t114009[] = {glue({TX(7108), Value(y_56633), TX(7109), Value(y_56633)}), Value(1.0), TX(70), Value(0.3)}; invoke(t114008, NM(117), SITE(74761), t114009, uint32_t(4)); }); });
(void)({ const Value t114010 = P15_56631; ({ const Value t114011[] = {glue({TX(7108), Value((y_56633 - 1.4)), TX(7109), Value((y_56633 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t114010, NM(117), SITE(74762), t114011, uint32_t(4)); }); });
}
} }
(void)({ const Value t114012 = P15_56631; ({ const Value t114013[] = {d_56632, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t114012, NM(127), SITE(74763), t114013, uint32_t(4)); }); });
(void)({ const Value t114014 = P15_56631; ({ const Value t114015[] = {d_56632, Value(1.4), TX(119), Value(0.8)}; invoke(t114014, NM(117), SITE(74764), t114015, uint32_t(4)); }); });
(void)({ const Value t114016 = P15_56631; ({ const Value t114017[] = {({ const Value t114018[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t114018, uint32_t(5)); }), TX(119)}; invoke(t114016, NM(116), SITE(74765), t114017, uint32_t(2)); }); });
(void)f131(P15_56631, 74.0, made(SHAPE(1427), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t114019[] = {P15_56631, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7233, undefined, t114019, uint32_t(6)); });
(void)({ const Value t114020[] = {P15_56631, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t114020, uint32_t(3)); });
(void)({ const Value t114021 = P15_56631; ({ const Value t114022[] = {TX(287), ({ const Value t114023[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t114023, uint32_t(5)); })}; invoke(t114021, NM(133), SITE(74766), t114022, uint32_t(2)); }); });
return undefined;
}
// tinted 23834
Value w8637(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_57992 = c[0]; Value c2_57993 = c[1]; 
(void)({ Value t121583 = G.dye_694; if (t121583.none()) { t121583 = ({ const Value t121584 = global(NM(5), SITE(77514)); ({ const Value t121585[] = {TX(19)}; invoke(t121584, NM(41), SITE(77515), t121585, uint32_t(1)); }); }); G.dye_694 = t121583; } t121583; });
(void)({ Value t121587 = G.dye_694; ({ const Value t121586 = get(pic4_57992, NM(29), SITE(77516)); set(t121587, NM(29), t121586, SITE(77517)); t121586; }); });
(void)({ Value t121589 = G.dye_694; ({ const Value t121588 = get(pic4_57992, NM(42), SITE(77518)); set(t121589, NM(42), t121588, SITE(77519)); t121588; }); });
Value x_57994 = ({ const Value t121590 = G.dye_694; ({ const Value t121591[] = {TX(20)}; invoke(t121590, NM(43), SITE(77520), t121591, uint32_t(1)); }); });
(void)({ const Value t121592 = x_57994; ({ const Value t121593[] = {pic4_57992, Value(0.0), Value(0.0)}; invoke(t121592, NM(47), SITE(77521), t121593, uint32_t(3)); }); });
(void)({ const Value t121594 = TX(8167); set(x_57994, NM(517), t121594, SITE(77522)); t121594; });
(void)({ const Value t121595 = c2_57993; set(x_57994, NM(27), t121595, SITE(77523)); t121595; });
(void)({ const Value t121596 = x_57994; ({ const Value t121597[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77524)), get(G.dye_694, NM(42), SITE(77525))}; invoke(t121596, NM(46), SITE(77526), t121597, uint32_t(4)); }); });
return G.dye_694;
}
// PEAK 23852
Value w8640(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121602 = G.peak_698; if (t121602.none()) { t121602 = ({ const Value t121603[] = {TX(8170)}; call(G.make2_690, undefined, t121603, uint32_t(1)); }); G.peak_698 = t121602; } t121602; });
}
// t 25444
Value f8708(Value m3_58171, Value n3_58172, Value o_58173, Value c2_58174, Value q2_58161, Value p_58160, double l_58165) { 
return (truthy(c2_58174) ? listed({Value(({ Value t121960 = element(q2_58161, 0.0); (num(t121960) - num(element(p_58160, 0.0))); })), Value(({ Value t121961 = element(q2_58161, 1.0); (num(t121961) - num(element(p_58160, 1.0))); }))}) : listed({Value((({ double t121964 = ({ Value t121962 = element(o_58173, 0.0); (num(t121962) - num(element(m3_58171, 0.0))); }); (t121964 / ({ double t121963 = f8707(m3_58171, n3_58172); (t121963 + f8707(n3_58172, o_58173)); })); }) * l_58165)), Value((({ double t121967 = ({ Value t121965 = element(o_58173, 1.0); (num(t121965) - num(element(m3_58171, 1.0))); }); (t121967 / ({ double t121966 = f8707(m3_58171, n3_58172); (t121966 + f8707(n3_58172, o_58173)); })); }) * l_58165))}));
}
// draw 26879
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58464 = c[0]; 
Value c2_58465 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t125005[] = {P15_58464, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t125005, uint32_t(3)); });
(void)({ const Value t125006 = P15_58464; ({ const Value t125007[] = {({ const Value t125008[] = {TX(8768)}; call(G.half_737, undefined, t125008, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t125006, NM(127), SITE(78722), t125007, uint32_t(4)); }); });
(void)({ const Value t125009 = P15_58464; ({ const Value t125010[] = {({ const Value t125011[] = {TX(8769)}; call(G.arch_738, undefined, t125011, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125009, NM(117), SITE(78723), t125010, uint32_t(4)); }); });
(void)({ const Value t125012 = P15_58464; ({ const Value t125013[] = {({ const Value t125014[] = {TX(8770)}; call(G.arch_738, undefined, t125014, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125012, NM(117), SITE(78724), t125013, uint32_t(4)); }); });
for (Walk t125015(listed({Value((-1.0)), Value(1.0)})); t125015.next();) { Value k_58466 = t125015.now();
{
Value d_58467 = ({ const Value t125016[] = {glue({Value((3.0 * num(k_58466))), TX(8771), Value((9.0 * num(k_58466))), TX(8771), Value((15.4 * num(k_58466))), TX(8772), Value((12.6 * num(k_58466))), TX(8773), Value((7.0 * num(k_58466))), TX(8774)})}; call(G.shut_739, undefined, t125016, uint32_t(1)); });
(void)({ const Value t125017 = P15_58464; ({ const Value t125018[] = {d_58467, c2_58465}; invoke(t125017, NM(116), SITE(78725), t125018, uint32_t(2)); }); });
(void)({ const Value t125019 = P15_58464; ({ const Value t125020[] = {d_58467, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t125019, NM(127), SITE(78726), t125020, uint32_t(4)); }); });
(void)({ const Value t125021 = P15_58464; ({ const Value t125022[] = {d_58467, Value(0.3), TX(70), Value(0.5)}; invoke(t125021, NM(117), SITE(78727), t125022, uint32_t(4)); }); });
}
}
(void)({ const Value t125023[] = {P15_58464, Value(19.4), Value(2.3), c2_58465}; call(G.rim_748, undefined, t125023, uint32_t(4)); });
(void)({ const Value t125024 = P15_58464; ({ const Value t125025[] = {({ const Value t125026[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t125026, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125024, NM(117), SITE(78728), t125025, uint32_t(4)); }); });
return undefined;
}
// function 29108
Value w8882(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58985 = c.fn->held_()[0]; const double c2_58987 = num(c.fn->held_()[1]); const double s2_58988 = num(c.fn->held_()[2]);  const Value t128012 = listOf(c[0]); Value r4_58993 = element(t128012, 0.0); Value q2_58994 = element(t128012, 1.0); 
return ({ const Value t128013 = P15_58985; ({ const Value t128014[] = {({ Arr* t128015 = array(2); spread(t128015, ({ const Value t128018 = ({ const Value t128016 = f8881(r4_58993, 0.0, c2_58987, s2_58988); ({ const Value t128017[] = {TX(1)}; invoke(t128016, NM(20), SITE(79869), t128017, uint32_t(1)); }); }); ({ const Value t128019[] = {global(NM(305), SITE(79870))}; invoke(t128018, NM(16), SITE(79871), t128019, uint32_t(1)); }); })); t128015->push(q2_58994); const Value t128015r = call(G.ell_805, undefined, t128015->a, uint32_t(t128015->n)); keep(t128015); t128015r; }), TX(70)}; invoke(t128013, NM(116), SITE(79872), t128014, uint32_t(2)); }); });
}
// pump 31514
Value w8989(const Call& c) { (void)c;     Value t_59606 = c[0]; 
return Value(!!truthy(get(t_59606, NM(2696), SITE(81491))));
}
// X 32527
Value f9030(double y_59915, double f3_59916) { 
Value o_59917 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_59918 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_59919 = (truthy(f3_59916) ? o_59917 : i_59918);
double k_59920 = 0.0;
while ((({ double t133887 = k_59920; (t133887 < (num(lengthOf(t_59919, SITE(82184))) - 2.0)); }) && less(Value(y_59915), element(element(t_59919, (k_59920 + 1.0)), 0.0), 1))) {
(k_59920 = (k_59920 + 1.0));
}
const Value t133888 = listOf(listed({element(t_59919, k_59920), element(t_59919, (k_59920 + 1.0))})); Value a2_59921 = element(t133888, 0.0); Value b_59922 = element(t133888, 1.0);
return ({ Value t133893 = element(a2_59921, 1.0); add(t133893, Value(({ double t133892 = ({ double t133890 = ({ Value t133889 = element(b_59922, 1.0); (num(t133889) - num(element(a2_59921, 1.0))); }); (t133890 * (y_59915 - num(element(a2_59921, 0.0)))); }); (t133892 / ({ Value t133891 = element(b_59922, 0.0); (num(t133891) - num(element(a2_59921, 0.0))); })); }))); });
}
// raise 35076
Value w9128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60574 = c[0]; Value d_60575 = c[1]; Value y02_60576 = c[2]; Value y12_60577 = c[3]; Value t138615 = c[4]; if (t138615.undef()) t138615 = Value(0.1); Value a2_60578 = t138615; 
if (truthy(get(get(P15_60574, NM(171), SITE(83876)), NM(655), SITE(83877)))) {
{
if (equal(({ Value t138617; t138617 = ({ const Value t138618 = G.lane_936; if (t138618.none()) goto L138616; get(t138618, NM(550), SITE(83878)); }); L138616: t138617; }), d_60575)) {
(void)({ const Value t138619[] = {P15_60574, get(G.lane_936, NM(321), SITE(83879)), get(G.lane_936, NM(322), SITE(83880)), get(G.lane_936, NM(368), SITE(83881)), get(G.lane_936, NM(369), SITE(83882)), Value((0.4 + (num(a2_60578) * 14.0))), Value(17.0), made(SHAPE(1473), {get(G.lane_936, NM(1965), SITE(83883))})}; call(G.swell_923, undefined, t138619, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t138620 = P15_60574; ({ const Value t138621[] = {d_60575, y02_60576, y12_60577, (truthy(({ const Value t138622[] = {P15_60574}; call(G.pale_927, undefined, t138622, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(92), Value((num(a2_60578) * 2.4))}), listed({Value(1.0), TX(92), a2_60578})}) : listed({listed({Value(0.0), TX(92), a2_60578}), listed({Value(1.0), TX(92), Value((num(a2_60578) * 0.5))})}))}; invoke(t138620, NM(127), SITE(83884), t138621, uint32_t(4)); }); });
return undefined;
}
// at0 35445
Value f9180(Value l_60864, Value X_60857, Value L5_60856) { 
return ({ const Value t139286 = l_60864; ({ const Value t139287[] = {Value(function(w9181, "", 1, {X_60857, L5_60856}, 2))}; invoke(t139286, NM(16), SITE(83986), t139287, uint32_t(1)); }); });
}
// door 35961
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61274 = c[0]; 
(void)({ const Value t140136 = D11_61274; ({ const Value t140137[] = {({ const Value t140138 = D11_61274; ({ const Value t140139[] = {Value(0.0), Value(60.0)}; invoke(t140138, NM(1266), SITE(84352), t140139, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140136, NM(127), SITE(84353), t140137, uint32_t(2)); }); });
(void)({ const Value t140140 = D11_61274; ({ const Value t140141[] = {TX(11353), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t140140, NM(116), SITE(84354), t140141, uint32_t(2)); }); });
(void)({ const Value t140142 = D11_61274; ({ const Value t140143[] = {TX(11354), Value(0.4), TX(70), Value(0.7)}; invoke(t140142, NM(117), SITE(84355), t140143, uint32_t(4)); }); });
(void)({ const Value t140144 = D11_61274; ({ const Value t140145[] = {({ const Value t140146 = D11_61274; ({ const Value t140147[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t140146, NM(476), SITE(84356), t140147, uint32_t(5)); }); }), TX(70)}; invoke(t140144, NM(116), SITE(84357), t140145, uint32_t(2)); }); });
(void)({ const Value t140148 = D11_61274; ({ const Value t140149[] = {({ const Value t140150 = D11_61274; ({ const Value t140151[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t140150, NM(476), SITE(84358), t140151, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140148, NM(116), SITE(84359), t140149, uint32_t(4)); }); });
Value I2_61275 = TX(11355);
(void)({ const Value t140152 = D11_61274; ({ const Value t140153[] = {I2_61275, Value(0.4), TX(70), Value(0.6)}; invoke(t140152, NM(48), SITE(84360), t140153, uint32_t(4)); }); });
(void)({ const Value t140154 = D11_61274; ({ const Value t140155[] = {I2_61275, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t140154, NM(127), SITE(84361), t140155, uint32_t(2)); }); });
(void)({ const Value t140156 = D11_61274; ({ const Value t140157[] = {TX(11356), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t140156, NM(116), SITE(84362), t140157, uint32_t(4)); }); });
(void)({ const Value t140158 = D11_61274; ({ const Value t140159[] = {TX(11357), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t140158, NM(117), SITE(84363), t140159, uint32_t(5)); }); });
(void)({ const Value t140160 = D11_61274; ({ const Value t140161[] = {TX(11358), Value(0.5), TX(70), Value(0.6)}; invoke(t140160, NM(117), SITE(84364), t140161, uint32_t(4)); }); });
(void)({ const Value t140162[] = {D11_61274, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_952, undefined, t140162, uint32_t(5)); });
return undefined;
}
// function 36573
Value w9302(const Call& c) { (void)c;   const Value u_61386 = c.fn->held_()[0]; const Value v_61387 = c.fn->held_()[1];  const Value t140925 = listOf(c[0]); Value a2_61388 = element(t140925, 0.0); Value b_61389 = element(t140925, 1.0); 
return listed({add(u_61386, a2_61388), add(v_61387, b_61389)});
}
// oldfront 41574
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63087 = c[0]; Value l_63088 = c[1]; Value T6_63089 = c[2]; 
Value p_63090 = element(l_63088, 0.0); Value P15_63091 = f477(K2_63087, made(SHAPE(88), {get(p_63090, NM(7), SITE(87299)), get(p_63090, NM(8), SITE(87300)), get(T6_63089, NM(302), SITE(87301)), ({ const Value t144915[] = {K2_63087, get(T6_63089, NM(493), SITE(87302))}; call(G.matAt_1241, undefined, t144915, uint32_t(2)); }), get(T6_63089, NM(190), SITE(87303)), get(T6_63089, NM(61), SITE(87304))}), undefined); double G22_63092 = 58.0;
double a2_63093 = 0.0; Box* e_63094 = box(Value(0.0));
if (less(({ const Value t144916 = T6_63089; ({ const Value t144917[] = {Value(3.0)}; invoke(t144916, NM(61), SITE(87305), t144917, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t144918 = P15_63091; ({ const Value t144919[] = {Value(8.0), Value(0.0), Value(15.0), TX(225), Value(2.0)}; invoke(t144918, NM(574), SITE(87306), t144919, uint32_t(5)); }); });
(void)({ const Value t144920 = P15_63091; ({ const Value t144921[] = {Value(20.0), Value(0.0), Value(17.0), TX(225), Value(5.0)}; invoke(t144920, NM(574), SITE(87307), t144921, uint32_t(5)); }); });
(void)({ const Value t144922 = P15_63091; ({ const Value t144923[] = {Value(34.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t144922, NM(574), SITE(87308), t144923, uint32_t(5)); }); });
(void)({ const Value t144924 = P15_63091; ({ const Value t144925[] = {Value(48.0), Value(0.0), Value(16.0), TX(225), Value(3.0)}; invoke(t144924, NM(574), SITE(87309), t144925, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_63093 < (G22_63092 - 6.0))) {
{
double w_63096 = ({ double t144926 = (G22_63092 - a2_63093); Jmin(t144926, (5.6 + (3.0 * num(f9678(1.0, T6_63089, e_63094))))); });
if (less(f9678(5.0, T6_63089, e_63094), Value(0.13), 0)) {
{
(void)({ double t144928 = a2_63093; double t144929 = Jmin((G22_63092 - a2_63093), 14.0); double t144930 = (15.0 + (4.0 * num(f9678(2.0, T6_63089, e_63094)))); double t144931 = double(i32(num(({ double t144927 = (num(get(T6_63089, NM(127), SITE(87310))) * 9.0); add(Value(t144927), e_63094->v); }))) & i32(1023.0)); f572(P15_63091, t144928, t144929, t144930, t144931, get(T6_63089, NM(302), SITE(87311)), undefined); });
(void)(a2_63093 = ({ double t144932 = a2_63093; (t144932 + Jmin((G22_63092 - a2_63093), 14.0)); }));
}
} else {
{
(void)({ double t144935 = a2_63093; double t144936 = (13.0 + (5.5 * num(f9678(2.0, T6_63089, e_63094)))); Value t144937 = ({ Value t144933 = G.TINTS_1249; element(t144933, double(i32((num(f9678(3.0, T6_63089, e_63094)) * 9.0)) | i32(0.0))); }); double t144938 = double(i32(num(({ double t144934 = (num(get(T6_63089, NM(127), SITE(87312))) * 13.0); add(Value(t144934), e_63094->v); }))) & i32(4095.0)); f570(P15_63091, t144935, w_63096, t144936, t144937, t144938, get(T6_63089, NM(302), SITE(87313))); });
(void)(a2_63093 = (a2_63093 + w_63096));
}
}
(e_63094->v = Value((num(e_63094->v) + 1.0)));
}
}
(void)({ const Value t144939 = P15_63091; ({ const Value t144940[] = {Value((-1.0)), Value((-6.0)), Value((G22_63092 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t144939, NM(476), SITE(87314), t144940, uint32_t(5)); }); });
(void)({ const Value t144941 = P15_63091; ({ const Value t144942[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_1157, Value(0.2)}; invoke(t144941, NM(572), SITE(87315), t144942, uint32_t(5)); }); });
{ double q2_63098 = 0.0;
for (; (q2_63098 < 6.0); (q2_63098 = (q2_63098 + 1.0))) {
(void)({ const Value t144944 = P15_63091; ({ const Value t144945[] = {Value((3.0 + (q2_63098 * 10.0))), Value(2.6), Value(1.6), G.WARM4_1157, Value(0.9), Value((0.2 + (0.1 * q2_63098)))}; invoke(t144944, NM(133), SITE(87316), t144945, uint32_t(6)); }); });
} }
return undefined;
}
// H7 43015
Value f9852(Value Q6_63898, Value K2_63871, Value i_63872) { 
return ({ const Value t147047 = get(K2_63871, NM(104), SITE(88693)); ({ const Value t147048[] = {Q6_63898, Value((num(get(i_63872, NM(493), SITE(88694))) - 3.0))}; invoke(t147047, NM(81), SITE(88695), t147048, uint32_t(2)); }); });
}
Value w9852(const Call& c) { (void)c; const Value K2_63871 = c.fn->held_()[0]; const Value i_63872 = c.fn->held_()[1]; return Value(f9852(c[0], K2_63871, i_63872)); }
// cap 43434
Value w9898(const Call& c) { (void)c;     Value K2_64183 = c[0]; Value P15_64184 = c[1]; Value l_64185 = c[2]; Value down5_64186 = c[3]; 
if (less(lengthOf(l_64185, SITE(89185)), Value(3.0), 0)) {
return undefined;
}
Value low9_64187 = Value(array());
{ double e_64188 = (num(lengthOf(l_64185, SITE(89186))) - 1.0);
for (; (e_64188 >= 0.0); (e_64188 = (e_64188 - 1.0))) {
{
(void)({ const Value t147768 = low9_64187; ({ const Value t147769[] = {listed({element(element(l_64185, e_64188), 0.0), ({ const Value t147770[] = {element(l_64185, e_64188)}; call(down5_64186, undefined, t147770, uint32_t(1)); })})}; invoke(t147768, NM(2), SITE(89187), t147769, uint32_t(1)); }); });
if (truthy(e_64188)) {
{
double a2_64189 = (num(({ Value t147771 = element(element(l_64185, e_64188), 0.0); add(t147771, element(element(l_64185, (e_64188 - 1.0)), 0.0)); })) / 2.0);
double y_64190 = (num(({ Value t147772 = element(element(l_64185, e_64188), 1.0); add(t147772, element(element(l_64185, (e_64188 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t147773 = low9_64187; ({ const Value t147774[] = {listed({Value(a2_64189), Value(Jmin((y_64190 - 3.0), ((num(({ Value t147777 = ({ const Value t147775[] = {element(l_64185, e_64188)}; call(down5_64186, undefined, t147775, uint32_t(1)); }); add(t147777, ({ const Value t147776[] = {element(l_64185, (e_64188 - 1.0))}; call(down5_64186, undefined, t147776, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t147773, NM(2), SITE(89188), t147774, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t147778 = P15_64184; ({ const Value t147779[] = {({ Arr* t147780 = array(2); spread(t147780, l_64185); spread(t147780, low9_64187); Value{t147780}; }), ({ const Value t147781 = K2_64183; ({ const Value t147782[] = {({ const Value t147783 = K2_64183; ({ const Value t147784[] = {get(get(K2_64183, NM(207), SITE(89189)), NM(104), SITE(89190)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K2_64183, NM(207), SITE(89191)), NM(576), SITE(89192))))))}; invoke(t147783, NM(556), SITE(89193), t147784, uint32_t(3)); }); })}; invoke(t147781, NM(555), SITE(89194), t147782, uint32_t(1)); }); }), Value(false)}; invoke(t147778, NM(562), SITE(89195), t147779, uint32_t(3)); }); });
return undefined;
}
// snowpoles 44238
Value w9938(const Call& c) { (void)c;     Value K2_64498 = c[0]; Value q2_64499 = c[1]; Value T6_64500 = c[2]; 
const Value t148953 = K2_64498; needObject(t148953); Value c2_64501 = get(t148953, NM(186), SITE(90100)); const Value t148954 = T6_64500; needObject(t148954); Value m3_64502 = get(t148954, NM(302), SITE(90101));
{ double j_64503 = 0.0;
for (; (j_64503 < 12.0); (j_64503 = (j_64503 + 1.0))) {
{
const Value t148959 = listOf(({ const Value t148956 = T6_64500; ({ const Value t148957[] = {({ Value t148958 = get(q2_64499, NM(103), SITE(90102)); add(t148958, Value(((j_64503 - 6.0) * 12.0))); })}; invoke(t148956, NM(81), SITE(90103), t148957, uint32_t(1)); }); })); Value x_64504 = element(t148959, 0.0); Value y_64505 = element(t148959, 1.0);
(void)({ const double t148960 = Jmax(1.2, (0.09 * num(m3_64502))); set(c2_64501, NM(290), Value(t148960), SITE(90104)); t148960; });
{ double e_64506 = 0.0;
for (; (e_64506 < 5.0); (e_64506 = (e_64506 + 1.0))) {
{
(void)({ const Value t148964 = ({ const Value t148962 = T6_64500; ({ const Value t148963[] = {(truthy(double(i32(e_64506) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t148962, NM(204), SITE(90105), t148963, uint32_t(1)); }); }); set(c2_64501, NM(289), t148964, SITE(90106)); t148964; });
(void)({ const Value t148965 = c2_64501; invoke(t148965, NM(119), SITE(90107), nullptr, uint32_t(0)); });
(void)({ const Value t148966 = c2_64501; ({ const Value t148967[] = {x_64504, Value((num(y_64505) - ((e_64506 * 0.6) * num(m3_64502))))}; invoke(t148966, NM(326), SITE(90108), t148967, uint32_t(2)); }); });
(void)({ const Value t148968 = c2_64501; ({ const Value t148969[] = {x_64504, Value((num(y_64505) - (((e_64506 + 1.0) * 0.6) * num(m3_64502))))}; invoke(t148968, NM(276), SITE(90109), t148969, uint32_t(2)); }); });
(void)({ const Value t148970 = c2_64501; invoke(t148970, NM(291), SITE(90110), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// hull4 44653
Value w9955(const Call& c) { (void)c;     Value P15_64609 = c[0]; Value len3_64610 = c[1]; Value up6_64611 = c[2]; Value col_64612 = c[3]; Value low9_64613 = c[4]; 
double h4_64614 = (num(len3_64610) / 2.0);
(void)({ const Value t149279 = P15_64609; ({ const Value t149280[] = {listed({listed({Value((-h4_64614)), Value(0.0)}), listed({Value(((-h4_64614) - (num(len3_64610) * 0.004))), up6_64611}), listed({Value((h4_64614 - (num(len3_64610) * 0.03))), Value((num(up6_64611) * 1.02))}), listed({Value((h4_64614 + (num(len3_64610) * 0.02))), Value((num(up6_64611) * 1.25))}), listed({Value((h4_64614 - (num(len3_64610) * 0.035))), Value(0.0)})}), col_64612}; invoke(t149279, NM(562), SITE(90350), t149280, uint32_t(2)); }); });
if (truthy(low9_64613)) {
(void)({ const Value t149281 = P15_64609; ({ const Value t149282[] = {listed({listed({Value((-h4_64614)), Value(0.0)}), listed({Value((-h4_64614)), Value((num(up6_64611) * 0.16))}), listed({Value((h4_64614 - (num(len3_64610) * 0.03))), Value((num(up6_64611) * 0.16))}), listed({Value((h4_64614 - (num(len3_64610) * 0.035))), Value(0.0)})}), low9_64613, Value(false)}; invoke(t149281, NM(562), SITE(90351), t149282, uint32_t(3)); }); });
}
return undefined;
}
// merlons 45780
Value f10029(double a2_65284, double b_65285, double w_65286, Value q2_65287, Value P15_65276, Value T6_65270, double g_65271) { 
{ double e_65288 = 0.0;
for (; (e_65288 <= std::floor(((w_65286 / 2.4) - 0.5))); (e_65288 = (e_65288 + 1.0))) {
(void)({ const Value t151429 = P15_65276; ({ const Value t151430[] = {Value(((a2_65284 + (e_65288 * 2.4)) + 0.2)), Value((b_65285 - 0.1)), Value(1.3), Value(1.5), q2_65287, Value(((num(get(T6_65270, NM(302), SITE(91640))) * g_65271) > 1.2))}; invoke(t151429, NM(476), SITE(91641), t151430, uint32_t(6)); }); });
} }
return undefined;
}
// mat5 46243
Value f10075(Value q2_65615, Value a2_65616, Value css12_65610, Value mixc18_65611, Value K2_65608, Value z_65609, Value L5_65612, double dark5_65613) { if (missing(a2_65616)) a2_65616 = Value(1.0); 
return ({ const Value t152141[] = {({ const Value t152142[] = {({ const Value t152143 = K2_65608; ({ const Value t152144[] = {z_65609, ({ const Value t152145 = L5_65612; ({ const Value t152146[] = {q2_65615}; invoke(t152145, NM(193), SITE(92047), t152146, uint32_t(1)); }); })}; invoke(t152143, NM(372), SITE(92048), t152144, uint32_t(2)); }); }), get(L5_65612, NM(104), SITE(92049)), Value(dark5_65613)}; call(mixc18_65611, undefined, t152142, uint32_t(3)); }), a2_65616}; call(css12_65610, undefined, t152141, uint32_t(2)); });
}
Value w10075(const Call& c) { (void)c; const Value css12_65610 = c.fn->held_()[0]; const Value mixc18_65611 = c.fn->held_()[1]; const Value K2_65608 = c.fn->held_()[2]; const Value z_65609 = c.fn->held_()[3]; const Value L5_65612 = c.fn->held_()[4]; const double dark5_65613 = num(c.fn->held_()[5]); return Value(f10075(c[0], c[1], css12_65610, mixc18_65611, K2_65608, z_65609, L5_65612, dark5_65613)); }
// function 47235
Value w10144(const Call& c) { (void)c;     Value e_65830 = c[0]; 
return Value((less(get(e_65830, NM(614), SITE(92325)), Value(250.0), 1) && less(get(e_65830, NM(614), SITE(92326)), Value(285.0), 0)));
}
// rampOf 48448
Value w10240(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66376 = c[0]; 
return ({ const Value t153952[] = {Value(((0.36 * num(r4_66376)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t153952, uint32_t(3)); });
}
// function 49762
Value w10286(const Call& c) { (void)c;   const Value x_66521 = c.fn->held_()[0]; const Value y_66522 = c.fn->held_()[1];  Value a2_66525 = c[0]; 
return ({ Obj* t154125 = object(5); copyInto(t154125, a2_66525); t154125->put(NM(259), f10285(get(a2_66525, NM(259), SITE(93259)), x_66521, y_66522)); t154125->put(NM(605), f10285(get(a2_66525, NM(605), SITE(93260)), x_66521, y_66522)); t154125->put(NM(2879), f10285(get(a2_66525, NM(2879), SITE(93261)), x_66521, y_66522)); t154125->put(NM(183), f10285(get(a2_66525, NM(183), SITE(93262)), x_66521, y_66522)); Value{t154125}; });
}
// seats 49767
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66529 = c[0]; Value ride6_66530 = c[1]; Value bench2_66531 = c[2]; 
(void)({ const Value t154129 = ride6_66530; put(G.RIDER_1570, key7_66529, t154129); t154129; });
(void)eraseAt(G.RODE_1571, add(key7_66529, Value(0.0)));
(void)({ Value t154131 = G.BENCH_1561; ({ const Value t154130 = made(SHAPE(335), {bench2_66531}); put(t154131, key7_66529, t154130); t154130; }); });
return undefined;
}
// rows2 49772
Value w10290(const Call& c) { Globals& G = *now_; (void)c;     Value key7_66532 = c[0]; 
Value q2_66533 = element(G.BENCH_1561, key7_66532);
return ({ const Value t154136 = q2_66533; !truthy(t154136) ? t154136 : ({ const Value t154133 = q2_66533; Value t154132 = get(t154133, NM(244), SITE(93268)); if (t154132.none()) { t154132 = ({ const Value t154134 = get(q2_66533, NM(81), SITE(93270)); ({ const Value t154135[] = {Value(function(w10291, "", 2, {}, 2))}; invoke(t154134, NM(16), SITE(93271), t154135, uint32_t(1)); }); }); set(t154133, NM(244), t154132, SITE(93269)); } t154132; }); });
}
// function 49937
Value w10320(const Call& c) { (void)c;   const Value a2_66597 = c.fn->held_()[0]; const Value b_66598 = c.fn->held_()[1]; const Value n3_66599 = c.fn->held_()[2];  Value __66600 = c[0]; Value i_66601 = c[1]; 
return glue({TX(89), ({ const Value t154273 = add(a2_66597, Value((((num(b_66598) - num(a2_66597)) * num(i_66601)) / num(n3_66599)))); ({ const Value t154274[] = {Value(2.0)}; invoke(t154273, NM(437), SITE(93330), t154274, uint32_t(1)); }); }), TX(11806)});
}
// function 51440
Value w10404(const Call& c) { (void)c;   const Value prep_66924 = c.fn->held_()[0]; const Value L5_66915 = c.fn->held_()[1]; const Value V5_66909 = c.fn->held_()[2]; const Value moto2_66906 = c.fn->held_()[3];  Value o2_66926 = c[0]; 
(void)({ const Value t155130[] = {o2_66926}; call(prep_66924, undefined, t155130, uint32_t(1)); });
(void)({ const Value t155131 = L5_66915; set(o2_66926, NM(510), t155131, SITE(94149)); t155131; });
(void)({ const double t155132 = 1200.0; set(o2_66926, NM(57), Value(t155132), SITE(94150)); t155132; });
(void)({ const double t155133 = 9.0; set(o2_66926, NM(159), Value(t155133), SITE(94151)); t155133; });
(void)({ const double t155134 = 9.0; set(o2_66926, NM(110), Value(t155134), SITE(94152)); t155134; });
(void)({ const Value t155136 = ({ const Value t155135 = V5_66909; set(o2_66926, NM(440), t155135, SITE(94153)); t155135; }); set(o2_66926, NM(735), t155136, SITE(94154)); t155136; });
(void)({ const double t155137 = 7.5; set(o2_66926, NM(271), Value(t155137), SITE(94155)); t155137; });
(void)({ const bool t155138 = !truthy(moto2_66906); set(o2_66926, NM(2976), Value(t155138), SITE(94156)); t155138; });
(void)({ const double t155139 = 3.4; set(o2_66926, NM(2977), Value(t155139), SITE(94157)); t155139; });
(void)({ const double t155140 = 3.4; set(o2_66926, NM(840), Value(t155140), SITE(94158)); t155140; });
(void)({ const double t155141 = 0.4; set(o2_66926, NM(359), Value(t155141), SITE(94159)); t155141; });
(void)({ const double t155142 = Jmax(num(get(o2_66926, NM(13), SITE(94160))), 72.0); set(o2_66926, NM(13), Value(t155142), SITE(94161)); t155142; });
(void)({ const double t155143 = Jmax(num(get(o2_66926, NM(835), SITE(94162))), 190.0); set(o2_66926, NM(835), Value(t155143), SITE(94163)); t155143; });
return undefined;
}
// function 53174
Value w10569(const Call& c) { (void)c;     Value __67826 = c[0]; Value i_67827 = c[1]; 
return Value((Jmod(num(i_67827), 3.0) < 2.0));
}
// way 53350
Value w10584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67920 = c[0]; Value t_67921 = c[1]; Value me_67922 = c[2]; Value W9_67923 = c[3]; Value t157640 = c[4]; if (t157640.undef()) t157640 = Value(false); Value ask2_67924 = t157640; 
Value S44_67925 = get(self, NM(846), SITE(96740));
(void)({ const Value t157641 = (less(get(o_67920, NM(370), SITE(96741)), Value(0.0), 1) ? o_67920 : null); set(S44_67925, NM(382), t157641, SITE(96742)); t157641; });
(void)({ const Value t157644 = ({ const Value t157642 = self; ({ const Value t157643[] = {o_67920}; invoke(t157642, NM(3042), SITE(96743), t157643, uint32_t(1)); }); }); set(S44_67925, NM(484), t157644, SITE(96744)); t157644; });
Value r4_67926 = ({ const Value t157645 = self; ({ const Value t157646[] = {o_67920, t_67921, me_67922, W9_67923, ask2_67924}; invoke(t157645, NM(3043), SITE(96745), t157646, uint32_t(5)); }); });
(void)({ const Value t157647 = null; set(S44_67925, NM(382), t157647, SITE(96746)); t157647; });
(void)({ const bool t157648 = false; set(S44_67925, NM(484), Value(t157648), SITE(96747)); t157648; });
return r4_67926;
}
// merge 53998
Value w10625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68207 = c[0]; 
Value T6_68208 = get(self, NM(790), SITE(97810));
if (truthy(({ const Value t158657 = ({ const Value t158656 = ({ const bool t158655 = ((!(less(get(T6_68208, NM(224), SITE(97811)), Value(0.05), 1) && less(get(self, NM(125), SITE(97812)), Value((-0.15)), 0)) || less(get(o_68207, NM(370), SITE(97813)), Value(0.0), 0)) || ({ Value t158654 = get(o_68207, NM(2987), SITE(97814)); !equal(t158654, ({ 0.0; undefined; })); })); t158655 ? Value(t158655) : get(o_68207, NM(2986), SITE(97815)); }); truthy(t158656) ? t158656 : get(o_68207, NM(776), SITE(97816)); }); truthy(t158657) ? t158657 : get(o_68207, NM(822), SITE(97817)); }))) {
return undefined;
}
double g_68209 = ({ double t158660 = std::fabs(({ Value t158658 = get(T6_68208, NM(103), SITE(97818)); (num(t158658) - num(get(o_68207, NM(103), SITE(97819)))); })); (t158660 - (num(({ Value t158659 = get(T6_68208, NM(85), SITE(97820)); add(t158659, get(o_68207, NM(85), SITE(97821))); })) / 2.0)); });
if (truthy(({ const bool t158663 = (g_68209 > 4.0); t158663 ? Value(t158663) : ({ const Value t158661 = self; ({ const Value t158662[] = {o_68207}; invoke(t158661, NM(159), SITE(97822), t158662, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_68210 = Jmin(0.62, num(add(({ const Value t158664 = self; ({ const Value t158665[] = {o_68207}; invoke(t158664, NM(1320), SITE(97823), t158665, uint32_t(1)); }); }), Value(0.05))));
for (Walk t158666(get(T6_68208, NM(117), SITE(97824))); t158666.next();) { Value x_68211 = t158666.now();
if (((((less(get(x_68211, NM(370), SITE(97825)), Value(0.0), 0) && !truthy(get(x_68211, NM(780), SITE(97826)))) && ({ Value t158667 = get(x_68211, NM(103), SITE(97827)); less(t158667, Value((num(get(o_68207, NM(103), SITE(97828))) - 8.0)), 1); })) && ({ double t158670 = ({ Value t158668 = get(x_68211, NM(103), SITE(97829)); (num(t158668) - num(get(o_68207, NM(103), SITE(97830)))); }); (t158670 < (30.0 + (num(({ Value t158669 = get(x_68211, NM(296), SITE(97831)); add(t158669, get(o_68207, NM(296), SITE(97832))); })) * 3.5))); })) && !truthy(({ const Value t158671 = self; ({ const Value t158672[] = {o_68207, Value(place9_68210), x_68211}; invoke(t158671, NM(1849), SITE(97833), t158672, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_68207, NM(806), SITE(97834)), NM(126), SITE(97835)), Value(1.5), 1) && !truthy(({ const Value t158673 = T6_68208; ({ const Value t158674[] = {o_68207}; invoke(t158673, NM(735), SITE(97836), t158674, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t158675 = place9_68210; set(o_68207, NM(2207), Value(t158675), SITE(97837)); t158675; });
(void)({ const double t158676 = 0.3; set(o_68207, NM(2984), Value(t158676), SITE(97838)); t158676; });
(void)({ const bool t158677 = true; set(o_68207, NM(1224), Value(t158677), SITE(97839)); t158677; });
return undefined;
}
// constructor 55543
Value w10722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_68810 = c[0]; Value n3_68811 = c[1]; Value R6_68812 = c[2]; Value dx_68813 = c[3]; 
(void)({ const Value t160810 = sd_68810; set(self, NM(1723), t160810, SITE(100491)); t160810; });
(void)({ const Value t160811 = n3_68811; set(self, NM(126), t160811, SITE(100492)); t160811; });
(void)({ const Value t160812 = R6_68812; set(self, NM(329), t160812, SITE(100493)); t160812; });
(void)({ const Value t160813 = dx_68813; set(self, NM(557), t160813, SITE(100494)); t160813; });
(void)({ const Value t160817 = ({ const Value t160815 = ({ const Value t160814[] = {Value(1024.0)}; construct(global(NM(1403), SITE(100495)), t160814, uint32_t(1)); }); ({ const Value t160816[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t160815, NM(204), SITE(100496), t160816, uint32_t(1)); }); }); set(self, NM(495), t160817, SITE(100497)); t160817; });
(void)({ const Value t160819 = ({ const Value t160818[] = {Value(1024.0)}; construct(global(NM(205), SITE(100498)), t160818, uint32_t(1)); }); set(self, NM(140), t160819, SITE(100499)); t160819; });
(void)({ const Value t160820 = construct(global(NM(679), SITE(100500)), nullptr, uint32_t(0)); set(self, NM(2692), t160820, SITE(100501)); t160820; });
return self;
}
// function 56312
Value w10813(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69006 = num(c.fn->held_()[0]); const Value someLane_69020 = c.fn->held_()[1]; const Value on14_69032 = c.fn->held_()[2]; const Value j_69002 = c.fn->held_()[3]; const Value line10_69013 = c.fn->held_()[4]; const double wide4_69127 = num(c.fn->held_()[5]); const Value w_69004 = c.fn->held_()[6]; const Value free4_69014 = c.fn->held_()[7]; const Value N8_69007 = c.fn->held_()[8]; const Value out10_69003 = c.fn->held_()[9];  Value h4_69186 = c[0]; 
double X0_69187 = (S03_69006 + ({ Value t161550 = ({ const Value t161549[] = {Value(0.0)}; call(h4_69186, undefined, t161549, uint32_t(1)); }); (num(t161550) * G.CELL6_1813); })); double l_69188 = (9.0 + (30.0 * Jpow(num(({ const Value t161551[] = {Value(1.0)}; call(h4_69186, undefined, t161551, uint32_t(1)); })), 1.3))); double c2_69189 = f10794(Value(X0_69187), ({ const Value t161552[] = {Value(2.0)}; call(h4_69186, undefined, t161552, uint32_t(1)); }), w_69004); double o0_69190 = (c2_69189 + (less(({ const Value t161556[] = {Value(3.0)}; call(h4_69186, undefined, t161556, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t161555 = (less(({ const Value t161553[] = {Value(4.0)}; call(h4_69186, undefined, t161553, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161555 * (1.0 + (0.25 * num(({ const Value t161554[] = {Value(5.0)}; call(h4_69186, undefined, t161554, uint32_t(1)); }))))); })));
if (!truthy(f10801(Value(X0_69187), Value((X0_69187 + l_69188)), free4_69014, N8_69007))) {
return undefined;
}
Value p_69191 = Value(array());
double o_69192 = o0_69190;
{ double s2_69193 = 0.0;
for (; (s2_69193 <= l_69188); (void)(s2_69193 = ({ double t161562 = s2_69193; (t161562 + (1.6 + (1.4 * num(({ const Value t161557 = self; ({ const Value t161558[] = {Value(202.0), ({ double t161559 = (num(j_69002) * 8.0); add(Value(t161559), lengthOf(p_69191, SITE(100885))); }), ({ const Value t161560[] = {Value((num(({ const Value t161561[] = {Value(6.0)}; call(h4_69186, undefined, t161561, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161560, uint32_t(1)); })}; invoke(t161557, NM(140), SITE(100886), t161558, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t161564 = p_69191; ({ const Value t161565[] = {listed({Value((X0_69187 + s2_69193)), Value(o_69192)})}; invoke(t161564, NM(2), SITE(100887), t161565, uint32_t(1)); }); });
(void)(o_69192 = (o0_69190 + ({ double t161572 = (num(({ const Value t161566 = self; ({ const Value t161567[] = {Value(203.0), ({ double t161568 = (num(j_69002) * 8.0); add(Value(t161568), lengthOf(p_69191, SITE(100888))); }), ({ const Value t161569[] = {Value((num(({ const Value t161570[] = {Value(6.0)}; call(h4_69186, undefined, t161570, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161569, uint32_t(1)); })}; invoke(t161566, NM(140), SITE(100889), t161567, uint32_t(3)); }); })) - 0.5); (t161572 * (less(({ const Value t161571[] = {Value(3.0)}; call(h4_69186, undefined, t161571, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10785(p_69191, Value(wide4_69127), Value(0.5), undefined, out10_69003);
return undefined;
}
// mix6 56536
Value w10856(const Call& c) { (void)c;     Value a2_69429 = c[0]; Value b_69430 = c[1]; Value u_69431 = c[2]; 
return add(a2_69429, Value(((num(b_69430) - num(a2_69429)) * num(u_69431))));
}
// pee 56630
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value t_69498 = c[0]; 
return made(SHAPE(1694), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t162054[] = {t_69498, Value(7.0), Value(1.2)}; call(G.tog_1853, undefined, t162054, uint32_t(3)); })))))});
}
// STRIDE 57862
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value name_69672 = c[0]; Value run9_69673 = c[1]; Value t162370 = c[2]; if (t162370.undef()) t162370 = Value(1.0); Value k_69674 = t162370; 
Value q2_69675 = element(G.KIN2_1895, name_69672);
if (!truthy(q2_69675)) {
return Value((truthy(element(G.GO_1900, name_69672)) ? (num(({ const Value t162371 = G.GO_1900; const Value t162372 = element(t162371, name_69672); ({ const Value t162373[] = {run9_69673}; call(t162372, t162371, t162373, uint32_t(1)); }); })) * num(k_69674)) : 0.0));
}
Value d_69676 = element(({ Value t162374 = G.GAITS_1897; element(t162374, (truthy(run9_69673) ? (truthy(get(q2_69675, NM(995), SITE(101098))) ? TX(909) : TX(910)) : TX(501))); }), 1.0);
return Value((({ double t162376 = ((2.0 * num(({ const Value t162375[] = {q2_69675, run9_69673, d_69676}; call(G.reach__1899, undefined, t162375, uint32_t(3)); }))) / num(d_69676)); (t162376 * num(get(q2_69675, NM(103), SITE(101099)))); }) * num(k_69674)));
}
// function 57890
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value __69704 = c[0]; Value i_69705 = c[1]; 
double x_69706 = ({ double t162406 = ((-0.56) + ((0.94 * ({ double t162404 = Jmod(num(i_69705), 10.0); (t162404 + (0.5 * double(i32(num(({ const Value t162403[] = {Value((num(i_69705) / 10.0))}; call(G.floor2_1872, undefined, t162403, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t162406 + (0.02 * num(({ const Value t162405[] = {Value(3.0), i_69705}; call(G.hash_268, undefined, t162405, uint32_t(2)); })))); }); double y_69707 = ({ double t162409 = (0.92 - (0.085 * num(({ const Value t162407[] = {Value((num(i_69705) / 10.0))}; call(G.floor2_1872, undefined, t162407, uint32_t(1)); })))); (t162409 + (0.02 * num(({ const Value t162408[] = {Value(4.0), i_69705}; call(G.hash_268, undefined, t162408, uint32_t(2)); })))); }); double r4_69708 = (0.013 + (0.006 * num(({ const Value t162410[] = {Value(8.0), i_69705}; call(G.hash_268, undefined, t162410, uint32_t(2)); }))));
return glue({TX(89), Value((x_69706 - r4_69708)), TX(67), Value(y_69707), TX(72), Value(r4_69708), TX(67), Value(r4_69708), TX(2757), Value((2.0 * r4_69708)), TX(11857), Value(r4_69708), TX(67), Value(r4_69708), TX(2757), Value(((-2.0) * r4_69708)), TX(11858)});
}
// function 61426
Value w11160(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70267 = c[0]; 
return Value(!truthy(({ const Value t163517 = ({ const Value t163516 = get(self, NM(1083), SITE(101903)); invoke(t163516, NM(292), SITE(101904), nullptr, uint32_t(0)); }); ({ const Value t163518[] = {Value(function(w11161, "", 1, {q2_70267}, 2))}; invoke(t163517, NM(73), SITE(101905), t163518, uint32_t(1)); }); })));
}
// at19 62208
Value f11205(double u_70529, double v_70530, Value x_70525, Value d_70526, double a2_70527) { 
return listed({add(x_70525, Value((num(d_70526) * (u_70529 + (a2_70527 * v_70530))))), Value((0.26 + v_70530))});
}
// function 68439
static Sleeper g11424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71299 = c.fn->held_()[0]; const Value S44_71284 = c.fn->held_()[1];  
{ double i_71300 = 0.0;
for (; (i_71300 < 6.0); (i_71300 = (i_71300 + 1.0))) {
{
(void)(co_await Each{({ const Value t168040 = b_71299; ({ const Value t168041[] = {({ Value t168044 = get(b_71299, NM(7), SITE(105209)); add(t168044, ({ const Value t168042 = S44_71284; ({ const Value t168043[] = {Value((-0.8)), Value(0.8)}; invoke(t168042, NM(126), SITE(105210), t168043, uint32_t(2)); }); })); }), get(b_71299, NM(493), SITE(105211)), made(SHAPE(270), {Value(0.5)})}; invoke(t168040, NM(1127), SITE(105212), t168041, uint32_t(3)); }); })});
(void)({ const double t168045 = 1.0; set(b_71299, NM(990), Value(t168045), SITE(105213)); t168045; });
(void)(co_await Each{({ const Value t168046 = S44_71284; ({ const Value t168047[] = {({ const Value t168048 = S44_71284; ({ const Value t168049[] = {Value(0.6), Value(2.0)}; invoke(t168048, NM(126), SITE(105214), t168049, uint32_t(2)); }); })}; invoke(t168046, NM(1069), SITE(105215), t168047, uint32_t(1)); }); })});
(void)({ const double t168050 = 0.0; set(b_71299, NM(990), Value(t168050), SITE(105216)); t168050; });
(void)(co_await Each{({ const Value t168051 = S44_71284; ({ const Value t168052[] = {({ const Value t168053 = S44_71284; ({ const Value t168054[] = {Value(0.2), Value(1.0)}; invoke(t168053, NM(126), SITE(105217), t168054, uint32_t(2)); }); })}; invoke(t168051, NM(1069), SITE(105218), t168052, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 69317
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71409 = c[0]; Value x_71410 = c[1]; Value z_71411 = c[2]; Value w_71412 = c[3]; Value d_71413 = c[4]; 
return ({ const Value t168677 = ({ const Value t168674 = ({ const Value t168671 = get(L5_71409, NM(1062), SITE(105658)); !truthy(t168671) ? t168671 : Value(!equal(get(get(L5_71409, NM(1136), SITE(105659)), NM(83), SITE(105660)), TX(55))); }); !truthy(t168674) ? t168674 : Value(({ Value t168673 = ({ const Value t168672[] = {Value((num(x_71410) - num(get(get(L5_71409, NM(1062), SITE(105661)), NM(7), SITE(105662)))))}; call(G.abs7_2170, undefined, t168672, uint32_t(1)); }); less(t168673, add(Value((num(get(get(L5_71409, NM(1062), SITE(105663)), NM(85), SITE(105664))) / 2.0)), w_71412), 0); })); }); !truthy(t168677) ? t168677 : Value(({ Value t168676 = ({ const Value t168675[] = {Value((num(z_71411) - num(get(get(L5_71409, NM(1062), SITE(105665)), NM(493), SITE(105666)))))}; call(G.abs7_2170, undefined, t168675, uint32_t(1)); }); less(t168676, add(Value(0.8), d_71413), 0); })); });
}
// function 69806
Value w11501(const Call& c) { Globals& G = *now_; (void)c;   Box* X_71561 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_71560 = c.fn->held_()[1]; const Value z_71557 = c.fn->held_()[2];  Value g_71566 = c[0]; 
return ({ const Value t169214[] = {g_71566, ({ Value t169215 = X_71561->v; add(t169215, get(P15_71560, NM(103), SITE(106120))); }), z_71557, Value(((num(({ const Value t169216[] = {g_71566}; call(G.width_2015, undefined, t169216, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_2206, undefined, t169214, uint32_t(5)); });
}
// z 69881
Value w11518(const Call& c) { (void)c;   const Value g_71601 = c.fn->held_()[0];   
return Value(f11516(g_71601));
}
// vac 70259
Value w11569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(219), SITE(106780)), NM(104), SITE(106781)), TX(191)) && !truthy(get(get(self, NM(219), SITE(106782)), NM(756), SITE(106783)))));
}
// gears 72596
Value w11805(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_2464;
}
// spanner 72617
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2439;
}
// function 72708
Value w11846(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_72874 = c.fn->held_()[0]; const Value k_72875 = c.fn->held_()[1]; Box* n3_72876 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t172171 = c[0]; if (t172171.undef()) t172171 = Value(0.0); Value a2_72877 = t172171; Value t172172 = c[1]; if (t172172.undef()) t172172 = Value(1.0); Value b_72878 = t172172; 
return add(a2_72877, Value(({ double t172174 = (num(b_72878) - num(a2_72877)); (t172174 * num(({ const Value t172173[] = {seed2_72874, k_72875, (n3_72876->v = Value((num(n3_72876->v) + 1.0)))}; call(G.hash_268, undefined, t172173, uint32_t(3)); }))); })));
}
// function 73815
Value w11914(const Call& c) { (void)c;     Value r4_73505 = c[0]; Value i_73506 = c[1]; 
(void)({ const Value t173048 = i_73506; set(r4_73505, NM(1283), t173048, SITE(108571)); t173048; });
return undefined;
}
// rise 74130
Value w11935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73617 = c[0]; Value now4_73618 = c[1]; 
if (!truthy(get(q2_73617, NM(129), SITE(108937)))) {
return Value(0.0);
}
if (({ Value t173403 = get(q2_73617, NM(3165), SITE(108938)); equal(t173403, get(q2_73617, NM(655), SITE(108939))); })) {
return ({ const Value t173404[] = {Value(({ double t173406 = ({ Value t173405 = get(self, NM(502), SITE(108940)); (num(t173405) - num(get(q2_73617, NM(123), SITE(108941)))); }); (t173406 / num(get(get(q2_73617, NM(1057), SITE(108942)), NM(597), SITE(108943)))); }))}; call(G.clamp4_264, undefined, t173404, uint32_t(1)); });
}
Value to2_73619 = (({ Value t173412 = get(q2_73617, NM(3165), SITE(108949)); less(t173412, Value(G.FORMS3_2331), 1); }) ? ({ const Value t173407[] = {get(q2_73617, NM(456), SITE(108944))}; call(G.clamp4_264, undefined, t173407, uint32_t(1)); }) : ({ const Value t173408[] = {Value(({ double t173411 = ({ Value t173409 = get(q2_73617, NM(428), SITE(108945)); (num(t173409) - num(get(q2_73617, NM(655), SITE(108946)))); }); (t173411 / ({ Value t173410 = get(q2_73617, NM(3165), SITE(108947)); (num(t173410) - num(get(q2_73617, NM(655), SITE(108948)))); })); }))}; call(G.clamp4_264, undefined, t173408, uint32_t(1)); }));
return (truthy(now4_73618) ? to2_73619 : Value(Jmin(num(to2_73619), num(({ Value t173415 = get(q2_73617, NM(125), SITE(108950)); add(t173415, Value((num(({ const Value t173413[] = {Value(({ Value t173414 = get(self, NM(502), SITE(108951)); (num(t173414) - num(get(q2_73617, NM(3167), SITE(108952)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t173413, uint32_t(3)); })) * 0.12))); })))));
}
// tick 76351
Value w12070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74294 = c[0]; Value here3_74295 = c[1]; 
(void)({ const Value t175965 = ({ Value t175964 = ({ const Value t175961 = get(self, NM(1912), SITE(111169)); truthy(t175961) ? t175961 : Value(0.0); }); add(t175964, Value((num(dt_74294) * num(({ const Value t175962[] = {Value(0.45), Value(1.35), ({ const Value t175963[] = {get(here3_74295, NM(489), SITE(111170)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t175963, uint32_t(3)); })}; call(G.mix3_265, undefined, t175962, uint32_t(3)); }))))); }); set(self, NM(1912), t175965, SITE(111171)); t175965; });
return undefined;
}
// function 76462
Value w12083(const Call& c) { (void)c;   const double tip2_74366 = num(c.fn->held_()[0]); const double H7_74363 = num(c.fn->held_()[1]); const double N8_74373 = num(c.fn->held_()[2]);  Value __74386 = c[0]; Value i_74387 = c[1]; 
return Value((tip2_74366 + ((H7_74363 - tip2_74366) * Jpow((num(i_74387) / N8_74373), 1.35))));
}
// things 76729
Value w12103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74532 = c[0]; 
if (truthy(get(self, NM(1390), SITE(111640)))) {
{
(void)({ const bool t176487 = false; set(self, NM(1390), Value(t176487), SITE(111641)); t176487; });
Value W9_74533 = get(self, NM(110), SITE(111642));
(void)({ const Value t176488 = W9_74533; ({ const Value t176489[] = {K2_74532, get(self, NM(2637), SITE(111643))}; invoke(t176488, NM(681), SITE(111644), t176489, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74533, NM(1449), SITE(111645)), SITE(111646)))) {
(void)({ const Value t176492 = ({ const Value t176491 = get(K2_74532, NM(104), SITE(111649)); Value t176490 = get(t176491, NM(1449), SITE(111647)); if (!truthy(t176490)) { t176490 = Value(array()); set(t176491, NM(1449), t176490, SITE(111648)); } t176490; }); ({ Arr* t176493 = array(1); spread(t176493, ({ const Value t176494 = get(W9_74533, NM(1449), SITE(111650)); ({ const Value t176495[] = {Value(0.0)}; invoke(t176494, NM(526), SITE(111651), t176495, uint32_t(1)); }); })); const Value t176493r = invoke(t176492, NM(2), SITE(111652), t176493->a, uint32_t(t176493->n)); keep(t176493); t176493r; }); });
}
}
}
return ({ const Value t176496 = get(self, NM(110), SITE(111653)); ({ const Value t176497[] = {K2_74532}; invoke(t176496, NM(1477), SITE(111654), t176497, uint32_t(1)); }); });
}
// pegboard 78033
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value p_75550 = c[0]; Value t178357 = c[1]; if (t178357.undef()) t178357 = Value(object()); Value s2_75551 = t178357; 
(void)({ const Value t178358 = p_75550; ({ const Value t178359[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(12120)}; invoke(t178358, NM(61), SITE(113086), t178359, uint32_t(5)); }); });
if (less(get(p_75550, NM(152), SITE(113087)), Value(40.0), 1)) {
{ double a2_75552 = 0.06;
for (; (a2_75552 < 1.24); (void)(a2_75552 = (a2_75552 + 0.08))) {
{ double b_75553 = 0.06;
for (; (b_75553 < 0.76); (void)(b_75553 = (b_75553 + 0.08))) {
(void)({ const Value t178362 = p_75550; ({ const Value t178363[] = {Value(a2_75552), Value(b_75553), Value(0.012), Value(0.012), TX(12121), Value(0.0)}; invoke(t178362, NM(61), SITE(113088), t178363, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t178364 = G.SPAN_2438; ({ const Value t178365[] = {Value(function(w12213, "", 2, {s2_75551, p_75550}, 2))}; invoke(t178364, NM(21), SITE(113089), t178365, uint32_t(1)); }); });
(void)({ const Value t178366 = p_75550; ({ const Value t178367[] = {TX(12122), TX(12123), TX(1840), Value(0.02)}; invoke(t178366, NM(550), SITE(113090), t178367, uint32_t(4)); }); });
(void)({ const Value t178368 = p_75550; ({ const Value t178369[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_2408, Value(0.03)}; invoke(t178368, NM(117), SITE(113091), t178369, uint32_t(3)); }); });
(void)({ const Value t178370 = p_75550; ({ const Value t178371[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4381), Value(0.035)}; invoke(t178370, NM(117), SITE(113092), t178371, uint32_t(3)); }); });
(void)({ const Value t178372 = p_75550; ({ const Value t178373[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL4_2406, Value(0.014)}; invoke(t178372, NM(117), SITE(113093), t178373, uint32_t(3)); }); });
(void)({ const Value t178374 = p_75550; ({ const Value t178375[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4284), Value(0.035)}; invoke(t178374, NM(117), SITE(113094), t178375, uint32_t(3)); }); });
(void)({ const Value t178376 = p_75550; ({ const Value t178377[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL4_2406, Value(0.014)}; invoke(t178376, NM(117), SITE(113095), t178377, uint32_t(3)); }); });
(void)({ const Value t178378 = p_75550; ({ const Value t178379[] = {TX(12124), Value(0.0), G.BLACK6_2411, Value(0.02)}; invoke(t178378, NM(550), SITE(113096), t178379, uint32_t(4)); }); });
(void)({ const Value t178380 = p_75550; ({ const Value t178381[] = {TX(12125), Value(0.0), G.STEEL4_2406, Value(0.018)}; invoke(t178380, NM(550), SITE(113097), t178381, uint32_t(4)); }); });
return undefined;
}
// hex4 78352
Value w12265(const Call& c) { (void)c;     Value r4_75700 = c[0]; Value t178864 = c[1]; if (t178864.undef()) t178864 = Value(6.0); Value n3_75701 = t178864; 
return ({ const Value t178865 = global(NM(122), SITE(113371)); ({ const Value t178866[] = {made(SHAPE(6), {n3_75701}), Value(function(w12266, "", 2, {n3_75701, r4_75700}, 2))}; invoke(t178865, NM(123), SITE(113372), t178866, uint32_t(2)); }); });
}
// function 78517
Value w12280(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75726 = c.fn->held_()[0];  Value p4_75738 = c[0]; 
double y_75739 = (-num(get(G22_75726, NM(61), SITE(113399))));
(void)({ const Value t178923 = p4_75738; ({ const Value t178924[] = {glue({TX(12242), Value((y_75739 + 0.93)), TX(12243), Value((y_75739 + 0.985)), TX(12244), Value((y_75739 + 1.03)), TX(12245), Value((y_75739 + 1.032)), TX(12246), Value((y_75739 + 1.012)), TX(12247), Value((y_75739 + 1.0)), TX(12248), Value((y_75739 + 0.94)), TX(12249), Value((y_75739 + 0.83)), TX(12250), Value((y_75739 + 0.9)), TX(4007)}), TX(12251), G.INK5_2470, Value(0.01)}; invoke(t178923, NM(550), SITE(113400), t178924, uint32_t(4)); }); });
(void)({ const Value t178925 = p4_75738; ({ const Value t178926[] = {glue({TX(12252), Value((y_75739 + 1.012)), TX(12253), Value((y_75739 + 1.022)), TX(12254), Value((y_75739 + 1.021)), TX(12246), Value((y_75739 + 1.001)), TX(12255), Value((y_75739 + 0.994)), TX(12256), Value((y_75739 + 0.97))}), Value(0.0), TX(12257), Value(0.009)}; invoke(t178925, NM(550), SITE(113401), t178926, uint32_t(4)); }); });
for (Walk t178927(listed({Value(1.96), Value(2.04), Value(2.12)})); t178927.next();) { Value x_75740 = t178927.now();
(void)({ const Value t178928 = p4_75738; ({ const Value t178929[] = {listed({listed({x_75740, Value((y_75739 + 0.975))}), listed({add(x_75740, Value(0.05)), Value((y_75739 + 0.97))})}), TX(5890), Value(0.012)}; invoke(t178928, NM(117), SITE(113402), t178929, uint32_t(3)); }); });
}
return undefined;
}
// function 78676
Value w12308(const Call& c) { (void)c;   const double L5_75838 = num(c.fn->held_()[0]); const Value R6_75836 = c.fn->held_()[1];  Value p2_75840 = c[0]; 
{ double a2_75841 = (-0.2);
for (; (a2_75841 < L5_75838); (void)(a2_75841 = (a2_75841 + 0.5))) {
(void)({ const Value t179133 = p2_75840; ({ const Value t179134[] = {Value(a2_75841), Value((0.3 + (num(call(R6_75836, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(12317), Value(0.0)}; invoke(t179133, NM(171), SITE(113531), t179134, uint32_t(5)); }); });
} }
(void)({ const Value t179135 = p2_75840; ({ const Value t179136[] = {Value(0.0), Value(0.0), Value(L5_75838), Value(0.42), TX(12318), Value(0.0)}; invoke(t179135, NM(61), SITE(113532), t179136, uint32_t(6)); }); });
(void)({ const Value t179137 = p2_75840; ({ const Value t179138[] = {Value(0.0), Value(0.1), Value(L5_75838), Value(0.24), TX(1900), Value(0.0)}; invoke(t179137, NM(61), SITE(113533), t179138, uint32_t(6)); }); });
(void)({ const Value t179139 = p2_75840; ({ const Value t179140[] = {Value(0.0), Value(0.16), Value(L5_75838), Value(0.03), TX(1840), Value(0.0)}; invoke(t179139, NM(61), SITE(113534), t179140, uint32_t(6)); }); });
(void)({ const Value t179141 = p2_75840; ({ const Value t179142[] = {Value((L5_75838 * 0.3)), Value(0.3), Value(function(w12309, "", 1, {}, 2))}; invoke(t179141, NM(664), SITE(113535), t179142, uint32_t(3)); }); });
(void)({ const Value t179143 = p2_75840; ({ const Value t179144[] = {Value((L5_75838 - 1.0)), Value(0.3), Value(function(w12310, "", 1, {}, 2))}; invoke(t179143, NM(664), SITE(113536), t179144, uint32_t(3)); }); });
for (Walk t179145(listed({Value(0.4), Value((L5_75838 * 0.55)), Value((L5_75838 - 0.3))})); t179145.next();) { Value a2_75845 = t179145.now();
(void)({ const Value t179146 = p2_75840; ({ const Value t179147[] = {a2_75845, Value(0.3), Value(function(w12311, "", 1, {}, 2))}; invoke(t179146, NM(664), SITE(113537), t179147, uint32_t(3)); }); });
}
return undefined;
}
// pipesOf2 78751
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75866 = c[0]; 
return ({ const Value t179211 = ({ const Value t179210 = element(G.OUT2_2492, place9_75866); !truthy(t179210) ? t179210 : ({ Value t179209 = G.STUBS_2497; element(t179209, element(element(G.OUT2_2492, place9_75866), 0.0)); }); }); truthy(t179211) ? t179211 : get(element(G.ART2_708, place9_75866), NM(313), SITE(113563)); });
}
// baseOf 79673
Value w12389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76298 = c[0]; Value a2_76299 = c[1]; Value b_76300 = c[2]; 
Value l_76301 = ({ const Value t179968 = ({ const Value t179967[] = {get(K2_76298, NM(500), SITE(114094))}; call(G.ageOf_1840, undefined, t179967, uint32_t(1)); }); ({ const Value t179969[] = {a2_76299, b_76300}; invoke(t179968, NM(631), SITE(114095), t179969, uint32_t(2)); }); }); Value q2_76302 = ({ const Value t179970 = l_76301; ({ const Value t179971[] = {Value(function(w12390, "", 2, {}, 2))}; invoke(t179970, NM(132), SITE(114096), t179971, uint32_t(1)); }); });
(void)({ Value t179973 = G.R0_2543; ({ const Value t179972 = get(q2_76302, NM(152), SITE(114097)); set(t179973, NM(152), t179972, SITE(114098)); t179972; }); });
return ({ const Value t179974[] = {K2_76298, get(get(q2_76302, NM(152), SITE(114099)), NM(168), SITE(114100))}; call(G.tarCol_2539, undefined, t179974, uint32_t(2)); });
}
// r 87620
Value w12587(const Call& c) { (void)c;   const Value T6_77568 = c.fn->held_()[0]; const Value e_77569 = c.fn->held_()[1];  Value n3_77570 = c[0]; 
return (equal(n3_77570, Value(3.0)) ? ({ Value t182977 = ({ const Value t182975 = T6_77568; ({ const Value t182976[] = {Value(3.0)}; invoke(t182975, NM(61), SITE(115875), t182976, uint32_t(1)); }); }); add(t182977, Value((num(e_77569) * 0.5))); }) : ({ const Value t182978 = T6_77568; ({ const Value t182979[] = {n3_77570}; invoke(t182978, NM(61), SITE(115876), t182979, uint32_t(1)); }); }));
}
// function 88664
Value w12721(const Call& c) { (void)c;     Value e_78096 = c[0]; 
return Value(less(get(e_78096, NM(613), SITE(116590)), Value(0.5), 1));
}
// open4 89162
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value e_78395 = c[0]; 
return ({ const Value t184736 = ({ const Value t184734[] = {e_78395}; call(G.warm7_2800, undefined, t184734, uint32_t(1)); }); !truthy(t184736) ? t184736 : ({ const Value t184735[] = {e_78395}; call(G.day3_2802, undefined, t184735, uint32_t(1)); }); });
}
// function 90621
Value w12889(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78926 = c.fn->held_()[0]; const Value i_78927 = c.fn->held_()[1];   
return ({ const Value t186165[] = {K2_78926, i_78927, Value((-7.8)), Value((num(get(i_78927, NM(493), SITE(117761))) - 1.0)), Value((31.0 + Jmod(num(get(i_78927, NM(492), SITE(117762))), 60.0))), made(SHAPE(1581), {TX(1320), TX(2171)})}; call(G.people2_2861, undefined, t186165, uint32_t(6)); });
}
// col 90702
Value f12896(Value q3_79002, Value K2_78989, Value i_78990, Value L5_78994, Value g_78998) { 
return ({ const Value t186378 = K2_78989; ({ const Value t186379[] = {({ const Value t186380 = K2_78989; ({ const Value t186381[] = {({ const Value t186382 = K2_78989; ({ const Value t186383[] = {get(i_78990, NM(493), SITE(117901)), ({ const Value t186384 = K2_78989; ({ const Value t186385[] = {({ const Value t186386 = L5_78994; ({ const Value t186387[] = {q3_79002}; invoke(t186386, NM(193), SITE(117902), t186387, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_78998)))}; invoke(t186384, NM(556), SITE(117903), t186385, uint32_t(3)); }); })}; invoke(t186382, NM(372), SITE(117904), t186383, uint32_t(2)); }); }), get(L5_78994, NM(104), SITE(117905)), Value((0.3 * (1.0 - num(get(L5_78994, NM(576), SITE(117906))))))}; invoke(t186380, NM(556), SITE(117907), t186381, uint32_t(3)); }); })}; invoke(t186378, NM(555), SITE(117908), t186379, uint32_t(1)); }); });
}
// at8 90831
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79080 = c[0]; Value q2_79081 = c[1]; Value T6_79082 = c[2]; 
return ({ const Value t186682[] = {K2_79080, get(T6_79082, NM(7), SITE(118120)), get(T6_79082, NM(8), SITE(118121)), get(T6_79082, NM(302), SITE(118122)), get(T6_79082, NM(190), SITE(118123)), Value((less(({ const Value t186683 = T6_79082; ({ const Value t186684[] = {Value(41.0)}; invoke(t186683, NM(61), SITE(118124), t186684, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2825, undefined, t186682, uint32_t(6)); });
}
// reservoir 91436
Value w12979(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79440 = c[0]; Value X_79441 = c[1]; 
return Value(({ double t187699 = (520.0 + (300.0 * num(({ const Value t187697[] = {sd_79440, Value(1426.0), Value((num(X_79441) / 2600.0))}; call(G.noise_269, undefined, t187697, uint32_t(3)); })))); (t187699 + (60.0 * num(({ const Value t187698[] = {sd_79440, Value(1427.0), Value((num(X_79441) / 500.0))}; call(G.noise_269, undefined, t187698, uint32_t(3)); })))); }));
}
// function 94255
Value w13197(const Call& c) { (void)c;   const Value a2_80448 = c.fn->held_()[0];  Value e_80449 = c[0]; 
return listed({listed({Value((num(a2_80448) - (0.6 * std::cos((num(e_80449) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80449) * 1.047)))))}), listed({add(a2_80448, Value((0.6 * std::cos((num(e_80449) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80449) * 1.047)))))})});
}
// function 96589
Value w13450(const Call& c) { (void)c;   const Value K2_81943 = c.fn->held_()[0]; const Value i_81944 = c.fn->held_()[1];  Value X_81955 = c[0]; 
return Value((num(({ const Value t193752 = get(K2_81943, NM(104), SITE(122467)); ({ const Value t193753[] = {X_81955, get(i_81944, NM(493), SITE(122468))}; invoke(t193752, NM(81), SITE(122469), t193753, uint32_t(2)); }); })) - 2.4));
}
// h4 96692
Value f13460(double q2_82034, Value i_82015, Box* e_82026, Value z_82021) { Globals& G = *now_; 
return ({ const Value t193989[] = {get(i_82015, NM(492), SITE(122610)), e_82026->v, add(Value(q2_82034), z_82021)}; call(G.hash_268, undefined, t193989, uint32_t(3)); });
}
// aloe 97654
Value w13551(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194448[] = {Value(6.0), G.aloe_3074}; call(G.set6_3053, undefined, t194448, uint32_t(2)); });
}
// quiver 97654
Value w13552(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194449[] = {Value(5.0), G.quiver_3075}; call(G.set6_3053, undefined, t194449, uint32_t(2)); });
}
// sacks 97908
Value w13568(const Call& c) { (void)c;     Value c2_82479 = c[0]; Value a2_82480 = c[1]; Value b_82481 = c[2]; Value y_82482 = c[3]; 
{ double r4_82483 = 0.0;
for (; (r4_82483 < 3.0); (r4_82483 = (r4_82483 + 1.0))) {
{ Value x_82484 = add(a2_82480, Value((r4_82483 * 0.22)));
for (; ({ Value t194584 = x_82484; less(t194584, Value(({ double t194583 = (num(b_82481) - 0.4); (t194583 - (r4_82483 * 0.2)); })), 0); }); (void)(x_82484 = add(x_82484, Value(0.56)))) {
{
Value Y_82485 = add(y_82482, Value((r4_82483 * 0.24)));
(void)({ const Value t194585 = c2_82479; ({ const Value t194586[] = {add(x_82484, Value(0.06)), Y_82485}; invoke(t194585, NM(326), SITE(122843), t194586, uint32_t(2)); }); });
(void)({ const Value t194587 = c2_82479; ({ const Value t194588[] = {Value((num(x_82484) - 0.03)), add(Y_82485, Value(0.12)), add(x_82484, Value(0.08)), add(Y_82485, Value(0.24))}; invoke(t194587, NM(327), SITE(122844), t194588, uint32_t(4)); }); });
(void)({ const Value t194589 = c2_82479; ({ const Value t194590[] = {add(x_82484, Value(0.48)), add(Y_82485, Value(0.24))}; invoke(t194589, NM(276), SITE(122845), t194590, uint32_t(2)); }); });
(void)({ const Value t194591 = c2_82479; ({ const Value t194592[] = {add(x_82484, Value(0.58)), add(Y_82485, Value(0.12)), add(x_82484, Value(0.48)), Y_82485}; invoke(t194591, NM(327), SITE(122846), t194592, uint32_t(4)); }); });
(void)({ const Value t194593 = c2_82479; invoke(t194593, NM(277), SITE(122847), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// function 98033
Value w13597(const Call& c) { (void)c;   const Value q2_82586 = c.fn->held_()[0]; const Value K2_82585 = c.fn->held_()[1];  Value X1_82590 = c[0]; 
return (less(get(q2_82586, NM(493), SITE(122921)), Value(52.0), 0) ? ({ const Value t194701 = get(K2_82585, NM(500), SITE(122916)); ({ const Value t194702[] = {X1_82590}; invoke(t194701, NM(42), SITE(122917), t194702, uint32_t(1)); }); }) : ({ const Value t194703 = get(K2_82585, NM(104), SITE(122918)); ({ const Value t194704[] = {X1_82590, get(q2_82586, NM(493), SITE(122919))}; invoke(t194703, NM(81), SITE(122920), t194704, uint32_t(2)); }); }));
}
// fireside 98285
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82809 = c[0]; Value q2_82810 = c[1]; Value T6_82811 = c[2]; 
Value P15_82812 = ({ const Value t195266[] = {K2_82809, q2_82810, T6_82811}; call(G.straight3_3097, undefined, t195266, uint32_t(3)); });
(void)({ const Value t195267[] = {K2_82809, P15_82812, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_3093, undefined, t195267, uint32_t(6)); });
{ double j_82813 = 0.0;
for (; (j_82813 < 3.0); (j_82813 = (j_82813 + 1.0))) {
(void)({ const Value t195269 = K2_82809; ({ const Value t195270[] = {({ Value t195272 = get(q2_82810, NM(103), SITE(123267)); add(t195272, ({ Value t195271 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t195271, j_82813); })); }), ({ Value t195274 = get(q2_82810, NM(493), SITE(123268)); add(t195274, ({ Value t195273 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t195273, j_82813); })); }), ({ Obj* t195275 = object(4); copyInto(t195275, ({ const Value t195276 = K2_82809; ({ const Value t195277[] = {({ Value t195278 = get(q2_82810, NM(495), SITE(123269)); add(t195278, Value(j_82813)); })}; invoke(t195276, NM(631), SITE(123270), t195277, uint32_t(1)); }); })); t195275->put(NM(361), TX(1320)); t195275->put(NM(801), TX(2171)); t195275->put(NM(370), Value((truthy(j_82813) ? (-1.0) : 1.0))); Value{t195275}; })}; invoke(t195269, NM(505), SITE(123271), t195270, uint32_t(3)); }); });
} }
(void)f2979(K2_82809, P15_82812, 0.0, 1.0);
(void)({ const Value t195279 = P15_82812; ({ const Value t195280[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t195281 = K2_82809; ({ const Value t195282[] = {G.BLACK10_3087, Value(0.85)}; invoke(t195281, NM(555), SITE(123272), t195282, uint32_t(2)); }); })}; invoke(t195279, NM(562), SITE(123273), t195280, uint32_t(2)); }); });
if (less(({ const Value t195283 = T6_82811; ({ const Value t195284[] = {Value(3.0)}; invoke(t195283, NM(61), SITE(123274), t195284, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t195285 = K2_82809; ({ const Value t195286[] = {Value((num(get(q2_82810, NM(103), SITE(123275))) - 2.9)), add(get(q2_82810, NM(493), SITE(123276)), Value(0.3)), ({ Obj* t195287 = object(2); copyInto(t195287, ({ const Value t195288 = K2_82809; ({ const Value t195289[] = {add(get(q2_82810, NM(495), SITE(123277)), Value(6.0))}; invoke(t195288, NM(631), SITE(123278), t195289, uint32_t(1)); }); })); t195287->put(NM(361), TX(1413)); Value{t195287}; })}; invoke(t195285, NM(505), SITE(123279), t195286, uint32_t(3)); }); });
}
return undefined;
}
// angler 98448
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82921 = c[0]; Value q2_82922 = c[1]; Value T6_82923 = c[2]; 
Value P15_82924 = ({ const Value t195711[] = {K2_82921, q2_82922, T6_82923}; call(G.straight3_3097, undefined, t195711, uint32_t(3)); });
(void)({ const Value t195712[] = {K2_82921, q2_82922, made(SHAPE(2043), {TX(1735), Value((num(get(q2_82922, NM(103), SITE(123548))) - 5.0)), Value(5.4), TX(12867)})}; call(G.van_3111, undefined, t195712, uint32_t(3)); });
{ double j_82925 = 0.0;
for (; (j_82925 < 2.0); (j_82925 = (j_82925 + 1.0))) {
{
(void)({ const Value t195714 = K2_82921; ({ const Value t195715[] = {({ Value t195716 = get(q2_82922, NM(103), SITE(123549)); add(t195716, Value((j_82925 * 2.4))); }), get(q2_82922, NM(493), SITE(123550)), ({ Obj* t195717 = object(3); copyInto(t195717, ({ const Value t195718 = K2_82921; ({ const Value t195719[] = {({ Value t195720 = get(q2_82922, NM(495), SITE(123551)); add(t195720, Value(j_82925)); })}; invoke(t195718, NM(631), SITE(123552), t195719, uint32_t(1)); }); })); t195717->put(NM(297), Value(1.0)); t195717->put(NM(361), TX(530)); Value{t195717}; })}; invoke(t195714, NM(505), SITE(123553), t195715, uint32_t(3)); }); });
(void)({ const Value t195721 = P15_82924; ({ const Value t195722[] = {listed({listed({listed({Value(((j_82925 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_82925 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_82925)))}), listed({Value(((j_82925 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_82925)))})})}), get(T6_82923, NM(190), SITE(123554)), Value(1.0)}; invoke(t195721, NM(210), SITE(123555), t195722, uint32_t(3)); }); });
}
} }
(void)({ const Value t195723 = P15_82924; ({ const Value t195724[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t195725 = T6_82923; ({ const Value t195726[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t195725, NM(204), SITE(123556), t195726, uint32_t(1)); }); })}; invoke(t195723, NM(476), SITE(123557), t195724, uint32_t(5)); }); });
return undefined;
}
// at9 98567
Value w13676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82978 = c[0]; Value i_82979 = c[1]; Value T6_82980 = c[2]; Value t195832 = c[3]; if (t195832.undef()) t195832 = Value(0.0); Value a2_82981 = t195832; 
Value P15_82982 = ({ const Value t195833[] = {K2_82978, add(get(i_82979, NM(103), SITE(123621)), a2_82981), get(i_82979, NM(493), SITE(123622)), get(T6_82980, NM(49), SITE(123623))}; call(G.spot_3091, undefined, t195833, uint32_t(4)); });
(void)({ const double t195834 = 0.9; set(get(K2_82978, NM(186), SITE(123624)), NM(290), Value(t195834), SITE(123625)); t195834; });
(void)({ Value t195836 = get(K2_82978, NM(186), SITE(123627)); ({ const Value t195835 = get(T6_82980, NM(49), SITE(123626)); set(t195836, NM(289), t195835, SITE(123628)); t195835; }); });
return P15_82982;
}
// function 98823
Value w13712(const Call& c) { (void)c;   const Value K2_83169 = c.fn->held_()[0]; const Value k_83173 = c.fn->held_()[1]; const Value i_83170 = c.fn->held_()[2];   
{ double j_83174 = 0.0;
for (; (j_83174 < 5.0); (j_83174 = (j_83174 + 1.0))) {
(void)({ const Value t196386 = K2_83169; ({ const Value t196387[] = {k_83173, Value(({ double t196389 = (num(get(i_83170, NM(103), SITE(124018))) - 9.5); (t196389 + ({ double t196388 = j_83174; (t196388 * (equal(k_83173, TX(1685)) ? 1.5 : 2.6)); })); })), Value((num(get(i_83170, NM(493), SITE(124019))) - 1.0)), made(SHAPE(2056), {Value((truthy(double(i32(j_83174) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t196390 = (num(get(K2_83169, NM(502), SITE(124020))) * 0.3); (t196390 + (j_83174 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(13079), TX(13079), ({ Value t196391 = get(K2_83169, NM(502), SITE(124021)); add(t196391, Value(j_83174)); }), Value(double(i32(j_83174) & i32(3.0)))})}; invoke(t196386, NM(1152), SITE(124022), t196387, uint32_t(4)); }); });
} }
return undefined;
}
// taro 100890
Value w13935(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199197[] = {Value(5.0), G.taro_3198}; call(G.set7_3181, undefined, t199197, uint32_t(2)); });
}
// rise 101661
double f13970(double u_84366, double H7_84343, double side8_84353, Value i_84335) { Globals& G = *now_; 
return ({ double t199559 = (H7_84343 * Jpow(num(({ const Value t199557[] = {Value((1.0 - std::fabs(u_84366))), Value(0.0), Value((((u_84366 * side8_84353) > 0.0) ? 0.97 : 0.76))}; call(G.ease_267, undefined, t199557, uint32_t(3)); })), 1.5)); (t199559 * (1.0 + (0.1 * num(({ const Value t199558[] = {get(i_84335, NM(492), SITE(125924)), Value(3.0), Value((u_84366 * 4.0))}; call(G.noise_269, undefined, t199558, uint32_t(3)); }))))); });
}
// function 103165
Value w14069(const Call& c) { (void)c;   const Value a2_85298 = c.fn->held_()[0];  const Value t202364 = listOf(c[0]); Value x_85300 = element(t202364, 0.0); Value y_85301 = element(t202364, 1.0); 
return listed({({ Value t202365 = add(a2_85298, Value(0.1)); add(t202365, Value((num(x_85300) * 3.4))); }), Value((0.5 + (num(y_85301) * 3.2)))});
}
// function 106203
Value w14280(const Call& c) { (void)c;   const Value K2_86825 = c.fn->held_()[0]; const Value i_86826 = c.fn->held_()[1]; const Value P15_86828 = c.fn->held_()[2];   
(void)({ const Value t206843 = K2_86825; ({ const Value t206844[] = {TX(1431), ({ Value t206845 = get(i_86826, NM(103), SITE(130441)); add(t206845, Value((num(get(P15_86828, NM(370), SITE(130442))) * 13.0))); }), Value((num(get(i_86826, NM(493), SITE(130443))) - 0.5)), made(SHAPE(2101), {Value(1.0), get(K2_86825, NM(502), SITE(130444)), TX(13180), Value(0.86)})}; invoke(t206843, NM(1152), SITE(130445), t206844, uint32_t(4)); }); });
(void)({ const Value t206846 = K2_86825; ({ const Value t206847[] = {TX(1431), ({ Value t206848 = get(i_86826, NM(103), SITE(130446)); add(t206848, Value((num(get(P15_86828, NM(370), SITE(130447))) * 16.6))); }), Value((num(get(i_86826, NM(493), SITE(130448))) - 0.5)), made(SHAPE(2102), {Value((-1.0)), add(get(K2_86825, NM(502), SITE(130449)), Value(2.0)), TX(11776), Value(0.86), Value(0.7)})}; invoke(t206846, NM(1152), SITE(130450), t206847, uint32_t(4)); }); });
(void)({ double t206850 = ({ Value t206849 = get(i_86826, NM(103), SITE(130451)); (num(t206849) - (num(get(P15_86828, NM(370), SITE(130452))) * 4.0)); }); double t206851 = (num(get(i_86826, NM(493), SITE(130453))) - 1.0); Value t206852 = get(i_86826, NM(492), SITE(130454)); f3256(K2_86825, Value(t206850), Value(t206851), t206852, get(P15_86828, NM(370), SITE(130455)), undefined); });
(void)({ double t206854 = ({ Value t206853 = get(i_86826, NM(103), SITE(130456)); (num(t206853) - (num(get(P15_86828, NM(370), SITE(130457))) * 5.4)); }); double t206855 = (num(get(i_86826, NM(493), SITE(130458))) - 1.0); Value t206856 = add(get(i_86826, NM(492), SITE(130459)), Value(1.0)); f3256(K2_86825, Value(t206854), Value(t206855), t206856, Value((-num(get(P15_86828, NM(370), SITE(130460))))), undefined); });
return undefined;
}
// function 106689
Value w14344(const Call& c) { (void)c;     Value q2_87177 = c[0]; 
return Value(!equal(element(q2_87177, 0.0), TX(13210)));
}
// dry 106906
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value d_87185 = c[0]; 
return Value(((0.3 * num(({ const Value t207528[] = {d_87185}; call(G.green3_3324, undefined, t207528, uint32_t(1)); }))) - 0.05));
}
// season 107751
Value w14379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87214 = c[0]; Value d_87215 = c[1]; 
double k_87216 = Jround(num(d_87215));
if (equal(({ Value t207539; t207539 = ({ const Value t207540 = get(self, NM(3321), SITE(130870)); if (t207540.none()) goto L207538; get(t207540, NM(152), SITE(130871)); }); L207538: t207539; }), Value(k_87216))) {
return get(get(self, NM(3321), SITE(130872)), NM(117), SITE(130873));
}
Value g_87217 = ({ const Value t207541[] = {d_87215}; call(G.green3_3324, undefined, t207541, uint32_t(1)); }); Value l_87218 = ({ Obj* t207542 = object(1); copyInto(t207542, leaf4_87214); Value{t207542}; });
(void)f14380(TX(2569), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87218, g_87217);
(void)f14380(TX(13076), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87218, g_87217);
(void)f14380(TX(512), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87218, g_87217);
(void)f14380(TX(2228), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87218, g_87217);
(void)f14380(TX(2167), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87218, g_87217);
(void)f14380(TX(1981), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87218, g_87217);
(void)f14380(TX(13053), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87218, g_87217);
(void)f14380(TX(13212), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87218, g_87217);
(void)f14380(TX(13209), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87218, g_87217);
(void)f14380(TX(2568), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87218, g_87217);
(void)f14380(TX(13211), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87218, g_87217);
(void)f14380(TX(2014), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87218, g_87217);
(void)f14380(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87218, g_87217);
if (truthy(get(l_87218, NM(1014), SITE(130874)))) {
(void)({ const Value t207544 = ({ const Value t207543[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87217}; call(G.rgb8_3325, undefined, t207543, uint32_t(3)); }); set(l_87218, NM(1014), t207544, SITE(130875)); t207544; });
}
if (truthy(({ const Value t207546 = ({ const Value t207545 = get(l_87218, NM(3322), SITE(130876)); !truthy(t207545) ? t207545 : Value(less(d_87215, Value(268.0), 1)); }); !truthy(t207546) ? t207546 : Value(less(d_87215, Value(322.0), 0)); }))) {
(void)({ const Value t207548 = ({ const Value t207547[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87218, NM(3322), SITE(130877)), Value(((std::fabs((num(d_87215) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3325, undefined, t207547, uint32_t(3)); }); set(l_87218, NM(3322), t207548, SITE(130878)); t207548; });
}
(void)({ const Value t207549 = made(SHAPE(887), {Value(k_87216), l_87218}); set(self, NM(3321), t207549, SITE(130879)); t207549; });
return l_87218;
}
// function 107951
Value w14404(const Call& c) { (void)c;   const Value P15_87286 = c.fn->held_()[0]; const Value mat5_87287 = c.fn->held_()[1]; const Value S44_87285 = c.fn->held_()[2];   
{ double e_87290 = 0.0;
for (; (e_87290 < 8.0); (e_87290 = (e_87290 + 1.0))) {
(void)({ const Value t207810 = P15_87286; ({ const Value t207811[] = {Value(((-0.62) + (Jmod(e_87290, 4.0) * 0.4))), Value((1.24 + (double(i32(e_87290) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t207812[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_87287, undefined, t207812, uint32_t(1)); }), Value(false)}; invoke(t207810, NM(349), SITE(131032), t207811, uint32_t(5)); }); });
} }
(void)({ const Value t207813 = S44_87285; ({ const Value t207814[] = {Value((-1.3)), made(SHAPE(2066), {Value((-0.1)), Value(1.0), TX(1076)})}; invoke(t207813, NM(505), SITE(131033), t207814, uint32_t(2)); }); });
return undefined;
}
// kind2 108037
Value w14419(const Call& c) { (void)c;     Value K2_87332 = c[0]; Value X_87333 = c[1]; 
return get(({ Value t207950 = get(K2_87332, NM(646), SITE(131117)); element(t207950, get(({ const Value t207948 = get(K2_87332, NM(500), SITE(131118)); ({ const Value t207949[] = {X_87333}; invoke(t207948, NM(480), SITE(131119), t207949, uint32_t(1)); }); }), NM(199), SITE(131120))); }), NM(256), SITE(131121));
}
// ground 108413
Value w14481(const Call& c) { Globals& G = *now_; (void)c;     Value d_87566 = c[0]; 
return ({ const Value t208421[] = {d_87566}; call(G.rice_3180, undefined, t208421, uint32_t(1)); });
}
// function 109951
Value w14567(const Call& c) { (void)c;     Value y_87966 = c[0]; 
return listed({listed({Value((-17.0)), y_87966}), listed({Value((-13.0)), add(y_87966, Value(4.0))})});
}
// quay2 111566
Value w14707(const Call& c) { (void)c;     Value K2_88921 = c[0]; Value P15_88922 = c[1]; Value i_88923 = c[2]; Value a2_88924 = c[3]; Value b_88925 = c[4]; Value mat5_88926 = c[5]; 
double d_88927 = ({ Value t212395 = ({ const Value t212389 = get(K2_88921, NM(500), SITE(133835)); ({ const Value t212390[] = {get(i_88923, NM(103), SITE(133836))}; invoke(t212389, NM(42), SITE(133837), t212390, uint32_t(1)); }); }); (num(t212395) - num(({ const Value t212391 = global(NM(14), SITE(133838)); ({ Arr* t212392 = array(1); spread(t212392, ({ const Value t212393 = listed({a2_88924, Value(0.0), b_88925}); ({ const Value t212394[] = {Value(function(w14708, "", 1, {K2_88921, i_88923}, 2))}; invoke(t212393, NM(16), SITE(133839), t212394, uint32_t(1)); }); })); const Value t212392r = invoke(t212391, NM(134), SITE(133840), t212392->a, uint32_t(t212392->n)); keep(t212392); t212392r; }); }))); });
if ((d_88927 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t212396 = P15_88922; ({ const Value t212397[] = {a2_88924, Value(((-d_88927) - 1.4)), Value((num(b_88925) - num(a2_88924))), Value((d_88927 + 1.4)), ({ const Value t212398[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_88926, undefined, t212398, uint32_t(1)); })}; invoke(t212396, NM(476), SITE(133841), t212397, uint32_t(5)); }); });
(void)({ const Value t212399 = P15_88922; ({ const Value t212400[] = {a2_88924, Value((-0.5)), Value((num(b_88925) - num(a2_88924))), Value(0.5), ({ const Value t212401[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_88926, undefined, t212401, uint32_t(1)); })}; invoke(t212399, NM(476), SITE(133842), t212400, uint32_t(5)); }); });
return Value(d_88927);
}
// at19 112775
Value w14782(const Call& c) { (void)c;   const Value K2_89444 = c.fn->held_()[0]; const Value X_89452 = c.fn->held_()[1]; const Value H7_89456 = c.fn->held_()[2];  Value a2_89468 = c[0]; Value z_89469 = c[1]; 
return listed({({ const Value t214009 = K2_89444; ({ const Value t214010[] = {add(X_89452, a2_89468), z_89469}; invoke(t214009, NM(592), SITE(134674), t214010, uint32_t(2)); }); }), add(({ const Value t214011 = K2_89444; ({ const Value t214012[] = {H7_89456, z_89469}; invoke(t214011, NM(593), SITE(134675), t214012, uint32_t(2)); }); }), Value(1.0))});
}
// function 114758
Value w14969(const Call& c) { (void)c;     Value e_90346 = c[0]; 
return Value(less(get(get(e_90346, NM(501), SITE(136021)), NM(489), SITE(136022)), Value(0.3), 0));
}
// species 114798
Value w14971(const Call& c) { (void)c;     Value r4_90348 = c[0]; 
return (less(r4_90348, Value(0.6), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90348, Value(0.8), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// function 115041
Value w14994(const Call& c) { (void)c;      
return Value(0.0);
}
// r4 115960
Value f15092(double i_90932, Value sd_90920, Value s2_90922) { Globals& G = *now_; 
return ({ const Value t217477[] = {add(sd_90920, Value((num(s2_90922) * 7.0))), Value(61.0), Value(i_90932)}; call(G.hash_268, undefined, t217477, uint32_t(3)); });
}
// frontOf 116119
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_91017 = c[0]; Value r4_91018 = c[1]; 
return ({ const Value t217665 = element(G.FRONT2_3661, ch2_91017); !truthy(t217665) ? t217665 : made(SHAPE(2143), {Value(Jround(num(({ const Value t217662 = G.TALL8_3662; const Value t217663 = element(t217662, ch2_91017); ({ const Value t217664[] = {r4_91018}; call(t217663, t217662, t217664, uint32_t(1)); }); })))), Value(5.0)}); });
}
// wash 116315
Value w15135(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91131 = c[0]; 
(void)({ const Value t217959 = E2_91131; ({ const Value t217960[] = {TX(965), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t217959, NM(716), SITE(136805), t217960, uint32_t(5)); }); });
(void)({ const Value t217961[] = {E2_91131, Value(5.0)}; call(G.cloth2_3668, undefined, t217961, uint32_t(2)); });
if (less(get(E2_91131, NM(1132), SITE(136806)), Value(0.4), 1)) {
(void)({ const Value t217962 = E2_91131; ({ const Value t217963[] = {Value(1.0), Value(2.9), made(SHAPE(2146), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t217962, NM(425), SITE(136807), t217963, uint32_t(3)); }); });
}
return undefined;
}
// busker 116384
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91164 = c[0]; 
Value k_91165 = (truthy(double(i32(num(get(E2_91164, NM(495), SITE(136885)))) & i32(1.0))) ? TX(1422) : TX(1200));
if (less(get(E2_91164, NM(1132), SITE(136886)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t218062 = E2_91164; ({ const Value t218063[] = {Value(1.0), Value(0.0), made(SHAPE(2153), {k_91165, (equal(k_91165, TX(1200)) ? TX(1200) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218062, NM(425), SITE(136887), t218063, uint32_t(3)); }); });
(void)({ const Value t218064 = get(E2_91164, NM(876), SITE(136888)); ({ const Value t218065[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t218066 = E2_91164; ({ const Value t218067[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t218066, NM(178), SITE(136889), t218067, uint32_t(1)); }); }), Value(true)}; invoke(t218064, NM(476), SITE(136890), t218065, uint32_t(6)); }); });
for (Walk t218068(({ const Value t218070 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t218070, NM(71), SITE(136891), nullptr, uint32_t(0)); })); t218068.next();) { const Value t218069 = listOf(t218068.now()); Value i_91166 = element(t218069, 0.0); Value x_91167 = element(t218069, 1.0);
if (less(({ const Value t218071 = E2_91164; ({ const Value t218072[] = {add(Value(10.0), i_91166)}; invoke(t218071, NM(61), SITE(136892), t218072, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t218073 = E2_91164; ({ const Value t218074[] = {add(Value(2.0), i_91166), x_91167, ({ Obj* t218075 = object(3); t218075->put(NM(361), element(listed({TX(1428), TX(500), TX(499)}), i_91166)); t218075->put(NM(370), Value((-1.0))); copyInto(t218075, (equal(i_91166, Value(1.0)) ? made(SHAPE(594), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218075}; })}; invoke(t218073, NM(425), SITE(136893), t218074, uint32_t(3)); }); });
}
}
(void)({ const Value t218076[] = {E2_91164, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3667, undefined, t218076, uint32_t(5)); });
return undefined;
}
// b 117464
Value w15225(const Call& c) { (void)c;      
return Value(100000000.0);
}
// truckshow 126696
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94749 = c[0]; Value q2_94750 = c[1]; Value T6_94751 = c[2]; 
Value H7_94752 = get(get(K2_94749, NM(500), SITE(141748)), NM(42), SITE(141749)); Value P15_94753 = get(get(get(get(K2_94749, NM(500), SITE(141750)), NM(104), SITE(141751)), NM(827), SITE(141752)), NM(193), SITE(141753));
{ double e_94754 = 0.0;
for (; (e_94754 < 1.0); (e_94754 = (e_94754 + 1.0))) {
(void)({ const Value t226841 = K2_94749; ({ const Value t226842[] = {made(SHAPE(563), {TX(13786), add(Value(40.0), ({ const Value t226843[] = {get(q2_94750, NM(495), SITE(141754)), Value(60.0)}; call(G.mod2_3958, undefined, t226843, uint32_t(2)); })), ({ Value t226844 = get(q2_94750, NM(103), SITE(141755)); add(t226844, Value((e_94754 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_94753, ({ const Value t226845[] = {get(q2_94750, NM(495), SITE(141756)), lengthOf(P15_94753, SITE(141757))}; call(G.mod2_3958, undefined, t226845, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_94750, NM(493), SITE(141758)), H7_94752}; invoke(t226841, NM(1596), SITE(141759), t226842, uint32_t(3)); }); });
} }
return undefined;
}
// function 128915
Value w16016(const Call& c) { (void)c;   const Value faces3_95723 = c.fn->held_()[0];  Value g_95738 = c[0]; Value i_95739 = c[1]; 
(void)({ const Value t228945 = g_95738; put(faces3_95723, i_95739, t228945); t228945; });
return undefined;
}
// function 130759
Value w16090(const Call& c) { (void)c;   const double f3_96020 = num(c.fn->held_()[0]);   
return Value(f3_96020);
}
// function 131491
Value w16162(const Call& c) { (void)c;   const Value c2_96462 = c.fn->held_()[0];  Value i_96470 = c[0]; 
return ({ const Value t229981 = get(c2_96462, NM(3389), SITE(143662)); ({ const Value t229982[] = {i_96470, Value(4.6)}; invoke(t229981, NM(1613), SITE(143663), t229982, uint32_t(2)); }); });
}
// up 133817
Value w16343(const Call& c) { (void)c;      
return TX(13853);
}
// function 136007
Value w16494(const Call& c) { (void)c;     Value p_98395 = c[0]; Value q3_98396 = c[1]; 
return Value(({ Value t234010 = get(p_98395, NM(60), SITE(145967)); (num(t234010) - num(get(q3_98396, NM(60), SITE(145968)))); }));
}
// function 136201
Value w16540(const Call& c) { (void)c;     Value p_98629 = c[0]; 
return element(p_98629, 0.0);
}
// ro 136293
Value f16563(Value f3_98758) { 
return add(get(f3_98758, NM(1788), SITE(146207)), Value(1.55));
}
Value w16563(const Call& c) { (void)c;  return Value(f16563(c[0])); }
// function 136681
Value w16680(const Call& c) { (void)c;   const Value s2_99349 = c.fn->held_()[0];  Value p_99356 = c[0]; Value q2_99357 = c[1]; 
return Value(({ Value t235323 = ({ const Value t235319 = p_99356; ({ const Value t235320[] = {s2_99349}; invoke(t235319, NM(57), SITE(146697), t235320, uint32_t(1)); }); }); (num(t235323) - num(({ const Value t235321 = q2_99357; ({ const Value t235322[] = {s2_99349}; invoke(t235321, NM(57), SITE(146698), t235322, uint32_t(1)); }); }))); }));
}
// beams2 138522
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99820 = c[0]; Value t236078 = c[1]; if (t236078.undef()) t236078 = Value(0.0); Value phase2_99821 = t236078; Value t236079 = c[2]; if (t236079.undef()) t236079 = Value(0.0); Value foul_99822 = t236079; 
return made(SHAPE(2297), {Value(((less(phase2_99821, Value(3.0), 0) && less(pos_99820, Value(({ double t236080 = G.FIRST3_4544; (t236080 - G.EARLY_4546); })), 3)) && less(pos_99820, Value(({ double t236081 = G.FIRST3_4544; (t236081 + G.WIDE10_4545); })), 0))), Value(((less(phase2_99821, Value(3.0), 0) && less(pos_99820, Value((-G.EARLY_4546)), 3)) && less(pos_99820, Value(G.WIDE10_4545), 0))), Value((less(foul_99822, Value(0.0), 1) || (equal(phase2_99821, Value(0.0)) && less(pos_99820, Value(G.WIDE10_4545), 3))))});
}
// go 138648
Value w16812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t236088 = 3.4; set(self, NM(103), Value(t236088), SITE(147418)); t236088; });
(void)({ const double t236089 = 1.5; set(self, NM(171), Value(t236089), SITE(147419)); t236089; });
(void)({ const double t236090 = 0.0; set(self, NM(174), Value(t236090), SITE(147420)); t236090; });
(void)({ const Value t236091 = null; set(self, NM(876), t236091, SITE(147421)); t236091; });
(void)({ const double t236092 = 0.0; set(self, NM(220), Value(t236092), SITE(147422)); t236092; });
return undefined;
}
// spark 138937
Value w16833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99903 = c[0]; Value y_99904 = c[1]; Value vx_99905 = c[2]; Value vy_99906 = c[3]; Value life_99907 = c[4]; 
Value s2_99908 = get(self, NM(1195), SITE(147518)); double i_99909 = (num(get(self, NM(3445), SITE(147519))) * 6.0);
(void)({ const double t236219 = ({ Value t236218 = add(get(self, NM(3445), SITE(147520)), Value(1.0)); Jmod(num(t236218), G.NK_4568); }); set(self, NM(3445), Value(t236219), SITE(147521)); t236219; });
(void)({ const Value t236220 = x_99903; put(s2_99908, Value(i_99909), t236220); t236220; });
(void)({ const Value t236221 = y_99904; put(s2_99908, Value((i_99909 + 1.0)), t236221); t236221; });
(void)({ const Value t236222 = vx_99905; put(s2_99908, Value((i_99909 + 2.0)), t236222); t236222; });
(void)({ const Value t236223 = vy_99906; put(s2_99908, Value((i_99909 + 3.0)), t236223); t236223; });
(void)({ const Value t236224 = life_99907; put(s2_99908, Value((i_99909 + 4.0)), t236224); t236224; });
(void)({ const Value t236225 = life_99907; put(s2_99908, Value((i_99909 + 5.0)), t236225); t236225; });
return undefined;
}
// open11 141827
Value f17053(Value p_100990, Value off3_100724) { 
return ({ const Value t238687 = off3_100724; ({ const Value t238688[] = {Value(function(w17054, "", 1, {p_100990}, 2))}; invoke(t238687, NM(73), SITE(149503), t238688, uint32_t(1)); }); });
}
// function 141841
Value w17058(const Call& c) { (void)c;   const Value p_101006 = c.fn->held_()[0];  Value q2_101011 = c[0]; 
return Value((std::fabs(({ Value t238719 = get(q2_101011, NM(103), SITE(149554)); (num(t238719) - num(get(p_101006, NM(103), SITE(149555)))); })) < 45.0));
}
// P15 142211
Value f17128(Value X_101364, double k_101365, Value C7_101254, Value at19_101246, Value side8_101266, Value q2_101347) { 
Value p_101366 = ({ const Value t239399[] = {X_101364}; call(C7_101254, undefined, t239399, uint32_t(1)); });
return ({ const Value t239400[] = {p_101366, Value((num(side8_101266) * ({ double t239401 = (num(f17126(p_101366, side8_101266)) - 0.05); (t239401 + ((f17125(X_101364, q2_101347) + 0.05) * k_101365)); }))), add(get(p_101366, NM(542), SITE(150072)), Value(0.015))}; call(at19_101246, undefined, t239400, uint32_t(3)); });
}
// crowned 142347
Value w17149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101550 = c[0]; Value z_101551 = c[1]; Value side8_101552 = c[2]; Value half6_101553 = c[3]; Value out10_101554 = c[4]; 
if (truthy(({ const Value t239689 = get(self, NM(606), SITE(150336)); truthy(t239689) ? t239689 : get(get(self, NM(4), SITE(150337)), NM(482), SITE(150338)); }))) {
return Value(0.0);
}
Value w_101555 = get(self, NM(4), SITE(150339)); Value M7_101556 = construct(global(NM(679), SITE(150340)), nullptr, uint32_t(0)); Value tops2_101557 = Value(function(w17150, "tops2", 3, {M7_101556, out10_101554, side8_101552, w_101555, self}, 2));
double most2_101558 = 0.0;
for (Walk t239690(listed({Value((num(X_101550) - num(half6_101553))), X_101550, add(X_101550, half6_101553)})); t239690.next();) { Value x_101568 = t239690.now();
{
Value D11_101569 = ({ const Value t239691 = self; ({ const Value t239692[] = {Value(std::floor((num(x_101568) / G.PIECE_4679)))}; invoke(t239691, NM(3476), SITE(150341), t239692, uint32_t(1)); }); }); Value p_101570 = ({ const Value t239693 = self; ({ const Value t239694[] = {x_101568, out10_101554}; invoke(t239693, NM(178), SITE(150342), t239694, uint32_t(2)); }); }); double a2_101571 = (std::floor((num(x_101568) / 10.0)) * 10.0); double u_101572 = ((num(x_101568) - a2_101571) / 10.0); double d0_101573 = ({ double t239695 = (num(z_101551) - num((less(side8_101552, Value(0.0), 0) ? add(Value(30.0), get(p_101570, NM(1784), SITE(150343))) : Value(35.6)))); Jmax(t239695, num(add(half6_101553, Value(3.0)))); });
for (Walk t239696(listed({Value(d0_101573), Value((d0_101573 + 10.0))})); t239696.next();) { Value d_101574 = t239696.now();
{
double j_101575 = 0.0;
while ((({ double t239697 = j_101575; (t239697 < (num(lengthOf(D11_101569, SITE(150344))) - 2.0)); }) && less(element(D11_101569, (j_101575 + 1.0)), d_101574, 0))) {
(j_101575 = (j_101575 + 1.0));
}
Value v_101576 = ({ const Value t239698[] = {Value(({ double t239700 = (num(d_101574) - num(element(D11_101569, j_101575))); (t239700 / ({ Value t239699 = element(D11_101569, (j_101575 + 1.0)); (num(t239699) - num(element(D11_101569, j_101575))); })); }))}; call(G.clamp4_264, undefined, t239698, uint32_t(1)); }); Value A3_101577 = ({ const Value t239701[] = {Value(a2_101571), Value(j_101575), D11_101569}; call(tops2_101557, undefined, t239701, uint32_t(3)); }); Value B14_101578 = ({ const Value t239702[] = {Value(a2_101571), Value((j_101575 + 1.0)), D11_101569}; call(tops2_101557, undefined, t239702, uint32_t(3)); }); Value C7_101579 = ({ const Value t239703[] = {Value((a2_101571 + 10.0)), Value(j_101575), D11_101569}; call(tops2_101557, undefined, t239703, uint32_t(3)); }); Value E2_101580 = ({ const Value t239704[] = {Value((a2_101571 + 10.0)), Value((j_101575 + 1.0)), D11_101569}; call(tops2_101557, undefined, t239704, uint32_t(3)); });
(void)(most2_101558 = ({ double t239708 = most2_101558; Jmax(t239708, num(({ const Value t239705[] = {({ const Value t239706[] = {A3_101577, B14_101578, v_101576}; call(G.mix3_265, undefined, t239706, uint32_t(3)); }), ({ const Value t239707[] = {C7_101579, E2_101580, v_101576}; call(G.mix3_265, undefined, t239707, uint32_t(3)); }), Value(u_101572)}; call(G.mix3_265, undefined, t239705, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101558);
}
// W9 142866
Value w17209(const Call& c) { Globals& G = *now_; (void)c;     Value X_101970 = c[0]; Value o_101971 = c[1]; 
return listed({({ const Value t240717[] = {X_101970}; call(G.toFro3_4719, undefined, t240717, uint32_t(1)); }), o_101971});
}
// line 143638
Value w17290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102457 = c[0]; Value w_102458 = c[1]; Value col_102459 = c[2]; Value a2_102460 = c[3]; 
Value c2_102461 = get(self, NM(186), SITE(152824));
(void)({ const Value t241941 = w_102458; set(c2_102461, NM(290), t241941, SITE(152825)); t241941; });
(void)({ const Value t241944 = ({ const Value t241942 = self; ({ const Value t241943[] = {col_102459, a2_102460}; invoke(t241942, NM(555), SITE(152826), t241943, uint32_t(2)); }); }); set(c2_102461, NM(289), t241944, SITE(152827)); t241944; });
(void)({ const Value t241945 = c2_102461; ({ const Value t241946[] = {p_102457}; invoke(t241945, NM(291), SITE(152828), t241946, uint32_t(1)); }); });
return undefined;
}
// air 145412
Value f17408(Value o_102908, Value F6_102906) { 
for (Keys t242685(F6_102906); t242685.next();) { Value k_102909 = t242685.now();
(void)({ const Value t242686 = element(F6_102906, k_102909); put(o_102908, k_102909, t242686); t242686; });
}
return o_102908;
}
Value w17408(const Call& c) { (void)c; const Value F6_102906 = c.fn->held_()[0]; return Value(f17408(c[0], F6_102906)); }
// round 146729
Value w17546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103627 = c[0]; 
double a2_103628 = (num(get(G.WC_2107, NM(60), SITE(154962))) - 0.3); Value b_103629 = add(get(G.WC_2107, NM(129), SITE(154963)), Value(0.3)); double F6_103630 = (num(get(G.WC_2107, NM(493), SITE(154964))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(154965)), NM(83), SITE(154966)), TX(55)) || less(({ const Value t244551[] = {get(q2_103627, NM(7), SITE(154967)), get(q2_103627, NM(2777), SITE(154968))}; call(G.max11_4827, undefined, t244551, uint32_t(2)); }), Value(a2_103628), 2)) || less(({ const Value t244552[] = {get(q2_103627, NM(7), SITE(154969)), get(q2_103627, NM(2777), SITE(154970))}; call(G.min11_4826, undefined, t244552, uint32_t(2)); }), b_103629, 3)) || less(({ const Value t244553[] = {get(q2_103627, NM(171), SITE(154971)), get(q2_103627, NM(428), SITE(154972))}; call(G.max11_4827, undefined, t244553, uint32_t(2)); }), Value(F6_103630), 2))) {
return listed({get(q2_103627, NM(2777), SITE(154973)), get(q2_103627, NM(428), SITE(154974))});
}
return (less(get(q2_103627, NM(171), SITE(154977)), Value((F6_103630 + 0.02)), 1) ? listed({get(q2_103627, NM(7), SITE(154975)), Value(F6_103630)}) : listed({get(q2_103627, NM(2777), SITE(154976)), Value(F6_103630)}));
}
// function 148053
Value w17627(const Call& c) { (void)c;     Value s2_104185 = c[0]; 
return Value((num(s2_104185) - std::floor(num(s2_104185))));
}
// behind_ 148638
Value w17663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104317 = c[0]; Value L5_104318 = c[1]; Value s2_104319 = c[2]; Value tar5_104320 = c[3]; Value visible_104321 = c[4]; 
if (truthy(({ const Value t246386 = get(get(K2_104317, NM(501), SITE(156600)), NM(565), SITE(156601)); truthy(t246386) ? t246386 : ({ Value t246384; t246384 = ({ const Value t246385 = get(get(self, NM(4), SITE(156602)), NM(1902), SITE(156603)); if (t246385.none()) goto L246383; get(t246385, NM(565), SITE(156604)); }); L246383: t246384; }); }))) {
return made(SHAPE(1752), {Value(1.0)});
}
Value F6_104322 = get(get(get(self, NM(522), SITE(156605)), NM(3575), SITE(156606)), NM(3623), SITE(156607)); Value snow2_104323 = listed({Value((num(element(F6_104322, 0.0)) * 255.0)), Value((num(element(F6_104322, 1.0)) * 255.0)), Value((num(element(F6_104322, 2.0)) * 255.0))}); double mist5_104324 = (0.75 * (1.0 - num(({ const Value t246387[] = {visible_104321, Value(80.0), Value(1500.0)}; call(G.ease_267, undefined, t246387, uint32_t(3)); })))); Value mixc18_104326 = get(K2_104317, NM(556), SITE(156608)); Value g_104327 = ({ const Value t246388 = self; ({ const Value t246389[] = {K2_104317, s2_104319}; invoke(t246388, NM(3624), SITE(156609), t246389, uint32_t(2)); }); });
return made(SHAPE(2412), {({ const Value t246390[] = {({ const Value t246391 = L5_104318; ({ const Value t246392[] = {Value(0.0), Value(16.0)}; invoke(t246391, NM(602), SITE(156610), t246392, uint32_t(2)); }); }), get(L5_104318, NM(579), SITE(156611)), Value((mist5_104324 * 0.6))}; call(mixc18_104326, undefined, t246390, uint32_t(3)); }), ({ const Value t246393 = get(L5_104318, NM(579), SITE(156612)); invoke(t246393, NM(74), SITE(156613), nullptr, uint32_t(0)); }), f17664(({ const Value t246394[] = {({ const Value t246395 = L5_104318; ({ const Value t246396[] = {g_104327}; invoke(t246395, NM(193), SITE(156614), t246396, uint32_t(1)); }); }), snow2_104323, Value((0.94 * num(element(F6_104322, 3.0))))}; call(mixc18_104326, undefined, t246394, uint32_t(3)); }), (0.08 + (mist5_104324 * 0.8)), K2_104317, L5_104318), f17664(({ const Value t246397[] = {({ const Value t246398 = L5_104318; ({ const Value t246399[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t246398, NM(193), SITE(156615), t246399, uint32_t(1)); }); }), snow2_104323, Value(({ double t246400 = (0.8 * num(tar5_104320)); (t246400 * (less(element(F6_104322, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc18_104326, undefined, t246397, uint32_t(3)); }), (0.05 + (mist5_104324 * 0.7)), K2_104317, L5_104318)});
}
// shade 149625
Value w17766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105004 = c[0]; Value turn8_105005 = c[1]; Value sh4_105006 = c[2]; Value k_105007 = c[3]; 
Value gl_105008 = get(self, NM(522), SITE(158390)); Value g_105009 = get(gl_105008, NM(127), SITE(158391)); Value l_105010 = get(self, NM(3622), SITE(158392)); double X_105011 = (num(get(sh4_105006, NM(4), SITE(158393))) * 0.66); double Z7_105012 = (num(get(sh4_105006, NM(85), SITE(158394))) * 0.56); Value C7_105013 = listed({Value(0.02), Value(0.022), Value(0.025), k_105007});
double j_105014 = 0.0;
for (Walk t248400(G.CORN2_4958); t248400.next();) { const Value t248401 = listOf(t248400.now()); Value u_105015 = element(t248401, 0.0); Value v_105016 = element(t248401, 1.0);
for (Walk t248402(listed({Value(0.0)})); t248402.next();) { Value q2_105017 = t248402.now();
{
double x_105018 = (num(u_105015) * X_105011); Value z_105019 = ({ double t248404 = (num(v_105016) * Z7_105012); add(Value(t248404), (less(v_105016, Value(0.0), 1) ? ({ const Value t248403 = get(sh4_105006, NM(394), SITE(158395)); truthy(t248403) ? t248403 : Value(0.0); }) : Value(0.0))); });
(void)({ q2_105017; undefined; });
(void)({ double t248409 = ({ const double t248407 = j_105014; j_105014 = (t248407 + 1.0); t248407; }); ({ const Value t248408 = ({ Value t248406 = ({ Value t248405 = element(at19_105004, 0.0); add(t248405, Value((num(element(turn8_105005, 0.0)) * x_105018))); }); add(t248406, Value((num(element(turn8_105005, 8.0)) * num(z_105019)))); }); put(l_105010, Value(t248409), t248408); t248408; }); });
(void)({ double t248414 = ({ const double t248412 = j_105014; j_105014 = (t248412 + 1.0); t248412; }); ({ const Value t248413 = ({ Value t248411 = ({ Value t248410 = add(element(at19_105004, 1.0), Value(0.03)); add(t248410, Value((num(element(turn8_105005, 1.0)) * x_105018))); }); add(t248411, Value((num(element(turn8_105005, 9.0)) * num(z_105019)))); }); put(l_105010, Value(t248414), t248413); t248413; }); });
(void)({ double t248419 = ({ const double t248417 = j_105014; j_105014 = (t248417 + 1.0); t248417; }); ({ const Value t248418 = ({ Value t248416 = ({ Value t248415 = element(at19_105004, 2.0); add(t248415, Value((num(element(turn8_105005, 2.0)) * x_105018))); }); add(t248416, Value((num(element(turn8_105005, 10.0)) * num(z_105019)))); }); put(l_105010, Value(t248419), t248418); t248418; }); });
(void)({ const Value t248421 = u_105015; put(l_105010, Value(({ const double t248420 = j_105014; j_105014 = (t248420 + 1.0); t248420; })), t248421); t248421; });
(void)({ const Value t248423 = v_105016; put(l_105010, Value(({ const double t248422 = j_105014; j_105014 = (t248422 + 1.0); t248422; })), t248423); t248423; });
for (Walk t248424(C7_105013); t248424.next();) { Value c2_105020 = t248424.now();
(void)({ const Value t248426 = c2_105020; put(l_105010, Value(({ const double t248425 = j_105014; j_105014 = (t248425 + 1.0); t248425; })), t248426); t248426; });
}
}
}
}
(void)({ const Value t248427 = g_105009; ({ const Value t248428[] = {Value(false)}; invoke(t248427, NM(1827), SITE(158396), t248428, uint32_t(1)); }); });
(void)({ const Value t248429 = gl_105008; ({ const Value t248430[] = {TX(2575)}; invoke(t248429, NM(839), SITE(158397), t248430, uint32_t(1)); }); });
(void)({ const Value t248431 = g_105009; ({ const Value t248432[] = {element(get(get(get(get(gl_105008, NM(124), SITE(158398)), NM(211), SITE(158399)), NM(125), SITE(158400)), NM(81), SITE(158401)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t248431, NM(1828), SITE(158402), t248432, uint32_t(4)); }); });
(void)({ const Value t248433 = gl_105008; ({ const Value t248434[] = {TX(2575), l_105010, Value(j_105014)}; invoke(t248433, NM(1015), SITE(158403), t248434, uint32_t(3)); }); });
(void)({ const Value t248435 = gl_105008; ({ const Value t248436[] = {TX(2575), l_105010, Value(j_105014)}; invoke(t248435, NM(1015), SITE(158404), t248436, uint32_t(3)); }); });
(void)({ const Value t248437 = g_105009; ({ const Value t248438[] = {Value(true)}; invoke(t248437, NM(1827), SITE(158405), t248438, uint32_t(1)); }); });
return undefined;
}
// blank2 149691
Value w17771(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105053 = c[0]; 
Value c2_105054 = ({ const Value t248495 = el2_105053; ({ const Value t248496[] = {TX(20), G.LIVE4_4961}; invoke(t248495, NM(43), SITE(158454), t248496, uint32_t(2)); }); });
(void)({ const Value t248497 = c2_105054; invoke(t248497, NM(35), SITE(158455), nullptr, uint32_t(0)); });
(void)({ const Value t248498 = c2_105054; ({ const Value t248499[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t248498, NM(118), SITE(158456), t248499, uint32_t(6)); }); });
(void)({ const Value t248500 = c2_105054; ({ const Value t248501[] = {Value(0.0), Value(0.0), get(el2_105053, NM(29), SITE(158457)), get(el2_105053, NM(42), SITE(158458))}; invoke(t248500, NM(1927), SITE(158459), t248501, uint32_t(4)); }); });
return c2_105054;
}
// clamp16 150126
Value w17821(const Call& c) { (void)c;     Value x_105290 = c[0]; Value t249159 = c[1]; if (t249159.undef()) t249159 = Value(0.0); Value a2_105291 = t249159; Value t249160 = c[2]; if (t249160.undef()) t249160 = Value(1.0); Value b_105292 = t249160; 
return (less(x_105290, a2_105291, 0) ? a2_105291 : (less(x_105290, b_105292, 1) ? b_105292 : x_105290));
}
// playing 152042
Value w17954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106039 = get(self, NM(2255), SITE(160352));
return Value((!!truthy(get(self, NM(702), SITE(160353))) && (((less(lengthOf(get(self, NM(200), SITE(160354)), SITE(160355)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(160356)))) || (!!truthy(get(self, NM(2195), SITE(160357))) && less(get(get(self, NM(2195), SITE(160358)), NM(174), SITE(160359)), Value(3.0), 0))) || (!!truthy(w_106039) && less(get(w_106039, NM(1571), SITE(160360)), Value((-45.0)), 1)))));
}
// fetchGear 152387
Value w17987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106232 = c[0]; 
Value i_106233 = ({ const Value t251505 = get(self, NM(38), SITE(160847)); !t251505.none() ? t251505 : Value((-1.0)); }); Value x_106234 = (((less(i_106233, Value(0.0), 3) && ({ Value t251507 = ({ Value t251506 = get(self, NM(365), SITE(160849)); element(t251506, add(i_106233, Value(8.0))); }); equal(t251507, get(G.BIT_4571, NM(38), SITE(160850))); })) && less(({ Value t251508 = get(self, NM(365), SITE(160851)); element(t251508, add(i_106233, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(160848)), i_106233) : Value(NAN)); Value m3_106235 = ((std::fabs((num(x_106234) - num(get(s2_106232, NM(7), SITE(160853))))) < 9.0) ? listed({({ const Value t251509[] = {add(x_106234, Value((less(x_106234, get(s2_106232, NM(7), SITE(160852)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5063, undefined, t251509, uint32_t(1)); }), ({ const Value t251510[] = {TX(1735), Value(1.3)}; call(G.act_5067, undefined, t251510, uint32_t(2)); }), ({ const Value t251511[] = {Value(function(w17988, "", 1, {i_106233, self}, 2))}; call(G.call2_5068, undefined, t251511, uint32_t(1)); }), ({ const Value t251512[] = {TX(625), Value(1.8)}; call(G.act_5067, undefined, t251512, uint32_t(2)); }), ({ const Value t251513[] = {Value(90.0), Value(0.4)}; call(G.turn5_5066, undefined, t251513, uint32_t(2)); }), ({ const Value t251514[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251514, uint32_t(2)); }), ({ const Value t251515[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251515, uint32_t(2)); })}) : listed({({ const Value t251516[] = {TX(1568), Value(2.0)}; call(G.act_5067, undefined, t251516, uint32_t(2)); }), ({ const Value t251517[] = {TX(500), Value(0.4)}; call(G.act_5067, undefined, t251517, uint32_t(2)); })}));
(void)({ const Value t251518 = get(s2_106232, NM(806), SITE(160854)); ({ Arr* t251519 = array(3); t251519->push(add(get(s2_106232, NM(152), SITE(160855)), Value(1.0))); t251519->push(Value(0.0)); spread(t251519, m3_106235); const Value t251519r = invoke(t251518, NM(526), SITE(160856), t251519->a, uint32_t(t251519->n)); keep(t251519); t251519r; }); });
return undefined;
}
// body3 153317
Value f18029(Value x_106680, Value l_106694, Value r4_106695) { 
(void)({ const Value t253065 = x_106680; invoke(t253065, NM(119), SITE(162315), nullptr, uint32_t(0)); });
for (Walk t253066(l_106694); t253066.next();) { Value p_106702 = t253066.now();
(void)({ const Value t253067 = x_106680; ({ const Value t253068[] = {element(p_106702, 0.0), element(p_106702, 1.0)}; invoke(t253067, NM(276), SITE(162316), t253068, uint32_t(2)); }); });
}
{ Value i_106703 = lengthOf(r4_106695, SITE(162317));
for (; truthy(({ const double t253070 = num(i_106703); i_106703 = Value((t253070 - 1.0)); t253070; })); ) {
(void)({ const Value t253071 = x_106680; ({ const Value t253072[] = {element(element(r4_106695, i_106703), 0.0), element(element(r4_106695, i_106703), 1.0)}; invoke(t253071, NM(276), SITE(162318), t253072, uint32_t(2)); }); });
} }
(void)({ const Value t253073 = x_106680; invoke(t253073, NM(277), SITE(162319), nullptr, uint32_t(0)); });
return undefined;
}
// thick 153377
double f18034(Value i_106742, Value n3_106736) { 
return (0.022 + ({ double t253132 = (0.05 * Jmin(1.0, (num(i_106742) / 3.0))); (t253132 * Jmin(1.0, ((((num(n3_106736) - 1.0) - num(i_106742)) / 1.5) + 0.4))); }));
}
// function 153408
Value w18037(const Call& c) { (void)c;   const Value n3_106736 = c.fn->held_()[0]; const Value x_106720 = c.fn->held_()[1]; const Value ox_106721 = c.fn->held_()[2]; const Value k_106723 = c.fn->held_()[3]; const Value y_106722 = c.fn->held_()[4];  Value p_106750 = c[0]; Value i_106751 = c[1]; 
return ({ const Value t253140 = ({ const Value t253137 = i_106751; !truthy(t253137) ? t253137 : Value(less(i_106751, Value((num(n3_106736) - 1.0)), 0)); }); !truthy(t253140) ? t253140 : ({ const Value t253138 = x_106720; ({ const Value t253139[] = {add(ox_106721, Value((num(element(p_106750, 0.0)) * num(k_106723)))), Value((num(y_106722) - ((num(element(p_106750, 1.0)) - 0.012) * num(k_106723))))}; invoke(t253138, NM(276), SITE(162371), t253139, uint32_t(2)); }); }); });
}
// constructor 154788
Value w18149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107510 = c[0]; 
(void)({ const Value t255150 = ({ const Value t255149[] = {el2_107510}; construct(G.Surface_53, t255149, uint32_t(1)); }); set(self, NM(103), t255150, SITE(164226)); t255150; });
(void)({ const bool t255151 = true; set(get(self, NM(103), SITE(164227)), NM(64), Value(t255151), SITE(164228)); t255151; });
(void)({ Value t255154 = get(self, NM(103), SITE(164229)); ({ const Value t255153 = ({ const Value t255152[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t255152, uint32_t(3)); }); set(t255154, NM(746), t255153, SITE(164230)); t255153; }); });
(void)({ const Value t255155 = construct(G.Scene3_5085, nullptr, uint32_t(0)); set(self, NM(2202), t255155, SITE(164231)); t255155; });
(void)({ const Value t255156 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1452), t255156, SITE(164232)); t255156; });
(void)({ const double t255157 = 0.0; set(self, NM(2437), Value(t255157), SITE(164233)); t255157; });
(void)({ const double t255158 = 0.0; set(self, NM(150), Value(t255158), SITE(164234)); t255158; });
(void)({ const Value t255159 = construct(G.Helper_4551, nullptr, uint32_t(0)); set(self, NM(1923), t255159, SITE(164235)); t255159; });
(void)({ const Value t255160 = made(SHAPE(2496), {Value(function(w18150, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(603), t255160, SITE(164236)); t255160; });
(void)({ const double t255161 = 0.0; set(self, NM(287), Value(t255161), SITE(164237)); t255161; });
return self;
}
// keys3 155628
Value w18220(const Call& c) { (void)c;     Value id_107877 = c[0]; 
return ({ const Value t256490 = ({ const Value t256488 = global(NM(50), SITE(165586)); ({ const Value t256489[] = {global(NM(3860), SITE(165587))}; invoke(t256488, NM(112), SITE(165588), t256489, uint32_t(1)); }); }); ({ const Value t256491[] = {Value(function(w18221, "", 1, {id_107877}, 2))}; invoke(t256490, NM(70), SITE(165589), t256491, uint32_t(1)); }); });
}
// lossOf 156373
Value w18320(const Call& c) { Globals& G = *now_; (void)c;     Value u_108119 = c[0]; 
double q2_108120 = (num(u_108119) * 3.6);
if (less(Value(q2_108120), element(G.KMH_5187, 0.0), 2)) {
return Value(0.0);
}
{ double i_108121 = 1.0;
for (; ({ double t257239 = i_108121; less(Value(t257239), lengthOf(G.KMH_5187, SITE(166343)), 0); }); (i_108121 = (i_108121 + 1.0))) {
if (less(Value(q2_108120), ({ Value t257240 = G.KMH_5187; element(t257240, i_108121); }), 0)) {
return ({ Value t257251 = ({ Value t257241 = G.COST_5188; element(t257241, (i_108121 - 1.0)); }); add(t257251, Value(({ double t257250 = ({ double t257246 = ({ Value t257244 = ({ Value t257242 = G.COST_5188; element(t257242, i_108121); }); (num(t257244) - num(({ Value t257243 = G.COST_5188; element(t257243, (i_108121 - 1.0)); }))); }); (t257246 * (q2_108120 - num(({ Value t257245 = G.KMH_5187; element(t257245, (i_108121 - 1.0)); })))); }); (t257250 / ({ Value t257249 = ({ Value t257247 = G.KMH_5187; element(t257247, i_108121); }); (num(t257249) - num(({ Value t257248 = G.KMH_5187; element(t257248, (i_108121 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST18_5189);
}
// ease13 156988
Value w18354(const Call& c) { Globals& G = *now_; (void)c;     Value x_108255 = c[0]; Value a2_108256 = c[1]; Value b_108257 = c[2]; 
(void)(x_108255 = ({ const Value t257730[] = {Value(({ double t257731 = (num(x_108255) - num(a2_108256)); (t257731 / (num(b_108257) - num(a2_108256))); }))}; call(G.clamp24_5223, undefined, t257730, uint32_t(1)); }));
return Value(({ double t257733 = ({ Value t257732 = x_108255; (num(t257732) * num(x_108255)); }); (t257733 * (3.0 - (2.0 * num(x_108255)))); }));
}
// stopOf 157207
Value w18378(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108360 = c[0]; Value v_108361 = c[1]; Value t258053 = c[2]; if (t258053.undef()) t258053 = Value(1.0); Value mu_108362 = t258053; Value t258054 = c[3]; if (t258054.undef()) t258054 = get(q2_108360, NM(2010), SITE(167055)); Value kg_108363 = t258054; 
return Value(({ double t258058 = ({ double t258056 = (num(get(q2_108360, NM(392), SITE(167056))) * num(mu_108362)); (t258056 * (1.0 + ({ double t258055 = (((0.5 * num(get(q2_108360, NM(993), SITE(167057)))) * num(v_108361)) * num(v_108361)); (t258055 / (num(kg_108363) * G.G20_5236)); }))); }); (t258058 + (((({ Value t258057 = get(q2_108360, NM(2055), SITE(167058)); (num(t258057) * num(get(q2_108360, NM(756), SITE(167059)))); }) * num(v_108361)) * num(v_108361)) / num(kg_108363))); }));
}
// seek 158250
Value w18469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value most2_108794 = c[0]; 
const Value t259223 = get(self, NM(60), SITE(168298)); needObject(t259223); Value line10_108795 = get(t259223, NM(49), SITE(168299)); Value esc4_108796 = get(t259223, NM(3942), SITE(168300)); Value n3_108797 = get(self, NM(1392), SITE(168301)); Value place9_108800 = (truthy(n3_108797) ? get(n3_108797, NM(1136), SITE(168302)) : Value(G.FAILED_5291));
if (truthy(({ const Value t259224 = get(self, NM(2818), SITE(168303)); truthy(t259224) ? t259224 : Value(equal(place9_108800, Value(G.FAILED_5291))); }))) {
return ({ Value t259232 = f18471((truthy(({ Value t259229; t259229 = ({ const Value t259230 = n3_108797; if (t259230.none()) goto L259228; get(t259230, NM(3952), SITE(168306)); }); L259228: t259229; })) ? G.BARRED_5293 : ({ const Value t259227 = ({ const Value t259226 = get(self, NM(2818), SITE(168304)); truthy(t259226) ? t259226 : ({ Value t259225 = G.OVER5_5292; element(t259225, get(n3_108797, NM(3951), SITE(168305))); }); }); truthy(t259227) ? t259227 : TX(14311); }))); add(t259232, ({ const Value t259231[] = {TX(14312), TX(14313), f18470(TX(272), TX(14314), undefined)}; call(line10_108795, undefined, t259231, uint32_t(3)); })); });
}
if (equal(place9_108800, Value(G.VISITED_5288))) {
return ({ Value t259234 = f18471(glue({get(self, NM(425), SITE(168307)), TX(14315)})); add(t259234, ({ const Value t259233[] = {TX(14312), get(self, NM(425), SITE(168308)), glue({TX(14316), f18470(TX(3058), TX(14317), undefined), f18470(TX(14302), TX(5139), Value(1.0)), TX(2848)})}; call(line10_108795, undefined, t259233, uint32_t(3)); })); });
}
if (equal(place9_108800, Value(G.KNOCKING_5289))) {
return ({ Value t259236 = f18471((truthy(get(self, NM(3941), SITE(168310))) ? glue({TX(5144), get(self, NM(425), SITE(168309)), TX(14318)}) : TX(14319))); add(t259236, ({ const Value t259235[] = {TX(14312), get(self, NM(425), SITE(168311)), f18470(TX(272), TX(14320), undefined)}; call(line10_108795, undefined, t259235, uint32_t(3)); })); });
}
if (equal(get(self, NM(2526), SITE(168312)), TX(14299))) {
return ({ Value t259240 = (truthy(get(n3_108797, NM(1371), SITE(168314))) ? ({ Value t259238 = ({ const Value t259237[] = {TX(14312), TX(14321), glue({TX(14322), get(n3_108797, NM(1371), SITE(168313)), TX(6835)})}; call(line10_108795, undefined, t259237, uint32_t(3)); }); add(t259238, f18471(TX(14323))); }) : f18471(TX(14324))); add(t259240, ({ const Value t259239[] = {TX(14325), TX(14326), glue({TX(14327)})}; call(line10_108795, undefined, t259239, uint32_t(3)); })); });
}
if (truthy(get(n3_108797, NM(3952), SITE(168315)))) {
return f18471(G.BARRED_5293);
}
double more8_108801 = (num(lengthOf(get(self, NM(659), SITE(168316)), SITE(168317))) - num(most2_108794));
return (truthy(lengthOf(get(self, NM(659), SITE(168322)), SITE(168323))) ? ({ Value t259247 = ({ const Value t259245 = ({ const Value t259243 = ({ const Value t259241 = get(self, NM(659), SITE(168318)); ({ const Value t259242[] = {Value(0.0), most2_108794}; invoke(t259241, NM(74), SITE(168319), t259242, uint32_t(2)); }); }); ({ const Value t259244[] = {Value(function(w18472, "", 2, {line10_108795, esc4_108796}, 2))}; invoke(t259243, NM(16), SITE(168320), t259244, uint32_t(1)); }); }); ({ const Value t259246[] = {TX(2)}; invoke(t259245, NM(17), SITE(168321), t259246, uint32_t(1)); }); }); add(t259247, (((more8_108801 > 0.0) && less(most2_108794, Value(5.0), 0)) ? f18471(glue({TX(14328), Value(more8_108801), TX(14329)})) : TX(2))); }) : f18471(TX(14330)));
}
// hand 158320
Value w18480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108847 = c[0]; 
const Value t259366 = get(self, NM(60), SITE(168482)); needObject(t259366); Value S44_108848 = get(t259366, NM(846), SITE(168483)); Value venue2_108849 = get(t259366, NM(3842), SITE(168484)); double his2_108850 = (num(({ const Value t259367 = n3_108847; ({ const Value t259368[] = {TX(14369)}; invoke(t259367, NM(2028), SITE(168485), t259368, uint32_t(1)); }); })) / 1000.0); Value late3_108851 = (truthy(({ const Value t259371 = get(self, NM(255), SITE(168488)); !truthy(t259371) ? t259371 : Value(!looseEqual(get(n3_108847, NM(2027), SITE(168489)), null)); })) ? ({ const Value t259369[] = {({ const Value t259370 = get(self, NM(60), SITE(168486)); invoke(t259370, NM(2021), SITE(168487), nullptr, uint32_t(0)); }), Value(his2_108850)}; call(G.headStart_5298, undefined, t259369, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_108852 = get(({ Value t259373 = G.DIST2_24; element(t259373, ({ const Value t259372 = get(venue2_108849, NM(382), SITE(168490)); !t259372.none() ? t259372 : get(S44_108848, NM(57), SITE(168491)); })); }), NM(302), SITE(168492)); Value w_108853 = ({ const Value t259374 = self; ({ const Value t259375[] = {n3_108847}; invoke(t259374, NM(554), SITE(168493), t259375, uint32_t(1)); }); }); Value q2_108854 = ({ const Value t259376 = self; invoke(t259376, NM(488), SITE(168494), nullptr, uint32_t(0)); }); Value race2_108855 = (equal(get(w_108853, NM(83), SITE(168498)), TX(3355)) ? glue({TX(14370), get(w_108853, NM(1830), SITE(168495)), TX(14371), get(w_108853, NM(2166), SITE(168496)), TX(14372), get(w_108853, NM(702), SITE(168497))}) : TX(2)); Value text2_108856 = glue({TX(14373), get(w_108853, NM(83), SITE(168499)), TX(14374), get(venue2_108849, NM(80), SITE(168500)), TX(14375), get(q2_108854, NM(140), SITE(168501)), TX(14376), get(q2_108854, NM(4), SITE(168502)), race2_108855}); Value all6_108857 = ({ const Value t259377 = listed({get(S44_108848, NM(1894), SITE(168503)), finish2_108852, late3_108851, text2_108856}); ({ const Value t259378[] = {TX(254)}; invoke(t259377, NM(17), SITE(168504), t259378, uint32_t(1)); }); });
if (truthy(({ const bool t259381 = !equal(all6_108857, get(self, NM(2319), SITE(168505))); !t259381 ? Value(t259381) : ({ const Value t259379 = n3_108847; ({ const Value t259380[] = {Value(!!truthy(get(S44_108848, NM(1894), SITE(168506)))), finish2_108852, element(late3_108851, 0.0), element(late3_108851, 1.0), text2_108856}; invoke(t259379, NM(76), SITE(168507), t259380, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t259382 = all6_108857; set(self, NM(2319), t259382, SITE(168508)); t259382; });
if (!equal(race2_108855, get(self, NM(2494), SITE(168509)))) {
{
(void)({ const Value t259383 = race2_108855; set(self, NM(2494), t259383, SITE(168510)); t259383; });
(void)({ const Value t259384 = get(self, NM(695), SITE(168511)); invoke(t259384, NM(3871), SITE(168512), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 158855
Value w18519(const Call& c) { (void)c;     Value p_108959 = c[0]; 
return Value(!equal(get(p_108959, NM(4007), SITE(169102)), Value(2.0)));
}
// function 159526
Value w18625(const Call& c) { Globals& G = *now_; (void)c;     Value e_109261 = c[0]; 
return Value((({ double t261232 = ({ Value t261229 = ({ Value t261225 = ({ const Value t261222 = e_109261; ({ const Value t261223[] = {TX(600)}; invoke(t261222, NM(81), SITE(170267), t261223, uint32_t(1)); }); }); add(t261225, Value((0.35 * num(({ const Value t261224[] = {e_109261, TX(6779), TX(2213)}; call(G.at16_5324, undefined, t261224, uint32_t(3)); }))))); }); (num(t261229) * num(({ Value t261228 = ({ const Value t261226 = e_109261; ({ const Value t261227[] = {Value((-6.0)), Value(0.0)}; invoke(t261226, NM(651), SITE(170268), t261227, uint32_t(2)); }); }); add(t261228, Value((0.2 * num(get(e_109261, NM(607), SITE(170269)))))); }))); }); (t261232 * num(({ const Value t261230 = e_109261; ({ const Value t261231[] = {Value(60.0), Value(165.0)}; invoke(t261230, NM(678), SITE(170270), t261231, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159583
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value e_109314 = c[0]; 
return Value(({ Value t261616 = ({ const Value t261613[] = {e_109314, TX(14451), TX(2100), TX(14454)}; call(G.at16_5324, undefined, t261613, uint32_t(4)); }); (num(t261616) * num(({ Value t261615 = ({ Value t261614 = get(e_109314, NM(607), SITE(170453)); add(t261614, Value((0.7 * num(get(e_109314, NM(426), SITE(170454)))))); }); add(t261615, Value((0.06 * num(get(e_109314, NM(576), SITE(170455)))))); }))); }));
}
// function 159682
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value e_109406 = c[0]; 
return Value((({ double t262314 = (truthy(({ const Value t262305 = ({ const Value t262301 = e_109406; ({ const Value t262302[] = {Value(2500.0)}; invoke(t262301, NM(450), SITE(170761), t262302, uint32_t(1)); }); }); truthy(t262305) ? t262305 : ({ const Value t262303 = e_109406; ({ const Value t262304[] = {TX(492)}; invoke(t262303, NM(81), SITE(170762), t262304, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t262314 * num(((equal(get(e_109406, NM(104), SITE(170771)), TX(49)) || equal(get(e_109406, NM(104), SITE(170772)), TX(56))) ? (equal(get(e_109406, NM(614), SITE(170766)), Value(365.0)) ? ({ const Value t262306[] = {get(e_109406, NM(488), SITE(170763)), Value(23.7), Value(23.95)}; call(G.up3_5322, undefined, t262306, uint32_t(3)); }) : Value((equal(get(e_109406, NM(614), SITE(170765)), Value(1.0)) ? (1.0 - num(({ const Value t262307[] = {get(e_109406, NM(488), SITE(170764)), Value(0.8), Value(1.3)}; call(G.up3_5322, undefined, t262307, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109406, NM(104), SITE(170770)), TX(560)) ? Value(({ double t262312 = ({ double t262310 = (equal(get(e_109406, NM(2121), SITE(170767)), Value(6.0)) ? 1.0 : 0.0); (t262310 * num(({ const Value t262308 = e_109406; ({ const Value t262309[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t262308, NM(678), SITE(170768), t262309, uint32_t(3)); }); }))); }); (t262312 * num(({ const Value t262311[] = {e_109406, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5325, undefined, t262311, uint32_t(4)); }))); })) : (equal(get(e_109406, NM(614), SITE(170769)), Value(185.0)) ? ({ const Value t262313[] = {e_109406, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5325, undefined, t262313, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 159818
Value w18847(const Call& c) { (void)c;     Value e_109491 = c[0]; 
return Value((({ double t262658 = ({ double t262655 = ({ bool t262652 = less(get(e_109491, NM(140), SITE(170933)), Value(1500.0), 1); (double(t262652) * num(({ const Value t262650 = e_109491; ({ const Value t262651[] = {TX(14439)}; invoke(t262650, NM(81), SITE(170934), t262651, uint32_t(1)); }); }))); }); (t262655 * num(({ const Value t262653 = e_109491; ({ const Value t262654[] = {Value(4.0), Value(12.0)}; invoke(t262653, NM(651), SITE(170935), t262654, uint32_t(2)); }); }))); }); (t262658 * num(({ const Value t262656 = e_109491; ({ const Value t262657[] = {Value(118.0), Value(272.0)}; invoke(t262656, NM(678), SITE(170936), t262657, uint32_t(2)); }); }))); }) * 1.5));
}
// function 159827
Value w18856(const Call& c) { (void)c;     Value e_109500 = c[0]; 
return Value(({ double t262738 = ({ double t262737 = ({ double t262734 = ({ bool t262731 = less(get(e_109500, NM(140), SITE(170977)), Value(1200.0), 1); (double(t262731) * num(get(e_109500, NM(1063), SITE(170978)))); }); (t262734 * num(({ const Value t262732 = e_109500; ({ const Value t262733[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t262732, NM(678), SITE(170979), t262733, uint32_t(3)); }); }))); }); (t262737 * num(({ const Value t262735 = e_109500; ({ const Value t262736[] = {Value(5.0), Value(25.0)}; invoke(t262735, NM(651), SITE(170980), t262736, uint32_t(2)); }); }))); }); (t262738 * (less(get(e_109500, NM(490), SITE(170981)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 159844
Value w18872(const Call& c) { (void)c;     Value e_109516 = c[0]; 
return Value((({ double t262858 = ({ double t262857 = ({ Value t262854 = ({ Value t262851 = get(e_109516, NM(607), SITE(171041)); add(t262851, Value((0.6 * num(get(e_109516, NM(426), SITE(171042)))))); }); (num(t262854) * num(({ const Value t262852 = e_109516; ({ const Value t262853[] = {TX(1966), TX(14440), TX(26)}; invoke(t262852, NM(81), SITE(171043), t262853, uint32_t(3)); }); }))); }); (t262857 * num(({ const Value t262855 = e_109516; ({ const Value t262856[] = {Value(75.0), Value(280.0)}; invoke(t262855, NM(678), SITE(171044), t262856, uint32_t(2)); }); }))); }); (t262858 * double(less(get(e_109516, NM(490), SITE(171045)), Value(8.0), 1))); }) * 1.4));
}
// sun_ 160024
Value w18978(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_109632 = c.fn->held_()[0];  Value a3_109642 = c[0]; Value b_109643 = c[1]; 
return ({ const Value t263682[] = {sun_109632, a3_109642, b_109643}; call(G.up4_5344, undefined, t263682, uint32_t(3)); });
}
// do 160339
Value w19027(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_109820 = c.fn->held_()[0]; const Value C7_109802 = c.fn->held_()[1]; const Value L5_109823 = c.fn->held_()[2]; const Value rate_109822 = c.fn->held_()[3];   
return ({ const Value t264320 = get(self, NM(171), SITE(172159)); ({ const Value t264321[] = {made(SHAPE(2593), {k_109820, TX(14420), get(C7_109802, NM(103), SITE(172160)), get(C7_109802, NM(493), SITE(172161)), Value(25.0), Value(({ Value t264325 = ({ const Value t264322 = self; ({ const Value t264323[] = {L5_109823, get(C7_109802, NM(103), SITE(172162)), get(C7_109802, NM(493), SITE(172163)), Value(25.0)}; invoke(t264322, NM(4085), SITE(172164), t264323, uint32_t(4)); }); }); (num(t264325) - (0.8 * num(({ const Value t264324 = self; invoke(t264324, NM(1383), SITE(172165), nullptr, uint32_t(0)); })))); })), rate_109822})}; invoke(t264320, NM(1103), SITE(172166), t264321, uint32_t(1)); }); });
}
// C7 160876
Value w19083(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110066 = c[0]; Value w_110067 = c[1]; Value t265263 = c[2]; if (t265263.undef()) t265263 = Value((-9.0)); Value d_110068 = t265263; Value t265264 = c[3]; if (t265264.undef()) t265264 = Value(object()); Value o_110069 = t265264; 
return ({ const Value t265265 = self; ({ const Value t265266[] = {k_110066, w_110067, d_110068, ({ Obj* t265267 = object(3); t265267->put(NM(2328), TX(650)); t265267->put(NM(971), Value((-0.15))); copyInto(t265267, o_110069); Value{t265267}; })}; invoke(t265265, NM(4020), SITE(173050), t265266, uint32_t(4)); }); });
}
// function 161029
Value w19095(const Call& c) { (void)c;   const Value H7_110096 = c.fn->held_()[0];  Value k2_110111 = c[0]; 
return element(element(H7_110096, k2_110111), 0.0);
}
// function 161489
Value w19143(const Call& c) { (void)c;   const Value b_110293 = c.fn->held_()[0];  Value q2_110304 = c[0]; 
return Value(({ Value t266118 = element(q2_110304, 0.0); equal(t266118, get(b_110293, NM(152), SITE(173926))); }));
}
// stop 161559
Value w19146(const Call& c) { (void)c;   const Value S44_110315 = c.fn->held_()[0];  Value t_110323 = c[0]; 
return ({ const Value t266200 = S44_110315; ({ const Value t266201[] = {Value(function(w19147, "", 1, {t_110323}, 2))}; invoke(t266200, NM(21), SITE(173994), t266201, uint32_t(1)); }); });
}
// G22 161575
Value f19150(Value n4_110339, double v_110340, double s2_110341, Value a2_110326) { if (missing(s2_110341)) s2_110341 = 0.5; 
return ({ const Value t266251 = get(n4_110339, NM(870), SITE(174034)); ({ const Value t266252[] = {Value(v_110340), a2_110326, Value(s2_110341)}; invoke(t266251, NM(4025), SITE(174035), t266252, uint32_t(3)); }); });
}
// function 162238
Value w19266(const Call& c) { (void)c;     Value c2_110712 = c[0]; 
return Value(!equal(Value(kindOf(c2_110712)), TX(1960)));
}
// function 162312
Value w19290(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110773 = c[0]; 
return ({ const Value t267506 = ({ const Value t267504 = global(NM(50), SITE(175066)); ({ const Value t267505[] = {get(self, NM(219), SITE(175067))}; invoke(t267504, NM(1411), SITE(175068), t267505, uint32_t(1)); }); }); ({ const Value t267507[] = {Value(function(w19291, "", 2, {k2_110773, self}, 2)), Value(0.5)}; invoke(t267506, NM(132), SITE(175069), t267507, uint32_t(2)); }); });
}
// function 162670
Value w19330(const Call& c) { (void)c;   const Value own9_110902 = c.fn->held_()[0];  Value b_110911 = c[0]; Value n3_110912 = c[1]; 
return Value((std::fabs((({ Value t267893 = element(b_110911, 1.0); (num(t267893) / num(element(element(own9_110902, n3_110912), 1.0))); }) - 1.0)) < 0.03));
}
// put7 163894
Value f19426(Value col_111511, Value f__111512, Value heads2_111502) { 
Value l_111513 = ({ const Value t269872 = heads2_111502; ({ const Value t269873[] = {col_111511}; invoke(t269872, NM(75), SITE(177099), t269873, uint32_t(1)); }); });
if (!truthy(l_111513)) {
(void)({ const Value t269874 = heads2_111502; ({ const Value t269875[] = {col_111511, (l_111513 = Value(array()))}; invoke(t269874, NM(76), SITE(177100), t269875, uint32_t(2)); }); });
}
(void)({ const Value t269876 = l_111513; ({ const Value t269877[] = {f__111512}; invoke(t269876, NM(2), SITE(177101), t269877, uint32_t(1)); }); });
return undefined;
}
// q2 164062
Value f19450(Value d_111660, Value L5_111607, Value S44_111612, Value lit8_111610, Value cover3_111620, Value snow2_111613, Value hz_111619, Value here3_111608) { Globals& G = *now_; 
Value p_111661 = ({ const Value t270135[] = {({ const Value t270136 = L5_111607; ({ const Value t270137[] = {get(S44_111612, NM(891), SITE(177303))}; invoke(t270136, NM(193), SITE(177304), t270137, uint32_t(1)); }); }), get(S44_111612, NM(891), SITE(177305)), Value((0.4 * num(lit8_111610)))}; call(G.mixc3_2555, undefined, t270135, uint32_t(3)); });
return ({ const Value t270138[] = {({ const Value t270139[] = {(less(cover3_111620, Value(0.02), 1) ? ({ const Value t270140[] = {p_111661, snow2_111613, Value((0.9 * num(cover3_111620)))}; call(G.mixc3_2555, undefined, t270140, uint32_t(3)); }) : p_111661), get(L5_111607, NM(579), SITE(177306)), f19446(d_111660, here3_111608)}; call(G.mixc3_2555, undefined, t270139, uint32_t(3)); })}; call(G.css2_2554, undefined, t270138, uint32_t(1)); });
}
// function 164289
Value w19478(const Call& c) { (void)c;     Value p_111849 = c[0]; 
return element(p_111849, 0.0);
}
// bk 164382
Value w19491(const Call& c) { (void)c;   const Value x_111908 = c.fn->held_()[0]; const Value m3_111910 = c.fn->held_()[1]; const Value y_111909 = c.fn->held_()[2];  Value a2_111923 = c[0]; Value b_111924 = c[1]; 
return listed({add(x_111908, Value((num(add(a2_111923, Value(0.3))) * num(m3_111910)))), Value((num(y_111909) - (num(b_111924) * num(m3_111910))))});
}
// function 165058
Value w19551(const Call& c) { (void)c;     Value q2_112155 = c[0]; 
return Value((equal(get(q2_112155, NM(83), SITE(178268)), TX(54)) || equal(get(q2_112155, NM(83), SITE(178269)), TX(55))));
}
// function 167906
Value w19800(const Call& c) { (void)c;   const Value x02_113296 = c.fn->held_()[0]; const double e_113121 = num(c.fn->held_()[1]); const double y_113116 = num(c.fn->held_()[2]); const Value soft9_113119 = c.fn->held_()[3]; const Value x_113094 = c.fn->held_()[4]; Box* pour_113136 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_113137 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_113139 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L5_113320 = c[0]; Value k_113321 = c[1]; 
return f19793(x02_113296, e_113121, (y_113116 + (num(k_113321) * 18.0)), L5_113320, soft9_113119, x_113094, pour_113136, fuel2_113137, level2_113139);
}
// lean 169010
Value w19911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113797 = ({ const Value t276599 = get(self, NM(220), SITE(183987)); !truthy(t276599) ? t276599 : ({ const Value t276598 = self; invoke(t276598, NM(208), SITE(183988), nullptr, uint32_t(0)); }); });
if (!truthy(p_113797)) {
return Value(0.0);
}
double a2_113798 = ({ Value t276604 = ({ const Value t276600 = self; ({ const Value t276601[] = {p_113797, get(get(self, NM(16), SITE(183989)), NM(595), SITE(183990))}; invoke(t276600, NM(1750), SITE(183991), t276601, uint32_t(2)); }); }); (num(t276604) - num(({ const Value t276602 = self; ({ const Value t276603[] = {p_113797, get(get(self, NM(16), SITE(183992)), NM(12), SITE(183993))}; invoke(t276602, NM(1750), SITE(183994), t276603, uint32_t(2)); }); }))); }); double b_113799 = std::fabs(a2_113798);
return Value(((b_113799 < 0.1) ? 0.0 : (Jsign(a2_113798) * Jpow(num(({ const Value t276605[] = {Value(((b_113799 - 0.1) / 0.85))}; call(G.clamp37_5596, undefined, t276605, uint32_t(1)); })), 1.5))));
}
// function 169219
Value w19937(const Call& c) { (void)c;      
return undefined;
}
// y 169537
Value w19956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_113955 = c[0]; Value x_113956 = c[1]; 
Value k_113957 = ({ const Value t277184 = self; ({ const Value t277185[] = {x_113956}; invoke(t277184, NM(152), SITE(184489), t277185, uint32_t(1)); }); }); Value q2_113958 = element(get(self, NM(484), SITE(184490)), k_113957);
return Value(({ double t277188 = (G.LANE_288 * num(lane3_113955)); (t277188 + ({ Value t277187 = element(get(self, NM(1422), SITE(184491)), k_113957); (num(t277187) * num(({ const Value t277186[] = {Value(((num(lane3_113955) - num(q2_113958)) + 1.0))}; call(G.clamp4_264, undefined, t277186, uint32_t(1)); }))); })); }));
}
// blank3 169815
Value w19970(const Call& c) { (void)c;     Value o_114086 = c[0]; Value t277578 = c[1]; if (t277578.undef()) t277578 = Value(0.0); Value s2_114087 = t277578; Value t277579 = c[2]; if (t277579.undef()) t277579 = Value(0.0); Value y_114088 = t277579; Value t277580 = c[3]; if (t277580.undef()) t277580 = Value(0.0); Value v_114089 = t277580; 
(void)({ const Value t277581 = made(SHAPE(2778), {s2_114087, y_114088, v_114089, Value(0.0), Value(0.0), Value(99.0)}); set(o_114086, NM(127), t277581, SITE(184904)); t277581; });
(void)({ const double t277584 = ({ const double t277583 = ({ const double t277582 = 0.0; set(o_114086, NM(2084), Value(t277582), SITE(184905)); t277582; }); set(o_114086, NM(2086), Value(t277583), SITE(184906)); t277583; }); set(o_114086, NM(2085), Value(t277584), SITE(184907)); t277584; });
(void)({ const Value t277585 = v_114089; set(o_114086, NM(2083), t277585, SITE(184908)); t277585; });
(void)({ const bool t277586 = false; set(o_114086, NM(817), Value(t277586), SITE(184909)); t277586; });
return undefined;
}
// eveningsOf 170583
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value k_114325 = c[0]; 
return ({ const Value t278430 = get(element(G.KITS_130, k_114325), NM(869), SITE(185963)); ({ const Value t278431[] = {Value(function(w20032, "", 2, {}, 2)), Value(0.0)}; invoke(t278430, NM(132), SITE(185964), t278431, uint32_t(2)); }); });
}
// only 171173
Value w20066(const Call& c) { (void)c;     Value x_114360 = c[0]; 
return Value(!truthy(get(get(x_114360, NM(103), SITE(185998)), NM(2270), SITE(185999))));
}
// act 171190
Value w20071(const Call& c) { (void)c;     Value x_114363 = c[0]; Value k_114364 = c[1]; 
(void)({ Value t278450 = get(x_114363, NM(116), SITE(186000)); ({ const double t278449 = (equal(k_114364, TX(3555)) ? 1.0 : 0.0); set(t278450, NM(2210), Value(t278449), SITE(186001)); t278449; }); });
return undefined;
}
// then 171673
Value w20216(const Call& c) { (void)c;     Value x_114494 = c[0]; Value k_114495 = c[1]; 
return ({ Arr* t278538 = array(3); spread(t278538, (equal(get(get(x_114494, NM(550), SITE(186139)), NM(478), SITE(186140)), TX(2680)) ? listed({listed({TX(14952), TX(15633), TX(15255)})}) : (equal(k_114495, TX(14302)) ? listed({listed({TX(14952), TX(15634), TX(15255)})}) : listed({listed({TX(14952), TX(15635), TX(15255)})})))); t278538->push(listed({TX(248), TX(15636)})); t278538->push(listed({TX(2), TX(15637)})); Value{t278538}; });
}
// tease 171792
Value w20245(const Call& c) { (void)c;      
return TX(15743);
}
// none 171814
Value w20251(const Call& c) { (void)c;      
return TX(15788);
}
// lines 171878
Value w20276(const Call& c) { (void)c;      
return listed({listed({TX(3881), TX(15870), TX(14954)}), listed({TX(15871), TX(15872), TX(15873)}), listed({TX(2), TX(15874)}), listed({TX(15871), TX(15875), TX(15876)})});
}
// function 171942
Value w20295(const Call& c) { (void)c;     Value x_114574 = c[0]; 
return Value(equal(get(get(get(x_114574, NM(103), SITE(186300)), NM(2197), SITE(186301)), NM(101), SITE(186302)), TX(3238)));
}
// coatOf2 172775
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114741 = c[0]; 
return ({ const Value t278817 = get(c2_114741, NM(1223), SITE(186460)); !t278817.none() ? t278817 : ({ const Value t278816[] = {Value(7.0), get(c2_114741, NM(495), SITE(186461)), get(c2_114741, NM(80), SITE(186462))}; call(G.coatFor_5796, undefined, t278816, uint32_t(3)); }); });
}
// plain11 172967
Value w20456(const Call& c) { (void)c;     Value car3_114859 = c[0]; Value x_114860 = c[1]; 
return Value(({ Value t279047 = ({ const Value t279045 = get(x_114860, NM(127), SITE(186616)); !t279045.none() ? t279045 : Value(1.0); }); less(t279047, Value((0.35 - ((0.3 * num(({ const Value t279046 = get(car3_114859, NM(2186), SITE(186617)); truthy(t279046) ? t279046 : Value(0.0); }))) / 100.0))), 3); }));
}
// sellsFor 173221
Value w20491(const Call& c) { Globals& G = *now_; (void)c;     Value i_114907 = c[0]; Value l_114908 = c[1]; 
Value c2_114909 = element(G.CARS6_5718, i_114907); Value b_114910 = ({ const Value t279156[] = {i_114907}; call(G.bodyOf_127, undefined, t279156, uint32_t(1)); });
return ({ const bool t279160 = !truthy(element(l_114908, 2.0)); t279160 ? Value(t279160) : ({ const Value t279157 = l_114908; const Value t279158 = element(t279157, Value(2.0)); ({ const Value t279159[] = {made(SHAPE(2818), {b_114910, get(c2_114909, NM(83), SITE(186699)), get(c2_114909, NM(678), SITE(186700)), Value(less(get(c2_114909, NM(2136), SITE(186701)), Value(0.0), 1))})}; call(t279158, t279157, t279159, uint32_t(1)); }); }); });
}
// show 173322
Value w20499(const Call& c) { (void)c;     Value s2_114926 = c[0]; Value t279184 = c[1]; if (t279184.undef()) t279184 = Value(4.0); Value n3_114927 = t279184; 
return made(SHAPE(2821), {TX(767), n3_114927, glue({TX(15949), n3_114927, TX(15950)}), Value(true)});
}
// ok 173410
Value w20583(const Call& c) { (void)c;     Value s2_114990 = c[0]; 
return Value(less(get(s2_114990, NM(2106), SITE(186835)), Value(5.0), 3));
}
// cash 173529
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115005 = c[0]; Value v_115006 = c[1]; 
return ({ const Value t279321[] = {Value((less(v_115006, Value(0.0), 2) || less(get(s2_115005, NM(2106), SITE(186846)), v_115006, 3))), TX(3526)}; call(G.need2_5894, undefined, t279321, uint32_t(2)); });
}
// runin 173890
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115170 = c[0]; Value id_115171 = c[1]; 
(void)({ const Value t279947[] = {s2_115170}; call(G.free2_5895, undefined, t279947, uint32_t(1)); });
Value c2_115172 = ({ const Value t279948[] = {s2_115170, id_115171}; call(G.own8_5822, undefined, t279948, uint32_t(2)); });
(void)({ const Value t279949[] = {Value(!truthy(({ Value t279951; t279951 = ({ const Value t279952 = c2_115172; if (t279952.none()) goto L279950; get(t279952, NM(2146), SITE(187279)); }); L279950: t279951; }))), TX(16091)}; call(G.need2_5894, undefined, t279949, uint32_t(2)); });
(void)({ const Value t279953[] = {({ const Value t279956 = ({ const Value t279955 = c2_115172; !truthy(t279955) ? t279955 : ({ const Value t279954[] = {s2_115170, c2_115172}; call(G.ready6_5819, undefined, t279954, uint32_t(2)); }); }); !truthy(t279956) ? t279956 : Value(less(get(c2_115172, NM(1620), SITE(187280)), Value(800.0), 0)); }), TX(16091)}; call(G.need2_5894, undefined, t279953, uint32_t(2)); });
(void)({ const Value t279957[] = {s2_115170, Value(G.RUNIN_5770)}; call(G.cash_5897, undefined, t279957, uint32_t(2)); });
(void)({ const Value t279958[] = {s2_115170}; call(G.evening_5896, undefined, t279958, uint32_t(1)); });
(void)({ const Value t279959 = c2_115172; const Value t279961 = get(t279959, NM(1620), SITE(187281)); const Value t279962 = add(t279961, Value(270.0)); set(t279959, NM(1620), t279962, SITE(187282)); t279962; });
if (truthy(get(c2_115172, NM(2149), SITE(187283)))) {
(void)({ const Value t279963 = c2_115172; const Value t279965 = get(t279963, NM(2149), SITE(187284)); const Value t279966 = add(t279965, Value(270.0)); set(t279963, NM(2149), t279966, SITE(187285)); t279966; });
}
(void)({ const Value t279967[] = {c2_115172, Value(0.05)}; call(G.learn_5840, undefined, t279967, uint32_t(2)); });
(void)f5763(s2_115170, Value((-G.RUNIN_5770)), TX(54));
if (less(get(c2_115172, NM(1620), SITE(187286)), Value(800.0), 3)) {
{
(void)({ const double t279968 = 9999.0; set(c2_115172, NM(1620), Value(t279968), SITE(187287)); t279968; });
(void)({ const Value t279969[] = {s2_115170, glue({({ const Value t279970[] = {get(c2_115172, NM(495), SITE(187288))}; call(G.The_5729, undefined, t279970, uint32_t(1)); }), TX(16092), ({ const Value t279971[] = {s2_115170, TX(4768), listed({TX(16093), TX(16094), TX(16095)})}; call(G.say3_5716, undefined, t279971, uint32_t(3)); })}), TX(3061)}; call(G.note_5784, undefined, t279969, uint32_t(3)); });
}
}
return undefined;
}
// skyAt 174381
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value e_115318 = c[0]; 
Value k_115319 = get(e_115318, NM(602), SITE(187783));
return ({ const Value t280562 = k_115319; !truthy(t280562) ? t280562 : made(SHAPE(618), {(truthy(get(e_115318, NM(754), SITE(187785))) ? TX(12041) : get(k_115319, NM(4), SITE(187784))), ({ const Value t280558[] = {Value(Jmod(num(({ Value t280561 = get(k_115319, NM(140), SITE(187786)); add(t280561, Value(({ Value t280560 = get(k_115319, NM(681), SITE(187787)); (num(t280560) * num((truthy(get(e_115318, NM(1168), SITE(187794))) ? Value(({ double t280559 = Jmax(0.0, (num(get(e_115318, NM(15), SITE(187788))) - 1.0)); (t280559 + (((equal(get(e_115318, NM(1221), SITE(187789)), TX(3355)) && less(get(e_115318, NM(2326), SITE(187790)), Value(1.0), 0)) && !truthy(get(e_115318, NM(1437), SITE(187791)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_115318, NM(2089), SITE(187792)), SITE(187793))))); }))); })), 24.0))}; call(G.r2_5704, undefined, t280558, uint32_t(1)); })}); });
}
// nth 175016
Value w20737(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115382 = c[0]; 
return ({ const Value t280679 = element(G.NTH3_5940, n3_115382); truthy(t280679) ? t280679 : add(n3_115382, (((Jmod(num(n3_115382), 100.0) > 10.0) && (Jmod(num(n3_115382), 100.0) < 14.0)) ? TX(1274) : ({ const Value t280678 = ({ Value t280677 = listed({TX(1274), TX(1115), TX(14633), TX(14634)}); element(t280677, Jmod(num(n3_115382), 10.0)); }); truthy(t280678) ? t280678 : TX(1274); }))); });
}
// function 175508
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115485 = c[0]; 
return ({ const Value t280993[] = {glue({TX(16310), ({ const Value t280994[] = {get(c2_115485, NM(495), SITE(188248))}; call(G.the_5728, undefined, t280994, uint32_t(1)); })}), listed({TX(1563), Value(toStr(get(c2_115485, NM(80), SITE(188249))))}), made(SHAPE(850), {TX(16311)})}; call(G.go_5965, undefined, t280993, uint32_t(3)); });
}
// function 175593
Value w20828(const Call& c) { (void)c;     Value x_115579 = c[0]; Value y_115580 = c[1]; 
return Value(({ Value t281520 = element(y_115580, 1.0); (num(t281520) - num(element(x_115579, 1.0))); }));
}
// function 175619
Value w20854(const Call& c) { (void)c;   const Value now5_115625 = c.fn->held_()[0];  Value h4_115627 = c[0]; 
return Value(!equal(h4_115627, now5_115625));
}
// rented 175639
Value w20871(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115647 = c[0]; 
Value c2_115648 = get(s2_115647, NM(2088), SITE(189130));
if (!truthy(c2_115648)) {
return ({ const Value t281893 = G.V4_5972; ({ const Value t281894[] = {s2_115647}; invoke(t281893, NM(2121), SITE(189131), t281894, uint32_t(1)); }); });
}
Value k_115649 = ({ Value t281895 = G.CARS6_5718; element(t281895, get(c2_115648, NM(495), SITE(189132))); }); Value l_115650 = ({ const Value t281900 = ({ const Value t281898 = ({ const Value t281896 = f5862(s2_115647); ({ const Value t281897[] = {Value(function(w20872, "", 1, {s2_115647}, 2))}; invoke(t281896, NM(16), SITE(189133), t281897, uint32_t(1)); }); }); ({ const Value t281899[] = {Value(function(w20873, "", 1, {}, 2))}; invoke(t281898, NM(70), SITE(189134), t281899, uint32_t(1)); }); }); ({ const Value t281901[] = {Value(function(w20874, "", 2, {}, 2))}; invoke(t281900, NM(78), SITE(189135), t281901, uint32_t(1)); }); });
return made(SHAPE(2886), {TX(16593), glue({({ const Value t281902[] = {get(c2_115648, NM(495), SITE(189136))}; call(G.carName_5724, undefined, t281902, uint32_t(1)); }), TX(16353)}), glue({TX(16594), ({ const Value t281903[] = {get(c2_115648, NM(2271), SITE(189137))}; call(G.money_5707, undefined, t281903, uint32_t(1)); }), TX(3807), (truthy(get(c2_115648, NM(2370), SITE(189139))) ? glue({TX(67), ({ const Value t281904[] = {get(c2_115648, NM(2370), SITE(189138))}; call(G.money_5707, undefined, t281904, uint32_t(1)); }), TX(16595)}) : TX(2))}), get(c2_115648, NM(495), SITE(189140)), ({ const Value t281905[] = {c2_115648}; call(G.coatOf2_5797, undefined, t281905, uint32_t(1)); }), listed({listed({TX(16596), Value(toStr(get(k_115649, NM(678), SITE(189141))))}), listed({TX(16597), glue({({ const Value t281906[] = {({ const Value t281907[] = {c2_115648}; call(G.expected_5815, undefined, t281907, uint32_t(1)); })}; call(G.sec5_5709, undefined, t281906, uint32_t(1)); }), TX(2837)})}), listed({TX(2813), ({ const Value t281908[] = {get(c2_115648, NM(2000), SITE(189142))}; call(G.cond_5963, undefined, t281908, uint32_t(1)); })}), listed({TX(2831), ({ const Value t281909[] = {get(c2_115648, NM(2007), SITE(189143))}; call(G.cond_5963, undefined, t281909, uint32_t(1)); })}), listed({TX(2846), glue({Value(Jround(num(get(get(c2_115648, NM(1844), SITE(189144)), NM(12), SITE(189145))))), TX(5113)})})}), listed({TX(3166)}), listed({made(SHAPE(848), {TX(16598), (truthy(lengthOf(l_115650, SITE(189146))) ? TX(2) : TX(16599)), ({ const Value t281910 = l_115650; ({ const Value t281911[] = {Value(function(w20875, "", 2, {s2_115647}, 2))}; invoke(t281910, NM(16), SITE(189147), t281911, uint32_t(1)); }); })})})});
}
// function 175671
Value w20891(const Call& c) { (void)c;     Value h4_115691 = c[0]; 
return get(h4_115691, NM(576), SITE(189324));
}
// over 175953
Value w20969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115854 = c[0]; Value t_115855 = c[1]; 
return ({ const Value t282568 = ({ const bool t282567 = (!truthy(get(r4_115854, NM(695), SITE(189910))) && !!truthy(({ const Value t282565[] = {get(get(r4_115854, NM(1137), SITE(189911)), NM(495), SITE(189912))}; call(G.doomOf_133, undefined, t282565, uint32_t(1)); }))); !t282567 ? Value(t282567) : ({ const Value t282566[] = {get(get(self, NM(3849), SITE(189913)), NM(846), SITE(189914)), r4_115854}; call(G.settled_5985, undefined, t282566, uint32_t(2)); }); }); !truthy(t282568) ? t282568 : Value((less(get(t_115855, NM(2000), SITE(189915)), Value(0.0), 2) || less(get(t_115855, NM(2007), SITE(189916)), Value(0.0), 2))); });
}
// factors 176034
Value w20980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_115885 = get(get(get(self, NM(3849), SITE(190073)), NM(846), SITE(190074)), NM(680), SITE(190075)); Value d_115886 = (truthy(({ const Value t282688 = ({ const Value t282687 = r4_115885; !truthy(t282687) ? t282687 : Value(!truthy(get(r4_115885, NM(695), SITE(190078)))); }); !truthy(t282688) ? t282688 : get(get(r4_115885, NM(617), SITE(190079)), NM(2196), SITE(190080)); })) ? ({ const Value t282685 = self; ({ const Value t282686[] = {get(r4_115885, NM(617), SITE(190076))}; invoke(t282685, NM(1069), SITE(190077), t282686, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_115885) ? listed({listed({Value(52.0), get(get(r4_115885, NM(1137), SITE(190081)), NM(449), SITE(190082))}), listed({Value(53.0), get(get(r4_115885, NM(1137), SITE(190083)), NM(723), SITE(190084))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_115886))))}), listed({Value(76.0), ({ const Value t282689 = get(get(r4_115885, NM(1137), SITE(190085)), NM(1012), SITE(190086)); truthy(t282689) ? t282689 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 176724
Value w21035(const Call& c) { (void)c;     Value c2_116005 = c[0]; 
return ({ const Value t282975 = c2_116005; ({ const Value t282976[] = {TX(1242), Value(function(w21036, "", 1, {c2_116005}, 2))}; invoke(t282975, NM(2432), SITE(190456), t282976, uint32_t(2)); }); });
}
// function 176753
Value w21049(const Call& c) { (void)c;   const double e_116026 = num(c.fn->held_()[0]); const double u_116025 = num(c.fn->held_()[1]); const double q2_116024 = num(c.fn->held_()[2]); Box* n3_116023 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_116020 = c.fn->held_()[4];  Value p2_116027 = c[0]; 
return ({ const Value t283021 = p2_116027; ({ const Value t283022[] = {Value((0.04 + e_116026)), Value((0.02 + ((0.24 * u_116025) * (0.4 + (0.6 * q2_116024))))), Value((0.006 + (0.012 * Jmod((num(n3_116023->v) * 0.23), 1.0)))), get(get(c2_116020, NM(103), SITE(190514)), NM(159), SITE(190515)), Value(0.0)}; invoke(t283021, NM(171), SITE(190516), t283022, uint32_t(5)); }); });
}
// function 176763
Value w21051(const Call& c) { (void)c;   const double L5_116031 = num(c.fn->held_()[0]); const Value c2_116029 = c.fn->held_()[1]; const double a2_116030 = num(c.fn->held_()[2]);  Value p_116034 = c[0]; 
return ({ const Value t283035 = p_116034; ({ const Value t283036[] = {Value(0.0), Value(0.0), Value(function(w21052, "", 1, {Value(L5_116031), c2_116029}, 2)), Value(a2_116030)}; invoke(t283035, NM(664), SITE(190538), t283036, uint32_t(4)); }); });
}
// fits 177388
Value w21151(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6072;
}
// run8 177572
Value w21187(const Call& c) { (void)c;     Value G22_116325 = c[0]; 
return Value(({ double t283695 = (truthy(({ const Value t283690 = get(G22_116325, NM(1933), SITE(191157)); !truthy(t283690) ? t283690 : get(G22_116325, NM(148), SITE(191158)); })) ? (({ double t283689 = ({ Value t283688 = get(G22_116325, NM(186), SITE(191154)); (num(t283688) - num(get(G22_116325, NM(2134), SITE(191155)))); }); (t283689 + (num(get(G22_116325, NM(997), SITE(191156))) / 2.0)); }) + 0.1) : 0.0); double t283696 = ({ Value t283692 = ({ Value t283691 = get(get(G22_116325, NM(149), SITE(191159)), NM(7), SITE(191160)); add(t283691, Value((num(get(get(G22_116325, NM(149), SITE(191161)), NM(61), SITE(191162))) * 0.6))); }); (num(t283692) - num(get(G22_116325, NM(186), SITE(191163)))); }); Jmax(Jmax(Jmax(1.95, t283695), t283696), ({ double t283694 = ({ Value t283693 = get(G22_116325, NM(186), SITE(191164)); (num(t283693) - num(get(get(G22_116325, NM(158), SITE(191165)), NM(7), SITE(191166)))); }); (t283694 + (num(get(get(G22_116325, NM(158), SITE(191167)), NM(61), SITE(191168))) * 0.6)); })); }));
}
// function 180091
Value w21539(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117151 = c[0]; 
const Value t286053 = c2_117151; needObject(t286053); Value P15_117152 = get(t286053, NM(876), SITE(192865)); double x_117153 = (num(get(P15_117152, NM(715), SITE(192866))) - 0.82); Value g_117154 = ({ const Value t286054[] = {TX(4644), ({ const Value t286055[] = {P15_117152}; call(G.door3_6184, undefined, t286055, uint32_t(1)); })}; construct(G.Way2_6034, t286054, uint32_t(2)); }); Value h4_117155 = ({ const Value t286056[] = {TX(3154), get(P15_117152, NM(715), SITE(192867))}; construct(G.Way2_6034, t286056, uint32_t(2)); });
(void)({ const Value t286059 = ({ const Value t286057 = g_117154; ({ const Value t286058[] = {Value(x_117153), Value(0.8)}; invoke(t286057, NM(1127), SITE(192868), t286058, uint32_t(2)); }); }); ({ const Value t286060[] = {Value(1.0)}; invoke(t286059, NM(169), SITE(192869), t286060, uint32_t(1)); }); });
Value t0_117156 = get(g_117154, NM(174), SITE(192870));
(void)({ const Value t286068 = ({ const Value t286065 = ({ const Value t286063 = ({ const Value t286061 = g_117154; ({ const Value t286062[] = {TX(1396), Value(3.2)}; invoke(t286061, NM(1131), SITE(192871), t286062, uint32_t(2)); }); }); ({ const Value t286064[] = {TX(497), Value(2.6)}; invoke(t286063, NM(1131), SITE(192872), t286064, uint32_t(2)); }); }); ({ const Value t286066[] = {({ const Value t286067[] = {P15_117152}; call(G.door3_6184, undefined, t286067, uint32_t(1)); }), Value(0.9)}; invoke(t286065, NM(1127), SITE(192873), t286066, uint32_t(2)); }); }); ({ const Value t286069[] = {Value(1.0)}; invoke(t286068, NM(101), SITE(192874), t286069, uint32_t(1)); }); });
(void)({ const Value t286080 = ({ const Value t286078 = ({ const Value t286076 = ({ const Value t286074 = ({ const Value t286072 = ({ const Value t286070 = h4_117155; ({ const Value t286071[] = {Value(1.0)}; invoke(t286070, NM(169), SITE(192875), t286071, uint32_t(1)); }); }); ({ const Value t286073[] = {TX(4669), add(t0_117156, Value(0.4))}; invoke(t286072, NM(1131), SITE(192876), t286073, uint32_t(2)); }); }); ({ const Value t286075[] = {Value((-1.0))}; invoke(t286074, NM(169), SITE(192877), t286075, uint32_t(1)); }); }); ({ const Value t286077[] = {TX(1382), Value(1.2)}; invoke(t286076, NM(1131), SITE(192878), t286077, uint32_t(2)); }); }); ({ const Value t286079[] = {TX(500), Value(3.0)}; invoke(t286078, NM(1131), SITE(192879), t286079, uint32_t(2)); }); }); invoke(t286080, NM(101), SITE(192880), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t286081[] = {g_117154, h4_117155}; call(G.longest_6035, undefined, t286081, uint32_t(2)); }), listed({listed({add(t0_117156, Value(1.0)), TX(4644), (truthy(Jmod(num(get(c2_117151, NM(126), SITE(192881))), 2.0)) ? TX(17101) : TX(17102))})}), Value(array()), Value(function(w21540, "at", 1, {h4_117155, g_117154}, 2))});
}
// at 182211
Value w21738(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117674 = c.fn->held_()[0]; const double hit3_117676 = num(c.fn->held_()[1]);  Value t_117677 = c[0]; 
Value m3_117678 = ({ const Value t287249 = w_117674; ({ const Value t287250[] = {t_117677}; invoke(t287249, NM(81), SITE(193586), t287250, uint32_t(1)); }); });
if (equal(get(m3_117678, NM(361), SITE(193587)), TX(17236))) {
(void)({ const Value t287252 = made(SHAPE(160), {listed({Value((0.32 - (0.24 * num((less(t_117677, Value(hit3_117676), 0) ? Value(Jmin(1.0, ((hit3_117676 - num(t_117677)) / 0.1))) : ({ const Value t287251[] = {Value(((num(t_117677) - hit3_117676) / 0.25))}; call(G.clamp52_6274, undefined, t287251, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_117677, Value(hit3_117676), 0) ? Jmin(1.0, ((hit3_117676 - num(t_117677)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_117678, NM(876), t287252, SITE(193588)); t287252; });
}
return made(SHAPE(2945), {m3_117678, made(SHAPE(2976), {Value((less(t_117677, Value(hit3_117676), 0) ? 0.08 : 1.0)), Value((less(t_117677, Value((hit3_117676 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_117677) - hit3_117676) - 0.4)))))})});
}
// function 182347
Value w21783(const Call& c) { (void)c;   const Value P15_117794 = c.fn->held_()[0];  Value __117806 = c[0]; Value i_117807 = c[1]; 
return listed({({ Value t287545 = add(get(P15_117794, NM(12), SITE(193840)), Value(0.1)); add(t287545, Value((num(i_117807) * 0.42))); }), Value(1.0), Value(double(i32(num(i_117807)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_117807))))});
}
// function 184579
Value w22154(const Call& c) { Globals& G = *now_; (void)c;   const Value play_118813 = c.fn->held_()[0]; const Value d_118812 = c.fn->held_()[1];  Value c2_118814 = c[0]; 
Value a2_118815 = ({ const Value t290619[] = {c2_118814, d_118812}; call(play_118813, undefined, t290619, uint32_t(2)); }); Value b_118816 = ({ const Value t290620[] = {get(d_118812, NM(495), SITE(196693))}; call(G.bodyOf_127, undefined, t290620, uint32_t(1)); }); Value q2_118817 = ({ const Value t290621[] = {b_118816, get(({ const Value t290622[] = {get(d_118812, NM(495), SITE(196694)), get(d_118812, NM(1223), SITE(196695))}; call(G.paintOf_378, undefined, t290622, uint32_t(2)); }), NM(186), SITE(196696))}; call(G.dress_726, undefined, t290621, uint32_t(2)); }); Value own9_118818 = ({ Obj* t290623 = object(5); t290623->put(NM(460), get(q2_118817, NM(204), SITE(196697))); t290623->put(NM(258), get(q2_118817, NM(204), SITE(196698))); t290623->put(NM(273), TX(376)); copyInto(t290623, (truthy(get(q2_118817, NM(49), SITE(196700))) ? made(SHAPE(2266), {get(q2_118817, NM(49), SITE(196699))}) : Value(0.0))); t290623->put(NM(160), ({ const Value t290624 = get(q2_118817, NM(297), SITE(196701)); truthy(t290624) ? t290624 : (truthy(get(element(G.ART2_708, b_118816), NM(137), SITE(196702))) ? TX(314) : TX(438)); })); Value{t290623}; }); Value was_118819 = get(a2_118815, NM(81), SITE(196703));
return ({ Obj* t290625 = object(2); copyInto(t290625, a2_118815); t290625->put(NM(81), Value(function(w22155, "at", 1, {was_118819, own9_118818}, 2))); Value{t290625}; });
}
// constructor 184703
Value w22175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_118863 = c[0]; Value el2_118864 = c[1]; Value snd_118865 = c[2]; 
(void)({ const Value t290744 = app_118863; set(self, NM(3849), t290744, SITE(196821)); t290744; });
(void)({ const Value t290745 = el2_118864; set(self, NM(605), t290745, SITE(196822)); t290745; });
(void)({ const Value t290746 = snd_118865; set(self, NM(1113), t290746, SITE(196823)); t290746; });
Value b_118866 = ({ const Value t290749 = ({ const Value t290747 = global(NM(5), SITE(196824)); ({ const Value t290748[] = {TX(17402)}; invoke(t290747, NM(41), SITE(196825), t290748, uint32_t(1)); }); }); set(self, NM(476), t290749, SITE(196826)); t290749; });
(void)({ const Value t290750 = TX(17403); set(b_118866, NM(2555), t290750, SITE(196827)); t290750; });
(void)({ const Value t290751 = TX(17404); set(b_118866, NM(108), t290751, SITE(196828)); t290751; });
(void)({ const Value t290754 = ({ const Value t290752 = b_118866; ({ const Value t290753[] = {TX(2592)}; invoke(t290752, NM(2575), SITE(196829), t290753, uint32_t(1)); }); }); set(self, NM(2323), t290754, SITE(196830)); t290754; });
(void)({ const Value t290758 = ({ const Value t290755[] = {({ const Value t290756 = b_118866; ({ const Value t290757[] = {TX(19)}; invoke(t290756, NM(2575), SITE(196831), t290757, uint32_t(1)); }); }), made(SHAPE(3048), {Value(function(w22176, "now", 0, {self}, 2)), Value(function(w22177, "sound", 0, {snd_118865}, 2)), Value(function(w22178, "hold", 0, {snd_118865}, 2)), Value(function(w22179, "tick", 1, {snd_118865}, 2))})}; construct(G.Film_6382, t290755, uint32_t(2)); }); set(self, NM(767), t290758, SITE(196832)); t290758; });
(void)({ Value t290760 = get(self, NM(767), SITE(196833)); ({ const Value t290759 = Value(function(w22180, "", 1, {app_118863, self}, 2)); set(t290760, NM(2771), t290759, SITE(196834)); t290759; }); });
(void)({ const Value t290761 = b_118866; ({ const Value t290762[] = {TX(4713), Value(function(w22181, "", 1, {self}, 2))}; invoke(t290761, NM(2561), SITE(196835), t290762, uint32_t(2)); }); });
return self;
}
// close 184762
Value w22190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(196937)))) {
return undefined;
}
(void)({ const bool t290897 = false; set(self, NM(220), Value(t290897), SITE(196938)); t290897; });
if (truthy(get(get(self, NM(767), SITE(196939)), NM(617), SITE(196940)))) {
(void)({ Value t290899; t290899 = ({ const Value t290900 = get(self, NM(3849), SITE(196941)); const Value t290901 = get(t290900, NM(2335), SITE(196942)); if (t290901.none()) goto L290898; call(t290901, t290900, nullptr, uint32_t(0)); }); L290898: t290899; });
}
(void)({ Value t290903; t290903 = ({ const Value t290904 = get(self, NM(1113), SITE(196943)); if (t290904.none()) goto L290902; invoke(t290904, NM(4398), SITE(196944), nullptr, uint32_t(0)); }); L290902: t290903; });
if (truthy(get(self, NM(2364), SITE(196945)))) {
{
(void)({ const bool t290905 = false; set(self, NM(2364), Value(t290905), SITE(196946)); t290905; });
(void)({ Value t290907; t290907 = ({ const Value t290908 = get(self, NM(3849), SITE(196947)); const Value t290909 = get(t290908, NM(2183), SITE(196948)); if (t290909.none()) goto L290906; ({ const Value t290910[] = {null}; call(t290909, t290908, t290910, uint32_t(1)); }); }); L290906: t290907; });
}
}
(void)({ const Value t290911 = null; set(get(self, NM(767), SITE(196949)), NM(617), t290911, SITE(196950)); t290911; });
(void)({ const Value t290912 = null; set(get(self, NM(767), SITE(196951)), NM(2238), t290912, SITE(196952)); t290912; });
(void)({ const Value t290913 = get(get(self, NM(605), SITE(196953)), NM(18), SITE(196954)); ({ const Value t290914[] = {TX(4924)}; invoke(t290913, NM(2582), SITE(196955), t290914, uint32_t(1)); }); });
(void)({ const Value t290915 = get(self, NM(476), SITE(196956)); invoke(t290915, NM(2582), SITE(196957), nullptr, uint32_t(0)); });
Value d_118881 = get(self, NM(1441), SITE(196958));
(void)({ const Value t290916 = null; set(self, NM(1441), t290916, SITE(196959)); t290916; });
(void)({ Value t290918; t290918 = ({ const Value t290919 = d_118881; if (t290919.none()) goto L290917; call(t290919, undefined, nullptr, uint32_t(0)); }); L290917: t290918; });
return undefined;
}
// tap 185654
Value w22314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119401 = c[0]; 
if (!truthy(element(get(self, NM(4420), SITE(197665)), id_119401))) {
return undefined;
}
if (!looseEqual(get(self, NM(1427), SITE(197666)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(197667)), id_119401)) {
{
if ((equal(id_119401, TX(3344)) && !truthy(get(self, NM(780), SITE(197668))))) {
{
(void)({ const double t292154 = 0.0; set(self, NM(1427), Value(t292154), SITE(197669)); t292154; });
(void)({ Value t292156; t292156 = ({ const Value t292157 = get(get(self, NM(3849), SITE(197670)), NM(1113), SITE(197671)); if (t292157.none()) goto L292155; invoke(t292157, NM(4398), SITE(197672), nullptr, uint32_t(0)); }); L292155: t292156; });
(void)({ const double t292158 = 99.0; set(self, NM(4020), Value(t292158), SITE(197673)); t292158; });
(void)({ Value t292160; t292160 = ({ const Value t292161 = get(get(self, NM(3849), SITE(197674)), NM(1113), SITE(197675)); if (t292161.none()) goto L292159; ({ const Value t292162[] = {TX(4824), Value((-7.0)), Value(0.8), Value(function(w22315, "", 0, {}, 2)), null, Value(object())}; invoke(t292161, NM(1103), SITE(197676), t292162, uint32_t(6)); }); }); L292159: t292160; });
return undefined;
}
}
(void)({ const Value t292163 = self; ({ const Value t292164[] = {id_119401}; invoke(t292163, NM(2037), SITE(197677), t292164, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t292165 = self; ({ const Value t292166[] = {id_119401}; invoke(t292165, NM(1582), SITE(197678), t292166, uint32_t(1)); }); });
return undefined;
}
// at19 186461
Value f22412(double v_119899, Value x02_119875, Value x12_119877, Value y02_119876, Value y12_119878) { Globals& G = *now_; 
return listed({({ const Value t293450[] = {x02_119875, x12_119877, Value(v_119899)}; call(G.mix34_6447, undefined, t293450, uint32_t(3)); }), ({ const Value t293451[] = {y02_119876, y12_119878, Value(v_119899)}; call(G.mix34_6447, undefined, t293451, uint32_t(3)); })});
}
// bill 186893
Value w22469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120073 = c[0]; Value n3_120074 = c[1]; 
Value c2_120075 = ({ Value t293957 = listed({listed({TX(17681), TX(17682)}), listed({TX(17775), TX(17776)}), listed({TX(17777), TX(17778)})}); element(t293957, Jmod(num(n3_120074), 3.0)); });
(void)({ const Value t293958 = p_120073; ({ const Value t293959[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t293960 = p_120073; ({ const Value t293961[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120075, 1.0)}), listed({Value(0.5), element(c2_120075, 0.0)}), listed({Value(1.0), element(c2_120075, 1.0)})}; invoke(t293960, NM(127), SITE(199202), t293961, uint32_t(7)); }); }), TX(17779), Value(0.001), Value(0.0014)}; invoke(t293958, NM(61), SITE(199203), t293959, uint32_t(8)); }); });
(void)({ const Value t293962 = p_120073; ({ const Value t293963[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17780), Value(0.002), Value(0.0012)}; invoke(t293962, NM(61), SITE(199204), t293963, uint32_t(8)); }); });
(void)({ const Value t293964 = p_120073; ({ const Value t293965[] = {TX(2918), Value(0.0), Value((-0.026)), Value(0.02), TX(17687)}; invoke(t293964, NM(174), SITE(199205), t293965, uint32_t(5)); }); });
(void)({ const Value t293966 = p_120073; ({ const Value t293967[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17684), TX(17683), Value(0.001)}; invoke(t293966, NM(171), SITE(199206), t293967, uint32_t(6)); }); });
return undefined;
}
// function 186949
Value w22479(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120102 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120103 = c[0]; 
return ({ const Value t294057 = self; ({ const Value t294058[] = {p2_120103, i_120102->v}; invoke(t294057, NM(1037), SITE(199279), t294058, uint32_t(2)); }); });
}
// f3 187235
Value f22511(Value s2_120281, Value a2_120269, double e_120276, double v_120277, Value b_120270) { 
double z_120282 = (1.0 - std::exp(((-3.1) * num(s2_120281))));
return listed({add(a2_120269, Value(((std::cos(e_120276) * v_120277) * z_120282))), Value(({ Value t294459 = add(b_120270, Value(((std::sin(e_120276) * v_120277) * z_120282))); (num(t294459) - ((0.34 * num(s2_120281)) * num(s2_120281))); }))});
}
// back 187790
Value w22589(const Call& c) { Globals& G = *now_; (void)c;     Value p_120588 = c[0]; Value w_120589 = c[1]; Value h4_120590 = c[2]; 
(void)({ const Value t295190 = p_120588; ({ const Value t295191[] = {Value((-0.1)), Value(0.0), add(w_120589, Value(0.2)), add(h4_120590, Value(0.1)), TX(17919), Value(0.0)}; invoke(t295190, NM(61), SITE(199852), t295191, uint32_t(6)); }); });
(void)({ const Value t295192 = p_120588; ({ const Value t295193[] = {Value((-0.1)), Value(0.0), add(w_120589, Value(0.2)), Value(0.8), TX(17920), Value(0.0)}; invoke(t295192, NM(61), SITE(199853), t295193, uint32_t(6)); }); });
(void)({ const Value t295194 = p_120588; ({ const Value t295195[] = {Value((-0.1)), Value(0.8), add(w_120589, Value(0.2)), Value(0.03), TX(17921), Value(0.0)}; invoke(t295194, NM(61), SITE(199854), t295195, uint32_t(6)); }); });
{ double a2_120591 = 0.4;
for (; less(Value(a2_120591), w_120589, 0); (void)(a2_120591 = (a2_120591 + 1.2))) {
(void)({ const Value t295197 = p_120588; ({ const Value t295198[] = {listed({listed({Value(a2_120591), Value(0.83)}), listed({Value(a2_120591), h4_120590})}), TX(17922), Value(0.01)}; invoke(t295197, NM(117), SITE(199855), t295198, uint32_t(3)); }); });
} }
(void)({ const Value t295199 = p_120588; ({ const Value t295200[] = {Value(0.5), Value(1.05), Value(function(w22590, "", 1, {}, 2))}; invoke(t295199, NM(664), SITE(199856), t295200, uint32_t(3)); }); });
(void)({ const Value t295201 = p_120588; ({ const Value t295202[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17923), G.INK21_6518, Value(0.01)}; invoke(t295201, NM(61), SITE(199857), t295202, uint32_t(7)); }); });
(void)({ const Value t295203 = p_120588; ({ const Value t295204[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17830), Value(0.014)}; invoke(t295203, NM(117), SITE(199858), t295204, uint32_t(3)); }); });
(void)({ const Value t295205 = p_120588; ({ const Value t295206[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(12075), Value(0.008)}; invoke(t295205, NM(117), SITE(199859), t295206, uint32_t(3)); }); });
(void)({ const Value t295207 = p_120588; ({ const Value t295208[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(12075), Value(0.008)}; invoke(t295207, NM(117), SITE(199860), t295208, uint32_t(3)); }); });
(void)({ const Value t295209[] = {p_120588, w_120589, TX(17924), Value(0.06)}; call(G.tarmac2_6539, undefined, t295209, uint32_t(4)); });
return undefined;
}
// function 188352
Value w22686(const Call& c) { (void)c;   Box* i_120833 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_120831 = c.fn->held_()[1];  Value p2_120834 = c[0]; 
(void)({ const Value t295896 = p2_120834; ({ const Value t295897[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t295899 = listed({TX(17103), TX(4382), TX(18003), TX(18004)}); element(t295899, Jmod(double(i32(num(({ Value t295898 = i_120833->v; add(t295898, Value((num(a2_120831) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t295896, NM(124), SITE(200130), t295897, uint32_t(3)); }); });
return undefined;
}
// back 189378
Value w22824(const Call& c) { Globals& G = *now_; (void)c;     Value p_121310 = c[0]; Value w_121311 = c[1]; Value h4_121312 = c[2]; 
(void)({ const Value t297003[] = {p_121310, w_121311, h4_121312, listed({TX(18182), TX(18183)}), made(SHAPE(3126), {TX(18135)})}; call(G.room7_6602, undefined, t297003, uint32_t(5)); });
(void)({ const Value t297004[] = {p_121310, Value((-0.1)), add(w_121311, Value(0.2)), Value(1.0), TX(18183), Value(0.2)}; call(G.planks3_6549, undefined, t297004, uint32_t(6)); });
(void)({ const Value t297005 = p_121310; ({ const Value t297006[] = {Value((-0.1)), Value(0.98), add(w_121311, Value(0.2)), Value(0.05), TX(18135)}; invoke(t297005, NM(61), SITE(200708), t297006, uint32_t(5)); }); });
(void)({ const Value t297007 = p_121310; ({ const Value t297008[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t297009 = p_121310; ({ const Value t297010[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18184)}), listed({Value(1.0), TX(18185)})}; invoke(t297009, NM(127), SITE(200709), t297010, uint32_t(6)); }); }), TX(18135), Value(0.0), Value(0.07)}; invoke(t297007, NM(61), SITE(200710), t297008, uint32_t(8)); }); });
for (Walk t297011(listed({Value(1.48), Value(2.62)})); t297011.next();) { Value a2_121313 = t297011.now();
(void)({ const Value t297012 = p_121310; ({ const Value t297013[] = {a2_121313, Value(1.2), Value(0.06), Value(1.1), TX(18135), Value(0.0)}; invoke(t297012, NM(61), SITE(200711), t297013, uint32_t(6)); }); });
}
{ double i_121314 = 0.0;
for (; (i_121314 < 9.0); (i_121314 = (i_121314 + 1.0))) {
(void)({ const Value t297015 = p_121310; ({ const Value t297016[] = {Value((0.6 + (i_121314 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t297017[] = {Value(i_121314)}; call(G.sin12_6576, undefined, t297017, uint32_t(1)); }))))), Value(0.022), TX(4426), Value(0.0)}; invoke(t297015, NM(171), SITE(200712), t297016, uint32_t(5)); }); });
} }
(void)({ const Value t297018 = p_121310; ({ const Value t297019[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18186), Value(0.0)}; invoke(t297018, NM(61), SITE(200713), t297019, uint32_t(6)); }); });
(void)({ const Value t297020[] = {p_121310, Value(0.9), Value(2.3)}; call(G.table9_6599, undefined, t297020, uint32_t(3)); });
(void)({ const Value t297021 = p_121310; ({ const Value t297022[] = {Value(1.2), Value(0.74), Value(function(w22825, "", 1, {}, 2))}; invoke(t297021, NM(664), SITE(200714), t297022, uint32_t(3)); }); });
(void)({ const Value t297023 = p_121310; ({ const Value t297024[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1873)}; invoke(t297023, NM(61), SITE(200715), t297024, uint32_t(5)); }); });
(void)({ const Value t297025 = p_121310; ({ const Value t297026[] = {Value(4.06), Value(1.0), Value(0.03), TX(17375)}; invoke(t297025, NM(171), SITE(200716), t297026, uint32_t(4)); }); });
(void)({ const Value t297027 = p_121310; ({ const Value t297028[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18122)}; invoke(t297027, NM(61), SITE(200717), t297028, uint32_t(5)); }); });
(void)({ const Value t297029 = p_121310; ({ const Value t297030[] = {TX(18187), Value(4.37), Value(1.62), Value(0.1), TX(17732)}; invoke(t297029, NM(174), SITE(200718), t297030, uint32_t(5)); }); });
(void)({ const Value t297031 = p_121310; ({ const Value t297032[] = {TX(18188), Value(4.37), Value(1.5), Value(0.075), TX(4132)}; invoke(t297031, NM(174), SITE(200719), t297032, uint32_t(5)); }); });
return undefined;
}
// function 189387
Value w22825(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121315 = c[0]; 
(void)({ const Value t297033 = p2_121315; ({ const Value t297034[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17902), G.INK22_6573, Value(0.01)}; invoke(t297033, NM(61), SITE(200720), t297034, uint32_t(7)); }); });
(void)({ const Value t297035 = p2_121315; ({ const Value t297036[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6495), G.INK22_6573, Value(0.02)}; invoke(t297035, NM(61), SITE(200721), t297036, uint32_t(7)); }); });
(void)({ const Value t297037 = p2_121315; ({ const Value t297038[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18189), G.INK22_6573, Value(0.02)}; invoke(t297037, NM(61), SITE(200722), t297038, uint32_t(7)); }); });
(void)({ const Value t297039 = p2_121315; ({ const Value t297040[] = {TX(18190), Value(0.25), Value(0.25), Value(0.11), TX(17909), TX(11), Value(600.0)}; invoke(t297039, NM(174), SITE(200723), t297040, uint32_t(7)); }); });
return undefined;
}
// bike2 189419
Value w22829(const Call& c) { Globals& G = *now_; (void)c;     Value p_121322 = c[0]; Value a2_121323 = c[1]; Value dir_121324 = c[2]; Value t297065 = c[3]; if (t297065.undef()) t297065 = Value(object()); Value o_121325 = t297065; 
return ({ const Value t297066[] = {p_121322, made(SHAPE(1199), {Value(14.0), Value(1.0)}), a2_121323, dir_121324, ({ Obj* t297067 = object(2); t297067->put(NM(362), Value(false)); copyInto(t297067, o_121325); Value{t297067}; })}; call(G.auto_6532, undefined, t297066, uint32_t(5)); });
}
// over 189655
Value w22876(const Call& c) { (void)c;     Value p_121428 = c[0]; 
return ({ const Value t297417 = p_121428; ({ const Value t297418[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t297417, NM(524), SITE(200887), t297418, uint32_t(5)); }); });
}
// back 189941
Value w22927(const Call& c) { Globals& G = *now_; (void)c;     Value p_121541 = c[0]; Value w_121542 = c[1]; Value h4_121543 = c[2]; Value q2_121544 = c[3]; 
(void)({ const Value t297805[] = {p_121541, Value((-0.1)), add(w_121542, Value(0.2)), add(h4_121543, Value(0.2)), TX(17559)}; call(G.block7_6540, undefined, t297805, uint32_t(5)); });
(void)({ const Value t297806 = p_121541; ({ const Value t297807[] = {Value((-0.1)), Value((-2.0)), add(w_121542, Value(0.2)), Value(2.0), ({ const Value t297808 = p_121541; ({ const Value t297809[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18342)}), listed({Value(1.0), TX(18343)})}; invoke(t297808, NM(127), SITE(201037), t297809, uint32_t(6)); }); }), Value(0.0)}; invoke(t297806, NM(61), SITE(201038), t297807, uint32_t(6)); }); });
(void)({ const Value t297810 = p_121541; ({ const Value t297811[] = {Value(2.35), Value(1.35), Value(function(w22928, "", 1, {}, 2))}; invoke(t297810, NM(664), SITE(201039), t297811, uint32_t(3)); }); });
(void)({ const Value t297812 = p_121541; ({ const Value t297813[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t297814 = p_121541; ({ const Value t297815[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18314)}), listed({Value(1.0), TX(18313)})}; invoke(t297814, NM(127), SITE(201040), t297815, uint32_t(6)); }); }), TX(18131), Value(0.0), Value(0.06)}; invoke(t297812, NM(61), SITE(201041), t297813, uint32_t(8)); }); });
(void)({ const Value t297816 = p_121541; ({ const Value t297817[] = {Value(0.22), Value(0.0), Value(function(w22929, "", 1, {}, 2))}; invoke(t297816, NM(664), SITE(201042), t297817, uint32_t(3)); }); });
if (truthy(get(q2_121544, NM(1062), SITE(201043)))) {
(void)({ const Value t297818[] = {p_121541, get(q2_121544, NM(1062), SITE(201044)), Value(4.4), Value(1.0)}; call(G.auto_6532, undefined, t297818, uint32_t(4)); });
}
return undefined;
}
// live 190493
Value w23023(const Call& c) { Globals& G = *now_; (void)c;     Value p_121818 = c[0]; Value t_121819 = c[1]; Value q3_121820 = c[2]; 
double y_121821 = (num(get(q3_121820, NM(542), SITE(201374))) / 2.0); Value u_121822 = (equal(get(q3_121820, NM(1128), SITE(201375)), TX(1679)) ? ({ const Value t298529[] = {q3_121820, ({ const Value t298530[] = {q3_121820, t_121819}; call(G.now3_6623, undefined, t298530, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_6622, undefined, t298529, uint32_t(4)); }) : Value(0.0)); Value no_121823 = (equal(get(q3_121820, NM(1128), SITE(201376)), TX(3058)) ? ({ const Value t298531[] = {({ const Value t298532[] = {q3_121820, t_121819}; call(G.now3_6623, undefined, t298532, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6475, undefined, t298531, uint32_t(3)); }) : Value(0.0)); double x_121824 = (0.25 + (0.095 * num(u_121822)));
if (less(u_121822, Value(0.0), 1)) {
{
(void)({ const Value t298533 = get(p_121818, NM(7), SITE(201377)); invoke(t298533, NM(119), SITE(201378), nullptr, uint32_t(0)); });
{ double i_121827 = 0.0;
for (; ({ double t298535 = i_121827; (t298535 <= (40.0 * num(u_121822))); }); (i_121827 = (i_121827 + 1.0))) {
{
double a3_121828 = (0.25 + ((0.095 * i_121827) / 40.0)); double b2_121829 = ({ double t298541 = ((y_121821 - 0.03) + ((i_121827 < 6.0) ? (0.016 * num(({ const Value t298536[] = {Value((i_121827 * 0.55))}; call(G.sin12_6576, undefined, t298536, uint32_t(1)); }))) : ({ double t298540 = ({ double t298539 = (0.0065 * num(({ const Value t298537[] = {Value((i_121827 * 0.95))}; call(G.sin12_6576, undefined, t298537, uint32_t(1)); }))); (t298539 + (0.004 * num(({ const Value t298538[] = {Value((i_121827 * 0.37))}; call(G.sin12_6576, undefined, t298538, uint32_t(1)); })))); }); (t298540 + (((i_121827 > 24.0) && (i_121827 < 28.0)) ? 0.012 : 0.0)); }))); (t298541 - ((0.003 * i_121827) / 40.0)); });
(void)({ const Value t298542 = get(p_121818, NM(7), SITE(201379)); const Value t298543 = element(t298542, (truthy(i_121827) ? TX(257) : TX(258))); ({ const Value t298544[] = {Value(a3_121828), Value(b2_121829)}; call(t298543, t298542, t298544, uint32_t(2)); }); });
}
} }
(void)({ const Value t298545 = TX(18456); set(get(p_121818, NM(7), SITE(201380)), NM(289), t298545, SITE(201381)); t298545; });
(void)({ Value t298549 = get(p_121818, NM(7), SITE(201383)); ({ const Value t298548 = ({ const Value t298546 = p_121818; ({ const Value t298547[] = {Value(0.0022)}; invoke(t298546, NM(4), SITE(201382), t298547, uint32_t(1)); }); }); set(t298549, NM(290), t298548, SITE(201384)); t298548; }); });
(void)({ const Value t298550 = get(p_121818, NM(7), SITE(201385)); invoke(t298550, NM(291), SITE(201386), nullptr, uint32_t(0)); });
}
}
double a2_121825 = ((x_121824 + 0.002) + (0.16 * num(no_121823))); double b_121826 = ({ double t298552 = ((y_121821 - 0.03) - (0.06 * num(no_121823))); (t298552 + (0.006 * num(({ const Value t298551[] = {Value((num(t_121819) * ((less(u_121822, Value(0.0), 1) && less(u_121822, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin12_6576, undefined, t298551, uint32_t(1)); })))); });
(void)f6775(p_121818, TX(5016), Value((a2_121825 + 0.115)), Value((b_121826 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t298553 = object(2); copyInto(t298553, get(G.CUFF_6626, NM(2296), SITE(201387))); t298553->put(NM(370), Value((-1.0))); Value{t298553}; }));
(void)({ const Value t298554 = p_121818; ({ const Value t298555[] = {listed({listed({Value(a2_121825), Value(b_121826)}), listed({Value((a2_121825 + 0.03)), Value((b_121826 + 0.03))}), listed({Value((a2_121825 + 0.075)), Value((b_121826 + 0.085))})}), TX(17830), Value(0.0075)}; invoke(t298554, NM(570), SITE(201388), t298555, uint32_t(3)); }); });
(void)({ const Value t298556 = p_121818; ({ const Value t298557[] = {listed({listed({Value((a2_121825 - 0.0015)), Value((b_121826 - 0.002))}), listed({Value((a2_121825 + 0.008)), Value((b_121826 + 0.003))}), listed({Value((a2_121825 + 0.003)), Value((b_121826 + 0.008))})}), TX(1864), G.INK22_6573, Value(0.0008)}; invoke(t298556, NM(124), SITE(201389), t298557, uint32_t(4)); }); });
return undefined;
}
// live 190769
Value w23081(const Call& c) { Globals& G = *now_; (void)c;     Value p_122011 = c[0]; Value t_122012 = c[1]; Value q3_122013 = c[2]; 
double y_122014 = (num(get(q3_122013, NM(542), SITE(201601))) * 0.22); bool fence_122015 = (equal(get(q3_122013, NM(1128), SITE(201602)), TX(14030)) && less(({ const Value t299012[] = {q3_122013, t_122012}; call(G.now3_6623, undefined, t299012, uint32_t(2)); }), Value(0.4), 1)); Value what_122016 = (equal(get(q3_122013, NM(1128), SITE(201603)), TX(13892)) ? ({ const Value t299013[] = {({ const Value t299014[] = {q3_122013, t_122012}; call(G.now3_6623, undefined, t299014, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6475, undefined, t299013, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t299015[] = {p_122011, Value(1.24), Value((y_122014 - 0.1)), Value((-0.12)), Value(function(w23082, "", 1, {}, 2))}; call(G.slipOf_6633, undefined, t299015, uint32_t(5)); });
(void)({ double t299021 = (num(({ const Value t299016[] = {q3_122013, Value(1.25)}; call(G.pit2_6621, undefined, t299016, uint32_t(2)); })) - 0.04); f6767(p_122011, TX(2649), 0.56, Value(t299021), 1.25, made(SHAPE(3198), {t_122012, TX(1375), (fence_122015 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4984), (fence_122015 ? Value(0.0) : Value(function(w23083, "", 2, {}, 2))), ({ const Value t299017 = q3_122013; ({ const Value t299018[] = {TX(2649), t_122012}; invoke(t299017, NM(2503), SITE(201604), t299018, uint32_t(2)); }); }), (fence_122015 ? TX(2) : (truthy(({ const Value t299019 = q3_122013; ({ const Value t299020[] = {TX(2649), t_122012}; invoke(t299019, NM(2503), SITE(201605), t299020, uint32_t(2)); }); })) ? TX(2) : TX(3002))), Value((truthy(what_122016) ? 1.0 : (-0.2))), (truthy(what_122016) ? TX(4957) : TX(4956)), Value((fence_122015 ? (-0.06) : 0.05))})); });
if (truthy(what_122016)) {
(void)({ const Value t299022 = p_122011; ({ const Value t299023[] = {Value(1.52), Value(((y_122014 - 0.02) + (0.3 * (1.0 - num(what_122016))))), Value(function(w23085, "", 1, {}, 2))}; invoke(t299022, NM(664), SITE(201606), t299023, uint32_t(3)); }); });
}
(void)({ const Value t299024[] = {p_122011, t_122012, Value(0.98), Value((num(get(q3_122013, NM(542), SITE(201607))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_6570, undefined, t299024, uint32_t(6)); });
return undefined;
}
// bolts 190908
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122097 = c[0]; 
return ({ const Value t299216[] = {Value(0.9), Value(0.0), Value(function(w23109, "", 3, {}, 2)), made(SHAPE(3187), {(less(({ Value t299218; t299218 = ({ const Value t299219 = get(q2_122097, NM(267), SITE(201697)); if (t299219.none()) goto L299217; get(t299219, NM(126), SITE(201698)); }); L299217: t299218; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t299221; t299221 = ({ const Value t299222 = get(q2_122097, NM(267), SITE(201699)); if (t299222.none()) goto L299220; get(t299222, NM(126), SITE(201700)); }); L299220: t299221; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t299224; t299224 = ({ const Value t299225 = get(q2_122097, NM(267), SITE(201701)); if (t299225.none()) goto L299223; get(t299225, NM(126), SITE(201702)); }); L299223: t299224; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18271), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4713), Value((-8.0)), Value(0.5)})})), Value(function(w23110, "live", 3, {}, 2)), (less(({ Value t299227; t299227 = ({ const Value t299228 = get(q2_122097, NM(267), SITE(201703)); if (t299228.none()) goto L299226; get(t299228, NM(126), SITE(201704)); }); L299226: t299227; }), Value(20.0), 1) ? null : Value(function(w23113, "", 3, {}, 2)))})}; call(G.FLAT3_6616, undefined, t299216, uint32_t(4)); });
}
// counter 191057
Value w23141(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122193 = c[0]; 
return ({ const Value t299451[] = {Value(0.72), Value(0.0), Value(function(w23142, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4713), Value((-4.0)), Value(0.5)})}), Value(function(w23143, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299451, uint32_t(4)); });
}
// over 191108
Value w23153(const Call& c) { Globals& G = *now_; (void)c;     Value p_122234 = c[0]; Value t_122235 = c[1]; Value q3_122236 = c[2]; 
for (Walk t299530(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t299530.next();) { const Value t299531 = listOf(t299530.now()); Value a2_122237 = element(t299531, 0.0); Value b_122238 = element(t299531, 1.0);
(void)({ const Value t299532 = p_122234; ({ const Value t299533[] = {a2_122237, Value((num(get(q3_122236, NM(542), SITE(201846))) * num(b_122238))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t299534[] = {Value((num(t_122235) * 13.0))}; call(G.sin12_6576, undefined, t299534, uint32_t(1)); })))))}; invoke(t299532, NM(524), SITE(201847), t299533, uint32_t(5)); }); });
}
return undefined;
}
// function 191144
Value w23164(const Call& c) { Globals& G = *now_; (void)c;     Value p_122262 = c[0]; Value w_122263 = c[1]; Value h4_122264 = c[2]; Value q3_122265 = c[3]; 
if (truthy(({ const Value t299581 = q3_122265; ({ const Value t299582[] = {TX(15860), TX(18609)}; invoke(t299581, NM(4443), SITE(201871), t299582, uint32_t(2)); }); }))) {
{
(void)({ const Value t299583 = p_122262; ({ const Value t299584[] = {Value((-0.1)), Value((-0.1)), add(w_122263, Value(0.2)), add(h4_122264, Value(0.2)), TX(18610), Value(0.0)}; invoke(t299583, NM(61), SITE(201872), t299584, uint32_t(6)); }); });
{ double y_122266 = ((num(h4_122264) * 0.45) - 0.1);
for (; (y_122266 > (-0.1)); (void)(y_122266 = (y_122266 - 0.1))) {
(void)({ const Value t299586 = p_122262; ({ const Value t299587[] = {listed({listed({Value((-0.1)), Value(y_122266)}), listed({add(w_122263, Value(0.1)), Value(y_122266)})}), TX(18611), Value(0.005)}; invoke(t299586, NM(117), SITE(201873), t299587, uint32_t(3)); }); });
} }
{ double x_122267 = 0.0;
for (; less(Value(x_122267), w_122263, 0); (void)(x_122267 = (x_122267 + 0.2))) {
(void)({ const Value t299589 = p_122262; ({ const Value t299590[] = {listed({listed({Value(x_122267), Value((-0.1))}), listed({Value(x_122267), Value((num(h4_122264) * 0.45))})}), TX(18612), Value(0.005)}; invoke(t299589, NM(117), SITE(201874), t299590, uint32_t(3)); }); });
} }
(void)({ const Value t299591 = p_122262; ({ const Value t299592[] = {Value((-0.1)), Value((num(h4_122264) * 0.45)), add(w_122263, Value(0.2)), Value(0.035), TX(18265), Value(0.0)}; invoke(t299591, NM(61), SITE(201875), t299592, uint32_t(6)); }); });
}
} else {
(void)({ const Value t299593[] = {p_122262, Value((-0.1)), add(w_122263, Value(0.2)), add(h4_122264, Value(0.2)), TX(18613), Value(0.16)}; call(G.planks3_6549, undefined, t299593, uint32_t(6)); });
}
(void)({ const Value t299594 = p_122262; ({ const Value t299595[] = {listed({listed({Value(0.9), add(h4_122264, Value(0.1))}), listed({Value(1.6), add(h4_122264, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18614), Value(0.0)}; invoke(t299594, NM(124), SITE(201876), t299595, uint32_t(3)); }); });
return undefined;
}
// africa 191917
Value w23287(const Call& c) { Globals& G = *now_; (void)c;     Value p_122687 = c[0]; 
for (Walk t300830(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t300830.next();) { const Value t300831 = listOf(t300830.now()); Value a2_122688 = element(t300831, 0.0); Value b_122689 = element(t300831, 1.0);
{
(void)({ const Value t300832 = p_122687; ({ const Value t300833[] = {a2_122688, add(b_122689, Value(0.08)), Value(0.15), Value(0.08), TX(18814), G.INK23_6656, Value(0.007)}; invoke(t300832, NM(549), SITE(202967), t300833, uint32_t(7)); }); });
for (Walk t300834(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t300834.next();) { Value q2_122690 = t300834.now();
(void)({ const Value t300835 = p_122687; ({ const Value t300836[] = {listed({listed({Value((num(add(a2_122688, q2_122690)) - 0.02)), add(b_122689, Value(0.11))}), listed({add(add(a2_122688, q2_122690), Value(0.02)), add(b_122689, Value(0.14))})}), TX(18815), Value(0.012)}; invoke(t300835, NM(117), SITE(202968), t300836, uint32_t(3)); }); });
}
}
}
return undefined;
}
// wheel6 192175
Value f23350(Value a2_122875, double r4_122876, Value c2_122877, Value p_122867, double s2_122869) { Globals& G = *now_; if (missing(c2_122877)) c2_122877 = TX(4470); 
(void)({ const Value t301179 = p_122867; ({ const Value t301180[] = {a2_122875, Value(r4_122876), Value(r4_122876), TX(18836), G.INK23_6656, Value(0.012)}; invoke(t301179, NM(171), SITE(203107), t301180, uint32_t(6)); }); });
(void)({ const Value t301181 = p_122867; ({ const Value t301182[] = {a2_122875, Value(r4_122876), Value((r4_122876 * 0.55)), c2_122877, Value(0.0)}; invoke(t301181, NM(171), SITE(203108), t301182, uint32_t(5)); }); });
{ double i_122878 = 0.0;
for (; (i_122878 < 5.0); (i_122878 = (i_122878 + 1.0))) {
(void)({ const Value t301184 = p_122867; ({ const Value t301185[] = {listed({listed({a2_122875, Value(r4_122876)}), listed({add(a2_122875, Value(((num(({ const Value t301186[] = {Value(((({ double t301187 = i_122878; (t301187 * num(G.TAU89_6655)); }) / 5.0) - (s2_122869 / r4_122876)))}; call(G.cos12_6660, undefined, t301186, uint32_t(1)); })) * r4_122876) * 0.5))), Value((r4_122876 + ((num(({ const Value t301188[] = {Value(((({ double t301189 = i_122878; (t301189 * num(G.TAU89_6655)); }) / 5.0) - (s2_122869 / r4_122876)))}; call(G.sin13_6659, undefined, t301188, uint32_t(1)); })) * r4_122876) * 0.5)))})}), TX(18805), Value((r4_122876 * 0.1))}; invoke(t301184, NM(117), SITE(203109), t301185, uint32_t(3)); }); });
} }
return undefined;
}
// function 192231
Value w23353(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122868 = c.fn->held_()[0];  Value p3_122887 = c[0]; 
return ({ const Value t301260[] = {p3_122887, Value(2.3), TX(4728), made(SHAPE(3237), {TX(2385), Value(1.0), Value(0.0), t_122868, made(SHAPE(1040), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6528, undefined, t301260, uint32_t(5)); });
}
// function 192666
Value w23435(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t301908; t301908 = ({ const Value t301909 = get(G.Runs_5986, NM(219), SITE(203739)); if (t301909.none()) goto L301907; ({ const Value t301910[] = {Value(0.0)}; invoke(t301909, NM(2943), SITE(203740), t301910, uint32_t(1)); }); }); L301907: t301908; });
}
// way 192784
Value w23447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301961 = self; invoke(t301961, NM(2335), SITE(203793), nullptr, uint32_t(0)); });
(void)({ const Value t301962 = listed({TX(3166)}); set(self, NM(81), t301962, SITE(203794)); t301962; });
(void)({ const Value t301963 = get(self, NM(3849), SITE(203795)); ({ const Value t301964[] = {({ const Value t301965 = get(self, NM(695), SITE(203796)); ({ const Value t301966[] = {get(self, NM(103), SITE(203797))}; invoke(t301965, NM(1139), SITE(203798), t301966, uint32_t(1)); }); }), made(SHAPE(3249), {Value(function(w23448, "began", 0, {self}, 2)), Value(function(w23449, "held", 1, {self}, 2)), Value(function(w23450, "done", 1, {self}, 2))})}; invoke(t301963, NM(474), SITE(203799), t301964, uint32_t(2)); }); });
return undefined;
}
// warmth 193946
Value w23680(const Call& c) { (void)c;     Value t_123528 = c[0]; 
return Value((({ Value t303732 = get(t_123528, NM(2623), SITE(205592)); less(t303732, ({ const Value t303731 = get(t_123528, NM(2624), SITE(205593)); !t303731.none() ? t303731 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t303730 = get(t_123528, NM(2623), SITE(205590)); less(t303730, ({ const Value t303729 = get(t_123528, NM(3796), SITE(205591)); !t303729.none() ? t303729 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 194120
Value w23694(const Call& c) { (void)c;     Value p_123551 = c[0]; 
return Value(({ Value t303881 = global(NM(10), SITE(205735)); (num(t303881) - num(get(({ const Value t303880 = p_123551; invoke(t303880, NM(11), SITE(205736), nullptr, uint32_t(0)); }), NM(13), SITE(205737)))); }));
}
// function 194339
Value w23716(const Call& c) { Globals& G = *now_; (void)c;     Value e_123590 = c[0]; 
if (truthy(({ const Value t304047 = ({ const Value t304043 = get(e_123590, NM(3868), SITE(205904)); ({ const Value t304044[] = {TX(19234)}; invoke(t304043, NM(2603), SITE(205905), t304044, uint32_t(1)); }); }); truthy(t304047) ? t304047 : Value((({ Value t304046 = ({ const Value t304045 = global(NM(218), SITE(205906)); invoke(t304045, NM(219), SITE(205907), nullptr, uint32_t(0)); }); (num(t304046) - num(G.tapped_6810)); }) < 50.0)); }))) {
return undefined;
}
Value to2_123591 = null; double d_123592 = 26.0;
for (Walk t304048(({ const Value t304049 = global(NM(5), SITE(205908)); ({ const Value t304050[] = {TX(19235)}; invoke(t304049, NM(2579), SITE(205909), t304050, uint32_t(1)); }); })); t304048.next();) { Value c2_123593 = t304048.now();
{
if (truthy(({ const Value t304051 = get(c2_123593, NM(1158), SITE(205910)); truthy(t304051) ? t304051 : get(c2_123593, NM(2601), SITE(205911)); }))) {
continue;
}
Value r4_123594 = ({ const Value t304052 = c2_123593; invoke(t304052, NM(11), SITE(205912), nullptr, uint32_t(0)); }); double q2_123595 = ({ double t304059 = ({ double t304055 = ({ Value t304053 = get(r4_123594, NM(12), SITE(205913)); (num(t304053) - num(get(e_123590, NM(2559), SITE(205914)))); }); Jmax(Jmax(t304055, 0.0), ({ Value t304054 = get(e_123590, NM(2559), SITE(205915)); (num(t304054) - num(get(r4_123594, NM(595), SITE(205916)))); })); }); Jhypot(t304059, ({ double t304058 = ({ Value t304056 = get(r4_123594, NM(13), SITE(205917)); (num(t304056) - num(get(e_123590, NM(2560), SITE(205918)))); }); Jmax(Jmax(t304058, 0.0), ({ Value t304057 = get(e_123590, NM(2560), SITE(205919)); (num(t304057) - num(get(r4_123594, NM(2081), SITE(205920)))); })); })); });
if ((q2_123595 < d_123592)) {
{
(void)(d_123592 = q2_123595);
(void)(to2_123591 = c2_123593);
}
}
}
}
if (truthy(to2_123591)) {
{
(void)({ const Value t304060 = e_123590; invoke(t304060, NM(2563), SITE(205921), nullptr, uint32_t(0)); });
(void)({ const Value t304061 = to2_123591; ({ const Value t304062[] = {({ const Value t304063[] = {TX(5108), made(SHAPE(3275), {get(e_123590, NM(2564), SITE(205922)), get(e_123590, NM(2559), SITE(205923)), get(e_123590, NM(2560), SITE(205924)), get(e_123590, NM(2676), SITE(205925)), Value(true)})}; construct(global(NM(2680), SITE(205926)), t304063, uint32_t(2)); })}; invoke(t304061, NM(2608), SITE(205927), t304062, uint32_t(1)); }); });
}
}
return undefined;
}
// keeps2 194423
Value w23730(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6776 && (std::fabs(num(({ const Value t304092 = get(get(G.host4_6742, NM(219), SITE(205976)), NM(1991), SITE(205977)); truthy(t304092) ? t304092 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6761, NM(2026), SITE(205978)), Value(0.05), 0)) && !truthy(get(get(G.host4_6742, NM(219), SITE(205979)), NM(38), SITE(205980)))));
}
// function 194779
Value w23792(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6933;
}
// item 195262
Value f23880(Value e_123769, Value k_123758, bool many4_123760, Value q2_123759) { Globals& G = *now_; 
Value h4_123770 = ({ Value t304800; t304800 = ({ const Value t304801 = element(G.HINT2_7013, k_123758); if (t304801.none()) goto L304799; element(t304801, element(e_123769, 0.0)); }); L304799: t304800; });
return glue({TX(19310), k_123758, TX(19302), element(e_123769, 0.0), TX(5155), (truthy(f23879(element(e_123769, 0.0), many4_123760, q2_123759)) ? TX(2612) : TX(2)), TX(2980), f23879(element(e_123769, 0.0), many4_123760, q2_123759), TX(14229), (((many4_123760 && less(lengthOf(get(q2_123759, NM(220), SITE(206599)), SITE(206600)), Value(7.0), 1)) && !truthy(f23879(element(e_123769, 0.0), many4_123760, q2_123759))) ? TX(2957) : TX(2)), TX(19325), element(e_123769, 1.0), (truthy(({ const Value t304802 = h4_123770; !truthy(t304802) ? t304802 : Value(equal(k_123758, TX(3248))); })) ? glue({TX(2963), h4_123770, TX(2964)}) : TX(2)), TX(66), (truthy(({ const Value t304803 = h4_123770; !truthy(t304803) ? t304803 : Value(!equal(k_123758, TX(3248))); })) ? glue({TX(2963), h4_123770, TX(2964)}) : TX(2)), (truthy(f23879(element(e_123769, 0.0), many4_123760, q2_123759)) ? G.TICKED_6995 : TX(2)), TX(5149)});
}
Value w23880(const Call& c) { (void)c; const Value k_123758 = c.fn->held_()[0]; const bool many4_123760 = truthy(c.fn->held_()[1]); const Value q2_123759 = c.fn->held_()[2]; return Value(f23880(c[0], k_123758, many4_123760, q2_123759)); }
// doing 195363
Value w23933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123851 = c[0]; 
return ({ Arr* t305165 = array(2); spread(t305165, ({ const Value t305168 = ({ const Value t305166 = G.ACTIONS_5583; ({ const Value t305167[] = {Value(function(w23934, "", 1, {c2_123851}, 2))}; invoke(t305166, NM(70), SITE(206949), t305167, uint32_t(1)); }); }); ({ const Value t305169[] = {Value(function(w23935, "", 1, {}, 2))}; invoke(t305168, NM(16), SITE(206950), t305169, uint32_t(1)); }); })); spread(t305165, ({ const Value t305172 = ({ const Value t305170 = G.ACTIONS_5583; ({ const Value t305171[] = {Value(function(w23936, "", 1, {c2_123851}, 2))}; invoke(t305170, NM(70), SITE(206951), t305171, uint32_t(1)); }); }); ({ const Value t305173[] = {Value(function(w23937, "", 1, {}, 2))}; invoke(t305172, NM(16), SITE(206952), t305173, uint32_t(1)); }); })); Value{t305165}; });
}
// function 195389
Value w23956(const Call& c) { Globals& G = *now_; (void)c;     const Value t305315 = listOf(c[0]); Value k_123890 = element(t305315, 0.0); Value n3_123891 = element(t305315, 1.0); 
return glue({TX(19691), k_123890, TX(5155), (equal(G.asking_7024, k_123890) ? TX(2612) : TX(2)), TX(14159), n3_123891, TX(17601), (equal(G.asking_7024, k_123890) ? TX(19692) : ({ const Value t305318 = ({ const Value t305316 = G.pad2_7150; ({ const Value t305317[] = {element(get(G.pad2_7150, NM(16), SITE(207058)), k_123890)}; invoke(t305316, NM(91), SITE(207059), t305317, uint32_t(1)); }); }); truthy(t305318) ? t305318 : TX(14361); })), TX(19010)});
}
// only 195462
Value w23971(const Call& c) { (void)c;     Value o_123914 = c[0]; Value l_123915 = c[1]; 
return ({ const Value t305399 = global(NM(50), SITE(207119)); ({ const Value t305400[] = {({ const Value t305401 = l_123915; ({ const Value t305402[] = {Value(function(w23972, "", 1, {o_123914}, 2))}; invoke(t305401, NM(16), SITE(207120), t305402, uint32_t(1)); }); })}; invoke(t305399, NM(1380), SITE(207121), t305400, uint32_t(1)); }); });
}
// key 196047
Value w24051(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305940 = ({ const Value t305939 = get(G.pad2_7150, NM(220), SITE(207570)); !truthy(t305939) ? t305939 : ({ const Value t305937 = G.pad2_7150; ({ const Value t305938[] = {get(get(G.pad2_7150, NM(16), SITE(207571)), NM(710), SITE(207572))}; invoke(t305937, NM(91), SITE(207573), t305938, uint32_t(1)); }); }); }); truthy(t305940) ? t305940 : TX(5332); });
}
// pedal 196628
Value w24165(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124118 = c[0]; Value v_124119 = c[1]; 
return ({ const Value t306474 = (equal(n3_124118, TX(5115)) ? G.setGas_6829 : (equal(n3_124118, TX(5217)) ? G.setBrake_6830 : (equal(n3_124118, TX(3006)) ? Value(function(w24166, "", 1, {}, 2)) : G.pull_6883))); ({ const Value t306475[] = {v_124119}; call(t306474, undefined, t306475, uint32_t(1)); }); });
}
// headNow 197815
Value w24264(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_124222 = call(G.friend_5175, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t306913 = r4_124222; !truthy(t306913) ? t306913 : get(r4_124222, NM(1764), SITE(208425)); })) ? glue({({ const Value t306912[] = {Value(std::fabs(num(get(r4_124222, NM(1764), SITE(208422)))))}; call(G.f2_6801, undefined, t306912, uint32_t(1)); }), TX(19824), (less(get(r4_124222, NM(1764), SITE(208424)), Value(0.0), 1) ? get(r4_124222, NM(2029), SITE(208423)) : TX(3154))}) : TX(2));
}
// function 197937
Value w24282(const Call& c) { (void)c;     Value r4_124242 = c[0]; 
return ({ const Value t306996[] = {r4_124242, Value(0.0)}; call(global(NM(223), SITE(208513)), undefined, t306996, uint32_t(2)); });
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w24, "leafwork.js:31 function"},
{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)w491, "germanykit.js:18 dimBox"},
{(const void*)f586, "alpsview.js:14 Y"},
{(const void*)f595, "alpsview.js:113 P15"},
{(const void*)f628, "germanyland.js:84 Yb"}, {(const void*)w628, "germanyland.js:84 Yb"},
{(const void*)f683, "road.js:86 plain12"},
{(const void*)w690, "road.js:124 function"},
{(const void*)w712, "road.js:143 function"},
{(const void*)f721, "road.js:158 cut3"},
{(const void*)w881, "roaddrivers.js:69 function"},
{(const void*)w984, "figure.js:208 phone"},
{(const void*)w1058, "figure.js:215 jerry"},
{(const void*)f1064, "fauna.js:150 leg3"}, {(const void*)w1064, "fauna.js:150 leg3"},
{(const void*)f1088, "fauna.js:196 necks"},
{(const void*)f1094, "fauna.js:213 at19"},
{(const void*)f1226, "roadstop.js:19 run9"},
{(const void*)f1264, "roadstop.js:197 P15"},
{(const void*)w1293, "restplace.js:47 function"},
{(const void*)f1320, "restplace.js:86 playground"},
{(const void*)g1497, "stationlocal.js:157 function"}, {(const void*)w1497, "stationlocal.js:157 function"},
{(const void*)w1578, "stationwild.js:33 function"},
{(const void*)w1772, "stationmoonrest.js:32 function"},
{(const void*)w1795, "stationmoonrest.js:41 function"},
{(const void*)g1802, "stationplays.js:24 pee"}, {(const void*)w1802, "stationplays.js:24 pee"},
{(const void*)g1840, "stationmoon.js:20 function"}, {(const void*)w1840, "stationmoon.js:20 function"},
{(const void*)w2080, "roadcut.js:30 function"},
{(const void*)w2091, "roadcut.js:46 function"},
{(const void*)w2129, "roadpaint.js:33 function"},
{(const void*)f2155, "roadpaint.js:63 to2"},
{(const void*)f2175, "roadpaint.js:75 filled3"},
{(const void*)f2261, "roadview.js:191 drawRoad"}, {(const void*)w2261, "roadview.js:191 drawRoad"},
{(const void*)f2564, "roadview.js:893 low9"},
{(const void*)f2751, "alpsland.js:83 r4"}, {(const void*)w2751, "alpsland.js:83 r4"},
{(const void*)f2758, "tow.js:14 dim15"}, {(const void*)w2758, "tow.js:14 dim15"},
{(const void*)f2784, "nevadaview.js:118 at19"},
{(const void*)f2984, "africalittles.js:16 woman"},
{(const void*)f3080, "asiaview.js:103 path4"},
{(const void*)w3081, "asiaview.js:104 function"},
{(const void*)f3124, "asiaview.js:190 wave2"},
{(const void*)f3274, "floridaview.js:91 done2"},
{(const void*)f3325, "floridaplaces.js:63 done2"},
{(const void*)w3404, "moontown.js:142 fig"},
{(const void*)f3650, "moonlockview.js:88 locks"},
{(const void*)f3769, "japankit.js:164 dice5"},
{(const void*)w3844, "japantokyo.js:139 function"},
{(const void*)f4066, "coarse.js:95 at19"},
{(const void*)w4164, "earth.js:86 function"},
{(const void*)w4275, "sown.js:38 function"},
{(const void*)w4286, "sown.js:48 function"},
{(const void*)w4360, "gallery.js:17 function"},
{(const void*)w4590, "form3.js:69 function"},
{(const void*)w4607, "form3.js:102 function"},
{(const void*)w4630, "form3.js:146 function"},
{(const void*)f4663, "form3.js:132 above2"},
{(const void*)f4722, "houses.js:13 clusters"},
{(const void*)w5042, "skin.js:39 function"},
{(const void*)w5114, "solid.js:65 function"},
{(const void*)w5128, "solid.js:71 function"},
{(const void*)f5215, "solid.js:137 P15"},
{(const void*)f5230, "solid.js:145 add_"},
{(const void*)f5249, "solid.js:155 top3"},
{(const void*)w5315, "rear.js:30 function"},
{(const void*)f5322, "rear.js:53 up6"},
{(const void*)f5560, "builder.js:82 luck"},
{(const void*)w5655, "builder.js:135 function"},
{(const void*)w5741, "careerroad.js:66 function"},
{(const void*)f5764, "career.js:193 prize"}, {(const void*)w5764, "career.js:193 prize"},
{(const void*)w5825, "career.js:424 function"},
{(const void*)w5919, "career.js:840 function"},
{(const void*)w5927, "career.js:851 function"},
{(const void*)w5946, "career.js:892 function"},
{(const void*)w6039, "shoprudy.js:33 function"},
{(const void*)w6042, "shoprudy.js:34 function"},
{(const void*)w6259, "shopdrive.js:49 function"},
{(const void*)w6318, "shophome.js:70 function"},
{(const void*)w6321, "shophome.js:72 function"},
{(const void*)f6337, "shopshed.js:11 X"},
{(const void*)w6393, "shopshed.js:173 function"},
{(const void*)w6394, "shopshed.js:173 function"},
{(const void*)f6430, "shopshed.js:223 x"},
{(const void*)f6520, "shoppaint.js:18 painter"},
{(const void*)f6552, "shopacts.js:27 pads"},
{(const void*)f6579, "shopacts.js:61 hoisting"},
{(const void*)w6707, "shopdeal.js:115 function"},
{(const void*)f6791, "careerfield.js:9 kw"},
{(const void*)f6813, "main.js:70 tempOf"},
{(const void*)w6913, "main.js:819 angle"},
{(const void*)w7065, "draw.js:253 function"},
{(const void*)w7070, "draw.js:254 function"},
{(const void*)f7078, "draw.js:263 q_"},
{(const void*)w7100, "draw.js:294 function"},
{(const void*)f7149, "dials2.js:9 vmax"},
{(const void*)f7152, "dials2.js:12 topOf2"},
{(const void*)w7159, "dials2.js:16 function"},
{(const void*)f7209, "dials2.js:152 cut3"},
{(const void*)f7264, "dials2.js:295 tape2"},
{(const void*)w7283, "dials2.js:341 function"},
{(const void*)w7328, "dials2.js:438 function"},
{(const void*)w7339, "swaps.js:8 engineOf"},
{(const void*)w7355, "dials.js:36 constructor"},
{(const void*)w7492, "dials.js:304 front"},
{(const void*)w7556, "dials.js:410 back"},
{(const void*)w7713, "clocks.js:208 function"},
{(const void*)f7719, "clocks.js:213 half6"},
{(const void*)f7860, "ready.js:36 r4"},
{(const void*)w7887, "roadshape.js:22 lanesOf"},
{(const void*)w7943, "wipers.js:11 next"},
{(const void*)w7947, "paint.js:6 coats"},
{(const void*)w7990, "loads.js:22 function"},
{(const void*)w8152, "traffic.js:192 nose"},
{(const void*)w8278, "traffic.js:425 back"},
{(const void*)w8637, "carart.js:1444 tinted"},
{(const void*)w8640, "carart.js:1445 PEAK"},
{(const void*)f8708, "young.js:16 t"},
{(const void*)w8768, "young.js:539 draw"},
{(const void*)w8882, "street.js:318 function"},
{(const void*)w8989, "tells.js:5 pump"},
{(const void*)f9030, "cars3.js:291 X"},
{(const void*)w9128, "hoods.js:13 raise"},
{(const void*)f9180, "hoods.js:87 at0"},
{(const void*)w9264, "young.js:27 door"},
{(const void*)w9302, "eight.js:85 function"},
{(const void*)w9677, "germanydom.js:36 oldfront"},
{(const void*)f9852, "alpsview.js:47 H7"}, {(const void*)w9852, "alpsview.js:47 H7"},
{(const void*)w9898, "alpsview.js:109 cap"},
{(const void*)w9938, "alpsview.js:164 snowpoles"},
{(const void*)w9955, "germanysights.js:9 hull4"},
{(const void*)f10029, "germanysights.js:161 merlons"},
{(const void*)f10075, "germanyland.js:57 mat5"}, {(const void*)w10075, "germanyland.js:57 mat5"},
{(const void*)w10144, "germanyregions.js:75 function"},
{(const void*)w10240, "bends.js:9 rampOf"},
{(const void*)w10286, "roadfine.js:40 function"},
{(const void*)w10289, "roadfine.js:45 seats"},
{(const void*)w10290, "roadfine.js:45 rows2"},
{(const void*)w10320, "roadcars.js:23 function"},
{(const void*)w10404, "roadfast.js:49 function"},
{(const void*)w10569, "roadhand.js:96 function"},
{(const void*)w10584, "roadhand.js:138 way"},
{(const void*)w10625, "roadpast.js:64 merge"},
{(const void*)w10722, "massif.js:9 constructor"},
{(const void*)w10813, "roadage.js:124 function"},
{(const void*)w10856, "figure.js:5 mix6"},
{(const void*)w10900, "figure.js:52 pee"},
{(const void*)w11001, "fauna.js:110 STRIDE"},
{(const void*)w11008, "fauna.js:118 function"},
{(const void*)w11160, "stationroom.js:26 function"},
{(const void*)f11205, "stationkinds.js:104 at19"},
{(const void*)g11424, "stationplays.js:112 function"}, {(const void*)w11424, "stationplays.js:112 function"},
{(const void*)w11463, "stationway.js:47 deepIn"},
{(const void*)w11501, "stationlife.js:88 function"},
{(const void*)w11518, "stationlife.js:106 z"},
{(const void*)w11569, "stationlife.js:173 vac"},
{(const void*)w11805, "shopthings.js:1 gears"},
{(const void*)w11826, "shopthings.js:1 spanner"},
{(const void*)w11846, "cloudpaint.js:24 function"},
{(const void*)w11914, "clouds.js:95 function"},
{(const void*)w11935, "clouds.js:172 rise"},
{(const void*)w12070, "wild.js:131 tick"},
{(const void*)w12083, "wild.js:146 function"},
{(const void*)w12103, "weatherview.js:61 things"},
{(const void*)w12212, "shopthings.js:103 pegboard"},
{(const void*)w12265, "shopwrecks.js:6 hex4"},
{(const void*)w12280, "shopwrecks.js:67 function"},
{(const void*)w12308, "shopwrecks.js:110 function"},
{(const void*)w12318, "outside.js:11 pipesOf2"},
{(const void*)w12389, "roadpaint.js:14 baseOf"},
{(const void*)w12587, "alpssights.js:105 r"},
{(const void*)w12721, "alpsregions.js:53 function"},
{(const void*)w12778, "alps.js:4 open4"},
{(const void*)w12889, "nevadaview.js:218 function"},
{(const void*)f12896, "nevadaview.js:233 col"},
{(const void*)w12910, "nevadaview.js:254 at8"},
{(const void*)w12979, "nevadaland.js:4 reservoir"},
{(const void*)w13197, "nevadasights.js:104 function"},
{(const void*)w13450, "nevadacity.js:84 function"},
{(const void*)f13460, "nevadacity.js:110 h4"},
{(const void*)w13551, "africaplants.js:35 aloe"},
{(const void*)w13552, "africaplants.js:35 quiver"},
{(const void*)w13568, "africahouses.js:59 sacks"},
{(const void*)w13597, "africalittles.js:38 function"},
{(const void*)w13645, "africalittles.js:73 fireside"},
{(const void*)w13665, "africalittles.js:93 angler"},
{(const void*)w13676, "africaview.js:7 at9"},
{(const void*)w13712, "africaview.js:39 function"},
{(const void*)w13935, "asiaview.js:65 taro"},
{(const void*)f13970, "asiaview.js:242 rise"},
{(const void*)w14069, "asiaview.js:461 function"},
{(const void*)w14280, "africaplaces.js:190 function"},
{(const void*)w14344, "africa.js:56 function"},
{(const void*)w14352, "africa.js:77 dry"},
{(const void*)w14379, "africa.js:193 season"},
{(const void*)w14404, "asiabazaar.js:25 function"},
{(const void*)w14419, "asiabazaar.js:40 kind2"},
{(const void*)w14481, "asia.js:43 ground"},
{(const void*)w14567, "floridaview.js:157 function"},
{(const void*)w14707, "floridaplaces.js:11 quay2"},
{(const void*)w14782, "floridaplaces.js:197 at19"},
{(const void*)w14969, "florida.js:99 function"},
{(const void*)w14971, "florida.js:103 species"},
{(const void*)w14994, "moonlock.js:28 function"},
{(const void*)f15092, "moontown.js:30 r4"},
{(const void*)w15106, "moontown.js:47 frontOf"},
{(const void*)w15135, "moontown.js:81 wash"},
{(const void*)w15143, "moontown.js:91 busker"},
{(const void*)w15225, "mooncity.js:127 b"},
{(const void*)w15806, "japanlittles.js:106 truckshow"},
{(const void*)w16016, "stamps.js:57 function"},
{(const void*)w16090, "roofs.js:26 function"},
{(const void*)w16162, "rails.js:19 function"},
{(const void*)w16343, "sites.js:194 up"},
{(const void*)w16494, "moon.js:52 function"},
{(const void*)w16540, "moon.js:96 function"},
{(const void*)f16563, "moon.js:115 ro"}, {(const void*)w16563, "moon.js:115 ro"},
{(const void*)w16680, "moon.js:174 function"},
{(const void*)w16808, "lineup.js:7 beams2"},
{(const void*)w16812, "lineup.js:28 go"},
{(const void*)w16833, "loose.js:44 spark"},
{(const void*)f17053, "scene.js:231 open11"},
{(const void*)w17058, "scene.js:232 function"},
{(const void*)f17128, "scene.js:300 P15"},
{(const void*)w17149, "scene.js:337 crowned"},
{(const void*)w17209, "scene.js:419 W9"},
{(const void*)w17290, "pen.js:26 line"},
{(const void*)f17408, "maker.js:18 air"}, {(const void*)w17408, "maker.js:18 air"},
{(const void*)w17546, "yard.js:22 round"},
{(const void*)w17627, "fall.js:38 function"},
{(const void*)w17663, "view.js:13 behind_"},
{(const void*)w17766, "view.js:193 shade"},
{(const void*)w17771, "cab.js:6 blank2"},
{(const void*)w17821, "glass.js:7 clamp16"},
{(const void*)w17954, "scene.js:286 playing"},
{(const void*)w17987, "scene.js:404 fetchGear"},
{(const void*)f18029, "scene.js:603 body3"},
{(const void*)f18034, "scene.js:609 thick"},
{(const void*)w18037, "scene.js:612 function"},
{(const void*)w18149, "strip.js:13 constructor"},
{(const void*)w18220, "profile.js:5 keys3"},
{(const void*)w18320, "body.js:7 lossOf"},
{(const void*)w18354, "wheel.js:7 ease13"},
{(const void*)w18378, "pace.js:23 stopOf"},
{(const void*)w18469, "evening.js:56 seek"},
{(const void*)w18480, "evening.js:95 hand"},
{(const void*)w18519, "crowd.js:141 function"},
{(const void*)w18625, "surroundlife.js:33 function"},
{(const void*)w18678, "surroundlife.js:89 function"},
{(const void*)w18770, "surroundlife.js:186 function"},
{(const void*)w18847, "surround.js:56 function"},
{(const void*)w18856, "surround.js:65 function"},
{(const void*)w18872, "surround.js:82 function"},
{(const void*)w18978, "surround.js:186 sun_"},
{(const void*)w19027, "surround.js:253 do"},
{(const void*)w19083, "station.js:93 C7"},
{(const void*)w19095, "station.js:127 function"},
{(const void*)w19143, "station.js:207 function"},
{(const void*)w19146, "station.js:213 stop"},
{(const void*)f19150, "station.js:217 G22"},
{(const void*)w19266, "announcer.js:98 function"},
{(const void*)w19290, "announcer.js:117 function"},
{(const void*)w19330, "stage.js:75 function"},
{(const void*)f19426, "venue.js:103 put7"},
{(const void*)f19450, "venue.js:126 q2"},
{(const void*)w19478, "venue.js:161 function"},
{(const void*)w19491, "venue.js:174 bk"},
{(const void*)w19551, "roaddock.js:32 function"},
{(const void*)w19800, "tour.js:295 function"},
{(const void*)w19911, "pad.js:38 lean"},
{(const void*)w19937, "pad.js:82 function"},
{(const void*)w19956, "track.js:23 y"},
{(const void*)w19970, "fed.js:9 blank3"},
{(const void*)w20031, "builder.js:10 eveningsOf"},
{(const void*)w20066, "story.js:86 only"},
{(const void*)w20071, "story.js:94 act"},
{(const void*)w20216, "story.js:347 then"},
{(const void*)w20245, "story.js:391 tease"},
{(const void*)w20251, "story.js:405 none"},
{(const void*)w20276, "story.js:441 lines"},
{(const void*)w20295, "story.js:488 function"},
{(const void*)w20394, "career.js:213 coatOf2"},
{(const void*)w20456, "career.js:320 plain11"},
{(const void*)w20491, "career.js:413 sellsFor"},
{(const void*)w20499, "career.js:461 show"},
{(const void*)w20583, "career.js:505 ok"},
{(const void*)w20594, "career.js:548 cash"},
{(const void*)w20643, "career.js:586 runin"},
{(const void*)w20709, "career.js:667 skyAt"},
{(const void*)w20737, "career.js:824 nth"},
{(const void*)w20790, "career.js:974 function"},
{(const void*)w20828, "career.js:1015 function"},
{(const void*)w20854, "career.js:1026 function"},
{(const void*)w20871, "career.js:1036 rented"},
{(const void*)w20891, "career.js:1051 function"},
{(const void*)w20969, "careerrun.js:72 over"},
{(const void*)w20980, "careerrun.js:97 factors"},
{(const void*)w21035, "shoprudy.js:67 function"},
{(const void*)w21049, "shoprudy.js:71 function"},
{(const void*)w21051, "shoprudy.js:72 function"},
{(const void*)w21151, "shopollie.js:1 fits"},
{(const void*)w21187, "shopollie.js:14 run8"},
{(const void*)w21539, "shophome.js:140 function"},
{(const void*)w21738, "shoplife.js:22 at"},
{(const void*)w21783, "shoplife.js:35 function"},
{(const void*)w22154, "shopbig.js:60 function"},
{(const void*)w22175, "shopfilm.js:35 constructor"},
{(const void*)w22190, "shopfilm.js:45 close"},
{(const void*)w22314, "firstevening.js:45 tap"},
{(const void*)f22412, "firstevening.js:190 at19"},
{(const void*)w22469, "tin.js:105 bill"},
{(const void*)w22479, "tin.js:115 function"},
{(const void*)f22511, "lastweek.js:77 f3"},
{(const void*)w22589, "weekcard.js:101 back"},
{(const void*)w22686, "weekcard.js:164 function"},
{(const void*)w22824, "storyart.js:78 back"},
{(const void*)w22825, "storyart.js:78 function"},
{(const void*)w22829, "storyart.js:81 bike2"},
{(const void*)w22876, "storyart.js:105 over"},
{(const void*)w22927, "storyart.js:132 back"},
{(const void*)w23023, "storyart.js:184 live"},
{(const void*)w23081, "storyart.js:205 live"},
{(const void*)w23108, "storyart.js:214 bolts"},
{(const void*)w23141, "storyart.js:226 counter"},
{(const void*)w23153, "storyart.js:229 over"},
{(const void*)w23164, "storyart.js:232 function"},
{(const void*)w23287, "roadcards.js:46 africa"},
{(const void*)f23350, "roadcards.js:88 wheel6"},
{(const void*)w23353, "roadcards.js:94 function"},
{(const void*)w23435, "careerview.js:107 function"},
{(const void*)w23447, "careerview.js:125 way"},
{(const void*)w23680, "main.js:168 warmth"},
{(const void*)w23694, "main.js:216 function"},
{(const void*)w23716, "main.js:254 function"},
{(const void*)w23730, "main.js:273 keeps2"},
{(const void*)w23792, "main.js:311 function"},
{(const void*)f23880, "main.js:399 item"}, {(const void*)w23880, "main.js:399 item"},
{(const void*)w23933, "main.js:438 doing"},
{(const void*)w23956, "main.js:453 function"},
{(const void*)w23971, "main.js:469 only"},
{(const void*)w24051, "main.js:543 key"},
{(const void*)w24165, "main.js:637 pedal"},
{(const void*)w24264, "main.js:836 headNow"},
{(const void*)w24282, "dyno.worker.js:8 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
