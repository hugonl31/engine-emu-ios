#include "game.hpp"
// h4 8561
Value f17(double e_7141, Value seed2_7127, Value id_7128, Value i_7135) { Globals& G = *now_; 
return ({ const Value t210[] = {seed2_7127, Value((970.0 + e_7141)), id_7128, i_7135}; call(G.hash_224, undefined, t210, uint32_t(4)); });
}
// function 10150
Value w102(const Call& c) { (void)c;     Value q2_7776 = c[0]; 
return Value((truthy(q2_7776) ? ({ Value t1012 = element(q2_7776, 1.0); (num(t1012) - num(element(q2_7776, 0.0))); }) : 1.0));
}
// function 11077
Value w168(const Call& c) { (void)c;     Value v_8259 = c[0]; 
return Value(double(i32(num(v_8259)) | i32(0.0)));
}
// function 12476
Value w212(const Call& c) { Globals& G = *now_; (void)c;   const Value type_8695 = c.fn->held_()[0];  Value k_8714 = c[0]; 
return Value(!truthy(({ Value t2665; t2665 = ({ const Value t2666 = element(G.KEPT2_500, type_8695); if (t2666.none()) goto L2664; ({ const Value t2667[] = {k_8714}; invoke(t2666, NM(277), SITE(1729), t2667, uint32_t(1)); }); }); L2664: t2665; })));
}
// function 12591
Value w219(const Call& c) { (void)c;   const double mid5_8732 = num(c.fn->held_()[0]); const double o_8733 = num(c.fn->held_()[1]); const double b_8734 = num(c.fn->held_()[2]);  Value d_8747 = c[0]; 
return listed({Value((mid5_8732 + ((num(d_8747) * o_8733) * 0.56))), Value(b_8734), Value((o_8733 * 0.13)), Value(15.0)});
}
// function 25165
Value w539(const Call& c) { (void)c;   const Value c2_10808 = c.fn->held_()[0];  Value q2_10902 = c[0]; Value i_10903 = c[1]; 
return ({ const Value t7368 = c2_10808; const Value t7369 = element(t7368, (truthy(i_10903) ? TX(102) : TX(103))); ({ const Value t7370[] = {element(q2_10902, 0.0), element(q2_10902, 1.0)}; call(t7369, t7368, t7370, uint32_t(2)); }); });
}
// put6 29886
Value f781(Value V3_12231, double k_12232, Value x_12233, double y_12234, double w_12235, double h4_12236, Value heap5_12198) { Globals& G = *now_; 
return ({ const Value t12572 = element(heap5_12198, Jmod(k_12232, 7.0)); ({ const Value t12573[] = {listed({({ const Value t12574 = V3_12231; ({ const Value t12575[] = {x_12233}; invoke(t12574, NM(83), SITE(8039), t12575, uint32_t(1)); }); }), ({ const Value t12576 = V3_12231; ({ const Value t12577[] = {Value((y_12234 + h4_12236)), x_12233}; invoke(t12576, NM(241), SITE(8040), t12577, uint32_t(2)); }); }), ({ const Value t12578[] = {Value(0.7), Value((w_12235 * num(get(V3_12231, NM(235), SITE(8041)))))}; call(G.max6_1041, undefined, t12578, uint32_t(2)); }), Value((h4_12236 * num(get(V3_12231, NM(235), SITE(8042)))))})}; invoke(t12572, NM(2), SITE(8043), t12573, uint32_t(1)); }); });
}
// go4 30237
Value f822(Value K_12458, Value B12_12474, Value T4_12473, Value R3_12475, Value i_12459, Value box10_12470) { Globals& G = *now_; 
return ({ const Value t12893[] = {K_12458, B12_12474, T4_12473, R3_12475, made(SHAPE(98), {({ const Value t12894 = get(i_12459, NM(106), SITE(8252)); truthy(t12894) ? t12894 : Value(1.0); }), Value(array()), box10_12470})}; call(G.drawRoom_6036, undefined, t12893, uint32_t(5)); });
}
Value w822(const Call& c) { (void)c; const Value K_12458 = c.fn->held_()[0]; const Value B12_12474 = c.fn->held_()[1]; const Value T4_12473 = c.fn->held_()[2]; const Value R3_12475 = c.fn->held_()[3]; const Value i_12459 = c.fn->held_()[4]; const Value box10_12470 = c.fn->held_()[5]; return Value(f822(K_12458, B12_12474, T4_12473, R3_12475, i_12459, box10_12470)); }
// function 30949
Value w861(const Call& c) { (void)c;   const Value look7_12631 = c.fn->held_()[0]; const Value P14_12632 = c.fn->held_()[1]; const Value x_12661 = c.fn->held_()[2]; const Value r_12633 = c.fn->held_()[3]; const Value q2_12662 = c.fn->held_()[4]; const Value i_12620 = c.fn->held_()[5];  Value K2_12665 = c[0]; Value B12_12666 = c[1]; 
return f886(B12_12666, look7_12631, P14_12632, x_12661, f850(add(Value(20.0), q2_12662), i_12620));
}
// tree 31020
Value f878(Value K_12715, Value B12_12716, Value name_12717, Value x_12718, Value h4_12719, Value n3_12720) { Globals& G = *now_; 
const Value t13425 = K_12715; needObject(t13425); Value c2_12721 = get(t13425, NM(128), SITE(8616)); Value css12_12722 = get(t13425, NM(233), SITE(8617)); Value mixc16_12723 = get(t13425, NM(234), SITE(8618)); Value L3_12724 = get(t13425, NM(171), SITE(8619)); Value land_12725 = get(t13425, NM(78), SITE(8620)); double T4_12726 = (num(h4_12719) * num(get(B12_12716, NM(235), SITE(8621)))); Value l_12727 = ({ const Value t13428 = ({ const bool t13427 = (T4_12726 > 40.0); !t13427 ? Value(t13427) : ({ Value t13426 = get(K_12715, NM(275), SITE(8622)); element(t13426, add(name_12717, TX(104))); }); }); truthy(t13428) ? t13428 : element(get(K_12715, NM(275), SITE(8623)), name_12717); }); Value g_12728 = element(l_12727, Jmod(num(n3_12720), num(lengthOf(l_12727, SITE(8624))))); Value X_12729 = ({ const Value t13429 = B12_12716; ({ const Value t13430[] = {x_12718}; invoke(t13429, NM(83), SITE(8625), t13430, uint32_t(1)); }); }); Value Y_12730 = ({ const Value t13431 = B12_12716; ({ const Value t13432[] = {Value(0.0), x_12718}; invoke(t13431, NM(241), SITE(8626), t13432, uint32_t(2)); }); }); Value gold_12731 = ({ Value t13434; t13434 = ({ const Value t13435 = get(land_12725, NM(894), SITE(8627)); if (t13435.none()) goto L13433; element(t13435, name_12717); }); L13433: t13434; }); Value stem2_12734 = ({ const Value t13443 = ({ const Value t13442 = ({ Value t13437; t13437 = ({ const Value t13438 = get(get(get(K_12715, NM(119), SITE(8628)), NM(78), SITE(8629)), NM(895), SITE(8630)); if (t13438.none()) goto L13436; element(t13438, name_12717); }); L13436: t13437; }); truthy(t13442) ? t13442 : ({ Value t13440; t13440 = ({ const Value t13441 = get(get(get(K_12715, NM(119), SITE(8631)), NM(78), SITE(8632)), NM(896), SITE(8633)); if (t13441.none()) goto L13439; element(t13441, name_12717); }); L13439: t13440; }); }); truthy(t13443) ? t13443 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t13444 = gold_12731; !truthy(t13444) ? t13444 : Value(less(get(K_12715, NM(276), SITE(8634)), Value(0.5), 1)); }))) {
{
Value wood4_12746 = f880(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_12722, L3_12724, mixc16_12723); Value q2_12747 = ({ Value t13445 = get(get(K_12715, NM(275), SITE(8635)), NM(276), SITE(8636)); element(t13445, Jmod(num(n3_12720), num(lengthOf(get(get(K_12715, NM(275), SITE(8637)), NM(276), SITE(8638)), SITE(8639))))); });
for (Walk t13446(listed({Value(0.0), Value(1.0)})); t13446.next();) { Value pass2_12748 = t13446.now();
{
(void)({ const Value t13447 = c2_12721; invoke(t13447, NM(159), SITE(8640), nullptr, uint32_t(0)); });
for (Walk t13448(q2_12747); t13448.next();) { const Value t13449 = listOf(t13448.now()); Value a2_12749 = element(t13449, 0.0); Value b_12750 = element(t13449, 1.0); Value e_12751 = element(t13449, 2.0); Value f3_12752 = element(t13449, 3.0); Value deep4_12753 = element(t13449, 4.0);
{
if (!equal(Value((less(deep4_12753, Value(2.0), 1) ? 0.0 : 1.0)), pass2_12748)) {
continue;
}
(void)({ const Value t13450 = c2_12721; ({ const Value t13451[] = {add(X_12729, Value((num(a2_12749) * T4_12726))), Value((num(Y_12730) - (num(b_12750) * T4_12726)))}; invoke(t13450, NM(166), SITE(8641), t13451, uint32_t(2)); }); });
(void)({ const Value t13452 = c2_12721; ({ const Value t13453[] = {add(X_12729, Value((num(e_12751) * T4_12726))), Value((num(Y_12730) - (num(f3_12752) * T4_12726)))}; invoke(t13452, NM(165), SITE(8642), t13453, uint32_t(2)); }); });
}
}
(void)({ const Value t13454 = TX(82); set(c2_12721, NM(157), t13454, SITE(8643)); t13454; });
(void)({ const Value t13455 = wood4_12746; set(c2_12721, NM(158), t13455, SITE(8644)); t13455; });
(void)({ const Value t13458 = (truthy(pass2_12748) ? ({ const Value t13456[] = {Value((T4_12726 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_220, undefined, t13456, uint32_t(3)); }) : ({ const Value t13457[] = {Value((T4_12726 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_220, undefined, t13457, uint32_t(3)); })); set(c2_12721, NM(162), t13458, SITE(8645)); t13458; });
(void)({ const Value t13459 = c2_12721; invoke(t13459, NM(163), SITE(8646), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13460 = c2_12721; invoke(t13460, NM(159), SITE(8647), nullptr, uint32_t(0)); });
(void)({ const Value t13461 = q2_12747; ({ const Value t13462[] = {Value(function(w881, "", 2, {c2_12721, X_12729, Value(T4_12726), Y_12730}, 2))}; invoke(t13461, NM(21), SITE(8648), t13462, uint32_t(1)); }); });
(void)({ const Value t13464 = ({ const Value t13463[] = {Value((T4_12726 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_220, undefined, t13463, uint32_t(3)); }); set(c2_12721, NM(162), t13464, SITE(8649)); t13464; });
(void)({ const Value t13465 = c2_12721; invoke(t13465, NM(163), SITE(8650), nullptr, uint32_t(0)); });
(void)({ const Value t13466 = TX(666); set(c2_12721, NM(157), t13466, SITE(8651)); t13466; });
return undefined;
}
}
Value leaf4_12735 = ({ const Value t13468 = ({ const Value t13467 = element(get(land_12725, NM(849), SITE(8652)), name_12717); truthy(t13467) ? t13467 : get(get(land_12725, NM(849), SITE(8653)), NM(15), SITE(8654)); }); truthy(t13468) ? t13468 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_12731)) {
(void)(leaf4_12735 = ({ const Value t13469[] = {leaf4_12735, gold_12731, Value((0.5 * num(get(K_12715, NM(280), SITE(8655)))))}; call(mixc16_12723, undefined, t13469, uint32_t(3)); }));
}
Value paint4_12736 = f879(({ const Value t13470 = K_12715; ({ const Value t13471[] = {({ const Value t13472 = L3_12724; ({ const Value t13473[] = {leaf4_12735}; invoke(t13472, NM(267), SITE(8656), t13473, uint32_t(1)); }); }), Value(0.45)}; invoke(t13470, NM(281), SITE(8657), t13471, uint32_t(2)); }); }), mixc16_12723, L3_12724);
(void)f882(listed({g_12728}), paint4_12736, MISSING, c2_12721, K_12715, X_12729, Y_12730, T4_12726, css12_12722);
if (truthy(({ const bool t13474 = less(get(K_12715, NM(332), SITE(8658)), Value(0.2), 1); !t13474 ? Value(t13474) : get(g_12728, NM(243), SITE(8659)); }))) {
(void)({ Value t13477 = get(g_12728, NM(243), SITE(8660)); Value t13478 = ({ const Value t13475[] = {get(L3_12724, NM(78), SITE(8661)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13476 = (0.2 + (0.16 * num(get(L3_12724, NM(325), SITE(8662))))); (t13476 + (0.64 * num(get(L3_12724, NM(263), SITE(8663))))); }))}; call(mixc16_12723, undefined, t13475, uint32_t(3)); }); f882(t13477, t13478, (0.85 * num(get(K_12715, NM(332), SITE(8664)))), c2_12721, K_12715, X_12729, Y_12730, T4_12726, css12_12722); });
}
(void)({ Value t13485 = ({ const Value t13482 = get(g_12728, NM(618), SITE(8665)); truthy(t13482) ? t13482 : (truthy(get(g_12728, NM(209), SITE(8667))) ? listed({get(g_12728, NM(209), SITE(8666))}) : (less(({ const Value t13481[] = {g_12728}; call(G.low2_1094, undefined, t13481, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t13479[] = {g_12728}; call(G.low2_1094, undefined, t13479, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t13480[] = {g_12728}; call(G.low2_1094, undefined, t13480, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f882(t13485, f879(({ const Value t13483 = L3_12724; ({ const Value t13484[] = {stem2_12734}; invoke(t13483, NM(267), SITE(8668), t13484, uint32_t(1)); }); }), mixc16_12723, L3_12724), MISSING, c2_12721, K_12715, X_12729, Y_12730, T4_12726, css12_12722); });
(void)({ const Value t13486 = c2_12721; invoke(t13486, NM(159), SITE(8669), nullptr, uint32_t(0)); });
(void)({ const Value t13487 = K_12715; ({ const Value t13488[] = {c2_12721, g_12728, X_12729, Y_12730, Value(T4_12726)}; invoke(t13487, NM(278), SITE(8670), t13488, uint32_t(5)); }); });
(void)({ const Value t13489 = get(K_12715, NM(239), SITE(8671)); set(c2_12721, NM(158), t13489, SITE(8672)); t13489; });
(void)({ const double t13490 = 0.7; set(c2_12721, NM(162), Value(t13490), SITE(8673)); t13490; });
(void)({ const Value t13491 = c2_12721; invoke(t13491, NM(31), SITE(8674), nullptr, uint32_t(0)); });
(void)({ const Value t13492 = c2_12721; const Value t13494 = get(t13492, NM(45), SITE(8675)); const double t13495 = (num(t13494) * 0.35); set(t13492, NM(45), Value(t13495), SITE(8676)); t13495; });
(void)({ const Value t13496 = c2_12721; invoke(t13496, NM(163), SITE(8677), nullptr, uint32_t(0)); });
(void)({ const Value t13497 = c2_12721; invoke(t13497, NM(38), SITE(8678), nullptr, uint32_t(0)); });
Value w_12738 = ({ const Value t13498[] = {name_12717, g_12728}; call(G.workOf_376, undefined, t13498, uint32_t(2)); });
if (!truthy(w_12738)) {
return undefined;
}
double day17_12739 = (0.28 + (0.72 * num(get(L3_12724, NM(263), SITE(8679))))); double k_12740 = (less(get(L3_12724, NM(84), SITE(8680)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_12741 = ({ const Value t13499[] = {Value((0.45 + (0.55 * ({ Value t13501 = get(L3_12724, NM(262), SITE(8681)); Jmax(num(t13501), ({ const double t13500 = (0.7 * num(get(L3_12724, NM(282), SITE(8682)))); truthy(t13500) ? t13500 : 0.0; })); }))))}; call(G.clamp4_220, undefined, t13499, uint32_t(1)); }); Value BLACK22_12742 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_12743 = ({ const Value t13502[] = {paint4_12736, ({ const Value t13503[] = {({ const Value t13504 = L3_12724; ({ const Value t13505[] = {leaf4_12735}; invoke(t13504, NM(204), SITE(8683), t13505, uint32_t(1)); }); }), get(L3_12724, NM(231), SITE(8684)), Value(0.22)}; call(mixc16_12723, undefined, t13503, uint32_t(3)); }), Value(0.62)}; call(mixc16_12723, undefined, t13502, uint32_t(3)); });
(void)f882(get(w_12738, NM(206), SITE(8685)), paint4_12736, MISSING, c2_12721, K_12715, X_12729, Y_12730, T4_12726, css12_12722);
(void)({ Value t13507 = get(w_12738, NM(203), SITE(8686)); f882(t13507, ({ const Value t13506[] = {paint4_12736, BLACK22_12742, Value(0.36)}; call(mixc16_12723, undefined, t13506, uint32_t(3)); }), (0.6 * day17_12739), c2_12721, K_12715, X_12729, Y_12730, T4_12726, css12_12722); });
(void)({ Value t13508 = element(get(w_12738, NM(204), SITE(8687)), k_12740); f882(t13508, light4_12743, ((0.72 * day17_12739) * num(sun_12741)), c2_12721, K_12715, X_12729, Y_12730, T4_12726, css12_12722); });
(void)({ Value t13509 = element(get(w_12738, NM(205), SITE(8688)), k_12740); f882(t13509, light4_12743, ((0.8 * day17_12739) * num(sun_12741)), c2_12721, K_12715, X_12729, Y_12730, T4_12726, css12_12722); });
(void)({ Value t13511 = get(w_12738, NM(207), SITE(8689)); f882(t13511, ({ const Value t13510[] = {paint4_12736, BLACK22_12742, Value(0.72)}; call(mixc16_12723, undefined, t13510, uint32_t(3)); }), (0.6 * day17_12739), c2_12721, K_12715, X_12729, Y_12730, T4_12726, css12_12722); });
return undefined;
}
// function 31535
static Sleeper g913(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12889 = c[0]; 
const Value t14169 = listOf(({ const Value t14168[] = {S37_12889, listed({TX(672), TX(679), TX(39)}), Value(2.0)}; call(G.group_1107, undefined, t14168, uint32_t(3)); })); Value a2_12890 = element(t14169, 0.0); Value b_12891 = element(t14169, 1.0);
(void)(co_await Each{({ const Value t14170 = S37_12889; ({ const Value t14171[] = {({ const Value t14172 = a2_12890; ({ const Value t14173[] = {add(get(S37_12889, NM(7), SITE(8989)), Value(0.5)), get(S37_12889, NM(108), SITE(8990))}; invoke(t14172, NM(916), SITE(8991), t14173, uint32_t(2)); }); }), ({ const Value t14174 = b_12891; ({ const Value t14175[] = {Value((num(get(S37_12889, NM(7), SITE(8992))) - 0.5)), get(S37_12889, NM(108), SITE(8993))}; invoke(t14174, NM(916), SITE(8994), t14175, uint32_t(2)); }); })}; invoke(t14170, NM(270), SITE(8995), t14171, uint32_t(2)); }); })});
(void)({ const double t14176 = (-1.0); set(a2_12890, NM(114), Value(t14176), SITE(8996)); t14176; });
(void)({ const double t14177 = 1.0; set(b_12891, NM(114), Value(t14177), SITE(8997)); t14177; });
(void)({ const Value t14178 = S37_12889; ({ const Value t14179[] = {TX(931), Value((-20.0)), a2_12890}; invoke(t14178, NM(900), SITE(8998), t14179, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14180 = S37_12889; ({ const Value t14181[] = {({ const Value t14182 = a2_12890; ({ const Value t14183[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14182, NM(920), SITE(8999), t14183, uint32_t(3)); }); }), ({ const Value t14184 = b_12891; ({ const Value t14185[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14184, NM(920), SITE(9000), t14185, uint32_t(3)); }); })}; invoke(t14180, NM(270), SITE(9001), t14181, uint32_t(2)); }); })});
{ double i_12892 = 0.0;
for (; (i_12892 < 4.0); (i_12892 = (i_12892 + 1.0))) {
{
(void)(co_await Each{({ const Value t14187 = S37_12889; ({ const Value t14188[] = {({ const Value t14189 = a2_12890; ({ const Value t14190[] = {(truthy(double(i32(i_12892) & i32(1.0))) ? TX(731) : TX(674)), ({ const Value t14191 = S37_12889; ({ const Value t14192[] = {Value(3.0), Value(6.0)}; invoke(t14191, NM(115), SITE(9002), t14192, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14189, NM(920), SITE(9003), t14190, uint32_t(3)); }); }), ({ const Value t14193 = b_12891; ({ const Value t14194[] = {(truthy(double(i32(i_12892) & i32(1.0))) ? TX(674) : TX(58)), ({ const Value t14195 = S37_12889; ({ const Value t14196[] = {Value(3.0), Value(6.0)}; invoke(t14195, NM(115), SITE(9004), t14196, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14193, NM(920), SITE(9005), t14194, uint32_t(3)); }); })}; invoke(t14187, NM(270), SITE(9006), t14188, uint32_t(2)); }); })});
if (truthy(({ const Value t14197 = S37_12889; ({ const Value t14198[] = {Value(0.4)}; invoke(t14197, NM(221), SITE(9007), t14198, uint32_t(1)); }); }))) {
(void)({ const Value t14199 = S37_12889; ({ const Value t14200[] = {TX(732), Value((-20.0)), a2_12890}; invoke(t14199, NM(900), SITE(9008), t14200, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t14201 = a2_12890; ({ const Value t14202[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(702)})}; invoke(t14201, NM(920), SITE(9009), t14202, uint32_t(3)); }); })});
(void)({ const Value t14203 = S37_12889; ({ const Value t14204[] = {TX(936), Value((-20.0)), a2_12890}; invoke(t14203, NM(900), SITE(9010), t14204, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14205 = S37_12889; ({ const Value t14206[] = {({ const Value t14207 = a2_12890; ({ const Value t14208[] = {Value(1.0)}; invoke(t14207, NM(922), SITE(9011), t14208, uint32_t(1)); }); }), ({ const Value t14209 = b_12891; ({ const Value t14210[] = {Value((-1.0))}; invoke(t14209, NM(922), SITE(9012), t14210, uint32_t(1)); }); })}; invoke(t14205, NM(270), SITE(9013), t14206, uint32_t(2)); }); })});
co_return undefined;
}
Value w913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31724
Value w952(const Call& c) { (void)c;     Value a2_12972 = c[0]; 
return Value(({ const double t14604 = 0.0; set(a2_12972, NM(458), Value(t14604), SITE(9278)); t14604; }));
}
// function 32670
Value w1108(const Call& c) { (void)c;     Value a2_13293 = c[0]; 
return ({ const Value t16693 = a2_13293; ({ const Value t16694[] = {TX(790), Value(1.8), made(SHAPE(183), {Value(1.0)})}; invoke(t16693, NM(920), SITE(10675), t16694, uint32_t(3)); }); });
}
// function 32794
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13330 = c[0]; 
Value a2_13331 = ({ const Value t16979 = S37_13330; ({ const Value t16980[] = {({ Obj* t16981 = object(8); copyInto(t16981, ({ const Value t16982 = S37_13330; ({ const Value t16983[] = {TX(672)}; invoke(t16982, NM(907), SITE(10869), t16983, uint32_t(1)); }); })); t16981->put(NM(644), TX(972)); t16981->put(NM(130), TX(1124)); t16981->put(NM(131), TX(1124)); t16981->put(NM(652), TX(319)); t16981->put(NM(140), Value(0.0)); t16981->put(NM(141), Value(0.0)); t16981->put(NM(143), Value(0.0)); Value{t16981}; }), TX(687)}; invoke(t16979, NM(918), SITE(10870), t16980, uint32_t(2)); }); });
(void)({ const Value t16984 = TX(623); set(a2_13331, NM(57), t16984, SITE(10871)); t16984; });
(void)(co_await Each{({ const Value t16985 = a2_13331; ({ const Value t16986[] = {get(S37_13330, NM(7), SITE(10872)), get(S37_13330, NM(108), SITE(10873))}; invoke(t16985, NM(916), SITE(10874), t16986, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16987 = a2_13331; ({ const Value t16988[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(623)})}; invoke(t16987, NM(920), SITE(10875), t16988, uint32_t(3)); }); })});
(void)({ const Value t16989 = ({ 0.0; undefined; }); set(a2_13331, NM(57), t16989, SITE(10876)); t16989; });
Value k_13332 = ({ const Value t16990 = S37_13330; ({ const Value t16991[] = {TX(944), TX(9)}; invoke(t16990, NM(918), SITE(10877), t16991, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16992 = k_13332; ({ const Value t16993[] = {add(get(S37_13330, NM(7), SITE(10878)), Value(1.0)), get(S37_13330, NM(108), SITE(10879)), made(SHAPE(191), {Value(true)})}; invoke(t16992, NM(916), SITE(10880), t16993, uint32_t(3)); }); })});
(void)({ const double t16994 = 1.0; set(a2_13331, NM(114), Value(t16994), SITE(10881)); t16994; });
(void)(co_await Each{({ const Value t16995 = S37_13330; ({ const Value t16996[] = {({ const Value t16997 = k_13332; ({ const Value t16998[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t16997, NM(920), SITE(10882), t16998, uint32_t(3)); }); }), ({ const Value t16999 = a2_13331; ({ const Value t17000[] = {TX(762), Value(2.6)}; invoke(t16999, NM(920), SITE(10883), t17000, uint32_t(2)); }); })}; invoke(t16995, NM(270), SITE(10884), t16996, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17001 = S37_13330; ({ const Value t17002[] = {({ const Value t17003 = a2_13331; ({ const Value t17004[] = {TX(790), Value(3.0)}; invoke(t17003, NM(920), SITE(10885), t17004, uint32_t(2)); }); }), ({ const Value t17005 = k_13332; ({ const Value t17006[] = {TX(790), Value(3.0)}; invoke(t17005, NM(920), SITE(10886), t17006, uint32_t(2)); }); })}; invoke(t17001, NM(270), SITE(10887), t17002, uint32_t(2)); }); })});
(void)({ const Value t17007 = S37_13330; ({ const Value t17008[] = {TX(958), Value((-16.0)), k_13332}; invoke(t17007, NM(900), SITE(10888), t17008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17009 = S37_13330; ({ const Value t17010[] = {({ const Value t17011 = k_13332; ({ const Value t17012[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t17011, NM(922), SITE(10889), t17012, uint32_t(2)); }); }), ({ const Value t17013 = a2_13331; ({ const Value t17014[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17013, NM(922), SITE(10890), t17014, uint32_t(2)); }); })}; invoke(t17009, NM(270), SITE(10891), t17010, uint32_t(2)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33804
static Sleeper g1237(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13578 = c[0]; 
Value l_13579 = ({ const Value t19088[] = {S37_13578, TX(672), Value(3.0)}; call(G.group2_1110, undefined, t19088, uint32_t(3)); }); Value f3_13580 = ({ const Value t19089 = S37_13578; ({ const Value t19090[] = {TX(51), get(S37_13578, NM(7), SITE(12364)), get(S37_13578, NM(108), SITE(12365))}; invoke(t19089, NM(925), SITE(12366), t19090, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19091 = S37_13578; ({ Arr* t19092 = array(1); spread(t19092, ({ const Value t19093 = l_13579; ({ const Value t19094[] = {Value(function(w1238, "", 2, {S37_13578}, 2))}; invoke(t19093, NM(16), SITE(12367), t19094, uint32_t(1)); }); })); const Value t19092r = invoke(t19091, NM(270), SITE(12368), t19092->a, uint32_t(t19092->n)); keep(t19092); t19092r; }); })});
(void)(co_await Each{({ const Value t19095 = S37_13578; ({ Arr* t19096 = array(1); spread(t19096, ({ const Value t19097 = l_13579; ({ const Value t19098[] = {Value(function(w1239, "", 1, {}, 2))}; invoke(t19097, NM(16), SITE(12369), t19098, uint32_t(1)); }); })); const Value t19096r = invoke(t19095, NM(270), SITE(12370), t19096->a, uint32_t(t19096->n)); keep(t19096); t19096r; }); })});
double t_13581 = 0.0;
(void)({ const Value t19099 = S37_13578; ({ const Value t19100[] = {TX(1130), Value((-12.0)), f3_13580}; invoke(t19099, NM(900), SITE(12371), t19100, uint32_t(3)); }); });
while ((t_13581 < 1.0)) {
{
(void)(t_13581 = ({ double t19101 = t_13581; (t19101 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t19103 = ({ double t19102 = (11.0 * t_13581); (t19102 * t_13581); }); set(f3_13580, NM(632), Value(t19103), SITE(12372)); t19103; });
(void)({ const Value t19104 = l_13579; ({ const Value t19105[] = {Value(function(w1240, "", 1, {}, 2))}; invoke(t19104, NM(21), SITE(12373), t19105, uint32_t(1)); }); });
}
}
(void)({ const bool t19106 = true; set(f3_13580, NM(926), Value(t19106), SITE(12374)); t19106; });
(void)(co_await Each{({ const Value t19107 = S37_13578; ({ const Value t19108[] = {({ const Value t19109 = element(l_13579, 0.0); ({ const Value t19110[] = {TX(926), Value(2.0)}; invoke(t19109, NM(920), SITE(12375), t19110, uint32_t(2)); }); }), ({ const Value t19111 = element(l_13579, 1.0); ({ const Value t19112[] = {TX(792), Value(2.0)}; invoke(t19111, NM(920), SITE(12376), t19112, uint32_t(2)); }); }), ({ const Value t19113 = element(l_13579, 2.0); ({ const Value t19114[] = {TX(731), Value(2.0)}; invoke(t19113, NM(920), SITE(12377), t19114, uint32_t(2)); }); })}; invoke(t19107, NM(270), SITE(12378), t19108, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19115 = S37_13578; ({ Arr* t19116 = array(1); spread(t19116, ({ const Value t19117 = l_13579; ({ const Value t19118[] = {Value(function(w1241, "", 1, {}, 2))}; invoke(t19117, NM(16), SITE(12379), t19118, uint32_t(1)); }); })); const Value t19116r = invoke(t19115, NM(270), SITE(12380), t19116->a, uint32_t(t19116->n)); keep(t19116); t19116r; }); })});
co_return undefined;
}
Value w1237(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1237(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back5 33841
Value f1243(Value S37_13587) { 
return get(S37_13587, NM(533), SITE(12448));
}
Value w1243(const Call& c) { (void)c; const Value S37_13587 = c.fn->held_()[0]; return Value(f1243(S37_13587)); }
// function 34164
Value w1280(const Call& c) { (void)c;     Value a2_13697 = c[0]; 
return ({ const Value t19769 = a2_13697; ({ const Value t19770[] = {TX(731), Value(2.0)}; invoke(t19769, NM(920), SITE(12762), t19770, uint32_t(2)); }); });
}
// function 34758
static Sleeper g1338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13899 = c[0]; 
Value l_13900 = ({ const Value t21017[] = {S37_13899, listed({TX(886), TX(672), TX(721), TX(39)}), ({ const Value t21018 = S37_13899; ({ const Value t21019[] = {Value(2.0), Value(3.0)}; invoke(t21018, NM(917), SITE(13585), t21019, uint32_t(2)); }); })}; call(G.group3_1121, undefined, t21017, uint32_t(3)); });
(void)(co_await Each{({ const Value t21020 = S37_13899; ({ Arr* t21021 = array(1); spread(t21021, ({ const Value t21022 = l_13900; ({ const Value t21023[] = {Value(function(w1339, "", 2, {l_13900, S37_13899}, 2))}; invoke(t21022, NM(16), SITE(13586), t21023, uint32_t(1)); }); })); const Value t21021r = invoke(t21020, NM(270), SITE(13587), t21021->a, uint32_t(t21021->n)); keep(t21021); t21021r; }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 35032
static Sleeper g1375(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13990 = c[0]; Value o_13991 = c[1]; Value p_13992 = c[2]; Value t21652 = c[3]; if (t21652.undef()) t21652 = ({ const Value t21653 = S37_13990; ({ const Value t21654[] = {Value(0.8)}; invoke(t21653, NM(221), SITE(13979), t21654, uint32_t(1)); }); }); Value polite_13993 = t21652; 
if (!truthy(polite_13993)) {
{
(void)(co_await Each{({ const Value t21655 = o_13991; ({ const Value t21656[] = {TX(60), Value(1.2), made(SHAPE(183), {Value((-num(get(o_13991, NM(114), SITE(13980)))))})}; invoke(t21655, NM(920), SITE(13981), t21656, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21657 = o_13991; ({ const Value t21658[] = {Value(({ Value t21659 = get(p_13992, NM(7), SITE(13982)); (num(t21659) - (0.3 * num(get(o_13991, NM(114), SITE(13983))))); })), add(get(p_13992, NM(108), SITE(13984)), Value(0.05))}; invoke(t21657, NM(916), SITE(13985), t21658, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21660 = o_13991; ({ const Value t21661[] = {TX(789), Value(1.8), made(SHAPE(271), {TX(321), TX(371)})}; invoke(t21660, NM(920), SITE(13986), t21661, uint32_t(3)); }); })});
(void)({ const double t21662 = 0.0; set(p_13992, NM(933), Value(t21662), SITE(13987)); t21662; });
(void)({ const double t21663 = 1.0; set(o_13991, NM(145), Value(t21663), SITE(13988)); t21663; });
(void)({ const Value t21664 = TX(371); set(o_13991, NM(146), t21664, SITE(13989)); t21664; });
co_return Value(true);
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 35160
static Sleeper g1385(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14032 = c[0]; Value a2_14033 = c[1]; Value car3_14034 = c[2]; 
Value k_14035 = ({ const Value t21851 = S37_14032; ({ const Value t21852[] = {TX(623), TX(1290), TX(321), TX(1113), TX(57), TX(203), TX(623), TX(693), TX(1291)}; invoke(t21851, NM(917), SITE(14114), t21852, uint32_t(9)); }); });
if (equal(k_14035, TX(1290))) {
{
const Value t21854 = listOf(({ const Value t21853[] = {S37_14032}; call(G.snack_1131, undefined, t21853, uint32_t(1)); })); Value has9_14036 = element(t21854, 0.0); Value pose3_14037 = element(t21854, 1.0);
(void)({ const Value t21855 = has9_14036; set(a2_14033, NM(57), t21855, SITE(14115)); t21855; });
(void)({ const Value t21858 = ({ const Value t21856 = S37_14032; ({ const Value t21857[] = {TX(351), TX(430), TX(1225), TX(408)}; invoke(t21856, NM(917), SITE(14116), t21857, uint32_t(4)); }); }); set(a2_14033, NM(149), t21858, SITE(14117)); t21858; });
if (truthy(({ const Value t21859 = S37_14032; ({ const Value t21860[] = {Value(0.6)}; invoke(t21859, NM(221), SITE(14118), t21860, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21861 = a2_14033; ({ const Value t21862[] = {pose3_14037, ({ const Value t21863 = S37_14032; ({ const Value t21864[] = {Value(5.0), Value(14.0)}; invoke(t21863, NM(115), SITE(14119), t21864, uint32_t(2)); }); })}; invoke(t21861, NM(920), SITE(14120), t21862, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_14035, TX(623))) {
{
(void)({ const Value t21865 = TX(623); set(a2_14033, NM(57), t21865, SITE(14121)); t21865; });
(void)(co_await Each{({ const Value t21866 = a2_14033; ({ const Value t21867[] = {TX(674), ({ const Value t21868 = S37_14032; ({ const Value t21869[] = {Value(4.0), Value(12.0)}; invoke(t21868, NM(115), SITE(14122), t21869, uint32_t(2)); }); })}; invoke(t21866, NM(920), SITE(14123), t21867, uint32_t(2)); }); })});
if (truthy(({ const Value t21870 = S37_14032; ({ const Value t21871[] = {Value(0.12)}; invoke(t21870, NM(221), SITE(14124), t21871, uint32_t(1)); }); }))) {
{
(void)({ const Value t21872 = S37_14032; ({ const Value t21873[] = {TX(986), Value((-24.0)), a2_14033}; invoke(t21872, NM(900), SITE(14125), t21873, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21874 = a2_14033; ({ const Value t21875[] = {TX(686), Value(2.4)}; invoke(t21874, NM(920), SITE(14126), t21875, uint32_t(2)); }); })});
(void)({ const Value t21876 = S37_14032; ({ const Value t21877[] = {TX(995), add(get(a2_14033, NM(7), SITE(14127)), Value(0.2)), get(a2_14033, NM(108), SITE(14128)), Value(60.0), made(SHAPE(196), {Value(0.2)})}; invoke(t21876, NM(931), SITE(14129), t21877, uint32_t(5)); }); });
(void)({ const Value t21878 = ({ 0.0; undefined; }); set(a2_14033, NM(57), t21878, SITE(14130)); t21878; });
}
}
}
} else {
if (equal(k_14035, TX(321))) {
(void)({ const double t21879 = 1.0; set(a2_14033, NM(145), Value(t21879), SITE(14131)); t21879; });
} else {
if (equal(k_14035, TX(1113))) {
{
(void)({ const Value t21880 = TX(1113); set(a2_14033, NM(57), t21880, SITE(14132)); t21880; });
}
} else {
if (equal(k_14035, TX(57))) {
(void)({ const Value t21881 = TX(814); set(a2_14033, NM(57), t21881, SITE(14133)); t21881; });
} else {
if (equal(k_14035, TX(693))) {
{
(void)({ const Value t21882 = TX(693); set(a2_14033, NM(57), t21882, SITE(14134)); t21882; });
(void)(co_await Each{({ const Value t21883 = a2_14033; ({ const Value t21884[] = {TX(925), ({ const Value t21885 = S37_14032; ({ const Value t21886[] = {Value(3.0), Value(7.0)}; invoke(t21885, NM(115), SITE(14135), t21886, uint32_t(2)); }); })}; invoke(t21883, NM(920), SITE(14136), t21884, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21889 = equal(k_14035, TX(1291)); !t21889 ? Value(t21889) : ({ const Value t21887 = S37_14032; ({ const Value t21888[] = {Value(0.4)}; invoke(t21887, NM(221), SITE(14137), t21888, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21890 = TX(1291); set(a2_14033, NM(57), t21890, SITE(14138)); t21890; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21891 = a2_14033; ({ const Value t21892[] = {add(get(car3_14034, NM(7), SITE(14139)), Value(0.3)), get(car3_14034, NM(84), SITE(14140)), made(SHAPE(204), {Value(false)})}; invoke(t21891, NM(916), SITE(14141), t21892, uint32_t(3)); }); })});
(void)({ const Value t21893 = ({ 0.0; undefined; }); set(a2_14033, NM(57), t21893, SITE(14142)); t21893; });
(void)({ const double t21894 = 0.0; set(a2_14033, NM(145), Value(t21894), SITE(14143)); t21894; });
co_return undefined;
}
Value w1385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36429
static Sleeper g1407(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14131 = c[0]; 
const Value t22434 = listOf(({ const Value t22433[] = {S37_14131, TX(672), Value(2.0)}; call(G.group4_1136, undefined, t22433, uint32_t(3)); })); Value a2_14132 = element(t22434, 0.0); Value b_14133 = element(t22434, 1.0); Value g_14134 = ({ const Value t22435 = S37_14131; ({ const Value t22436[] = {TX(763), add(get(S37_14131, NM(7), SITE(14478)), Value(0.4)), get(S37_14131, NM(108), SITE(14479)), made(SHAPE(247), {Value(0.9)})}; invoke(t22435, NM(925), SITE(14480), t22436, uint32_t(4)); }); });
(void)({ const bool t22437 = true; set(g_14134, NM(950), Value(t22437), SITE(14481)); t22437; });
(void)(co_await Each{({ const Value t22438 = S37_14131; ({ const Value t22439[] = {({ const Value t22440 = a2_14132; ({ const Value t22441[] = {add(get(S37_14131, NM(7), SITE(14482)), Value(0.2)), get(S37_14131, NM(108), SITE(14483)), G.slow3_1135}; invoke(t22440, NM(916), SITE(14484), t22441, uint32_t(3)); }); }), ({ const Value t22442 = b_14133; ({ const Value t22443[] = {Value((num(get(S37_14131, NM(7), SITE(14485))) - 1.0)), get(S37_14131, NM(108), SITE(14486)), G.slow3_1135}; invoke(t22442, NM(916), SITE(14487), t22443, uint32_t(3)); }); })}; invoke(t22438, NM(270), SITE(14488), t22439, uint32_t(2)); }); })});
(void)({ const bool t22444 = false; set(g_14134, NM(950), Value(t22444), SITE(14489)); t22444; });
(void)(co_await Each{({ const Value t22445 = a2_14132; ({ const Value t22446[] = {TX(926), Value(1.2)}; invoke(t22445, NM(920), SITE(14490), t22446, uint32_t(2)); }); })});
(void)({ const double t22447 = 1.0; set(b_14133, NM(114), Value(t22447), SITE(14491)); t22447; });
(void)(co_await Each{({ const Value t22448 = S37_14131; ({ const Value t22449[] = {({ const Value t22450 = a2_14132; ({ const Value t22451[] = {TX(790), Value(2.0)}; invoke(t22450, NM(920), SITE(14492), t22451, uint32_t(2)); }); }), ({ const Value t22452 = b_14133; ({ const Value t22453[] = {Value((num(get(S37_14131, NM(7), SITE(14493))) - 0.45)), get(S37_14131, NM(108), SITE(14494)), made(SHAPE(191), {Value(true)})}; invoke(t22452, NM(916), SITE(14495), t22453, uint32_t(3)); }); })}; invoke(t22448, NM(270), SITE(14496), t22449, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22454 = S37_14131; ({ const Value t22455[] = {({ const Value t22456 = a2_14132; ({ const Value t22457[] = {TX(60), Value(6.0)}; invoke(t22456, NM(920), SITE(14497), t22457, uint32_t(2)); }); }), ({ const Value t22458 = b_14133; ({ const Value t22459[] = {TX(789), Value(6.0)}; invoke(t22458, NM(920), SITE(14498), t22459, uint32_t(2)); }); })}; invoke(t22454, NM(270), SITE(14499), t22455, uint32_t(2)); }); })});
(void)({ const bool t22460 = true; set(g_14134, NM(926), Value(t22460), SITE(14500)); t22460; });
(void)(co_await Each{({ const Value t22461 = S37_14131; ({ const Value t22462[] = {({ const Value t22463 = a2_14132; ({ const Value t22464[] = {TX(682), Value(2.0)}; invoke(t22463, NM(920), SITE(14501), t22464, uint32_t(2)); }); }), ({ const Value t22465 = b_14133; ({ const Value t22466[] = {TX(762), Value(2.0)}; invoke(t22465, NM(920), SITE(14502), t22466, uint32_t(2)); }); })}; invoke(t22461, NM(270), SITE(14503), t22462, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22467 = S37_14131; ({ const Value t22468[] = {({ const Value t22469 = a2_14132; ({ const Value t22470[] = {TX(1111), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t22469, NM(920), SITE(14504), t22470, uint32_t(3)); }); }), ({ const Value t22471 = b_14133; ({ const Value t22472[] = {TX(1111), Value(2.0)}; invoke(t22471, NM(920), SITE(14505), t22472, uint32_t(2)); }); })}; invoke(t22467, NM(270), SITE(14506), t22468, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22473 = S37_14131; ({ const Value t22474[] = {({ const Value t22475 = a2_14132; ({ const Value t22476[] = {G.slow3_1135}; invoke(t22475, NM(447), SITE(14507), t22476, uint32_t(1)); }); }), ({ const Value t22477 = b_14133; ({ const Value t22478[] = {G.slow3_1135}; invoke(t22477, NM(447), SITE(14508), t22478, uint32_t(1)); }); })}; invoke(t22473, NM(270), SITE(14509), t22474, uint32_t(2)); }); })});
co_return undefined;
}
Value w1407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36473
Value w1414(const Call& c) { (void)c;     Value a2_14144 = c[0]; 
return ({ const Value t22546 = a2_14144; ({ const Value t22547[] = {TX(60), Value(5.0)}; invoke(t22546, NM(920), SITE(14552), t22547, uint32_t(2)); }); });
}
// function 36719
Value w1456(const Call& c) { (void)c;   const Value S37_14239 = c.fn->held_()[0];  Value a2_14241 = c[0]; Value i_14242 = c[1]; 
return ({ const Value t23148 = a2_14241; ({ const Value t23149[] = {Value(({ double t23150 = (num(get(S37_14239, NM(7), SITE(14961))) - 2.0); (t23150 + (num(i_14242) * 1.3)); })), get(S37_14239, NM(108), SITE(14962))}; invoke(t23148, NM(916), SITE(14963), t23149, uint32_t(2)); }); });
}
// function 36725
Value w1459(const Call& c) { (void)c;     Value a2_14245 = c[0]; Value i_14246 = c[1]; 
return ({ const Value t23155 = a2_14245; ({ const Value t23156[] = {(truthy(i_14246) ? TX(60) : TX(470)), Value(3.0)}; invoke(t23155, NM(920), SITE(14966), t23156, uint32_t(2)); }); });
}
// round2 36813
Value f1467(Value x02_14275, Value z0_14276, Value pts3_14277) { Globals& G = *now_; 
{
Value last4_14282 = ({ Value t23195 = pts3_14277; element(t23195, (num(lengthOf(pts3_14277, SITE(15001))) - 1.0)); }); Value t0_14284 = f1468(x02_14275, z0_14276); Value t1_14285 = ({ Value t23196 = element(last4_14282, 0.0); f1468(t23196, element(last4_14282, 1.0)); });
if (((!equal(t0_14284, ({ 0.0; undefined; })) || !equal(t1_14285, ({ 0.0; undefined; }))) && !(equal(t0_14284, t1_14285) && less(({ const Value t23197[] = {Value((num(element(last4_14282, 0.0)) - num(x02_14275))), Value((num(element(last4_14282, 1.0)) - num(z0_14276)))}; call(G.hypot4_1145, undefined, t23197, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_14277 = ({ const Value t23198 = pts3_14277; invoke(t23198, NM(211), SITE(15002), nullptr, uint32_t(0)); }));
if (!equal(t1_14285, ({ 0.0; undefined; }))) {
(void)({ const Value t23199 = pts3_14277; ({ Arr* t23200 = array(3); t23200->push(Value((-1.0))); t23200->push(Value(0.0)); spread(t23200, ({ Value t23201 = element(last4_14282, 0.0); f1470(t1_14285, t23201, element(last4_14282, 1.0)); })); const Value t23200r = invoke(t23199, NM(318), SITE(15003), t23200->a, uint32_t(t23200->n)); keep(t23200); t23200r; }); });
}
if (!equal(t0_14284, ({ 0.0; undefined; }))) {
(void)({ const Value t23202 = pts3_14277; ({ Arr* t23203 = array(1); spread(t23203, ({ const Value t23204 = f1470(t0_14284, x02_14275, z0_14276); invoke(t23204, NM(201), SITE(15004), nullptr, uint32_t(0)); })); const Value t23203r = invoke(t23202, NM(972), SITE(15005), t23203->a, uint32_t(t23203->n)); keep(t23203); t23203r; }); });
}
}
}
}
{
Value l_14293 = Value(array());
Box* x2_14294 = box(x02_14275); Value z2_14295 = z0_14276;
for (Walk t23205(pts3_14277); t23205.next();) { const Value t23206 = listOf(t23205.now()); Value X_14296 = element(t23206, 0.0); Value Z6_14297 = element(t23206, 1.0); Value o_14298 = tail(t23206, 2);
{
if (((((less(({ const Value t23207[] = {z2_14295, Z6_14297}; call(G.min7_1143, undefined, t23207, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t23208[] = {z2_14295, Z6_14297}; call(G.max7_1144, undefined, t23208, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t23209[] = {Value((num(X_14296) - num(x2_14294->v)))}; call(G.abs6_1142, undefined, t23209, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t23210[] = {x2_14294->v, X_14296}; call(G.min7_1143, undefined, t23210, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t23211[] = {x2_14294->v, X_14296}; call(G.max7_1144, undefined, t23211, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_14299 = ({ const Value t23212 = G.GAPS_1151; ({ const Value t23213[] = {Value(function(w1471, "", 2, {Value(reinterpret_cast<uint64_t>(x2_14294), 0), X_14296}, 2))}; invoke(t23212, NM(498), SITE(15006), t23213, uint32_t(1)); }); });
(void)({ const Value t23214 = l_14293; ({ const Value t23215[] = {listed({g_14299, z2_14295}), listed({g_14299, Z6_14297})}; invoke(t23214, NM(2), SITE(15007), t23215, uint32_t(2)); }); });
}
}
(void)({ const Value t23216 = l_14293; ({ const Value t23217[] = {({ Arr* t23218 = array(3); t23218->push(X_14296); t23218->push(Z6_14297); spread(t23218, o_14298); Value{t23218}; })}; invoke(t23216, NM(2), SITE(15008), t23217, uint32_t(1)); }); });
(void)(x2_14294->v = X_14296);
(void)(z2_14295 = Z6_14297);
}
}
(void)(pts3_14277 = l_14293);
}
Value out10_14278 = Value(array());
Box* x_14280 = box(x02_14275); Box* z_14281 = box(z0_14276);
for (Walk t23219(pts3_14277); t23219.next();) { Value p_14303 = t23219.now();
{
const Value t23220 = listOf(p_14303); Value X_14304 = element(t23220, 0.0); Value Z6_14305 = element(t23220, 1.0); Value lo_14306 = ({ const Value t23221[] = {x_14280->v, X_14304}; call(G.min7_1143, undefined, t23221, uint32_t(2)); }); Value hi_14307 = ({ const Value t23222[] = {x_14280->v, X_14304}; call(G.max7_1144, undefined, t23222, uint32_t(2)); });
if ((((less(z_14281->v, Value(24.75), 1) || less(Z6_14305, Value(24.75), 1)) && less(hi_14307, add(get(G.H_1152, NM(95), SITE(15009)), Value(0.1)), 1)) && less(lo_14306, Value((num(get(G.H_1152, NM(96), SITE(15010))) - 0.1)), 0))) {
{

if (less(({ const Value t23223[] = {f1473(get(G.H_1152, NM(95), SITE(15011)), X_14304, x_14280, z_14281, Z6_14305), f1473(get(G.H_1152, NM(96), SITE(15012)), X_14304, x_14280, z_14281, Z6_14305), ((({ Value t23224 = x_14280->v; less(t23224, get(G.H_1152, NM(95), SITE(15013)), 1); }) && ({ Value t23225 = x_14280->v; less(t23225, get(G.H_1152, NM(96), SITE(15014)), 0); })) ? z_14281->v : Value(0.0)), ((less(X_14304, get(G.H_1152, NM(95), SITE(15015)), 1) && less(X_14304, get(G.H_1152, NM(96), SITE(15016)), 0)) ? Z6_14305 : Value(0.0))}; call(G.max7_1144, undefined, t23223, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_14310 = f1472(x_14280->v); Value q2_14311 = f1472(X_14304);
if ((less(z_14281->v, Value(24.75), 1) && (!equal(p2_14310, q2_14311) || (({ Value t23226 = x_14280->v; less(t23226, get(G.H_1152, NM(95), SITE(15017)), 1); }) && ({ Value t23227 = x_14280->v; less(t23227, get(G.H_1152, NM(96), SITE(15018)), 0); }))))) {
(void)({ const Value t23228 = out10_14278; ({ const Value t23229[] = {listed({p2_14310, get(G.H_1152, NM(108), SITE(15019))})}; invoke(t23228, NM(2), SITE(15020), t23229, uint32_t(1)); }); });
}
if ((less(Z6_14305, Value(24.75), 1) && (!equal(p2_14310, q2_14311) || (less(z_14281->v, Value(24.75), 2) && (({ Value t23230 = x_14280->v; less(t23230, get(G.H_1152, NM(95), SITE(15021)), 1); }) && ({ Value t23231 = x_14280->v; less(t23231, get(G.H_1152, NM(96), SITE(15022)), 0); })))))) {
(void)({ const Value t23232 = out10_14278; ({ const Value t23233[] = {listed({q2_14311, get(G.H_1152, NM(108), SITE(15023))})}; invoke(t23232, NM(2), SITE(15024), t23233, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23234 = out10_14278; ({ const Value t23235[] = {p_14303}; invoke(t23234, NM(2), SITE(15025), t23235, uint32_t(1)); }); });
(void)(x_14280->v = X_14304);
(void)(z_14281->v = Z6_14305);
}
}
return out10_14278;
}
// f3 44168
Value f1571(double u_15183, double v_15184, Value x_15172, double c2_15179, double d_15180, Value y_15173) { 
return listed({Value((num(add(x_15172, Value((u_15183 * c2_15179)))) - (v_15184 * d_15180))), add(add(y_15173, Value((u_15183 * d_15180))), Value((v_15184 * c2_15179)))});
}
// limb3 44586
Value f1608(Value s2_15467) { Globals& G = *now_; 
Value P14_15468 = ({ const Value t25714 = ({ const Value t25712 = s2_15467; ({ const Value t25713[] = {TX(197)}; invoke(t25712, NM(20), SITE(16827), t25713, uint32_t(1)); }); }); ({ const Value t25715[] = {G.num3_1293}; invoke(t25714, NM(16), SITE(16828), t25715, uint32_t(1)); }); }); Value n3_15469 = lengthOf(P14_15468, SITE(16829)); Value q2_15470 = Value(array()); Value p_15472 = construct(global(NM(369), SITE(16830)), nullptr, uint32_t(0));
{ double i_15477 = 0.0;
for (; ({ double t25717 = i_15477; (t25717 < (num(n3_15469) - 1.0)); }); (i_15477 = (i_15477 + 1.0))) {
{ double k_15478 = 0.0;
for (; (k_15478 < 8.0); (k_15478 = (k_15478 + 1.0))) {
{
double t_15479 = (k_15478 / 8.0); Value a2_15480 = f1609((i_15477 - 1.0), P14_15468, n3_15469); Value b_15481 = f1609(i_15477, P14_15468, n3_15469); Value c2_15482 = f1609((i_15477 + 1.0), P14_15468, n3_15469); Value d_15483 = f1609((i_15477 + 2.0), P14_15468, n3_15469);
(void)({ const Value t25719 = q2_15470; ({ const Value t25720[] = {({ const Value t25721 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25722[] = {Value(function(w1610, "", 1, {b_15481, c2_15482, a2_15480, Value(t_15479), d_15483}, 2))}; invoke(t25721, NM(16), SITE(16831), t25722, uint32_t(1)); }); })}; invoke(t25719, NM(2), SITE(16832), t25720, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25723 = q2_15470; ({ const Value t25724[] = {element(P14_15468, (num(n3_15469) - 1.0))}; invoke(t25723, NM(2), SITE(16833), t25724, uint32_t(1)); }); });
double e_15474 = (num(lengthOf(q2_15470, SITE(16834))) - 1.0); double H6_15475 = (M_PI / 2.0);
(void)({ const Value t25725 = q2_15470; ({ const Value t25726[] = {Value(function(w1612, "", 2, {p_15472, Value(H6_15475), q2_15470}, 2))}; invoke(t25725, NM(21), SITE(16835), t25726, uint32_t(1)); }); });
(void)({ const Value t25727 = p_15472; ({ const Value t25728[] = {element(element(q2_15470, e_15474), 0.0), element(element(q2_15470, e_15474), 1.0), element(element(q2_15470, e_15474), 2.0), Value((f1611(Value(e_15474), q2_15470) + H6_15475)), Value((f1611(Value(e_15474), q2_15470) - H6_15475)), Value(true)}; invoke(t25727, NM(175), SITE(16836), t25728, uint32_t(6)); }); });
{ double i_15492 = e_15474;
for (; (i_15492 >= 0.0); (i_15492 = (i_15492 - 1.0))) {
{
const Value t25730 = listOf(element(q2_15470, i_15492)); Value x_15493 = element(t25730, 0.0); Value y_15494 = element(t25730, 1.0); Value r_15495 = element(t25730, 2.0);
(void)({ const Value t25731 = p_15472; ({ const Value t25732[] = {add(x_15493, Value((num(r_15495) * std::cos((f1611(Value(i_15492), q2_15470) - H6_15475))))), add(y_15494, Value((num(r_15495) * std::sin((f1611(Value(i_15492), q2_15470) - H6_15475)))))}; invoke(t25731, NM(165), SITE(16837), t25732, uint32_t(2)); }); });
}
} }
(void)({ const Value t25733 = p_15472; ({ const Value t25734[] = {element(element(q2_15470, 0.0), 0.0), element(element(q2_15470, 0.0), 1.0), element(element(q2_15470, 0.0), 2.0), Value((f1611(Value(0.0), q2_15470) - H6_15475)), Value((f1611(Value(0.0), q2_15470) + H6_15475)), Value(true)}; invoke(t25733, NM(175), SITE(16838), t25734, uint32_t(6)); }); });
(void)({ const Value t25735 = p_15472; invoke(t25735, NM(164), SITE(16839), nullptr, uint32_t(0)); });
return p_15472;
}
// top2 55285
Value f1979(double up6_18870, double sh3_18871, Box* c2_18566, Value P15_18854, double Y2_18849, double nn_18853, double q2_18851, Value world_18568, Box* i_18845) { 
(void)({ const Value t33527 = c2_18566->v; ({ const Value t33528[] = {add(element(P15_18854, 0.0), Value(sh3_18871)), Value(Y2_18849)}; invoke(t33527, NM(166), SITE(21683), t33528, uint32_t(2)); }); });
double y02_18872 = Y2_18849;
{ double j_18873 = 1.0;
for (; (j_18873 <= nn_18853); (j_18873 = (j_18873 + 1.0))) {
{
double u_18874 = ((j_18873 - 0.5) / nn_18853); double env_18875 = Jpow(std::sin((M_PI * u_18874)), 0.7); double hj_18876 = (((q2_18851 * env_18875) * (0.5 + (1.15 * num(f1978((30.0 + j_18873), world_18568, i_18845))))) * up6_18870); double y12_18877 = ((j_18873 == nn_18853) ? Y2_18849 : (Y2_18849 - ({ double t33530 = ((q2_18851 * up6_18870) * Jpow(std::sin(((M_PI * j_18873) / nn_18853)), 0.8)); (t33530 * (0.28 + (0.4 * num(f1978((50.0 + j_18873), world_18568, i_18845))))); }))); Value a3_18878 = add(element(P15_18854, (j_18873 - 1.0)), Value(sh3_18871)); Value b1_18879 = add(element(P15_18854, j_18873), Value(sh3_18871)); double yt_18880 = (Jmin(y02_18872, y12_18877) - (hj_18876 * 0.62));
(void)({ const Value t33531 = c2_18566->v; ({ const Value t33532[] = {Value((num(a3_18878) - ((num(b1_18879) - num(a3_18878)) * 0.06))), Value(yt_18880), add(b1_18879, Value(((num(b1_18879) - num(a3_18878)) * 0.06))), Value(yt_18880), b1_18879, Value(y12_18877)}; invoke(t33531, NM(213), SITE(21684), t33532, uint32_t(6)); }); });
(void)(y02_18872 = y12_18877);
}
} }
return undefined;
}
// function 56152
Value w2022(const Call& c) { (void)c;   const Value world_18568 = c.fn->held_()[0]; const Value x12_19238 = c.fn->held_()[1]; const double yj_19241 = num(c.fn->held_()[2]); const double m3_19223 = num(c.fn->held_()[3]); Box* i_19227 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_19216 = num(c.fn->held_()[5]); const Value z_19217 = c.fn->held_()[6]; const double X_19228 = num(c.fn->held_()[7]); const bool awake_19236 = truthy(c.fn->held_()[8]); const double on13_19235 = num(c.fn->held_()[9]); const Value r_19229 = c.fn->held_()[10]; const double p_19230 = num(c.fn->held_()[11]);  Value K_19248 = c[0]; 
return ({ const Value t34437 = get(world_18568, NM(78), SITE(22172)); ({ const Value t34438[] = {K_19248, x12_19238, Value((yj_19241 + 1.5)), Value(m3_19223), made(SHAPE(385), {i_19227->v, Value(n3_19216), z_19217, Value(X_19228), Value((awake_19236 ? on13_19235 : 0.0)), Value(less(r_19229, Value((p_19230 * 0.5)), 0))})}; invoke(t34437, NM(1411), SITE(22173), t34438, uint32_t(5)); }); });
}
// h5 57438
Value f2105(double e_19916, Box* j_19904, Value q2_19890) { Globals& G = *now_; 
return ({ const Value t36430[] = {Value((971.0 + e_19916)), j_19904->v, get(q2_19890, NM(110), SITE(23356))}; call(G.hash_224, undefined, t36430, uint32_t(3)); });
}
// high4 57898
double f2140(Value X_20106, Value up__20094, Value tip2_20096) { 
return (num(up__20094) * num((truthy(tip2_20096) ? ({ const Value t36921[] = {X_20106}; call(tip2_20096, undefined, t36921, uint32_t(1)); }) : Value(1.0))));
}
// path4 71705
Value f2643(Value c2_23200, Value top2_23214, Value y12_23217) { 
(void)({ const Value t43500 = c2_23200; invoke(t43500, NM(159), SITE(27731), nullptr, uint32_t(0)); });
(void)({ const Value t43501 = c2_23200; ({ const Value t43502[] = {element(element(top2_23214, 0.0), 0.0), y12_23217}; invoke(t43501, NM(166), SITE(27732), t43502, uint32_t(2)); }); });
for (Walk t43503(top2_23214); t43503.next();) { const Value t43504 = listOf(t43503.now()); Value x_23234 = element(t43504, 0.0); Value y_23235 = element(t43504, 1.0);
(void)({ const Value t43505 = c2_23200; ({ const Value t43506[] = {x_23234, y_23235}; invoke(t43505, NM(165), SITE(27733), t43506, uint32_t(2)); }); });
}
(void)({ const Value t43507 = c2_23200; ({ const Value t43508[] = {element(({ const Value t43509 = top2_23214; ({ const Value t43510[] = {Value((-1.0))}; invoke(t43509, NM(53), SITE(27734), t43510, uint32_t(1)); }); }), 0.0), y12_23217}; invoke(t43507, NM(165), SITE(27735), t43508, uint32_t(2)); }); });
(void)({ const Value t43511 = c2_23200; invoke(t43511, NM(164), SITE(27736), nullptr, uint32_t(0)); });
return undefined;
}
// bazaar 72658
Value f2682(Value K_23622, Value P14_23623, Value r_23624, Value mat5_23625, Value i_23626, Value W8_23627, Value X_23628, Value kind3_23629) { Globals& G = *now_; if (missing(kind3_23629)) kind3_23629 = TX(1980); 
const Value t44167 = K_23622; needObject(t44167); Value L3_23630 = get(t44167, NM(171), SITE(28200)); Value w_23631 = add(W8_23627, Value(0.03)); Value u_23632 = ({ const Value t44168[] = {Value(1.0)}; call(r_23624, undefined, t44168, uint32_t(1)); }); Value l_23633 = element(G.TRADE_2223, kind3_23629); Value q2_23634 = ({ Value t44170 = G.STRONG_2149; element(t44170, double(i32((num(({ const Value t44169[] = {Value(2.0)}; call(r_23624, undefined, t44169, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_23635 = ({ Value t44174 = G.STRONG_2149; element(t44174, Jmod(({ double t44173 = (double(i32((num(({ const Value t44171[] = {Value(2.0)}; call(r_23624, undefined, t44171, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t44173 + double(i32((num(({ const Value t44172[] = {Value(3.0)}; call(r_23624, undefined, t44172, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_23636 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_23637 = less(get(P14_23623, NM(235), SITE(28201)), Value(4.0), 1); Value name_23639 = element(l_23633, ({ double t44175 = double(i32((num(i_23626) * 3.0)) & i32(1048575.0)); Jmod(t44175, num(lengthOf(l_23633, SITE(28202)))); }));
(void)({ const Value t44176 = P14_23623; ({ const Value t44177[] = {Value(0.0), Value(0.0), w_23631, Value(0.16), ({ const Value t44178[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_23625, undefined, t44178, uint32_t(1)); })}; invoke(t44176, NM(82), SITE(28203), t44177, uint32_t(5)); }); });
if (less(u_23632, Value(0.4), 0)) {
{
double H6_23656 = (6.8 + (0.5 * num(({ const Value t44179[] = {Value(4.0)}; call(r_23624, undefined, t44179, uint32_t(1)); })))); double n3_23657 = 2.0;
(void)({ const Value t44180 = P14_23623; ({ const Value t44181[] = {Value(0.0), Value(0.1), w_23631, Value(H6_23656), ({ const Value t44182[] = {q2_23634}; call(mat5_23625, undefined, t44182, uint32_t(1)); })}; invoke(t44180, NM(82), SITE(28204), t44181, uint32_t(5)); }); });
(void)({ const Value t44183 = P14_23623; ({ const Value t44184[] = {Value(0.0), Value(0.1), w_23631, Value(0.9), ({ const Value t44185[] = {q22_23635}; call(mat5_23625, undefined, t44185, uint32_t(1)); }), Value(false)}; invoke(t44183, NM(82), SITE(28205), t44184, uint32_t(6)); }); });
{ double e_23658 = 0.0;
for (; (e_23658 < n3_23657); (e_23658 = (e_23658 + 1.0))) {
(void)({ double t44187 = ((num(w_23631) * (e_23658 + 0.16)) / n3_23657); double t44188 = ((num(w_23631) / n3_23657) * 0.7); f2685(t44187, t44188, 2.4, e_23658, P14_23623, K_23622, L3_23630, r_23624, big3_23637, mat5_23625, q22_23635, i_23626); });
} }
(void)({ const Value t44189 = P14_23623; ({ const Value t44190[] = {Value((-0.4)), Value(3.05), add(w_23631, Value(0.8)), Value(0.28), ({ const Value t44191[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_23625, undefined, t44191, uint32_t(1)); })}; invoke(t44189, NM(82), SITE(28206), t44190, uint32_t(5)); }); });
(void)({ const Value t44192 = P14_23623; ({ const Value t44193[] = {({ const Value t44194 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44195[] = {Value(function(w2688, "", 1, {w_23631}, 2))}; invoke(t44194, NM(16), SITE(28207), t44195, uint32_t(1)); }); }), ({ const Value t44196[] = {pale2_23636}; call(mat5_23625, undefined, t44196, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_23623, NM(235), SITE(28208))))))}; invoke(t44192, NM(246), SITE(28209), t44193, uint32_t(3)); }); });
(void)({ const Value t44197 = P14_23623; ({ const Value t44198[] = {Value(0.2), Value(3.42), Value((num(w_23631) - 0.4)), Value(0.92), ({ const Value t44199[] = {pale2_23636}; call(mat5_23625, undefined, t44199, uint32_t(1)); })}; invoke(t44197, NM(82), SITE(28210), t44198, uint32_t(5)); }); });
(void)({ double t44200 = (num(w_23631) / 2.0); f2684(name_23639, t44200, 3.62, 0.62, pale2_23636, (num(w_23631) * 0.9), P14_23623, K_23622, L3_23630); });
if (big3_23637) {
(void)({ const Value t44201 = P14_23623; ({ const Value t44202[] = {({ Arr* t44203 = array(2); t44203->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_23631, Value(0.3)), Value(4.5)})})); spread(t44203, ({ const Value t44204 = global(NM(154), SITE(28211)); ({ const Value t44205[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w2689, "", 2, {w_23631}, 2))}; invoke(t44204, NM(100), SITE(28212), t44205, uint32_t(2)); }); })); Value{t44203}; }), ({ const Value t44206 = K_23622; ({ const Value t44207[] = {({ const Value t44208 = L3_23630; ({ const Value t44209[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44208, NM(267), SITE(28213), t44209, uint32_t(1)); }); }), Value(0.55)}; invoke(t44206, NM(233), SITE(28214), t44207, uint32_t(2)); }); }), Value(0.9)}; invoke(t44201, NM(246), SITE(28215), t44202, uint32_t(3)); }); });
}
{ double e_23662 = 0.0;
for (; (e_23662 < 3.0); (e_23662 = (e_23662 + 1.0))) {
{
double a2_23663 = (num(w_23631) * (0.1 + (0.3 * e_23662)));
(void)({ const Value t44211 = P14_23623; ({ const Value t44212[] = {Value(a2_23663), Value(4.75), Value(1.1), Value(1.25), ({ const Value t44213[] = {K_23622, ({ const Value t44214[] = {Value((12.0 + e_23662))}; call(r_23624, undefined, t44214, uint32_t(1)); })}; call(G.pane2_1888, undefined, t44213, uint32_t(2)); })}; invoke(t44211, NM(82), SITE(28216), t44212, uint32_t(5)); }); });
if (big3_23637) {
(void)({ const Value t44215 = P14_23623; ({ const Value t44216[] = {listed({listed({listed({Value((a2_23663 + 0.55)), Value(4.75)}), listed({Value((a2_23663 + 0.55)), Value(6.0)})})}), ({ const Value t44217[] = {pale2_23636}; call(mat5_23625, undefined, t44217, uint32_t(1)); }), Value(0.9)}; invoke(t44215, NM(246), SITE(28217), t44216, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44218 = P14_23623; ({ const Value t44219[] = {listed({listed({Value((-0.2)), Value(H6_23656)}), listed({Value((-0.2)), Value((H6_23656 + 0.5))}), listed({Value((num(w_23631) * 0.3)), Value((H6_23656 + 0.5))}), listed({Value((num(w_23631) * 0.35)), Value((H6_23656 + 1.1))}), listed({Value((num(w_23631) * 0.65)), Value((H6_23656 + 1.1))}), listed({Value((num(w_23631) * 0.7)), Value((H6_23656 + 0.5))}), listed({add(w_23631, Value(0.2)), Value((H6_23656 + 0.5))}), listed({add(w_23631, Value(0.2)), Value(H6_23656)})}), ({ const Value t44220[] = {q22_23635}; call(mat5_23625, undefined, t44220, uint32_t(1)); })}; invoke(t44218, NM(245), SITE(28218), t44219, uint32_t(2)); }); });
if (big3_23637) {
(void)({ const Value t44221 = P14_23623; ({ const Value t44222[] = {glue({Value((1950.0 + double(i32((num(({ const Value t44223[] = {Value(6.0)}; call(r_23624, undefined, t44223, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_23631) / 2.0)), Value((H6_23656 + 0.4)), Value(0.5), ({ const Value t44224 = K_23622; ({ const Value t44225[] = {(f2683(q22_23635) ? G.WHITE11_2198 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t44224, NM(233), SITE(28219), t44225, uint32_t(2)); }); })}; invoke(t44221, NM(37), SITE(28220), t44222, uint32_t(5)); }); });
}
}
} else {
if (less(u_23632, Value(0.72), 0)) {
{
double H6_23664 = 4.3;
(void)({ const Value t44226 = P14_23623; ({ const Value t44227[] = {Value(0.0), Value(0.1), w_23631, Value(H6_23664), ({ const Value t44228[] = {q2_23634}; call(mat5_23625, undefined, t44228, uint32_t(1)); })}; invoke(t44226, NM(82), SITE(28221), t44227, uint32_t(5)); }); });
{ double e_23665 = 0.0;
for (; (e_23665 < 2.0); (e_23665 = (e_23665 + 1.0))) {
{
(void)({ double t44230 = ((num(w_23631) * (e_23665 + 0.16)) / 2.0); double t44231 = ((num(w_23631) / 2.0) * 0.68); f2685(t44230, t44231, 2.2, e_23665, P14_23623, K_23622, L3_23630, r_23624, big3_23637, mat5_23625, q22_23635, i_23626); });
}
} }
(void)({ const Value t44232 = P14_23623; ({ const Value t44233[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_23631, Value(3.3)}), listed({add(w_23631, Value(0.5)), Value(2.7)})}), ({ const Value t44234[] = {({ Value t44236 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t44236, double(i32((num(({ const Value t44235[] = {Value(5.0)}; call(r_23624, undefined, t44235, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23625, undefined, t44234, uint32_t(1)); })}; invoke(t44232, NM(245), SITE(28222), t44233, uint32_t(2)); }); });
if (big3_23637) {
(void)({ const Value t44237 = P14_23623; ({ const Value t44238[] = {({ const Value t44239 = global(NM(154), SITE(28223)); ({ const Value t44240[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w2690, "", 2, {w_23631}, 2))}; invoke(t44239, NM(100), SITE(28224), t44240, uint32_t(2)); }); }), ({ const Value t44241 = K_23622; ({ const Value t44242[] = {G.BLACK10_2199, Value(0.14)}; invoke(t44241, NM(233), SITE(28225), t44242, uint32_t(2)); }); }), Value(0.7)}; invoke(t44237, NM(246), SITE(28226), t44238, uint32_t(3)); }); });
}
(void)({ const Value t44243 = P14_23623; ({ const Value t44244[] = {({ const Value t44245 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t44246[] = {Value(function(w2691, "", 1, {w_23631}, 2))}; invoke(t44245, NM(16), SITE(28227), t44246, uint32_t(1)); }); }), ({ const Value t44247[] = {mat5_23625}; call(G.S_wood_2224, undefined, t44247, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_23623, NM(235), SITE(28228))))))}; invoke(t44243, NM(246), SITE(28229), t44244, uint32_t(3)); }); });
(void)({ const Value t44248 = P14_23623; ({ const Value t44249[] = {Value((-0.1)), Value(3.3), add(w_23631, Value(0.2)), Value(1.4), ({ const Value t44250[] = {q22_23635}; call(mat5_23625, undefined, t44250, uint32_t(1)); })}; invoke(t44248, NM(82), SITE(28230), t44249, uint32_t(5)); }); });
(void)({ double t44251 = (num(w_23631) / 2.0); f2684(name_23639, t44251, 3.62, 0.8, q22_23635, (num(w_23631) * 0.92), P14_23623, K_23622, L3_23630); });
}
} else {
if (less(u_23632, Value(0.86), 0)) {
{
double H6_23669 = 3.4;
(void)({ const Value t44252 = P14_23623; ({ const Value t44253[] = {Value(0.0), Value(0.1), w_23631, Value(H6_23669), ({ const Value t44254[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_23625, undefined, t44254, uint32_t(1)); })}; invoke(t44252, NM(82), SITE(28231), t44253, uint32_t(5)); }); });
(void)({ double t44255 = (num(w_23631) * 0.1); f2685(t44255, (num(w_23631) * 0.34), 2.3, 0.0, P14_23623, K_23622, L3_23630, r_23624, big3_23637, mat5_23625, q22_23635, i_23626); });
(void)({ double t44256 = (num(w_23631) * 0.56); f2685(t44256, (num(w_23631) * 0.34), 2.3, 1.0, P14_23623, K_23622, L3_23630, r_23624, big3_23637, mat5_23625, q22_23635, i_23626); });
(void)({ const Value t44257 = P14_23623; ({ const Value t44258[] = {Value((-0.2)), Value(H6_23669), add(w_23631, Value(0.4)), Value(0.3), ({ const Value t44259[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_23625, undefined, t44259, uint32_t(1)); })}; invoke(t44257, NM(82), SITE(28232), t44258, uint32_t(5)); }); });
(void)({ const Value t44260 = P14_23623; ({ const Value t44261[] = {({ const Value t44262 = global(NM(154), SITE(28233)); ({ const Value t44263[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2692, "", 2, {w_23631, Value(H6_23669)}, 2))}; invoke(t44262, NM(100), SITE(28234), t44263, uint32_t(2)); }); }), ({ const Value t44264[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_23625, undefined, t44264, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_23623, NM(235), SITE(28235))))))}; invoke(t44260, NM(246), SITE(28236), t44261, uint32_t(3)); }); });
if (big3_23637) {
(void)({ const Value t44265 = P14_23623; ({ const Value t44266[] = {({ const Value t44267 = global(NM(154), SITE(28237)); ({ const Value t44268[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2693, "", 2, {w_23631, Value(H6_23669)}, 2))}; invoke(t44267, NM(100), SITE(28238), t44268, uint32_t(2)); }); }), ({ const Value t44269 = K_23622; ({ const Value t44270[] = {({ const Value t44271 = L3_23630; ({ const Value t44272[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t44271, NM(267), SITE(28239), t44272, uint32_t(1)); }); }), Value(0.7)}; invoke(t44269, NM(233), SITE(28240), t44270, uint32_t(2)); }); }), Value(0.8)}; invoke(t44265, NM(246), SITE(28241), t44266, uint32_t(3)); }); });
}
{ double e_23674 = 0.0;
for (; (e_23674 < 3.0); (e_23674 = (e_23674 + 1.0))) {
(void)({ const Value t44274 = P14_23623; ({ const Value t44275[] = {Value(({ double t44276 = (num(w_23631) * 0.08); (t44276 + (e_23674 * 1.3)); })), Value((H6_23669 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_23674))), ({ const Value t44277[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_23625, undefined, t44277, uint32_t(1)); })}; invoke(t44274, NM(82), SITE(28242), t44275, uint32_t(5)); }); });
} }
(void)({ const Value t44278 = P14_23623; ({ const Value t44279[] = {Value((num(w_23631) * 0.2)), Value(2.7), Value((num(w_23631) * 0.6)), Value(0.6), ({ const Value t44280[] = {pale2_23636}; call(mat5_23625, undefined, t44280, uint32_t(1)); })}; invoke(t44278, NM(82), SITE(28243), t44279, uint32_t(5)); }); });
(void)({ double t44281 = (num(w_23631) / 2.0); f2684(name_23639, t44281, 2.84, 0.42, pale2_23636, (num(w_23631) * 0.56), P14_23623, K_23622, L3_23630); });
}
} else {
{
(void)({ Value t44286 = (less(({ const Value t44282[] = {Value(7.0)}; call(r_23624, undefined, t44282, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1978)); Value t44287 = add(X_23628, Value((num(w_23631) / 2.0))); double t44288 = (7.0 + (2.4 * num(({ const Value t44283[] = {Value(8.0)}; call(r_23624, undefined, t44283, uint32_t(1)); })))); Value t44289 = ({ 0.0; undefined; }); f2606(K_23622, t44286, t44287, Value(60.4), Value(t44288), i_23626, mat5_23625, t44289, ({ const Value t44284 = P14_23623; ({ const Value t44285[] = {Value(0.0)}; invoke(t44284, NM(241), SITE(28244), t44285, uint32_t(1)); }); })); });
(void)({ const Value t44290[] = {K_23622, ({ const Value t44291[] = {K_23622, i_23626, Value((-2.0))}; call(G.day10_2141, undefined, t44291, uint32_t(3)); }), Value(function(w2694, "", 0, {K_23622, X_23628, i_23626}, 2))}; call(G.show_2143, undefined, t44290, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2682(const Call& c) { (void)c;  return Value(f2682(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 72663
Value w2687(const Call& c) { (void)c;     Value v_23654 = c[0]; 
return Value((num(v_23654) * 0.8));
}
// function 73570
Value w2753(const Call& c) { (void)c;   const Value c2_24094 = c.fn->held_()[0];  Value p_24126 = c[0]; Value i_24127 = c[1]; 
return ({ const Value t45240 = c2_24094; const Value t45241 = element(t45240, (truthy(i_24127) ? TX(102) : TX(103))); ({ const Value t45242[] = {element(p_24126, 0.0), Value((num(element(p_24126, 1.0)) - 0.5))}; call(t45241, t45240, t45242, uint32_t(2)); }); });
}
// dress2 75035
Value f2766(Value K_24256, Value o_24257, Value z_24258, Value H6_24259) { Globals& G = *now_; 
if (!truthy(({ const Value t45492 = G.DRESSED_2298; ({ const Value t45493[] = {get(o_24257, NM(135), SITE(28973))}; invoke(t45492, NM(57), SITE(28974), t45493, uint32_t(1)); }); }))) {
return undefined;
}
Value x_24260 = ({ const Value t45494 = K_24256; ({ const Value t45495[] = {get(o_24257, NM(77), SITE(28975)), z_24258}; invoke(t45494, NM(296), SITE(28976), t45495, uint32_t(2)); }); }); double m3_24261 = ({ Value t45496 = get(K_24256, NM(181), SITE(28977)); (num(t45496) / num(add(z_24258, get(K_24256, NM(285), SITE(28978))))); }); Value y_24262 = ({ const Value t45497 = K_24256; ({ const Value t45498[] = {({ const Value t45499[] = {get(o_24257, NM(77), SITE(28979))}; call(H6_24259, undefined, t45499, uint32_t(1)); }), z_24258}; invoke(t45497, NM(297), SITE(28980), t45498, uint32_t(2)); }); }); const Value t45500 = K_24256; needObject(t45500); Value c2_24263 = get(t45500, NM(128), SITE(28981)); Value L3_24264 = get(t45500, NM(171), SITE(28982)); Value time_24265 = get(t45500, NM(123), SITE(28983));
if (((less(x_24260, Value((num(get(get(K_24256, NM(82), SITE(28984)), NM(7), SITE(28985))) - (9.0 * m3_24261))), 0) || less(x_24260, add(get(K_24256, NM(300), SITE(28986)), Value((9.0 * m3_24261))), 1)) || (m3_24261 < 4.0))) {
return undefined;
}
double id_24266 = std::fabs(num(({ const Value t45501 = get(o_24257, NM(49), SITE(28987)); !t45501.none() ? t45501 : Value(Jround(num(get(o_24257, NM(77), SITE(28988))))); })));
(void)({ const Value t45502 = c2_24263; invoke(t45502, NM(31), SITE(28989), nullptr, uint32_t(0)); });
(void)({ const Value t45503 = c2_24263; ({ const Value t45504[] = {x_24260, y_24262}; invoke(t45503, NM(180), SITE(28990), t45504, uint32_t(2)); }); });
(void)({ const Value t45505 = c2_24263; ({ const Value t45506[] = {Value((-std::atan((({ Value t45509 = ({ const Value t45507[] = {add(get(o_24257, NM(77), SITE(28991)), Value(1.0))}; call(H6_24259, undefined, t45507, uint32_t(1)); }); (num(t45509) - num(({ const Value t45508[] = {Value((num(get(o_24257, NM(77), SITE(28992))) - 1.0))}; call(H6_24259, undefined, t45508, uint32_t(1)); }))); }) / 2.0))))}; invoke(t45505, NM(553), SITE(28993), t45506, uint32_t(1)); }); });
Value ink_24268 = ({ const Value t45510 = K_24256; ({ const Value t45511[] = {get(K_24256, NM(48), SITE(28994)), Value(0.85)}; invoke(t45510, NM(233), SITE(28995), t45511, uint32_t(2)); }); }); Value P14_24269 = ({ const Value t45512[] = {K_24256, Value(0.0), Value(0.0), Value(m3_24261), ink_24268, get(o_24257, NM(114), SITE(28996))}; call(G.pen5_2238, undefined, t45512, uint32_t(6)); }); Value on13_24271 = (truthy(get(o_24257, NM(852), SITE(28998))) ? Value(0.0) : get(L3_24264, NM(203), SITE(28997))); Value n1_24272 = ({ Value t45514 = G.NEON3_2233; element(t45514, ({ Value t45513 = G.COLS3_2234; element(t45513, double(i32((num(f2767(1.0, id_24266)) * 7.0)) | i32(0.0))); })); }); Value n22_24273 = ({ Value t45516 = G.NEON3_2233; element(t45516, ({ Value t45515 = G.COLS3_2234; element(t45515, double(i32((num(f2767(2.0, id_24266)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t45517 = 0.9; set(c2_24263, NM(162), Value(t45517), SITE(28999)); t45517; });

if ((equal(get(o_24257, NM(135), SITE(29000)), TX(1994)) || equal(get(o_24257, NM(135), SITE(29001)), TX(1853)))) {
{
Value A3_24281 = (equal(get(o_24257, NM(135), SITE(29002)), TX(1853)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2767(3.0, id_24266), Value(0.8), 0) && less(on13_24271, Value(0.15), 1))) {
{
(void)({ double t45519 = (({ Value t45518 = element(A3_24281, 1.0); (num(t45518) - num(element(A3_24281, 0.0))); }) * 0.7); f2769(t45519, n22_24273, (0.7 * num(on13_24271)), c2_24263, K_24256, m3_24261); });
(void)({ const Value t45520[] = {K_24256, P14_24269, listed({listed({listed({element(A3_24281, 0.0), element(A3_24281, 2.0)}), listed({element(A3_24281, 1.0), element(A3_24281, 2.0)})})}), n1_24272, Value(1.2), on13_24271}; call(G.tube4_2240, undefined, t45520, uint32_t(6)); });
(void)({ const Value t45521[] = {K_24256, P14_24269, listed({listed({listed({element(A3_24281, 0.0), element(A3_24281, 3.0)}), listed({element(A3_24281, 1.0), element(A3_24281, 3.0)})})}), n22_24273, Value(1.2), on13_24271}; call(G.tube4_2240, undefined, t45521, uint32_t(6)); });
}
}
if (less(on13_24271, Value(0.15), 1)) {
{ double e_24282 = 0.0;
for (; (e_24282 < 7.0); (e_24282 = (e_24282 + 1.0))) {
{
(void)({ const Value t45528 = ({ const Value t45523 = K_24256; ({ const Value t45524[] = {({ Value t45527 = G.NEON3_2233; element(t45527, ({ Value t45526 = G.COLS3_2234; element(t45526, Jmod(({ double t45525 = e_24282; (t45525 + std::floor((num(time_24265) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_24271)))}; invoke(t45523, NM(233), SITE(29003), t45524, uint32_t(2)); }); }); set(c2_24263, NM(25), t45528, SITE(29004)); t45528; });
(void)({ const Value t45529 = c2_24263; ({ const Value t45530[] = {Value((num(({ const Value t45531 = P14_24269; ({ const Value t45532[] = {({ const Value t45533[] = {element(A3_24281, 0.0), element(A3_24281, 1.0), Value((e_24282 / 6.0))}; call(G.mix3_221, undefined, t45533, uint32_t(3)); })}; invoke(t45531, NM(83), SITE(29005), t45532, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45534 = P14_24269; ({ const Value t45535[] = {add(element(A3_24281, 2.0), Value(0.1))}; invoke(t45534, NM(241), SITE(29006), t45535, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45529, NM(44), SITE(29007), t45530, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_24257, NM(135), SITE(29008)), TX(1994))) {
{
(void)({ const Value t45536 = P14_24269; ({ const Value t45537[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t45538 = K_24256; ({ const Value t45539[] = {({ const Value t45540 = K_24256; ({ const Value t45541[] = {({ const Value t45542 = L3_24264; ({ const Value t45543[] = {n1_24272}; invoke(t45542, NM(267), SITE(29009), t45543, uint32_t(1)); }); }), G.BLACK11_2230, Value(0.25)}; invoke(t45540, NM(234), SITE(29010), t45541, uint32_t(3)); }); }), Value(0.9)}; invoke(t45538, NM(233), SITE(29011), t45539, uint32_t(2)); }); })}; invoke(t45536, NM(481), SITE(29012), t45537, uint32_t(3)); }); });
if (less(f2767(4.0, id_24266), Value(0.45), 0)) {
{
for (Walk t45544(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t45544.next();) { const Value t45545 = listOf(t45544.now()); Value a2_24283 = element(t45545, 0.0); Value w_24284 = element(t45545, 1.0); Value h4_24285 = element(t45545, 2.0); Value q2_24286 = element(t45545, 3.0);
(void)({ const Value t45546 = P14_24269; ({ const Value t45547[] = {a2_24283, Value(2.34), w_24284, h4_24285, f2768(q2_24286, MISSING, K_24256)}; invoke(t45546, NM(82), SITE(29013), t45547, uint32_t(5)); }); });
}
(void)({ const Value t45548 = P14_24269; ({ const Value t45549[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t45548, NM(246), SITE(29014), t45549, uint32_t(1)); }); });
}
} else {
if ((less(f2767(5.0, id_24266), Value(0.16), 0) && !truthy(get(o_24257, NM(852), SITE(29015))))) {
for (Walk t45550(listed({Value((-1.6)), Value((-0.7))})); t45550.next();) { Value a2_24287 = t45550.now();
{
(void)({ const Value t45551 = P14_24269; ({ const Value t45552[] = {listed({listed({Value((num(a2_24287) - 0.2)), Value(2.34)}), listed({Value((num(a2_24287) - 0.16)), Value(2.8)}), listed({add(a2_24287, Value(0.16)), Value(2.8)}), listed({add(a2_24287, Value(0.2)), Value(2.34)})}), f2768((less(a2_24287, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_24256)}; invoke(t45551, NM(245), SITE(29016), t45552, uint32_t(2)); }); });
(void)({ const Value t45553 = P14_24269; ({ const Value t45554[] = {a2_24287, Value(2.95), Value(0.12), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24256)}; invoke(t45553, NM(231), SITE(29017), t45554, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_24257, NM(135), SITE(29018)), TX(1995))) {
{
(void)({ const Value t45555 = P14_24269; ({ const Value t45556[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2768(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_24256), Value(Jmax(1.2, (0.1 * m3_24261)))}; invoke(t45555, NM(246), SITE(29019), t45556, uint32_t(3)); }); });
(void)({ const Value t45557 = P14_24269; ({ const Value t45558[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2768(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_24256)}; invoke(t45557, NM(82), SITE(29020), t45558, uint32_t(5)); }); });
if ((less(f2767(1.0, id_24266), Value(0.4), 0) && !truthy(get(o_24257, NM(540), SITE(29021))))) {
{
(void)({ const Value t45559 = P14_24269; ({ const Value t45560[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2768(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_24256), Value(Jmax(2.0, (0.2 * m3_24261)))}; invoke(t45559, NM(246), SITE(29022), t45560, uint32_t(3)); }); });
(void)({ const Value t45561 = P14_24269; ({ const Value t45562[] = {Value((-2.82)), Value(2.02), Value(0.12), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24256)}; invoke(t45561, NM(231), SITE(29023), t45562, uint32_t(4)); }); });
(void)({ const Value t45563 = P14_24269; ({ const Value t45564[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24256), Value(Jmax(1.2, (0.09 * m3_24261)))}; invoke(t45563, NM(246), SITE(29024), t45564, uint32_t(3)); }); });
}
}
if (less(f2767(2.0, id_24266), Value(0.45), 0)) {
{ double e_24288 = 0.0;
for (; (e_24288 < 3.0); (e_24288 = (e_24288 + 1.0))) {
(void)({ const Value t45566 = P14_24269; ({ const Value t45567[] = {Value(((-2.3) + (e_24288 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t45568[] = {Value(id_24266), Value(e_24288)}; call(G.hash_224, undefined, t45568, uint32_t(2)); }))))), f2768(({ Value t45569 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t45569, e_24288); }), MISSING, K_24256)}; invoke(t45566, NM(82), SITE(29025), t45567, uint32_t(5)); }); });
} }
}
if (less(on13_24271, Value(0.15), 1)) {
{
(void)({ const Value t45570[] = {K_24256, P14_24269, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_24272, Value(1.2), on13_24271}; call(G.tube4_2240, undefined, t45570, uint32_t(6)); });
(void)({ const Value t45573 = ({ const Value t45571 = K_24256; ({ const Value t45572[] = {G.WARM12_2229, Value((0.2 * num(on13_24271)))}; invoke(t45571, NM(233), SITE(29026), t45572, uint32_t(2)); }); }); set(c2_24263, NM(25), t45573, SITE(29027)); t45573; });
(void)({ const Value t45574 = c2_24263; ({ const Value t45575[] = {Value(({ Value t45580 = ({ const Value t45576 = P14_24269; ({ const Value t45577[] = {Value((-2.5))}; invoke(t45576, NM(83), SITE(29028), t45577, uint32_t(1)); }); }); Jmin(num(t45580), num(({ const Value t45578 = P14_24269; ({ const Value t45579[] = {Value((-0.6))}; invoke(t45578, NM(83), SITE(29029), t45579, uint32_t(1)); }); }))); })), ({ const Value t45581 = P14_24269; ({ const Value t45582[] = {Value(2.05)}; invoke(t45581, NM(241), SITE(29030), t45582, uint32_t(1)); }); }), Value((1.9 * m3_24261)), Value(m3_24261)}; invoke(t45574, NM(44), SITE(29031), t45575, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_24257, NM(135), SITE(29032)), TX(1996))) {
{
(void)({ const Value t45583 = P14_24269; ({ const Value t45584[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2768(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_24256)}; invoke(t45583, NM(481), SITE(29033), t45584, uint32_t(3)); }); });
(void)({ const Value t45585 = P14_24269; ({ const Value t45586[] = {({ const Value t45587 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t45588[] = {Value(function(w2770, "", 1, {}, 2))}; invoke(t45587, NM(16), SITE(29034), t45588, uint32_t(1)); }); }), f2768(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_24256), Value(1.0)}; invoke(t45585, NM(246), SITE(29035), t45586, uint32_t(3)); }); });
if (less(on13_24271, Value(0.15), 1)) {
{
(void)({ const Value t45589[] = {K_24256, P14_24269, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_24272, Value(1.2), on13_24271}; call(G.tube4_2240, undefined, t45589, uint32_t(6)); });
(void)f2769(2.6, n22_24273, (0.6 * num(on13_24271)), c2_24263, K_24256, m3_24261);
}
}
}
} else {
if (equal(get(o_24257, NM(135), SITE(29036)), TX(1997))) {
{
Value q1_24290 = ({ Value t45590 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t45590, double(i32((num(f2767(1.0, id_24266)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45591 = P14_24269; ({ const Value t45592[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2768(q1_24290, 0.15, K_24256), Value(Jmax(1.2, (0.13 * m3_24261)))}; invoke(t45591, NM(246), SITE(29037), t45592, uint32_t(3)); }); });
{ double e_24291 = 0.0;
for (; (e_24291 < 5.0); (e_24291 = (e_24291 + 1.0))) {
{
double a2_24292 = ((-3.6) + (e_24291 * 1.2));
(void)({ const Value t45594 = P14_24269; ({ const Value t45595[] = {listed({listed({Value((a2_24292 - 0.34)), Value(1.78)}), listed({Value(a2_24292), Value(2.16)}), listed({Value((a2_24292 + 0.34)), Value(1.78)}), listed({Value(a2_24292), Value(1.4)})}), f2768(({ Value t45596 = G.FRUIT3_2291; element(t45596, Jmod((id_24266 + e_24291), 5.0)); }), 0.15, K_24256), Value(false)}; invoke(t45594, NM(245), SITE(29038), t45595, uint32_t(3)); }); });
if ((m3_24261 > 8.0)) {
(void)({ const Value t45597 = P14_24269; ({ const Value t45598[] = {Value(a2_24292), Value(1.78), Value(0.1), f2768(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_24256), Value(false)}; invoke(t45597, NM(231), SITE(29039), t45598, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t45599 = P14_24269; ({ const Value t45600[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2768(q1_24290, 0.15, K_24256)}; invoke(t45599, NM(82), SITE(29040), t45600, uint32_t(5)); }); });
if (less(on13_24271, Value(0.15), 1)) {
{ double e_24293 = 0.0;
for (; (e_24293 < 5.0); (e_24293 = (e_24293 + 1.0))) {
{
(void)({ const Value t45605 = ({ const Value t45602 = K_24256; ({ const Value t45603[] = {({ Value t45604 = listed({get(G.NEON3_2233, NM(894), SITE(29041)), get(G.NEON3_2233, NM(1095), SITE(29042)), get(G.NEON3_2233, NM(71), SITE(29043))}); element(t45604, Jmod(e_24293, 3.0)); }), on13_24271}; invoke(t45602, NM(233), SITE(29044), t45603, uint32_t(2)); }); }); set(c2_24263, NM(25), t45605, SITE(29045)); t45605; });
(void)({ const Value t45606 = c2_24263; ({ const Value t45607[] = {Value((num(({ const Value t45608 = P14_24269; ({ const Value t45609[] = {Value((2.4 + (e_24293 * 0.26)))}; invoke(t45608, NM(83), SITE(29046), t45609, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45610 = P14_24269; ({ const Value t45611[] = {Value(3.02)}; invoke(t45610, NM(241), SITE(29047), t45611, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45606, NM(44), SITE(29048), t45607, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_24257, NM(540), SITE(29049))) && !truthy(get(o_24257, NM(852), SITE(29050))))) {
{
Value k_24294 = f2767(6.0, id_24266);
if (less(k_24294, Value(0.16), 0)) {
{
(void)({ const Value t45612 = P14_24269; ({ const Value t45613[] = {Value((-0.44)), Value(1.46), Value(0.13), f2768(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_24256), Value(true)}; invoke(t45612, NM(231), SITE(29051), t45613, uint32_t(5)); }); });
(void)({ const Value t45614 = P14_24269; ({ const Value t45615[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2768((less(f2767(7.0, id_24266), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_24256)}; invoke(t45614, NM(245), SITE(29052), t45615, uint32_t(2)); }); });
(void)({ const Value t45616 = P14_24269; ({ const Value t45617[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2768(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_24256)}; invoke(t45616, NM(245), SITE(29053), t45617, uint32_t(2)); }); });
(void)({ const Value t45618 = P14_24269; ({ const Value t45619[] = {Value(0.34), Value(1.24), Value(0.11), f2768(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_24256), Value(true)}; invoke(t45618, NM(231), SITE(29054), t45619, uint32_t(5)); }); });
(void)({ const Value t45620 = P14_24269; ({ const Value t45621[] = {Value((-0.2)), Value(1.3), Value(0.1), f2768(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_24256), Value(true)}; invoke(t45620, NM(231), SITE(29055), t45621, uint32_t(5)); }); });
}
} else {
if (less(k_24294, Value(0.28), 0)) {
for (Walk t45622(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t45622.next();) { const Value t45623 = listOf(t45622.now()); Value a2_24295 = element(t45623, 0.0); Value b_24296 = element(t45623, 1.0); Value w_24297 = element(t45623, 2.0); Value h4_24298 = element(t45623, 3.0); Value q2_24299 = element(t45623, 4.0);
{
(void)({ const Value t45624 = P14_24269; ({ const Value t45625[] = {a2_24295, b_24296, w_24297, h4_24298, f2768(q2_24299, MISSING, K_24256)}; invoke(t45624, NM(82), SITE(29056), t45625, uint32_t(5)); }); });
(void)({ const Value t45626 = P14_24269; ({ const Value t45627[] = {listed({listed({listed({add(a2_24295, Value((num(w_24297) / 2.0))), b_24296}), listed({add(a2_24295, Value((num(w_24297) / 2.0))), add(b_24296, h4_24298)})})}), ({ const Value t45628 = K_24256; ({ const Value t45629[] = {G.BLACK11_2230, Value(0.4)}; invoke(t45628, NM(233), SITE(29057), t45629, uint32_t(2)); }); }), Value(0.7)}; invoke(t45626, NM(246), SITE(29058), t45627, uint32_t(3)); }); });
}
}
} else {
if (less(k_24294, Value(0.35), 0)) {
{
(void)({ const Value t45630 = P14_24269; ({ const Value t45631[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2768(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_24256)}; invoke(t45630, NM(82), SITE(29059), t45631, uint32_t(5)); }); });
(void)({ const Value t45632 = P14_24269; ({ const Value t45633[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t45634 = K_24256; ({ const Value t45635[] = {G.BLACK11_2230, Value(0.5)}; invoke(t45634, NM(233), SITE(29060), t45635, uint32_t(2)); }); }), Value(0.8)}; invoke(t45632, NM(246), SITE(29061), t45633, uint32_t(3)); }); });
}
} else {
if (less(k_24294, Value(0.43), 0)) {
{
(void)({ const Value t45636 = P14_24269; ({ const Value t45637[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2768(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_24256)}; invoke(t45636, NM(82), SITE(29062), t45637, uint32_t(5)); }); });
(void)({ const Value t45638 = P14_24269; ({ const Value t45639[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2768(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_24256)}; invoke(t45638, NM(481), SITE(29063), t45639, uint32_t(2)); }); });
(void)({ const Value t45640 = P14_24269; ({ const Value t45641[] = {({ const Value t45642 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t45643[] = {Value(function(w2771, "", 1, {}, 2))}; invoke(t45642, NM(16), SITE(29064), t45643, uint32_t(1)); }); }), f2768(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_24256), Value(1.0)}; invoke(t45640, NM(246), SITE(29065), t45641, uint32_t(3)); }); });
}
} else {
if (less(k_24294, Value(0.49), 0)) {
{
Value l_24302 = Value(array());
{ double e_24304 = 0.0;
for (; (e_24304 < 15.0); (e_24304 = (e_24304 + 1.0))) {
{
const Value t45645 = listOf(f2772(e_24304, id_24266, time_24265)); Value a2_24305 = element(t45645, 0.0); Value b_24306 = element(t45645, 1.0);
(void)({ const Value t45646 = l_24302; ({ const Value t45647[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_24305, Value((num(b_24306) - 0.16))})})}; invoke(t45646, NM(2), SITE(29066), t45647, uint32_t(1)); }); });
}
} }
(void)({ const Value t45648 = P14_24269; ({ const Value t45649[] = {l_24302, ink_24268, Value(0.5)}; invoke(t45648, NM(246), SITE(29067), t45649, uint32_t(3)); }); });
{ double e_24307 = 0.0;
for (; (e_24307 < 15.0); (e_24307 = (e_24307 + 1.0))) {
{
const Value t45651 = listOf(f2772(e_24307, id_24266, time_24265)); Value a2_24308 = element(t45651, 0.0); Value b_24309 = element(t45651, 1.0);
(void)({ const Value t45652 = P14_24269; ({ const Value t45653[] = {a2_24308, b_24309, Value(0.19), ({ const Value t45654 = K_24256; ({ const Value t45655[] = {({ const Value t45656 = K_24256; ({ const Value t45657[] = {({ const Value t45658 = L3_24264; ({ const Value t45659[] = {({ Value t45661 = G.NEON3_2233; element(t45661, ({ Value t45660 = G.COLS3_2234; element(t45660, Jmod(e_24307, 7.0)); })); })}; invoke(t45658, NM(267), SITE(29068), t45659, uint32_t(1)); }); }), G.BLACK11_2230, Value(0.1)}; invoke(t45656, NM(234), SITE(29069), t45657, uint32_t(3)); }); }), Value(0.95)}; invoke(t45654, NM(233), SITE(29070), t45655, uint32_t(2)); }); }), Value(true)}; invoke(t45652, NM(231), SITE(29071), t45653, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_24294, Value(0.58), 0)) {
{ double e_24310 = 0.0;
for (; (e_24310 < 12.0); (e_24310 = (e_24310 + 1.0))) {
{
double a2_24311 = ((-1.5) + (1.3 * num(({ const Value t45663[] = {Value(id_24266), Value(e_24310), Value(5.0)}; call(G.hash_224, undefined, t45663, uint32_t(3)); })))); double b_24312 = (0.62 + (0.75 * num(({ const Value t45664[] = {Value(id_24266), Value(e_24310), Value(6.0)}; call(G.hash_224, undefined, t45664, uint32_t(3)); }))));
(void)({ const Value t45665 = P14_24269; ({ const Value t45666[] = {listed({listed({Value(a2_24311), Value(b_24312)}), listed({Value((a2_24311 + 0.16)), Value((b_24312 + 0.3))}), listed({Value((a2_24311 + 0.34)), Value((b_24312 + 0.02))}), listed({Value((a2_24311 + 0.2)), Value((b_24312 + 0.1))})}), f2768((truthy(Jmod(e_24310, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_24256), Value(false)}; invoke(t45665, NM(245), SITE(29072), t45666, uint32_t(3)); }); });
}
} }
} else {
if (less(k_24294, Value(0.8), 0)) {
(void)({ const Value t45667[] = {K_24256, ({ const Value t45668 = P14_24269; ({ const Value t45669[] = {Value(0.06)}; invoke(t45668, NM(83), SITE(29073), t45669, uint32_t(1)); }); }), Value(0.0), Value(m3_24261), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2279, undefined, t45667, uint32_t(7)); });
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
(void)({ const Value t45670 = c2_24263; invoke(t45670, NM(38), SITE(29074), nullptr, uint32_t(0)); });
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3])); }
// f3 77330
double f2844(double j_25000, Value D9_24972, Value sd_24967, Value n3_24954, Value i0_24956, Value dx_24959, Value z_24955, Value S37_24973) { Globals& G = *now_; 
return (less(element(D9_24972, j_25000), Value(40.0), 1) ? ({ double t47179 = (Jmax(0.0, (num(({ const Value t47177[] = {sd_24967, add(Value(2520.0), n3_24954), Value(({ double t47178 = (num(add(i0_24956, Value(j_25000))) * num(dx_24959)); (t47178 / (num(z_24955) * 0.021)); }))}; call(G.noise_225, undefined, t47177, uint32_t(3)); })) - 0.22)) * 46.0); (t47179 * num(element(S37_24973, j_25000))); }) : 0.0);
}
// function 77656
Value w2877(const Call& c) { (void)c;     Value v_25295 = c[0]; 
return Value((num(v_25295) * 0.94));
}
// dress3 83351
Value f2915(Value K_25735, Value o_25736, Value z_25737, Value H6_25738) { Globals& G = *now_; 
if ((f2395(K_25735, o_25736, z_25737, H6_25738) || !truthy(({ const Value t48673 = G.DRESSED2_2524; ({ const Value t48674[] = {get(o_25736, NM(135), SITE(30752))}; invoke(t48673, NM(57), SITE(30753), t48674, uint32_t(1)); }); })))) {
return undefined;
}
const Value t48675 = K_25735; needObject(t48675); Value L3_25739 = get(t48675, NM(171), SITE(30754)); double id_25740 = std::fabs(num(({ const Value t48676 = get(o_25736, NM(49), SITE(30755)); truthy(t48676) ? t48676 : Value(0.0); })));
if (equal(get(o_25736, NM(135), SITE(30756)), TX(2051))) {
(void)f2916(1.0, Value(function(w2919, "", 3, {Value(id_25740)}, 2)), K_25735, o_25736, z_25737, H6_25738);
} else {
if (equal(get(o_25736, NM(135), SITE(30757)), TX(2052))) {
(void)f2916(1.0, Value(function(w2920, "", 3, {}, 2)), K_25735, o_25736, z_25737, H6_25738);
} else {
(void)f2916(0.0, Value(function(w2921, "", 3, {o_25736, Value(id_25740), L3_25739, z_25737, K_25735}, 2)), K_25735, o_25736, z_25737, H6_25738);
}
}
return undefined;
}
Value w2915(const Call& c) { (void)c;  return Value(f2915(c[0], c[1], c[2], c[3])); }
// done2 83911
Value f2951(Box* l_26012, Value c2_25993, Value PX_25997, double z1_26005, Value PY_25998, Value K_25992, double z0_26006, Value css12_25994, Value mixc16_25995, Value L3_25996, Value sky2_26011) { Globals& G = *now_; 
if (less(lengthOf(l_26012->v, SITE(31053)), Value(2.0), 0)) {
{
(void)(l_26012->v = Value(array()));
return undefined;
}
}
(void)({ const Value t49197 = c2_25993; invoke(t49197, NM(159), SITE(31054), nullptr, uint32_t(0)); });
(void)({ const Value t49198 = l_26012->v; ({ const Value t49199[] = {Value(function(w2952, "", 2, {c2_25993, PX_25997, Value(z1_26005), PY_25998, K_25992}, 2))}; invoke(t49198, NM(21), SITE(31055), t49199, uint32_t(1)); }); });
for (Walk t49200(({ const Value t49202 = ({ const Value t49201 = l_26012->v; invoke(t49201, NM(211), SITE(31056), nullptr, uint32_t(0)); }); invoke(t49202, NM(201), SITE(31057), nullptr, uint32_t(0)); })); t49200.next();) { Value X_26018 = t49200.now();
(void)({ const Value t49203 = c2_25993; ({ const Value t49204[] = {({ const Value t49205[] = {X_26018, Value(z0_26006)}; call(PX_25997, undefined, t49205, uint32_t(2)); }), add(({ const Value t49206[] = {({ const Value t49207[] = {K_25992, X_26018}; call(G.levOf_2569, undefined, t49207, uint32_t(2)); }), Value(z0_26006)}; call(PY_25998, undefined, t49206, uint32_t(2)); }), Value(1.0))}; invoke(t49203, NM(165), SITE(31058), t49204, uint32_t(2)); }); });
}
(void)({ const Value t49208 = c2_25993; invoke(t49208, NM(164), SITE(31059), nullptr, uint32_t(0)); });
Value g_26015 = ({ const Value t49209 = c2_25993; ({ const Value t49210[] = {Value(0.0), ({ const Value t49211[] = {({ const Value t49212[] = {K_25992, element(l_26012->v, 0.0)}; call(G.levOf_2569, undefined, t49212, uint32_t(2)); }), Value(z1_26005)}; call(PY_25998, undefined, t49211, uint32_t(2)); }), Value(0.0), ({ const Value t49213[] = {({ const Value t49214[] = {K_25992, element(l_26012->v, 0.0)}; call(G.levOf_2569, undefined, t49214, uint32_t(2)); }), Value(z0_26006)}; call(PY_25998, undefined, t49213, uint32_t(2)); })}; invoke(t49209, NM(265), SITE(31060), t49210, uint32_t(4)); }); });
(void)({ const Value t49215 = g_26015; ({ const Value t49216[] = {Value(0.0), ({ const Value t49217[] = {({ const Value t49218[] = {({ const Value t49219[] = {({ const Value t49220 = L3_25996; ({ const Value t49221[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t49220, NM(267), SITE(31061), t49221, uint32_t(1)); }); }), sky2_26011, Value(0.24)}; call(mixc16_25995, undefined, t49219, uint32_t(3)); }), get(L3_25996, NM(78), SITE(31062)), Value(0.25)}; call(mixc16_25995, undefined, t49218, uint32_t(3)); })}; call(css12_25994, undefined, t49217, uint32_t(1)); })}; invoke(t49215, NM(43), SITE(31063), t49216, uint32_t(2)); }); });
(void)({ const Value t49222 = g_26015; ({ const Value t49223[] = {Value(0.3), ({ const Value t49224[] = {({ const Value t49225[] = {({ const Value t49226 = L3_25996; ({ const Value t49227[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t49226, NM(267), SITE(31064), t49227, uint32_t(1)); }); }), sky2_26011, Value(0.16)}; call(mixc16_25995, undefined, t49225, uint32_t(3)); })}; call(css12_25994, undefined, t49224, uint32_t(1)); })}; invoke(t49222, NM(43), SITE(31065), t49223, uint32_t(2)); }); });
(void)({ const Value t49228 = g_26015; ({ const Value t49229[] = {Value(1.0), ({ const Value t49230[] = {({ const Value t49231[] = {({ const Value t49232 = L3_25996; ({ const Value t49233[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t49232, NM(267), SITE(31066), t49233, uint32_t(1)); }); }), sky2_26011, Value(0.12)}; call(mixc16_25995, undefined, t49231, uint32_t(3)); })}; call(css12_25994, undefined, t49230, uint32_t(1)); })}; invoke(t49228, NM(43), SITE(31067), t49229, uint32_t(2)); }); });
(void)({ const Value t49234 = g_26015; set(c2_25993, NM(25), t49234, SITE(31068)); t49234; });
(void)({ const Value t49235 = c2_25993; invoke(t49235, NM(161), SITE(31069), nullptr, uint32_t(0)); });
(void)(l_26012->v = Value(array()));
return undefined;
}
// mover 84271
Value f2978(Value K_26287, Value t_26288) { Globals& G = *now_; 
const Value t49920 = K_26287; needObject(t49920); Value PX_26289 = get(t49920, NM(296), SITE(31330)); Value PY_26290 = get(t49920, NM(297), SITE(31331)); Value f3_26291 = get(t49920, NM(181), SITE(31332)); Value dz_26292 = get(t49920, NM(285), SITE(31333)); Value s2_26293 = get(t49920, NM(77), SITE(31334)); Value box10_26294 = get(t49920, NM(82), SITE(31335)); Value right_26295 = get(t49920, NM(300), SITE(31336)); Value world_26296 = get(t49920, NM(119), SITE(31337)); double z_26297 = 58.0; double m3_26298 = (num(f3_26291) / num(add(Value(z_26297), dz_26292))); Value a2_26299 = add(get(t_26288, NM(77), SITE(31338)), Value(160.0)); double b_26300 = (num(get(t_26288, NM(75), SITE(31339))) - 180.0);
if (((b_26300 - num(a2_26299)) < 200.0)) {
return undefined;
}
Value mat5_26301 = ({ const Value t49921[] = {K_26287}; call(G.near6_2235, undefined, t49921, uint32_t(1)); }); Value con_26303 = ({ const Value t49922[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_26301, undefined, t49922, uint32_t(1)); }); double x02_26304 = Jmax(num(a2_26299), (num(add(s2_26293, Value((({ Value t49924 = get(box10_26294, NM(7), SITE(31340)); (num(t49924) - num(({ const Value t49923[] = {s2_26293, Value(z_26297)}; call(PX_26289, undefined, t49923, uint32_t(2)); }))); }) / m3_26298)))) - 10.0)); double x12_26305 = Jmin(b_26300, num(add(add(s2_26293, Value(((num(right_26295) - num(({ const Value t49925[] = {s2_26293, Value(z_26297)}; call(PX_26289, undefined, t49925, uint32_t(2)); }))) / m3_26298))), Value(10.0))));
if ((x12_26305 <= x02_26304)) {
return undefined;
}
(void)({ const double t49926 = 0.9; set(get(K_26287, NM(128), SITE(31341)), NM(162), Value(t49926), SITE(31342)); t49926; });
{ double i_26310 = std::ceil(((x02_26304 - 4.0) / 27.0));
for (; ((i_26310 * 27.0) < (x12_26305 + 4.0)); (i_26310 = (i_26310 + 1.0))) {
{
double X_26311 = (i_26310 * 27.0);
if (((less(Value(X_26311), a2_26299, 0) || (X_26311 > b_26300)) || !truthy(({ const Value t49928 = K_26287; ({ const Value t49929[] = {Value(X_26311), Value(6.0)}; invoke(t49928, NM(305), SITE(31343), t49929, uint32_t(2)); }); })))) {
continue;
}
Value P14_26312 = ({ const Value t49930[] = {K_26287, ({ const Value t49931[] = {Value(X_26311), Value(z_26297)}; call(PX_26289, undefined, t49931, uint32_t(2)); }), f2979(Value(X_26311), PY_26290, world_26296, z_26297), Value(m3_26298), ({ const Value t49932 = K_26287; ({ const Value t49933[] = {get(K_26287, NM(48), SITE(31344)), Value(0.7)}; invoke(t49932, NM(233), SITE(31345), t49933, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t49930, uint32_t(5)); });
(void)({ const Value t49934 = P14_26312; ({ const Value t49935[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2576 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2576 - 0.2))}), listed({Value(1.3), Value((G.LINE_2576 - 0.2))}), listed({Value(0.45), Value((G.LINE_2576 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_26303}; invoke(t49934, NM(245), SITE(31346), t49935, uint32_t(2)); }); });
(void)({ const Value t49936 = P14_26312; ({ const Value t49937[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2576 - 1.2))}), listed({Value(0.45), Value((G.LINE_2576 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t49938[] = {K_26287, Value(0.13)}; call(G.dark2_2542, undefined, t49938, uint32_t(2)); }), Value(false)}; invoke(t49936, NM(245), SITE(31347), t49937, uint32_t(3)); }); });
}
} }
Value go4_26306 = ({ const Value t49939 = K_26287; ({ const Value t49940[] = {Value(x02_26304), Value(x12_26305), Value(12.0)}; invoke(t49939, NM(366), SITE(31348), t49940, uint32_t(3)); }); }); const Value t49941 = K_26287; needObject(t49941); Value c2_26307 = get(t49941, NM(128), SITE(31349));
for (Walk t49942(listed({Value(0.0), Value(1.0)})); t49942.next();) { Value k_26320 = t49942.now();
{
double L__26321 = ((b_26300 - num(a2_26299)) - 60.0); double u_26322 = Jmod(({ double t49944 = ({ double t49943 = (num(get(K_26287, NM(123), SITE(31350))) * 9.0); (t49943 + (Jmod(num(get(t_26288, NM(77), SITE(31351))), 97.0) * 7.0)); }); (t49944 + (num(k_26320) * L__26321)); }), (2.0 * L__26321)); Value on13_26323 = ({ const Value t49945[] = {Value(((Jmin(u_26322, ((2.0 * L__26321) - u_26322)) > L__26321) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t49945, uint32_t(3)); }); Value X_26324 = add(add(a2_26299, Value(30.0)), Value(((u_26322 < L__26321) ? u_26322 : (-1000000.0)))); Value ends4_26325 = ({ const Value t49946[] = {Value(({ double t49947 = ((num(X_26324) - num(a2_26299)) - 30.0); Jmin(t49947, ((b_26300 - 30.0) - num(X_26324))); })), Value(0.0), Value(60.0)}; call(G.ease_223, undefined, t49946, uint32_t(3)); });
if (((u_26322 > L__26321) || less(ends4_26325, Value(0.0), 2))) {
continue;
}
Value g_26326 = get(c2_26307, NM(45), SITE(31352));
(void)({ const double t49948 = ((num(g_26326) * num(ends4_26325)) * num(on13_26323)); set(c2_26307, NM(45), Value(t49948), SITE(31353)); t49948; });
for (Walk t49949(listed({Value((-6.1)), Value(6.1)})); t49949.next();) { Value d_26327 = t49949.now();
{
Value P14_26328 = ({ const Value t49950[] = {K_26287, ({ const Value t49951[] = {add(X_26324, d_26327), Value(z_26297)}; call(PX_26289, undefined, t49951, uint32_t(2)); }), f2979(add(X_26324, d_26327), PY_26290, world_26296, z_26297), Value(m3_26298), ({ const Value t49952 = K_26287; ({ const Value t49953[] = {get(K_26287, NM(48), SITE(31354)), Value(0.7)}; invoke(t49952, NM(233), SITE(31355), t49953, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t49950, uint32_t(5)); });
(void)({ const Value t49954 = P14_26328; ({ const Value t49955[] = {listed({listed({Value((-5.8)), Value((G.LINE_2576 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2576 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2576 + 3.5)), Value((-5.0)), Value((G.LINE_2576 + 3.5))}), listed({Value(5.0), Value((G.LINE_2576 + 3.5))}), listed({Value(5.6), Value((G.LINE_2576 + 3.5)), Value(5.8), Value((G.LINE_2576 + 2.9))}), listed({Value(5.8), Value((G.LINE_2576 + 0.3))})}), ({ const Value t49956[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_26301, undefined, t49956, uint32_t(1)); })}; invoke(t49954, NM(481), SITE(31356), t49955, uint32_t(2)); }); });
(void)({ const Value t49957 = P14_26328; ({ const Value t49958[] = {Value((-5.4)), Value((G.LINE_2576 + 1.4)), Value(10.8), Value(1.4), ({ const Value t49959 = K_26287; ({ const Value t49960[] = {({ const Value t49961 = K_26287; ({ const Value t49962[] = {({ const Value t49963 = get(K_26287, NM(171), SITE(31357)); ({ const Value t49964[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t49963, NM(267), SITE(31358), t49964, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_26287, NM(171), SITE(31359)), NM(203), SITE(31360)))))}; invoke(t49961, NM(234), SITE(31361), t49962, uint32_t(3)); }); })}; invoke(t49959, NM(233), SITE(31362), t49960, uint32_t(1)); }); })}; invoke(t49957, NM(82), SITE(31363), t49958, uint32_t(5)); }); });
(void)({ const Value t49965 = P14_26328; ({ const Value t49966[] = {Value((-5.8)), Value((G.LINE_2576 + 0.6)), Value(11.6), Value(0.35), ({ const Value t49967[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_26320)}; call(mat5_26301, undefined, t49967, uint32_t(1)); }), Value(false)}; invoke(t49965, NM(82), SITE(31364), t49966, uint32_t(6)); }); });
{ double e_26329 = 0.0;
for (; (e_26329 < 4.0); (e_26329 = (e_26329 + 1.0))) {
if (less(({ const Value t49969[] = {Value(double(i32(num(get(t_26288, NM(77), SITE(31365)))) | i32(0.0))), k_26320, add(Value(e_26329), d_26327)}; call(G.hash_224, undefined, t49969, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t49970[] = {K_26287, P14_26328, Value(((-4.0) + (e_26329 * 2.5))), Value((G.LINE_2576 + 1.3)), ({ const Value t49971[] = {({ Value t49973 = G.SHADE_2472; element(t49973, Jmod(({ double t49972 = e_26329; (t49972 + (num(k_26320) * 2.0)); }), 6.0)); })}; call(mat5_26301, undefined, t49971, uint32_t(1)); }), ({ const Value t49974[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_26301, undefined, t49974, uint32_t(1)); }), Value(true)}; call(G.body_2550, undefined, t49970, uint32_t(7)); });
}
} }
(void)({ const Value t49975 = P14_26328; ({ const Value t49976[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2576 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2576 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2576 + 0.5))}), listed({Value(1.8), Value((G.LINE_2576 + 3.3))})})}), ({ const Value t49977[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_26301, undefined, t49977, uint32_t(1)); }), Value(1.4)}; invoke(t49975, NM(246), SITE(31366), t49976, uint32_t(3)); }); });
}
}
(void)({ const Value t49978 = g_26326; set(c2_26307, NM(45), t49978, SITE(31367)); t49978; });
}
}
(void)({ double t49979 = (G.LINE_2576 - 0.3); f2980(t49979, (G.LINE_2576 + 0.5), con_26303, Value(1.0), c2_26307, go4_26306, PX_26289, z_26297, m3_26298, K_26287, PY_26290, world_26296); });
(void)({ double t49981 = (G.LINE_2576 - 0.3); double t49982 = (G.LINE_2576 - 0.05); f2980(t49981, t49982, ({ const Value t49980[] = {K_26287, Value(0.16)}; call(G.dark2_2542, undefined, t49980, uint32_t(2)); }), undefined, c2_26307, go4_26306, PX_26289, z_26297, m3_26298, K_26287, PY_26290, world_26296); });
return undefined;
}
// function 87325
Value w3015(const Call& c) { (void)c;   const Value eager_26498 = c.fn->held_()[0]; Box* S37_26495 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_26585 = c[0]; Value k_26586 = c[1]; 
return ({ const Value t50817 = ({ const Value t50816 = m3_26585; !truthy(t50816) ? t50816 : Value(f3011(k_26586, S37_26495)); }); !truthy(t50817) ? t50817 : Value(less(element(eager_26498, k_26586), Value(5.0), 0)); });
}
// sunLamps 89043
Value f3058(Value K_26898, Value Q2_26899, double z_26900, double cell3_26901, Value day17_26902, double len2_26903) { Globals& G = *now_; if (missing(len2_26903)) len2_26903 = 0.56; 
if (truthy(get(K_26898, NM(1592), SITE(32319)))) {
return undefined;
}
const Value t51354 = listOf(({ const Value t51353[] = {K_26898, Value(z_26900), Value(cell3_26901)}; call(G.span3_2737, undefined, t51353, uint32_t(3)); })); Value x02_26904 = element(t51354, 0.0); Value x12_26905 = element(t51354, 1.0); const Value t51355 = K_26898; needObject(t51355); Value c2_26906 = get(t51355, NM(128), SITE(32320)); Value col_26907 = ({ const Value t51356 = K_26898; ({ const Value t51357[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26902}; invoke(t51356, NM(234), SITE(32321), t51357, uint32_t(3)); }); }); double a2_26908 = (0.25 + (0.75 * num(day17_26902)));
{ double i_26909 = std::floor((num(x02_26904) / cell3_26901));
for (; ({ double t51359 = i_26909; (t51359 <= std::ceil((num(x12_26905) / cell3_26901))); }); (i_26909 = (i_26909 + 1.0))) {
{
double X_26910 = (i_26909 * cell3_26901); double R3_26911 = (({ Value t51366 = ({ const Value t51360 = Q2_26899; ({ const Value t51361[] = {Value(X_26910), Value(z_26900)}; invoke(t51360, NM(249), SITE(32322), t51361, uint32_t(2)); }); }); Value t51367 = ({ const Value t51362 = Q2_26899; ({ const Value t51363[] = {Value((X_26910 + (cell3_26901 * len2_26903))), Value(z_26900)}; invoke(t51362, NM(249), SITE(32323), t51363, uint32_t(2)); }); }); Jmin(Jmin(num(t51366), num(t51367)), num(({ const Value t51364 = Q2_26899; ({ const Value t51365[] = {Value((X_26910 + ((cell3_26901 * len2_26903) / 2.0))), Value(z_26900)}; invoke(t51364, NM(249), SITE(32324), t51365, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_26911 < 30.0)) {
continue;
}
Value xa_26912 = ({ const Value t51368 = K_26898; ({ const Value t51369[] = {Value(X_26910), Value(z_26900)}; invoke(t51368, NM(296), SITE(32325), t51369, uint32_t(2)); }); }); Value xb_26913 = ({ const Value t51370 = K_26898; ({ const Value t51371[] = {Value((X_26910 + (cell3_26901 * len2_26903))), Value(z_26900)}; invoke(t51370, NM(296), SITE(32326), t51371, uint32_t(2)); }); }); Value y_26914 = ({ const Value t51372 = K_26898; ({ const Value t51373[] = {add(({ const Value t51374 = Q2_26899; ({ const Value t51375[] = {Value(X_26910)}; invoke(t51374, NM(364), SITE(32327), t51375, uint32_t(1)); }); }), Value(R3_26911)), Value(z_26900)}; invoke(t51372, NM(297), SITE(32328), t51373, uint32_t(2)); }); }); double h4_26915 = Jmax(1.4, ({ double t51376 = (3.0 * num(get(K_26898, NM(181), SITE(32329)))); (t51376 / num(add(Value(z_26900), get(K_26898, NM(285), SITE(32330))))); }));
if (less(y_26914, Value((num(get(get(K_26898, NM(82), SITE(32331)), NM(8), SITE(32332))) - 60.0)), 0)) {
continue;
}
double r_26916 = (26.0 + (9000.0 / (z_26900 + 90.0))); Value g_26917 = ({ const Value t51377 = c2_26906; ({ const Value t51378[] = {Value(0.0), Value((num(y_26914) - (r_26916 * 0.3))), Value(0.0), add(y_26914, Value(r_26916))}; invoke(t51377, NM(265), SITE(32333), t51378, uint32_t(4)); }); });
(void)({ const Value t51379 = g_26917; ({ const Value t51380[] = {Value(0.0), ({ const Value t51381 = K_26898; ({ const Value t51382[] = {col_26907, Value(0.0)}; invoke(t51381, NM(233), SITE(32334), t51382, uint32_t(2)); }); })}; invoke(t51379, NM(43), SITE(32335), t51380, uint32_t(2)); }); });
(void)({ const Value t51383 = g_26917; ({ const Value t51384[] = {Value(0.24), ({ const Value t51385 = K_26898; ({ const Value t51386[] = {col_26907, Value((0.34 * a2_26908))}; invoke(t51385, NM(233), SITE(32336), t51386, uint32_t(2)); }); })}; invoke(t51383, NM(43), SITE(32337), t51384, uint32_t(2)); }); });
(void)({ const Value t51387 = g_26917; ({ const Value t51388[] = {Value(1.0), ({ const Value t51389 = K_26898; ({ const Value t51390[] = {col_26907, Value(0.0)}; invoke(t51389, NM(233), SITE(32338), t51390, uint32_t(2)); }); })}; invoke(t51387, NM(43), SITE(32339), t51388, uint32_t(2)); }); });
(void)({ const Value t51391 = g_26917; set(c2_26906, NM(25), t51391, SITE(32340)); t51391; });
(void)({ const Value t51392 = c2_26906; invoke(t51392, NM(159), SITE(32341), nullptr, uint32_t(0)); });
(void)({ const Value t51393 = c2_26906; ({ const Value t51394[] = {xa_26912, Value((num(y_26914) - (r_26916 * 0.3)))}; invoke(t51393, NM(166), SITE(32342), t51394, uint32_t(2)); }); });
(void)({ const Value t51395 = c2_26906; ({ const Value t51396[] = {xb_26913, Value((num(y_26914) - (r_26916 * 0.3)))}; invoke(t51395, NM(165), SITE(32343), t51396, uint32_t(2)); }); });
(void)({ const Value t51397 = c2_26906; ({ const Value t51398[] = {add(xb_26913, Value((r_26916 * 0.5))), add(y_26914, Value(r_26916))}; invoke(t51397, NM(165), SITE(32344), t51398, uint32_t(2)); }); });
(void)({ const Value t51399 = c2_26906; ({ const Value t51400[] = {Value((num(xa_26912) - (r_26916 * 0.5))), add(y_26914, Value(r_26916))}; invoke(t51399, NM(165), SITE(32345), t51400, uint32_t(2)); }); });
(void)({ const Value t51401 = c2_26906; invoke(t51401, NM(161), SITE(32346), nullptr, uint32_t(0)); });
(void)({ const Value t51406 = ({ const Value t51402 = K_26898; ({ const Value t51403[] = {({ const Value t51404 = K_26898; ({ const Value t51405[] = {col_26907, G.WHITE18_2734, Value(0.5)}; invoke(t51404, NM(234), SITE(32347), t51405, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_26902))))}; invoke(t51402, NM(233), SITE(32348), t51403, uint32_t(2)); }); }); set(c2_26906, NM(25), t51406, SITE(32349)); t51406; });
(void)({ const Value t51407 = c2_26906; ({ const Value t51408[] = {xa_26912, Value((num(y_26914) - (h4_26915 / 2.0))), Value((num(xb_26913) - num(xa_26912))), Value(h4_26915)}; invoke(t51407, NM(44), SITE(32350), t51408, uint32_t(4)); }); });
}
} }
return undefined;
}
// puffs2 89158
Value f3064(Value K_26994, double X_26995, double z_26996, Value g_26997, double r_26998, double seed2_26999) { Globals& G = *now_; 
if (truthy(get(K_26994, NM(1592), SITE(32467)))) {
return undefined;
}
({ const Value t51590 = G.fumes_2752; const Value t51592 = get(t51590, NM(115), SITE(32468)); const double t51593 = (num(t51592) + 1.0); set(t51590, NM(115), Value(t51593), SITE(32469)); t51593; });
{ double i_27000 = 0.0;
for (; (i_27000 < 4.0); (i_27000 = (i_27000 + 1.0))) {
{
Value u_27001 = ({ Value t51596 = get(K_26994, NM(123), SITE(32470)); double t51597 = i_27000; f58(t51596, 0.07, t51597, Value(4.0), ({ const Value t51595[] = {Value(seed2_26999), Value(3.0)}; call(G.hash_224, undefined, t51595, uint32_t(2)); })); }); double m3_27002 = ({ Value t51598 = get(K_26994, NM(181), SITE(32471)); (num(t51598) / num(add(Value(z_26996), get(K_26994, NM(285), SITE(32472))))); });
(void)({ const Value t51599[] = {K_26994, ({ const Value t51600 = K_26994; ({ const Value t51601[] = {Value((X_26995 + ({ double t51603 = (6.0 * num(u_27001)); (t51603 * std::sin(({ double t51602 = i_27000; (t51602 + (num(get(K_26994, NM(123), SITE(32473))) * 0.1)); }))); }))), Value(z_26996)}; invoke(t51600, NM(296), SITE(32474), t51601, uint32_t(2)); }); }), ({ const Value t51604 = K_26994; ({ const Value t51605[] = {add(g_26997, Value(((24.0 * num(u_27001)) * r_26998))), Value(z_26996)}; invoke(t51604, NM(297), SITE(32475), t51605, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_27001))) * r_26998) * m3_27002)), ({ const Value t51606 = K_26994; ({ const Value t51607[] = {({ const Value t51608 = get(K_26994, NM(171), SITE(32476)); ({ const Value t51609[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t51608, NM(267), SITE(32477), t51609, uint32_t(1)); }); }), get(get(K_26994, NM(171), SITE(32478)), NM(78), SITE(32479)), Value(0.2)}; invoke(t51606, NM(234), SITE(32480), t51607, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_27001)))))}; call(G.glow2_2239, undefined, t51599, uint32_t(6)); });
}
} }
return undefined;
}
// function 89629
Value w3136(const Call& c) { (void)c;   const Value K_27282 = c.fn->held_()[0]; const Value Q2_27283 = c.fn->held_()[1];   
return f3146(K_27282, Q2_27283, 51.4, (-1.0), 3.6, 96.0);
}
// leaf4 100853
Value f3649(Value q2_31255) { 
return ({ const Value t61864 = ({ const Value t61861 = ({ const Value t61859 = q2_31255; !truthy(t61859) ? t61859 : Value(({ Value t61858 = element(q2_31255, 1.0); less(t61858, Value((num(element(q2_31255, 0.0)) * 1.12)), 1); })); }); !truthy(t61861) ? t61861 : Value(({ Value t61860 = element(q2_31255, 1.0); less(t61860, Value((num(element(q2_31255, 2.0)) * 1.3)), 1); })); }); !truthy(t61864) ? t61864 : Value(less(({ Value t61863 = ({ Value t61862 = element(q2_31255, 0.0); add(t61862, element(q2_31255, 1.0)); }); add(t61863, element(q2_31255, 2.0)); }), Value(330.0), 0)); });
}
// function 100905
Value w3652(const Call& c) { (void)c;     Value q3_31275 = c[0]; 
return Value((truthy(get(q3_31275, NM(1549), SITE(38162))) ? 1.0 : 0.0));
}
// function 100957
Value w3663(const Call& c) { (void)c;     Value q2_31331 = c[0]; 
return ({ const Value t61987 = ({ const Value t61986 = ({ const Value t61985 = get(q2_31331, NM(1551), SITE(38199)); truthy(t61985) ? t61985 : get(q2_31331, NM(1550), SITE(38200)); }); truthy(t61986) ? t61986 : get(q2_31331, NM(1290), SITE(38201)); }); truthy(t61987) ? t61987 : Value(0.0); });
}
// stream4 102377
Value f3782(Value sc_32367, Value L3_32368, Value out10_32369, Value col_32370, Value bank7_32371) { Globals& G = *now_; 
Value w_32372 = get(sc_32367, NM(4), SITE(38930));
for (Walk t63480(({ const Value t63481 = w_32372; ({ const Value t63482[] = {Value((num(get(out10_32369, NM(77), SITE(38931))) - 700.0)), add(({ Value t63483 = get(out10_32369, NM(77), SITE(38932)); add(t63483, get(out10_32369, NM(58), SITE(38933))); }), Value(700.0)), TX(56)}; invoke(t63481, NM(74), SITE(38934), t63482, uint32_t(3)); }); })); t63480.next();) { Value b_32373 = t63480.now();
{
if (truthy(({ const Value t63485 = ({ const bool t63484 = less(get(b_32373, NM(451), SITE(38935)), Value(15.0), 0); t63484 ? Value(t63484) : get(b_32373, NM(371), SITE(38936)); }); truthy(t63485) ? t63485 : get(get(w_32372, NM(78), SITE(38937)), NM(846), SITE(38938)); }))) {
continue;
}
bool dry6_32374 = (equal(get(get(w_32372, NM(78), SITE(38939)), NM(49), SITE(38940)), TX(53)) || equal(get(get(w_32372, NM(78), SITE(38941)), NM(49), SITE(38942)), TX(34))); Value bed3_32375 = (dry6_32374 ? ({ const Value t63488 = ({ const Value t63486[] = {Value((num(({ Value t63487 = get(b_32373, NM(77), SITE(38943)); add(t63487, get(b_32373, NM(75), SITE(38944))); })) / 2.0))}; call(bank7_32371, undefined, t63486, uint32_t(1)); }); ({ const Value t63489[] = {Value(function(w3783, "", 2, {}, 2))}; invoke(t63488, NM(16), SITE(38945), t63489, uint32_t(1)); }); }) : col_32370); double c0_32376 = (num(({ Value t63490 = get(b_32373, NM(77), SITE(38946)); add(t63490, get(b_32373, NM(75), SITE(38947))); })) / 2.0); double turn5_32377 = (less(({ const Value t63491[] = {Value(double(i32(num(get(b_32373, NM(77), SITE(38948)))) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t63491, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_32381 = listed({Value(38.0)});
while (less(element(Z6_32381, (num(lengthOf(Z6_32381, SITE(38949))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t63492 = Z6_32381; ({ const Value t63493[] = {Value((num(element(Z6_32381, (num(lengthOf(Z6_32381, SITE(38950))) - 1.0))) * 1.09))}; invoke(t63492, NM(2), SITE(38951), t63493, uint32_t(1)); }); });
}
for (Walk t63494(listed({Value((-1.0)), Value(1.0)})); t63494.next();) { Value side7_32394 = t63494.now();
{
Value last4_32395 = null;
{ Box* i_32396 = box(Value(0.0));
for (bool t63495 = false;; t63495 = true) { if (t63495) { i_32396 = box(i_32396->v); (i_32396->v = Value((num(i_32396->v) + 1.0)));
 } if (!({ Value t63496 = i_32396->v; less(t63496, lengthOf(Z6_32381, SITE(38952)), 0); })) break;
{
Value z_32397 = element(Z6_32381, i_32396->v); Value X_32398 = f3785(z_32397, side7_32394, c0_32376, sc_32367, b_32373, turn5_32377);
if (({ Value t63499 = ({ const Value t63497 = get(sc_32367, NM(78), SITE(38953)); ({ const Value t63498[] = {X_32398, z_32397, side7_32394}; invoke(t63497, NM(306), SITE(38954), t63498, uint32_t(3)); }); }); less(t63499, Value((num(get(b_32373, NM(451), SITE(38955))) * 0.45)), 0); })) {
break;
}
if (({ double t63501 = std::fabs(({ double t63500 = (num(X_32398) - num(get(out10_32369, NM(77), SITE(38956)))); (t63500 - (num(get(out10_32369, NM(58), SITE(38957))) / 2.0)); })); (t63501 > ((num(get(out10_32369, NM(58), SITE(38958))) / 2.0) + 60.0)); })) {
{
(void)(last4_32395 = null);
continue;
}
}
Value q2_32399 = ({ const Value t63502 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t63503[] = {Value(function(w3787, "", 1, {X_32398, z_32397, side7_32394, sc_32367, out10_32369}, 2))}; invoke(t63502, NM(16), SITE(38959), t63503, uint32_t(1)); }); }); Value n3_32400 = (({ Value t63506 = add(i_32396->v, Value(1.0)); less(t63506, lengthOf(Z6_32381, SITE(38961)), 0); }) ? ({ const Value t63504 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t63505[] = {Value(function(w3788, "", 1, {z_32397, Z6_32381, Value(reinterpret_cast<uint64_t>(i_32396), 0), side7_32394, Value(c0_32376), sc_32367, b_32373, Value(turn5_32377), out10_32369}, 2))}; invoke(t63504, NM(16), SITE(38960), t63505, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t63507 = sc_32367; ({ const Value t63508[] = {X_32398, z_32397, get(element(q2_32399, 1.0), NM(182), SITE(38962))}; invoke(t63507, NM(1469), SITE(38963), t63508, uint32_t(3)); }); }), null)) {
{
(void)(last4_32395 = null);
continue;
}
}
double y_32401 = (({ Value t63519 = ({ const Value t63509 = global(NM(14), SITE(38964)); ({ Arr* t63510 = array(2); spread(t63510, ({ const Value t63511 = q2_32399; ({ const Value t63512[] = {Value(function(w3789, "", 1, {}, 2))}; invoke(t63511, NM(16), SITE(38965), t63512, uint32_t(1)); }); })); spread(t63510, ({ const Value t63513 = n3_32400; ({ const Value t63514[] = {Value(function(w3790, "", 1, {}, 2))}; invoke(t63513, NM(16), SITE(38966), t63514, uint32_t(1)); }); })); const Value t63510r = invoke(t63509, NM(288), SITE(38967), t63510->a, uint32_t(t63510->n)); keep(t63510); t63510r; }); }); Jmin(num(t63519), num(add(({ const Value t63515 = global(NM(14), SITE(38968)); ({ Arr* t63516 = array(1); spread(t63516, ({ const Value t63517 = q2_32399; ({ const Value t63518[] = {Value(function(w3791, "", 1, {}, 2))}; invoke(t63517, NM(16), SITE(38969), t63518, uint32_t(1)); }); })); const Value t63516r = invoke(t63515, NM(287), SITE(38970), t63516->a, uint32_t(t63516->n)); keep(t63516); t63516r; }); }), Value(3.0)))); }) + 0.2); Value now4_32403 = made(SHAPE(577), {X_32398, Value(y_32401), f3792(element(q2_32399, 1.0), y_32401, out10_32369), f3792(element(q2_32399, 2.0), y_32401, out10_32369), ({ Value t63520 = element(q2_32399, 0.0); f3792(t63520, (num(get(element(q2_32399, 0.0), NM(182), SITE(38971))) - 0.6), out10_32369); }), ({ Value t63521 = element(q2_32399, 3.0); f3792(t63521, (num(get(element(q2_32399, 3.0), NM(182), SITE(38972))) - 0.6), out10_32369); })});
if (truthy(({ const Value t63524 = ({ const Value t63522 = last4_32395; !truthy(t63522) ? t63522 : Value(less(X_32398, get(out10_32369, NM(77), SITE(38973)), 3)); }); !truthy(t63524) ? t63524 : Value(less(X_32398, ({ Value t63523 = get(out10_32369, NM(77), SITE(38974)); add(t63523, get(out10_32369, NM(58), SITE(38975))); }), 0)); }))) {
{

(void)({ const Value t63525 = L3_32368; ({ const Value t63526[] = {get(last4_32395, NM(183), SITE(38976)), get(last4_32395, NM(126), SITE(38977)), get(now4_32403, NM(126), SITE(38978)), get(now4_32403, NM(183), SITE(38979)), bed3_32375, Value((dry6_32374 ? 0.0 : 1.0)), f3793(0.0, X_32398, z_32397), f3793(8.0, X_32398, z_32397), listed({Value((Jmod(num(X_32398), 4000.0) + 8.0)), add(z_32397, Value(9.0))}), listed({Value(Jmod(num(X_32398), 4000.0)), add(z_32397, Value(9.0))})}; invoke(t63525, NM(1623), SITE(38980), t63526, uint32_t(10)); }); });
Value g_32412 = ({ const Value t63527[] = {X_32398}; call(bank7_32371, undefined, t63527, uint32_t(1)); });
(void)({ const Value t63528 = L3_32368; ({ const Value t63529[] = {get(last4_32395, NM(1092), SITE(38981)), get(last4_32395, NM(183), SITE(38982)), get(now4_32403, NM(183), SITE(38983)), get(now4_32403, NM(1092), SITE(38984)), ({ const Value t63530[] = {g_32412, Value(0.92)}; call(G.dim5_3278, undefined, t63530, uint32_t(2)); }), Value(0.0), f3793(0.0, X_32398, z_32397), f3793(5.0, X_32398, z_32397), f3793(5.0, X_32398, z_32397), f3793(0.0, X_32398, z_32397)}; invoke(t63528, NM(1623), SITE(38985), t63529, uint32_t(10)); }); });
(void)({ const Value t63531 = L3_32368; ({ const Value t63532[] = {get(last4_32395, NM(126), SITE(38986)), get(last4_32395, NM(1680), SITE(38987)), get(now4_32403, NM(1680), SITE(38988)), get(now4_32403, NM(126), SITE(38989)), g_32412, Value(0.0), f3793(0.0, X_32398, z_32397), f3793(5.0, X_32398, z_32397), f3793(5.0, X_32398, z_32397), f3793(0.0, X_32398, z_32397)}; invoke(t63531, NM(1623), SITE(38990), t63532, uint32_t(10)); }); });
}
}
(void)(last4_32395 = now4_32403);
}
} }
}
}
}
}
return undefined;
}
// digits 104633
Value f3821(Value K_32625, Value X_32626, double y_32627, double d_32628, double n3_32629, Value c2_32630) { Globals& G = *now_; 
Value q2_32631 = element(G.SEG2_3321, n3_32629); double w_32632 = 0.9; double h4_32633 = 0.8; double t_32634 = 0.22;
for (Walk t63907(listed({listed({Value(0.0), listed({Value(0.0), Value(w_32632), Value((2.0 * h4_32633)), Value(((2.0 * h4_32633) + t_32634))})}), listed({Value(1.0), listed({Value(0.0), Value(t_32634), Value(h4_32633), Value((2.0 * h4_32633))})}), listed({Value(2.0), listed({Value((w_32632 - t_32634)), Value(w_32632), Value(h4_32633), Value((2.0 * h4_32633))})}), listed({Value(3.0), listed({Value(0.0), Value(w_32632), Value(h4_32633), Value((h4_32633 + t_32634))})}), listed({Value(4.0), listed({Value(0.0), Value(t_32634), Value(0.0), Value(h4_32633)})}), listed({Value(5.0), listed({Value((w_32632 - t_32634)), Value(w_32632), Value(0.0), Value(h4_32633)})}), listed({Value(6.0), listed({Value(0.0), Value(w_32632), Value(0.0), Value(t_32634)})})})); t63907.next();) { const Value t63908 = listOf(t63907.now()); Value i_32635 = element(t63908, 0.0); Value a2_32636 = element(t63908, 1.0);
if (truthy(element(q2_32631, i_32635))) {
(void)({ const Value t63909 = K_32625; ({ const Value t63910[] = {(less(get(K_32625, NM(77), SITE(39203)), Value(0.0), 1) ? Value(({ Value t63911 = add(X_32626, Value(w_32632)); (num(t63911) - num(element(a2_32636, 1.0))); })) : add(X_32626, element(a2_32636, 0.0))), (less(get(K_32625, NM(77), SITE(39204)), Value(0.0), 1) ? Value(({ Value t63912 = add(X_32626, Value(w_32632)); (num(t63912) - num(element(a2_32636, 0.0))); })) : add(X_32626, element(a2_32636, 1.0))), Value(((y_32627 - 0.15) + (num(element(a2_32636, 2.0)) * 0.62))), Value(((y_32627 - 0.15) + (num(element(a2_32636, 3.0)) * 0.62))), Value(d_32628), c2_32630}; invoke(t63909, NM(341), SITE(39205), t63910, uint32_t(6)); }); });
}
}
return undefined;
}
// x 104809
double f3849(double k_32826) { 
return ((0.13 * std::sin((k_32826 * 1.7))) - 0.05);
}
// function 104841
Value w3857(const Call& c) { (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value R3_32652 = c.fn->held_()[1]; const Value out10_32650 = c.fn->held_()[2];  Value i_32857 = c[0]; Value X_32858 = c[1]; Value h4_32859 = c[2]; 
if (less(({ const Value t64213[] = {Value(0.0)}; call(h4_32859, undefined, t64213, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32860 = ({ Value t64215 = add(L3_32651, Value(1.0)); add(t64215, Value((7.6 * num(({ const Value t64214[] = {Value(1.0)}; call(h4_32859, undefined, t64214, uint32_t(1)); }))))); }); double k_32861 = ((num(({ const Value t64216[] = {Value(2.0)}; call(h4_32859, undefined, t64216, uint32_t(1)); })) - 0.5) * 5.0); double g_32862 = (5.0 + (9.0 * num(({ const Value t64217[] = {Value(3.0)}; call(h4_32859, undefined, t64217, uint32_t(1)); }))));
for (Walk t64218(listed({Value(0.0), Value(1.45)})); t64218.next();) { Value e_32863 = t64218.now();
{
Value l_32864 = Value(array());
{ double j_32865 = 0.0;
for (; (j_32865 < 6.0); (j_32865 = (j_32865 + 1.0))) {
{
double u_32866 = (j_32865 / 5.0);
Value oo_32867 = add(add(o_32860, e_32863), Value(((k_32861 * u_32866) * u_32866)));
(void)({ const Value t64220 = l_32864; ({ const Value t64221[] = {listed({add(X_32858, Value((g_32862 * u_32866))), Value(Jmax(num(L3_32651), Jmin(num(R3_32652), num(oo_32867))))})}; invoke(t64220, NM(2), SITE(39257), t64221, uint32_t(1)); }); });
}
} }
(void)({ const Value t64222 = out10_32650; ({ const Value t64223[] = {made(SHAPE(584), {l_32864, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t64222, NM(2), SITE(39258), t64223, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 107571
Value w3975(const Call& c) { (void)c;   const Value z_33652 = c.fn->held_()[0]; const double ha_33663 = num(c.fn->held_()[1]); const double hb_33664 = num(c.fn->held_()[2]); const Value a2_33661 = c.fn->held_()[3]; const Value b_33662 = c.fn->held_()[4];  Value v_33675 = c[0]; 
return listed({element(v_33675, 0.0), element(v_33675, 1.0), add(z_33652, f3973(element(v_33675, 0.0), ha_33663, hb_33664, a2_33661, b_33662))});
}
// sheet 108149
Value w4078(const Call& c) { (void)c;   const Value f3_34173 = c.fn->held_()[0]; const Value lots_34201 = c.fn->held_()[1]; const Value out10_34169 = c.fn->held_()[2]; const Value X_34192 = c.fn->held_()[3]; const Value ex_34198 = c.fn->held_()[4]; const Value eb_34199 = c.fn->held_()[5]; const Value Z6_34193 = c.fn->held_()[6]; const Value swim2_34172 = c.fn->held_()[7]; const Value sc_34167 = c.fn->held_()[8]; const Value i_34168 = c.fn->held_()[9]; const Value sg_34175 = c.fn->held_()[10]; const double cs2_34184 = num(c.fn->held_()[11]); const double sn_34185 = num(c.fn->held_()[12]);  Value x_34245 = c[0]; Value b_34246 = c[1]; Value low9_34247 = c[2]; 
Value q3_34248 = f4074(x_34245, b_34246, X_34192, ex_34198, eb_34199, Z6_34193);
Value y_34249 = Value(0.0);
if (truthy(low9_34247)) {
(void)(y_34249 = f4073(x_34245, b_34246, swim2_34172, sc_34167, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, i_34168, sg_34175, cs2_34184, sn_34185));
} else {
{
Value s2_34250 = null;
for (Walk t66700(get(f3_34173, NM(183), SITE(41232))); t66700.next();) { Value e_34251 = t66700.now();
if (((less(x_34245, Value((num(get(e_34251, NM(222), SITE(41233))) - 1.0)), 1) && less(x_34245, add(get(e_34251, NM(223), SITE(41234)), Value(1.0)), 0)) && !truthy(({ const Value t66702 = s2_34250; !truthy(t66702) ? t66702 : Value(({ Value t66701 = get(s2_34250, NM(225), SITE(41235)); less(t66701, get(e_34251, NM(225), SITE(41236)), 1); })); })))) {
(void)(s2_34250 = e_34251);
}
}
(void)(y_34249 = ({ const Value t66709 = ({ const Value t66708 = s2_34250; !truthy(t66708) ? t66708 : ({ Value t66704; t66704 = ({ const Value t66707 = ({ const Value t66705 = lots_34201; ({ const Value t66706[] = {get(s2_34250, NM(1727), SITE(41237))}; invoke(t66705, NM(176), SITE(41238), t66706, uint32_t(1)); }); }); if (t66707.none()) goto L66703; element(t66707, 2.0); }); L66703: t66704; }); }); truthy(t66709) ? t66709 : f4073(x_34245, b_34246, swim2_34172, sc_34167, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, i_34168, sg_34175, cs2_34184, sn_34185); }));
}
}
return listed({element(q3_34248, 0.0), Value(({ Value t66710 = y_34249; (num(t66710) - num(get(out10_34169, NM(8), SITE(41239)))); })), element(q3_34248, 1.0)});
}
// y 109590
double f4183(double u_34857) { 
return ((4.35 - (0.32 * std::sin((u_34857 * M_PI)))) + (0.1 * u_34857));
}
// F6 110030
double f4249(Value p_35337) { Globals& G = *now_; 
return ({ double t68777 = (-num(get(p_35337, NM(1662), SITE(42624)))); (t68777 - G.ARCH_3538); });
}
Value w4249(const Call& c) { (void)c;  return Value(f4249(c[0])); }
// wideH 113177
double f4405(Value y_36200, double zH_36121, Value E2_36089, Value w_36099, Value len2_36101, Value Ol_36109) { Globals& G = *now_; 
Value z_36201 = add(Value(zH_36121), y_36200); Value t_36202 = f4404(z_36201, Ol_36109, len2_36101); Value s2_36203 = get(E2_36089, NM(1785), SITE(43659));
Value q2_36204 = Value(0.0);
{ double i_36205 = 1.0;
for (; ({ double t70565 = i_36205; less(Value(t70565), lengthOf(s2_36203, SITE(43660)), 0); }); (i_36205 = (i_36205 + 1.0))) {
if (({ double t70566 = (num(t_36202) - 3.0); less(Value(t70566), element(element(s2_36203, i_36205), 1.0), 2); })) {
{
(void)(q2_36204 = ({ const Value t70567[] = {element(element(s2_36203, (i_36205 - 1.0)), 0.0), element(element(s2_36203, i_36205), 0.0), ({ const Value t70568[] = {Value(({ double t70571 = ({ double t70569 = (num(t_36202) - 3.0); (t70569 - num(element(element(s2_36203, (i_36205 - 1.0)), 1.0))); }); (t70571 / Jmax(0.01, ({ Value t70570 = element(element(s2_36203, i_36205), 1.0); (num(t70570) - num(element(element(s2_36203, (i_36205 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_220, undefined, t70568, uint32_t(1)); })}; call(G.mix3_221, undefined, t70567, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t70574 = ({ const Value t70572 = q2_36204; truthy(t70572) ? t70572 : Value((num(w_36099) / 2.0)); }); (num(t70574) * num(({ const Value t70573[] = {get(E2_36089, NM(445), SITE(43661)), Value((num(z_36201) / num(len2_36101)))}; call(G.line4_3618, undefined, t70573, uint32_t(2)); }))); });
}
Value w4405(const Call& c) { (void)c; const double zH_36121 = num(c.fn->held_()[0]); const Value E2_36089 = c.fn->held_()[1]; const Value w_36099 = c.fn->held_()[2]; const Value len2_36101 = c.fn->held_()[3]; const Value Ol_36109 = c.fn->held_()[4]; return Value(f4405(c[0], zH_36121, E2_36089, w_36099, len2_36101, Ol_36109)); }
// function 133617
Value w4668(const Call& c) { (void)c;     Value n4_37671 = c[0]; 
return Value((num(n4_37671) * 0.46));
}
// X 133774
Value f4676(Value lat2_37721, Value d_37722, Value G16_37715, double F6_37716, double hand7_37711, Value R3_37708, double off3_37718) { Globals& G = *now_; 
return ({ Value t73001 = get(G16_37715, NM(7), SITE(44932)); add(t73001, Value(((F6_37716 * ((hand7_37711 * num(add(lat2_37721, ({ const Value t73000[] = {R3_37708, get(R3_37708, NM(7), SITE(44933)), d_37722}; call(G.lay2_4102, undefined, t73000, uint32_t(3)); })))) - off3_37718)) / num(d_37722)))); });
}
Value w4676(const Call& c) { (void)c; const Value G16_37715 = c.fn->held_()[0]; const double F6_37716 = num(c.fn->held_()[1]); const double hand7_37711 = num(c.fn->held_()[2]); const Value R3_37708 = c.fn->held_()[3]; const double off3_37718 = num(c.fn->held_()[4]); return Value(f4676(c[0], c[1], G16_37715, F6_37716, hand7_37711, R3_37708, off3_37718)); }
// person4 138094
Value f4710(Value c2_38026, Value X_38027, Value ground5_38028, Value k_38029, Value a2_38030) { Globals& G = *now_; 
Value s2_38031 = get(a2_38030, NM(77), SITE(45150)); Value L3_38032 = get(a2_38030, NM(91), SITE(45151));
(void)(G.Fx_4249 = X_38027);
(void)(G.Fy_4250 = (num(ground5_38028) - (num(get(a2_38030, NM(8), SITE(45152))) * num(k_38029))));
(void)(G.Fk_4251 = k_38029);
(void)(G.Fc_4252 = std::cos(num(get(a2_38030, NM(641), SITE(45153)))));
(void)(G.Fs_4253 = std::sin(num(get(a2_38030, NM(641), SITE(45154)))));
double near13_38033 = ((G.Fc_4252 >= 0.0) ? 1.0 : 0.0); bool back5_38034 = (G.Fs_4253 < (-0.5)); bool thin2_38035 = less(k_38029, Value(14.0), 0); Value lean5_38036 = element(s2_38031, 1.0); double shx_38037 = (std::sin(num(lean5_38036)) * G.TR2_4224); Value shy_38038 = ({ Value t73433 = element(s2_38031, 0.0); add(t73433, Value((std::cos(num(lean5_38036)) * G.TR2_4224))); }); Value nod_38039 = ({ double t73434 = (num(lean5_38036) * 0.6); add(Value(t73434), element(s2_38031, 2.0)); }); double hx7_38040 = ((shx_38037 + (std::sin(num(lean5_38036)) * 0.1)) + (std::sin(num(nod_38039)) * 0.15)); Value hy2_38041 = add(add(shy_38038, Value(0.07)), Value((std::cos(num(nod_38039)) * 0.15))); Value far7_38042 = ((std::fabs(G.Fc_4252) < 0.5) ? get(L3_38032, NM(48), SITE(45155)) : TX(2612));
(void)({ const Value t73435 = c2_38026; invoke(t73435, NM(31), SITE(45156), nullptr, uint32_t(0)); });
(void)({ const Value t73437 = ({ const Value t73436 = TX(82); set(c2_38026, NM(156), t73436, SITE(45157)); t73436; }); set(c2_38026, NM(157), t73437, SITE(45158)); t73437; });
if (({ Value t73438 = get(a2_38030, NM(606), SITE(45159)); !equal(t73438, ({ 0.0; undefined; })); })) {
(void)({ const Value t73439 = c2_38026; const Value t73441 = get(t73439, NM(45), SITE(45160)); const double t73442 = (num(t73441) * num(get(a2_38030, NM(606), SITE(45161)))); set(t73439, NM(45), Value(t73442), SITE(45162)); t73442; });
}
(void)f4708(c2_38026, a2_38030, (1.0 - near13_38033), shx_38037, shy_38038, far7_38042);
if (back5_38034) {
(void)f4708(c2_38026, a2_38030, near13_38033, shx_38037, shy_38038, get(L3_38032, NM(48), SITE(45163)));
}
if (truthy(({ const Value t73443 = get(a2_38030, NM(57), SITE(45164)); !truthy(t73443) ? t73443 : Value((back5_38034 || ((equal(get(a2_38030, NM(57), SITE(45165)), TX(2613)) || equal(get(a2_38030, NM(57), SITE(45166)), TX(1405))) && (near13_38033 == 1.0)))); }))) {
(void)f4715(c2_38026, a2_38030, k_38029);
}
(void)f4709(c2_38026, a2_38030, (1.0 - near13_38033), far7_38042);
(void)f4709(c2_38026, a2_38030, near13_38033, get(L3_38032, NM(48), SITE(45167)));
(void)({ double t73450 = (0.17 + (0.12 * std::fabs(G.Fs_4253))); Value t73451 = ({ const Value t73444[] = {Value(0.0), Value(0.0)}; call(G.fx_4254, undefined, t73444, uint32_t(2)); }); Value t73452 = ({ const Value t73445[] = {add(element(s2_38031, 0.0), Value(0.02))}; call(G.fy_4255, undefined, t73445, uint32_t(1)); }); Value t73453 = ({ const Value t73446[] = {Value((shx_38037 * 0.5)), Value(0.0)}; call(G.fx_4254, undefined, t73446, uint32_t(2)); }); Value t73454 = ({ const Value t73447[] = {Value((num(add(element(s2_38031, 0.0), shy_38038)) / 2.0))}; call(G.fy_4255, undefined, t73447, uint32_t(1)); }); Value t73455 = ({ const Value t73448[] = {Value(shx_38037), Value(0.0)}; call(G.fx_4254, undefined, t73448, uint32_t(2)); }); Value t73456 = ({ const Value t73449[] = {Value((num(shy_38038) - 0.08))}; call(G.fy_4255, undefined, t73449, uint32_t(1)); }); Value t73457 = get(L3_38032, NM(48), SITE(45168)); f4707(c2_38026, t73450, t73451, t73452, t73453, t73454, t73455, t73456, t73457, get(L3_38032, NM(161), SITE(45169))); });
if ((equal(get(a2_38030, NM(85), SITE(45170)), TX(2614)) && !thin2_38035)) {
{
(void)({ const Value t73458 = get(L3_38032, NM(143), SITE(45171)); set(c2_38026, NM(158), t73458, SITE(45172)); t73458; });
(void)({ const double t73459 = Jmax(1.0, (0.045 * num(k_38029))); set(c2_38026, NM(162), Value(t73459), SITE(45173)); t73459; });
(void)({ const Value t73460 = c2_38026; invoke(t73460, NM(159), SITE(45174), nullptr, uint32_t(0)); });
(void)({ const Value t73461 = c2_38026; ({ const Value t73462[] = {({ const Value t73463[] = {Value(((shx_38037 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4254, undefined, t73463, uint32_t(2)); }), ({ const Value t73464[] = {add(element(s2_38031, 0.0), Value(0.27))}; call(G.fy_4255, undefined, t73464, uint32_t(1)); })}; invoke(t73461, NM(166), SITE(45175), t73462, uint32_t(2)); }); });
(void)({ const Value t73465 = c2_38026; ({ const Value t73466[] = {({ const Value t73467[] = {Value(((shx_38037 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4254, undefined, t73467, uint32_t(2)); }), ({ const Value t73468[] = {add(element(s2_38031, 0.0), Value(0.27))}; call(G.fy_4255, undefined, t73468, uint32_t(1)); })}; invoke(t73465, NM(165), SITE(45176), t73466, uint32_t(2)); }); });
(void)({ const Value t73469 = c2_38026; invoke(t73469, NM(163), SITE(45177), nullptr, uint32_t(0)); });
}
}
Value HX_38043 = ({ const Value t73470[] = {Value(hx7_38040), Value(0.0)}; call(G.fx_4254, undefined, t73470, uint32_t(2)); }); Value HY_38044 = ({ const Value t73471[] = {hy2_38041}; call(G.fy_4255, undefined, t73471, uint32_t(1)); }); double R3_38045 = ({ double t73472 = (less(k_38029, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t73472, ((truthy(get(a2_38030, NM(1044), SITE(45178))) ? 0.148 : 0.112) * num(k_38029))); });
(void)({ const double t73473 = (less(k_38029, Value(11.0), 0) ? 0.7 : (thin2_38035 ? 1.0 : 1.2)); set(c2_38026, NM(162), Value(t73473), SITE(45179)); t73473; });
(void)({ const Value t73474 = get(L3_38032, NM(48), SITE(45180)); set(c2_38026, NM(158), t73474, SITE(45181)); t73474; });
(void)({ const Value t73476 = (truthy(({ const Value t73475 = get(a2_38030, NM(1044), SITE(45184)); !truthy(t73475) ? t73475 : get(L3_38032, NM(1816), SITE(45185)); })) ? get(L3_38032, NM(143), SITE(45182)) : get(L3_38032, NM(133), SITE(45183))); set(c2_38026, NM(25), t73476, SITE(45186)); t73476; });
(void)({ const Value t73477 = c2_38026; invoke(t73477, NM(159), SITE(45187), nullptr, uint32_t(0)); });
(void)({ const Value t73478 = c2_38026; ({ const Value t73479[] = {HX_38043, HY_38044, Value(R3_38045), Value(0.0), Value(G.TAU62_4198)}; invoke(t73478, NM(175), SITE(45188), t73479, uint32_t(5)); }); });
(void)({ const Value t73480 = c2_38026; invoke(t73480, NM(161), SITE(45189), nullptr, uint32_t(0)); });
(void)({ const Value t73481 = c2_38026; invoke(t73481, NM(163), SITE(45190), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_38030, NM(1044), SITE(45191))) && !thin2_38035)) {
{
double d_38046 = ((G.Fc_4252 < 0.0) ? M_PI : 0.0); double open11_38047 = (back5_38034 ? 0.0 : ((std::fabs(G.Fc_4252) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t73482 = get(L3_38032, NM(132), SITE(45192)); set(c2_38026, NM(25), t73482, SITE(45193)); t73482; });
(void)({ const Value t73483 = c2_38026; invoke(t73483, NM(159), SITE(45194), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4252) > 0.5) && !back5_38034)) {
(void)({ const Value t73484 = c2_38026; ({ const Value t73485[] = {HX_38043, HY_38044, Value(R3_38045), Value((truthy(d_38046) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_38046) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t73484, NM(175), SITE(45195), t73485, uint32_t(5)); }); });
} else {
(void)({ const Value t73486 = c2_38026; ({ const Value t73487[] = {HX_38043, HY_38044, Value(R3_38045), Value((back5_38034 ? 0.0 : (M_PI + (0.25 * open11_38047)))), Value((back5_38034 ? G.TAU62_4198 : ((-0.25) * open11_38047)))}; invoke(t73486, NM(175), SITE(45196), t73487, uint32_t(5)); }); });
}
(void)({ const Value t73488 = c2_38026; invoke(t73488, NM(164), SITE(45197), nullptr, uint32_t(0)); });
(void)({ const Value t73489 = c2_38026; invoke(t73489, NM(161), SITE(45198), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t73491 = ({ const Value t73490 = get(a2_38030, NM(1044), SITE(45199)); !truthy(t73490) ? t73490 : Value(!thin2_38035); }); !truthy(t73491) ? t73491 : Value(!back5_38034); }))) {
{
(void)({ const Value t73492 = (truthy(get(L3_38032, NM(1816), SITE(45201))) ? TX(2615) : get(L3_38032, NM(143), SITE(45200))); set(c2_38026, NM(25), t73492, SITE(45202)); t73492; });
(void)({ const Value t73493 = get(L3_38032, NM(48), SITE(45203)); set(c2_38026, NM(158), t73493, SITE(45204)); t73493; });
(void)({ const double t73494 = 0.9; set(c2_38026, NM(162), Value(t73494), SITE(45205)); t73494; });
(void)({ const Value t73495 = c2_38026; invoke(t73495, NM(31), SITE(45206), nullptr, uint32_t(0)); });
(void)({ const Value t73496 = c2_38026; ({ const Value t73497[] = {HX_38043, HY_38044}; invoke(t73496, NM(180), SITE(45207), t73497, uint32_t(2)); }); });
double d_38048 = ((G.Fc_4252 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t73498 = c2_38026; ({ const Value t73499[] = {Value(({ double t73500 = (num(nod_38039) * d_38048); (t73500 * std::fabs(G.Fc_4252)); }))}; invoke(t73498, NM(553), SITE(45208), t73499, uint32_t(1)); }); });
(void)({ const Value t73501 = c2_38026; invoke(t73501, NM(159), SITE(45209), nullptr, uint32_t(0)); });
if (!truthy(get(L3_38032, NM(1816), SITE(45210)))) {
{
(void)({ const Value t73502 = c2_38026; ({ const Value t73503[] = {Value(0.0), Value(0.0), Value((R3_38045 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t73502, NM(175), SITE(45211), t73503, uint32_t(5)); }); });
(void)({ const Value t73504 = c2_38026; invoke(t73504, NM(161), SITE(45212), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4252) > 0.5)) {
{
(void)({ const Value t73505 = c2_38026; ({ const Value t73506[] = {Value(((d_38048 * R3_38045) * 0.28)), Value(((-R3_38045) * 0.36))}; invoke(t73505, NM(166), SITE(45213), t73506, uint32_t(2)); }); });
(void)({ const Value t73507 = c2_38026; ({ const Value t73508[] = {Value(((d_38048 * R3_38045) * 0.92)), Value(((-R3_38045) * 0.3))}; invoke(t73507, NM(165), SITE(45214), t73508, uint32_t(2)); }); });
(void)({ const Value t73509 = c2_38026; ({ const Value t73510[] = {Value(((d_38048 * R3_38045) * 0.96)), Value((R3_38045 * 0.2))}; invoke(t73509, NM(165), SITE(45215), t73510, uint32_t(2)); }); });
(void)({ const Value t73511 = c2_38026; ({ const Value t73512[] = {Value(((d_38048 * R3_38045) * 0.34)), Value((R3_38045 * 0.24))}; invoke(t73511, NM(165), SITE(45216), t73512, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73513 = c2_38026; ({ const Value t73514[] = {Value((((-R3_38045) * 0.62) + ((G.Fc_4252 * R3_38045) * 0.3))), Value(((-R3_38045) * 0.36)), Value((R3_38045 * 1.24)), Value((R3_38045 * 0.56))}; invoke(t73513, NM(214), SITE(45217), t73514, uint32_t(4)); }); });
}
(void)({ const Value t73515 = c2_38026; invoke(t73515, NM(164), SITE(45218), nullptr, uint32_t(0)); });
(void)({ const Value t73516 = c2_38026; invoke(t73516, NM(161), SITE(45219), nullptr, uint32_t(0)); });
(void)({ const Value t73517 = c2_38026; invoke(t73517, NM(163), SITE(45220), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73518 = c2_38026; invoke(t73518, NM(38), SITE(45221), nullptr, uint32_t(0)); });
}
}
if (!back5_38034) {
{
(void)f4708(c2_38026, a2_38030, near13_38033, shx_38037, shy_38038, get(L3_38032, NM(48), SITE(45222)));
if ((std::fabs(G.Fc_4252) < 0.5)) {
(void)f4708(c2_38026, a2_38030, (1.0 - near13_38033), shx_38037, shy_38038, get(L3_38032, NM(48), SITE(45223)));
}
if (truthy(({ const Value t73519 = get(a2_38030, NM(57), SITE(45224)); !truthy(t73519) ? t73519 : Value(!((equal(get(a2_38030, NM(57), SITE(45225)), TX(2613)) || equal(get(a2_38030, NM(57), SITE(45226)), TX(1405))) && (near13_38033 == 1.0))); }))) {
(void)f4715(c2_38026, a2_38030, k_38029);
}
}
}
(void)({ const Value t73520 = c2_38026; invoke(t73520, NM(38), SITE(45227), nullptr, uint32_t(0)); });
return undefined;
}
Value w4710(const Call& c) { (void)c;  return Value(f4710(c[0], c[1], c[2], c[3], c[4])); }
// function 140787
Value w4725(const Call& c) { (void)c;   const Value x_38104 = c.fn->held_()[0]; const Value P14_38119 = c.fn->held_()[1];  const Value t73750 = listOf(c[0]); Value X_38143 = element(t73750, 0.0); Value Y_38144 = element(t73750, 1.0); Value n3_38145 = c[1]; 
return ({ const Value t73751 = x_38104; const Value t73752 = element(t73751, (truthy(n3_38145) ? TX(102) : TX(103))); ({ Arr* t73753 = array(1); spread(t73753, ({ const Value t73754[] = {X_38143, Value((num(Y_38144) - 0.5))}; call(P14_38119, undefined, t73754, uint32_t(2)); })); const Value t73753r = call(t73752, t73751, t73753->a, uint32_t(t73753->n)); keep(t73753); t73753r; }); });
}
// table10 141838
Value w4739(const Call& c) { (void)c;     Value t_38247 = c[0]; Value r_38248 = restArgs(c, 1); 
Value s2_38249 = ({ const Value t73989 = r_38248; ({ const Value t73990[] = {TX(2)}; invoke(t73989, NM(17), SITE(45541), t73990, uint32_t(1)); }); });
return (truthy(s2_38249) ? glue({TX(2696), t_38247, TX(2697), s2_38249, TX(2698)}) : TX(2));
}
// order2 141855
Value f4742(Value cars6_38252, Value by3_38253) { Globals& G = *now_; if (missing(by3_38253)) by3_38253 = TX(2701); 
Value fun_38254 = Value(function(w4743, "fun", 1, {}, 2)); Value l_38255 = ({ const Value t73993 = cars6_38252; ({ const Value t73994[] = {Value(function(w4744, "", 1, {fun_38254}, 2))}; invoke(t73993, NM(52), SITE(45542), t73994, uint32_t(1)); }); }); Value last4_38256 = made(SHAPE(675), {G.FUN_4322, ({ const Value t73997 = ({ const Value t73995 = cars6_38252; ({ const Value t73996[] = {fun_38254}; invoke(t73995, NM(52), SITE(45543), t73996, uint32_t(1)); }); }); ({ const Value t73998[] = {Value(function(w4745, "", 2, {}, 2))}; invoke(t73997, NM(67), SITE(45544), t73998, uint32_t(1)); }); })});
if (equal(by3_38253, TX(2702))) {
return ({ const Value t74001 = listed({made(SHAPE(675), {TX(2), ({ const Value t73999 = l_38255; ({ const Value t74000[] = {f4746(TX(2702))}; invoke(t73999, NM(67), SITE(45545), t74000, uint32_t(1)); }); })}), last4_38256}); ({ const Value t74002[] = {Value(function(w4748, "", 1, {}, 2))}; invoke(t74001, NM(52), SITE(45546), t74002, uint32_t(1)); }); });
}
if (equal(by3_38253, TX(2703))) {
{
Value g_38266 = Value(object());
for (Walk t74003(({ const Value t74004 = l_38255; ({ const Value t74005[] = {f4746(TX(2703))}; invoke(t74004, NM(67), SITE(45547), t74005, uint32_t(1)); }); })); t74003.next();) { Value c2_38267 = t74003.now();
(void)({ const Value t74009 = ({ const Value t74007 = g_38266; const Value t74008 = glue({Value((std::floor((num(get(c2_38267, NM(395), SITE(45548))) / 10.0)) * 10.0)), TX(494)}); Value t74006 = element(t74007, t74008); if (!truthy(t74006)) { t74006 = Value(array()); put(t74007, t74008, t74006); } t74006; }); ({ const Value t74010[] = {c2_38267}; invoke(t74009, NM(2), SITE(45549), t74010, uint32_t(1)); }); });
}
return ({ const Value t74016 = ({ Arr* t74011 = array(2); spread(t74011, ({ const Value t74014 = ({ const Value t74012 = global(NM(50), SITE(45550)); ({ const Value t74013[] = {g_38266}; invoke(t74012, NM(51), SITE(45551), t74013, uint32_t(1)); }); }); ({ const Value t74015[] = {Value(function(w4749, "", 1, {}, 2))}; invoke(t74014, NM(16), SITE(45552), t74015, uint32_t(1)); }); })); t74011->push(last4_38256); Value{t74011}; }); ({ const Value t74017[] = {Value(function(w4750, "", 1, {}, 2))}; invoke(t74016, NM(52), SITE(45553), t74017, uint32_t(1)); }); });
}
}
return ({ const Value t74023 = ({ Arr* t74018 = array(2); spread(t74018, ({ const Value t74021 = ({ const Value t74019 = G.NAMES8_4321; ({ const Value t74020[] = {Value(0.0), Value((-1.0))}; invoke(t74019, NM(211), SITE(45554), t74020, uint32_t(2)); }); }); ({ const Value t74022[] = {Value(function(w4751, "", 1, {l_38255}, 2))}; invoke(t74021, NM(16), SITE(45555), t74022, uint32_t(1)); }); })); t74018->push(last4_38256); Value{t74018}; }); ({ const Value t74024[] = {Value(function(w4753, "", 1, {}, 2))}; invoke(t74023, NM(52), SITE(45556), t74024, uint32_t(1)); }); });
}
// asking2 151390
Value f4850(Value s2_38782, Value c2_38783, Value k_38784, Value base10_38785, Box* HANDS2_38555, Box* ch2_38573, Box* stamp3_38566) { Globals& G = *now_; 
Value D9_38786 = element(G.DOOMED_91, k_38784); Value d_38787 = get(get(s2_38782, NM(1920), SITE(46475)), NM(1923), SITE(46476)); Value asked5_38788 = ({ const Value t75033 = ({ Value t75031; t75031 = ({ const Value t75032 = d_38787; if (t75032.none()) goto L75030; get(t75032, NM(1958), SITE(46477)); }); L75030: t75031; }); truthy(t75033) ? t75033 : Value(array()); }); bool all6_38789 = less(lengthOf(asked5_38788, SITE(46478)), Value(2.0), 1); Value g_38790 = get(base10_38785, NM(1950), SITE(46479));
for (Walk t75034(listed({TX(2877), TX(2878), TX(2879)})); t75034.next();) { Value w_38791 = t75034.now();
(void)({ const Value t75035 = g_38790; ({ const Value t75036[] = {(truthy(({ const Value t75038 = asked5_38788; ({ const Value t75039[] = {w_38791}; invoke(t75038, NM(277), SITE(46484), t75039, uint32_t(1)); }); })) ? made(SHAPE(704), {get(element(HANDS2_38555->v, w_38791), NM(64), SITE(46480)), element(get(D9_38786, NM(1184), SITE(46481)), w_38791), Value(array())}) : made(SHAPE(701), {TX(2), listed({({ const Value t75037[] = {glue({TX(2880), get(element(HANDS2_38555->v, w_38791), NM(64), SITE(46482))}), listed({TX(55), get(c2_38783, NM(49), SITE(46483)), w_38791}), made(SHAPE(714), {TX(2881), (truthy(f4856(s2_38782, c2_38783, stamp3_38566)) ? TX(2) : TX(2804))})}; call(ch2_38573->v, undefined, t75037, uint32_t(3)); })})}))}; invoke(t75035, NM(2), SITE(46485), t75036, uint32_t(1)); }); });
}
return ({ Obj* t75040 = object(5); copyInto(t75040, base10_38785); t75040->put(NM(1933), get(D9_38786, NM(64), SITE(46486))); t75040->put(NM(1336), Value(all6_38789)); t75040->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38783, NM(49), SITE(46487))))})); t75040->put(NM(37), (all6_38789 ? glue({TX(2882), get(D9_38786, NM(1938), SITE(46488))}) : get(D9_38786, NM(517), SITE(46489)))); Value{t75040}; });
}
// function 150959
Value w4858(const Call& c) { (void)c;   const Value c2_38807 = c.fn->held_()[0];  Value x_38808 = c[0]; 
return Value(!truthy(({ const Value t75078 = get(get(c2_38807, NM(449), SITE(46524)), NM(858), SITE(46525)); ({ const Value t75079[] = {get(x_38808, NM(49), SITE(46526))}; invoke(t75078, NM(277), SITE(46527), t75079, uint32_t(1)); }); })));
}
// engine 151049
Value w4881(const Call& c) { (void)c;   const Value free4_38592 = c.fn->held_()[0]; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38563 = c.fn->held_()[2]; Box* ready7_38568 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_38562 = c.fn->held_()[4]; Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_38595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_38578 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_38561 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_38560 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38570 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_38594 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_38569 = c.fn->held_()[13]; Box* pick7_38571 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_38586 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_38853 = c[0]; Value id_38854 = c[1]; Value k_38855 = c[2]; Value from3_38856 = c[3]; 
(void)({ const Value t75163[] = {s2_38853}; call(free4_38592, undefined, t75163, uint32_t(1)); });
Value c2_38857 = ({ const Value t75164[] = {s2_38853, id_38854}; call(own8_38567->v, undefined, t75164, uint32_t(2)); }); Value q2_38858 = f4878(s2_38853, c2_38857, k_38855, need3_38563, stamp3_38566); const Value t75167 = listOf(({ const Value t75165 = Value(toStr(from3_38856)); ({ const Value t75166[] = {TX(115)}; invoke(t75165, NM(20), SITE(46610), t75166, uint32_t(1)); }); })); Value w_38859 = element(t75167, 0.0); Value donor_38860 = element(t75167, 1.0); Value f3_38861 = element(get(q2_38858, NM(100), SITE(46611)), w_38859);
(void)({ const Value t75168[] = {f3_38861, TX(2906)}; call(need3_38563, undefined, t75168, uint32_t(2)); });
(void)({ const Value t75169[] = {Value(less(lengthOf(f4852(s2_38853), SITE(46612)), Value(2.0), 0)), TX(2907)}; call(need3_38563, undefined, t75169, uint32_t(2)); });
Value e_38862 = made(SHAPE(720), {Value(({ const Value t75170 = s2_38853; const double t75172 = num(get(t75170, NM(49), SITE(46613))); const double t75173 = (t75172 + 1.0); set(t75170, NM(49), Value(t75173), SITE(46614)); t75172; })), k_38855, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_38859, TX(1351))) {
{
Value d_38863 = ({ const Value t75174[] = {s2_38853, donor_38860}; call(own8_38567->v, undefined, t75174, uint32_t(2)); });
(void)({ const Value t75175[] = {({ const Value t75186 = ({ const Value t75181 = ({ const Value t75180 = ({ const Value t75178 = ({ const Value t75176 = f4856(s2_38853, d_38863, stamp3_38566); !truthy(t75176) ? t75176 : Value(!equal(d_38863, c2_38857)); }); !truthy(t75178) ? t75178 : Value(({ Value t75177 = get(d_38863, NM(110), SITE(46615)); equal(t75177, get(q2_38858, NM(1834), SITE(46616))); })); }); !truthy(t75180) ? t75180 : ({ const Value t75179[] = {s2_38853, d_38863}; call(ready7_38568->v, undefined, t75179, uint32_t(2)); }); }); !truthy(t75181) ? t75181 : Value(!truthy(get(d_38863, NM(1953), SITE(46617)))); }); !truthy(t75186) ? t75186 : Value(({ Value t75185 = ({ Value t75183; t75183 = ({ const Value t75184 = get(s2_38853, NM(1954), SITE(46618)); if (t75184.none()) goto L75182; get(t75184, NM(101), SITE(46619)); }); L75182: t75183; }); !equal(t75185, get(d_38863, NM(49), SITE(46620))); })); }), TX(2908)}; call(need3_38563, undefined, t75175, uint32_t(2)); });
(void)({ const Value t75187[] = {s2_38853}; call(evening2_38562, undefined, t75187, uint32_t(1)); });
Value mine5_38864 = Value(function(w4882, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2));
(void)({ const Value t75188 = global(NM(50), SITE(46621)); ({ const Value t75189[] = {e_38862, made(SHAPE(721), {Value(Jround(num(get(d_38863, NM(1834), SITE(46622))))), Value(Jround(num(get(d_38863, NM(1915), SITE(46623))))), get(d_38863, NM(1498), SITE(46624)), get(d_38863, NM(1914), SITE(46625)), ({ const Value t75190 = get(d_38863, NM(1906), SITE(46626)); ({ const Value t75191[] = {mine5_38864}; invoke(t75190, NM(52), SITE(46627), t75191, uint32_t(1)); }); }), Value(1.0)})}; invoke(t75188, NM(427), SITE(46628), t75189, uint32_t(2)); }); });
(void)({ const Value t75194 = ({ const Value t75192 = get(d_38863, NM(1906), SITE(46629)); ({ const Value t75193[] = {Value(function(w4883, "", 1, {mine5_38864, Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2))}; invoke(t75192, NM(52), SITE(46630), t75193, uint32_t(1)); }); }); set(d_38863, NM(1906), t75194, SITE(46631)); t75194; });
(void)({ const Value t75195 = global(NM(50), SITE(46632)); ({ const Value t75196[] = {d_38863, made(SHAPE(722), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t75195, NM(427), SITE(46633), t75196, uint32_t(2)); }); });
(void)({ const Value t75199 = ({ const Value t75197 = get(s2_38853, NM(1929), SITE(46634)); ({ const Value t75198[] = {Value(function(w4884, "", 1, {d_38863}, 2))}; invoke(t75197, NM(52), SITE(46635), t75198, uint32_t(1)); }); }); set(s2_38853, NM(1929), t75199, SITE(46636)); t75199; });
(void)({ const Value t75200[] = {s2_38853, TX(2873), get(d_38863, NM(110), SITE(46637)), TX(2909), listed({TX(1110)}), Value(3.0)}; call(show4_38595->v, undefined, t75200, uint32_t(6)); });
(void)({ const Value t75201[] = {s2_38853, glue({TX(2910), ({ const Value t75202[] = {get(d_38863, NM(110), SITE(46638))}; call(the2_38578->v, undefined, t75202, uint32_t(1)); }), TX(2911)})}; call(note2_38559->v, undefined, t75201, uint32_t(2)); });
}
} else {
{
(void)({ const Value t75203[] = {s2_38853, get(f3_38861, NM(477), SITE(46639))}; call(cash3_38561->v, undefined, t75203, uint32_t(2)); });
(void)({ const Value t75204[] = {s2_38853, Value((-num(get(f3_38861, NM(477), SITE(46640))))), TX(2912)}; call(pay2_38560->v, undefined, t75204, uint32_t(3)); });
const Value t75205 = listOf(get(f3_38861, NM(1911), SITE(46641))); Value l_38868 = element(t75205, 0.0); Value h4_38869 = element(t75205, 1.0);
(void)({ const double t75207 = Jround(num(({ const Value t75206[] = {s2_38853, l_38868, h4_38869}; call(between6_38570->v, undefined, t75206, uint32_t(3)); }))); set(e_38862, NM(1911), Value(t75207), SITE(46642)); t75207; });
if (truthy(get(f3_38861, NM(1970), SITE(46643)))) {
(void)({ const double t75208 = 0.0; set(e_38862, NM(1498), Value(t75208), SITE(46644)); t75208; });
} else {
{
(void)({ const double t75209 = 1.0; set(e_38862, NM(403), Value(t75209), SITE(46645)); t75209; });
(void)({ const double t75211 = Jround(num(({ const Value t75210[] = {s2_38853, Value(35.0), Value(90.0)}; call(between6_38570->v, undefined, t75210, uint32_t(3)); }))); set(e_38862, NM(1912), Value(t75211), SITE(46646)); t75211; });
Value can5_38870 = ({ const Value t75213 = ({ const Value t75212[] = {get(q2_38858, NM(927), SITE(46647))}; call(canHave2_38594->v, undefined, t75212, uint32_t(1)); }); ({ const Value t75214[] = {Value(function(w4885, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2))}; invoke(t75213, NM(52), SITE(46648), t75214, uint32_t(1)); }); });
if (truthy(({ const Value t75215[] = {s2_38853, Value(0.4)}; call(hit2_38569, undefined, t75215, uint32_t(2)); }))) {
(void)({ const Value t75216 = get(e_38862, NM(1906), SITE(46649)); ({ const Value t75217[] = {made(SHAPE(692), {({ const Value t75218[] = {s2_38853, can5_38870}; call(pick7_38571->v, undefined, t75218, uint32_t(2)); }), Value(false)})}; invoke(t75216, NM(2), SITE(46650), t75217, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75219[] = {s2_38853, (truthy(get(f3_38861, NM(1970), SITE(46655))) ? glue({({ const Value t75220[] = {get(q2_38858, NM(140), SITE(46651))}; call(cap4_38584->v, undefined, t75220, uint32_t(1)); }), TX(2913), ({ const Value t75221[] = {get(f3_38861, NM(477), SITE(46652))}; call(money2_38586->v, undefined, t75221, uint32_t(1)); }), TX(2914)}) : glue({({ const Value t75222[] = {get(q2_38858, NM(140), SITE(46653))}; call(cap4_38584->v, undefined, t75222, uint32_t(1)); }), TX(2915), ({ const Value t75223[] = {get(f3_38861, NM(477), SITE(46654))}; call(money2_38586->v, undefined, t75223, uint32_t(1)); }), TX(2916)}))}; call(note2_38559->v, undefined, t75219, uint32_t(2)); });
}
}
(void)f4854(s2_38853, TX(2732), e_38862);
return undefined;
}
// seen2 151330
Value f4913(Value s2_38939, Value c2_38940, Box* cond2_38575) { 
if ((!truthy(get(c2_38940, NM(403), SITE(46856))) || less(get(c2_38940, NM(1834), SITE(46857)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_38940, NM(403));
return glue({TX(2940), ({ const Value t75463[] = {get(c2_38940, NM(1834), SITE(46858))}; call(cond2_38575->v, undefined, t75463, uint32_t(1)); }), TX(2794)});
}
Value w4913(const Call& c) { (void)c; Box* cond2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4913(c[0], c[1], cond2_38575)); }
// function 152653
Value w4972(const Call& c) { (void)c;     Value d_39121 = c[0]; 
return ({ const Value t75870 = get(d_39121, NM(1316), SITE(47283)); truthy(t75870) ? t75870 : Value(0.3); });
}
// ladderWithout 153027
Value f4998(Value s2_39245, Value cls_39246) { Globals& G = *now_; 
Value l_39247 = ({ const Value t76185[] = {s2_39245, f4992(s2_39245, cls_39246)}; call(G.shuffle_4607, undefined, t76185, uint32_t(2)); }); double n3_39248 = 0.0;
Value got_39249 = Value(object());
(void)({ const Value t76186 = l_39247; ({ const Value t76187[] = {Value(function(w4999, "", 1, {got_39249}, 2))}; invoke(t76186, NM(21), SITE(47524), t76187, uint32_t(1)); }); });
while (less(lengthOf(l_39247, SITE(47525)), Value(1.0), 1)) {
{
Value next3_39251 = Value(array());
{ double k_39252 = 0.0;
for (; ({ double t76189 = k_39252; less(Value(t76189), lengthOf(l_39247, SITE(47526)), 0); }); (void)(k_39252 = (k_39252 + 2.0))) {
{
Value w_39253 = (truthy(({ Value t76194 = l_39247; element(t76194, (k_39252 + 1.0)); })) ? ({ const Value t76190[] = {s2_39245, ({ Value t76191 = l_39247; element(t76191, k_39252); }), ({ Value t76192 = l_39247; element(t76192, (k_39252 + 1.0)); }), Value(true)}; call(G.beats_4720, undefined, t76190, uint32_t(4)); }) : ({ Value t76193 = l_39247; element(t76193, k_39252); }));
(void)({ const Value t76195 = got_39249; const Value t76196 = w_39253; const Value t76197 = element(t76195, t76196); const Value t76198 = add(t76197, Value(10.0)); put(t76195, t76196, t76198); t76198; });
(void)({ const Value t76199 = next3_39251; ({ const Value t76200[] = {w_39253}; invoke(t76199, NM(2), SITE(47527), t76200, uint32_t(1)); }); });
if (equal(lengthOf(l_39247, SITE(47528)), Value(2.0))) {
{
(void)({ const Value t76201 = got_39249; const Value t76202 = w_39253; const Value t76203 = element(t76201, t76202); const Value t76204 = add(t76203, Value(5.0)); put(t76201, t76202, t76204); t76204; });
(void)({ const Value t76205 = got_39249; const Value t76206 = (equal(w_39253, ({ Value t76211 = l_39247; element(t76211, k_39252); })) ? ({ Value t76209 = l_39247; element(t76209, (k_39252 + 1.0)); }) : ({ Value t76210 = l_39247; element(t76210, k_39252); })); const Value t76207 = element(t76205, t76206); const Value t76208 = add(t76207, Value(2.0)); put(t76205, t76206, t76208); t76208; });
}
}
}
} }
(void)(l_39247 = next3_39251);
(n3_39248 = (n3_39248 + 1.0));
}
}
for (Keys t76212(got_39249); t76212.next();) { Value id_39254 = t76212.now();
(void)({ const Value t76213[] = {s2_39245, cls_39246, id_39254, element(got_39249, id_39254)}; call(G.score_4721, undefined, t76213, uint32_t(4)); });
}
return element(l_39247, 0.0);
}
// function 153337
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   const Value i_39361 = c.fn->held_()[0];  Value l_39369 = c[0]; 
return ({ const Value t76657[] = {i_39361, l_39369}; call(G.sellsFor_4768, undefined, t76657, uint32_t(2)); });
}
// function 153337
Value w5036(const Call& c) { (void)c;   const Value here3_39365 = c.fn->held_()[0]; const Value had_39364 = c.fn->held_()[1];  Value t_39372 = c[0]; 
return Value((!truthy(({ const Value t76658 = here3_39365; ({ const Value t76659[] = {t_39372}; invoke(t76658, NM(277), SITE(47916), t76659, uint32_t(1)); }); })) && !truthy(({ const Value t76660 = had_39364; ({ const Value t76661[] = {t_39372}; invoke(t76660, NM(277), SITE(47917), t76661, uint32_t(1)); }); }))));
}
// function 155509
Value w5181(const Call& c) { (void)c;     Value x_39898 = c[0]; 
return Value(!truthy(get(x_39898, NM(852), SITE(50232))));
}
// function 155509
Value w5182(const Call& c) { (void)c;     Value x_39899 = c[0]; 
return ({ const Value t78969 = ({ Value t78965; t78965 = ({ const Value t78966 = get(x_39899, NM(1882), SITE(50233)); if (t78966.none()) goto L78964; lengthOf(t78966, SITE(50234)); }); L78964: t78965; }); !truthy(t78969) ? t78969 : ({ const Value t78967 = regex(TX(3650), ""); ({ const Value t78968[] = {get(x_39899, NM(852), SITE(50235))}; invoke(t78967, NM(210), SITE(50236), t78968, uint32_t(1)); }); }); });
}
// function 155519
Value w5196(const Call& c) { (void)c;   const Value sat_39877 = c.fn->held_()[0];  Value r_39919 = c[0]; 
return Value(({ Value t78985 = get(get(r_39919, NM(551), SITE(50258)), NM(193), SITE(50259)); equal(t78985, element(get(get(sat_39877, NM(2001), SITE(50260)), NM(504), SITE(50261)), 1.0)); }));
}
// dim12 156361
Value f5231(Value c2_40051, Value d_40040) { Globals& G = *now_; 
return ({ const Value t79324[] = {({ const Value t79325 = c2_40051; ({ const Value t79326[] = {Value(function(w5232, "", 1, {d_40040}, 2))}; invoke(t79325, NM(16), SITE(50516), t79326, uint32_t(1)); }); })}; call(G.css9_4882, undefined, t79324, uint32_t(1)); });
}
Value w5231(const Call& c) { (void)c; const Value d_40040 = c.fn->held_()[0]; return Value(f5231(c[0], d_40040)); }
// function 160225
Value w5561(const Call& c) { Globals& G = *now_; (void)c;     Value i_41163 = c[0]; 
return listed({Value((std::cos(((num(i_41163) * num(G.TAU74_5081)) / 6.0)) * 0.024)), Value((std::sin(((num(i_41163) * num(G.TAU74_5081)) / 6.0)) * 0.024))});
}
// function 160932
Value w5620(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41325 = c.fn->held_()[0]; const double t1_41320 = num(c.fn->held_()[1]); const Value G16_41317 = c.fn->held_()[2]; const Value f3_41322 = c.fn->held_()[3];  Value p_41336 = c[0]; 
double j_41337 = (0.012 * std::sin((num(t_41325) * 34.0)));
if (less(t_41325, Value(t1_41320), 1)) {
{
for (Walk t82709(listed({listed({add(get(G16_41317, NM(532), SITE(52388)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G16_41317, NM(532), SITE(52389))) - 0.1)), Value(0.015)}), listed({add(get(f3_41322, NM(7), SITE(52390)), Value(0.5)), Value(0.018)})})); t82709.next();) { const Value t82710 = listOf(t82709.now()); Value q2_41338 = element(t82710, 0.0); Value b_41339 = element(t82710, 1.0);
(void)({ const Value t82711 = p_41336; ({ const Value t82712[] = {listed({listed({q2_41338, Value(0.0)}), listed({add(q2_41338, Value(0.06)), Value(0.0)}), listed({add(q2_41338, Value(0.04)), Value((num(b_41339) * 2.0))})}), TX(1624), G.INK13_5082, Value(0.006)}; invoke(t82711, NM(221), SITE(52391), t82712, uint32_t(4)); }); });
}
(void)({ const Value t82713 = p_41336; ({ const Value t82714[] = {Value((({ Value t82715 = get(f3_41322, NM(7), SITE(52392)); (num(t82715) - num(get(f3_41322, NM(126), SITE(52393)))); }) - 0.1)), Value(0.03), Value(function(w5621, "", 1, {}, 2))}; invoke(t82713, NM(431), SITE(52394), t82714, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82716[] = {t_41325, Value(1.0), Value(12.4)}; call(G.on6_5084, undefined, t82716, uint32_t(3)); }))) {
(void)({ const Value t82717 = p_41336; ({ const Value t82718[] = {Value((num(get(G16_41317, NM(532), SITE(52395))) - 0.5)), add(get(G16_41317, NM(2176), SITE(52396)), Value(0.02)), Value(function(w5622, "", 1, {Value(j_41337)}, 2))}; invoke(t82717, NM(431), SITE(52397), t82718, uint32_t(3)); }); });
}
return undefined;
}
// function 161045
Value w5663(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41466 = c.fn->held_()[0]; const double t0_41458 = num(c.fn->held_()[1]); const double x02_41459 = num(c.fn->held_()[2]); const Value G16_41456 = c.fn->held_()[3];  Value p_41470 = c[0]; 
double u_41471 = ((num(t_41466) - t0_41458) / 0.28);
if ((u_41471 < 1.0)) {
(void)({ const Value t82879 = p_41470; ({ const Value t82880[] = {f5660(t_41466, x02_41459, G16_41456, t0_41458), Value(((0.39 * (1.0 - (u_41471 * u_41471))) - 0.03)), Value(function(w5664, "", 1, {t_41466}, 2)), Value(0.035)}; invoke(t82879, NM(431), SITE(52524), t82880, uint32_t(4)); }); });
} else {
(void)({ const Value t82881[] = {p_41470, f5660(t_41466, x02_41459, G16_41456, t0_41458), made(SHAPE(911), {Value(1.0), t_41466}), Value((0.006 * std::sin((num(t_41466) * 31.0))))}; call(G.dropped_5110, undefined, t82881, uint32_t(4)); });
}
return undefined;
}
// function 161351
Value w5743(const Call& c) { (void)c;     Value v_41732 = c[0]; 
return Value(double(i32((num(v_41732) * 0.52)) | i32(0.0)));
}
// at 161795
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42108 = c.fn->held_()[0]; const bool mix__42112 = truthy(c.fn->held_()[1]); const double mx_42111 = num(c.fn->held_()[2]); const Value d_42110 = c.fn->held_()[3]; const Value G16_42109 = c.fn->held_()[4];  Value t_42113 = c[0]; 
Value m3_42114 = ({ Value t84059 = get(c2_42108, NM(907), SITE(53259)); Value t84060 = ((mix__42112 && equal(get(c2_42108, NM(907), SITE(53260)), TX(2879))) ? listed({listed({Value(0.0), Value((mx_42111 + (num(d_42110) * 0.25))), TX(61), made(SHAPE(104), {TX(93)})})}) : listed({listed({Value(0.0), Value(mx_42111), TX(4357), made(SHAPE(104), {(mix__42112 ? TX(1126) : TX(4523))})}), listed({Value(2.2), Value(mx_42111), (mix__42112 ? TX(1110) : TX(988))}), listed({Value(3.1), Value(mx_42111), TX(4075)})})); f5320(t_42113, t84059, t84060, made(SHAPE(183), {Value((-num(d_42110)))})); });
if (equal(get(m3_42114, NM(113), SITE(53261)), TX(4357))) {
(void)({ double t84061 = (mx_42111 - (num(d_42110) * 0.5)); f5321(m3_42114, Value(t84061), get(G16_42109, NM(2176), SITE(53262)), undefined); });
}
if (equal(get(m3_42114, NM(57), SITE(53263)), TX(93))) {
{
(void)f5321(m3_42114, Value((mx_42111 - (num(d_42110) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(982), {made(SHAPE(983), {Value(({ Value t84064 = ({ const Value t84062[] = {t_42113, Value(0.06), Value(0.4)}; call(G.S21_5141, undefined, t84062, uint32_t(3)); }); (num(t84064) * (1.0 - num(({ const Value t84063[] = {t_42113, Value(3.3), Value(3.65)}; call(G.S21_5141, undefined, t84063, uint32_t(3)); })))); })), Value((mix__42112 ? (0.009 * std::sin((num(t_42113) * 74.0))) : 0.0)), Value(false)}), listed({m3_42114}), (((equal(get(c2_42108, NM(907), SITE(53264)), TX(2879)) && equal(get(G16_42109, NM(56), SITE(53265)), TX(2518))) && !truthy(get(G16_42109, NM(552), SITE(53266)))) ? listed({Value(function(w5840, "", 1, {}, 2))}) : Value(array())), ((mix__42112 && equal(get(c2_42108, NM(907), SITE(53269)), TX(2879))) ? listed({Value((mx_42111 + (num(d_42110) * 0.02))), Value(1.14), get(G16_42109, NM(1910), SITE(53267)), get(G16_42109, NM(2176), SITE(53268))}) : null)});
}
// function 164446
Value w5925(const Call& c) { (void)c;   const Value said_42500 = c.fn->held_()[0]; const Value d_42498 = c.fn->held_()[1];  const Value t84796 = listOf(c[0]); Value t_42501 = element(t84796, 0.0); Value w_42502 = element(t84796, 1.0); Value when_42503 = element(t84796, 2.0); 
return listed({t_42501, w_42502, ({ Value t84797 = get(d_42498, NM(1340), SITE(53816)); f5860(said_42500, w_42502, when_42503, t84797, Value(function(w5926, "", 0, {}, 2))); })});
}
// function 164482
Value w5940(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42556 = c.fn->held_()[0];  Value a3_42573 = c[0]; 
return ({ const Value t84862[] = {t_42556, a3_42573, add(a3_42573, Value(0.16))}; call(G.on11_5254, undefined, t84862, uint32_t(3)); });
}
// head5 168807
Value f5982(Value p_42734, Value f3_42735, Value o_42736) { Globals& G = *now_; 
Value t_42737 = ({ const Value t85186 = get(o_42736, NM(122), SITE(54112)); truthy(t85186) ? t85186 : Value(0.0); }); Value L3_42738 = ({ const Value t85187 = get(f3_42735, NM(48), SITE(54113)); truthy(t85187) ? t85187 : TX(4625); }); Value q2_42739 = get(f3_42735, NM(1134), SITE(54114)); bool shut3_42740 = (equal(get(o_42736, NM(802), SITE(54115)), TX(4626)) || (!equal(get(o_42736, NM(802), SITE(54116)), TX(4524)) && (Jmod(num(add(t_42737, Value((num(get(f3_42735, NM(532), SITE(54117))) * 9.0)))), 4.7) < 0.13))); double talk3_42741 = (truthy(get(o_42736, NM(2281), SITE(54118))) ? (0.5 + ({ double t85190 = (0.5 * num(({ const Value t85188[] = {Value((num(t_42737) * 11.0))}; call(G.sin10_5448, undefined, t85188, uint32_t(1)); }))); (t85190 * num(({ const Value t85189[] = {Value(((num(t_42737) * 3.7) + 1.0))}; call(G.sin10_5448, undefined, t85189, uint32_t(1)); }))); })) : 0.0); double w_42742 = 0.013;
if (equal(get(f3_42735, NM(132), SITE(54119)), TX(4627))) {
{
double v_42749 = ({ double t85195 = (0.03 * num(({ const Value t85191[] = {Value((num(t_42737) * 1.3))}; call(G.sin10_5448, undefined, t85191, uint32_t(1)); }))); (t85195 + ({ double t85194 = (num(({ const Value t85192 = get(o_42736, NM(273), SITE(54120)); truthy(t85192) ? t85192 : Value(0.0); })) * 0.1); (t85194 * (1.0 + (0.4 * num(({ const Value t85193[] = {Value((num(t_42737) * 2.1))}; call(G.sin10_5448, undefined, t85193, uint32_t(1)); }))))); })); });
(void)({ const Value t85196 = p_42734; ({ const Value t85197[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_42749)), Value((-0.12))}), listed({Value(((-0.6) - (v_42749 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_42749 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_42749 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_42749)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_42735, NM(173), SITE(54121)), Value(1.0), Value(w_42742)}; invoke(t85196, NM(221), SITE(54122), t85197, uint32_t(4)); }); });
(void)({ const Value t85198 = p_42734; ({ const Value t85199[] = {listed({listed({Value(((-0.45) - (v_42749 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_42749 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_42749 * 2.2))), Value((-0.7))})}), get(f3_42735, NM(1169), SITE(54123)), Value(0.022)}; invoke(t85198, NM(183), SITE(54124), t85199, uint32_t(3)); }); });
}
}
if (equal(get(f3_42735, NM(132), SITE(54125)), TX(69))) {
{
(void)({ const Value t85200 = p_42734; ({ const Value t85201[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_42735, NM(173), SITE(54126)), Value(1.0), Value(w_42742)}; invoke(t85200, NM(112), SITE(54127), t85201, uint32_t(6)); }); });
(void)({ const Value t85202 = p_42734; ({ const Value t85203[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_42735, NM(1169), SITE(54128)), Value(0.02)}; invoke(t85202, NM(175), SITE(54129), t85203, uint32_t(7)); }); });
}
}
(void)({ const Value t85204 = p_42734; ({ const Value t85205[] = {(truthy(get(f3_42735, NM(855), SITE(54130))) ? G.SOFT7_5456 : ({ const Value t85206[] = {f3_42735}; call(G.FACE3_5455, undefined, t85206, uint32_t(1)); })), get(f3_42735, NM(133), SITE(54131)), Value(1.0), Value(w_42742)}; invoke(t85204, NM(217), SITE(54132), t85205, uint32_t(4)); }); });
(void)({ const Value t85207 = p_42734; ({ const Value t85208[] = {(truthy(get(f3_42735, NM(855), SITE(54133))) ? TX(4628) : TX(4629)), TX(4630), Value(0.0)}; invoke(t85207, NM(217), SITE(54134), t85208, uint32_t(3)); }); });
(void)({ const Value t85209 = p_42734; ({ const Value t85210[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4631), Value(0.0)}; invoke(t85209, NM(216), SITE(54135), t85210, uint32_t(6)); }); });
double wide4_42743 = (equal(get(o_42736, NM(802), SITE(54136)), TX(4524)) ? 0.012 : 0.0); bool down5_42744 = equal(get(o_42736, NM(802), SITE(54137)), TX(2717));
if (shut3_42740) {
(void)({ const Value t85211[] = {p_42734, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_42738, TX(4632)}), Value(0.016)}; call(G.curve5_5453, undefined, t85211, uint32_t(9)); });
} else {
{
(void)({ const Value t85212 = p_42734; ({ const Value t85213[] = {TX(4633), TX(4634), Value(0.0)}; invoke(t85212, NM(217), SITE(54138), t85213, uint32_t(3)); }); });
(void)({ const Value t85214 = p_42734; ({ const Value t85215[] = {Value((down5_42744 ? 0.292 : 0.3)), Value((down5_42744 ? 0.038 : 0.053)), Value(0.023), TX(4635), Value(0.0)}; invoke(t85214, NM(112), SITE(54139), t85215, uint32_t(5)); }); });
(void)({ const Value t85216[] = {p_42734, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_42743) - (0.02 * num(q2_42739))) - (down5_42744 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_42738, TX(4632)}), Value(0.017)}; call(G.curve5_5453, undefined, t85216, uint32_t(9)); });
(void)({ const Value t85217[] = {p_42734, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_42738, TX(4636)}), Value(0.008)}; call(G.curve5_5453, undefined, t85217, uint32_t(9)); });
}
}
if (truthy(get(f3_42735, NM(855), SITE(54140)))) {
{
(void)({ const Value t85218 = p_42734; ({ const Value t85219[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_42738, TX(4632)}), Value(0.012)}; invoke(t85218, NM(183), SITE(54141), t85219, uint32_t(3)); }); });
(void)({ const Value t85220 = p_42734; ({ const Value t85221[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_42738, TX(4632)}), Value(0.01)}; invoke(t85220, NM(183), SITE(54142), t85221, uint32_t(3)); }); });
(void)({ const Value t85222[] = {p_42734, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_42738, TX(4636)}), Value(0.007)}; call(G.curve5_5453, undefined, t85222, uint32_t(9)); });
}
}
double br_42745 = (num(({ const Value t85223 = get(o_42736, NM(2282), SITE(54143)); truthy(t85223) ? t85223 : Value(0.0); })) * 0.03);
(void)({ const Value t85224 = p_42734; ({ const Value t85225[] = {listed({listed({Value(0.185), Value((0.128 - (br_42745 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_42735, NM(855), SITE(54144))) ? 0.172 : 0.162) + br_42745))}), listed({Value(0.35), Value((0.135 + (br_42745 * 1.4)))})}), (truthy(({ const Value t85226 = get(f3_42735, NM(593), SITE(54148)); truthy(t85226) ? t85226 : Value(equal(get(f3_42735, NM(132), SITE(54149)), TX(4640))); })) ? get(f3_42735, NM(173), SITE(54145)) : (less(get(f3_42735, NM(1134), SITE(54147)), Value(0.6), 1) ? TX(4637) : (less(get(f3_42735, NM(1134), SITE(54146)), Value(0.4), 1) ? TX(4638) : TX(4639)))), Value((truthy(get(f3_42735, NM(181), SITE(54150))) ? 0.02 : 0.034))}; invoke(t85224, NM(183), SITE(54151), t85225, uint32_t(3)); }); });
if (truthy(get(f3_42735, NM(855), SITE(54152)))) {
{
(void)({ const Value t85227 = p_42734; ({ const Value t85228[] = {TX(4641), TX(4642), Value(0.0)}; invoke(t85227, NM(217), SITE(54153), t85228, uint32_t(3)); }); });
(void)({ const Value t85229 = p_42734; ({ const Value t85230[] = {TX(4643), TX(4644), Value(0.0)}; invoke(t85229, NM(217), SITE(54154), t85230, uint32_t(3)); }); });
}
}
double m3_42746 = (0.02 * talk3_42741); double sm_42747 = (equal(get(o_42736, NM(806), SITE(54156)), TX(4646)) ? 0.03 : (equal(get(o_42736, NM(806), SITE(54155)), TX(4645)) ? (-0.02) : 0.0)); double X_42748 = (truthy(get(f3_42735, NM(181), SITE(54157))) ? 0.37 : 0.39);
if ((talk3_42741 > 0.15)) {
(void)({ const Value t85231 = p_42734; ({ const Value t85232[] = {listed({listed({Value((X_42748 + 0.02)), Value((-0.25))}), listed({Value((X_42748 - 0.07)), Value(((-0.262) + sm_42747))}), listed({Value((X_42748 + 0.01)), Value(((-0.275) - (m3_42746 * 1.6)))})}), TX(4647), Value(0.0)}; invoke(t85231, NM(221), SITE(54158), t85232, uint32_t(3)); }); });
}
(void)({ const Value t85233[] = {p_42734, Value((X_42748 + 0.012)), Value((-0.262)), Value((X_42748 - 0.05)), Value(((-0.268) - (sm_42747 * 0.4))), Value((X_42748 - 0.1)), Value(((-0.262) + sm_42747)), glue({L3_42738, TX(4648)}), Value(0.013)}; call(G.curve5_5453, undefined, t85233, uint32_t(9)); });
(void)({ const Value t85234[] = {p_42734, Value((X_42748 + 0.035)), Value((-0.166)), Value((X_42748 + 0.0)), Value((-0.15)), Value((X_42748 + 0.012)), Value((-0.12)), glue({L3_42738, TX(4649)}), Value(0.01)}; call(G.curve5_5453, undefined, t85234, uint32_t(9)); });
if (less(q2_42739, Value(0.3), 1)) {
{
double a2_42750 = (Jmin(1.0, num(q2_42739)) * 0.62);
for (Walk t85235(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t85235.next();) { const Value t85236 = listOf(t85235.now()); Value u_42751 = element(t85236, 0.0); Value v_42752 = element(t85236, 1.0);
(void)({ const Value t85237[] = {p_42734, Value(0.19), Value((0.05 + (num(v_42752) * 0.2))), Value(0.15), add(u_42751, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_42739))))), add(u_42751, Value((num(v_42752) * 0.4))), glue({L3_42738, Value((a2_42750 * 0.8)), TX(21)}), Value(0.009)}; call(G.curve5_5453, undefined, t85237, uint32_t(9)); });
}
(void)({ const Value t85238[] = {p_42734, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_42738, Value((a2_42750 * 0.8)), TX(21)}), Value(0.01)}; call(G.curve5_5453, undefined, t85238, uint32_t(9)); });
(void)({ const Value t85239[] = {p_42734, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_42738, Value(a2_42750), TX(21)}), Value(0.012)}; call(G.curve5_5453, undefined, t85239, uint32_t(9)); });
if (!truthy(get(f3_42735, NM(593), SITE(54159)))) {
for (Walk t85240(listed({Value(0.24), Value(0.3)})); t85240.next();) { Value v_42753 = t85240.now();
(void)({ const Value t85241[] = {p_42734, Value(0.2), v_42753, Value(0.29), add(v_42753, Value(0.02)), Value(0.36), Value((num(v_42753) - 0.015)), glue({L3_42738, Value((a2_42750 * 0.6)), TX(21)}), Value(0.009)}; call(G.curve5_5453, undefined, t85241, uint32_t(9)); });
}
}
(void)({ const Value t85242[] = {p_42734, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_42738, Value((a2_42750 * 0.7)), TX(21)}), Value(0.01)}; call(G.curve5_5453, undefined, t85242, uint32_t(9)); });
}
}
if (less(q2_42739, Value(0.65), 1)) {
{
(void)({ const Value t85243[] = {p_42734, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_42738, TX(4636)}), Value(0.011)}; call(G.curve5_5453, undefined, t85243, uint32_t(9)); });
(void)({ const Value t85244[] = {p_42734, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_42738, TX(4636)}), Value(0.01)}; call(G.curve5_5453, undefined, t85244, uint32_t(9)); });
for (Walk t85245(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t85245.next();) { const Value t85246 = listOf(t85245.now()); Value u_42754 = element(t85246, 0.0); Value v_42755 = element(t85246, 1.0);
(void)({ const Value t85247 = p_42734; ({ const Value t85248[] = {u_42754, v_42755, Value(0.014), Value(0.01), TX(4650), Value(0.0)}; invoke(t85247, NM(216), SITE(54160), t85248, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_42735, NM(2283), SITE(54161)))) {
{ double i_42756 = 0.0;
for (; (i_42756 < 26.0); (i_42756 = (i_42756 + 1.0))) {
(void)({ const Value t85250 = p_42734; ({ const Value t85251[] = {Value((0.06 + ((Jmod((i_42756 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_42756 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4651), Value(0.0)}; invoke(t85250, NM(126), SITE(54162), t85251, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_42735, NM(139), SITE(54163)))) {
{
(void)({ const Value t85252 = p_42734; ({ const Value t85253[] = {TX(4652), get(f3_42735, NM(173), SITE(54164)), Value(0.0)}; invoke(t85252, NM(217), SITE(54165), t85253, uint32_t(3)); }); });
(void)({ const Value t85254 = p_42734; ({ const Value t85255[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4653), Value(0.012)}; invoke(t85254, NM(183), SITE(54166), t85255, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42735, NM(665), SITE(54167)))) {
(void)({ const Value t85256 = p_42734; ({ const Value t85257[] = {TX(4654), get(f3_42735, NM(665), SITE(54168)), TX(4655), Value(0.008)}; invoke(t85256, NM(217), SITE(54169), t85257, uint32_t(4)); }); });
}
if (((!equal(get(f3_42735, NM(132), SITE(54170)), TX(68)) && !equal(get(f3_42735, NM(132), SITE(54171)), TX(4656))) && !equal(get(f3_42735, NM(132), SITE(54172)), TX(2398)))) {
{
(void)({ const Value t85258 = p_42734; ({ const Value t85259[] = {TX(4657), get(f3_42735, NM(133), SITE(54173)), glue({L3_42738, TX(4658)}), Value(0.011)}; invoke(t85258, NM(217), SITE(54174), t85259, uint32_t(4)); }); });
(void)({ const Value t85260[] = {p_42734, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_42738, TX(4659)}), Value(0.01)}; call(G.curve5_5453, undefined, t85260, uint32_t(9)); });
}
}
if (truthy(({ Value t85261 = G.HAIR5_5457; element(t85261, get(f3_42735, NM(132), SITE(54175))); }))) {
{
(void)({ const Value t85262 = p_42734; ({ const Value t85263[] = {({ Value t85264 = G.HAIR5_5457; element(t85264, get(f3_42735, NM(132), SITE(54176))); }), get(f3_42735, NM(173), SITE(54177)), Value(1.0), Value(w_42742)}; invoke(t85262, NM(217), SITE(54178), t85263, uint32_t(4)); }); });
Value g_42757 = get(f3_42735, NM(1169), SITE(54179));
if (truthy(g_42757)) {
for (Walk t85265(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t85265.next();) { const Value t85266 = listOf(t85265.now()); Value a2_42758 = element(t85266, 0.0); Value b_42759 = element(t85266, 1.0); Value c2_42760 = element(t85266, 2.0); Value d_42761 = element(t85266, 3.0); Value u_42762 = element(t85266, 4.0); Value v_42763 = element(t85266, 5.0);
(void)({ const Value t85267[] = {p_42734, a2_42758, b_42759, c2_42760, d_42761, u_42762, v_42763, g_42757, Value(0.02)}; call(G.curve5_5453, undefined, t85267, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_42735, NM(132), SITE(54180)), TX(4640))) {
(void)({ const Value t85268 = p_42734; ({ const Value t85269[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4660), Value(0.012)}; invoke(t85268, NM(183), SITE(54181), t85269, uint32_t(3)); }); });
}
if (truthy(get(f3_42735, NM(593), SITE(54182)))) {
{
(void)({ const Value t85270 = p_42734; ({ const Value t85271[] = {TX(4661), get(f3_42735, NM(593), SITE(54183)), Value(1.0), Value(w_42742)}; invoke(t85270, NM(217), SITE(54184), t85271, uint32_t(4)); }); });
(void)({ const Value t85272 = p_42734; ({ const Value t85273[] = {TX(4662), get(f3_42735, NM(593), SITE(54185)), Value(1.0), Value(w_42742)}; invoke(t85272, NM(217), SITE(54186), t85273, uint32_t(4)); }); });
(void)({ const Value t85274[] = {p_42734, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4663), Value(0.014)}; call(G.curve5_5453, undefined, t85274, uint32_t(9)); });
}
}
if (equal(get(f3_42735, NM(132), SITE(54187)), TX(4656))) {
{
(void)({ const Value t85275 = p_42734; ({ const Value t85276[] = {TX(4664), get(f3_42735, NM(1019), SITE(54188)), Value(1.0), Value(w_42742)}; invoke(t85275, NM(217), SITE(54189), t85276, uint32_t(4)); }); });
(void)({ const Value t85277 = p_42734; ({ const Value t85278[] = {TX(4665), get(f3_42735, NM(203), SITE(54190)), Value(0.0)}; invoke(t85277, NM(217), SITE(54191), t85278, uint32_t(3)); }); });
}
}
if (equal(get(f3_42735, NM(132), SITE(54192)), TX(2398))) {
{
(void)({ const Value t85279 = p_42734; ({ const Value t85280[] = {TX(4666), get(f3_42735, NM(1019), SITE(54193)), Value(1.0), Value(w_42742)}; invoke(t85279, NM(217), SITE(54194), t85280, uint32_t(4)); }); });
(void)({ const Value t85281[] = {p_42734, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4667), Value(0.024)}; call(G.curve5_5453, undefined, t85281, uint32_t(9)); });
(void)({ const Value t85282 = p_42734; ({ const Value t85283[] = {TX(4668), get(f3_42735, NM(173), SITE(54195)), Value(0.0)}; invoke(t85282, NM(217), SITE(54196), t85283, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42735, NM(855), SITE(54197)))) {
{
(void)({ const Value t85284 = p_42734; ({ const Value t85285[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4669), Value(0.008)}; invoke(t85284, NM(183), SITE(54198), t85285, uint32_t(3)); }); });
(void)({ const Value t85286 = p_42734; ({ const Value t85287[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4229), Value(1.0), Value(0.006)}; invoke(t85286, NM(112), SITE(54199), t85287, uint32_t(6)); }); });
}
}
if (truthy(get(f3_42735, NM(894), SITE(54200)))) {
(void)({ const Value t85288 = p_42734; ({ const Value t85289[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4667), Value(1.0), Value(0.008)}; invoke(t85288, NM(112), SITE(54201), t85289, uint32_t(6)); }); });
}
if (truthy(get(f3_42735, NM(2284), SITE(54202)))) {
{
(void)({ const Value t85290 = p_42734; ({ const Value t85291[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5454, TX(4670), Value(0.016)}; invoke(t85290, NM(112), SITE(54203), t85291, uint32_t(6)); }); });
(void)({ const Value t85292 = p_42734; ({ const Value t85293[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4670), Value(0.014)}; invoke(t85292, NM(183), SITE(54204), t85293, uint32_t(3)); }); });
(void)({ const Value t85294 = p_42734; ({ const Value t85295[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4670), Value(0.014)}; invoke(t85294, NM(183), SITE(54205), t85295, uint32_t(3)); }); });
(void)({ const Value t85296 = p_42734; ({ const Value t85297[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4496), Value(0.014)}; invoke(t85296, NM(183), SITE(54206), t85297, uint32_t(3)); }); });
}
}
if (truthy(get(o_42736, NM(488), SITE(54207)))) {
{ double i_42764 = 0.0;
for (; (i_42764 < 4.0); (i_42764 = (i_42764 + 1.0))) {
{
double u_42765 = Jmod(({ double t85299 = (num(t_42737) * 0.5); (t85299 + (i_42764 * 0.27)); }), 1.0);
(void)({ const Value t85300 = p_42734; ({ const Value t85301[] = {Value((0.24 + (0.05 * i_42764))), Value((0.3 - (0.8 * u_42765))), Value(0.008), Value(0.018), TX(4671), Value(0.0)}; invoke(t85300, NM(216), SITE(54208), t85301, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_42736, NM(2285), SITE(54209)))) {
{
Value u_42766 = ({ const Value t85302[] = {Value(((num(t_42737) - 0.6) / 5.0))}; call(G.clamp8_1486, undefined, t85302, uint32_t(1)); });
(void)({ const Value t85303 = p_42734; ({ const Value t85304[] = {Value((0.27 - (0.01 * num(u_42766)))), Value((0.0 - (0.3 * num(u_42766)))), Value(0.011), Value(0.018), TX(4672), Value(0.0)}; invoke(t85303, NM(216), SITE(54210), t85304, uint32_t(6)); }); });
}
}
return undefined;
}
// padSet 174986
Value f6077() { Globals& G = *now_; 
Value c2_43062 = ({ const Value t86480 = G.store4_4336; ({ const Value t86481[] = {TX(93), Value(object())}; invoke(t86480, NM(176), SITE(55424), t86481, uint32_t(2)); }); });
if (truthy(({ const Value t86482 = get(c2_43062, NM(16), SITE(55425)); !truthy(t86482) ? t86482 : Value(isIn(TX(2743), get(c2_43062, NM(16), SITE(55426)))); }))) {
{
(void)eraseName(c2_43062, NM(16));
(void)({ const Value t86483 = G.store4_4336; ({ const Value t86484[] = {TX(93), c2_43062}; invoke(t86483, NM(179), SITE(55427), t86484, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86486; t86486 = ({ const Value t86487 = get(c2_43062, NM(16), SITE(55428)); if (t86487.none()) goto L86485; get(t86487, NM(193), SITE(55429)); }); L86485: t86486; }), TX(4906)) && equal(get(get(c2_43062, NM(16), SITE(55430)), NM(2379), SITE(55431)), TX(4907)))) {
{
(void)({ const Value t86488 = TX(4907); set(get(c2_43062, NM(16), SITE(55432)), NM(193), t86488, SITE(55433)); t86488; });
(void)({ const Value t86489 = TX(4906); set(get(c2_43062, NM(16), SITE(55434)), NM(2379), t86489, SITE(55435)); t86489; });
(void)({ const Value t86490 = G.store4_4336; ({ const Value t86491[] = {TX(93), c2_43062}; invoke(t86490, NM(179), SITE(55436), t86491, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86493; t86493 = ({ const Value t86494 = get(c2_43062, NM(16), SITE(55437)); if (t86494.none()) goto L86492; get(t86494, NM(784), SITE(55438)); }); L86492: t86493; }), TX(4908)) && equal(get(get(c2_43062, NM(16), SITE(55439)), NM(723), SITE(55440)), TX(4909)))) {
{
(void)({ const Value t86495 = TX(4909); set(get(c2_43062, NM(16), SITE(55441)), NM(784), t86495, SITE(55442)); t86495; });
(void)({ const Value t86496 = TX(4908); set(get(c2_43062, NM(16), SITE(55443)), NM(723), t86496, SITE(55444)); t86496; });
(void)({ const Value t86497 = G.store4_4336; ({ const Value t86498[] = {TX(93), c2_43062}; invoke(t86497, NM(179), SITE(55445), t86498, uint32_t(2)); }); });
}
}
if ((equal(({ Value t86500; t86500 = ({ const Value t86501 = get(c2_43062, NM(16), SITE(55446)); if (t86501.none()) goto L86499; get(t86501, NM(723), SITE(55447)); }); L86499: t86500; }), TX(4908)) && equal(get(get(c2_43062, NM(16), SITE(55448)), NM(1698), SITE(55449)), TX(4910)))) {
{
(void)({ const Value t86502 = TX(4910); set(get(c2_43062, NM(16), SITE(55450)), NM(723), t86502, SITE(55451)); t86502; });
(void)({ const Value t86503 = TX(4908); set(get(c2_43062, NM(16), SITE(55452)), NM(1698), t86503, SITE(55453)); t86503; });
(void)({ const Value t86504 = G.store4_4336; ({ const Value t86505[] = {TX(93), c2_43062}; invoke(t86504, NM(179), SITE(55454), t86505, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t86506 = get(c2_43062, NM(16), SITE(55455)); !truthy(t86506) ? t86506 : Value(!equal(get(c2_43062, NM(167), SITE(55456)), Value(2.0))); }))) {
{
Value m3_43065 = get(c2_43062, NM(16), SITE(55457));
if ((equal(get(m3_43065, NM(2378), SITE(55458)), TX(4911)) && !truthy(get(m3_43065, NM(300), SITE(55459))))) {
{
(void)({ const Value t86507 = TX(4911); set(m3_43065, NM(300), t86507, SITE(55460)); t86507; });
(void)({ const Value t86508 = TX(2); set(m3_43065, NM(2378), t86508, SITE(55461)); t86508; });
}
}
if (equal(get(m3_43065, NM(1860), SITE(55462)), TX(4912))) {
{
(void)({ const double t86509 = 3.0; set(c2_43062, NM(2380), Value(t86509), SITE(55463)); t86509; });
for (Walk t86510(listed({TX(4810), TX(4885), TX(4616)})); t86510.next();) { Value a2_43067 = t86510.now();
(void)eraseAt(m3_43065, a2_43067);
}
}
}
Value base10_43066 = ({ const Value t86511[] = {Value(0.0), ({ const Value t86512 = get(c2_43062, NM(2380), SITE(55464)); truthy(t86512) ? t86512 : Value(1.0); })}; call(G.layout3_4552, undefined, t86511, uint32_t(2)); });
(void)({ const Value t86519 = ({ const Value t86513 = global(NM(50), SITE(55465)); ({ const Value t86514[] = {({ const Value t86517 = ({ const Value t86515 = global(NM(50), SITE(55466)); ({ const Value t86516[] = {m3_43065}; invoke(t86515, NM(51), SITE(55467), t86516, uint32_t(1)); }); }); ({ const Value t86518[] = {Value(function(w6078, "", 1, {base10_43066}, 2))}; invoke(t86517, NM(52), SITE(55468), t86518, uint32_t(1)); }); })}; invoke(t86513, NM(1080), SITE(55469), t86514, uint32_t(1)); }); }); set(c2_43062, NM(16), t86519, SITE(55470)); t86519; });
(void)({ const double t86520 = 2.0; set(c2_43062, NM(167), Value(t86520), SITE(55471)); t86520; });
(void)({ const Value t86521 = G.store4_4336; ({ const Value t86522[] = {TX(93), c2_43062}; invoke(t86521, NM(179), SITE(55472), t86522, uint32_t(2)); }); });
}
}
Value own8_43063 = ({ const Value t86523 = get(c2_43062, NM(16), SITE(55473)); truthy(t86523) ? t86523 : Value(object()); }); Value used_43064 = ({ const Value t86526 = ({ const Value t86524 = global(NM(50), SITE(55474)); ({ const Value t86525[] = {own8_43063}; invoke(t86524, NM(1294), SITE(55475), t86525, uint32_t(1)); }); }); ({ const Value t86527[] = {G.codes_4546}; invoke(t86526, NM(472), SITE(55476), t86527, uint32_t(1)); }); });
(void)({ Value t86538 = G.pad2_5848; ({ const Value t86537 = ({ Obj* t86528 = object(1); copyInto(t86528, ({ const Value t86529 = global(NM(50), SITE(55477)); ({ const Value t86530[] = {({ const Value t86535 = ({ const Value t86531 = global(NM(50), SITE(55478)); ({ const Value t86532[] = {({ const Value t86533[] = {get(c2_43062, NM(2381), SITE(55479)), (G.padFeet_5806 = ({ const Value t86534[] = {c2_43062}; call(G.feet2_5807, undefined, t86534, uint32_t(1)); }))}; call(G.layout3_4552, undefined, t86533, uint32_t(2)); })}; invoke(t86531, NM(51), SITE(55480), t86532, uint32_t(1)); }); }); ({ const Value t86536[] = {Value(function(w6079, "", 1, {own8_43063, used_43064}, 2))}; invoke(t86535, NM(16), SITE(55481), t86536, uint32_t(1)); }); })}; invoke(t86529, NM(1080), SITE(55482), t86530, uint32_t(1)); }); })); Value{t86528}; }); set(t86538, NM(16), t86537, SITE(55483)); t86537; }); });
(void)({ Value t86541 = G.pad2_5848; ({ const Value t86540 = ({ const Value t86539 = get(c2_43062, NM(387), SITE(55484)); truthy(t86539) ? t86539 : TX(1442); }); set(t86541, NM(387), t86540, SITE(55485)); t86540; }); });
(void)({ Value t86544 = G.pad2_5848; ({ const Value t86543 = ({ const Value t86542 = get(c2_43062, NM(481), SITE(55486)); !t86542.none() ? t86542 : Value(1.0); }); set(t86544, NM(481), t86543, SITE(55487)); t86543; }); });
(void)f6076();
return undefined;
}
// querySelector 11
Value w6102(const Call& c) { (void)c;      
return null;
}
// step 187
Value w6137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_43228 = c[0]; Value t87469 = c[1]; if (t87469.undef()) t87469 = Value(30.0); Value v_43229 = t87469; 
double dt_43230 = (num(now4_43228) - num(get(self, NM(1269), SITE(56560)))); Value was_43231 = get(self, NM(3), SITE(56561));
(void)({ const Value t87470 = now4_43228; set(self, NM(1269), t87470, SITE(56562)); t87470; });
if (!((dt_43230 > 0.0) && (dt_43230 < 250.0))) {
return Value(false);
}
double s2_43232 = (dt_43230 / 1000.0); double late3_43233 = ((dt_43230 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t87471 = self; const Value t87473 = get(t87471, NM(115), SITE(56563)); const double t87474 = (num(t87473) + 1.0); set(t87471, NM(115), Value(t87474), SITE(56564)); t87474; });
(void)({ const Value t87475 = self; const Value t87477 = get(t87475, NM(1642), SITE(56565)); const Value t87478 = add(t87477, Value(late3_43233)); set(t87475, NM(1642), t87478, SITE(56566)); t87478; });
if ((std::fabs(num(v_43229)) > 0.6)) {
{
(void)({ const double t87479 = 0.0; set(self, NM(458), Value(t87479), SITE(56567)); t87479; });
(void)({ const bool t87480 = true; set(self, NM(2441), Value(t87480), SITE(56568)); t87480; });
}
} else {
if (less(({ const Value t87481 = self; const Value t87483 = get(t87481, NM(458), SITE(56569)); const Value t87484 = add(t87483, Value(s2_43232)); set(t87481, NM(458), t87484, SITE(56570)); t87484; }), Value(1.5), 1)) {
(void)({ const bool t87485 = false; set(self, NM(2441), Value(t87485), SITE(56571)); t87485; });
}
}
if ((dt_43230 < 100.0)) {
{
double k_43234 = Jmin(0.05, (dt_43230 / 900.0));
(void)({ const Value t87486 = self; const Value t87488 = get(t87486, NM(2439), SITE(56572)); const Value t87489 = add(t87488, Value(((dt_43230 - num(get(self, NM(2439), SITE(56573)))) * k_43234))); set(t87486, NM(2439), t87489, SITE(56574)); t87489; });
(void)({ const Value t87490 = self; const Value t87492 = get(t87490, NM(946), SITE(56575)); const Value t87493 = add(t87492, Value(((late3_43233 - num(get(self, NM(946), SITE(56576)))) * k_43234))); set(t87490, NM(946), t87493, SITE(56577)); t87493; });
}
}
(void)({ const Value t87494 = self; const Value t87496 = get(t87494, NM(893), SITE(56578)); const Value t87497 = add(t87496, Value(((late3_43233 - num(get(self, NM(893), SITE(56579)))) * Jmin(0.05, (dt_43230 / 4000.0))))); set(t87494, NM(893), t87497, SITE(56580)); t87497; });
(void)({ const Value t87498 = self; const Value t87500 = get(t87498, NM(632), SITE(56581)); const Value t87501 = add(t87500, Value(s2_43232)); set(t87498, NM(632), t87501, SITE(56582)); t87501; });
(void)({ const Value t87502 = self; const Value t87504 = get(t87502, NM(1134), SITE(56583)); const Value t87505 = add(t87504, Value(s2_43232)); set(t87502, NM(1134), t87505, SITE(56584)); t87505; });
(void)({ const Value t87506 = self; const Value t87508 = get(t87506, NM(2442), SITE(56585)); const double t87509 = (num(t87508) - s2_43232); set(t87506, NM(2442), Value(t87509), SITE(56586)); t87509; });
if (truthy(get(self, NM(2440), SITE(56587)))) {
{
if (less(get(self, NM(946), SITE(56588)), Value(0.5), 0)) {
(void)({ const bool t87510 = false; set(self, NM(2440), Value(t87510), SITE(56589)); t87510; });
}
}
} else {
if (less(get(self, NM(946), SITE(56590)), Value(0.5), 1)) {
{
(void)({ const double t87511 = 0.0; set(self, NM(757), Value(t87511), SITE(56591)); t87511; });
if (less(get(self, NM(632), SITE(56592)), Value(6.0), 0)) {
{
(void)({ const double t87512 = Jmin(240.0, (num(get(self, NM(854), SITE(56593))) * 2.5)); set(self, NM(854), Value(t87512), SITE(56594)); t87512; });
(void)({ const double t87513 = 1000000000.0; set(self, NM(632), Value(t87513), SITE(56595)); t87513; });
}
}
if (({ Value t87515 = ({ const Value t87514 = self; invoke(t87514, NM(2443), SITE(56596), nullptr, uint32_t(0)); }); less(t87515, get(self, NM(1547), SITE(56597)), 1); })) {
{
(void)({ const Value t87516 = self; const Value t87518 = get(t87516, NM(135), SITE(56598)); const double t87519 = (num(t87518) * 0.84); set(t87516, NM(135), Value(t87519), SITE(56599)); t87519; });
(void)({ const double t87520 = 0.1; set(self, NM(946), Value(t87520), SITE(56600)); t87520; });
(void)({ const double t87521 = 0.0; set(self, NM(450), Value(t87521), SITE(56601)); t87521; });
(void)({ const double t87522 = 0.0; set(self, NM(1134), Value(t87522), SITE(56602)); t87522; });
(void)({ const Value t87523 = null; set(self, NM(1198), t87523, SITE(56603)); t87523; });
}
} else {
if (less(({ const Value t87524 = self; const Value t87526 = get(t87524, NM(450), SITE(56604)); const Value t87527 = add(t87526, Value(s2_43232)); set(t87524, NM(450), t87527, SITE(56605)); t87527; }), Value(5.0), 1)) {
{
(void)({ const double t87528 = 0.0; set(self, NM(450), Value(t87528), SITE(56606)); t87528; });
if ((less(get(self, NM(2439), SITE(56607)), Value(31.5), 1) && less(get(self, NM(2439), SITE(56608)), Value(35.2), 0))) {
{
(void)({ const bool t87529 = true; set(self, NM(2440), Value(t87529), SITE(56609)); t87529; });
(void)({ const double t87530 = 1.0; set(self, NM(135), Value(t87530), SITE(56610)); t87530; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t87533 = ({ const Value t87532 = get(self, NM(2441), SITE(56611)); !truthy(t87532) ? t87532 : Value(({ Value t87531 = get(self, NM(893), SITE(56612)); less(t87531, Value(G.FEW_36), 1); })); }); !truthy(t87533) ? t87533 : Value(less(get(self, NM(2442), SITE(56613)), Value(0.0), 2)); }))) {
{
(void)({ const double t87534 = 0.0; set(self, NM(757), Value(t87534), SITE(56614)); t87534; });
if (less(get(self, NM(1134), SITE(56615)), Value(5.0), 1)) {
{
if (truthy(({ const Value t87537 = ({ const Value t87536 = get(self, NM(1198), SITE(56616)); !truthy(t87536) ? t87536 : Value(({ Value t87535 = get(self, NM(893), SITE(56617)); less(t87535, Value((num(get(get(self, NM(1198), SITE(56618)), NM(893), SITE(56619))) * 0.75)), 1); })); }); !truthy(t87537) ? t87537 : Value(less(get(get(self, NM(1198), SITE(56620)), NM(115), SITE(56621)), Value(1.0), 3)); }))) {
{
(void)({ const Value t87538 = get(get(self, NM(1198), SITE(56622)), NM(135), SITE(56623)); set(self, NM(135), t87538, SITE(56624)); t87538; });
(void)({ const Value t87539 = null; set(self, NM(1198), t87539, SITE(56625)); t87539; });
(void)({ const double t87540 = 60.0; set(self, NM(2442), Value(t87540), SITE(56626)); t87540; });
}
} else {
if (({ Value t87542 = ({ const Value t87541 = self; invoke(t87541, NM(2443), SITE(56627), nullptr, uint32_t(0)); }); less(t87542, get(self, NM(1547), SITE(56628)), 1); })) {
{
(void)({ const Value t87547 = made(SHAPE(1076), {(truthy(get(self, NM(1198), SITE(56632))) ? get(get(self, NM(1198), SITE(56629)), NM(893), SITE(56630)) : get(self, NM(893), SITE(56631))), (truthy(get(self, NM(1198), SITE(56636))) ? get(get(self, NM(1198), SITE(56633)), NM(135), SITE(56634)) : get(self, NM(135), SITE(56635))), add(({ const Value t87546 = ({ Value t87544; t87544 = ({ const Value t87545 = get(self, NM(1198), SITE(56637)); if (t87545.none()) goto L87543; get(t87545, NM(115), SITE(56638)); }); L87543: t87544; }); !t87546.none() ? t87546 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1198), t87547, SITE(56639)); t87547; });
(void)({ const Value t87548 = self; const Value t87550 = get(t87548, NM(135), SITE(56640)); const double t87551 = (num(t87550) * 0.88); set(t87548, NM(135), Value(t87551), SITE(56641)); t87551; });
}
}
}
(void)({ const double t87552 = 0.0; set(self, NM(1134), Value(t87552), SITE(56642)); t87552; });
if (less(get(self, NM(632), SITE(56643)), Value(12.0), 0)) {
{
(void)({ const double t87553 = Jmin(240.0, (num(get(self, NM(854), SITE(56644))) * 2.0)); set(self, NM(854), Value(t87553), SITE(56645)); t87553; });
(void)({ const double t87554 = 1000000000.0; set(self, NM(632), Value(t87554), SITE(56646)); t87554; });
}
}
}
}
}
} else {
if (({ Value t87555 = get(self, NM(893), SITE(56647)); less(t87555, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t87556 = null; set(self, NM(1198), t87556, SITE(56648)); t87556; });
if ((less(get(self, NM(135), SITE(56649)), Value(1.0), 0) && ({ Value t87561 = ({ const Value t87557 = self; const Value t87559 = get(t87557, NM(757), SITE(56650)); const Value t87560 = add(t87559, Value(s2_43232)); set(t87557, NM(757), t87560, SITE(56651)); t87560; }); less(t87561, get(self, NM(854), SITE(56652)), 1); }))) {
{
(void)({ const double t87562 = 0.0; set(self, NM(757), Value(t87562), SITE(56653)); t87562; });
(void)({ const double t87563 = 0.0; set(self, NM(632), Value(t87563), SITE(56654)); t87563; });
(void)({ const double t87564 = Jmin(1.0, (num(get(self, NM(135), SITE(56655))) / 0.88)); set(self, NM(135), Value(t87564), SITE(56656)); t87564; });
}
}
}
} else {
(void)({ const double t87565 = Jmax(0.0, (num(get(self, NM(757), SITE(56657))) - s2_43232)); set(self, NM(757), Value(t87565), SITE(56658)); t87565; });
}
}
}
}
(void)({ const Value t87567 = ({ const Value t87566 = self; invoke(t87566, NM(2443), SITE(56659), nullptr, uint32_t(0)); }); set(self, NM(3), t87567, SITE(56660)); t87567; });
return Value(!equal(get(self, NM(3), SITE(56661)), was_43231));
}
// function 713
Value w6205(const Call& c) { (void)c;   const double dot3_43431 = num(c.fn->held_()[0]); const double minus_43432 = num(c.fn->held_()[1]); const double n3_43430 = num(c.fn->held_()[2]);  Value a2_43440 = c[0]; Value c2_43441 = c[1]; 
return add(a2_43440, Value((equal(c2_43441, TX(2794)) ? dot3_43431 : (equal(c2_43441, TX(1372)) ? minus_43432 : n3_43430))));
}
// lines 754
Value w6211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43469 = c[0]; Value t_43470 = c[1]; 
Value B12_43471 = get(self, NM(565), SITE(57219)); double up6_43472 = (truthy(({ const Value t88131 = ({ const bool t88130 = !truthy(B12_43471); !t88130 ? Value(t88130) : get(G.EYE_73, NM(1781), SITE(57220)); }); !truthy(t88131) ? t88131 : get(G.low_60, NM(2362), SITE(57221)); })) ? 37.0 : 0.0); Value w_43473 = get(get(self, NM(77), SITE(57222)), NM(4), SITE(57223)); double h4_43474 = (num(get(get(self, NM(77), SITE(57224)), NM(182), SITE(57225))) - up6_43472); Value one8_43475 = ({ const Value t88133 = ({ const bool t88132 = !!truthy(B12_43471); !t88132 ? Value(t88132) : get(G.low_60, NM(2362), SITE(57226)); }); !truthy(t88133) ? t88133 : Value(less(w_43473, Value(300.0), 1)); }); double cols_43476 = (truthy(one8_43475) ? 6.0 : (truthy(({ const Value t88134 = B12_43471; !truthy(t88134) ? t88134 : Value(less(w_43473, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_43477 = ({ const Value t88135 = B12_43471; truthy(t88135) ? t88135 : Value(!truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))); }); const Value t88137 = listOf((truthy(desk_43477) ? listed({Value(((num(w_43473) - ((truthy(one8_43475) ? 11.0 : 14.0) * (cols_43476 - 1.0))) / cols_43476)), Value(1.0)}) : ({ const Value t88136[] = {w_43473}; call(G.flanks_70, undefined, t88136, uint32_t(1)); }))); Value fw_43478 = element(t88137, 0.0); Value second2_43479 = element(t88137, 1.0); Value cw_43480 = fw_43478;
if (truthy(({ const double t88138 = up6_43472; !truthy(t88138) ? Value(t88138) : Value(!truthy(get(G.HUD_63, NM(2228), SITE(57227)))); }))) {
{
double l_43492 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (num(w_43473) - Jmax(262.0, ({ double t88139 = (num(global(NM(9), SITE(57228))) * 0.335); (t88139 - ((num(global(NM(9), SITE(57229))) - num(w_43473)) / 2.0)); }))) : 0.0); double q2_43493 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_43494 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (((up6_43472 + h4_43474) - 116.5) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t88140 = x_43469; invoke(t88140, NM(31), SITE(57230), nullptr, uint32_t(0)); });
(void)({ const Value t88141 = TX(1871); set(x_43469, NM(33), t88141, SITE(57231)); t88141; });
(void)({ const double t88142 = (4.0 * num(get(get(self, NM(77), SITE(57232)), NM(217), SITE(57233)))); set(x_43469, NM(34), Value(t88142), SITE(57234)); t88142; });
if (less(get(t_43470, NM(1834), SITE(57235)), Value(99.5), 0)) {
(void)({ const Value t88143 = self; ({ const Value t88144[] = {x_43469, TX(5093), Value(l_43492), Value(y_43494), Value(q2_43493), get(t_43470, NM(1834), SITE(57236))}; invoke(t88143, NM(2012), SITE(57237), t88144, uint32_t(6)); }); });
}
if (less(get(t_43470, NM(1841), SITE(57238)), Value(99.5), 0)) {
(void)({ const Value t88145 = self; ({ const Value t88146[] = {x_43469, TX(5094), Value(((l_43492 + q2_43493) + 8.0)), Value(y_43494), Value(q2_43493), get(t_43470, NM(1841), SITE(57239))}; invoke(t88145, NM(2012), SITE(57240), t88146, uint32_t(6)); }); });
}
(void)({ const Value t88147 = x_43469; invoke(t88147, NM(38), SITE(57241), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_43480)) {
return undefined;
}
double rows3_43481 = (truthy(one8_43475) ? 1.0 : (truthy(desk_43477) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_43474 / 36.0)))))); double n3_43482 = ({ double t88148 = (truthy(desk_43477) ? (cols_43476 * rows3_43481) : (truthy(second2_43479) ? (rows3_43481 * 2.0) : rows3_43481)); Jmin(t88148, num(lengthOf(get(self, NM(128), SITE(57242)), SITE(57243)))); }); double L3_43483 = (truthy(second2_43479) ? std::ceil((n3_43482 / 2.0)) : n3_43482); double side7_43484 = (num(w_43473) - num(cw_43480)); bool squat_43485 = (((!truthy(B12_43471) && !truthy(desk_43477)) && !truthy(get(G.EYE_73, NM(1781), SITE(57244)))) && (rows3_43481 < 4.0)); double ch2_43486 = (squat_43485 ? ((h4_43474 + 16.0) / 4.0) : ({ double t88151 = (truthy(B12_43471) ? (truthy(({ const Value t88149 = one8_43475; truthy(t88149) ? t88149 : Value(!truthy(get(G.low_60, NM(2362), SITE(57245)))); })) ? 54.0 : 46.0) : (truthy(desk_43477) ? 47.0 : (truthy(({ const double t88150 = up6_43472; !truthy(t88150) ? Value(t88150) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_64, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t88151, ((h4_43474 - (truthy(one8_43475) ? 52.0 : (truthy(B12_43471) ? (truthy(get(G.low_60, NM(2362), SITE(57246))) ? 42.0 : 26.0) : 2.0))) / rows3_43481)); })); Value fz_43487 = (truthy(one8_43475) ? Value(15.5) : (truthy(desk_43477) ? ({ const Value t88152[] = {Value((num(cw_43480) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t88152, uint32_t(3)); }) : Value(15.5))); double far7_43488 = (truthy(({ const Value t88155 = ({ const bool t88154 = !truthy(desk_43477); !t88154 ? Value(t88154) : get(G.EYE_73, NM(1781), SITE(57249)); }); !truthy(t88155) ? t88155 : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (num(w_43473) - Jmax(262.0, ({ double t88153 = (num(global(NM(9), SITE(57247))) * 0.335); (t88153 - ((num(global(NM(9), SITE(57248))) - num(w_43473)) / 2.0)); }))) : 0.0); double y02_43489 = (truthy(B12_43471) ? (truthy(get(G.HUD_63, NM(218), SITE(57251))) ? (h4_43474 - 2.0) : ((h4_43474 - (ch2_43486 * rows3_43481)) - (truthy(one8_43475) ? 38.0 : (truthy(get(G.low_60, NM(2362), SITE(57250))) ? 22.0 : 0.0)))) : (up6_43472 + (squat_43485 ? (h4_43474 - (ch2_43486 * 3.0)) : (truthy(({ const double t88156 = up6_43472; !truthy(t88156) ? Value(t88156) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (h4_43474 - (ch2_43486 * L3_43483)) : ((h4_43474 - (ch2_43486 * (truthy(desk_43477) ? 2.0 : L3_43483))) / 2.0))))); Value at14_43490 = (truthy(desk_43477) ? Value(function(w6212, "", 1, {Value(cols_43476), cw_43480, one8_43475, Value(y02_43489), Value(ch2_43486)}, 2)) : Value(function(w6213, "", 1, {Value(far7_43488), Value(L3_43483), w_43473, cw_43480, Value(n3_43482), Value(up6_43472), Value(h4_43474), Value(side7_43484), Value(y02_43489), Value(ch2_43486)}, 2)));
Value grey_43491 = (truthy(({ const Value t88157 = B12_43471; truthy(t88157) ? t88157 : desk_43477; })) ? TX(5090) : call(G.pastel_74, undefined, nullptr, uint32_t(0)));
(void)({ const Value t88158 = TX(1871); set(x_43469, NM(33), t88158, SITE(57252)); t88158; });
(void)({ const double t88159 = (4.0 * num(get(get(self, NM(77), SITE(57253)), NM(217), SITE(57254)))); set(x_43469, NM(34), Value(t88159), SITE(57255)); t88159; });
if (truthy(({ Value t88161; t88161 = ({ const Value t88162 = B12_43471; if (t88162.none()) goto L88160; get(t88162, NM(928), SITE(57256)); }); L88160: t88161; }))) {
{
double top2_43497 = (truthy(({ const Value t88163 = get(G.low_60, NM(2362), SITE(57257)); !truthy(t88163) ? t88163 : Value(!truthy(get(G.HUD_63, NM(218), SITE(57258)))); })) ? (h4_43474 - 22.0) : (y02_43489 - 21.0));
(void)({ const bool t88164 = false; set(B12_43471, NM(2468), Value(t88164), SITE(57259)); t88164; });
bool full_43498 = ((less(get(G.EYE_73, NM(101), SITE(57260)), Value(0.5), 0) && !truthy(get(G.low_60, NM(2362), SITE(57261)))) && !truthy(get(G.HUD_63, NM(218), SITE(57262)))); Value apart4_43499 = ({ const Value t88165 = get(G.HUD_63, NM(845), SITE(57263)); !truthy(t88165) ? t88165 : Value(!truthy(get(G.low_60, NM(2362), SITE(57264)))); });
if ((!truthy(apart4_43499) && (full_43498 || less(get(t_43470, NM(1834), SITE(57265)), Value(99.5), 0)))) {
(void)({ const Value t88166 = B12_43471; ({ const Value t88167[] = {x_43469, Value(0.0), Value(top2_43497), TX(5093), ({ const Value t88168 = get(t_43470, NM(1834), SITE(57266)); !t88168.none() ? t88168 : Value(100.0); }), Value(0.0)}; invoke(t88166, NM(2469), SITE(57267), t88167, uint32_t(6)); }); });
}
if ((!truthy(apart4_43499) && (full_43498 || less(get(t_43470, NM(1841), SITE(57268)), Value(99.5), 0)))) {
(void)({ const Value t88169 = B12_43471; ({ const Value t88170[] = {x_43469, w_43473, Value(top2_43497), TX(5094), ({ const Value t88171 = get(t_43470, NM(1841), SITE(57269)); !t88171.none() ? t88171 : Value(100.0); }), Value(1.0)}; invoke(t88169, NM(2469), SITE(57270), t88170, uint32_t(6)); }); });
}
bool worn4_43500 = ((full_43498 || less(get(t_43470, NM(1834), SITE(57271)), Value(99.5), 0)) || less(get(t_43470, NM(1841), SITE(57272)), Value(99.5), 0)); Value L5_43501 = made(SHAPE(1080), {Value((num(w_43473) / 2.0)), Value((worn4_43500 ? ((num(w_43473) / 2.0) - 54.0) : (num(w_43473) / 2.0))), Value((top2_43497 + (worn4_43500 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_43499)) {
(void)({ const Value t88172 = B12_43471; ({ const Value t88173[] = {x_43469, t_43470, L5_43501, Value(less(get(B12_43471, NM(605), SITE(57273)), Value(0.0), 1))}; invoke(t88172, NM(258), SITE(57274), t88173, uint32_t(4)); }); });
}
if (truthy(get(G.low_60, NM(2362), SITE(57275)))) {
{
if (truthy(get(G.HUD_63, NM(218), SITE(57276)))) {
{
(void)({ const double t88174 = 0.0; set(B12_43471, NM(2470), Value(t88174), SITE(57277)); t88174; });
(void)({ const Value t88175 = w_43473; set(B12_43471, NM(2471), t88175, SITE(57278)); t88175; });
}
}
(void)({ const Value t88176 = B12_43471; ({ const Value t88177[] = {x_43469, t_43470, ({ Obj* t88178 = object(2); copyInto(t88178, L5_43501); t88178->put(NM(1864), Value((top2_43497 + (truthy(get(G.HUD_63, NM(218), SITE(57279))) ? (worn4_43500 ? (-2.0) : 8.0) : 22.0)))); Value{t88178}; })}; invoke(t88176, NM(520), SITE(57280), t88177, uint32_t(3)); }); });
}
} else {
{
double v_43502 = std::fabs(Jround(num(({ const Value t88179 = get(self, NM(757), SITE(57281)); ({ const Value t88180[] = {TX(1609), Value(({ Value t88182 = ({ const Value t88181 = get(t_43470, NM(1824), SITE(57282)); truthy(t88181) ? t88181 : Value(0.0); }); (num(t88182) * num(get(G.U_21, NM(135), SITE(57283)))); })), Value(300.0), Value(0.0)}; invoke(t88179, NM(53), SITE(57284), t88180, uint32_t(4)); }); })))); double y_43503 = (top2_43497 + 15.0);
if (less(get(t_43470, NM(1392), SITE(57285)), Value(0.0), 1)) {
{
(void)({ const Value t88184 = ({ const Value t88183[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t88183, uint32_t(2)); }); set(x_43469, NM(24), t88184, SITE(57286)); t88184; });
Value u_43504 = get(({ const Value t88185 = x_43469; ({ const Value t88186[] = {get(G.U_21, NM(115), SITE(57287))}; invoke(t88185, NM(26), SITE(57288), t88186, uint32_t(1)); }); }), NM(27), SITE(57289));
(void)({ const Value t88188 = ({ const Value t88187[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88187, uint32_t(2)); }); set(x_43469, NM(24), t88188, SITE(57290)); t88188; });
Value n4_43505 = get(({ const Value t88189 = x_43469; ({ const Value t88190[] = {TX(5095)}; invoke(t88189, NM(26), SITE(57291), t88190, uint32_t(1)); }); }), NM(27), SITE(57292)); double l_43506 = ({ double t88191 = (num(w_43473) / 2.0); (t88191 - (num(add(add(n4_43505, u_43504), Value(36.0))) / 2.0)); });
(void)({ Value t88193 = (equal(get(t_43470, NM(35), SITE(57295)), Value((-1.0))) ? TX(16) : (!truthy(get(t_43470, NM(35), SITE(57294))) ? TX(17) : get(t_43470, NM(35), SITE(57293)))); Value t88194 = ({ const Value t88192[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t88192, uint32_t(2)); }); f4(x_43469, t88193, Value((l_43506 + 8.0)), Value(y_43503), t88194, get(G.C_30, NM(855), SITE(57296)), TX(11)); });
(void)({ Value t88196 = add(Value((l_43506 + 32.0)), n4_43505); Value t88197 = ({ const Value t88195[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88195, uint32_t(2)); }); f4(x_43469, Value(v_43502), t88196, Value(y_43503), t88197, get(G.C_30, NM(37), SITE(57297)), undefined); });
(void)({ const Value t88198[] = {x_43469, get(G.U_21, NM(115), SITE(57298)), add(Value((l_43506 + 36.0)), n4_43505), Value(y_43503), Value(12.5), get(G.C_30, NM(855), SITE(57299))}; call(G.label_52, undefined, t88198, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_63, NM(845), SITE(57300)))) {
{
(void)({ const Value t88199 = TX(101); set(x_43469, NM(33), t88199, SITE(57301)); t88199; });
(void)({ const double t88200 = 0.0; set(x_43469, NM(34), Value(t88200), SITE(57302)); t88200; });
return undefined;
}
}
(void)({ const double t88201 = ((num(w_43473) / 2.0) - 90.0); set(B12_43471, NM(2470), Value(t88201), SITE(57303)); t88201; });
(void)({ const double t88202 = ((num(w_43473) / 2.0) + 90.0); set(B12_43471, NM(2471), Value(t88202), SITE(57304)); t88202; });
(void)({ const Value t88203 = B12_43471; ({ const Value t88204[] = {x_43469, t_43470, ({ Obj* t88205 = object(2); copyInto(t88205, L5_43501); t88205->put(NM(1864), Value((top2_43497 - 8.0))); Value{t88205}; })}; invoke(t88203, NM(520), SITE(57305), t88204, uint32_t(3)); }); });
}
}
}
}
if ((!truthy(get(G.HUD_63, NM(218), SITE(57306))) && !truthy(({ const double t88206 = up6_43472; !truthy(t88206) ? Value(t88206) : Value(less(get(G.HUD_63, NM(187), SITE(57307)), Value(0.0), 1)); })))) {
(void)({ const Value t88209 = ({ const Value t88207 = get(self, NM(128), SITE(57308)); ({ const Value t88208[] = {Value(0.0), Value(n3_43482)}; invoke(t88207, NM(211), SITE(57309), t88208, uint32_t(2)); }); }); ({ const Value t88210[] = {Value(function(w6214, "", 2, {at14_43490, Value(ch2_43486), t_43470, cw_43480, x_43469, B12_43471, fz_43487, desk_43477, grey_43491, self}, 2))}; invoke(t88209, NM(21), SITE(57310), t88210, uint32_t(1)); }); });
}
(void)({ const double t88211 = 1.0; set(x_43469, NM(45), Value(t88211), SITE(57311)); t88211; });
(void)({ const Value t88212 = TX(101); set(x_43469, NM(33), t88212, SITE(57312)); t88212; });
(void)({ const double t88213 = 0.0; set(x_43469, NM(34), Value(t88213), SITE(57313)); t88213; });
return undefined;
}
// constructor 891
Value w6224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43567 = c[0]; 
(void)({ const Value t88336 = ({ const Value t88335[] = {el2_43567}; construct(G.Surface_48, t88335, uint32_t(1)); }); set(self, NM(77), t88336, SITE(57412)); t88336; });
(void)({ const double t88337 = 60.0; set(self, NM(13), Value(t88337), SITE(57413)); t88337; });
(void)({ const Value t88338 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(757), t88338, SITE(57414)); t88338; });
return self;
}
// Y 976
Value w6240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_43623 = num(c.fn->held_()[0]); const Value k_43622 = c.fn->held_()[1]; const double H6_43610 = num(c.fn->held_()[2]);  Value v_43628 = c[0]; 
return Value((y02_43623 - (num(({ const Value t88507[] = {Value((num(v_43628) / num(element(get(self, NM(13), SITE(57561)), k_43622))))}; call(G.clamp_34, undefined, t88507, uint32_t(1)); })) * (H6_43610 - 20.0))));
}
// back 2141
Value w6343(const Call& c) { (void)c;   const Value LEAN4_43698 = c.fn->held_()[0];  Value p_44308 = c[0]; Value S37_44309 = c[1]; Value D9_44310 = c[2]; 
Value W8_44311 = TX(4064);
(void)({ const Value t90133 = p_44308; ({ const Value t90134[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t90135 = p_44308; ({ const Value t90136[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5509), TX(5510), TX(5389)}; invoke(t90135, NM(1060), SITE(58538), t90136, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t90133, NM(278), SITE(58539), t90134, uint32_t(5)); }); });
(void)({ const Value t90137 = p_44308; ({ const Value t90138[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1534), TX(5511), Value(1.2)}; invoke(t90137, NM(278), SITE(58540), t90138, uint32_t(5)); }); });
(void)({ const Value t90139 = p_44308; ({ const Value t90140[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5151)}; invoke(t90139, NM(231), SITE(58541), t90140, uint32_t(4)); }); });
(void)({ const Value t90141 = p_44308; ({ const Value t90142[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t90143 = p_44308; ({ const Value t90144[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t90143, NM(1045), SITE(58542), t90144, uint32_t(3)); }); })}; invoke(t90141, NM(47), SITE(58543), t90142, uint32_t(5)); }); });
(void)({ const Value t90145 = p_44308; ({ const Value t90146[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5512)}; invoke(t90145, NM(47), SITE(58544), t90146, uint32_t(5)); }); });
(void)({ const Value t90147 = p_44308; ({ const Value t90148[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(234), TX(5482)}; invoke(t90147, NM(680), SITE(58545), t90148, uint32_t(5)); }); });
(void)({ const Value t90149 = p_44308; ({ const Value t90150[] = {S37_44309, get(S37_44309, NM(1095), SITE(58546)), get(S37_44309, NM(288), SITE(58547)), Value(86.0), Value(7.0), TX(5513)}; invoke(t90149, NM(899), SITE(58548), t90150, uint32_t(6)); }); });
(void)({ const Value t90151 = p_44308; ({ const Value t90152[] = {S37_44309, Value(86.0), made(SHAPE(1107), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W8_44311, TX(5514), W8_44311}), TX(5181)})}; invoke(t90151, NM(2504), SITE(58549), t90152, uint32_t(3)); }); });
(void)({ const Value t90153 = p_44308; ({ const Value t90154[] = {S37_44309, Value(64.0), Value(14.0), W8_44311, made(SHAPE(1108), {LEAN4_43698, TX(5165)})}; invoke(t90153, NM(2505), SITE(58550), t90154, uint32_t(5)); }); });
(void)({ const Value t90155 = p_44308; ({ const Value t90156[] = {add(add(TX(5168), get(S37_44309, NM(2506), SITE(58551))), TX(2667)), Value(0.0), Value((-44.0)), Value(7.0), TX(5514), made(SHAPE(1111), {Value(52.0)})}; invoke(t90155, NM(593), SITE(58552), t90156, uint32_t(6)); }); });
for (Walk t90157(listed({listed({Value((-122.0)), TX(5125)}), listed({Value(122.0), TX(5124)})})); t90157.next();) { const Value t90158 = listOf(t90157.now()); Value x_44312 = element(t90158, 0.0); Value n3_44313 = element(t90158, 1.0);
{
(void)({ const Value t90159 = p_44308; ({ const Value t90160[] = {Value((num(x_44312) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5487), TX(5515), Value(0.8)}; invoke(t90159, NM(82), SITE(58553), t90160, uint32_t(8)); }); });
(void)({ const Value t90161 = p_44308; ({ const Value t90162[] = {n3_44313, x_44312, Value(60.0), Value(6.6), TX(5514), made(SHAPE(1111), {Value(28.0)})}; invoke(t90161, NM(593), SITE(58554), t90162, uint32_t(6)); }); });
{ double i_44314 = 1.0;
for (; (i_44314 < 4.0); (i_44314 = (i_44314 + 1.0))) {
(void)({ const Value t90164 = p_44308; ({ const Value t90165[] = {TX(5515), Value(1.0), Value((num(x_44312) - 9.0)), Value(((-24.0) + (i_44314 * 18.5))), Value((num(x_44312) - 6.0)), Value(((-24.0) + (i_44314 * 18.5)))}; invoke(t90164, NM(48), SITE(58555), t90165, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// max 2336
Value w6358(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 2860
Value w6403(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43688 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3]; const Value SANS3_43696 = c.fn->held_()[4]; const Value SOFT8_43700 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value U2_43693 = c.fn->held_()[8];  Value p_44756 = c[0]; Value S37_44757 = c[1]; Value D9_44758 = c[2]; Value v_44759 = c[3]; 
Value t_44760 = get(v_44759, NM(122), SITE(59170)); Value N8_44761 = TX(5694); Value hub2_44762 = TX(1710);
(void)({ const Value t91256 = listed({({ const Value t91254[] = {t_44760, D9_44758}; call(fuel2_43688, undefined, t91254, uint32_t(2)); }), ({ const Value t91255[] = {t_44760}; call(water5_43687, undefined, t91255, uint32_t(1)); })}); ({ const Value t91257[] = {Value(function(w6404, "", 2, {p_44756, clk2_43682, clamp52_43684, N8_44761, hub2_44762, self}, 2))}; invoke(t91256, NM(21), SITE(59171), t91257, uint32_t(1)); }); });
(void)({ const Value t91263 = listed({listed({TX(5466), ({ const Value t91258 = get(v_44759, NM(101), SITE(59172)); !truthy(t91258) ? t91258 : Value(!truthy(get(t_44760, NM(2317), SITE(59173)))); })}), listed({TX(5466), ({ const Value t91261 = ({ const Value t91259 = get(v_44759, NM(101), SITE(59174)); !truthy(t91259) ? t91259 : get(t_44760, NM(2317), SITE(59175)); }); !truthy(t91261) ? t91261 : Value(less(({ const Value t91260 = get(t_44760, NM(2476), SITE(59176)); truthy(t91260) ? t91260 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t91262 = get(v_44759, NM(101), SITE(59177)); !truthy(t91262) ? t91262 : Value(!!truthy(get(t_44760, NM(2517), SITE(59178)))); })}), listed({TX(5466), Value(!!truthy(get(t_44760, NM(549), SITE(59179))))})}); ({ const Value t91264[] = {Value(function(w6405, "", 2, {p_44756}, 2))}; invoke(t91263, NM(21), SITE(59180), t91264, uint32_t(1)); }); });
(void)f6254(p_44756, get(v_44759, NM(897), SITE(59181)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT8_43700);
(void)({ const Value t91265 = p_44756; ({ const Value t91266[] = {get(v_44759, NM(35), SITE(59182)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t91267 = v_44759; ({ const Value t91268[] = {TX(5679), TX(5477)}; invoke(t91267, NM(239), SITE(59183), t91268, uint32_t(2)); }); }), ({ Obj* t91269 = object(2); copyInto(t91269, SANS3_43696); t91269->put(NM(2458), Value(14.0)); Value{t91269}; })}; invoke(t91265, NM(2503), SITE(59184), t91266, uint32_t(6)); }); });
for (Walk t91270(listed({listed({Value((-54.0)), ({ const Value t91272[] = {Value(((-112.0) + (224.0 * num(f6259(v_44759, f6255(D9_44758, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t91272, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t91273 = p_44756; ({ const Value t91274[] = {S37_44757, get(v_44759, NM(0), SITE(59185))}; invoke(t91273, NM(1383), SITE(59186), t91274, uint32_t(2)); }); })})})); t91270.next();) { const Value t91271 = listOf(t91270.now()); Value X_44771 = element(t91271, 0.0); Value w_44772 = element(t91271, 1.0);
{
(void)({ const Value t91275 = p_44756; ({ const Value t91276[] = {X_44771, Value(12.0), w_44772, TX(5200), Value(48.0), Value(3.0), N8_44761, Value(0.0)}; invoke(t91275, NM(549), SITE(59187), t91276, uint32_t(8)); }); });
(void)({ const Value t91277 = p_44756; ({ const Value t91278[] = {X_44771, Value(12.0), Value(10.0), hub2_44762}; invoke(t91277, NM(231), SITE(59188), t91278, uint32_t(4)); }); });
(void)({ const Value t91279 = p_44756; ({ const Value t91280[] = {X_44771, Value(12.0), Value(10.0), Value(0.8), TX(5695)}; invoke(t91279, NM(47), SITE(59189), t91280, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2992
Value w6418(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44845 = c[0]; Value S37_44846 = c[1]; Value D9_44847 = c[2]; 
Value W8_44848 = TX(5717); Value st4_44849 = made(SHAPE(1081), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t91458 = p_44845; ({ const Value t91459[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t91460 = p_44845; ({ const Value t91461[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5572), TX(5589), TX(5718)}; invoke(t91460, NM(1060), SITE(59291), t91461, uint32_t(7)); }); }), TX(5627), Value(1.4)}; invoke(t91458, NM(278), SITE(59292), t91459, uint32_t(5)); }); });
(void)({ const Value t91462 = p_44845; ({ const Value t91463[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5161), TX(5151), Value(1.4)}; invoke(t91462, NM(82), SITE(59293), t91463, uint32_t(8)); }); });
(void)({ const Value t91464 = p_44845; ({ const Value t91465[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5153), TX(1539)}; invoke(t91464, NM(82), SITE(59294), t91465, uint32_t(7)); }); });
for (Walk t91466(listed({Value((-106.0)), Value(106.0)})); t91466.next();) { Value x_44850 = t91466.now();
(void)({ const Value t91467 = p_44845; ({ const Value t91468[] = {TX(5719), Value(1.0), x_44850, Value((-74.0)), x_44850, Value(64.0)}; invoke(t91467, NM(48), SITE(59295), t91468, uint32_t(6)); }); });
}
(void)({ const Value t91469 = p_44845; ({ const Value t91470[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(376), TX(5512), Value(0.9)}; invoke(t91469, NM(82), SITE(59296), t91470, uint32_t(8)); }); });
(void)({ const Value t91471[] = {p_44845, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t91472 = get(get(D9_44847, NM(928), SITE(59297)), NM(2306), SITE(59298)); truthy(t91472) ? t91472 : Value(0.0); }), Value(215.0), 1) ? f6255(D9_44847, TOP13_43704, bodyOf3_43694) : Value(220.0)), made(SHAPE(1143), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_44849, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_43712, undefined, t91471, uint32_t(6)); });
(void)({ const Value t91473 = p_44845; ({ const Value t91474[] = {get(U2_43693, NM(115), SITE(59299)), Value((-58.0)), Value(40.0), Value(7.4), W8_44848}; invoke(t91473, NM(593), SITE(59300), t91474, uint32_t(5)); }); });
(void)({ const Value t91475 = p_44845; ({ const Value t91476[] = {S37_44846, Value(52.0), made(SHAPE(1107), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44848, W8_44848, W8_44848}), TX(5502)})}; invoke(t91475, NM(2504), SITE(59301), t91476, uint32_t(3)); }); });
(void)({ const Value t91477 = p_44845; ({ const Value t91478[] = {S37_44846, get(S37_44846, NM(1095), SITE(59302)), get(S37_44846, NM(288), SITE(59303)), Value(50.5), Value(3.4), TX(5720)}; invoke(t91477, NM(899), SITE(59304), t91478, uint32_t(6)); }); });
(void)({ const Value t91479 = p_44845; ({ const Value t91480[] = {S37_44846, Value(37.0), Value(9.4), W8_44848, made(SHAPE(1108), {st4_44849, TX(5721)})}; invoke(t91479, NM(2505), SITE(59305), t91480, uint32_t(5)); }); });
(void)({ const Value t91481 = p_44845; ({ const Value t91482[] = {add(TX(5261), get(S37_44846, NM(2506), SITE(59306))), Value(62.0), Value(40.0), Value(7.4), W8_44848}; invoke(t91481, NM(593), SITE(59307), t91482, uint32_t(5)); }); });
(void)({ const Value t91483 = get(self, NM(1152), SITE(59308)); ({ const Value t91484[] = {Value(function(w6419, "", 2, {clk2_43682, p_44845, W8_44848}, 2))}; invoke(t91483, NM(21), SITE(59309), t91484, uint32_t(1)); }); });
(void)({ const Value t91485 = p_44845; ({ const Value t91486[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4104)}; invoke(t91485, NM(82), SITE(59310), t91486, uint32_t(6)); }); });
(void)({ const Value t91487 = p_44845; ({ const Value t91488[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5722)}; invoke(t91487, NM(214), SITE(59311), t91488, uint32_t(5)); }); });
return undefined;
}
// arc2 3049
Value f6425(Value f3_44885, Value t_44886, Value c2_44887, Value p_44875, Value S37_44876) { 
{ Value r_44888 = f3_44885;
for (; ({ Value t91579 = r_44888; less(t91579, Value((num(t_44886) - 1.0)), 0); }); (void)(r_44888 = add(r_44888, Value(500.0)))) {
(void)({ const Value t91580 = p_44875; ({ const Value t91581[] = {S37_44876, add(r_44888, Value(25.0)), Value(Jmin(num(add(r_44888, Value(475.0))), num(t_44886))), Value(60.5), Value(3.6), c2_44887}; invoke(t91580, NM(899), SITE(59362), t91581, uint32_t(6)); }); });
} }
return undefined;
}
// W8 3942
double f6461(Value c2_45117, Value t_45100, Value r_45101, Value w_45099, Box* h4_45094) { 
return ({ Value t92000 = (equal(c2_45117, TX(2794)) ? t_45100 : ((equal(c2_45117, TX(4593)) && less(r_45101, Value(0.5), 1)) ? Value((num(w_45099) * 0.62)) : w_45099)); (num(t92000) * num(h4_45094->v)); });
}
// max 4721
Value w6557(const Call& c) { (void)c;     Value r_45622 = c[0]; Value lim9_45623 = c[1]; 
return Value((std::ceil(((num(r_45622) * Jmax(1.05, (num(lim9_45623) * 1.04))) / 2000.0)) * 2000.0));
}
// live 4803
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value p_45663 = c[0]; Value S37_45664 = c[1]; Value D9_45665 = c[2]; Value v_45666 = c[3]; 
Value x_45667 = get(p_45663, NM(7), SITE(60393));
(void)({ const Value t93161 = x_45667; invoke(t93161, NM(31), SITE(60394), nullptr, uint32_t(0)); });
(void)({ const Value t93162 = x_45667; invoke(t93162, NM(159), SITE(60395), nullptr, uint32_t(0)); });
(void)({ const Value t93163 = x_45667; ({ const Value t93164[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t93163, NM(214), SITE(60396), t93164, uint32_t(4)); }); });
(void)({ const Value t93165 = x_45667; ({ const Value t93166[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_95), Value(true)}; invoke(t93165, NM(175), SITE(60397), t93166, uint32_t(6)); }); });
(void)({ const Value t93167 = x_45667; invoke(t93167, NM(290), SITE(60398), nullptr, uint32_t(0)); });
for (Walk t93168(listed({listed({Value((-1.0)), ({ const Value t93170[] = {get(v_45666, NM(122), SITE(60399))}; call(G.oilT_115, undefined, t93170, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t93171 = get(v_45666, NM(1824), SITE(60400)); (num(t93171) / num(get(get(D9_45665, NM(928), SITE(60401)), NM(2306), SITE(60402)))); })))})})); t93168.next();) { const Value t93169 = listOf(t93168.now()); Value m3_45668 = element(t93169, 0.0); Value f3_45669 = element(t93169, 1.0);
(void)({ const Value t93172 = p_45663; ({ const Value t93173[] = {Value((num(m3_45668) * 89.0)), Value(5.0), ({ const Value t93174[] = {Value((less(m3_45668, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t93175[] = {f3_45669}; call(G.clamp2_96, undefined, t93175, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t93176[] = {f3_45669}; call(G.clamp2_96, undefined, t93176, uint32_t(1)); })))))))}; call(G.clk_97, undefined, t93174, uint32_t(1)); }), TX(5200), Value(50.0), Value(3.6), TX(5882), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t93172, NM(549), SITE(60403), t93173, uint32_t(9)); }); });
}
(void)({ const Value t93177 = x_45667; invoke(t93177, NM(38), SITE(60404), nullptr, uint32_t(0)); });
(void)({ const Value t93178 = p_45663; ({ const Value t93179[] = {get(v_45666, NM(35), SITE(60405)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t93180 = v_45666; ({ const Value t93181[] = {TX(5883), TX(5884)}; invoke(t93180, NM(239), SITE(60406), t93181, uint32_t(2)); }); }), TX(5885), made(SHAPE(1111), {Value(18.0)})}; invoke(t93178, NM(2511), SITE(60407), t93179, uint32_t(7)); }); });
(void)({ const Value t93182 = p_45663; ({ const Value t93183[] = {get(v_45666, NM(897), SITE(60408)), Value(12.0), Value(60.0), Value(14.0), TX(5883), TX(5885), made(SHAPE(1112), {Value(3.0), Value(32.0)})}; invoke(t93182, NM(2511), SITE(60409), t93183, uint32_t(7)); }); });
(void)({ const Value t93184 = p_45663; ({ const Value t93185[] = {get(v_45666, NM(2512), SITE(60410)), Value(12.0), Value(72.4), Value(6.4), TX(5886), made(SHAPE(1113), {Value(1.0), Value(32.0)})}; invoke(t93184, NM(37), SITE(60411), t93185, uint32_t(6)); }); });
(void)({ const Value t93186 = p_45663; ({ const Value t93187[] = {Value(0.0), Value(0.0), ({ const Value t93188 = p_45663; ({ const Value t93189[] = {S37_45664, get(v_45666, NM(0), SITE(60412))}; invoke(t93188, NM(1383), SITE(60413), t93189, uint32_t(2)); }); }), TX(5200), Value(85.0), Value(5.0), TX(5882), Value(0.0)}; invoke(t93186, NM(549), SITE(60414), t93187, uint32_t(8)); }); });
(void)({ const Value t93190 = p_45663; ({ const Value t93191[] = {Value(0.0), Value(0.0), Value(17.0), TX(5177)}; invoke(t93190, NM(231), SITE(60415), t93191, uint32_t(4)); }); });
(void)({ const Value t93192 = p_45663; ({ const Value t93193[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5319)}; invoke(t93192, NM(47), SITE(60416), t93193, uint32_t(5)); }); });
return undefined;
}
// X 5175
Value w6584(const Call& c) { (void)c;     Value f3_45802 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_45802))));
}
// wide4 6785
Value f6743(Value i_46579, Value x_46566) { 
return get(({ const Value t96061 = x_46566; ({ const Value t96062[] = {element(i_46579, 0.0)}; invoke(t96061, NM(26), SITE(62513), t96062, uint32_t(1)); }); }), NM(27), SITE(62514));
}
// function 6888
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value n3_46638 = c[0]; 
return Value(Jround(num(({ const Value t96156[] = {n3_46638, Value(0.0), Value(255.0)}; call(G.clamp3_148, undefined, t96156, uint32_t(3)); }))));
}
// function 8032
Value w6894(const Call& c) { (void)c;   const Value o_47265 = c.fn->held_()[0]; const Value f3_47264 = c.fn->held_()[1];  Value a2_47266 = restArgs(c, 0); 
(void)({ Arr* t97553 = array(1); spread(t97553, a2_47266); const Value t97553r = call(o_47265, undefined, t97553->a, uint32_t(t97553->n)); keep(t97553); t97553r; });
{ try {
(void)({ const Value t97555[] = {({ const Value t97558 = ({ const Value t97556 = a2_47266; ({ const Value t97557[] = {Value(function(w6895, "", 1, {}, 2))}; invoke(t97556, NM(16), SITE(63940), t97557, uint32_t(1)); }); }); ({ const Value t97559[] = {TX(197)}; invoke(t97558, NM(17), SITE(63941), t97559, uint32_t(1)); }); })}; call(f3_47264, undefined, t97555, uint32_t(1)); });
}
 catch (Thrown& t97554) { (void)t97554; 
} }
return undefined;
}
// function 8063
Value w6905(const Call& c) { (void)c;      
return undefined;
}
// mirror2 11927
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value K_48583 = c[0]; Value a2_48584 = c[1]; Value b_48585 = c[2]; Value y_48586 = c[3]; Value h4_48587 = c[4]; 
return ({ const Value t100324[] = {K_48583, Value(Jmin(num(a2_48584), num(b_48585))), Value(Jmax(num(a2_48584), num(b_48585))), y_48586, Value(Jmax(1.0, num(h4_48587))), Value(Jmax(1.0, (num(h4_48587) / 5.0)))}; call(G.mirrorPx_402, undefined, t100324, uint32_t(6)); });
}
// ground2 11936
Value w7174(const Call& c) { (void)c;     Value K_48604 = c[0]; Value X_48605 = c[1]; 
Value h4_48606 = Value(array());
{ double e_48607 = 0.0;
for (; (e_48607 < 7.0); (e_48607 = (e_48607 + 1.0))) {
(void)({ const Value t100338 = h4_48606; ({ const Value t100339[] = {({ const Value t100340 = get(K_48604, NM(78), SITE(66116)); ({ const Value t100341[] = {Value(({ double t100342 = (num(X_48605) - 27.0); (t100342 + (e_48607 * 9.0)); })), Value(53.0)}; invoke(t100340, NM(53), SITE(66117), t100341, uint32_t(2)); }); })}; invoke(t100338, NM(2), SITE(66118), t100339, uint32_t(1)); }); });
} }
return Value(function(w7175, "", 1, {X_48605, K_48604, h4_48606}, 2));
}
// function 12016
Value w7188(const Call& c) { (void)c;     Value q2_48702 = c[0]; 
return element(q2_48702, 1.0);
}
// windowsLit 12567
Value w7233(const Call& c) { (void)c;     Value K_48933 = c[0]; 
return ({ const Value t101167 = K_48933; ({ const Value t101168[] = {({ const Value t101169 = K_48933; ({ const Value t101170[] = {({ const Value t101171 = get(K_48933, NM(171), SITE(66594)); ({ const Value t101172[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t101171, NM(267), SITE(66595), t101172, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t101173 = get(K_48933, NM(171), SITE(66596)); ({ const Value t101174[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t101173, NM(101), SITE(66597), t101174, uint32_t(4)); }); }))))}; invoke(t101169, NM(234), SITE(66598), t101170, uint32_t(3)); }); })}; invoke(t101167, NM(233), SITE(66599), t101168, uint32_t(1)); }); });
}
// function 12780
Value w7248(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_48993 = c.fn->held_()[0];  Value K_48994 = c[0]; Value n3_48995 = c[1]; Value z_48996 = c[2]; Value i0_48997 = c[3]; Value N8_48998 = c[4]; Value x02_48999 = c[5]; Value dx_49000 = c[6]; Value SP_49001 = c[7]; Value Y_49002 = c[8]; 
(void)({ const Value t101285[] = {K_48994, n3_48995, z_48996, i0_48997, N8_48998, x02_48999, dx_49000, SP_49001, Y_49002}; call(first3_48993, undefined, t101285, uint32_t(9)); });
Value A3_49003 = ({ Value t101286 = get(K_48994, NM(372), SITE(66693)); element(t101286, get(K_48994, NM(373), SITE(66694))); }); Value B12_49004 = ({ Value t101287 = get(K_48994, NM(372), SITE(66695)); element(t101287, get(K_48994, NM(375), SITE(66696))); });
if (!truthy(({ const Value t101290 = ({ const Value t101289 = ({ const Value t101288 = get(A3_49003, NM(2657), SITE(66697)); truthy(t101288) ? t101288 : get(B12_49004, NM(2657), SITE(66698)); }); truthy(t101289) ? t101289 : get(A3_49003, NM(2658), SITE(66699)); }); truthy(t101290) ? t101290 : get(B12_49004, NM(2658), SITE(66700)); }))) {
return undefined;
}
Value q2_49005 = Value(function(w7249, "q2", 1, {}, 2));
if (truthy(({ const Value t101291 = get(A3_49003, NM(2658), SITE(66701)); truthy(t101291) ? t101291 : get(B12_49004, NM(2658), SITE(66702)); }))) {
{
if ((equal(z_48996, Value(480.0)) || equal(z_48996, Value(260.0)))) {
(void)f160(K_48994, made(SHAPE(1234), {Value((equal(z_48996, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7250, "sure", 1, {K_48994, z_48996}, 2)), add(Value(90.0), z_48996), Value(112.0), Value(true), Value(function(w7251, "has", 1, {}, 2)), G.blocks_521}));
}
if ((!truthy(get(A3_49003, NM(2657), SITE(66703))) && !truthy(get(B12_49004, NM(2657), SITE(66704))))) {
return undefined;
}
}
}
if ((equal(z_48996, Value(900.0)) || equal(z_48996, Value(480.0)))) {
(void)f160(K_48994, made(SHAPE(1234), {Value((equal(z_48996, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7252, "sure", 1, {K_48994, z_48996}, 2)), add(Value(90.0), z_48996), Value(112.0), Value(true), q2_49005, G.blocks_521}));
}
if (equal(z_48996, Value(150.0))) {
(void)f160(K_48994, made(SHAPE(426), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_49005, G.oldfront_520}));
}
if (equal(z_48996, Value(53.0))) {
(void)f160(K_48994, made(SHAPE(1235), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_49005, G.promenade_522}));
}
return undefined;
}
// has 12786
Value w7251(const Call& c) { (void)c;     Value R3_49008 = c[0]; 
return get(R3_49008, NM(2658), SITE(66706));
}
// woodpile 14183
Value w7354(const Call& c) { Globals& G = *now_; (void)c;     Value K_49681 = c[0]; Value q2_49682 = c[1]; Value T4_49683 = c[2]; 
const Value t103047 = K_49681; needObject(t103047); Value c2_49684 = get(t103047, NM(128), SITE(67913)); const Value t103048 = T4_49683; needObject(t103048); Value x_49685 = get(t103048, NM(7), SITE(67914)); Value y_49686 = get(t103048, NM(8), SITE(67915)); Value m3_49687 = get(t103048, NM(235), SITE(67916)); Value fill_49688 = get(t103048, NM(161), SITE(67917)); Value ink_49689 = get(t103048, NM(239), SITE(67918)); double w_49690 = (3.0 + (2.4 * num(({ const Value t103049 = T4_49683; ({ const Value t103050[] = {Value(1.0)}; invoke(t103049, NM(126), SITE(67919), t103050, uint32_t(1)); }); }))));
(void)({ const Value t103051 = T4_49683; ({ const Value t103052[] = {x_49685, y_49686, Value((w_49690 * 0.55))}; invoke(t103051, NM(315), SITE(67920), t103052, uint32_t(3)); }); });
(void)({ const Value t103054 = ({ const Value t103053[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_49688, undefined, t103053, uint32_t(1)); }); set(c2_49684, NM(25), t103054, SITE(67921)); t103054; });
(void)({ const Value t103055 = c2_49684; invoke(t103055, NM(159), SITE(67922), nullptr, uint32_t(0)); });
(void)({ const Value t103056 = c2_49684; ({ const Value t103057[] = {Value((num(x_49685) - ((w_49690 / 2.0) * num(m3_49687)))), y_49686}; invoke(t103056, NM(166), SITE(67923), t103057, uint32_t(2)); }); });
(void)({ const Value t103058 = c2_49684; ({ const Value t103059[] = {Value((num(x_49685) - ((w_49690 / 2.0) * num(m3_49687)))), Value((num(y_49686) - (1.52 * num(m3_49687))))}; invoke(t103058, NM(165), SITE(67924), t103059, uint32_t(2)); }); });
(void)({ const Value t103060 = c2_49684; ({ const Value t103061[] = {add(x_49685, Value(((w_49690 / 2.0) * num(m3_49687)))), Value((num(y_49686) - (1.7 * num(m3_49687))))}; invoke(t103060, NM(165), SITE(67925), t103061, uint32_t(2)); }); });
(void)({ const Value t103062 = c2_49684; ({ const Value t103063[] = {add(x_49685, Value(((w_49690 / 2.0) * num(m3_49687)))), y_49686}; invoke(t103062, NM(165), SITE(67926), t103063, uint32_t(2)); }); });
(void)({ const Value t103064 = c2_49684; invoke(t103064, NM(161), SITE(67927), nullptr, uint32_t(0)); });
(void)({ const Value t103066 = ({ const Value t103065[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_49688, undefined, t103065, uint32_t(1)); }); set(c2_49684, NM(25), t103066, SITE(67928)); t103066; });
(void)({ const Value t103067 = ink_49689; set(c2_49684, NM(158), t103067, SITE(67929)); t103067; });
(void)({ const double t103068 = 0.5; set(c2_49684, NM(162), Value(t103068), SITE(67930)); t103068; });
{ double b_49691 = 0.0;
for (; (b_49691 < 5.0); (b_49691 = (b_49691 + 1.0))) {
{ double e_49692 = 0.0;
for (; (e_49692 < ((w_49690 / 0.3) - 1.35)); (e_49692 = (e_49692 + 1.0))) {
{
(void)({ const Value t103071 = c2_49684; invoke(t103071, NM(159), SITE(67931), nullptr, uint32_t(0)); });
(void)({ const Value t103072 = c2_49684; ({ const Value t103073[] = {add(x_49685, Value((({ double t103074 = ((((-w_49690) / 2.0) + 0.17) + (e_49692 * 0.3)); (t103074 + (double(i32(b_49691) & i32(1.0)) * 0.12)); }) * num(m3_49687)))), Value((num(y_49686) - ((0.16 + (b_49691 * 0.28)) * num(m3_49687)))), Value((0.13 * num(m3_49687))), Value(0.0), Value(G.TAU11_537)}; invoke(t103072, NM(175), SITE(67932), t103073, uint32_t(5)); }); });
(void)({ const Value t103075 = c2_49684; invoke(t103075, NM(161), SITE(67933), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103077 = ({ const Value t103076[] = {(less(get(K_49681, NM(332), SITE(67934)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_49688, undefined, t103076, uint32_t(1)); }); set(c2_49684, NM(25), t103077, SITE(67935)); t103077; });
(void)({ const Value t103078 = c2_49684; invoke(t103078, NM(159), SITE(67936), nullptr, uint32_t(0)); });
(void)({ const Value t103079 = c2_49684; ({ const Value t103080[] = {Value((num(x_49685) - (((w_49690 / 2.0) + 0.3) * num(m3_49687)))), Value((num(y_49686) - (1.5 * num(m3_49687))))}; invoke(t103079, NM(166), SITE(67937), t103080, uint32_t(2)); }); });
(void)({ const Value t103081 = c2_49684; ({ const Value t103082[] = {add(x_49685, Value((((w_49690 / 2.0) + 0.3) * num(m3_49687)))), Value((num(y_49686) - (1.7 * num(m3_49687))))}; invoke(t103081, NM(165), SITE(67938), t103082, uint32_t(2)); }); });
(void)({ const Value t103083 = c2_49684; ({ const Value t103084[] = {add(x_49685, Value((((w_49690 / 2.0) + 0.3) * num(m3_49687)))), Value((num(y_49686) - (1.86 * num(m3_49687))))}; invoke(t103083, NM(165), SITE(67939), t103084, uint32_t(2)); }); });
(void)({ const Value t103085 = c2_49684; ({ const Value t103086[] = {Value((num(x_49685) - (((w_49690 / 2.0) + 0.3) * num(m3_49687)))), Value((num(y_49686) - (1.68 * num(m3_49687))))}; invoke(t103085, NM(165), SITE(67940), t103086, uint32_t(2)); }); });
(void)({ const Value t103087 = c2_49684; invoke(t103087, NM(164), SITE(67941), nullptr, uint32_t(0)); });
(void)({ const Value t103088 = c2_49684; invoke(t103088, NM(161), SITE(67942), nullptr, uint32_t(0)); });
(void)({ const double t103089 = 0.8; set(c2_49684, NM(162), Value(t103089), SITE(67943)); t103089; });
(void)({ const Value t103090 = c2_49684; invoke(t103090, NM(163), SITE(67944), nullptr, uint32_t(0)); });
return undefined;
}
// dot3 16544
Value f7501(double n3_50912, Value col_50913, double r_50914, double al_50915, Value c2_50880, Value l_50878, Value T4_50879, Value m3_50884, Value css12_50881, Value mixc16_50882, Value K_50877, Value L3_50883) { Globals& G = *now_; 
if ((al_50915 < 0.02)) {
return undefined;
}
(void)({ const Value t106930 = c2_50880; invoke(t106930, NM(159), SITE(70421), nullptr, uint32_t(0)); });
for (Walk t106931(l_50878); t106931.next();) { Value p_50916 = t106931.now();
{ double e_50917 = 0.0;
for (; (e_50917 < n3_50912); (e_50917 = (e_50917 + 1.0))) {
{
double u_50918 = ({ Value t106935 = ({ const Value t106933[] = {Value(({ double t106934 = (num(get(p_50916, NM(110), SITE(70422))) * 31.0); (t106934 + e_50917); })), get(T4_50879, NM(236), SITE(70423)), Value(2.0)}; call(G.hash_224, undefined, t106933, uint32_t(3)); }); (num(t106935) * G.TAU7_390); }); double v_50919 = ((std::sqrt(num(({ const Value t106936[] = {Value(({ double t106937 = (num(get(p_50916, NM(110), SITE(70424))) * 31.0); (t106937 + e_50917); })), get(T4_50879, NM(236), SITE(70425)), Value(3.0)}; call(G.hash_224, undefined, t106936, uint32_t(3)); }))) * 0.85) * num(m3_50884));
Value x_50920 = add(get(p_50916, NM(7), SITE(70426)), Value((std::cos(u_50918) * v_50919))); double y_50921 = (({ Value t106938 = get(p_50916, NM(8), SITE(70427)); (num(t106938) - (1.95 * num(m3_50884))); }) + ((std::sin(u_50918) * v_50919) * 1.2));
if ((r_50914 < 2.2)) {
(void)({ const Value t106939 = c2_50880; ({ const Value t106940[] = {Value((num(x_50920) - (r_50914 / 2.0))), Value((y_50921 - (r_50914 / 2.0))), Value(r_50914), Value(r_50914)}; invoke(t106939, NM(214), SITE(70428), t106940, uint32_t(4)); }); });
} else {
{
(void)({ const Value t106941 = c2_50880; ({ const Value t106942[] = {add(x_50920, Value((r_50914 * 0.55))), Value(y_50921)}; invoke(t106941, NM(166), SITE(70429), t106942, uint32_t(2)); }); });
(void)({ const Value t106943 = c2_50880; ({ const Value t106944[] = {x_50920, Value(y_50921), Value((r_50914 * 0.55)), Value(0.0), Value(G.TAU7_390)}; invoke(t106943, NM(175), SITE(70430), t106944, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t106951 = ({ const Value t106945[] = {({ const Value t106946[] = {({ const Value t106947 = K_50877; ({ const Value t106948[] = {get(T4_50879, NM(108), SITE(70431)), ({ const Value t106949 = L3_50883; ({ const Value t106950[] = {col_50913}; invoke(t106949, NM(267), SITE(70432), t106950, uint32_t(1)); }); })}; invoke(t106947, NM(284), SITE(70433), t106948, uint32_t(2)); }); }), get(L3_50883, NM(78), SITE(70434)), Value((0.35 * num(get(L3_50883, NM(203), SITE(70435)))))}; call(mixc16_50882, undefined, t106946, uint32_t(3)); }), Value(al_50915)}; call(css12_50881, undefined, t106945, uint32_t(2)); }); set(c2_50880, NM(25), t106951, SITE(70436)); t106951; });
(void)({ const Value t106952 = c2_50880; invoke(t106952, NM(161), SITE(70437), nullptr, uint32_t(0)); });
return undefined;
}
// species 17309
Value w7574(const Call& c) { (void)c;     Value r_51261 = c[0]; 
return (less(r_51261, Value(0.75), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// function 17751
Value w7586(const Call& c) { (void)c;     Value e_51273 = c[0]; 
return Value((less(get(e_51273, NM(333), SITE(70938)), Value(250.0), 1) && less(get(e_51273, NM(333), SITE(70939)), Value(285.0), 0)));
}
// lookout 18311
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value K_51616 = c[0]; Value q2_51617 = c[1]; Value T4_51618 = c[2]; 
Value P14_51619 = f126(K_51616, T4_51618, undefined);
(void)({ const Value t108533 = P14_51619; ({ const Value t108534[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t108533, NM(246), SITE(71490), t108534, uint32_t(3)); }); });
(void)({ const Value t108535 = P14_51619; ({ const Value t108536[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t108535, NM(82), SITE(71491), t108536, uint32_t(5)); }); });
(void)({ const Value t108537 = P14_51619; ({ const Value t108538[] = {({ Arr* t108539 = array(2); t108539->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t108539, ({ const Value t108540 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t108541[] = {Value(function(w7641, "", 1, {}, 2))}; invoke(t108540, NM(16), SITE(71492), t108541, uint32_t(1)); }); })); Value{t108539}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t108537, NM(246), SITE(71493), t108538, uint32_t(3)); }); });
(void)({ const Value t108542 = P14_51619; ({ const Value t108543[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t108542, NM(246), SITE(71494), t108543, uint32_t(3)); }); });
if (truthy(({ const Value t108544[] = {K_51616}; call(G.out_640, undefined, t108544, uint32_t(1)); }))) {
{ double e_51621 = 0.0;
for (; (e_51621 < 3.0); (e_51621 = (e_51621 + 1.0))) {
{
const Value t108549 = listOf(({ const Value t108546 = T4_51618; ({ const Value t108547[] = {Value(({ double t108548 = (num(get(q2_51617, NM(77), SITE(71495))) - 2.0); (t108548 + (e_51621 * 1.7)); }))}; invoke(t108546, NM(53), SITE(71496), t108547, uint32_t(1)); }); })); Value x_51622 = element(t108549, 0.0); Value y_51623 = element(t108549, 1.0);
(void)({ const Value t108550 = K_51616; ({ const Value t108551[] = {get(P14_51619, NM(128), SITE(71497)), x_51622, Value((num(y_51623) - (2.9 * num(get(T4_51618, NM(235), SITE(71498)))))), get(T4_51618, NM(235), SITE(71499)), ({ Obj* t108552 = object(8); copyInto(t108552, ({ const Value t108553 = K_51616; ({ const Value t108554[] = {({ Value t108555 = get(q2_51617, NM(110), SITE(71500)); add(t108555, Value(e_51621)); })}; invoke(t108553, NM(353), SITE(71501), t108554, uint32_t(1)); }); })); t108552->put(NM(130), ({ const Value t108556 = T4_51618; ({ const Value t108557[] = {({ Value t108558 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t108558, e_51621); })}; invoke(t108556, NM(161), SITE(71502), t108557, uint32_t(1)); }); })); t108552->put(NM(131), ({ const Value t108559 = T4_51618; ({ const Value t108560[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t108559, NM(161), SITE(71503), t108560, uint32_t(1)); }); })); t108552->put(NM(133), ({ const Value t108561 = T4_51618; ({ const Value t108562[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t108561, NM(161), SITE(71504), t108562, uint32_t(1)); }); })); t108552->put(NM(57), ((e_51621 == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t108552->put(NM(114), Value((truthy(double(i32(e_51621) & i32(1.0))) ? 1.0 : (-1.0)))); t108552->put(NM(48), get(T4_51618, NM(239), SITE(71505))); t108552->put(NM(123), get(K_51616, NM(123), SITE(71506))); Value{t108552}; })}; invoke(t108550, NM(1483), SITE(71507), t108551, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t108563 = P14_51619; ({ const Value t108564[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t108563, NM(82), SITE(71508), t108564, uint32_t(5)); }); });
(void)({ const Value t108565 = P14_51619; ({ const Value t108566[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_51619, NM(239), SITE(71509)), Value(1.0)}; invoke(t108565, NM(246), SITE(71510), t108566, uint32_t(3)); }); });
return undefined;
}
// do 20950
Value w7752(const Call& c) { (void)c;   const double n3_52025 = num(c.fn->held_()[0]); const Value T4_52021 = c.fn->held_()[1];  Value q2_52029 = c[0]; 
(void)({ const double t109582 = n3_52025; set(q2_52029, NM(2696), Value(t109582), SITE(72205)); t109582; });
(void)({ const double t109583 = 0.0; set(q2_52029, NM(2697), Value(t109583), SITE(72206)); t109583; });
if (truthy(({ const Value t109587 = ({ const Value t109584 = get(T4_52021, NM(1069), SITE(72207)); !truthy(t109584) ? t109584 : Value(equal(get(q2_52029, NM(519), SITE(72208)), Value(0.0))); }); !truthy(t109587) ? t109587 : Value(!truthy(get(({ const Value t109585 = get(T4_52021, NM(80), SITE(72209)); ({ const Value t109586[] = {get(q2_52029, NM(77), SITE(72210))}; invoke(t109585, NM(53), SITE(72211), t109586, uint32_t(1)); }); }), NM(453), SITE(72212)))); }))) {
(void)({ const double t109588 = n3_52025; set(q2_52029, NM(2228), Value(t109588), SITE(72213)); t109588; });
}
return undefined;
}
// function 21760
Value w7828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52342 = c.fn->held_()[0]; const Value v_52343 = c.fn->held_()[1];  Value o_52368 = c[0]; 
return Value((((!truthy(get(o_52368, NM(523), SITE(73216))) && ({ Value t110504 = get(o_52368, NM(77), SITE(73217)); less(t110504, Value((num(s2_52342) - 30.0)), 1); })) && ({ double t110506 = (num(get(o_52368, NM(77), SITE(73218))) - num(s2_52342)); (t110506 < ({ double t110505 = G.FAR_775; (t110505 + (num(v_52343) * 9.0)); })); })) && (less(get(o_52368, NM(114), SITE(73221)), Value(0.0), 1) ? ({ double t110507 = (num(get(o_52368, NM(77), SITE(73219))) - num(s2_52342)); (t110507 < (num(v_52343) * 9.0)); }) : ((num(get(o_52368, NM(77), SITE(73220))) - num(s2_52342)) > 0.0))));
}
// late 22863
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52958 = c[0]; 
return ({ Value t111883 = ({ const Value t111880 = o_52958; Value t111879 = get(t111880, NM(1642), SITE(74586)); if (t111879.none()) { t111879 = Value((2.1 + (1.3 * num(({ const Value t111881 = get(self, NM(828), SITE(74588)); invoke(t111881, NM(1267), SITE(74589), nullptr, uint32_t(0)); }))))); set(t111880, NM(1642), t111879, SITE(74587)); } t111879; }); add(t111883, (less(get(o_52958, NM(58), SITE(74590)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t111882[] = {o_52958}; call(G.tailOf_789, undefined, t111882, uint32_t(1)); })) : Value(0.0))); });
}
// soonAt 23234
Value w7956(const Call& c) { Globals& G = *now_; (void)c;     Value y_53122 = c[0]; Value u_53123 = c[1]; Value to_53124 = c[2]; Value rate_53125 = c[3]; Value t_53126 = c[4]; 
double a2_53127 = Jmin(num(t_53126), 0.3); Value x_53128 = add(y_53122, Value((num(u_53123) * a2_53127))); double r_53129 = (num(rate_53125) * (num(t_53126) - a2_53127));
return add(x_53128, ({ const Value t112487[] = {Value((num(to_53124) - num(x_53128))), Value((-r_53129)), Value(r_53129)}; call(G.clamp4_220, undefined, t112487, uint32_t(3)); }));
}
// function 23467
Value w7983(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53226 = c[0]; 
return ({ const bool t112827 = !truthy(element(e_53226, 4.0)); t112827 ? Value(t112827) : ({ const Value t112824 = e_53226; const Value t112825 = element(t112824, Value(4.0)); ({ const Value t112826[] = {get(self, NM(937), SITE(75612))}; call(t112825, t112824, t112826, uint32_t(1)); }); }); });
}
// lead 23785
Value w8009(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53386 = null;
double me_53387 = Jmax(0.0, num(({ const Value t113325 = self; ({ const Value t113326[] = {get(self, NM(922), SITE(76171))}; invoke(t113325, NM(479), SITE(76172), t113326, uint32_t(1)); }); }))); double to_53388 = Jmax(0.0, num(({ const Value t113327 = self; ({ const Value t113328[] = {({ const Value t113329 = get(self, NM(1460), SITE(76173)); !t113329.none() ? t113329 : get(self, NM(922), SITE(76174)); })}; invoke(t113327, NM(479), SITE(76175), t113328, uint32_t(1)); }); })));
for (Walk t113330(get(self, NM(183), SITE(76176))); t113330.next();) { Value o_53389 = t113330.now();
if (((((less(get(o_53389, NM(114), SITE(76177)), Value(0.0), 1) && !truthy(get(o_53389, NM(523), SITE(76178)))) && ({ Value t113331 = get(o_53389, NM(77), SITE(76179)); less(t113331, get(self, NM(77), SITE(76180)), 1); })) && (({ Value t113332 = get(o_53389, NM(77), SITE(76181)); (num(t113332) - num(get(self, NM(77), SITE(76182)))); }) < 90.0)) && !truthy(({ const Value t113333 = get(get(self, NM(15), SITE(76183)), NM(907), SITE(76184)); !truthy(t113333) ? t113333 : Value(equal(get(o_53389, NM(135), SITE(76185)), TX(1969))); })))) {
{
Value y_53390 = get(o_53389, NM(53), SITE(76186)); double w_53391 = ({ double t113337 = (num(({ const Value t113334 = self; ({ const Value t113335[] = {o_53389}; invoke(t113334, NM(1324), SITE(76187), t113335, uint32_t(1)); }); })) - 0.04); (t113337 + (truthy(({ const Value t113336 = get(get(self, NM(15), SITE(76188)), NM(1642), SITE(76189)); !truthy(t113336) ? t113336 : Value(equal(get(o_53389, NM(135), SITE(76190)), TX(1969))); })) ? 0.25 : 0.0)); }); bool away3_53392 = ((std::fabs((to_53388 - me_53387)) > 0.5) && (std::fabs((num(y_53390) - to_53388)) > w_53391));
if ((away3_53392 || (((std::fabs((num(y_53390) - me_53387)) > w_53391) && (std::fabs((num(y_53390) - to_53388)) > w_53391)) && !(((({ Value t113338 = get(o_53389, NM(504), SITE(76191)); !equal(t113338, ({ 0.0; undefined; })); }) && ({ Value t113339 = get(o_53389, NM(2726), SITE(76192)); equal(t113339, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_53389, NM(504), SITE(76193))) - me_53387)) < w_53391)) && (std::fabs((num(y_53390) - me_53387)) < (w_53391 + 0.35)))))) {
continue;
}
double d_53393 = ({ double t113342 = ({ Value t113340 = get(o_53389, NM(77), SITE(76194)); (num(t113340) - num(get(self, NM(77), SITE(76195)))); }); (t113342 - (num(({ Value t113341 = get(o_53389, NM(58), SITE(76196)); add(t113341, get(self, NM(58), SITE(76197))); })) / 2.0)); });
if (((d_53393 > (-1.0)) && (!truthy(r_53386) || less(Value(d_53393), get(r_53386, NM(217), SITE(76198)), 0)))) {
(void)(r_53386 = made(SHAPE(1351), {Value(d_53393), get(o_53389, NM(167), SITE(76199)), o_53389}));
}
}
}
}
return r_53386;
}
// cry 24944
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value t_53777 = c[0]; 
return made(SHAPE(1374), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t114635[] = {Value((num(t_53777) * 8.0))}; call(G.sin2_844, undefined, t114635, uint32_t(1)); }))))), Value(0.35)});
}
// hug 24975
Value w8120(const Call& c) { Globals& G = *now_; (void)c;     Value t_53799 = c[0]; 
return made(SHAPE(608), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t114661[] = {Value((num(t_53799) * 5.0))}; call(G.sin2_844, undefined, t114661, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// offer 25037
Value w8157(const Call& c) { (void)c;     Value t_53844 = c[0]; 
return made(SHAPE(1400), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 29604
Value w8310(const Call& c) { (void)c;     const Value t115855 = listOf(c[0]); Value x_54454 = element(t115855, 0.0); Value z_54455 = element(t115855, 1.0); 
return listed({x_54454, z_54455, Value(true)});
}
// sit 29691
static Sleeper g8325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54489 = c[0]; Value secs_54490 = c[1]; 
Value S37_54491 = get(a2_54489, NM(598), SITE(78512)); Value p_54492 = get(self, NM(221), SITE(78513));
if (looseEqual(get(p_54492, NM(828), SITE(78514)), null)) {
co_return Value(false);
}
Value n3_54493 = ({ const Value t116007 = get(self, NM(957), SITE(78515)); ({ const Value t116008[] = {null}; invoke(t116007, NM(357), SITE(78516), t116008, uint32_t(1)); }); });
if (less(n3_54493, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t116009 = a2_54489; put(get(self, NM(957), SITE(78517)), n3_54493, t116009); t116009; });
(void)(co_await Each{({ const Value t116010 = a2_54489; ({ const Value t116011[] = {({ Value t116012 = get(p_54492, NM(828), SITE(78518)); add(t116012, Value((truthy(n3_54493) ? 0.62 : (-0.62)))); }), add(get(G.IN_1049, NM(359), SITE(78519)), Value(0.3)), made(SHAPE(1416), {Value(true)})}; invoke(t116010, NM(916), SITE(78520), t116011, uint32_t(3)); }); })});
(void)({ const double t116013 = (truthy(n3_54493) ? (-1.0) : 1.0); set(a2_54489, NM(114), Value(t116013), SITE(78521)); t116013; });
(void)({ const Value t116015 = ({ const Value t116014 = TX(866); set(a2_54489, NM(113), t116014, SITE(78522)); t116014; }); set(a2_54489, NM(458), t116015, SITE(78523)); t116015; });
Value T4_54494 = add(get(S37_54491, NM(122), SITE(78524)), secs_54490);
while ((less(get(S37_54491, NM(122), SITE(78525)), T4_54494, 0) && !truthy(get(self, NM(2814), SITE(78526))))) {
{
Value two7_54495 = ({ const Value t116016 = get(self, NM(957), SITE(78527)); ({ const Value t116017[] = {global(NM(501), SITE(78528))}; invoke(t116016, NM(304), SITE(78529), t116017, uint32_t(1)); }); }); Value k_54496 = (truthy(({ const Value t116022 = two7_54495; !truthy(t116022) ? t116022 : ({ const Value t116020 = S37_54491; ({ const Value t116021[] = {Value(0.6)}; invoke(t116020, NM(221), SITE(78531), t116021, uint32_t(1)); }); }); })) ? TX(1010) : ({ const Value t116018 = S37_54491; ({ const Value t116019[] = {TX(1009), TX(1166), TX(866), TX(1009), TX(59), TX(693)}; invoke(t116018, NM(917), SITE(78530), t116019, uint32_t(6)); }); }));
if ((equal(k_54496, TX(59)) || equal(k_54496, TX(693)))) {
(void)(co_await Each{({ const Value t116023 = a2_54489; ({ const Value t116024[] = {TX(866), ({ const Value t116025 = S37_54491; ({ const Value t116026[] = {Value(5.0), Value(12.0)}; invoke(t116025, NM(115), SITE(78532), t116026, uint32_t(2)); }); }), made(SHAPE(104), {k_54496})}; invoke(t116023, NM(920), SITE(78533), t116024, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t116027 = a2_54489; ({ const Value t116028[] = {k_54496, ({ const Value t116029 = S37_54491; ({ const Value t116030[] = {Value(4.0), Value(11.0)}; invoke(t116029, NM(115), SITE(78534), t116030, uint32_t(2)); }); }), made(SHAPE(104), {(equal(k_54496, TX(1009)) ? TX(623) : (equal(k_54496, TX(1166)) ? TX(676) : ({ 0.0; undefined; })))})}; invoke(t116027, NM(920), SITE(78535), t116028, uint32_t(3)); }); })});
}
}
}
(void)({ const double t116031 = 0.0; set(a2_54489, NM(458), Value(t116031), SITE(78536)); t116031; });
(void)({ const Value t116032 = TX(61); set(a2_54489, NM(113), t116032, SITE(78537)); t116032; });
(void)({ const Value t116033 = null; put(get(self, NM(957), SITE(78538)), n3_54493, t116033); t116033; });
co_return Value(true);
}
Value w8325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// busy3 29750
Value w8334(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(551), SITE(78621)), SITE(78622)), Value(0.0), 1) || less(get(self, NM(2814), SITE(78623)), Value(0.0), 1)));
}
// laneZ2 30851
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value d_54805 = c[0]; 
return Value((30.0 - ({ Value t117279 = ({ const Value t117278[] = {d_54805}; call(G.slip_677, undefined, t117278, uint32_t(1)); }); (num(t117279) * num(get(G.STOP_672, NM(852), SITE(79669)))); })));
}
// function 35335
static Sleeper g8481(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55019 = c[0]; 
Value a2_55020 = ({ const Value t118132 = S37_55019; ({ const Value t118133[] = {TX(684)}; invoke(t118132, NM(918), SITE(80294), t118133, uint32_t(1)); }); }); Value x_55021 = get(S37_55019, NM(7), SITE(80295));
(void)({ const Value t118134 = TX(59); set(a2_55020, NM(57), t118134, SITE(80296)); t118134; });
(void)({ const Value t118135 = TX(735); set(a2_55020, NM(458), t118135, SITE(80297)); t118135; });
(void)(co_await Each{({ const Value t118136 = a2_55020; ({ const Value t118137[] = {x_55021, get(S37_55019, NM(108), SITE(80298))}; invoke(t118136, NM(916), SITE(80299), t118137, uint32_t(2)); }); })});
{ double i_55022 = 0.0;
for (; ({ double t118141 = i_55022; less(Value(t118141), ({ const Value t118139 = S37_55019; ({ const Value t118140[] = {Value(3.0), Value(8.0)}; invoke(t118139, NM(115), SITE(80300), t118140, uint32_t(2)); }); }), 0); }); (i_55022 = (i_55022 + 1.0))) {
{
(void)({ const bool t118142 = true; set(a2_55020, NM(635), Value(t118142), SITE(80301)); t118142; });
(void)(co_await Each{({ const Value t118143 = a2_55020; ({ const Value t118144[] = {add(x_55021, ({ const Value t118145 = S37_55019; ({ const Value t118146[] = {Value((-1.8)), Value(1.8)}; invoke(t118145, NM(115), SITE(80302), t118146, uint32_t(2)); }); })), get(S37_55019, NM(108), SITE(80303)), made(SHAPE(202), {Value(0.7), Value(true)})}; invoke(t118143, NM(916), SITE(80304), t118144, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118147 = a2_55020; ({ const Value t118148[] = {({ const Value t118149 = S37_55019; ({ const Value t118150[] = {TX(735), TX(735), TX(58)}; invoke(t118149, NM(917), SITE(80305), t118150, uint32_t(3)); }); }), ({ const Value t118151 = S37_55019; ({ const Value t118152[] = {Value(2.0), Value(6.0)}; invoke(t118151, NM(115), SITE(80306), t118152, uint32_t(2)); }); })}; invoke(t118147, NM(920), SITE(80307), t118148, uint32_t(2)); }); })});
if (truthy(({ const Value t118153 = S37_55019; ({ const Value t118154[] = {Value(0.15)}; invoke(t118153, NM(221), SITE(80308), t118154, uint32_t(1)); }); }))) {
{
(void)({ const Value t118155 = a2_55020; ({ const Value t118156[] = {(truthy(get(a2_55020, NM(136), SITE(80309))) ? TX(1034) : TX(732)), Value((-20.0))}; invoke(t118155, NM(965), SITE(80310), t118156, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t118157 = S37_55019; ({ const Value t118158[] = {Value(0.3)}; invoke(t118157, NM(221), SITE(80311), t118158, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118159 = a2_55020; ({ const Value t118160[] = {TX(923), Value(4.0)}; invoke(t118159, NM(920), SITE(80312), t118160, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118161 = a2_55020; ({ const Value t118162[] = {TX(926), Value(2.0)}; invoke(t118161, NM(920), SITE(80313), t118162, uint32_t(2)); }); })});
}
}
(void)({ const Value t118163 = ({ 0.0; undefined; }); set(a2_55020, NM(57), t118163, SITE(80314)); t118163; });
(void)({ const double t118164 = 0.0; set(a2_55020, NM(458), Value(t118164), SITE(80315)); t118164; });
(void)(co_await Each{({ const Value t118165 = a2_55020; invoke(t118165, NM(922), SITE(80316), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 37168
static Sleeper g8594(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120366 = c[0]; if (t120366.undef()) t120366 = Value(0.0); Value side7_55378 = t120366; Value t120367 = c[1]; if (t120367.undef()) t120367 = Value(object()); Value o_55379 = t120367; 
{ double n3_55380 = 0.0;
for (; (n3_55380 < 3.0); (n3_55380 = (n3_55380 + 1.0))) {
{
const Value t120369 = listOf(get(get(self, NM(871), SITE(81920)), NM(322), SITE(81921))); Value a2_55381 = element(t120369, 0.0); Value b_55382 = element(t120369, 1.0); Value sd_55383 = ({ const Value t120371 = side7_55378; truthy(t120371) ? t120371 : Value((({ double t120370 = (num(get(self, NM(7), SITE(81922))) - num(a2_55381)); (t120370 < (num(b_55382) - num(get(self, NM(7), SITE(81923))))); }) ? (-1.0) : 1.0)); }); Value X02_55384 = (less(sd_55383, Value(0.0), 0) ? ({ const Value t120372[] = {Value((-75.0)), Value((num(a2_55381) - 2.5))}; call(G.max8_1161, undefined, t120372, uint32_t(2)); }) : ({ const Value t120373[] = {Value(75.0), add(b_55382, Value(2.5))}; call(G.min8_1160, undefined, t120373, uint32_t(2)); })); Value z0_55385 = ({ const Value t120374 = get(o_55379, NM(108), SITE(81924)); !t120374.none() ? t120374 : get(self, NM(108), SITE(81925)); });
Value X_55386 = X02_55384;
if (!truthy(get(self, NM(431), SITE(81926)))) {
{ double i_55387 = 0.0;
for (; truthy(({ const bool t120377 = (i_55387 < 6.0); !t120377 ? Value(t120377) : ({ const Value t120376[] = {get(self, NM(871), SITE(81927)), self, X_55386, z0_55385, made(SHAPE(1435), {Value(false)})}; call(G.touch_6086, undefined, t120376, uint32_t(5)); }); })); (i_55387 = (i_55387 + 1.0))) {
(void)(X_55386 = ({ Value t120378 = X_55386; add(t120378, Value((num(sd_55383) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t120379 = self; ({ const Value t120380[] = {X_55386, ({ const Value t120381 = get(o_55379, NM(108), SITE(81928)); !t120381.none() ? t120381 : (truthy(get(self, NM(431), SITE(81931))) ? get(G.Z2_1168, NM(111), SITE(81929)) : get(self, NM(108), SITE(81930))); }), o_55379}; invoke(t120379, NM(916), SITE(81932), t120380, uint32_t(3)); }); })});
if ((({ Value t120382 = get(self, NM(7), SITE(81933)); less(t120382, Value((num(element(get(get(self, NM(871), SITE(81934)), NM(322), SITE(81935)), 0.0)) - 1.0)), 0); }) || ({ Value t120383 = get(self, NM(7), SITE(81936)); less(t120383, add(element(get(get(self, NM(871), SITE(81937)), NM(322), SITE(81938)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t120384 = true; set(self, NM(926), Value(t120384), SITE(81939)); t120384; });
co_return undefined;
}
Value w8594(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8594(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// enter 37365
Value w8613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55451 = c[0]; Value t120658 = c[1]; if (t120658.undef()) t120658 = ({ const Value t120659 = self; ({ const Value t120660[] = {TX(12), TX(9), TX(687)}; invoke(t120659, NM(917), SITE(82155), t120660, uint32_t(3)); }); }); Value from3_55452 = t120658; Value t120661 = c[2]; if (t120661.undef()) t120661 = get(self, NM(108), SITE(82156)); Value z_55453 = t120661; 
const Value t120662 = listOf(get(self, NM(322), SITE(82157))); Value a2_55454 = element(t120662, 0.0); Value b_55455 = element(t120662, 1.0); Value P14_55456 = get(self, NM(927), SITE(82158));
if ((equal(from3_55452, TX(687)) && ({ Value t120663 = get(P14_55456, NM(859), SITE(82159)); equal(t120663, ({ 0.0; undefined; })); }))) {
(void)(from3_55452 = ({ const Value t120664 = self; ({ const Value t120665[] = {TX(12), TX(9)}; invoke(t120664, NM(917), SITE(82160), t120665, uint32_t(2)); }); }));
}
if (equal(from3_55452, TX(687))) {
{
(void)({ const Value t120666 = self; ({ const Value t120667[] = {TX(1136), Value((-20.0)), made(SHAPE(197), {get(P14_55456, NM(859), SITE(82161)), get(G.Z2_1168, NM(341), SITE(82162))}), Value(0.6)}; invoke(t120666, NM(900), SITE(82163), t120667, uint32_t(4)); }); });
Value R3_55459 = get(get(self, NM(871), SITE(82164)), NM(419), SITE(82165));
if (truthy(R3_55459)) {
{
Value m4_55460 = ({ const Value t120668 = self; ({ const Value t120669[] = {o_55451, ({ Value t120672 = get(P14_55456, NM(859), SITE(82166)); add(t120672, ({ const Value t120670 = self; ({ const Value t120671[] = {Value((-0.5)), Value(0.5)}; invoke(t120670, NM(115), SITE(82167), t120671, uint32_t(2)); }); })); }), get(G.IN_1049, NM(359), SITE(82168))}; invoke(t120668, NM(448), SITE(82169), t120669, uint32_t(3)); }); });
(void)({ const bool t120673 = true; set(m4_55460, NM(431), Value(t120673), SITE(82170)); t120673; });
return m4_55460;
}
}
return ({ const Value t120674 = self; ({ const Value t120675[] = {o_55451, get(P14_55456, NM(859), SITE(82171)), get(G.Z2_1168, NM(341), SITE(82172))}; invoke(t120674, NM(448), SITE(82173), t120675, uint32_t(3)); }); });
}
}
Box* X_55457 = box((equal(from3_55452, TX(12)) ? ({ const Value t120676[] = {Value((-75.0)), Value((num(a2_55454) - 2.0))}; call(G.max8_1161, undefined, t120676, uint32_t(2)); }) : ({ const Value t120677[] = {Value(75.0), add(b_55455, Value(2.0))}; call(G.min8_1160, undefined, t120677, uint32_t(2)); })));
{ double n3_55461 = 0.0;
for (; truthy(({ const bool t120681 = (n3_55461 < 9.0); !t120681 ? Value(t120681) : ({ const Value t120679 = get(get(get(self, NM(871), SITE(82174)), NM(1397), SITE(82175)), NM(183), SITE(82176)); ({ const Value t120680[] = {Value(function(w8614, "", 1, {Value(reinterpret_cast<uint64_t>(X_55457), 0), P14_55456, z_55453}, 2))}; invoke(t120679, NM(55), SITE(82177), t120680, uint32_t(1)); }); }); })); (n3_55461 = (n3_55461 + 1.0))) {
(void)(X_55457->v = ({ Value t120682 = X_55457->v; add(t120682, Value((equal(from3_55452, TX(12)) ? (-1.0) : 1.0))); }));
} }
Value m3_55458 = ({ const Value t120683 = self; ({ const Value t120684[] = {o_55451, X_55457->v, z_55453}; invoke(t120683, NM(448), SITE(82178), t120684, uint32_t(3)); }); });
(void)({ const double t120685 = (equal(from3_55452, TX(12)) ? 1.0 : (-1.0)); set(m3_55458, NM(114), Value(t120685), SITE(82179)); t120685; });
(void)({ const Value t120686 = from3_55452; set(m3_55458, NM(100), t120686, SITE(82180)); t120686; });
return m3_55458;
}
// function 37847
Value w8698(const Call& c) { (void)c;   const Value like_55670 = c.fn->held_()[0];  Value a2_55686 = c[0]; Value b_55687 = c[1]; 
return Value(({ Value t121459 = ({ const Value t121457[] = {a2_55686}; call(like_55670, undefined, t121457, uint32_t(1)); }); (num(t121459) - num(({ const Value t121458[] = {b_55687}; call(like_55670, undefined, t121458, uint32_t(1)); }))); }));
}
// function 37868
Value w8701(const Call& c) { (void)c;   const Value E2_55695 = c.fn->held_()[0]; const double near13_55696 = num(c.fn->held_()[1]);  Value q2_55708 = c[0]; 
return (truthy(E2_55695) ? ({ Value t121508 = get(E2_55695, NM(77), SITE(82982)); add(t121508, Value(((num(q2_55708) - num(get(E2_55695, NM(77), SITE(82983)))) * near13_55696))); }) : q2_55708);
}
// pen2 38094
Value w8745(const Call& c) { (void)c;     Value K_55859 = c[0]; Value a2_55860 = c[1]; Value x_55861 = c[2]; Value y_55862 = c[3]; Value m3_55863 = c[4]; Value line8_55864 = c[5]; 
Value c2_55865 = get(K_55859, NM(128), SITE(83277)); Value d_55866 = ({ const Value t121854 = get(a2_55860, NM(114), SITE(83278)); truthy(t121854) ? t121854 : Value(1.0); }); Value X_55867 = Value(function(w8746, "X", 1, {x_55861, m3_55863, d_55866}, 2)); Value Y_55868 = Value(function(w8747, "Y", 1, {y_55862, m3_55863}, 2));
return made(SHAPE(1473), {c2_55865, X_55867, Y_55868, m3_55863, Value(function(w8748, "box", 5, {c2_55865, X_55867, Y_55868, m3_55863, line8_55864, x_55861, d_55866, y_55862}, 0)), Value(function(w8749, "poly", 2, {c2_55865, X_55867, Y_55868, line8_55864, x_55861, m3_55863, d_55866, y_55862}, 0)), Value(function(w8751, "disc", 4, {c2_55865, X_55867, Y_55868, m3_55863, line8_55864, x_55861, d_55866, y_55862}, 0)), Value(function(w8752, "line", 2, {c2_55865, X_55867, Y_55868, m3_55863, x_55861, d_55866, y_55862}, 0)), Value(function(w8754, "oval", 5, {c2_55865, X_55867, Y_55868, m3_55863, x_55861, d_55866, y_55862}, 0))});
}
// disc 38126
Value w8751(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55865 = c.fn->held_()[0]; const Value X_55867 = c.fn->held_()[1]; const Value Y_55868 = c.fn->held_()[2]; const Value m3_55863 = c.fn->held_()[3]; const Value line8_55864 = c.fn->held_()[4]; const Value x_55861 = c.fn->held_()[5]; const Value d_55866 = c.fn->held_()[6]; const Value y_55862 = c.fn->held_()[7];  Value u_55883 = c[0]; Value v_55884 = c[1]; Value r_55885 = c[2]; Value col_55886 = c[3]; Value t121880 = c[4]; if (t121880.undef()) t121880 = Value(true); Value ink_55887 = t121880; 
(void)({ const Value t121881 = c2_55865; invoke(t121881, NM(159), SITE(83294), nullptr, uint32_t(0)); });
(void)({ const Value t121882 = c2_55865; ({ const Value t121883[] = {f8746(u_55883, x_55861, m3_55863, d_55866), Value(f8747(v_55884, y_55862, m3_55863)), Value((num(r_55885) * num(m3_55863))), Value(0.0), Value(G.TAU19_1165)}; invoke(t121882, NM(175), SITE(83295), t121883, uint32_t(5)); }); });
(void)({ const Value t121884 = col_55886; set(c2_55865, NM(25), t121884, SITE(83296)); t121884; });
(void)({ const Value t121885 = c2_55865; invoke(t121885, NM(161), SITE(83297), nullptr, uint32_t(0)); });
if (truthy(ink_55887)) {
{
(void)({ const Value t121886 = line8_55864; set(c2_55865, NM(158), t121886, SITE(83298)); t121886; });
(void)({ const double t121887 = 0.8; set(c2_55865, NM(162), Value(t121887), SITE(83299)); t121887; });
(void)({ const Value t121888 = c2_55865; invoke(t121888, NM(163), SITE(83300), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// saucer 38523
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_56381 = c[0]; Value a2_56382 = c[1]; Value x_56383 = c[2]; Value y_56384 = c[3]; Value m3_56385 = c[4]; 
Value P14_56386 = ({ const Value t122565[] = {K_56381, a2_56382, x_56383, y_56384, m3_56385}; call(G.pen2_1184, undefined, t122565, uint32_t(5)); });
(void)({ const Value t122566 = P14_56386; ({ const Value t122567[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t122568 = K_56381; ({ const Value t122569[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t122568, NM(233), SITE(83633), t122569, uint32_t(2)); }); })}; invoke(t122566, NM(248), SITE(83634), t122567, uint32_t(5)); }); });
(void)({ const Value t122570 = P14_56386; ({ const Value t122571[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t122572 = K_56381; ({ const Value t122573[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t122572, NM(233), SITE(83635), t122573, uint32_t(2)); }); })}; invoke(t122570, NM(248), SITE(83636), t122571, uint32_t(5)); }); });
{ double i_56387 = 0.0;
for (; (i_56387 < 6.0); (i_56387 = (i_56387 + 1.0))) {
(void)({ const Value t122575 = P14_56386; ({ const Value t122576[] = {Value(((-1.7) + (i_56387 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t122577 = K_56381; ({ const Value t122578[] = {(({ double t122579 = Jmod(std::floor((num(get(K_56381, NM(123), SITE(83637))) * 6.0)), 6.0); (t122579 == i_56387); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t122577, NM(233), SITE(83638), t122578, uint32_t(2)); }); })}; invoke(t122575, NM(248), SITE(83639), t122576, uint32_t(5)); }); });
} }
return undefined;
}
// plane 46111
Value w9021(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_6154;
}
// lamp 46158
Value w9063(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1553;
}
// function 46271
Value w9102(const Call& c) { (void)c;     Value i_57258 = c[0]; 
return Value(equal(get(i_57258, NM(56), SITE(85072)), TX(56)));
}
// looks 46307
Value w9113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57292 = c[0]; Value b_57293 = c[1]; Value t124712 = c[2]; if (t124712.undef()) t124712 = Value(1.0); Value side7_57294 = t124712; 
Value out10_57295 = Value(array());
{ Value n3_57296 = ({ const Value t124714[] = {Value((num(a2_57292) / G.STEP5_1339))}; call(G.floor4_1342, undefined, t124714, uint32_t(1)); });
for (; less(Value(({ Value t124715 = n3_57296; (num(t124715) * G.STEP5_1339); })), b_57293, 0); (n3_57296 = Value((num(n3_57296) + 1.0)))) {
{
Value k_57297 = ({ const Value t124716 = self; ({ const Value t124717[] = {Value((({ Value t124718 = n3_57296; (num(t124718) * G.STEP5_1339); }) + 1.0)), side7_57294}; invoke(t124716, NM(91), SITE(85119), t124717, uint32_t(2)); }); }); Value q2_57298 = ({ const Value t124719 = out10_57295; ({ const Value t124720[] = {Value((-1.0))}; invoke(t124719, NM(53), SITE(85120), t124720, uint32_t(1)); }); });
if (truthy(({ const Value t124722 = q2_57298; !truthy(t124722) ? t124722 : Value(({ Value t124721 = get(get(q2_57298, NM(135), SITE(85121)), NM(193), SITE(85122)); equal(t124721, get(k_57297, NM(193), SITE(85123))); })); }))) {
(void)({ const Value t124726 = ({ const Value t124723[] = {b_57293, Value(({ double t124725 = ({ Value t124724 = n3_57296; (num(t124724) * G.STEP5_1339); }); (t124725 + G.STEP5_1339); }))}; call(G.min9_1344, undefined, t124723, uint32_t(2)); }); set(q2_57298, NM(96), t124726, SITE(85124)); t124726; });
} else {
(void)({ const Value t124727 = out10_57295; ({ const Value t124728[] = {made(SHAPE(1504), {({ const Value t124729[] = {a2_57292, Value(({ Value t124730 = n3_57296; (num(t124730) * G.STEP5_1339); }))}; call(G.max9_1345, undefined, t124729, uint32_t(2)); }), ({ const Value t124731[] = {b_57293, Value(({ double t124733 = ({ Value t124732 = n3_57296; (num(t124732) * G.STEP5_1339); }); (t124733 + G.STEP5_1339); }))}; call(G.min9_1344, undefined, t124731, uint32_t(2)); }), k_57297})}; invoke(t124727, NM(2), SITE(85125), t124728, uint32_t(1)); }); });
}
}
} }
return out10_57295;
}
// bank2 46903
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value l_57773 = c[0]; Value r_57774 = c[1]; Value x02_57775 = c[2]; Value x12_57776 = c[3]; Value foot8_57777 = c[4]; Value tall2_57778 = c[5]; Value n3_57779 = c[6]; 
{ double i_57780 = 0.0;
for (; less(Value(i_57780), n3_57779, 0); (i_57780 = (i_57780 + 1.0))) {
{
double u_57781 = (num(({ double t125551 = i_57780; add(Value(t125551), ({ const Value t125550[] = {Value(0.1), Value(0.9)}; call(r_57774, undefined, t125550, uint32_t(2)); })); })) / num(n3_57779)); double e_57782 = Jpow(std::sin((M_PI * num(({ const Value t125552[] = {Value(u_57781)}; call(G.clamp4_220, undefined, t125552, uint32_t(1)); })))), 0.55); double R3_57783 = ((num(tall2_57778) * (0.25 + (0.75 * Jpow(num(call(r_57774, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_57782)));
(void)({ const Value t125553 = l_57773; ({ const Value t125554[] = {listed({({ const Value t125555[] = {x02_57775, x12_57776, Value(u_57781)}; call(G.mix3_221, undefined, t125555, uint32_t(3)); }), add(foot8_57777, Value((R3_57783 * num(({ const Value t125556[] = {Value(0.15), Value(0.55)}; call(r_57774, undefined, t125556, uint32_t(2)); }))))), ({ const Value t125557[] = {Value((-0.05)), Value(0.12)}; call(r_57774, undefined, t125557, uint32_t(2)); }), Value(R3_57783)})}; invoke(t125553, NM(2), SITE(85411), t125554, uint32_t(1)); }); });
}
} }
return undefined;
}
// winter 49041
Value w9322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t127561 = c[0]; if (t127561.undef()) t127561 = get(self, NM(122), SITE(86776)); Value t_58661 = t127561; 
double d_58662 = Jmod(num(({ Value t127562 = get(get(self, NM(119), SITE(86777)), NM(351), SITE(86778)); add(t127562, Value((num(t_58661) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t127567 = ({ const Value t127566 = ({ const Value t127565 = ({ const Value t127564 = get(get(self, NM(78), SITE(86779)), NM(2909), SITE(86780)); !t127564.none() ? t127564 : ({ Value t127563 = G.WINTER_1453; element(t127563, get(get(self, NM(78), SITE(86781)), NM(49), SITE(86782))); }); }); !truthy(t127565) ? t127565 : Value(((d_58662 > 288.0) || (d_58662 < 105.0))); }); truthy(t127566) ? t127566 : Value(equal(get(self, NM(937), SITE(86783)), TX(6941))); }); truthy(t127567) ? t127567 : Value(equal(get(self, NM(937), SITE(86784)), TX(6932))); })) ? 1.0 : 0.0));
}
// beat 49900
Value w9394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_58976 = c[0]; Value t128770 = c[1]; if (t128770.undef()) t128770 = Value(0.0); Value id_58977 = t128770; 
Value r_58978 = get(here3_58976, NM(103), SITE(87709));
(void)({ const Value t128772 = self; Value t128771 = get(t128772, NM(1753), SITE(87710)); if (t128771.none()) { t128771 = Value(0.0); set(t128772, NM(1753), t128771, SITE(87711)); } t128771; });
return ({ double t128776 = ({ Value t128774 = get(self, NM(1753), SITE(87712)); (num(t128774) * (0.9 + (0.2 * num(({ const Value t128773[] = {id_58977, Value(72.0)}; call(G.hash_224, undefined, t128773, uint32_t(2)); }))))); }); add(Value(t128776), ({ const Value t128775[] = {id_58977, Value(73.0)}; call(G.hash_224, undefined, t128775, uint32_t(2)); })); });
}
// dot3 50929
Value f9477(Value x_59877, Value y_59878, double r_59879, Value c2_59839) { Globals& G = *now_; 
(void)({ const Value t130483 = c2_59839; ({ const Value t130484[] = {add(x_59877, Value(r_59879)), y_59878}; invoke(t130483, NM(166), SITE(89185), t130484, uint32_t(2)); }); });
(void)({ const Value t130485 = c2_59839; ({ const Value t130486[] = {x_59877, y_59878, Value(r_59879), Value(0.0), Value(G.TAU27_1477)}; invoke(t130485, NM(175), SITE(89186), t130486, uint32_t(5)); }); });
return undefined;
}
// function 52111
Value w9624(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_60462 = truthy(c.fn->held_()[0]);  Value p3_60473 = c[0]; 
(void)({ const Value t131847 = p3_60473; ({ const Value t131848[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131847, NM(183), SITE(89994), t131848, uint32_t(3)); }); });
(void)({ const Value t131849 = p3_60473; ({ const Value t131850[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1636), Value(0.03)}; invoke(t131849, NM(183), SITE(89995), t131850, uint32_t(3)); }); });
(void)({ const Value t131851 = p3_60473; ({ const Value t131852[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f9621(TX(7190), TX(7191), late3_60462), G.INK4_1558, Value(0.01)}; invoke(t131851, NM(126), SITE(89996), t131852, uint32_t(7)); }); });
(void)({ const Value t131853 = p3_60473; ({ const Value t131854[] = {TX(7192), Value(0.0), Value(0.89), Value(0.25), TX(7193)}; invoke(t131853, NM(122), SITE(89997), t131854, uint32_t(5)); }); });
return undefined;
}
// paint 52855
Value w9667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60665 = c[0]; Value kind3_60666 = c[1]; Value s2_60667 = c[2]; 
const Value t132269 = K_60665; needObject(t132269); Value L3_60668 = get(t132269, NM(171), SITE(90274)); Value mixc16_60669 = get(t132269, NM(234), SITE(90275)); Value ground5_60670 = get(t132269, NM(364), SITE(90276)); Value WHITE32_60671 = get(t132269, NM(1021), SITE(90277)); Value BLACK22_60672 = get(t132269, NM(1022), SITE(90278));
(void)({ s2_60667; undefined; });
return (equal(kind3_60666, TX(1744)) ? ({ const Value t132270[] = {get(L3_60668, NM(78), SITE(90279)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_60668, NM(263), SITE(90280))))))}; call(mixc16_60669, undefined, t132270, uint32_t(3)); }) : (equal(kind3_60666, TX(1577)) ? ({ const Value t132271[] = {ground5_60670, WHITE32_60671, Value(0.12)}; call(mixc16_60669, undefined, t132271, uint32_t(3)); }) : (equal(kind3_60666, TX(1745)) ? ({ const Value t132272[] = {ground5_60670, BLACK22_60672, Value(0.45)}; call(mixc16_60669, undefined, t132272, uint32_t(3)); }) : (equal(kind3_60666, TX(669)) ? ({ const Value t132273[] = {({ const Value t132274 = L3_60668; ({ const Value t132275[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t132274, NM(267), SITE(90281), t132275, uint32_t(1)); }); }), ({ const Value t132276[] = {get(L3_60668, NM(274), SITE(90282)), ground5_60670, Value(0.5)}; call(mixc16_60669, undefined, t132276, uint32_t(3)); }), Value(0.25)}; call(mixc16_60669, undefined, t132273, uint32_t(3)); }) : ({ const Value t132277[] = {ground5_60670, ({ const Value t132278[] = {get(L3_60668, NM(274), SITE(90283)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_60668, NM(263), SITE(90284)))))}; call(mixc16_60669, undefined, t132278, uint32_t(3)); }), Value((equal(kind3_60666, TX(1746)) ? 0.5 : 0.46))}; call(mixc16_60669, undefined, t132277, uint32_t(3)); })))));
}
// scale 54634
Value w9754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_61117 = c[0]; 
if (!equal(f3_61117, get(self, NM(181), SITE(90885)))) {
{
(void)({ const Value t133160 = f3_61117; set(self, NM(181), t133160, SITE(90886)); t133160; });
for (Walk t133161(get(self, NM(608), SITE(90887))); t133161.next();) { Value r_61118 = t133161.now();
(void)({ const Value t133162 = get(r_61118, NM(110), SITE(90888)); ({ const Value t133163[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t133162, NM(161), SITE(90889), t133163, uint32_t(1)); }); });
}
}
}
return undefined;
}
// cone2 54728
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61193 = c[0]; 
Value l_61194 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61195 = 0.0;
for (; (i_61195 < 30.0); (i_61195 = (i_61195 + 1.0))) {
{
double y_61196 = (0.14 + ((0.82 * i_61195) / 30.0)); double d_61197 = (truthy(double(i32(i_61195) & i32(1.0))) ? 1.0 : (-1.0)); double w_61198 = ((((1.0 - y_61196) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t133279[] = {s2_61193, Value(i_61195)}; call(G.hash_224, undefined, t133279, uint32_t(2)); })))));
(void)({ const Value t133280 = l_61194; ({ const Value t133281[] = {listed({Value(0.0), Value(y_61196), Value(((d_61197 * w_61198) * 0.6)), Value((y_61196 - 0.012)), Value(1.0)}), listed({Value(((d_61197 * w_61198) * 0.6)), Value((y_61196 - 0.012)), Value((d_61197 * w_61198)), Value((y_61196 + 0.012)), Value(1.0)})}; invoke(t133280, NM(2), SITE(90958), t133281, uint32_t(2)); }); });
if ((y_61196 < 0.75)) {
(void)({ const Value t133282 = l_61194; ({ const Value t133283[] = {listed({Value(((d_61197 * w_61198) * 0.55)), Value((y_61196 - 0.01)), Value(((d_61197 * w_61198) * 0.62)), Value((y_61196 - 0.035)), Value(1.0)})}; invoke(t133282, NM(2), SITE(90959), t133283, uint32_t(1)); }); });
}
}
} }
return l_61194;
}
// eisstock 61549
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value K_62703 = c[0]; Value q2_62704 = c[1]; Value T4_62705 = c[2]; 
if ((!truthy(({ const Value t136799[] = {K_62703}; call(G.snowy3_1855, undefined, t136799, uint32_t(1)); })) || !truthy(({ const Value t136800[] = {K_62703}; call(G.out4_1853, undefined, t136800, uint32_t(1)); })))) {
return undefined;
}
Value P14_62706 = f126(K_62703, T4_62705, undefined); double u_62707 = Jmod(num(get(K_62703, NM(123), SITE(93095))), 8.0);
(void)({ const Value t136801 = P14_62706; ({ const Value t136802[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t136803 = K_62703; ({ const Value t136804[] = {({ const Value t136805 = K_62703; ({ const Value t136806[] = {get(get(K_62703, NM(171), SITE(93096)), NM(274), SITE(93097)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_62703, NM(171), SITE(93098)), NM(263), SITE(93099))))))}; invoke(t136805, NM(234), SITE(93100), t136806, uint32_t(3)); }); })}; invoke(t136803, NM(233), SITE(93101), t136804, uint32_t(1)); }); })}; invoke(t136801, NM(82), SITE(93102), t136802, uint32_t(5)); }); });

(void)f10046(6.0, P14_62706);
(void)f10046(7.1, P14_62706);
(void)f10046(((-7.0) + (11.6 * num(({ const Value t136807[] = {Value(u_62707), Value(0.8), Value(4.0)}; call(G.ease_223, undefined, t136807, uint32_t(3)); })))), P14_62706);
{ double e_62710 = 0.0;
for (; (e_62710 < 2.0); (e_62710 = (e_62710 + 1.0))) {
(void)({ const Value t136809[] = {K_62703, q2_62704, Value(((-8.0) + (e_62710 * (-1.2)))), made(SHAPE(1599), {Value(1.0), (truthy(({ const double t136810 = e_62710; truthy(t136810) ? Value(t136810) : Value((u_62707 > 1.4)); })) ? TX(61) : TX(625)), Value(3.0), TX(7381)}), Value(e_62710)}; call(G.one3_1856, undefined, t136809, uint32_t(5)); });
} }
{ double e_62711 = 0.0;
for (; (e_62711 < 3.0); (e_62711 = (e_62711 + 1.0))) {
(void)({ const Value t136812[] = {K_62703, q2_62704, Value((8.4 + e_62711)), made(SHAPE(1594), {Value((-1.0)), Value(3.0), TX(7382), ((e_62711 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62711 + 3.0))}; call(G.one3_1856, undefined, t136812, uint32_t(5)); });
} }
return undefined;
}
// trailerRibs 62264
Value w10127(const Call& c) { (void)c;     Value a2_63022 = c[0]; Value b_63023 = c[1]; Value n3_63024 = c[2]; Value y02_63025 = c[3]; Value y12_63026 = c[4]; 
return ({ const Value t137411 = ({ const Value t137409 = global(NM(154), SITE(93414)); ({ const Value t137410[] = {made(SHAPE(11), {n3_63024}), Value(function(w10128, "", 2, {a2_63022, b_63023, n3_63024, y02_63025, y12_63026}, 2))}; invoke(t137409, NM(100), SITE(93415), t137410, uint32_t(2)); }); }); ({ const Value t137412[] = {TX(2)}; invoke(t137411, NM(17), SITE(93416), t137412, uint32_t(1)); }); });
}
// function 63120
Value w10167(const Call& c) { (void)c;   const Value c2_63305 = c.fn->held_()[0]; const Value P14_63308 = c.fn->held_()[1];  Value p_63316 = c[0]; Value e_63317 = c[1]; 
return ({ const Value t138518 = c2_63305; const Value t138519 = element(t138518, (truthy(e_63317) ? TX(102) : TX(103))); ({ const Value t138520[] = {({ const Value t138521 = P14_63308; ({ const Value t138522[] = {element(p_63316, 0.0)}; invoke(t138521, NM(83), SITE(94077), t138522, uint32_t(1)); }); }), ({ const Value t138523 = P14_63308; ({ const Value t138524[] = {element(p_63316, 1.0)}; invoke(t138523, NM(241), SITE(94078), t138524, uint32_t(1)); }); })}; call(t138519, t138518, t138520, uint32_t(2)); }); });
}
// nap 63376
Value w10206(const Call& c) { Globals& G = *now_; (void)c;     Value K_63523 = c[0]; Value q2_63524 = c[1]; Value T4_63525 = c[2]; 
Value P14_63526 = ({ const Value t139112[] = {K_63523, q2_63524, T4_63525}; call(G.straight_1926, undefined, t139112, uint32_t(3)); });
(void)({ const Value t139113 = T4_63525; ({ const Value t139114[] = {get(T4_63525, NM(7), SITE(94529)), get(T4_63525, NM(8), SITE(94530)), Value(0.9)}; invoke(t139113, NM(315), SITE(94531), t139114, uint32_t(3)); }); });
(void)({ const Value t139115[] = {K_63523, P14_63526, Value((-0.3)), Value(Jmod(num(get(q2_63524, NM(110), SITE(94532))), 71.0))}; call(G.sleeper_1930, undefined, t139115, uint32_t(4)); });
if (less(({ const Value t139116 = T4_63525; ({ const Value t139117[] = {Value(3.0)}; invoke(t139116, NM(126), SITE(94533), t139117, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t139118[] = {K_63523, P14_63526, Value(2.0), get(q2_63524, NM(110), SITE(94534))}; call(G.lyingDog_1931, undefined, t139118, uint32_t(4)); });
}
if (less(({ const Value t139119 = T4_63525; ({ const Value t139120[] = {Value(4.0)}; invoke(t139119, NM(126), SITE(94535), t139120, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t139121 = P14_63526; ({ const Value t139122[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t139123 = T4_63525; ({ const Value t139124[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t139123, NM(161), SITE(94536), t139124, uint32_t(1)); }); })}; invoke(t139121, NM(245), SITE(94537), t139122, uint32_t(2)); }); });
(void)({ const Value t139125 = P14_63526; ({ const Value t139126[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_63525, NM(239), SITE(94538)), Value(0.8)}; invoke(t139125, NM(246), SITE(94539), t139126, uint32_t(3)); }); });
(void)({ const Value t139127 = P14_63526; ({ const Value t139128[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t139129 = T4_63525; ({ const Value t139130[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t139129, NM(161), SITE(94540), t139130, uint32_t(1)); }); })}; invoke(t139127, NM(82), SITE(94541), t139128, uint32_t(5)); }); });
}
}
return undefined;
}
// function 63827
Value w10250(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_63746 = c.fn->held_()[0]; const Value off3_63745 = c.fn->held_()[1]; const Value b_63742 = c.fn->held_()[2]; const double on13_63744 = num(c.fn->held_()[3]);  Value q2_63749 = c[0]; Value i_63750 = c[1]; 
return ({ const Value t139781[] = {({ const Value t139782[] = {q2_63749, element(dry6_63746, i_63750), ({ const Value t139783[] = {off3_63745}; call(G.clamp4_220, undefined, t139783, uint32_t(1)); })}; call(G.mix3_221, undefined, t139782, uint32_t(3)); }), element(b_63742, i_63750), Value(on13_63744)}; call(G.mix3_221, undefined, t139781, uint32_t(3)); });
}
// mesa2 63847
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63784 = c[0]; Value X_63785 = c[1]; Value z_63786 = c[2]; 
return ({ const Value t139803[] = {({ Value t139806 = ({ const Value t139804[] = {sd_63784, Value((1760.0 + double(i32((num(z_63786) / 700.0)) | i32(0.0)))), Value((num(X_63785) / ((num(z_63786) * 0.55) + 300.0)))}; call(G.noise_225, undefined, t139804, uint32_t(3)); }); add(t139806, Value((0.1 * num(({ const Value t139805[] = {sd_63784, Value(1761.0), Value((num(X_63785) / ((num(z_63786) * 0.07) + 40.0)))}; call(G.noise_225, undefined, t139805, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_223, undefined, t139803, uint32_t(3)); });
}
// function 63883
Value w10263(const Call& c) { (void)c;   const Value K_63830 = c.fn->held_()[0]; const Value k_63831 = c.fn->held_()[1];  Value X_63832 = c[0]; 
return ({ const Value t139843 = get(K_63830, NM(119), SITE(94968)); ({ const Value t139844[] = {X_63832, Value(function(w10264, "", 1, {k_63831}, 2))}; invoke(t139843, NM(302), SITE(94969), t139844, uint32_t(2)); }); });
}
// speedrun 65812
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value K_64301 = c[0]; Value i_64302 = c[1]; Value T4_64303 = c[2]; 
Value P14_64304 = ({ const Value t140574[] = {K_64301, T4_64303}; call(G.kit3_2039, undefined, t140574, uint32_t(2)); }); Value r_64305 = get(T4_64303, NM(126), SITE(95382));
if (!truthy(({ const Value t140575[] = {K_64301}; call(G.day6_2040, undefined, t140575, uint32_t(1)); }))) {
{
(void)({ const Value t140576 = P14_64304; ({ const Value t140577[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t140576, NM(82), SITE(95383), t140577, uint32_t(5)); }); });
(void)({ const Value t140578 = P14_64304; ({ const Value t140579[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_64302, NM(106), SITE(95384))}; invoke(t140578, NM(254), SITE(95385), t140579, uint32_t(9)); }); });
return undefined;
}
}
double w_64306 = 360.0; double u_64307 = Jmod(num(({ double t140581 = (num(get(K_64301, NM(123), SITE(95386))) * 0.055); add(Value(t140581), ({ const Value t140580[] = {Value(1.0)}; call(r_64305, undefined, t140580, uint32_t(1)); })); })), 1.0); double d_64308 = (less(({ const Value t140582[] = {Value(2.0)}; call(r_64305, undefined, t140582, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_64309 = ((d_64308 * ((u_64307 * 2.0) - 1.0)) * w_64306); double al_64310 = ({ Value t140585 = ({ const Value t140583[] = {Value(u_64307), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t140583, uint32_t(3)); }); (num(t140585) * (1.0 - num(({ const Value t140584[] = {Value(u_64307), Value(0.94), Value(1.0)}; call(G.ease_223, undefined, t140584, uint32_t(3)); })))); });
(void)({ const Value t140586 = P14_64304; ({ const Value t140587[] = {listed({listed({listed({Value((-w_64306)), Value((-1.2))}), listed({Value(w_64306), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t140586, NM(246), SITE(95387), t140587, uint32_t(3)); }); });
{ double e_64311 = (-5.0);
for (; (e_64311 < 6.0); (e_64311 = (e_64311 + 1.0))) {
{
(void)({ const Value t140589 = P14_64304; ({ const Value t140590[] = {listed({listed({listed({Value((e_64311 * 60.0)), Value((-1.2))}), listed({Value((e_64311 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t140589, NM(246), SITE(95388), t140590, uint32_t(3)); }); });
(void)({ const Value t140591 = P14_64304; ({ const Value t140592[] = {Value((e_64311 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t140591, NM(82), SITE(95389), t140592, uint32_t(6)); }); });
}
} }
{ double e_64312 = 0.0;
for (; (e_64312 < 3.0); (e_64312 = (e_64312 + 1.0))) {
{
double a2_64313 = ((-26.0) + (e_64312 * 9.0));
(void)({ const Value t140594 = P14_64304; ({ const Value t140595[] = {listed({listed({Value(a2_64313), Value(0.0)}), listed({Value(a2_64313), Value(2.4)}), listed({Value((a2_64313 + 3.0)), Value(4.0)}), listed({Value((a2_64313 + 6.0)), Value(2.4)}), listed({Value((a2_64313 + 6.0)), Value(0.0)})}), ({ Value t140596 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t140596, e_64312); })}; invoke(t140594, NM(245), SITE(95390), t140595, uint32_t(2)); }); });
}
} }
(void)({ const Value t140597 = get(K_64301, NM(128), SITE(95391)); const Value t140599 = get(t140597, NM(45), SITE(95392)); const double t140600 = (num(t140599) * al_64310); set(t140597, NM(45), Value(t140600), SITE(95393)); t140600; });
{ double e_64314 = 11.0;
for (; (e_64314 > 0.0); (e_64314 = (e_64314 - 1.0))) {
(void)({ Value t140609 = get(K_64301, NM(128), SITE(95394)); Value t140610 = ({ const Value t140602 = P14_64304; ({ const Value t140603[] = {Value((x_64309 - ((d_64308 * e_64314) * 6.5)))}; invoke(t140602, NM(83), SITE(95395), t140603, uint32_t(1)); }); }); Value t140611 = ({ const Value t140604 = P14_64304; ({ const Value t140605[] = {Value((0.4 + (e_64314 * 0.22)))}; invoke(t140604, NM(241), SITE(95396), t140605, uint32_t(1)); }); }); double t140612 = ({ double t140606 = (0.8 + (e_64314 * 0.34)); (t140606 * num(get(P14_64304, NM(235), SITE(95397)))); }); Value t140613 = ({ const Value t140607 = K_64301; ({ const Value t140608[] = {get(get(K_64301, NM(171), SITE(95398)), NM(78), SITE(95399)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K_64301, NM(171), SITE(95400)), NM(263), SITE(95401))))))}; invoke(t140607, NM(234), SITE(95402), t140608, uint32_t(3)); }); }); double t140614 = (0.4 * (1.0 - (e_64314 / 12.0))); f66(t140609, t140610, t140611, t140612, t140613, Value(t140614), Value(e_64314)); });
} }
(void)({ const Value t140615 = P14_64304; ({ const Value t140616[] = {({ const Value t140617 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t140618[] = {Value(function(w10395, "", 1, {Value(x_64309), Value(d_64308)}, 2))}; invoke(t140617, NM(16), SITE(95403), t140618, uint32_t(1)); }); }), ({ Value t140620 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t140620, double(i32((num(({ const Value t140619[] = {Value(3.0)}; call(r_64305, undefined, t140619, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t140615, NM(245), SITE(95404), t140616, uint32_t(2)); }); });
(void)({ const Value t140621 = P14_64304; ({ const Value t140622[] = {({ const Value t140623 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t140624[] = {Value(function(w10396, "", 1, {Value(x_64309), Value(d_64308)}, 2))}; invoke(t140623, NM(16), SITE(95405), t140624, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t140621, NM(245), SITE(95406), t140622, uint32_t(2)); }); });
(void)({ const Value t140625 = get(K_64301, NM(128), SITE(95407)); const Value t140627 = get(t140625, NM(45), SITE(95408)); const double t140628 = (num(t140627) / ({ const double t140629 = al_64310; truthy(t140629) ? t140629 : 1.0; })); set(t140625, NM(45), Value(t140628), SITE(95409)); t140628; });
(void)({ const Value t140630[] = {K_64301, i_64302, Value((num(get(i_64302, NM(108), SITE(95410))) - 1.0)), listed({listed({Value((-40.0)), TX(1284), element(G.PAINT_2049, 2.0)}), listed({Value(14.0), TX(2056), element(G.PAINT_2049, 3.0), Value((-1.0))}), listed({Value(22.0), TX(312), TX(7738), Value(1.0), Value(7.0)})})}; call(G.cars2_2046, undefined, t140630, uint32_t(4)); });
(void)({ const Value t140631[] = {K_64301, i_64302, Value((num(get(i_64302, NM(108), SITE(95411))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(4), {TX(59), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(4), {TX(959), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1637), {TX(61), Value(1.0), Value(2.0)})})})}; call(G.people3_2045, undefined, t140631, uint32_t(4)); });
return undefined;
}
// adobe 65914
Value w10404(const Call& c) { Globals& G = *now_; (void)c;     Value K_64375 = c[0]; Value i_64376 = c[1]; Value T4_64377 = c[2]; 
Value P14_64378 = ({ const Value t140766[] = {K_64375, T4_64377, made(SHAPE(183), {Value((less(({ const Value t140767 = T4_64377; ({ const Value t140768[] = {Value(1.0)}; invoke(t140767, NM(126), SITE(95473), t140768, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140766, uint32_t(3)); }); Value q2_64379 = ({ Value t140769 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t140769, Jmod(num(get(i_64376, NM(106), SITE(95474))), 3.0)); });
for (Walk t140770(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t140770.next();) { const Value t140771 = listOf(t140770.now()); Value a2_64380 = element(t140771, 0.0); Value b_64381 = element(t140771, 1.0); Value w_64382 = element(t140771, 2.0); Value h4_64383 = element(t140771, 3.0);
{
(void)({ const Value t140772 = P14_64378; ({ const Value t140773[] = {listed({listed({Value((num(a2_64380) - 0.25)), Value((num(b_64381) - 0.3))}), listed({a2_64380, Value((num(add(b_64381, h4_64383)) - 0.3))}), listed({add(a2_64380, Value(0.5)), add(b_64381, h4_64383)}), listed({Value((num(add(a2_64380, w_64382)) - 0.5)), add(b_64381, h4_64383)}), listed({add(a2_64380, w_64382), Value((num(add(b_64381, h4_64383)) - 0.3))}), listed({add(add(a2_64380, w_64382), Value(0.25)), Value((num(b_64381) - 0.3))})}), q2_64379}; invoke(t140772, NM(245), SITE(95475), t140773, uint32_t(2)); }); });
(void)({ const Value t140774 = P14_64378; ({ const Value t140775[] = {({ const Value t140776 = global(NM(154), SITE(95476)); ({ const Value t140777[] = {made(SHAPE(11), {Value(Jround((num(w_64382) / 1.6)))}), Value(function(w10405, "", 2, {a2_64380, b_64381, h4_64383}, 2))}; invoke(t140776, NM(100), SITE(95477), t140777, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_64378, NM(235), SITE(95478))))))}; invoke(t140774, NM(246), SITE(95479), t140775, uint32_t(3)); }); });
}
}
(void)({ const Value t140778 = P14_64378; ({ const Value t140779[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t140778, NM(82), SITE(95480), t140779, uint32_t(5)); }); });
(void)({ const Value t140780 = P14_64378; ({ const Value t140781[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_64376, NM(106), SITE(95481)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140780, NM(254), SITE(95482), t140781, uint32_t(10)); }); });
(void)({ const Value t140782 = P14_64378; ({ const Value t140783[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_64376, NM(106), SITE(95483)), Value(1.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140782, NM(254), SITE(95484), t140783, uint32_t(10)); }); });
(void)({ const Value t140784 = P14_64378; ({ const Value t140785[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_64376, NM(106), SITE(95485)), Value(2.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140784, NM(254), SITE(95486), t140785, uint32_t(10)); }); });
(void)({ const Value t140786 = P14_64378; ({ const Value t140787[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_64376, NM(106), SITE(95487)), Value(3.0)), made(SHAPE(30), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t140786, NM(254), SITE(95488), t140787, uint32_t(10)); }); });
(void)({ const Value t140788 = P14_64378; ({ const Value t140789[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t140788, NM(246), SITE(95489), t140789, uint32_t(3)); }); });
(void)({ const Value t140790 = P14_64378; ({ const Value t140791[] = {({ Arr* t140792 = array(3); t140792->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t140792->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t140792, ({ const Value t140793 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t140794[] = {Value(function(w10406, "", 1, {}, 2))}; invoke(t140793, NM(16), SITE(95490), t140794, uint32_t(1)); }); })); Value{t140792}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t140790, NM(246), SITE(95491), t140791, uint32_t(3)); }); });
(void)({ const Value t140795 = P14_64378; ({ const Value t140796[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_64379}; invoke(t140795, NM(245), SITE(95492), t140796, uint32_t(2)); }); });
(void)({ const Value t140797 = P14_64378; ({ const Value t140798[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t140797, NM(231), SITE(95493), t140798, uint32_t(5)); }); });
{ double e_64387 = 0.0;
for (; (e_64387 < 6.0); (e_64387 = (e_64387 + 1.0))) {
(void)({ const Value t140800 = P14_64378; ({ const Value t140801[] = {Value(0.7), Value((2.2 - (e_64387 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t140800, NM(231), SITE(95494), t140801, uint32_t(5)); }); });
} }
(void)({ const Value t140802[] = {K_64375, i_64376, Value((num(get(i_64376, NM(108), SITE(95495))) - 1.0)), listed({listed({Value((-20.0)), TX(1284), ({ Value t140803 = G.PAINT_2049; element(t140803, Jmod(num(get(i_64376, NM(106), SITE(95496))), 7.0)); })})})}; call(G.cars2_2046, undefined, t140802, uint32_t(4)); });
(void)({ const Value t140804[] = {K_64375, i_64376, Value((num(get(i_64376, NM(108), SITE(95497))) - 1.0)), listed({listed({Value((num(get(P14_64378, NM(114), SITE(95498))) * 21.0)), made(SHAPE(4), {TX(625), Value(1.0)})})})}; call(G.people3_2045, undefined, t140804, uint32_t(4)); });
return undefined;
}
// framing 66271
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value K_64592 = c[0]; Value i_64593 = c[1]; Value T4_64594 = c[2]; 
Value P14_64595 = ({ const Value t141416[] = {K_64592, T4_64594}; call(G.kit3_2039, undefined, t141416, uint32_t(2)); }); Value w_64596 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_64597 = 0.0;
for (; (h4_64597 < 2.0); (h4_64597 = (h4_64597 + 1.0))) {
{
double a2_64598 = ((-22.0) + (h4_64597 * 24.0)); Value l_64599 = Value(array()); bool done2_64600 = ({ double t141418 = h4_64597; (t141418 == Jmod(num(get(i_64593, NM(106), SITE(95882))), 2.0)); });
if (done2_64600) {
{
(void)({ const Value t141419 = P14_64595; ({ const Value t141420[] = {Value(a2_64598), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t141419, NM(82), SITE(95883), t141420, uint32_t(5)); }); });
(void)({ const Value t141421 = P14_64595; ({ const Value t141422[] = {Value((a2_64598 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1275), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t141421, NM(254), SITE(95884), t141422, uint32_t(10)); }); });
(void)({ const Value t141423 = P14_64595; ({ const Value t141424[] = {Value((a2_64598 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t141423, NM(82), SITE(95885), t141424, uint32_t(5)); }); });
(void)({ const Value t141425 = P14_64595; ({ const Value t141426[] = {TX(7761), Value((a2_64598 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t141425, NM(37), SITE(95886), t141426, uint32_t(5)); }); });
}
} else {
{
{ double e_64602 = 0.0;
for (; (e_64602 <= 12.0); (e_64602 = (e_64602 + 1.0))) {
(void)({ const Value t141428 = l_64599; ({ const Value t141429[] = {listed({listed({Value((a2_64598 + (e_64602 * 1.4))), Value(0.0)}), listed({Value((a2_64598 + (e_64602 * 1.4))), Value(5.8)})})}; invoke(t141428, NM(2), SITE(95887), t141429, uint32_t(1)); }); });
} }
(void)({ const Value t141430 = l_64599; ({ const Value t141431[] = {listed({listed({Value(a2_64598), Value(2.9)}), listed({Value((a2_64598 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_64598), Value(5.8)}), listed({Value((a2_64598 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_64598), Value(0.0)}), listed({Value((a2_64598 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_64598 + 15.4)), Value(2.9)}), listed({Value((a2_64598 + 17.0)), Value(0.0)})})}; invoke(t141430, NM(2), SITE(95888), t141431, uint32_t(4)); }); });
(void)({ const Value t141432 = P14_64595; ({ const Value t141433[] = {l_64599, w_64596, Value(Jmax(1.1, (0.14 * num(get(P14_64595, NM(235), SITE(95889))))))}; invoke(t141432, NM(246), SITE(95890), t141433, uint32_t(3)); }); });
}
}
Value t_64601 = Value(array());
{ double e_64603 = 0.0;
for (; (e_64603 <= 6.0); (e_64603 = (e_64603 + 1.0))) {
(void)({ const Value t141435 = t_64601; ({ const Value t141436[] = {listed({listed({Value((a2_64598 + (e_64603 * 1.4))), Value(5.8)}), listed({Value((a2_64598 + 8.5)), Value(9.2)}), listed({Value(((a2_64598 + 17.0) - (e_64603 * 1.4))), Value(5.8)})})}; invoke(t141435, NM(2), SITE(95891), t141436, uint32_t(1)); }); });
} }
(void)({ const Value t141437 = P14_64595; ({ const Value t141438[] = {t_64601, w_64596, Value(Jmax(1.0, (0.12 * num(get(P14_64595, NM(235), SITE(95892))))))}; invoke(t141437, NM(246), SITE(95893), t141438, uint32_t(3)); }); });
}
} }
(void)({ const Value t141439 = P14_64595; ({ const Value t141440[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_64596}; invoke(t141439, NM(82), SITE(95894), t141440, uint32_t(5)); }); });
(void)({ const Value t141441 = P14_64595; ({ const Value t141442[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_64596}; invoke(t141441, NM(82), SITE(95895), t141442, uint32_t(5)); }); });
(void)({ const Value t141443 = P14_64595; ({ const Value t141444[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t141443, NM(82), SITE(95896), t141444, uint32_t(5)); }); });
(void)({ const Value t141445[] = {K_64592, i_64593, Value((num(get(i_64593, NM(108), SITE(95897))) - 1.0)), listed({listed({Value((-10.0)), TX(1284), element(G.PAINT_2049, 2.0)}), listed({Value(20.0), TX(1284), element(G.PAINT_2049, 0.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141445, uint32_t(4)); });
(void)({ const Value t141446[] = {K_64592, i_64593, Value((num(get(i_64593, NM(108), SITE(95898))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1295), {TX(625), Value(3.0), TX(7380), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1295), {TX(625), Value(3.0), TX(7380), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1643), {TX(7762), Value(3.0), TX(7763), Value(1.0)})})})}; call(G.people3_2045, undefined, t141446, uint32_t(4)); });
return undefined;
}
// hotspring 67121
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_65093 = c[0]; Value i_65094 = c[1]; Value T4_65095 = c[2]; 
Value P14_65096 = ({ const Value t142922[] = {K_65093, T4_65095}; call(G.kit3_2039, undefined, t142922, uint32_t(2)); });
(void)({ const Value t142923 = P14_65096; ({ const Value t142924[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t142925 = K_65093; ({ const Value t142926[] = {({ const Value t142927 = K_65093; ({ const Value t142928[] = {get(get(K_65093, NM(171), SITE(96779)), NM(274), SITE(96780)), ({ const Value t142929 = get(K_65093, NM(171), SITE(96781)); ({ const Value t142930[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t142929, NM(267), SITE(96782), t142930, uint32_t(1)); }); }), Value(0.5)}; invoke(t142927, NM(234), SITE(96783), t142928, uint32_t(3)); }); })}; invoke(t142925, NM(233), SITE(96784), t142926, uint32_t(1)); }); }), Value(false)}; invoke(t142923, NM(245), SITE(96785), t142924, uint32_t(3)); }); });
(void)({ const Value t142931 = P14_65096; ({ const Value t142932[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t142931, NM(82), SITE(96786), t142932, uint32_t(5)); }); });
(void)({ const Value t142933 = P14_65096; ({ const Value t142934[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t142933, NM(246), SITE(96787), t142934, uint32_t(3)); }); });
(void)({ const Value t142935 = P14_65096; ({ const Value t142936[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t142935, NM(246), SITE(96788), t142936, uint32_t(3)); }); });
if (less(get(get(K_65093, NM(171), SITE(96789)), NM(352), SITE(96790)), Value((-9.0)), 1)) {
for (Walk t142937(listed({listed({Value((-2.4)), TX(7398)}), listed({Value(0.4), TX(7399)}), listed({Value(2.6), null})})); t142937.next();) { const Value t142938 = listOf(t142937.now()); Value a2_65097 = element(t142938, 0.0); Value h4_65098 = element(t142938, 1.0);
{
(void)({ const Value t142939 = P14_65096; ({ const Value t142940[] = {Value((num(a2_65097) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t142939, NM(82), SITE(96791), t142940, uint32_t(6)); }); });
(void)({ const Value t142941 = P14_65096; ({ const Value t142942[] = {a2_65097, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t142941, NM(231), SITE(96792), t142942, uint32_t(4)); }); });
if (truthy(h4_65098)) {
(void)({ const Value t142943 = P14_65096; ({ const Value t142944[] = {listed({listed({Value((num(a2_65097) - 0.42)), Value(1.78)}), listed({add(a2_65097, Value(0.42)), Value(1.78)}), listed({add(a2_65097, Value(0.2)), Value(2.02)}), listed({Value((num(a2_65097) - 0.2)), Value(2.02)})}), ({ const Value t142945 = K_65093; ({ const Value t142946[] = {h4_65098}; invoke(t142945, NM(1471), SITE(96793), t142946, uint32_t(1)); }); })}; invoke(t142943, NM(245), SITE(96794), t142944, uint32_t(2)); }); });
}
}
}
}
{ double e_65099 = 0.0;
for (; (e_65099 < 7.0); (e_65099 = (e_65099 + 1.0))) {
{
Value u_65100 = ({ Value t142948 = get(K_65093, NM(123), SITE(96795)); f58(t142948, 0.09, e_65099, Value(7.0), undefined); });
(void)({ Value t142959 = get(K_65093, NM(128), SITE(96796)); Value t142960 = ({ const Value t142949 = P14_65096; ({ const Value t142950[] = {Value(({ double t142951 = ((-3.0) + e_65099); (t142951 + (num(u_65100) * 2.0)); }))}; invoke(t142949, NM(83), SITE(96797), t142950, uint32_t(1)); }); }); Value t142961 = ({ const Value t142952 = P14_65096; ({ const Value t142953[] = {Value((1.4 + (num(u_65100) * 3.6)))}; invoke(t142952, NM(241), SITE(96798), t142953, uint32_t(1)); }); }); double t142962 = ({ double t142954 = (0.5 + (1.0 * num(u_65100))); (t142954 * num(get(P14_65096, NM(235), SITE(96799)))); }); Value t142963 = ({ const Value t142955 = K_65093; ({ const Value t142956[] = {get(get(K_65093, NM(171), SITE(96800)), NM(274), SITE(96801)), G.WHITE2_391, Value(0.3)}; invoke(t142955, NM(234), SITE(96802), t142956, uint32_t(3)); }); }); double t142964 = ({ double t142958 = (0.26 * (1.0 - num(u_65100))); (t142958 * (1.0 - (0.5 * num(({ const Value t142957[] = {get(get(K_65093, NM(120), SITE(96803)), NM(104), SITE(96804)), Value(10.0), Value(28.0)}; call(G.ease_223, undefined, t142957, uint32_t(3)); }))))); }); f66(t142959, t142960, t142961, t142962, t142963, Value(t142964), Value(e_65099)); });
}
} }
(void)({ const Value t142965[] = {K_65093, i_65094, Value((num(get(i_65094, NM(108), SITE(96805))) - 1.0)), listed({listed({Value((-16.0)), TX(1284), ({ Value t142966 = G.PAINT_2049; element(t142966, Jmod(num(get(i_65094, NM(106), SITE(96806))), 7.0)); })})})}; call(G.cars2_2046, undefined, t142965, uint32_t(4)); });
return undefined;
}
// function 67682
Value w10586(const Call& c) { (void)c;   const Value d_65477 = c.fn->held_()[0];  const Value t143781 = listOf(c[0]); Value a2_65478 = element(t143781, 0.0); Value b_65479 = element(t143781, 1.0); 
return listed({Value((num(a2_65478) * num(d_65477))), b_65479});
}
// haultruck 68060
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65705 = c[0]; Value q2_65706 = c[1]; Value T4_65707 = c[2]; 
Value P14_65708 = f126(K_65705, T4_65707, made(SHAPE(183), {Value((less(({ const Value t144351 = T4_65707; ({ const Value t144352[] = {Value(1.0)}; invoke(t144351, NM(126), SITE(97705), t144352, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t144353 = T4_65707; ({ const Value t144354[] = {get(T4_65707, NM(7), SITE(97706)), get(T4_65707, NM(8), SITE(97707)), Value(7.0)}; invoke(t144353, NM(315), SITE(97708), t144354, uint32_t(3)); }); });
(void)f2552(P14_65708, Value(0.0), 0.0, 1.0, less(({ const Value t144355 = T4_65707; ({ const Value t144356[] = {Value(2.0)}; invoke(t144355, NM(126), SITE(97709), t144356, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t144357[] = {K_65705}; call(G.out5_2062, undefined, t144357, uint32_t(1)); }))) {
{
(void)({ const Value t144358[] = {K_65705, q2_65706, Value((8.4 * num(get(P14_65708, NM(114), SITE(97710))))), made(SHAPE(1688), {Value((-num(get(P14_65708, NM(114), SITE(97711))))), Value(4.0), TX(7851), TX(7852)})}; call(G.one4_2065, undefined, t144358, uint32_t(4)); });
if (less(({ const Value t144359 = T4_65707; ({ const Value t144360[] = {Value(3.0)}; invoke(t144359, NM(126), SITE(97712), t144360, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t144361[] = {K_65705, q2_65706, Value((9.4 * num(get(P14_65708, NM(114), SITE(97713))))), made(SHAPE(1690), {Value((-num(get(P14_65708, NM(114), SITE(97714))))), Value(4.0), TX(7763), TX(7853), TX(59)}), Value(1.0)}; call(G.one4_2065, undefined, t144361, uint32_t(5)); });
}
}
}
return undefined;
}
// bison 68192
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value K_65787 = c[0]; Value q2_65788 = c[1]; Value T4_65789 = c[2]; 
(void)({ const Value t144554[] = {K_65787, q2_65788, TX(476), Value((5.0 + double(i32((num(({ const Value t144555 = T4_65789; ({ const Value t144556[] = {Value(1.0)}; invoke(t144555, NM(126), SITE(97834), t144556, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1697), {listed({TX(7864), TX(7865)}), TX(7866)})}; call(G.flock_2075, undefined, t144554, uint32_t(6)); });
return undefined;
}
// sh3 68522
Value f10688(Value q2_66085, double al_66086, Value K_66032, Value i_66033, Value L3_66040, Value d_66039) { if (missing(al_66086)) al_66086 = 1.0; 
return ({ const Value t145324 = K_66032; ({ const Value t145325[] = {({ const Value t145326 = K_66032; ({ const Value t145327[] = {({ const Value t145328 = K_66032; ({ const Value t145329[] = {({ const Value t145330 = K_66032; ({ const Value t145331[] = {get(i_66033, NM(108), SITE(98320)), ({ const Value t145332 = L3_66040; ({ const Value t145333[] = {q2_66085}; invoke(t145332, NM(267), SITE(98321), t145333, uint32_t(1)); }); })}; invoke(t145330, NM(284), SITE(98322), t145331, uint32_t(2)); }); }), get(L3_66040, NM(78), SITE(98323)), Value(0.1)}; invoke(t145328, NM(234), SITE(98324), t145329, uint32_t(3)); }); }), q2_66085, Value((0.35 + (0.65 * num(d_66039))))}; invoke(t145326, NM(234), SITE(98325), t145327, uint32_t(3)); }); }), Value(al_66086)}; invoke(t145324, NM(233), SITE(98326), t145325, uint32_t(2)); }); });
}
// function 68743
Value w10704(const Call& c) { (void)c;   const double W8_66146 = num(c.fn->held_()[0]); const double u_66160 = num(c.fn->held_()[1]); const double vx_66148 = num(c.fn->held_()[2]); const double vy_66149 = num(c.fn->held_()[3]);  Value v_66161 = c[0]; 
double a2_66162 = (M_PI * (1.0 - num(v_66161)));
return f10701((std::cos(a2_66162) * W8_66146), (15.0 + (std::sin(a2_66162) * 12.0)), Value(u_66160), vx_66148, vy_66149);
}
// watchtower 68901
Value w10715(const Call& c) { Globals& G = *now_; (void)c;     Value K_66254 = c[0]; Value i_66255 = c[1]; Value T4_66256 = c[2]; 
Value P14_66257 = ({ const Value t145836[] = {K_66254, ({ const Value t145837[] = {K_66254, i_66255, T4_66256}; call(G.atRoad_2083, undefined, t145837, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145836, uint32_t(2)); }); Value q2_66258 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_66259 = 20.6; Value c2_66260 = get(K_66254, NM(128), SITE(98612)); Value prof_66261 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_66259)}), listed({Value(3.9), Value(H6_66259)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t145838 = P14_66257; ({ const Value t145839[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t145838, NM(245), SITE(98613), t145839, uint32_t(2)); }); });
(void)({ const Value t145840 = P14_66257; ({ const Value t145841[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t145842 = P14_66257; ({ const Value t145843[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t145842, NM(249), SITE(98614), t145843, uint32_t(1)); }); })}; invoke(t145840, NM(245), SITE(98615), t145841, uint32_t(2)); }); });
{ double e_66262 = 0.0;
for (; (e_66262 < 5.0); (e_66262 = (e_66262 + 1.0))) {
(void)({ const Value t145845 = P14_66257; ({ const Value t145846[] = {Value((6.0 + (e_66262 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145845, NM(231), SITE(98616), t145846, uint32_t(4)); }); });
} }
(void)({ const Value t145847 = P14_66257; ({ const Value t145848[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_66255, NM(106), SITE(98617)), made(SHAPE(427), {Value(1.0)})}; invoke(t145847, NM(254), SITE(98618), t145848, uint32_t(10)); }); });
(void)({ const Value t145849 = P14_66257; ({ const Value t145850[] = {prof_66261, q2_66258}; invoke(t145849, NM(245), SITE(98619), t145850, uint32_t(2)); }); });
(void)({ const Value t145851 = c2_66260; invoke(t145851, NM(31), SITE(98620), nullptr, uint32_t(0)); });
(void)({ const Value t145852 = P14_66257; ({ const Value t145853[] = {prof_66261}; invoke(t145852, NM(244), SITE(98621), t145853, uint32_t(1)); }); });
(void)({ const Value t145854 = c2_66260; invoke(t145854, NM(290), SITE(98622), nullptr, uint32_t(0)); });
{ double y_66263 = 0.0; double j_66264 = 0.0;
for (; (y_66263 < H6_66259); (void)(y_66263 = (y_66263 + 0.52)), (j_66264 = (j_66264 + 1.0))) {
{
double x_66265 = ((-5.0) + (0.4 * num(({ const Value t145856[] = {Value(j_66264), Value(1.0)}; call(G.hash_224, undefined, t145856, uint32_t(2)); }))));
while ((x_66265 < 5.0)) {
{
double w_66266 = (0.5 + (0.9 * num(({ const Value t145857[] = {Value(j_66264), Value(double(i32((x_66265 * 10.0)) | i32(0.0)))}; call(G.hash_224, undefined, t145857, uint32_t(2)); })))); Value v_66267 = ({ const Value t145858[] = {Value(j_66264), Value(double(i32((x_66265 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t145858, uint32_t(3)); });
if (less(v_66267, Value(0.66), 0)) {
{
(void)({ const Value t145859 = P14_66257; ({ const Value t145860[] = {Value(x_66265), Value(y_66263), Value((w_66266 - 0.06)), Value(0.46), (less(v_66267, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_66267, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t145859, NM(82), SITE(98623), t145860, uint32_t(6)); }); });
}
}
(void)(x_66265 = (x_66265 + w_66266));
}
}
}
} }
(void)({ const Value t145861 = P14_66257; ({ const Value t145862[] = {({ const Value t145863 = global(NM(154), SITE(98624)); ({ const Value t145864[] = {made(SHAPE(11), {Value(40.0)}), Value(function(w10716, "", 2, {}, 2))}; invoke(t145863, NM(100), SITE(98625), t145864, uint32_t(2)); }); }), ({ const Value t145865 = K_66254; ({ const Value t145866[] = {get(get(K_66254, NM(171), SITE(98626)), NM(78), SITE(98627)), Value(0.3)}; invoke(t145865, NM(233), SITE(98628), t145866, uint32_t(2)); }); }), Value(0.7)}; invoke(t145861, NM(246), SITE(98629), t145862, uint32_t(3)); }); });
(void)({ const Value t145867 = c2_66260; invoke(t145867, NM(38), SITE(98630), nullptr, uint32_t(0)); });
(void)({ const Value t145868 = P14_66257; ({ const Value t145869[] = {Value((-4.3)), Value((H6_66259 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t145868, NM(82), SITE(98631), t145869, uint32_t(5)); }); });
for (Walk t145870(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t145870.next();) { const Value t145871 = listOf(t145870.now()); Value a2_66270 = element(t145871, 0.0); Value b_66271 = element(t145871, 1.0); Value w_66272 = element(t145871, 2.0); Value h4_66273 = element(t145871, 3.0);
(void)({ const Value t145872 = P14_66257; ({ const Value t145873[] = {a2_66270, b_66271, w_66272, h4_66273, ({ const Value t145874 = K_66254; ({ const Value t145875[] = {({ const Value t145876 = K_66254; ({ const Value t145877[] = {({ const Value t145878 = get(K_66254, NM(171), SITE(98632)); ({ const Value t145879[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t145878, NM(267), SITE(98633), t145879, uint32_t(1)); }); }), G.WARM4_392, Value((0.7 * num(({ const Value t145880 = get(K_66254, NM(171), SITE(98634)); ({ const Value t145881[] = {({ const Value t145882[] = {b_66271, Value(1.0)}; call(G.hash_224, undefined, t145882, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145880, NM(101), SITE(98635), t145881, uint32_t(4)); }); }))))}; invoke(t145876, NM(234), SITE(98636), t145877, uint32_t(3)); }); })}; invoke(t145874, NM(233), SITE(98637), t145875, uint32_t(1)); }); })}; invoke(t145872, NM(82), SITE(98638), t145873, uint32_t(5)); }); });
}
{ double e_66274 = 0.0;
for (; (e_66274 < 5.0); (e_66274 = (e_66274 + 1.0))) {
(void)({ const Value t145884 = P14_66257; ({ const Value t145885[] = {Value(((-3.4) + (e_66274 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t145886 = K_66254; ({ const Value t145887[] = {({ const Value t145888 = K_66254; ({ const Value t145889[] = {({ const Value t145890 = get(K_66254, NM(171), SITE(98639)); ({ const Value t145891[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t145890, NM(267), SITE(98640), t145891, uint32_t(1)); }); }), G.WARM4_392, Value((0.7 * num(({ const Value t145892 = get(K_66254, NM(171), SITE(98641)); ({ const Value t145893[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145892, NM(101), SITE(98642), t145893, uint32_t(4)); }); }))))}; invoke(t145888, NM(234), SITE(98643), t145889, uint32_t(3)); }); })}; invoke(t145886, NM(233), SITE(98644), t145887, uint32_t(1)); }); })}; invoke(t145884, NM(82), SITE(98645), t145885, uint32_t(5)); }); });
} }
(void)({ const Value t145894 = P14_66257; ({ const Value t145895[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(109), Value(2.0)}; invoke(t145894, NM(261), SITE(98646), t145895, uint32_t(5)); }); });
(void)({ const Value t145896 = P14_66257; ({ const Value t145897[] = {Value(21.0), Value(0.0), Value(5.0), TX(109), Value(5.0)}; invoke(t145896, NM(261), SITE(98647), t145897, uint32_t(5)); }); });
(void)({ const Value t145898[] = {K_66254, i_66255, Value((num(get(i_66255, NM(108), SITE(98648))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value(1.2), made(SHAPE(183), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(183), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1592), {Value((-1.0)), Value(2.0), TX(7859)})})})}; call(G.people4_2084, undefined, t145898, uint32_t(4)); });
(void)({ const Value t145899[] = {K_66254, i_66255, Value((num(get(i_66255, NM(108), SITE(98649))) - 0.4)), listed({listed({Value(27.0), TX(2056), TX(1963)}), listed({Value(33.0), TX(312), TX(7782), Value(1.0), Value(7.0)})})}; call(G.cars3_2085, undefined, t145899, uint32_t(4)); });
return undefined;
}
// spot 69974
Value w10819(const Call& c) { Globals& G = *now_; (void)c;     Value K_66684 = c[0]; Value X_66685 = c[1]; Value z_66686 = c[2]; Value t146527 = c[3]; if (t146527.undef()) t146527 = get(K_66684, NM(239), SITE(98929)); Value ink_66687 = t146527; Value t146528 = c[4]; if (t146528.undef()) t146528 = Value(1.0); Value dir_66688 = t146528; Value y_66689 = c[5]; 
return ({ const Value t146529[] = {K_66684, ({ const Value t146530 = K_66684; ({ const Value t146531[] = {X_66685, z_66686}; invoke(t146530, NM(296), SITE(98930), t146531, uint32_t(2)); }); }), ({ const Value t146533 = y_66689; !t146533.none() ? t146533 : ({ const Value t146532[] = {K_66684, X_66685, z_66686}; call(G.floor5_2151, undefined, t146532, uint32_t(3)); }); }), Value(({ Value t146534 = get(K_66684, NM(181), SITE(98931)); (num(t146534) / num(add(z_66686, get(K_66684, NM(285), SITE(98932))))); })), ink_66687, dir_66688}; call(G.pen4_1889, undefined, t146529, uint32_t(6)); });
}
// flamingos 70426
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_66961 = c[0]; Value q2_66962 = c[1]; Value T4_66963 = c[2]; 
const Value t146958 = K_66961; needObject(t146958); Value c2_66964 = get(t146958, NM(128), SITE(99182)); Value L3_66965 = get(t146958, NM(171), SITE(99183)); Value e_66966 = Value(array());
{ double j_66968 = 0.0;
for (; (j_66968 <= 24.0); (j_66968 = (j_66968 + 1.0))) {
{
double a2_66969 = ({ double t146960 = (j_66968 / 24.0); (t146960 * G.TAU37_2145); }); Value X_66970 = ({ Value t146962 = get(q2_66962, NM(77), SITE(99184)); add(t146962, Value((std::cos(a2_66969) * ({ double t146961 = (21.0 + (3.0 * std::sin(num(add(Value((a2_66969 * 3.0)), get(q2_66962, NM(110), SITE(99185))))))); (t146961 + (2.0 * std::sin(((a2_66969 * 5.0) + (num(get(q2_66962, NM(110), SITE(99186))) * 2.0))))); })))); }); Value z_66971 = ({ Value t146963 = add(get(q2_66962, NM(108), SITE(99187)), Value(1.6)); add(t146963, Value((std::sin(a2_66969) * (4.2 + (0.7 * std::sin(num(add(Value((a2_66969 * 4.0)), get(q2_66962, NM(110), SITE(99188)))))))))); });
(void)({ const Value t146964 = e_66966; ({ const Value t146965[] = {listed({({ const Value t146966 = K_66961; ({ const Value t146967[] = {X_66970, z_66971}; invoke(t146966, NM(296), SITE(99189), t146967, uint32_t(2)); }); }), ({ const Value t146968 = K_66961; ({ const Value t146969[] = {({ const Value t146970 = get(K_66961, NM(78), SITE(99190)); ({ const Value t146971[] = {X_66970, z_66971}; invoke(t146970, NM(53), SITE(99191), t146971, uint32_t(2)); }); }), z_66971}; invoke(t146968, NM(297), SITE(99192), t146969, uint32_t(2)); }); })})}; invoke(t146964, NM(2), SITE(99193), t146965, uint32_t(1)); }); });
}
} }

(void)f10884(({ const Value t146972 = K_66961; ({ const Value t146973[] = {({ const Value t146974 = K_66961; ({ const Value t146975[] = {({ const Value t146976 = K_66961; ({ const Value t146977[] = {get(L3_66965, NM(13), SITE(99194)), get(L3_66965, NM(274), SITE(99195)), Value(0.7)}; invoke(t146976, NM(234), SITE(99196), t146977, uint32_t(3)); }); }), get(L3_66965, NM(78), SITE(99197)), Value(0.3)}; invoke(t146974, NM(234), SITE(99198), t146975, uint32_t(3)); }); }), Value(0.9)}; invoke(t146972, NM(233), SITE(99199), t146973, uint32_t(2)); }); }), c2_66964, e_66966);
(void)({ Value t146979 = ({ const Value t146978[] = {T4_66963, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2159, undefined, t146978, uint32_t(4)); }); f2607(K_66961, q2_66962, T4_66963, TX(799), t146979, 30.0, made(SHAPE(1717), {Value(1.0), Value(0.1)})); });
return undefined;
}
// baobab 70935
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value K_67321 = c[0]; Value i_67322 = c[1]; Value T4_67323 = c[2]; 
if (!truthy(({ const Value t148048[] = {K_67321, i_67322, Value((-14.0)), Value(14.0)}; call(G.wide2_2179, undefined, t148048, uint32_t(4)); }))) {
return undefined;
}
Value P14_67324 = ({ const Value t148049[] = {K_67321, i_67322, T4_67323}; call(G.at5_2178, undefined, t148049, uint32_t(3)); }); double h4_67325 = (11.0 + (4.0 * num(({ const Value t148050 = T4_67323; ({ const Value t148051[] = {Value(1.0)}; invoke(t148050, NM(126), SITE(99872), t148051, uint32_t(1)); }); })))); double w_67326 = (2.1 + (0.8 * num(({ const Value t148052 = T4_67323; ({ const Value t148053[] = {Value(2.0)}; invoke(t148052, NM(126), SITE(99873), t148053, uint32_t(1)); }); })))); Value bark2_67327 = ({ const Value t148054 = T4_67323; ({ const Value t148055[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t148054, NM(240), SITE(99874), t148055, uint32_t(1)); }); }); Value ends4_67329 = Value(array());
(void)({ Value t148057; t148057 = ({ const Value t148058 = T4_67323; const Value t148059 = get(t148058, NM(315), SITE(99875)); if (t148059.none()) goto L148056; ({ const Value t148060[] = {({ const Value t148061 = P14_67324; ({ const Value t148062[] = {Value(0.0)}; invoke(t148061, NM(83), SITE(99876), t148062, uint32_t(1)); }); }), ({ const Value t148063 = P14_67324; ({ const Value t148064[] = {Value(0.0)}; invoke(t148063, NM(241), SITE(99877), t148064, uint32_t(1)); }); }), Value(4.0)}; call(t148059, t148058, t148060, uint32_t(3)); }); }); L148056: t148057; });
for (Walk t148065(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t148065.next();) { Value a2_67340 = t148065.now();
(void)f10949(((num(a2_67340) * w_67326) * 0.62), (h4_67325 * 0.56), a2_67340, ((h4_67325 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_67340))))), 0.62, 2.0, P14_67324, bark2_67327, T4_67323, ends4_67329);
}
(void)({ const Value t148066 = P14_67324; ({ const Value t148067[] = {listed({listed({Value(((-w_67326) * 1.3)), Value(0.0)}), listed({Value((-w_67326)), Value((h4_67325 * 0.06))}), listed({Value(((-w_67326) * 0.92)), Value((h4_67325 * 0.2))}), listed({Value(((-w_67326) * 0.98)), Value((h4_67325 * 0.36))}), listed({Value(((-w_67326) * 0.8)), Value((h4_67325 * 0.5))}), listed({Value(((-w_67326) * 0.5)), Value((h4_67325 * 0.6))}), listed({Value(((-w_67326) * 0.16)), Value((h4_67325 * 0.57))}), listed({Value((w_67326 * 0.2)), Value((h4_67325 * 0.61))}), listed({Value((w_67326 * 0.58)), Value((h4_67325 * 0.57))}), listed({Value((w_67326 * 0.84)), Value((h4_67325 * 0.48))}), listed({Value((w_67326 * 1.02)), Value((h4_67325 * 0.33))}), listed({Value((w_67326 * 0.94)), Value((h4_67325 * 0.16))}), listed({Value((w_67326 * 1.04)), Value((h4_67325 * 0.05))}), listed({Value((w_67326 * 1.36)), Value(0.0)})}), bark2_67327}; invoke(t148066, NM(245), SITE(99878), t148067, uint32_t(2)); }); });
(void)({ const Value t148068 = P14_67324; ({ const Value t148069[] = {listed({listed({Value((w_67326 * 0.3)), Value(0.0)}), listed({Value((w_67326 * 0.42)), Value((h4_67325 * 0.3))}), listed({Value((w_67326 * 0.34)), Value((h4_67325 * 0.59))}), listed({Value((w_67326 * 0.58)), Value((h4_67325 * 0.57))}), listed({Value((w_67326 * 0.84)), Value((h4_67325 * 0.48))}), listed({Value((w_67326 * 1.02)), Value((h4_67325 * 0.33))}), listed({Value((w_67326 * 0.94)), Value((h4_67325 * 0.16))}), listed({Value((w_67326 * 1.04)), Value((h4_67325 * 0.05))}), listed({Value((w_67326 * 1.36)), Value(0.0)})}), ({ const Value t148070 = K_67321; ({ const Value t148071[] = {G.BLACK9_2148, Value(0.14)}; invoke(t148070, NM(233), SITE(99879), t148071, uint32_t(2)); }); }), Value(false)}; invoke(t148068, NM(245), SITE(99880), t148069, uint32_t(3)); }); });
if (less(get(P14_67324, NM(235), SITE(99881)), Value(3.0), 1)) {
(void)({ const Value t148072 = P14_67324; ({ const Value t148073[] = {({ const Value t148074 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t148075[] = {Value(function(w10950, "", 1, {Value(w_67326), Value(h4_67325)}, 2))}; invoke(t148074, NM(16), SITE(99882), t148075, uint32_t(1)); }); }), ({ const Value t148076 = K_67321; ({ const Value t148077[] = {G.BLACK9_2148, Value(0.2)}; invoke(t148076, NM(233), SITE(99883), t148077, uint32_t(2)); }); }), Value(0.8)}; invoke(t148072, NM(246), SITE(99884), t148073, uint32_t(3)); }); });
}
Value g_67330 = ({ const Value t148078[] = {K_67321}; call(G.green_2188, undefined, t148078, uint32_t(1)); });
if (less(g_67330, Value(0.15), 1)) {
{
for (Walk t148079(ends4_67329); t148079.next();) { const Value t148080 = listOf(t148079.now()); Value a2_67342 = element(t148080, 0.0); Value b_67343 = element(t148080, 1.0);
if (less(b_67343, Value((h4_67325 * 0.74)), 1)) {
{
(void)({ const Value t148081 = P14_67324; ({ const Value t148082[] = {listed({listed({Value((num(a2_67342) - 1.1)), b_67343}), listed({Value((num(a2_67342) - 0.7)), add(b_67343, Value(0.7))}), listed({a2_67342, add(b_67343, Value(0.9))}), listed({add(a2_67342, Value(0.8)), add(b_67343, Value(0.6))}), listed({add(a2_67342, Value(1.1)), b_67343}), listed({a2_67342, Value((num(b_67343) - 0.3))})}), ({ const Value t148083 = T4_67323; ({ const Value t148084[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_67330)))}; invoke(t148083, NM(240), SITE(99885), t148084, uint32_t(2)); }); }), Value(false)}; invoke(t148081, NM(245), SITE(99886), t148082, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t148085 = K_67321; ({ const Value t148086[] = {Value((num(get(i_67322, NM(77), SITE(99887))) - 3.4)), Value((num(get(i_67322, NM(108), SITE(99888))) - 1.0)), ({ Obj* t148087 = object(3); copyInto(t148087, ({ const Value t148088 = K_67321; ({ const Value t148089[] = {Value(Jmod(num(get(i_67322, NM(106), SITE(99889))), 97.0))}; invoke(t148088, NM(353), SITE(99890), t148089, uint32_t(1)); }); })); t148087->put(NM(113), TX(866)); t148087->put(NM(538), TX(1976)); Value{t148087}; })}; invoke(t148085, NM(125), SITE(99891), t148086, uint32_t(3)); }); });
(void)({ const Value t148090 = K_67321; ({ const Value t148091[] = {Value((num(get(i_67322, NM(77), SITE(99892))) - 4.6)), Value((num(get(i_67322, NM(108), SITE(99893))) - 1.0)), ({ Obj* t148092 = object(4); copyInto(t148092, ({ const Value t148093 = K_67321; ({ const Value t148094[] = {Value(Jmod(num(get(i_67322, NM(106), SITE(99894))), 91.0))}; invoke(t148093, NM(353), SITE(99895), t148094, uint32_t(1)); }); })); t148092->put(NM(113), TX(866)); t148092->put(NM(538), TX(1976)); t148092->put(NM(114), Value(1.0)); Value{t148092}; })}; invoke(t148090, NM(125), SITE(99896), t148091, uint32_t(3)); }); });
return undefined;
}
// function 71028
Value w10962(const Call& c) { (void)c;   const Value K_67378 = c.fn->held_()[0]; const Value i_67379 = c.fn->held_()[1];   
{ double j_67389 = 0.0;
for (; (j_67389 < 7.0); (j_67389 = (j_67389 + 1.0))) {
{
double u_67390 = ({ double t148255 = (num(get(K_67378, NM(123), SITE(100010))) * 0.22); (t148255 + (j_67389 * 1.9)); });
(void)({ const Value t148256 = K_67378; ({ const Value t148257[] = {add(add(get(i_67379, NM(77), SITE(100011)), Value(6.0)), Value((13.0 * std::sin(u_67390)))), Value(({ double t148258 = (num(get(i_67379, NM(108), SITE(100012))) - 6.0); (t148258 + (j_67389 * 0.4)); })), ({ Obj* t148259 = object(6); copyInto(t148259, ({ const Value t148260 = K_67378; ({ const Value t148261[] = {Value(Jmod(num(({ Value t148262 = get(i_67379, NM(106), SITE(100013)); add(t148262, Value(j_67389)); })), 89.0))}; invoke(t148260, NM(353), SITE(100014), t148261, uint32_t(1)); }); })); t148259->put(NM(135), Value(0.7)); t148259->put(NM(130), TX(7951)); t148259->put(NM(131), TX(7952)); t148259->put(NM(114), Value(((std::cos(u_67390) > 0.0) ? 1.0 : (-1.0)))); t148259->put(NM(111), Value(({ double t148263 = (num(get(K_67378, NM(123), SITE(100015))) * 7.0); (t148263 + j_67389); }))); Value{t148259}; })}; invoke(t148256, NM(125), SITE(100016), t148257, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 71155
Value w10976(const Call& c) { (void)c;   const double x_67462 = num(c.fn->held_()[0]); const double R3_67463 = num(c.fn->held_()[1]);  Value q2_67467 = c[0]; 
return Value(less(element(q2_67467, 0.0), Value((x_67462 + (R3_67463 * 0.3))), 1));
}
// bathing 71240
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value K_67523 = c[0]; Value i_67524 = c[1]; Value T4_67525 = c[2]; 
if (!truthy(({ const Value t148765[] = {K_67523, i_67524, Value((-20.0)), Value(20.0)}; call(G.wide2_2179, undefined, t148765, uint32_t(4)); }))) {
return undefined;
}
Value y_67526 = ({ const Value t148766 = K_67523; ({ const Value t148767[] = {Value(G.RIVER2_2187), get(i_67524, NM(108), SITE(100380))}; invoke(t148766, NM(297), SITE(100381), t148767, uint32_t(2)); }); }); Value P14_67527 = ({ const Value t148768[] = {K_67523, get(T4_67525, NM(83), SITE(100382)), y_67526, get(T4_67525, NM(235), SITE(100383)), get(T4_67525, NM(48), SITE(100384))}; call(G.pen4_1889, undefined, t148768, uint32_t(5)); });
Value lit6_67528 = ({ const Value t148769[] = {K_67523, get(i_67524, NM(106), SITE(100385)), Value((-1.0))}; call(G.day10_2141, undefined, t148769, uint32_t(3)); });
(void)({ const Value t148770[] = {K_67523, Value((1.0 - num(lit6_67528))), Value(function(w10987, "", 0, {K_67523, i_67524, T4_67525}, 2))}; call(G.show_2143, undefined, t148770, uint32_t(3)); });
(void)({ const Value t148771[] = {K_67523, lit6_67528, Value(function(w10988, "", 0, {i_67524, K_67523, y_67526, T4_67525, P14_67527}, 2))}; call(G.show_2143, undefined, t148771, uint32_t(3)); });
return undefined;
}
// function 72020
Value w11027(const Call& c) { (void)c;     Value a2_67787 = c[0]; 
return listed({listed({a2_67787, Value(0.0)}), listed({a2_67787, Value(2.4)})});
}
// onStreet 72099
Value w11036(const Call& c) { (void)c;     Value g_67836 = c[0]; Value t149773 = c[1]; if (t149773.undef()) t149773 = Value(12.0); Value w_67837 = t149773; Value t149774 = c[2]; if (t149774.undef()) t149774 = Value(false); Value always_67838 = t149774; Value t149775 = c[3]; if (t149775.undef()) t149775 = null; Value heap5_67839 = t149775; 
return Value(function(w11037, "", 3, {heap5_67839, w_67837, g_67836, always_67838}, 2));
}
// oranges 72564
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68058 = c[0]; 
const Value t150398 = S37_68058; needObject(t150398); Value P14_68059 = get(t150398, NM(630), SITE(101424)); Value mat5_68060 = get(t150398, NM(240), SITE(101425));
(void)({ const Value t150399 = P14_68059; ({ const Value t150400[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t150401[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_68060, undefined, t150401, uint32_t(1)); })}; invoke(t150399, NM(82), SITE(101426), t150400, uint32_t(5)); }); });
for (Walk t150402(listed({Value((-1.1)), Value(0.9)})); t150402.next();) { Value a2_68061 = t150402.now();
{
(void)({ const Value t150403 = P14_68059; ({ const Value t150404[] = {a2_68061, Value(0.36), Value(0.36), get(S37_68058, NM(239), SITE(101427)), Value(false)}; invoke(t150403, NM(231), SITE(101428), t150404, uint32_t(5)); }); });
(void)({ const Value t150405 = P14_68059; ({ const Value t150406[] = {a2_68061, Value(0.36), Value(0.28), ({ const Value t150407[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_68060, undefined, t150407, uint32_t(1)); }), Value(false)}; invoke(t150405, NM(231), SITE(101429), t150406, uint32_t(5)); }); });
}
}
(void)({ const Value t150408 = P14_68059; ({ const Value t150409[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_68058, NM(618), SITE(101430)), get(S37_68058, NM(811), SITE(101431))}; invoke(t150408, NM(246), SITE(101432), t150409, uint32_t(3)); }); });
(void)({ const Value t150410 = S37_68058; ({ const Value t150411[] = {Value(function(w11111, "", 0, {S37_68058}, 2))}; invoke(t150410, NM(1032), SITE(101433), t150411, uint32_t(1)); }); });
(void)({ const Value t150412[] = {S37_68058, listed({Value((-0.6))})}; call(G.buyers_2216, undefined, t150412, uint32_t(2)); });
(void)({ const Value t150413[] = {S37_68058, Value(0.0), ({ const Value t150414 = S37_68058; ({ const Value t150415[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150414, NM(917), SITE(101434), t150415, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6258, undefined, t150413, uint32_t(4)); });
(void)({ const Value t150416 = S37_68058; ({ const Value t150417[] = {Value(0.0), Value(2.0)}; invoke(t150416, NM(1545), SITE(101435), t150417, uint32_t(2)); }); });
return undefined;
}
// function 73088
Value w11184(const Call& c) { (void)c;     const Value t151054 = listOf(c[0]); Value x_68367 = element(t151054, 0.0); Value y_68368 = element(t151054, 1.0); 
return glue({TX(1643), Value((num(x_68367) - 0.17)), TX(197), Value((num(y_68368) - 0.62)), TX(1622), Value((num(y_68368) - 0.24)), TX(1525), x_68367, TX(197), Value((num(y_68368) - 0.1)), TX(197), add(x_68367, Value(0.17)), TX(197), Value((num(y_68368) - 0.24)), TX(1622), Value((num(y_68368) - 0.62)), TX(8028), add(x_68367, Value(0.12)), TX(197), y_68368, TX(8029), add(x_68367, Value(0.12)), TX(197), add(y_68368, Value(0.01)), TX(3689)});
}
// farmer 73730
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value K_68398 = c[0]; Value X_68399 = c[1]; Value z_68400 = c[2]; Value seed2_68401 = c[3]; Value t151137 = c[4]; if (t151137.undef()) t151137 = Value(object()); Value o_68402 = t151137; 
(void)({ const Value t151138 = K_68398; ({ const Value t151139[] = {X_68399, z_68400, ({ Obj* t151140 = object(2); copyInto(t151140, ({ const Value t151141 = K_68398; ({ const Value t151142[] = {seed2_68401}; invoke(t151141, NM(353), SITE(101833), t151142, uint32_t(1)); }); })); copyInto(t151140, o_68402); Value{t151140}; })}; invoke(t151138, NM(125), SITE(101834), t151139, uint32_t(3)); }); });
const Value t151144 = listOf(({ const Value t151143[] = {K_68398, X_68399, z_68400}; call(G.foot4_2280, undefined, t151143, uint32_t(3)); })); Value x_68403 = element(t151144, 0.0); Value y_68404 = element(t151144, 1.0); Value m3_68405 = element(t151144, 2.0); Value k_68406 = ({ const Value t151145 = get(o_68402, NM(135), SITE(101835)); truthy(t151145) ? t151145 : Value(1.0); }); bool w_68407 = equal(get(o_68402, NM(113), SITE(101836)), TX(625)); bool s2_68408 = equal(get(o_68402, NM(113), SITE(101837)), TX(866));
(void)({ const Value t151146[] = {K_68398, add(x_68403, Value((((num(({ const Value t151147 = get(o_68402, NM(114), SITE(101838)); truthy(t151147) ? t151147 : Value(1.0); })) * (w_68407 ? 0.17 : 0.02)) * num(m3_68405)) * num(k_68406)))), y_68404, Value((num(m3_68405) * num(k_68406))), Value((s2_68408 ? 1.32 : 1.74)), Value(0.27), z_68400}; call(G.cone4_2279, undefined, t151146, uint32_t(7)); });
return undefined;
}
// pupils 74658
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K_69079 = c[0]; Value q2_69080 = c[1]; Value T4_69081 = c[2]; 
double dir_69082 = (less(({ const Value t153230 = T4_69081; ({ const Value t153231[] = {Value(3.0)}; invoke(t153230, NM(126), SITE(103202), t153231, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69083 = (Jmod(({ double t153234 = (num(get(K_69079, NM(123), SITE(103203))) * 2.6); (t153234 + (num(({ const Value t153232 = T4_69081; ({ const Value t153233[] = {Value(1.0)}; invoke(t153232, NM(126), SITE(103204), t153233, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_69084 = (3.0 + double(i32((num(({ const Value t153235 = T4_69081; ({ const Value t153236[] = {Value(2.0)}; invoke(t153235, NM(126), SITE(103205), t153236, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_69085 = double(i32((num(({ const Value t153237 = T4_69081; ({ const Value t153238[] = {Value(5.0)}; invoke(t153237, NM(126), SITE(103206), t153238, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_69086 = 0.0;
for (; (j_69086 < n3_69084); (j_69086 = (j_69086 + 1.0))) {
{
Value X_69087 = ({ Value t153242 = ({ Value t153240 = add(get(q2_69080, NM(77), SITE(103207)), Value((dir_69082 * u_69083))); add(t153240, Value((j_69086 * 2.3))); }); add(t153242, Value((0.4 * std::sin(({ double t153241 = (num(get(K_69079, NM(123), SITE(103208))) * 0.4); (t153241 + j_69086); }))))); }); Value z_69088 = ({ Value t153243 = get(q2_69080, NM(108), SITE(103209)); add(t153243, Value((double(i32(j_69086) & i32(1.0)) * 0.5))); });
(void)({ const Value t153244 = K_69079; ({ const Value t153245[] = {made(SHAPE(1769), {TX(1969), X_69087, Value(dir_69082), Value(2.6), Value(1.8), ({ Value t153246 = G.BIKES_2292; element(t153246, Jmod((k_69085 + j_69086), 7.0)); }), TX(7763), Value(u_69083), Value(1.0), Value(1.0)}), z_69088, get(get(K_69079, NM(119), SITE(103210)), NM(40), SITE(103211))}; invoke(t153244, NM(1473), SITE(103212), t153245, uint32_t(3)); }); });
const Value t153248 = listOf(({ const Value t153247[] = {K_69079, X_69087, z_69088}; call(G.foot4_2280, undefined, t153247, uint32_t(3)); })); Value x_69089 = element(t153248, 0.0); Value y_69090 = element(t153248, 1.0); Value m3_69091 = element(t153248, 2.0); Value P14_69092 = ({ const Value t153249[] = {K_69079, x_69089, y_69090, m3_69091, get(T4_69081, NM(239), SITE(103213)), Value(dir_69082)}; call(G.pen5_2238, undefined, t153249, uint32_t(6)); }); double fl_69093 = (0.1 * std::sin(({ double t153250 = (num(get(K_69079, NM(123), SITE(103214))) * 7.0); (t153250 + j_69086); })));
if (less(m3_69091, Value(4.0), 1)) {
{
(void)({ const Value t153251 = P14_69092; ({ const Value t153252[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_69093))}), listed({Value((-0.86)), Value((0.5 + fl_69093))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t153253 = T4_69081; ({ const Value t153254[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t153253, NM(161), SITE(103215), t153254, uint32_t(1)); }); })}; invoke(t153251, NM(245), SITE(103216), t153252, uint32_t(2)); }); });
if ((Jmod(j_69086, 2.0) == 0.0)) {
(void)({ const Value t153255[] = {K_69079, add(x_69089, Value(((0.1 * num(m3_69091)) * dir_69082))), y_69090, m3_69091, Value(1.72), Value(0.24)}; call(G.cone4_2279, undefined, t153255, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// kite 74732
Value w11266(const Call& c) { (void)c;     Value K_69154 = c[0]; Value q2_69155 = c[1]; Value T4_69156 = c[2]; 
const Value t153400 = T4_69156; needObject(t153400); Value m3_69157 = get(t153400, NM(235), SITE(103310)); const Value t153401 = K_69154; needObject(t153401); Value c2_69158 = get(t153401, NM(128), SITE(103311)); Value time_69159 = get(t153401, NM(123), SITE(103312)); Value x12_69160 = ({ Value t153402 = get(T4_69156, NM(7), SITE(103313)); add(t153402, Value(((9.0 + (1.5 * std::sin((num(time_69159) * 0.31)))) * num(m3_69157)))); }); double y12_69161 = ({ Value t153404 = add(get(get(K_69154, NM(82), SITE(103314)), NM(8), SITE(103315)), Value(96.0)); Jmax(num(t153404), ({ Value t153403 = get(T4_69156, NM(8), SITE(103316)); (num(t153403) - ((17.0 + (1.2 * std::sin((num(time_69159) * 0.47)))) * num(m3_69157))); })); }); double a2_69162 = ((-0.3) + (0.16 * std::sin((num(time_69159) * 0.8)))); double s2_69163 = Jmax((1.5 * num(m3_69157)), 7.0);
for (Walk t153405(listed({Value(0.0), Value(1.0)})); t153405.next();) { Value e_69164 = t153405.now();
(void)({ const Value t153406 = K_69154; ({ const Value t153407[] = {({ Value t153408 = get(q2_69155, NM(77), SITE(103317)); add(t153408, Value((num(e_69164) * 0.9))); }), get(q2_69155, NM(108), SITE(103318)), ({ Obj* t153409 = object(4); copyInto(t153409, ({ const Value t153410 = K_69154; ({ const Value t153411[] = {add(get(q2_69155, NM(110), SITE(103319)), e_69164)}; invoke(t153410, NM(353), SITE(103320), t153411, uint32_t(1)); }); })); t153409->put(NM(135), Value(0.7)); t153409->put(NM(113), (truthy(e_69164) ? TX(959) : TX(61))); t153409->put(NM(114), Value(1.0)); Value{t153409}; })}; invoke(t153406, NM(125), SITE(103321), t153407, uint32_t(3)); }); });
}
(void)({ const Value t153412 = c2_69158; invoke(t153412, NM(159), SITE(103322), nullptr, uint32_t(0)); });
(void)({ const Value t153413 = c2_69158; ({ const Value t153414[] = {({ Value t153415 = get(T4_69156, NM(7), SITE(103323)); add(t153415, Value((0.3 * num(m3_69157)))); }), Value(({ Value t153416 = get(T4_69156, NM(8), SITE(103324)); (num(t153416) - (0.8 * num(m3_69157))); }))}; invoke(t153413, NM(166), SITE(103325), t153414, uint32_t(2)); }); });
(void)({ const Value t153417 = c2_69158; ({ const Value t153418[] = {Value(({ double t153419 = (num(add(get(T4_69156, NM(7), SITE(103326)), x12_69160)) / 2.0); (t153419 + (2.0 * num(m3_69157))); })), Value(({ double t153420 = (num(add(get(T4_69156, NM(8), SITE(103327)), Value(y12_69161))) / 2.0); (t153420 + (3.0 * num(m3_69157))); })), x12_69160, Value(y12_69161)}; invoke(t153417, NM(212), SITE(103328), t153418, uint32_t(4)); }); });
(void)({ const Value t153423 = ({ const Value t153421 = K_69154; ({ const Value t153422[] = {get(get(K_69154, NM(171), SITE(103329)), NM(48), SITE(103330)), Value(0.4)}; invoke(t153421, NM(233), SITE(103331), t153422, uint32_t(2)); }); }); set(c2_69158, NM(158), t153423, SITE(103332)); t153423; });
(void)({ const double t153424 = 0.7; set(c2_69158, NM(162), Value(t153424), SITE(103333)); t153424; });
(void)({ const Value t153425 = c2_69158; invoke(t153425, NM(163), SITE(103334), nullptr, uint32_t(0)); });
(void)({ const Value t153426 = c2_69158; invoke(t153426, NM(31), SITE(103335), nullptr, uint32_t(0)); });
(void)({ const Value t153427 = c2_69158; ({ const Value t153428[] = {x12_69160, Value(y12_69161)}; invoke(t153427, NM(180), SITE(103336), t153428, uint32_t(2)); }); });
(void)({ const Value t153429 = c2_69158; ({ const Value t153430[] = {Value(a2_69162)}; invoke(t153429, NM(553), SITE(103337), t153430, uint32_t(1)); }); });
(void)({ const Value t153431 = c2_69158; invoke(t153431, NM(159), SITE(103338), nullptr, uint32_t(0)); });
(void)({ const Value t153432 = c2_69158; ({ const Value t153433[] = {Value(0.0), Value((-s2_69163))}; invoke(t153432, NM(166), SITE(103339), t153433, uint32_t(2)); }); });
(void)({ const Value t153434 = c2_69158; ({ const Value t153435[] = {Value((s2_69163 * 1.5)), Value(((-s2_69163) * 0.3)), Value((s2_69163 * 1.2)), Value((s2_69163 * 0.5))}; invoke(t153434, NM(212), SITE(103340), t153435, uint32_t(4)); }); });
(void)({ const Value t153436 = c2_69158; ({ const Value t153437[] = {Value((s2_69163 * 0.4)), Value((s2_69163 * 0.1)), Value(0.0), Value((s2_69163 * 0.7))}; invoke(t153436, NM(212), SITE(103341), t153437, uint32_t(4)); }); });
(void)({ const Value t153438 = c2_69158; ({ const Value t153439[] = {Value(((-s2_69163) * 0.4)), Value((s2_69163 * 0.1)), Value(((-s2_69163) * 1.2)), Value((s2_69163 * 0.5))}; invoke(t153438, NM(212), SITE(103342), t153439, uint32_t(4)); }); });
(void)({ const Value t153440 = c2_69158; ({ const Value t153441[] = {Value(((-s2_69163) * 1.5)), Value(((-s2_69163) * 0.3)), Value(0.0), Value((-s2_69163))}; invoke(t153440, NM(212), SITE(103343), t153441, uint32_t(4)); }); });
(void)({ const Value t153449 = ({ const Value t153442 = K_69154; ({ const Value t153443[] = {({ const Value t153444 = get(K_69154, NM(171), SITE(103344)); ({ const Value t153445[] = {({ Value t153448 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t153448, double(i32((num(({ const Value t153446 = T4_69156; ({ const Value t153447[] = {Value(3.0)}; invoke(t153446, NM(126), SITE(103345), t153447, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153444, NM(267), SITE(103346), t153445, uint32_t(1)); }); }), Value(0.95)}; invoke(t153442, NM(233), SITE(103347), t153443, uint32_t(2)); }); }); set(c2_69158, NM(25), t153449, SITE(103348)); t153449; });
(void)({ const Value t153450 = c2_69158; invoke(t153450, NM(161), SITE(103349), nullptr, uint32_t(0)); });
(void)({ const Value t153453 = ({ const Value t153451 = K_69154; ({ const Value t153452[] = {get(K_69154, NM(48), SITE(103350)), Value(0.7)}; invoke(t153451, NM(233), SITE(103351), t153452, uint32_t(2)); }); }); set(c2_69158, NM(158), t153453, SITE(103352)); t153453; });
(void)({ const Value t153454 = c2_69158; invoke(t153454, NM(163), SITE(103353), nullptr, uint32_t(0)); });
(void)({ const Value t153455 = c2_69158; invoke(t153455, NM(159), SITE(103354), nullptr, uint32_t(0)); });
(void)({ const Value t153456 = c2_69158; ({ const Value t153457[] = {Value(0.0), Value((s2_69163 * 0.7))}; invoke(t153456, NM(166), SITE(103355), t153457, uint32_t(2)); }); });
{ double e_69165 = 1.0;
for (; (e_69165 < 9.0); (e_69165 = (e_69165 + 1.0))) {
(void)({ const Value t153459 = c2_69158; ({ const Value t153460[] = {Value(((std::sin(({ double t153461 = (num(time_69159) * 3.0); (t153461 + e_69165); })) * s2_69163) * 0.14)), Value((s2_69163 * (0.7 + (e_69165 * 0.3))))}; invoke(t153459, NM(165), SITE(103356), t153460, uint32_t(2)); }); });
} }
(void)({ const Value t153462 = c2_69158; invoke(t153462, NM(163), SITE(103357), nullptr, uint32_t(0)); });
(void)({ const Value t153463 = c2_69158; invoke(t153463, NM(38), SITE(103358), nullptr, uint32_t(0)); });
return undefined;
}
// angler 74823
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_69213 = c[0]; Value q2_69214 = c[1]; Value T4_69215 = c[2]; 
double n3_69216 = (1.0 + double(i32((num(({ const Value t153596 = T4_69215; ({ const Value t153597[] = {Value(1.0)}; invoke(t153596, NM(126), SITE(103453), t153597, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_69217 = ({ const Value t153598[] = {q2_69214, get(K_69213, NM(78), SITE(103454))}; call(G.bank4_2281, undefined, t153598, uint32_t(2)); }); bool wet7_69218 = less(({ const Value t153599 = get(K_69213, NM(78), SITE(103455)); ({ const Value t153600[] = {add(get(q2_69214, NM(77), SITE(103456)), Value(5.0)), add(z_69217, Value(30.0))}; invoke(t153599, NM(53), SITE(103457), t153600, uint32_t(2)); }); }), Value(3.0), 0); const Value t153602 = listOf(({ const Value t153601[] = {K_69213, get(q2_69214, NM(77), SITE(103458)), z_69217}; call(G.foot4_2280, undefined, t153601, uint32_t(3)); })); Value x_69219 = element(t153602, 0.0); Value y_69220 = element(t153602, 1.0); Value m3_69221 = element(t153602, 2.0); Value P14_69222 = ({ const Value t153603[] = {K_69213, x_69219, y_69220, m3_69221, get(T4_69215, NM(239), SITE(103459))}; call(G.pen5_2238, undefined, t153603, uint32_t(5)); });
if (!wet7_69218) {
return undefined;
}
{ double j_69223 = 0.0;
for (; (j_69223 < n3_69216); (j_69223 = (j_69223 + 1.0))) {
{
(void)({ const Value t153605[] = {K_69213, ({ Value t153606 = get(q2_69214, NM(77), SITE(103460)); add(t153606, Value((j_69223 * 5.0))); }), z_69217, ({ Value t153607 = get(q2_69214, NM(110), SITE(103461)); add(t153607, Value(j_69223)); }), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.farmer_2282, undefined, t153605, uint32_t(5)); });
double w_69224 = (0.08 * std::sin(({ double t153608 = (num(get(K_69213, NM(123), SITE(103462))) * 0.9); (t153608 + j_69223); })));
(void)({ const Value t153609 = P14_69222; ({ const Value t153610[] = {listed({listed({Value(((j_69223 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_69223 * 5.0) + 2.0)), Value(2.1), Value(((j_69223 * 5.0) + 3.8)), Value((2.4 + w_69224))})}), null, get(T4_69215, NM(239), SITE(103463))}; invoke(t153609, NM(481), SITE(103464), t153610, uint32_t(3)); }); });
(void)({ const Value t153611 = P14_69222; ({ const Value t153612[] = {listed({listed({listed({Value(((j_69223 * 5.0) + 3.8)), Value((2.4 + w_69224))}), listed({Value(((j_69223 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t153613 = K_69213; ({ const Value t153614[] = {get(K_69213, NM(48), SITE(103465)), Value(0.4)}; invoke(t153613, NM(233), SITE(103466), t153614, uint32_t(2)); }); }), Value(0.6)}; invoke(t153611, NM(246), SITE(103467), t153612, uint32_t(3)); }); });
}
} }
(void)({ const Value t153615 = P14_69222; ({ const Value t153616[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t153617 = T4_69215; ({ const Value t153618[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t153617, NM(161), SITE(103468), t153618, uint32_t(1)); }); })}; invoke(t153615, NM(245), SITE(103469), t153616, uint32_t(2)); }); });
return undefined;
}
// function 76414
Value w11355(const Call& c) { (void)c;     Value e_69798 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_69798) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_69798) * 3.0))), Value(3.5)})});
}
// bunch 77012
Value f11406(double a2_70239, double b_70240, double e_70241, Value q2_70234, Value P14_70236, Value f3_70237, Value T4_70235) { Globals& G = *now_; 
Value l_70242 = Value(array());
{ double k_70243 = 0.0;
for (; (k_70243 < 11.0); (k_70243 = (k_70243 + 1.0))) {
{
double g_70244 = ({ double t156594 = (k_70243 / 11.0); (t156594 * G.TAU40_2304); }); double R3_70245 = ({ double t156596 = (truthy(double(i32(k_70243) & i32(1.0))) ? 0.25 : 0.2); (t156596 * (1.0 + (0.2 * num(({ const Value t156595[] = {get(q2_70234, NM(110), SITE(105331)), Value(e_70241), Value(k_70243)}; call(G.hash_224, undefined, t156595, uint32_t(3)); }))))); });
(void)({ const Value t156597 = l_70242; ({ const Value t156598[] = {listed({Value((a2_70239 + ((std::cos(g_70244) * R3_70245) * 1.1))), Value((b_70240 + (std::sin(g_70244) * R3_70245)))})}; invoke(t156597, NM(2), SITE(105332), t156598, uint32_t(1)); }); });
}
} }
(void)({ const Value t156599 = P14_70236; ({ const Value t156600[] = {l_70242, ({ const Value t156601[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_70241, 3.0))}; call(f3_70237, undefined, t156601, uint32_t(1)); }), Value(less(get(T4_70235, NM(235), SITE(105333)), Value(6.0), 1))}; invoke(t156599, NM(245), SITE(105334), t156600, uint32_t(3)); }); });
return undefined;
}
// wins 77477
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K_70434 = c[0]; Value P14_70435 = c[1]; Value a2_70436 = c[2]; Value w_70437 = c[3]; Value y_70438 = c[4]; Value n3_70439 = c[5]; Value h4_70440 = c[6]; Value r_70441 = c[7]; Value k0_70442 = c[8]; Value sh3_70443 = c[9]; Value arch4_70444 = c[10]; 
{ double e_70445 = 0.0;
for (; less(Value(e_70445), n3_70439, 0); (e_70445 = (e_70445 + 1.0))) {
{
Value x_70446 = add(a2_70436, Value(((num(w_70437) * (e_70445 + 0.5)) / num(n3_70439)))); Value q2_70447 = ({ const Value t156961[] = {add(k0_70442, Value(e_70445))}; call(r_70441, undefined, t156961, uint32_t(1)); });
if (truthy(arch4_70444)) {
(void)({ const Value t156962 = P14_70435; ({ const Value t156963[] = {listed({listed({Value((num(x_70446) - 0.42)), y_70438}), listed({Value((num(x_70446) - 0.42)), add(y_70438, Value((num(h4_70440) * 0.6)))}), listed({Value((num(x_70446) - 0.5)), add(y_70438, Value((num(h4_70440) * 0.95))), x_70446, add(y_70438, h4_70440)}), listed({add(x_70446, Value(0.5)), add(y_70438, Value((num(h4_70440) * 0.95))), add(x_70446, Value(0.42)), add(y_70438, Value((num(h4_70440) * 0.6)))}), listed({add(x_70446, Value(0.42)), y_70438})}), (less(q2_70447, Value(0.7), 0) ? ({ const Value t156964[] = {K_70434, q2_70447}; call(G.pane3_2237, undefined, t156964, uint32_t(2)); }) : sh3_70443)}; invoke(t156962, NM(481), SITE(105528), t156963, uint32_t(2)); }); });
} else {
(void)({ const Value t156965 = P14_70435; ({ const Value t156966[] = {Value((num(x_70446) - 0.42)), y_70438, Value(0.84), h4_70440, (less(q2_70447, Value(0.7), 0) ? ({ const Value t156967[] = {K_70434, q2_70447}; call(G.pane3_2237, undefined, t156967, uint32_t(2)); }) : sh3_70443)}; invoke(t156965, NM(82), SITE(105529), t156966, uint32_t(5)); }); });
}
if (truthy(({ const Value t156969 = ({ const bool t156968 = less(get(P14_70435, NM(235), SITE(105530)), Value(4.0), 1); !t156968 ? Value(t156968) : sh3_70443; }); !truthy(t156969) ? t156969 : Value(!truthy(arch4_70444)); }))) {
{
(void)({ const Value t156970 = P14_70435; ({ const Value t156971[] = {Value((num(x_70446) - 0.84)), y_70438, Value(0.4), h4_70440, sh3_70443}; invoke(t156970, NM(82), SITE(105531), t156971, uint32_t(5)); }); });
(void)({ const Value t156972 = P14_70435; ({ const Value t156973[] = {add(x_70446, Value(0.44)), y_70438, Value(0.4), h4_70440, sh3_70443}; invoke(t156972, NM(82), SITE(105532), t156973, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 78285
Value w11502(const Call& c) { (void)c;     Value __70912 = c[0]; Value e_70913 = c[1]; 
return listed({Value(((-21.8) + (num(e_70913) * 5.0))), Value(2.0)});
}
// function 78412
Value w11515(const Call& c) { (void)c;   const Value q2_70989 = c.fn->held_()[0]; const Value K_70988 = c.fn->held_()[1];  Value X_70995 = c[0]; 
return (less(get(q2_70989, NM(108), SITE(106569)), Value(52.0), 0) ? ({ const Value t158733 = get(K_70988, NM(119), SITE(106564)); ({ const Value t158734[] = {X_70995}; invoke(t158733, NM(40), SITE(106565), t158734, uint32_t(1)); }); }) : ({ const Value t158735 = get(K_70988, NM(78), SITE(106566)); ({ const Value t158736[] = {X_70995, get(q2_70989, NM(108), SITE(106567))}; invoke(t158735, NM(53), SITE(106568), t158736, uint32_t(2)); }); }));
}
// roll2 78642
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71181 = c[0]; Value k_71182 = c[1]; Value X_71183 = c[2]; Value z_71184 = c[3]; 
return Value(({ double t159205 = ({ double t159203 = (num(({ const Value t159201[] = {sd_71181, k_71182, Value((num(X_71183) / ((num(z_71184) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t159201, uint32_t(3)); })) * 0.6); (t159203 + (num(({ const Value t159202[] = {sd_71181, add(k_71182, Value(40.0)), Value((num(X_71183) / ((num(z_71184) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t159202, uint32_t(3)); })) * 0.28)); }); (t159205 + (num(({ const Value t159204[] = {sd_71181, add(k_71182, Value(80.0)), Value((num(X_71183) / ((num(z_71184) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t159204, uint32_t(3)); })) * 0.12)); }));
}
// rainNorth 78694
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value d_71275 = c[0]; 
return Value(({ Value t159307 = ({ const Value t159305[] = {d_71275, Value(175.0), Value(215.0)}; call(G.ease_223, undefined, t159305, uint32_t(3)); }); (num(t159307) * (1.0 - num(({ const Value t159306[] = {d_71275, Value(262.0), Value(310.0)}; call(G.ease_223, undefined, t159306, uint32_t(3)); })))); }));
}
// species 79591
Value w11597(const Call& c) { (void)c;     Value r_71317 = c[0]; 
return (less(r_71317, Value(0.7), 0) ? listed({TX(8095), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(4.0), Value(7.0)}));
}
// function 80101
Value w11634(const Call& c) { (void)c;   const Value S37_71404 = c.fn->held_()[0];   
(void)f2676(S37_71404, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2676(S37_71404, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// roof4 80361
Value f11671(double a2_71550, double y_71551, double h4_71552, double k_71553, Value P14_71537, Value red_71541, Value rim4_71542, Value T4_71536, Value gold_71540) { 
(void)({ const Value t160043 = P14_71537; ({ const Value t160044[] = {listed({listed({Value((-a2_71550)), Value(y_71551)}), listed({Value(((-a2_71550) + (h4_71552 * k_71553))), Value((y_71551 + h4_71552))}), listed({Value((a2_71550 - (h4_71552 * k_71553))), Value((y_71551 + h4_71552))}), listed({Value(a2_71550), Value(y_71551)})}), red_71541}; invoke(t160043, NM(245), SITE(107332), t160044, uint32_t(2)); }); });
(void)({ const Value t160045 = P14_71537; ({ const Value t160046[] = {listed({listed({listed({Value(((-a2_71550) + 0.3)), Value((y_71551 + 0.35))}), listed({Value((a2_71550 - 0.3)), Value((y_71551 + 0.35))})})}), rim4_71542, Value(Jmax(1.4, (0.5 * num(get(T4_71536, NM(235), SITE(107333))))))}; invoke(t160045, NM(246), SITE(107334), t160046, uint32_t(3)); }); });
for (Walk t160047(listed({Value((-1.0)), Value(1.0)})); t160047.next();) { Value d_71554 = t160047.now();
(void)({ const Value t160048 = P14_71537; ({ const Value t160049[] = {listed({listed({Value((num(d_71554) * (a2_71550 - 0.3))), Value(y_71551)}), listed({Value((num(d_71554) * (a2_71550 + 1.2))), Value((y_71551 + 0.2)), Value((num(d_71554) * (a2_71550 + 1.7))), Value((y_71551 + 2.2))})}), null, gold_71540, Value(Jmax(1.4, (0.24 * num(get(T4_71536, NM(235), SITE(107335))))))}; invoke(t160048, NM(481), SITE(107336), t160049, uint32_t(4)); }); });
}
return undefined;
}
// fair 80437
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value e_71596 = c[0]; 
return ({ const Value t160137 = ({ const Value t160136[] = {e_71596}; call(G.day12_2440, undefined, t160136, uint32_t(1)); }); !truthy(t160137) ? t160137 : Value(less(get(get(e_71596, NM(120), SITE(107370)), NM(103), SITE(107371)), Value(0.15), 0)); });
}
// deep2 80459
Value w11691(const Call& c) { (void)c;     Value d_71636 = c[0]; Value z_71637 = c[1]; 
return Value(((-num(d_71636)) - (Jmin(num(z_71637), 6000.0) * 0.07)));
}
// field 86006
Value w12121(const Call& c) { (void)c;   const Value K_74303 = c.fn->held_()[0]; const Value z_74306 = c.fn->held_()[1];  Value Q2_74315 = c[0]; 
return ({ const Value t167970 = get(K_74303, NM(78), SITE(111892)); ({ const Value t167971[] = {Q2_74315, z_74306}; invoke(t167970, NM(53), SITE(111893), t167971, uint32_t(2)); }); });
}
// function 86531
Value w12165(const Call& c) { Globals& G = *now_; (void)c;     Value e_74443 = c[0]; 
return ({ const Value t168230 = ({ const Value t168229 = ({ const Value t168228[] = {e_74443}; call(G.night6_2616, undefined, t168228, uint32_t(1)); }); !truthy(t168229) ? t168229 : Value(less(get(e_74443, NM(333), SITE(112039)), Value(80.0), 1)); }); !truthy(t168230) ? t168230 : Value(less(get(e_74443, NM(333), SITE(112040)), Value(170.0), 0)); });
}
// function 87142
Value w12204(const Call& c) { (void)c;   const Value x_74501 = c.fn->held_()[0]; const Value d_74503 = c.fn->held_()[1];  Value __74504 = c[0]; Value i_74505 = c[1]; 
return add(x_74501, Value((num(i_74505) * num(d_74503))));
}
// reach4 87204
Value w12219(const Call& c) { (void)c;     Value v_74540 = c[0]; Value t168346 = c[1]; if (t168346.undef()) t168346 = Value(0.0); Value a2_74541 = t168346; 
Value u_74542 = add(v_74540, Value((Jmax(0.0, num(a2_74541)) * 0.8)));
return Value(({ double t168347 = ((num(u_74542) * 1.42) + 7.0); Jmax(t168347, Jmin(13.0, ((num(u_74542) * 3.0) + 6.0))); }));
}
// brushes 91225
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75715 = c[0]; Value w_75716 = c[1]; Value h4_75717 = c[2]; Value sd_75718 = c[3]; 
(void)({ const Value t170797[] = {B12_75715, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2819, undefined, t170797, uint32_t(3)); });
for (Walk t170798(listed({Value((-3.6)), Value(3.6)})); t170798.next();) { Value x_75719 = t170798.now();
{
(void)({ const Value t170799 = B12_75715; ({ const Value t170800[] = {Value((num(x_75719) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t170799, NM(82), SITE(113534), t170800, uint32_t(6)); }); });
{ double y_75720 = 0.3;
for (; (y_75720 < 5.4); (void)(y_75720 = (y_75720 + 0.3))) {
(void)({ const Value t170802 = B12_75715; ({ const Value t170803[] = {Value((num(x_75719) - 0.8)), Value(y_75720), Value(1.6), Value(0.16), ({ Value t170804 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t170804, double(i32(std::floor((y_75720 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t170802, NM(82), SITE(113535), t170803, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t170805 = B12_75715; ({ const Value t170806[] = {TX(8514), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t170805, NM(37), SITE(113536), t170806, uint32_t(5)); }); });
(void)({ const Value t170807 = B12_75715; ({ const Value t170808[] = {(truthy(Jmod(num(sd_75718), 2.0)) ? TX(8515) : TX(8516)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t170807, NM(37), SITE(113537), t170808, uint32_t(5)); }); });
{ double e_75721 = 0.0;
for (; (e_75721 < 6.0); (e_75721 = (e_75721 + 1.0))) {
(void)({ const Value t170810 = B12_75715; ({ const Value t170811[] = {Value(((-1.7) + (e_75721 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t170810, NM(231), SITE(113538), t170811, uint32_t(5)); }); });
} }
(void)({ const Value t170812[] = {B12_75715, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2818, undefined, t170812, uint32_t(2)); });
return undefined;
}
// PY 91660
Value w12510(const Call& c) { (void)c;   const Value S37_75768 = c.fn->held_()[0];  Value y_75772 = c[0]; 
return Value(((-num(y_75772)) * num(S37_75768)));
}
// open 92239
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K_76056 = c[0]; Value i_76057 = c[1]; Value B12_76058 = c[2]; Value T4_76059 = c[3]; Value P14_76060 = c[4]; Value mat5_76061 = c[5]; 
const Value t171694 = K_76056; needObject(t171694); Value L3_76062 = get(t171694, NM(171), SITE(114080)); Value sd_76063 = ({ const Value t171695 = get(i_76057, NM(106), SITE(114081)); truthy(t171695) ? t171695 : Value(1.0); }); bool dome3_76064 = less(({ const Value t171696[] = {sd_76063, Value(8811.0)}; call(G.hash_224, undefined, t171696, uint32_t(2)); }), Value(0.5), 0); Value hull6_76065 = ({ const Value t171697[] = {i_76057, G.HULL3_2859, Value(1.0)}; call(G.pickOf_2863, undefined, t171697, uint32_t(3)); });
(void)({ const Value t171698 = P14_76060; ({ const Value t171699[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t171700[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_76061, undefined, t171700, uint32_t(1)); })}; invoke(t171698, NM(481), SITE(114082), t171699, uint32_t(2)); }); });
(void)({ const Value t171701 = P14_76060; ({ const Value t171702[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t171701, NM(246), SITE(114083), t171702, uint32_t(3)); }); });
if (dome3_76064) {
{
(void)({ const Value t171703 = get(K_76056, NM(128), SITE(114084)); invoke(t171703, NM(31), SITE(114085), nullptr, uint32_t(0)); });
(void)({ const Value t171704 = get(K_76056, NM(128), SITE(114086)); invoke(t171704, NM(159), SITE(114087), nullptr, uint32_t(0)); });
(void)({ const Value t171705 = get(K_76056, NM(128), SITE(114088)); ({ const Value t171706[] = {({ const Value t171707 = P14_76060; ({ const Value t171708[] = {Value((-30.0))}; invoke(t171707, NM(83), SITE(114089), t171708, uint32_t(1)); }); }), ({ const Value t171709 = P14_76060; ({ const Value t171710[] = {Value(30.0)}; invoke(t171709, NM(241), SITE(114090), t171710, uint32_t(1)); }); }), Value((60.0 * num(get(P14_76060, NM(235), SITE(114091))))), Value(({ Value t171715 = ({ const Value t171711 = P14_76060; ({ const Value t171712[] = {Value(6.5)}; invoke(t171711, NM(241), SITE(114092), t171712, uint32_t(1)); }); }); (num(t171715) - num(({ const Value t171713 = P14_76060; ({ const Value t171714[] = {Value(30.0)}; invoke(t171713, NM(241), SITE(114093), t171714, uint32_t(1)); }); }))); }))}; invoke(t171705, NM(214), SITE(114094), t171706, uint32_t(4)); }); });
(void)({ const Value t171716 = get(K_76056, NM(128), SITE(114095)); invoke(t171716, NM(290), SITE(114096), nullptr, uint32_t(0)); });
(void)({ const Value t171717 = get(K_76056, NM(128), SITE(114097)); ({ const Value t171718[] = {Value(0.0), Value(((-5.2) * num(get(P14_76060, NM(235), SITE(114098)))))}; invoke(t171717, NM(180), SITE(114099), t171718, uint32_t(2)); }); });
(void)f3347(K_76056, P14_76060, Value((-2.4)), Value(4.6), made(SHAPE(518), {mat5_76061, sd_76063, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t171719 = get(K_76056, NM(128), SITE(114100)); invoke(t171719, NM(38), SITE(114101), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t171720 = P14_76060; ({ const Value t171721[] = {f3353(P14_76060, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t171720, NM(246), SITE(114102), t171721, uint32_t(3)); }); });
(void)f3351(K_76056, P14_76060, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t171722[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_76061, undefined, t171722, uint32_t(1)); }), undefined);
(void)({ const Value t171723 = P14_76060; ({ const Value t171724[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t171725[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_76061, undefined, t171725, uint32_t(1)); })}; invoke(t171723, NM(82), SITE(114103), t171724, uint32_t(5)); }); });
(void)({ const Value t171726 = P14_76060; ({ const Value t171727[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t171726, NM(246), SITE(114104), t171727, uint32_t(1)); }); });
}
}
(void)({ const Value t171728 = P14_76060; ({ const Value t171729[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t171730[] = {hull6_76065}; call(mat5_76061, undefined, t171730, uint32_t(1)); })}; invoke(t171728, NM(481), SITE(114105), t171729, uint32_t(2)); }); });
for (Walk t171731(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t171731.next();) { Value x_76066 = t171731.now();
(void)({ const Value t171732 = P14_76060; ({ const Value t171733[] = {x_76066, Value(0.0), Value(0.3), Value(((less(x_76066, Value((-9.0)), 1) && less(x_76066, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t171734[] = {({ const Value t171735 = hull6_76065; ({ const Value t171736[] = {Value(function(w12559, "", 1, {}, 2))}; invoke(t171735, NM(16), SITE(114106), t171736, uint32_t(1)); }); })}; call(mat5_76061, undefined, t171734, uint32_t(1)); })}; invoke(t171732, NM(82), SITE(114107), t171733, uint32_t(5)); }); });
}
(void)({ const Value t171737 = P14_76060; ({ const Value t171738[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t171737, NM(246), SITE(114108), t171738, uint32_t(3)); }); });
(void)({ const Value t171739 = P14_76060; ({ const Value t171740[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t171741[] = {get(T4_76059, NM(865), SITE(114109))}; call(mat5_76061, undefined, t171741, uint32_t(1)); })}; invoke(t171739, NM(82), SITE(114110), t171740, uint32_t(5)); }); });
(void)({ const Value t171742 = P14_76060; ({ const Value t171743[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t171744[] = {get(T4_76059, NM(865), SITE(114111))}; call(mat5_76061, undefined, t171744, uint32_t(1)); })}; invoke(t171742, NM(82), SITE(114112), t171743, uint32_t(5)); }); });
(void)({ const Value t171745 = T4_76059; ({ const Value t171746[] = {B12_76058}; invoke(t171745, NM(419), SITE(114113), t171746, uint32_t(1)); }); });
(void)({ const Value t171747 = P14_76060; ({ const Value t171748[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171749[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76061, undefined, t171749, uint32_t(1)); })}; invoke(t171747, NM(82), SITE(114114), t171748, uint32_t(5)); }); });
(void)({ const Value t171750 = P14_76060; ({ const Value t171751[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171752[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76061, undefined, t171752, uint32_t(1)); })}; invoke(t171750, NM(82), SITE(114115), t171751, uint32_t(5)); }); });
(void)({ const Value t171753 = P14_76060; ({ const Value t171754[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t171755[] = {get(T4_76059, NM(865), SITE(114116))}; call(mat5_76061, undefined, t171755, uint32_t(1)); })}; invoke(t171753, NM(481), SITE(114117), t171754, uint32_t(2)); }); });
(void)({ const Value t171756 = P14_76060; ({ const Value t171757[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t171758[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_76061, undefined, t171758, uint32_t(1)); }), Value(2.0)}; invoke(t171756, NM(246), SITE(114118), t171757, uint32_t(3)); }); });
{
Value R3_76068 = ({ Value t171760; t171760 = ({ const Value t171761 = get(T4_76059, NM(787), SITE(114119)); if (t171761.none()) goto L171759; get(t171761, NM(419), SITE(114120)); }); L171759: t171760; }); Value busy3_76069 = ({ const Value t171766 = R3_76068; !truthy(t171766) ? t171766 : ({ const Value t171765 = ({ Value t171763; t171763 = ({ const Value t171764 = get(R3_76068, NM(872), SITE(114121)); if (t171764.none()) goto L171762; lengthOf(t171764, SITE(114122)); }); L171762: t171763; }); truthy(t171765) ? t171765 : Value(less(get(R3_76068, NM(371), SITE(114123)), Value(0.02), 1)); }); }); Value q2_76070 = (truthy(busy3_76069) ? G.AMBER2_2856 : G.MINT_2857);
for (Walk t171767(listed({Value(0.55), Value(1.75)})); t171767.next();) { Value x_76071 = t171767.now();
{
(void)({ const Value t171768 = P14_76060; ({ const Value t171769[] = {x_76071, Value(3.1), Value(0.13), ({ const Value t171770 = K_76056; ({ const Value t171771[] = {q2_76070}; invoke(t171770, NM(233), SITE(114124), t171771, uint32_t(1)); }); })}; invoke(t171768, NM(231), SITE(114125), t171769, uint32_t(4)); }); });
(void)({ const Value t171772[] = {K_76056, ({ const Value t171773 = P14_76060; ({ const Value t171774[] = {x_76071}; invoke(t171773, NM(83), SITE(114126), t171774, uint32_t(1)); }); }), ({ const Value t171775 = P14_76060; ({ const Value t171776[] = {Value(3.1)}; invoke(t171775, NM(241), SITE(114127), t171776, uint32_t(1)); }); }), Value((0.9 * num(get(P14_76060, NM(235), SITE(114128))))), q2_76070, Value((0.2 + (0.4 * num(get(L3_76062, NM(203), SITE(114129))))))}; call(G.glow2_2239, undefined, t171772, uint32_t(6)); });
}
}
}
(void)({ const Value t171777 = P14_76060; ({ const Value t171778[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t171779[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_76061, undefined, t171779, uint32_t(1)); })}; invoke(t171777, NM(82), SITE(114130), t171778, uint32_t(5)); }); });
(void)({ const Value t171780 = P14_76060; ({ const Value t171781[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t171782[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76061, undefined, t171782, uint32_t(1)); })}; invoke(t171780, NM(82), SITE(114131), t171781, uint32_t(5)); }); });
(void)({ const Value t171783[] = {({ Obj* t171784 = object(2); copyInto(t171784, K_76056); t171784->put(NM(171), ({ const Value t171785[] = {L3_76062, Value(0.55)}; call(G.bright2_2861, undefined, t171785, uint32_t(2)); })); Value{t171784}; }), P14_76060, ({ const Value t171786[] = {i_76057, get(G.NAMES7_2864, NM(371), SITE(114132))}; call(G.pickOf_2863, undefined, t171786, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t171787[] = {i_76057, listed({G.CYAN_2855, G.AMBER2_2856, G.MINT_2857}), Value(2.0)}; call(G.pickOf_2863, undefined, t171787, uint32_t(3)); })}; call(G.neonText2_2241, undefined, t171783, uint32_t(7)); });
(void)({ const Value t171788 = P14_76060; ({ const Value t171789[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t171790[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76061, undefined, t171790, uint32_t(1)); })}; invoke(t171788, NM(82), SITE(114133), t171789, uint32_t(5)); }); });
(void)({ const Value t171791 = P14_76060; ({ const Value t171792[] = {TX(8524), Value(6.1), Value(3.83), Value(0.38), ({ const Value t171793 = K_76056; ({ const Value t171794[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t171793, NM(233), SITE(114134), t171794, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171791, NM(37), SITE(114135), t171792, uint32_t(7)); }); });
(void)({ const Value t171795 = P14_76060; ({ const Value t171796[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t171797[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_76061, undefined, t171797, uint32_t(1)); })}; invoke(t171795, NM(82), SITE(114136), t171796, uint32_t(5)); }); });
for (Walk t171798(listed({Value((-17.5)), Value((-10.8))})); t171798.next();) { Value x_76072 = t171798.now();
(void)({ const Value t171799 = P14_76060; ({ const Value t171800[] = {x_76072, Value(0.0), Value(0.16), Value(5.6), ({ const Value t171801[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76061, undefined, t171801, uint32_t(1)); })}; invoke(t171799, NM(82), SITE(114137), t171800, uint32_t(5)); }); });
}
for (Walk t171802(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8525)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8526)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8527)})})); t171802.next();) { const Value t171803 = listOf(t171802.now()); Value x_76073 = element(t171803, 0.0); Value q2_76074 = element(t171803, 1.0); Value t_76075 = element(t171803, 2.0);
{
(void)({ const Value t171804 = P14_76060; ({ const Value t171805[] = {listed({listed({Value((num(x_76073) - 0.9)), Value(0.3)}), listed({Value((num(x_76073) - 0.9)), Value(3.6)}), listed({Value((num(x_76073) - 0.9)), Value(4.5), x_76073, Value(4.5)}), listed({add(x_76073, Value(0.9)), Value(4.5), add(x_76073, Value(0.9)), Value(3.6)}), listed({add(x_76073, Value(0.9)), Value(0.3)})}), ({ const Value t171806[] = {q2_76074}; call(mat5_76061, undefined, t171806, uint32_t(1)); })}; invoke(t171804, NM(481), SITE(114138), t171805, uint32_t(2)); }); });
(void)({ const Value t171807 = P14_76060; ({ const Value t171808[] = {listed({listed({listed({Value((num(x_76073) - 0.9)), Value(1.2)}), listed({add(x_76073, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_76073) - 0.9)), Value(3.2)}), listed({add(x_76073, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t171807, NM(246), SITE(114139), t171808, uint32_t(3)); }); });
(void)({ const Value t171809 = P14_76060; ({ const Value t171810[] = {t_76075, x_76073, Value(1.9), Value(0.7), get(T4_76059, NM(239), SITE(114140))}; invoke(t171809, NM(37), SITE(114141), t171810, uint32_t(5)); }); });
}
}
(void)({ const Value t171811 = P14_76060; ({ const Value t171812[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t171813[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76061, undefined, t171813, uint32_t(1)); }), Value(3.0)}; invoke(t171811, NM(246), SITE(114142), t171812, uint32_t(3)); }); });
{ double e_76076 = 0.0;
for (; (e_76076 < 5.0); (e_76076 = (e_76076 + 1.0))) {
(void)({ const Value t171815 = P14_76060; ({ const Value t171816[] = {Value((11.2 + (e_76076 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t171817[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76061, undefined, t171817, uint32_t(1)); })}; invoke(t171815, NM(82), SITE(114143), t171816, uint32_t(5)); }); });
} }
(void)({ const Value t171818 = P14_76060; ({ const Value t171819[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t171818, NM(246), SITE(114144), t171819, uint32_t(3)); }); });
for (Walk t171820(listed({Value(11.6), Value(16.6)})); t171820.next();) { Value x_76077 = t171820.now();
(void)({ const Value t171821 = P14_76060; ({ const Value t171822[] = {x_76077, Value(0.0), Value(0.16), Value(0.5), ({ const Value t171823[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_76061, undefined, t171823, uint32_t(1)); })}; invoke(t171821, NM(82), SITE(114145), t171822, uint32_t(5)); }); });
}
(void)({ const Value t171824[] = {K_76056, P14_76060, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_2854, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t171824, uint32_t(6)); });
return undefined;
}
// placeOf 94365
Value w12758(const Call& c) { (void)c;     Value w_77147 = c[0]; Value s2_77148 = c[1]; 
Value m3_77149 = ({ const Value t174223 = w_77147; Value t174222 = get(t174223, NM(3060), SITE(115441)); if (!truthy(t174222)) { t174222 = construct(global(NM(396), SITE(115443)), nullptr, uint32_t(0)); set(t174223, NM(3060), t174222, SITE(115442)); } t174222; }); Value c2_77150 = ({ const Value t174224 = w_77147; ({ const Value t174225[] = {s2_77148}; invoke(t174224, NM(87), SITE(115444), t174225, uint32_t(1)); }); }); Value RG_77151 = get(get(w_77147, NM(78), SITE(115445)), NM(392), SITE(115446));
Value q2_77152 = ({ const Value t174226 = m3_77149; ({ const Value t174227[] = {get(c2_77150, NM(356), SITE(115447))}; invoke(t174226, NM(176), SITE(115448), t174227, uint32_t(1)); }); });
if (({ Value t174228 = q2_77152; equal(t174228, ({ 0.0; undefined; })); })) {
{
Value a2_77153 = ({ const Value t174229 = w_77147; ({ const Value t174230[] = {Value(((num(get(c2_77150, NM(356), SITE(115449))) * 230000.0) + 100.0))}; invoke(t174229, NM(87), SITE(115450), t174230, uint32_t(1)); }); }); Value best2_77154 = null;
Value l_77155 = Value(array());
{ Value x_77158 = Value(((num(get(c2_77150, NM(356), SITE(115451))) * 230000.0) + 100.0)); double n3_77159 = 0.0;
for (; (n3_77159 < 40.0); (n3_77159 = (n3_77159 + 1.0))) {
{
(void)(a2_77153 = ({ const Value t174232 = w_77147; ({ const Value t174233[] = {x_77158}; invoke(t174232, NM(87), SITE(115452), t174233, uint32_t(1)); }); }));
if (({ Value t174234 = get(a2_77153, NM(356), SITE(115453)); !equal(t174234, get(c2_77150, NM(356), SITE(115454))); })) {
break;
}
(void)({ const Value t174235 = l_77155; ({ const Value t174236[] = {listed({get(a2_77153, NM(89), SITE(115455)), get(a2_77153, NM(98), SITE(115456)), get(a2_77153, NM(171), SITE(115457))})}; invoke(t174235, NM(2), SITE(115458), t174236, uint32_t(1)); }); });
(void)(x_77158 = add(({ Value t174237 = get(a2_77153, NM(98), SITE(115459)); add(t174237, get(a2_77153, NM(171), SITE(115460))); }), Value(50.0)));
}
} }
for (Walk t174238(listed({TX(2022), TX(1985), TX(8542), TX(155)})); t174238.next();) { Value k_77160 = t174238.now();
if (!truthy(best2_77154)) {
(void)(best2_77154 = ({ const Value t174241 = ({ const Value t174239 = l_77155; ({ const Value t174240[] = {Value(function(w12759, "", 1, {k_77160, RG_77151}, 2))}; invoke(t174239, NM(355), SITE(115461), t174240, uint32_t(1)); }); }); truthy(t174241) ? t174241 : null; }));
}
}
Value mid5_77156 = ({ const Value t174243 = best2_77154; !truthy(t174243) ? t174243 : ({ Value t174242 = element(best2_77154, 1.0); add(t174242, Value((num(element(best2_77154, 2.0)) * 0.5))); }); }); Value rest5_77157 = ({ const Value t174249 = best2_77154; !truthy(t174249) ? t174249 : element(({ const Value t174247 = ({ const Value t174244 = w_77147; ({ const Value t174245[] = {element(best2_77154, 1.0), ({ Value t174246 = element(best2_77154, 1.0); add(t174246, element(best2_77154, 2.0)); }), TX(41)}; invoke(t174244, NM(74), SITE(115462), t174245, uint32_t(3)); }); }); ({ const Value t174248[] = {Value(function(w12760, "", 2, {mid5_77156}, 2))}; invoke(t174247, NM(67), SITE(115463), t174248, uint32_t(1)); }); }), 0.0); });
(void)(q2_77152 = (truthy(best2_77154) ? (truthy(rest5_77157) ? add(get(rest5_77157, NM(77), SITE(115464)), Value(300.0)) : mid5_77156) : null));
(void)({ const Value t174250 = m3_77149; ({ const Value t174251[] = {get(c2_77150, NM(356), SITE(115465)), q2_77152}; invoke(t174250, NM(179), SITE(115466), t174251, uint32_t(2)); }); });
if (less(get(m3_77149, NM(177), SITE(115467)), Value(12.0), 1)) {
(void)({ const Value t174252 = m3_77149; ({ const Value t174253[] = {get(({ const Value t174255 = ({ const Value t174254 = m3_77149; invoke(t174254, NM(442), SITE(115468), nullptr, uint32_t(0)); }); invoke(t174255, NM(494), SITE(115469), nullptr, uint32_t(0)); }), NM(495), SITE(115470))}; invoke(t174252, NM(496), SITE(115471), t174253, uint32_t(1)); }); });
}
}
}
return q2_77152;
}
// roofOf 94951
Value w12787(const Call& c) { (void)c;     Value q2_77332 = c[0]; Value m3_77333 = c[1]; 
return add(({ Value t174515 = get(q2_77332, NM(122), SITE(115611)); add(t174515, Value((less(get(q2_77332, NM(381), SITE(115616)), Value(0.2), 0) ? (10.0 * num(m3_77333)) : (less(get(q2_77332, NM(381), SITE(115615)), Value(0.42), 0) ? (0.3 * num(get(q2_77332, NM(200), SITE(115612)))) : (less(get(q2_77332, NM(381), SITE(115614)), Value(0.56), 0) ? (0.3 * num(get(q2_77332, NM(767), SITE(115613)))) : 0.0))))); }), Value(1.0));
}
// oden 98737
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value K_78800 = c[0]; Value q2_78801 = c[1]; Value T4_78802 = c[2]; 
Value P14_78803 = ({ const Value t178445[] = {K_78800, T4_78802}; call(G.at7_3108, undefined, t178445, uint32_t(2)); });
(void)({ const Value t178446 = T4_78802; ({ const Value t178447[] = {get(T4_78802, NM(7), SITE(117685)), get(T4_78802, NM(8), SITE(117686)), Value(1.8)}; invoke(t178446, NM(315), SITE(117687), t178447, uint32_t(3)); }); });
(void)({ const Value t178448[] = {K_78800, P14_78803, Value(3.0), TX(2221), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_78801, NM(110), SITE(117688))}; call(G.stand4_3115, undefined, t178448, uint32_t(7)); });
(void)({ const Value t178449[] = {K_78800, P14_78803, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2975, undefined, t178449, uint32_t(8)); });
(void)({ const Value t178450[] = {K_78800, P14_78803, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_78801, NM(110), SITE(117689))}; call(G.steam_3011, undefined, t178450, uint32_t(8)); });
(void)({ const Value t178451 = K_78800; ({ const Value t178452[] = {Value((num(get(q2_78801, NM(77), SITE(117690))) - 0.2)), add(get(q2_78801, NM(108), SITE(117691)), Value(0.4)), ({ Obj* t178453 = object(4); copyInto(t178453, ({ const Value t178454 = K_78800; ({ const Value t178455[] = {get(q2_78801, NM(110), SITE(117692))}; invoke(t178454, NM(353), SITE(117693), t178455, uint32_t(1)); }); })); t178453->put(NM(130), TX(2097)); t178453->put(NM(143), Value(1.0)); t178453->put(NM(144), TX(2097)); Value{t178453}; })}; invoke(t178451, NM(125), SITE(117694), t178452, uint32_t(3)); }); });
{ double e_78804 = 0.0;
for (; (e_78804 < 2.0); (e_78804 = (e_78804 + 1.0))) {
(void)({ const Value t178457 = K_78800; ({ const Value t178458[] = {Value(({ double t178459 = (num(get(q2_78801, NM(77), SITE(117695))) - 1.0); (t178459 + (e_78804 * 1.3)); })), Value((num(get(q2_78801, NM(108), SITE(117696))) - 0.4)), ({ Obj* t178460 = object(4); copyInto(t178460, ({ const Value t178461 = K_78800; ({ const Value t178462[] = {({ Value t178463 = add(get(q2_78801, NM(110), SITE(117697)), Value(2.0)); add(t178463, Value(e_78804)); })}; invoke(t178461, NM(353), SITE(117698), t178462, uint32_t(1)); }); })); t178460->put(NM(113), TX(866)); t178460->put(NM(538), TX(1044)); t178460->put(NM(114), Value((truthy(e_78804) ? (-1.0) : 1.0))); Value{t178460}; })}; invoke(t178457, NM(125), SITE(117699), t178458, uint32_t(3)); }); });
} }
return undefined;
}
// night8 99600
Value w13092(const Call& c) { (void)c;     Value e_79250 = c[0]; 
return Value(less(get(e_79250, NM(203), SITE(118395)), Value(0.6), 1));
}
// plain7 99615
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value X_79275 = c[0]; Value z_79276 = c[1]; Value base10_79277 = c[2]; Value k_79278 = c[3]; Value sd_79279 = c[4]; 
Value n3_79280 = ({ const Value t179696[] = {sd_79279, k_79278, X_79275, Value(((num(z_79276) * 0.42) + 230.0)), Value(((num(z_79276) * 0.15) + 70.0)), Value(((num(z_79276) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179696, uint32_t(6)); }); double low9_79281 = ({ double t179697 = (num(base10_79277) - 0.8); (t179697 + ((Jmin(num(z_79276), 900.0) * 0.001) * num(n3_79280))); });
if (less(z_79276, Value(1500.0), 0)) {
return Value(low9_79281);
}
Value on13_79282 = ({ const Value t179698[] = {({ const Value t179699[] = {sd_79279, add(k_79278, Value(160.0)), Value((num(X_79275) / 11000.0))}; call(G.noise_225, undefined, t179699, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_223, undefined, t179698, uint32_t(3)); });
return Value((low9_79281 + ({ double t179702 = (num(on13_79282) * (less(z_79276, Value(2500.0), 0) ? 60.0 : (less(z_79276, Value(5000.0), 0) ? 230.0 : (less(z_79276, Value(9000.0), 0) ? 480.0 : (less(z_79276, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t179702 * ({ double t179701 = (0.2 + (1.0 * num(({ const Value t179700[] = {sd_79279, add(k_79278, Value(100.0)), X_79275, Value(((num(z_79276) * 0.24) + 500.0))}; call(G.ribs2_3158, undefined, t179700, uint32_t(4)); })))); (t179701 + (0.16 * num(n3_79280))); })); })));
}
// function 99680
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value e_79367 = c[0]; 
return ({ const Value t179796 = ({ const Value t179794[] = {e_79367}; call(G.night8_3150, undefined, t179794, uint32_t(1)); }); !truthy(t179796) ? t179796 : ({ const Value t179795[] = {e_79367}; call(G.dry4_3154, undefined, t179795, uint32_t(1)); }); });
}
// quad2 101467
Value f13235(Value o0_79818, Value h0_79819, Value k0_79820, Value o1_79821, Value h1_79822, Value k1_79823, Value col_79824, double k_79825, Value L3_79785, Value at14_79787, Value a2_79805, Value b_79806, Value o_79795) { if (missing(k_79825)) k_79825 = 3.0; 
return ({ const Value t180657 = L3_79785; ({ const Value t180658[] = {({ const Value t180659[] = {a2_79805, o0_79818, h0_79819}; call(at14_79787, undefined, t180659, uint32_t(3)); }), ({ const Value t180660[] = {b_79806, o1_79821, h1_79822}; call(at14_79787, undefined, t180660, uint32_t(3)); }), ({ const Value t180661[] = {b_79806, element(k1_79823, 0.0), element(k1_79823, 1.0)}; call(at14_79787, undefined, t180661, uint32_t(3)); }), ({ const Value t180662[] = {a2_79805, element(k0_79820, 0.0), element(k0_79820, 1.0)}; call(at14_79787, undefined, t180662, uint32_t(3)); }), col_79824, Value(k_79825), f13234(a2_79805, o_79795), f13234(b_79806, o_79795), f13234(b_79806, o_79795), f13234(a2_79805, o_79795)}; invoke(t180657, NM(1623), SITE(119077), t180658, uint32_t(10)); }); });
}
// crowd 102833
Value w13299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80198 = c[0]; Value X12_80199 = c[1]; Value d_80200 = c[2]; Value t181007 = c[3]; if (t181007.undef()) t181007 = Value(0.8); Value each4_80201 = t181007; Value t181008 = c[4]; if (t181008.undef()) t181008 = Value(0.38); Value y_80202 = t181008; 
if (truthy(({ const Value t181009 = get(self, NM(371), SITE(119314)); !truthy(t181009) ? t181009 : Value(less(y_80202, Value(0.4), 0)); }))) {
{
if (less(({ const Value t181010 = get(self, NM(524), SITE(119315)); !t181010.none() ? t181010 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t181011 = G.FENCE_3316; ({ const Value t181012[] = {self, X02_80198, X12_80199, Value((num(d_80200) - 0.18))}; invoke(t181011, NM(837), SITE(119316), t181012, uint32_t(4)); }); });
}
}
{ Value X_80203 = add(X02_80198, Value(0.3));
for (; less(X_80203, X12_80199, 0); (void)(X_80203 = ({ Value t181014 = X_80203; add(t181014, Value((num(each4_80201) * (0.7 + (0.6 * num(({ const Value t181013 = self; invoke(t181013, NM(126), SITE(119317), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t181018 = ({ const Value t181016 = self; invoke(t181016, NM(126), SITE(119318), nullptr, uint32_t(0)); }); less(t181018, ({ const Value t181017 = get(self, NM(524), SITE(119319)); !t181017.none() ? t181017 : Value(1.0); }), 0); })) {
(void)({ const Value t181019 = self; ({ const Value t181020[] = {X_80203, add(d_80200, Value((0.35 * num(({ const Value t181021 = self; invoke(t181021, NM(126), SITE(119320), nullptr, uint32_t(0)); }))))), y_80202}; invoke(t181019, NM(1656), SITE(119321), t181020, uint32_t(3)); }); });
}
} }
return undefined;
}
// each4 103559
Value f13370(Value A3_80760, Value B12_80761, double w_80762, Value fn_80763, Value a2_80749, Value b_80750, Value g_80751, Value S37_80754) { 
{ double i_80764 = Jmax(0.0, std::ceil((((num(a2_80749) - num(A3_80760)) / w_80762) - 0.000001)));
for (; (less(add(A3_80760, Value((i_80764 * w_80762))), Value((Jmin(num(b_80750), num(B12_80761)) - 0.000001)), 0) && less(add(add(A3_80760, Value((i_80764 * w_80762))), Value((w_80762 * 0.7))), B12_80761, 0)); (i_80764 = (i_80764 + 1.0))) {
{
Value X_80765 = add(A3_80760, Value((i_80764 * w_80762)));
if (truthy(({ const Value t182182 = ({ const Value t182181 = g_80751; !truthy(t182181) ? t182181 : Value(({ Value t182180 = add(X_80765, Value(w_80762)); less(t182180, add(element(g_80751, 0.0), Value(0.2)), 1); })); }); !truthy(t182182) ? t182182 : Value(less(X_80765, Value((num(element(g_80751, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t182183[] = {X_80765, Value(i_80764), Value(function(w13371, "", 0, {X_80765, S37_80754}, 2))}; call(fn_80763, undefined, t182183, uint32_t(3)); });
}
} }
return undefined;
}
// function 104243
Value w13428(const Call& c) { (void)c;   const Value K_81039 = c.fn->held_()[0];  Value a2_81094 = c[0]; 
return ({ const Value t183334 = K_81039; ({ const Value t183335[] = {a2_81094, Value(5.0), Value(3.0), Value(2.0)}; invoke(t183334, NM(3117), SITE(120423), t183335, uint32_t(4)); }); });
}
// function 105606
Value w13495(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_81358 = c.fn->held_()[0]; const double k_81363 = num(c.fn->held_()[1]);  const Value t184000 = listOf(c[0]); Value x_81373 = element(t184000, 0.0); Value y_81374 = element(t184000, 1.0); Value i_81375 = c[1]; 
return ({ const Value t184001 = c2_81358; const Value t184002 = element(t184001, (truthy(i_81375) ? TX(102) : TX(103))); ({ const Value t184003[] = {Value(({ double t184004 = (G.CELL13_3371 / 2.0); (t184004 + (num(x_81373) * k_81363)); })), Value(({ double t184005 = (G.CELL13_3371 - 1.0); (t184005 - (num(y_81374) * k_81363)); }))}; call(t184002, t184001, t184003, uint32_t(2)); }); });
}
// fix 105625
Value w13496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81376 = c[0]; Value pick7_81377 = c[1]; 
Value q2_81378 = ({ const Value t184006 = get(self, NM(1608), SITE(120857)); ({ const Value t184007[] = {add(add(TX(2396), name_81376), pick7_81377)}; invoke(t184006, NM(176), SITE(120858), t184007, uint32_t(1)); }); });
if (truthy(({ const Value t184008 = q2_81378; !truthy(t184008) ? t184008 : Value(!truthy(get(q2_81378, NM(1213), SITE(120859)))); }))) {
{
(void)({ const bool t184009 = true; set(q2_81378, NM(1213), Value(t184009), SITE(120860)); t184009; });
(void)({ const double t184011 = ({ const double t184010 = (num(get(self, NM(299), SITE(120861))) / 0.97); set(q2_81378, NM(182), Value(t184010), SITE(120862)); t184010; }); set(q2_81378, NM(4), Value(t184011), SITE(120863)); t184011; });
}
}
return q2_81378;
}
// function 106451
Value w13691(const Call& c) { (void)c;   const Value h4_82408 = c.fn->held_()[0];  Value s2_82418 = c[0]; 
return Value((less(s2_82418, add(get(h4_82408, NM(95), SITE(121814)), Value(12.0)), 1) && less(s2_82418, Value((num(get(h4_82408, NM(96), SITE(121815))) - 12.0)), 0)));
}
// without2 107446
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value l_82995 = c[0]; Value q2_82996 = c[1]; 
Value left_82997 = Value(array()); Value gone2_82998 = Value(array());
for (Walk t186373(l_82995); t186373.next();) { Value p_82999 = t186373.now();
{
{ double i_83000 = 0.0;
for (; truthy(({ const bool t186376 = ({ double t186375 = i_83000; less(Value(t186375), lengthOf(q2_82996, SITE(122562)), 0); }); !t186376 ? Value(t186376) : p_82999; })); (i_83000 = (i_83000 + 1.0))) {
{
Value a2_83001 = element(q2_82996, i_83000); Value b_83002 = element(q2_82996, ({ double t186377 = (i_83000 + 1.0); Jmod(t186377, num(lengthOf(q2_82996, SITE(122563)))); })); Value o_83003 = ({ const Value t186378[] = {p_82999, a2_83001, b_83002, Value((-1.0))}; call(G.half_3419, undefined, t186378, uint32_t(4)); });
if (truthy(o_83003)) {
(void)({ const Value t186379 = left_82997; ({ const Value t186380[] = {o_83003}; invoke(t186379, NM(2), SITE(122564), t186380, uint32_t(1)); }); });
}
(void)(p_82999 = ({ const Value t186381[] = {p_82999, a2_83001, b_83002, Value(1.0)}; call(G.half_3419, undefined, t186381, uint32_t(4)); }));
}
} }
if (truthy(p_82999)) {
(void)({ const Value t186382 = gone2_82998; ({ const Value t186383[] = {p_82999}; invoke(t186382, NM(2), SITE(122565), t186383, uint32_t(1)); }); });
}
}
}
return listed({left_82997, gone2_82998});
}
// stands5 109185
Value w13898(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_83264 = c[0]; Value side7_83265 = c[1]; Value t187069 = c[2]; if (t187069.undef()) t187069 = Value(object()); Value o_83266 = t187069; 
return ({ Obj* t187070 = object(6); copyInto(t187070, q2_83264); t187070->put(NM(83), ({ Value t187071 = get(self, NM(53), SITE(123014)); add(t187071, element(get(q2_83264, NM(77), SITE(123015)), 0.0)); })); t187070->put(NM(112), (less(side7_83265, Value(0.0), 1) ? ({ double t187072 = G.ER_3488; add(Value(t187072), element(get(q2_83264, NM(77), SITE(123016)), 1.0)); }) : Value(({ double t187073 = G.EL_3487; (t187073 - num(element(get(q2_83264, NM(77), SITE(123017)), 1.0))); })))); t187070->put(NM(916), Value((-num(side7_83265)))); copyInto(t187070, o_83266); t187070->put(NM(49), ({ const Value t187074 = get(q2_83264, NM(49), SITE(123018)); !t187074.none() ? t187074 : get(o_83266, NM(49), SITE(123019)); })); Value{t187070}; });
}
// hang 109949
Value w13907(const Call& c) { (void)c;     Value sc_83297 = c[0]; Value out10_83298 = c[1]; Value V3_83299 = c[2]; 
if (truthy(lengthOf(V3_83299, SITE(123089)))) {
(void)({ const Value t187161 = get(out10_83298, NM(440), SITE(123090)); ({ const Value t187162[] = {made(SHAPE(1994), {TX(512), get(out10_83298, NM(77), SITE(123091)), Value(true), Value(true), ({ const Value t187163 = get(sc_83297, NM(312), SITE(123092)); ({ const Value t187164[] = {TX(2420), ({ const Value t187165[] = {V3_83299}; construct(global(NM(510), SITE(123093)), t187165, uint32_t(1)); })}; invoke(t187163, NM(1730), SITE(123094), t187164, uint32_t(2)); }); }), made(SHAPE(1977), {f4239(sc_83297), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w13908, "free", 0, {}, 0))})})}; invoke(t187161, NM(2), SITE(123095), t187162, uint32_t(1)); }); });
}
return undefined;
}
// function 110702
Value w13984(const Call& c) { (void)c;     Value i_83659 = c[0]; 
return Value((equal(get(i_83659, NM(56), SITE(124002)), TX(52)) && !truthy(get(i_83659, NM(94), SITE(124003)))));
}
// function 110926
Value w14035(const Call& c) { (void)c;   const Value X2_83840 = c.fn->held_()[0]; const Value r_83841 = c.fn->held_()[1];  Value q2_83845 = c[0]; 
return Value(({ double t188325 = std::fabs((num(X2_83840) - num(get(q2_83845, NM(77), SITE(124202))))); less(Value(t188325), add(Value(60.0), r_83841), 0); }));
}
// free4 110939
bool f14037(Value X2_83852, Value r_83853, Value tun_83636, Value bri_83637, Value town2_83638, Value stops2_83639) { 
return (((!truthy(({ const Value t188328 = tun_83636; ({ const Value t188329[] = {Value(function(w14038, "", 1, {X2_83852, r_83853}, 2))}; invoke(t188328, NM(55), SITE(124205), t188329, uint32_t(1)); }); })) && !truthy(({ const Value t188330 = bri_83637; ({ const Value t188331[] = {Value(function(w14039, "", 1, {X2_83852, r_83853}, 2))}; invoke(t188330, NM(55), SITE(124206), t188331, uint32_t(1)); }); }))) && !truthy(({ const Value t188332 = town2_83638; ({ const Value t188333[] = {Value(function(w14040, "", 1, {X2_83852, r_83853}, 2))}; invoke(t188332, NM(55), SITE(124207), t188333, uint32_t(1)); }); }))) && !truthy(({ const Value t188334 = stops2_83639; ({ const Value t188335[] = {Value(function(w14041, "", 1, {X2_83852, r_83853}, 2))}; invoke(t188334, NM(55), SITE(124208), t188335, uint32_t(1)); }); })));
}
Value w14037(const Call& c) { (void)c; const Value tun_83636 = c.fn->held_()[0]; const Value bri_83637 = c.fn->held_()[1]; const Value town2_83638 = c.fn->held_()[2]; const Value stops2_83639 = c.fn->held_()[3]; return Value(f14037(c[0], c[1], tun_83636, bri_83637, town2_83638, stops2_83639)); }
// r 111348
Value f14127(double e2_84347, Value sd_84314, Box* i_84320, Box* k_84321, Value t_84319) { Globals& G = *now_; 
return ({ const Value t189189[] = {sd_84314, Value((1220.0 + e2_84347)), ({ double t189190 = (num(i_84320->v) * 64.0); add(Value(t189190), k_84321->v); }), Value(double(i32(num(get(t_84319, NM(77), SITE(124923)))) | i32(0.0)))}; call(G.hash_224, undefined, t189189, uint32_t(4)); });
}
// function 111647
Value w14169(const Call& c) { (void)c;   const Value i_84489 = c.fn->held_()[0];  Value t_84581 = c[0]; 
return Value((((equal(get(t_84581, NM(56), SITE(125800)), TX(52)) && !truthy(get(t_84581, NM(94), SITE(125801)))) && ({ Value t189912 = get(i_84489, NM(83), SITE(125802)); less(t189912, add(get(t_84581, NM(77), SITE(125803)), Value(70.0)), 1); })) && ({ Value t189913 = get(i_84489, NM(83), SITE(125804)); less(t189913, Value((num(get(t_84581, NM(75), SITE(125805))) - 120.0)), 0); })));
}
// hi 112460
double f14247(Value e_85184) { 
return ({ Value t191234 = get(e_85184, NM(609), SITE(127228)); (num(t191234) / num(get(e_85184, NM(200), SITE(127229)))); });
}
// turnOf2 113865
Value w14302(const Call& c) { (void)c;     Value a2_85385 = c[0]; Value t191570 = c[1]; if (t191570.undef()) t191570 = Value(0.0); Value pitch_85386 = t191570; Value t191571 = c[2]; if (t191571.undef()) t191571 = Value(0.0); Value roll4_85387 = t191571; 
double ca_85388 = std::cos(num(a2_85385)); double sa_85389 = std::sin(num(a2_85385)); double cp_85390 = std::cos(num(pitch_85386)); double sp_85391 = std::sin(num(pitch_85386)); double cr_85392 = std::cos(num(roll4_85387)); double sr_85393 = std::sin(num(roll4_85387));
Value f3_85394 = listed({Value((sa_85389 * cp_85390)), Value(sp_85391), Value(((-ca_85388) * cp_85390))}); Value x02_85395 = listed({Value(ca_85388), Value(0.0), Value(sa_85389)}); Value y02_85396 = listed({Value(((-sa_85389) * sp_85391)), Value(cp_85390), Value((ca_85388 * sp_85391))}); Value x_85397 = ({ const Value t191572 = x02_85395; ({ const Value t191573[] = {Value(function(w14303, "", 2, {Value(cr_85392), y02_85396, Value(sr_85393)}, 2))}; invoke(t191572, NM(16), SITE(127448), t191573, uint32_t(1)); }); }); Value y_85398 = ({ const Value t191574 = y02_85396; ({ const Value t191575[] = {Value(function(w14304, "", 2, {Value(cr_85392), x02_85395, Value(sr_85393)}, 2))}; invoke(t191574, NM(16), SITE(127449), t191575, uint32_t(1)); }); });
return ({ const Value t191576[] = {({ Arr* t191577 = array(12); spread(t191577, x_85397); t191577->push(Value(0.0)); spread(t191577, y_85398); t191577->push(Value(0.0)); t191577->push(Value((-num(element(f3_85394, 0.0))))); t191577->push(Value((-num(element(f3_85394, 1.0))))); t191577->push(Value((-num(element(f3_85394, 2.0))))); t191577->push(Value(0.0)); t191577->push(Value(0.0)); t191577->push(Value(0.0)); t191577->push(Value(0.0)); t191577->push(Value(1.0)); Value{t191577}; })}; construct(global(NM(510), SITE(127450)), t191576, uint32_t(1)); });
}
// wipe2 114003
Value w14327(const Call& c) { (void)c;     Value P14_85495 = c[0]; Value y_85496 = c[1]; Value l_85497 = c[2]; Value t191739 = c[3]; if (t191739.undef()) t191739 = Value(true); Value two7_85498 = t191739; 
(void)({ const Value t191740 = P14_85495; ({ const Value t191741[] = {glue({TX(1643), Value(((-num(l_85497)) * 0.1)), TX(1), y_85496, TX(2495), Value(((-num(l_85497)) * 0.96)), TX(1), add(y_85496, Value(4.0))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191740, NM(183), SITE(127494), t191741, uint32_t(4)); }); });
if (truthy(two7_85498)) {
(void)({ const Value t191742 = P14_85495; ({ const Value t191743[] = {glue({TX(1643), Value((num(l_85497) * 0.9)), TX(1), y_85496, TX(2495), Value((num(l_85497) * 0.12)), TX(1), add(y_85496, Value(4.4))}), Value(1.0), TX(1424), Value(0.9)}; invoke(t191742, NM(183), SITE(127495), t191743, uint32_t(4)); }); });
}
return undefined;
}
// line5 114107
Value w14328(const Call& c) { (void)c;     Value P14_85499 = c[0]; Value l_85500 = restArgs(c, 1); 
for (Walk t191744(l_85500); t191744.next();) { Value d_85501 = t191744.now();
(void)({ const Value t191745 = P14_85499; ({ const Value t191746[] = {d_85501, Value(0.5), TX(2498), Value(0.75)}; invoke(t191745, NM(1799), SITE(127496), t191746, uint32_t(4)); }); });
}
return undefined;
}
// back 114872
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85644 = c[0]; 
(void)({ const Value t192426 = P14_85644; ({ const Value t192427[] = {({ const Value t192428[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3625, undefined, t192428, uint32_t(5)); }), Value(0.6), TX(2525), Value(0.5)}; invoke(t192426, NM(183), SITE(127694), t192427, uint32_t(4)); }); });
(void)({ const Value t192429[] = {P14_85644, ({ const Value t192430[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3625, undefined, t192430, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_3668, undefined, t192429, uint32_t(5)); });
(void)({ const Value t192431 = P14_85644; ({ const Value t192432[] = {({ const Value t192433[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3625, undefined, t192433, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t192431, NM(181), SITE(127695), t192432, uint32_t(3)); }); });
(void)({ const Value t192434 = P14_85644; ({ const Value t192435[] = {TX(8885), Value(0.5), TX(1424), Value(0.3)}; invoke(t192434, NM(183), SITE(127696), t192435, uint32_t(4)); }); });
(void)({ const Value t192436 = P14_85644; ({ const Value t192437[] = {({ const Value t192438[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3625, undefined, t192438, uint32_t(5)); }), Value(0.8), TX(2525), Value(0.7)}; invoke(t192436, NM(183), SITE(127697), t192437, uint32_t(4)); }); });
(void)({ const Value t192439 = P14_85644; ({ const Value t192440[] = {({ const Value t192441[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3625, undefined, t192441, uint32_t(5)); }), TX(2503)}; invoke(t192439, NM(181), SITE(127698), t192440, uint32_t(2)); }); });
(void)({ const Value t192442[] = {P14_85644, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3669, undefined, t192442, uint32_t(6)); });
for (Walk t192443(listed({Value(146.0), Value(164.0)})); t192443.next();) { Value y_85645 = t192443.now();
{
(void)({ const Value t192444 = P14_85644; ({ const Value t192445[] = {glue({TX(8886), y_85645, TX(8887), y_85645}), Value(2.4), TX(2542), Value(1.0)}; invoke(t192444, NM(183), SITE(127699), t192445, uint32_t(4)); }); });
(void)({ const Value t192446 = P14_85644; ({ const Value t192447[] = {glue({TX(8886), Value((num(y_85645) - 1.0)), TX(8887), Value((num(y_85645) - 1.0))}), Value(0.5), TX(1424), Value(0.4)}; invoke(t192446, NM(183), SITE(127700), t192447, uint32_t(4)); }); });
}
}
(void)({ const Value t192448[] = {P14_85644, Value(48.0), Value(74.0), TX(2525), Value(114.0), Value(104.0)}; call(G.bump2_6670, undefined, t192448, uint32_t(6)); });
for (Walk t192449(listed({listed({TX(1857), Value(103.0)}), listed({TX(46), Value(92.0)}), listed({TX(2517), Value(81.0)})})); t192449.next();) { const Value t192450 = listOf(t192449.now()); Value k_85646 = element(t192450, 0.0); Value y_85647 = element(t192450, 1.0);
(void)({ const Value t192451 = P14_85644; ({ const Value t192452[] = {k_85646, ({ const Value t192453[] = {Value(103.0), y_85647, Value(4.6)}; call(G.ov_3626, undefined, t192453, uint32_t(3)); })}; invoke(t192451, NM(257), SITE(127701), t192452, uint32_t(2)); }); });
}
for (Walk t192454(listed({Value(103.0), Value(92.0), Value(81.0)})); t192454.next();) { Value y_85648 = t192454.now();
(void)({ const Value t192455 = P14_85644; ({ const Value t192456[] = {({ const Value t192457[] = {Value(103.0), y_85648, Value(5.4)}; call(G.ov_3626, undefined, t192457, uint32_t(3)); }), Value(0.9), TX(2503), Value(0.9)}; invoke(t192455, NM(1799), SITE(127702), t192456, uint32_t(4)); }); });
}
(void)({ const Value t192458[] = {P14_85644, Value(62.0), TX(1830)}; call(G.plate4_6671, undefined, t192458, uint32_t(3)); });
(void)({ const Value t192459 = P14_85644; ({ const Value t192460[] = {({ const Value t192461[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3625, undefined, t192461, uint32_t(5)); }), TX(8806)}; invoke(t192459, NM(96), SITE(127703), t192460, uint32_t(2)); }); });
(void)({ const Value t192462 = P14_85644; ({ const Value t192463[] = {TX(1421), ({ const Value t192464[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3625, undefined, t192464, uint32_t(5)); })}; invoke(t192462, NM(257), SITE(127704), t192463, uint32_t(2)); }); });
(void)({ const Value t192465 = P14_85644; ({ const Value t192466[] = {({ const Value t192467[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3625, undefined, t192467, uint32_t(5)); }), TX(45)}; invoke(t192465, NM(96), SITE(127705), t192466, uint32_t(2)); }); });
(void)({ const Value t192468[] = {P14_85644, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192468, uint32_t(4)); });
return undefined;
}
// vents2 115016
Value w14396(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85673 = c[0]; Value x02_85674 = c[1]; Value x12_85675 = c[2]; Value y02_85676 = c[3]; Value y12_85677 = c[4]; Value n3_85678 = c[5]; Value t192616 = c[6]; if (t192616.undef()) t192616 = TX(1424); Value col_85679 = t192616; 
Value d_85680 = ({ const Value t192617[] = {x02_85674, y02_85676, x12_85675, y12_85677, Value(1.5)}; call(G.bx_3625, undefined, t192617, uint32_t(5)); });
(void)({ const Value t192618 = P14_85673; ({ const Value t192619[] = {d_85680, TX(2503), Value(0.55)}; invoke(t192618, NM(181), SITE(127741), t192619, uint32_t(3)); }); });
{ double i_85681 = 0.0;
for (; less(Value(i_85681), n3_85678, 0); (i_85681 = (i_85681 + 1.0))) {
{
Value y_85682 = ({ const Value t192621[] = {({ const Value t192622[] = {y02_85676, y12_85677, Value(((i_85681 + 0.5) / num(n3_85678)))}; call(G.I_3623, undefined, t192622, uint32_t(3)); })}; call(G.N4_3622, undefined, t192621, uint32_t(1)); });
(void)({ const Value t192623 = P14_85673; ({ const Value t192624[] = {glue({TX(1643), add(x02_85674, Value(1.5)), TX(1), y_85682, TX(2495), Value((num(x12_85675) - 1.5)), TX(1), y_85682}), Value(1.3), col_85679, Value(0.9)}; invoke(t192623, NM(183), SITE(127742), t192624, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 117031
Value w14547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86019 = c[0]; 
Value e_86020 = ({ const Value t194701[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3626, undefined, t194701, uint32_t(4)); });
(void)({ const Value t194702 = P14_86019; ({ const Value t194703[] = {e_86020, Value(0.9), TX(2498), Value(0.6)}; invoke(t194702, NM(183), SITE(128345), t194703, uint32_t(4)); }); });
(void)({ const Value t194704 = P14_86019; ({ const Value t194705[] = {e_86020, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t194704, NM(236), SITE(128346), t194705, uint32_t(4)); }); });
(void)({ const Value t194706 = P14_86019; ({ const Value t194707[] = {({ const Value t194708[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3625, undefined, t194708, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194706, NM(1798), SITE(128347), t194707, uint32_t(4)); }); });
(void)({ const Value t194709[] = {P14_86019, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3669, undefined, t194709, uint32_t(6)); });
(void)({ const Value t194710 = P14_86019; ({ const Value t194711[] = {({ const Value t194712[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3624, undefined, t194712, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194710, NM(181), SITE(128348), t194711, uint32_t(2)); }); });
(void)({ const Value t194713 = P14_86019; ({ const Value t194714[] = {({ const Value t194715[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3624, undefined, t194715, uint32_t(4)); }), Value(1.0), TX(1575), Value(0.7)}; invoke(t194713, NM(183), SITE(128349), t194714, uint32_t(4)); }); });
(void)({ const Value t194716 = P14_86019; ({ const Value t194717[] = {({ const Value t194718[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3625, undefined, t194718, uint32_t(5)); }), TX(2524)}; invoke(t194716, NM(181), SITE(128350), t194717, uint32_t(2)); }); });
(void)({ const Value t194719 = P14_86019; ({ const Value t194720[] = {({ const Value t194721[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3625, undefined, t194721, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194719, NM(236), SITE(128351), t194720, uint32_t(4)); }); });
(void)({ const Value t194722 = P14_86019; ({ const Value t194723[] = {({ const Value t194724[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3626, undefined, t194724, uint32_t(3)); }), TX(2525)}; invoke(t194722, NM(181), SITE(128352), t194723, uint32_t(2)); }); });
(void)({ const Value t194725 = P14_86019; ({ const Value t194726[] = {({ const Value t194727[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3626, undefined, t194727, uint32_t(3)); }), Value(1.2), TX(1424), Value(0.6)}; invoke(t194725, NM(183), SITE(128353), t194726, uint32_t(4)); }); });
(void)f4603(P14_86019, Value(112.0), MISSING);
return undefined;
}
// function 118705
Value w14675(const Call& c) { (void)c;   const Value P14_86352 = c.fn->held_()[0];   
return f4601(P14_86352, 134.0, 144.0, 70.0);
}
// round10 118925
Value w14707(const Call& c) { (void)c;     Value P14_86408 = c[0]; Value d_86409 = c[1]; Value w_86410 = c[2]; Value top2_86411 = c[3]; Value t196973 = c[4]; if (t196973.undef()) t196973 = Value(14.0); Value low9_86412 = t196973; Value t196974 = c[5]; if (t196974.undef()) t196974 = Value(62.0); Value belt2_86413 = t196974; 
(void)({ const Value t196975 = P14_86408; ({ const Value t196976[] = {d_86409, low9_86412, belt2_86413, listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t196975, NM(236), SITE(129076), t196976, uint32_t(4)); }); });
(void)({ const Value t196977 = P14_86408; ({ const Value t196978[] = {d_86409, Value(((-num(w_86410)) / 2.0)), Value((num(w_86410) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.05), TX(1766), Value(0.42)}), listed({Value(0.16), TX(1766), Value(0.0)}), listed({Value(0.84), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.42)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t196977, NM(1798), SITE(129077), t196978, uint32_t(4)); }); });
(void)({ const Value t196979 = P14_86408; ({ const Value t196980[] = {d_86409, belt2_86413, top2_86411, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t196979, NM(236), SITE(129078), t196980, uint32_t(4)); }); });
return undefined;
}
// dash 119232
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86477 = c[0]; 
(void)({ const Value t197596 = P14_86477; ({ const Value t197597[] = {({ const Value t197598[] = {TX(9304)}; call(G.s_3754, undefined, t197598, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t197596, NM(181), SITE(129288), t197597, uint32_t(2)); }); });
(void)({ const Value t197599 = P14_86477; ({ const Value t197600[] = {({ const Value t197601[] = {TX(9305)}; call(G.s_3754, undefined, t197601, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t197599, NM(236), SITE(129289), t197600, uint32_t(4)); }); });
(void)({ const Value t197602 = P14_86477; ({ const Value t197603[] = {({ const Value t197604[] = {TX(9306)}; call(G.s_3754, undefined, t197604, uint32_t(1)); }), TX(2542)}; invoke(t197602, NM(181), SITE(129290), t197603, uint32_t(2)); }); });
(void)({ const Value t197605 = P14_86477; ({ const Value t197606[] = {({ const Value t197607[] = {TX(9306)}; call(G.s_3754, undefined, t197607, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t197605, NM(236), SITE(129291), t197606, uint32_t(4)); }); });
(void)({ const Value t197608 = P14_86477; ({ const Value t197609[] = {({ const Value t197610[] = {TX(9307)}; call(G.s_3754, undefined, t197610, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t197608, NM(183), SITE(129292), t197609, uint32_t(4)); }); });
(void)({ const Value t197611 = P14_86477; ({ const Value t197612[] = {({ const Value t197613[] = {TX(9308)}; call(G.s_3754, undefined, t197613, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197611, NM(183), SITE(129293), t197612, uint32_t(4)); }); });
(void)({ const Value t197614 = P14_86477; ({ const Value t197615[] = {({ const Value t197616[] = {TX(9309)}; call(G.s_3754, undefined, t197616, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197614, NM(181), SITE(129294), t197615, uint32_t(2)); }); });
(void)({ const Value t197617 = P14_86477; ({ const Value t197618[] = {({ const Value t197619[] = {TX(9310)}; call(G.s_3754, undefined, t197619, uint32_t(1)); }), TX(1424)}; invoke(t197617, NM(181), SITE(129295), t197618, uint32_t(2)); }); });
{ double y_86479 = (-23.4);
for (; (y_86479 > (-36.0)); (void)(y_86479 = (y_86479 - 2.1))) {
(void)({ const Value t197621 = P14_86477; ({ const Value t197622[] = {glue({TX(9311), Value(y_86479), TX(2495), Value((45.0 + (((-23.0) - y_86479) * 0.24))), TX(1), Value((y_86479 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197621, NM(183), SITE(129296), t197622, uint32_t(4)); }); });
} }
(void)({ const Value t197623 = P14_86477; ({ const Value t197624[] = {({ const Value t197625[] = {TX(9312)}; call(G.s_3754, undefined, t197625, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t197623, NM(181), SITE(129297), t197624, uint32_t(2)); }); });
(void)({ const Value t197626 = P14_86477; ({ const Value t197627[] = {({ const Value t197628[] = {TX(9313)}; call(G.s_3754, undefined, t197628, uint32_t(1)); }), TX(1424)}; invoke(t197626, NM(181), SITE(129298), t197627, uint32_t(2)); }); });
{ double q2_86480 = 0.0;
for (; (q2_86480 < 4.0); (q2_86480 = (q2_86480 + 1.0))) {
(void)({ const Value t197630 = P14_86477; ({ const Value t197631[] = {glue({TX(1643), Value((69.8 - (q2_86480 * 0.7))), TX(1), Value(((-40.0) - (q2_86480 * 1.9))), TX(2495), Value((76.0 - (q2_86480 * 1.5))), TX(1), Value(((-40.4) - (q2_86480 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197630, NM(183), SITE(129299), t197631, uint32_t(4)); }); });
} }
(void)({ const Value t197632 = P14_86477; ({ const Value t197633[] = {({ const Value t197634[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3757, undefined, t197634, uint32_t(3)); }), TX(1424)}; invoke(t197632, NM(181), SITE(129300), t197633, uint32_t(2)); }); });
(void)({ const Value t197635 = P14_86477; ({ const Value t197636[] = {({ const Value t197637[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3757, undefined, t197637, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.8)}; invoke(t197635, NM(183), SITE(129301), t197636, uint32_t(4)); }); });
(void)({ const Value t197638 = P14_86477; ({ const Value t197639[] = {({ const Value t197640[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3757, undefined, t197640, uint32_t(3)); }), TX(1424)}; invoke(t197638, NM(181), SITE(129302), t197639, uint32_t(2)); }); });
Value H6_86478 = ({ const Value t197641[] = {TX(9314)}; call(G.m_3755, undefined, t197641, uint32_t(1)); });
(void)({ const Value t197642 = P14_86477; ({ const Value t197643[] = {H6_86478, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t197642, NM(181), SITE(129303), t197643, uint32_t(2)); }); });
(void)({ const Value t197644 = P14_86477; ({ const Value t197645[] = {({ const Value t197646[] = {TX(9315)}; call(G.s_3754, undefined, t197646, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t197644, NM(183), SITE(129304), t197645, uint32_t(4)); }); });
(void)({ const Value t197647 = P14_86477; ({ const Value t197648[] = {({ const Value t197649[] = {TX(9316)}; call(G.s_3754, undefined, t197649, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197647, NM(1799), SITE(129305), t197648, uint32_t(4)); }); });
(void)({ const Value t197650 = P14_86477; ({ const Value t197651[] = {({ const Value t197652[] = {TX(9317)}; call(G.s_3754, undefined, t197652, uint32_t(1)); }), TX(1424)}; invoke(t197650, NM(96), SITE(129306), t197651, uint32_t(2)); }); });
(void)({ const Value t197653 = P14_86477; ({ const Value t197654[] = {({ const Value t197655[] = {TX(9318)}; call(G.s_3754, undefined, t197655, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t197653, NM(96), SITE(129307), t197654, uint32_t(2)); }); });
(void)({ const Value t197656 = P14_86477; ({ const Value t197657[] = {({ const Value t197658[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3757, undefined, t197658, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t197656, NM(181), SITE(129308), t197657, uint32_t(2)); }); });
(void)({ const Value t197659 = P14_86477; ({ const Value t197660[] = {({ const Value t197661[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3757, undefined, t197661, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t197659, NM(183), SITE(129309), t197660, uint32_t(4)); }); });
(void)({ const Value t197662 = P14_86477; ({ const Value t197663[] = {({ const Value t197664[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3757, undefined, t197664, uint32_t(3)); }), TX(1424)}; invoke(t197662, NM(181), SITE(129310), t197663, uint32_t(2)); }); });
(void)({ const Value t197665 = P14_86477; ({ const Value t197666[] = {({ const Value t197667[] = {TX(9319)}; call(G.s_3754, undefined, t197667, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197665, NM(181), SITE(129311), t197666, uint32_t(2)); }); });
(void)({ const Value t197668 = P14_86477; ({ const Value t197669[] = {({ const Value t197670[] = {TX(9320)}; call(G.s_3754, undefined, t197670, uint32_t(1)); }), TX(1424)}; invoke(t197668, NM(181), SITE(129312), t197669, uint32_t(2)); }); });
{ double y_86481 = (-27.0);
for (; (y_86481 > (-36.6)); (void)(y_86481 = (y_86481 - 2.1))) {
(void)({ const Value t197672 = P14_86477; ({ const Value t197673[] = {glue({TX(9321), Value(y_86481), TX(9322), Value((y_86481 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197672, NM(183), SITE(129313), t197673, uint32_t(4)); }); });
} }
(void)({ const Value t197674 = P14_86477; ({ const Value t197675[] = {({ const Value t197676[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3758, undefined, t197676, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197674, NM(181), SITE(129314), t197675, uint32_t(2)); }); });
(void)({ const Value t197677 = P14_86477; ({ const Value t197678[] = {({ const Value t197679[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3758, undefined, t197679, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197677, NM(183), SITE(129315), t197678, uint32_t(4)); }); });
for (Walk t197680(listed({Value((-42.6)), Value((-33.6))})); t197680.next();) { Value x_86482 = t197680.now();
{
(void)({ const Value t197681 = P14_86477; ({ const Value t197682[] = {({ const Value t197683[] = {x_86482, Value((-47.0)), Value(3.0)}; call(G.ring3_3757, undefined, t197683, uint32_t(3)); }), TX(1424)}; invoke(t197681, NM(181), SITE(129316), t197682, uint32_t(2)); }); });
(void)({ const Value t197684 = P14_86477; ({ const Value t197685[] = {({ const Value t197686[] = {x_86482, Value((-47.0)), Value(3.0)}; call(G.ring3_3757, undefined, t197686, uint32_t(3)); }), Value(0.45), TX(2542), Value(0.7)}; invoke(t197684, NM(183), SITE(129317), t197685, uint32_t(4)); }); });
}
}
(void)({ const Value t197687 = P14_86477; ({ const Value t197688[] = {({ const Value t197689[] = {TX(9323)}; call(G.s_3754, undefined, t197689, uint32_t(1)); }), TX(1424)}; invoke(t197687, NM(181), SITE(129318), t197688, uint32_t(2)); }); });
(void)({ const Value t197690 = P14_86477; ({ const Value t197691[] = {({ const Value t197692[] = {TX(9324)}; call(G.s_3754, undefined, t197692, uint32_t(1)); }), TX(1424)}; invoke(t197690, NM(181), SITE(129319), t197691, uint32_t(2)); }); });
(void)({ const Value t197693 = P14_86477; ({ const Value t197694[] = {({ const Value t197695[] = {TX(9325)}; call(G.s_3754, undefined, t197695, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197693, NM(181), SITE(129320), t197694, uint32_t(2)); }); });
return undefined;
}
// bonnet 121422
Value w14815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87146 = c[0]; 
Value b_87147 = ({ const Value t202045[] = {TX(10141)}; call(G.shut_3781, undefined, t202045, uint32_t(1)); });
(void)({ const Value t202046 = P14_87146; ({ const Value t202047[] = {b_87147, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202046, NM(236), SITE(130831), t202047, uint32_t(4)); }); });
(void)({ const Value t202048 = P14_87146; ({ const Value t202049[] = {({ const Value t202050[] = {TX(10142)}; call(G.run4_3782, undefined, t202050, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t202048, NM(183), SITE(130832), t202049, uint32_t(4)); }); });
for (Walk t202051(listed({Value(22.0), Value(45.0)})); t202051.next();) { Value x_87148 = t202051.now();
(void)({ const Value t202052 = P14_87146; ({ const Value t202053[] = {({ const Value t202054[] = {glue({x_87148, TX(10143), add(x_87148, Value((less(x_87148, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10144)})}; call(G.run4_3782, undefined, t202054, uint32_t(1)); }), Value(1.4), TX(1355), Value(0.5)}; invoke(t202052, NM(183), SITE(130833), t202053, uint32_t(4)); }); });
}
return undefined;
}
// dash 123427
Value w14882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87487 = c[0]; 
(void)({ const Value t206190 = P14_87487; ({ const Value t206191[] = {({ const Value t206192[] = {TX(10928)}; call(G.run4_3782, undefined, t206192, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t206190, NM(1799), SITE(132198), t206191, uint32_t(4)); }); });
Value h4_87488 = ({ const Value t206193[] = {TX(10929)}; call(G.shut_3781, undefined, t206193, uint32_t(1)); });
(void)({ const Value t206194 = P14_87487; ({ const Value t206195[] = {h4_87488, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t206194, NM(181), SITE(132199), t206195, uint32_t(2)); }); });
(void)({ const Value t206196 = P14_87487; ({ const Value t206197[] = {h4_87488, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t206196, NM(236), SITE(132200), t206197, uint32_t(4)); }); });
(void)({ const Value t206198 = P14_87487; ({ const Value t206199[] = {h4_87488, Value(0.5), TX(1424), Value(0.8)}; invoke(t206198, NM(183), SITE(132201), t206199, uint32_t(4)); }); });
(void)({ const Value t206200 = P14_87487; ({ const Value t206201[] = {({ const Value t206202[] = {TX(10930)}; call(G.shut_3781, undefined, t206202, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t206200, NM(181), SITE(132202), t206201, uint32_t(2)); }); });
Value y_87489 = ({ const Value t206203[] = {TX(10931)}; call(G.half2_3779, undefined, t206203, uint32_t(1)); });
(void)({ const Value t206204 = P14_87487; ({ const Value t206205[] = {y_87489, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t206204, NM(181), SITE(132203), t206205, uint32_t(2)); }); });
(void)({ const Value t206206 = P14_87487; ({ const Value t206207[] = {y_87489, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t206206, NM(236), SITE(132204), t206207, uint32_t(4)); }); });
(void)({ const Value t206208 = P14_87487; ({ const Value t206209[] = {y_87489, Value(0.4), TX(1424), Value(0.8)}; invoke(t206208, NM(183), SITE(132205), t206209, uint32_t(4)); }); });
(void)({ const Value t206210 = P14_87487; ({ const Value t206211[] = {({ const Value t206212[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3783, undefined, t206212, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t206210, NM(96), SITE(132206), t206211, uint32_t(2)); }); });
(void)({ const Value t206213 = P14_87487; ({ const Value t206214[] = {({ const Value t206215[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3783, undefined, t206215, uint32_t(3)); }), TX(45)}; invoke(t206213, NM(96), SITE(132207), t206214, uint32_t(2)); }); });
(void)({ const Value t206216 = P14_87487; ({ const Value t206217[] = {({ const Value t206218[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3783, undefined, t206218, uint32_t(3)); }), TX(2524)}; invoke(t206216, NM(181), SITE(132208), t206217, uint32_t(2)); }); });
(void)({ const Value t206219 = P14_87487; ({ const Value t206220[] = {({ const Value t206221[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3783, undefined, t206221, uint32_t(3)); }), TX(1424)}; invoke(t206219, NM(181), SITE(132209), t206220, uint32_t(2)); }); });
(void)({ const Value t206222 = P14_87487; ({ const Value t206223[] = {({ const Value t206224[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_3784, undefined, t206224, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t206222, NM(96), SITE(132210), t206223, uint32_t(2)); }); });
Value t_87490 = ({ const Value t206225[] = {TX(10932)}; call(G.half2_3779, undefined, t206225, uint32_t(1)); });
(void)({ const Value t206226 = P14_87487; ({ const Value t206227[] = {t_87490}; invoke(t206226, NM(181), SITE(132211), t206227, uint32_t(1)); }); });
(void)({ const Value t206228 = P14_87487; ({ const Value t206229[] = {t_87490, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206228, NM(236), SITE(132212), t206229, uint32_t(4)); }); });
(void)({ const Value t206230 = P14_87487; ({ const Value t206231[] = {t_87490, Value(0.45), TX(2498), Value(0.7)}; invoke(t206230, NM(183), SITE(132213), t206231, uint32_t(4)); }); });
return undefined;
}
// p 125140
Value f14977(Value q2_88014, Value t_88015, Value x_88005, Value y_88006) { 
return glue({({ const Value t209051 = add(x_88005, Value((std::cos(((num(t_88015) * M_PI) / 180.0)) * num(q2_88014)))); ({ const Value t209052[] = {Value(2.0)}; invoke(t209051, NM(174), SITE(133341), t209052, uint32_t(1)); }); }), TX(1), ({ const Value t209053 = add(y_88006, Value((std::sin(((num(t_88015) * M_PI) / 180.0)) * num(q2_88014)))); ({ const Value t209054[] = {Value(2.0)}; invoke(t209053, NM(174), SITE(133342), t209054, uint32_t(1)); }); })});
}
// dash 127948
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88694 = c[0]; 
(void)({ const Value t213868 = P14_88694; ({ const Value t213869[] = {TX(12499), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t213868, NM(181), SITE(135227), t213869, uint32_t(2)); }); });
(void)({ const Value t213870 = P14_88694; ({ const Value t213871[] = {TX(12500), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t213870, NM(236), SITE(135228), t213871, uint32_t(4)); }); });
(void)({ const Value t213872 = P14_88694; ({ const Value t213873[] = {TX(12501), Value(0.3), TX(1575), Value(0.16)}; invoke(t213872, NM(183), SITE(135229), t213873, uint32_t(4)); }); });
Value H6_88695 = TX(12502);
(void)({ const Value t213874 = P14_88694; ({ const Value t213875[] = {H6_88695, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t213874, NM(181), SITE(135230), t213875, uint32_t(2)); }); });
(void)({ const Value t213876 = P14_88694; ({ const Value t213877[] = {TX(12503), Value(0.5), TX(1424), Value(0.9)}; invoke(t213876, NM(183), SITE(135231), t213877, uint32_t(4)); }); });
(void)({ const Value t213878 = P14_88694; ({ const Value t213879[] = {TX(12504), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t213878, NM(181), SITE(135232), t213879, uint32_t(2)); }); });
(void)({ const Value t213880 = P14_88694; ({ const Value t213881[] = {({ const Value t213882[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t213882, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t213880, NM(181), SITE(135233), t213881, uint32_t(2)); }); });
for (Walk t213883(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t213883.next();) { const Value t213884 = listOf(t213883.now()); Value y_88697 = element(t213884, 0.0); Value h4_88698 = element(t213884, 1.0);
{
(void)({ const Value t213885 = P14_88694; ({ const Value t213886[] = {({ const Value t213887[] = {Value((-39.6)), y_88697, Value(11.4), h4_88698, Value(0.4)}; call(G.box7_3833, undefined, t213887, uint32_t(5)); }), TX(1424)}; invoke(t213885, NM(181), SITE(135234), t213886, uint32_t(2)); }); });
(void)({ const Value t213888 = P14_88694; ({ const Value t213889[] = {({ const Value t213890[] = {Value((-39.6)), y_88697, Value(11.4), h4_88698, Value(0.4)}; call(G.box7_3833, undefined, t213890, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.5)}; invoke(t213888, NM(183), SITE(135235), t213889, uint32_t(4)); }); });
{ double k_88699 = 0.0;
for (; (k_88699 < 4.0); (k_88699 = (k_88699 + 1.0))) {
(void)({ const Value t213892 = P14_88694; ({ const Value t213893[] = {glue({TX(12193), Value(({ double t213895 = ((num(y_88697) - (num(h4_88698) / 2.0)) + 1.0); (t213895 + (({ double t213894 = k_88699; (t213894 * (num(h4_88698) - 1.0)); }) / 3.4)); })), TX(12505)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213892, NM(183), SITE(135236), t213893, uint32_t(4)); }); });
} }
{ double k_88700 = 0.0;
for (; (k_88700 < 4.0); (k_88700 = (k_88700 + 1.0))) {
(void)({ const Value t213897 = P14_88694; ({ const Value t213898[] = {glue({TX(1643), Value(((-43.4) + (k_88700 * 2.6))), TX(1), Value(((num(y_88697) - (num(h4_88698) / 2.0)) + 0.4)), TX(2500), Value((num(h4_88698) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213897, NM(183), SITE(135237), t213898, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t213899 = P14_88694; ({ const Value t213900[] = {({ const Value t213901[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3833, undefined, t213901, uint32_t(5)); }), TX(1424)}; invoke(t213899, NM(181), SITE(135238), t213900, uint32_t(2)); }); });
(void)({ const Value t213902 = P14_88694; ({ const Value t213903[] = {({ const Value t213904[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3833, undefined, t213904, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.5)}; invoke(t213902, NM(183), SITE(135239), t213903, uint32_t(4)); }); });
(void)({ const Value t213905 = P14_88694; ({ const Value t213906[] = {({ const Value t213907[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3832, undefined, t213907, uint32_t(3)); }), TX(1424)}; invoke(t213905, NM(181), SITE(135240), t213906, uint32_t(2)); }); });
(void)({ const Value t213908 = P14_88694; ({ const Value t213909[] = {({ const Value t213910[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3832, undefined, t213910, uint32_t(3)); }), Value(0.3), TX(2525), Value(0.8)}; invoke(t213908, NM(183), SITE(135241), t213909, uint32_t(4)); }); });
(void)({ const Value t213911 = P14_88694; ({ const Value t213912[] = {TX(12506), Value(0.5), TX(2542), Value(0.8)}; invoke(t213911, NM(183), SITE(135242), t213912, uint32_t(4)); }); });
(void)({ const Value t213913 = P14_88694; ({ const Value t213914[] = {({ const Value t213915[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213915, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t213913, NM(181), SITE(135243), t213914, uint32_t(2)); }); });
(void)({ const Value t213916 = P14_88694; ({ const Value t213917[] = {({ const Value t213918[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213918, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t213916, NM(183), SITE(135244), t213917, uint32_t(4)); }); });
(void)({ const Value t213919 = P14_88694; ({ const Value t213920[] = {TX(12507), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t213919, NM(181), SITE(135245), t213920, uint32_t(3)); }); });
for (Walk t213921(listed({Value(25.4)})); t213921.next();) { Value x_88701 = t213921.now();
{
(void)({ const Value t213922 = P14_88694; ({ const Value t213923[] = {({ const Value t213924[] = {x_88701, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213924, uint32_t(5)); }), TX(1424)}; invoke(t213922, NM(181), SITE(135246), t213923, uint32_t(2)); }); });
(void)({ const Value t213925 = P14_88694; ({ const Value t213926[] = {({ const Value t213927[] = {x_88701, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213927, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.5)}; invoke(t213925, NM(183), SITE(135247), t213926, uint32_t(4)); }); });
}
}
(void)({ const Value t213928 = P14_88694; ({ const Value t213929[] = {({ const Value t213930[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3833, undefined, t213930, uint32_t(5)); }), TX(1424)}; invoke(t213928, NM(181), SITE(135248), t213929, uint32_t(2)); }); });
for (Walk t213931(listed({Value(35.2), Value(47.6)})); t213931.next();) { Value x_88702 = t213931.now();
{
{ double k_88703 = 0.0;
for (; (k_88703 < 5.0); (k_88703 = (k_88703 + 1.0))) {
(void)({ const Value t213933 = P14_88694; ({ const Value t213934[] = {glue({TX(1643), Value((num(x_88702) - 5.6)), TX(1), Value(((-28.6) + (k_88703 * 1.3))), TX(12508)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213933, NM(183), SITE(135249), t213934, uint32_t(4)); }); });
} }
{ double k_88704 = 0.0;
for (; (k_88704 < 4.0); (k_88704 = (k_88704 + 1.0))) {
(void)({ const Value t213936 = P14_88694; ({ const Value t213937[] = {glue({TX(1643), Value(({ double t213938 = (num(x_88702) - 4.2); (t213938 + (k_88704 * 2.8)); })), TX(12509)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213936, NM(183), SITE(135250), t213937, uint32_t(4)); }); });
} }
}
}
for (Walk t213939(listed({Value(32.0), Value(40.6), Value(49.4)})); t213939.next();) { Value x_88705 = t213939.now();
{
(void)({ const Value t213940 = P14_88694; ({ const Value t213941[] = {({ const Value t213942[] = {x_88705, Value((-34.4)), Value(2.7)}; call(G.ell_3832, undefined, t213942, uint32_t(3)); }), TX(1424)}; invoke(t213940, NM(181), SITE(135251), t213941, uint32_t(2)); }); });
(void)({ const Value t213943 = P14_88694; ({ const Value t213944[] = {({ const Value t213945[] = {x_88705, Value((-34.4)), Value(2.7)}; call(G.ell_3832, undefined, t213945, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t213943, NM(183), SITE(135252), t213944, uint32_t(4)); }); });
(void)({ const Value t213946 = P14_88694; ({ const Value t213947[] = {glue({TX(1643), x_88705, TX(12510)}), Value(0.5), TX(2542), Value(0.9)}; invoke(t213946, NM(183), SITE(135253), t213947, uint32_t(4)); }); });
}
}
(void)({ const Value t213948 = P14_88694; ({ const Value t213949[] = {({ const Value t213950[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3833, undefined, t213950, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213948, NM(181), SITE(135254), t213949, uint32_t(2)); }); });
(void)({ const Value t213951 = P14_88694; ({ const Value t213952[] = {({ const Value t213953[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3833, undefined, t213953, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.7)}; invoke(t213951, NM(183), SITE(135255), t213952, uint32_t(4)); }); });
(void)({ const Value t213954 = P14_88694; ({ const Value t213955[] = {({ const Value t213956[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3833, undefined, t213956, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t213954, NM(181), SITE(135256), t213955, uint32_t(2)); }); });
for (Walk t213957(listed({Value(31.4), Value(50.6)})); t213957.next();) { Value x_88706 = t213957.now();
{
(void)({ const Value t213958 = P14_88694; ({ const Value t213959[] = {({ const Value t213960[] = {x_88706, Value((-41.4)), Value(1.7)}; call(G.ell_3832, undefined, t213960, uint32_t(3)); }), TX(2525)}; invoke(t213958, NM(181), SITE(135257), t213959, uint32_t(2)); }); });
}
}
{ double k_88707 = 0.0;
for (; (k_88707 < 5.0); (k_88707 = (k_88707 + 1.0))) {
(void)({ const Value t213962 = P14_88694; ({ const Value t213963[] = {({ const Value t213964[] = {Value((36.4 + (k_88707 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t213964, uint32_t(5)); }), TX(2525)}; invoke(t213962, NM(181), SITE(135258), t213963, uint32_t(2)); }); });
} }
(void)({ const Value t213965 = P14_88694; ({ const Value t213966[] = {({ const Value t213967[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3833, undefined, t213967, uint32_t(5)); }), TX(1424)}; invoke(t213965, NM(181), SITE(135259), t213966, uint32_t(2)); }); });
Value G16_88696 = TX(12511);
(void)({ const Value t213968 = P14_88694; ({ const Value t213969[] = {G16_88696, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213968, NM(236), SITE(135260), t213969, uint32_t(4)); }); });
(void)({ const Value t213970 = P14_88694; ({ const Value t213971[] = {G16_88696, Value(0.45), TX(1424), Value(0.7)}; invoke(t213970, NM(183), SITE(135261), t213971, uint32_t(4)); }); });
(void)({ const Value t213972 = P14_88694; ({ const Value t213973[] = {({ const Value t213974[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3833, undefined, t213974, uint32_t(5)); }), TX(1424)}; invoke(t213972, NM(181), SITE(135262), t213973, uint32_t(2)); }); });
(void)({ const Value t213975 = P14_88694; ({ const Value t213976[] = {({ const Value t213977[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t213977, uint32_t(5)); }), TX(1424)}; invoke(t213975, NM(181), SITE(135263), t213976, uint32_t(2)); }); });
{ double k_88708 = 0.0;
for (; (k_88708 < 4.0); (k_88708 = (k_88708 + 1.0))) {
(void)({ const Value t213979 = P14_88694; ({ const Value t213980[] = {glue({TX(12512), Value(((-28.6) + (k_88708 * 1.3))), TX(10318)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t213979, NM(183), SITE(135264), t213980, uint32_t(4)); }); });
} }
(void)({ const Value t213981[] = {P14_88694, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3838, undefined, t213981, uint32_t(5)); });
return undefined;
}
// rgb8 129782
Value w15148(const Call& c) { (void)c;     Value h4_89130 = c[0]; 
return ({ const Value t217398 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t217399[] = {Value(function(w15149, "", 1, {h4_89130}, 2))}; invoke(t217398, NM(16), SITE(136463), t217399, uint32_t(1)); }); });
}
// draw 130743
Value w15219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89578 = c[0]; Value L3_89579 = c[1]; Value X_89580 = c[2]; 
const Value t219110 = listOf(({ const Value t219109[] = {P14_89578, L3_89579, X_89580, made(SHAPE(2082), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219109, uint32_t(4)); })); Value x_89581 = element(t219110, 0.0); Value y_89582 = element(t219110, 1.0);
(void)({ const Value t219111[] = {P14_89578, ({ const Value t219112[] = {Value((num(x_89581) * 0.84)), Value(0.0), Value((num(x_89581) * 0.36)), Value((num(y_89582) - 2.0))}; call(G.between4_3964, undefined, t219112, uint32_t(4)); }), Value(0.0), y_89582, Value(0.08)}; call(G.raise_3956, undefined, t219111, uint32_t(5)); });
(void)({ const Value t219113[] = {P14_89578, ({ const Value t219114[] = {Value((num(x_89581) * 0.84)), Value(0.0), Value((num(x_89581) * 0.36)), Value((num(y_89582) - 2.0))}; call(G.two5_3962, undefined, t219114, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219113, uint32_t(3)); });
for (Walk t219115(listed({Value((-1.0)), Value(1.0)})); t219115.next();) { Value s2_89583 = t219115.now();
(void)({ const Value t219116[] = {P14_89578, listed({listed({Value(((num(s2_89583) * num(x_89581)) * 0.05)), Value((num(L3_89579) * 0.42))}), listed({Value(((num(s2_89583) * num(x_89581)) * 0.46)), Value((num(L3_89579) * 0.36))}), listed({Value(((num(s2_89583) * num(x_89581)) * 0.4)), Value((num(L3_89579) * 0.56))}), listed({Value(((num(s2_89583) * num(x_89581)) * 0.05)), Value((num(L3_89579) * 0.6))})}), made(SHAPE(2101), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_3957, undefined, t219116, uint32_t(3)); });
}
(void)({ const Value t219117[] = {P14_89578, listed({listed({Value((num(x_89581) * 0.6)), Value((num(L3_89579) * 0.5))}), listed({Value((num(x_89581) * 0.8)), Value((num(L3_89579) * 0.42))}), listed({Value((num(x_89581) * 0.76)), Value((num(L3_89579) * 0.56))})}), made(SHAPE(2102), {Value(1.0), Value(0.3)})}; call(G.hole3_3957, undefined, t219117, uint32_t(3)); });
return undefined;
}
// empty 131327
Value w15319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t219839(get(self, NM(3246), SITE(137259))); t219839.next();) { Value q2_90001 = t219839.now();
(void)({ const Value t219840 = self; ({ Arr* t219841 = array(1); spread(t219841, q2_90001); const Value t219841r = invoke(t219840, NM(965), SITE(137260), t219841->a, uint32_t(t219841->n)); keep(t219841); t219841r; }); });
}
(void)({ const double t219842 = 0.0; set(get(self, NM(3246), SITE(137261)), NM(54), Value(t219842), SITE(137262)); t219842; });
return undefined;
}
// id 131441
Value f15329(Value m3_90036) { 
return ({ const Value t220019 = ({ Value t220017; t220017 = ({ const Value t220018 = m3_90036; if (t220018.none()) goto L220016; get(t220018, NM(49), SITE(137500)); }); L220016: t220017; }); truthy(t220019) ? t220019 : Value(0.0); });
}
// constructor 131868
Value w15380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90163 = c[0]; 
(void)({ const Value t220438 = gl_90163; set(self, NM(312), t220438, SITE(137911)); t220438; });
(void)({ const Value t220439 = construct(global(NM(396), SITE(137912)), nullptr, uint32_t(0)); set(self, NM(551), t220439, SITE(137913)); t220439; });
(void)({ const Value t220440 = Value(array()); set(self, NM(470), t220440, SITE(137914)); t220440; });
(void)({ const Value t220445 = ({ const Value t220443 = ({ const Value t220441 = global(NM(5), SITE(137915)); ({ const Value t220442[] = {TX(18)}; invoke(t220441, NM(39), SITE(137916), t220442, uint32_t(1)); }); }); ({ const Value t220444[] = {TX(19)}; invoke(t220443, NM(41), SITE(137917), t220444, uint32_t(1)); }); }); set(self, NM(128), t220445, SITE(137918)); t220445; });
(void)({ const Value t220447 = ({ const Value t220446[] = {Value(30.0)}; construct(global(NM(510), SITE(137919)), t220446, uint32_t(1)); }); set(self, NM(217), t220447, SITE(137920)); t220447; });
(void)({ const double t220448 = 0.0; set(self, NM(115), Value(t220448), SITE(137921)); t220448; });
return self;
}
// on13 132695
Value w15464(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_90748 = c.fn->held_()[0]; const Value st4_90747 = c.fn->held_()[1]; const Value len2_90753 = c.fn->held_()[2]; const Value v_90751 = c.fn->held_()[3];  Value x_90755 = c[0]; Value o_90756 = c[1]; 
double e_90757 = (num(x_90755) - num(s2_90748)); double g_90758 = (less(get(st4_90747, NM(167), SITE(138979)), Value(0.0), 0) ? (-e_90757) : e_90757);
(void)({ const double t221769 = ({ double t221768 = ({ Value t221761 = ({ const Value t221753 = get(st4_90747, NM(852), SITE(138980)); truthy(t221753) ? t221753 : Value(0.0); }); (num(t221761) * ((({ Value t221759 = ({ const Value t221758[] = {Value(e_90757)}; call(G.abs11_4035, undefined, t221758, uint32_t(1)); }); less(t221759, Value((num(len2_90753) / 2.0)), 0); }) || less(({ const Value t221760 = get(st4_90747, NM(852), SITE(138985)); truthy(t221760) ? t221760 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t221757 = ({ const Value t221754[] = {Value((num(x_90755) - num(get(get(self, NM(53), SITE(138981)), NM(77), SITE(138982))))), Value(14.1)}; call(G.lat_1005, undefined, t221754, uint32_t(2)); }); (num(t221757) / num(({ const Value t221755[] = {Value(1.0), ({ const Value t221756[] = {Value((num(s2_90748) - num(get(get(self, NM(53), SITE(138983)), NM(77), SITE(138984))))), Value(14.1)}; call(G.lat_1005, undefined, t221756, uint32_t(2)); })}; call(G.max11_4038, undefined, t221755, uint32_t(2)); }))); }))); }); (t221768 + ((({ Value t221766 = ({ const Value t221765[] = {Value(e_90757)}; call(G.abs11_4035, undefined, t221765, uint32_t(1)); }); less(t221766, Value((num(len2_90753) / 2.0)), 0); }) || less(({ const Value t221767 = get(st4_90747, NM(852), SITE(138990)); truthy(t221767) ? t221767 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t221764 = ({ const Value t221762[] = {Value((num(x_90755) - num(get(get(self, NM(53), SITE(138986)), NM(77), SITE(138987))))), Value(14.1)}; call(G.lat_1005, undefined, t221762, uint32_t(2)); }); (num(t221764) - num(({ const Value t221763[] = {Value((num(s2_90748) - num(get(get(self, NM(53), SITE(138988)), NM(77), SITE(138989))))), Value(14.1)}; call(G.lat_1005, undefined, t221763, uint32_t(2)); }))); }))); }); set(self, NM(519), Value(t221769), SITE(138991)); t221769; });
return Value((((g_90758 > (((-num(len2_90753)) / 2.0) - 0.4)) && (g_90758 < ({ double t221770 = ((num(len2_90753) / 2.0) + 1.2); (t221770 + (num(v_90751) * 2.5)); }))) && less(({ const Value t221771[] = {Value((num(o_90756) - num(get(self, NM(519), SITE(138992)))))}; call(G.abs11_4035, undefined, t221771, uint32_t(1)); }), Value(1.4), 0)));
}
// stands2 133117
Value w15480(const Call& c) { (void)c;     Value o_90897 = c[0]; Value H6_90898 = c[1]; 
return (truthy(get(o_90897, NM(1391), SITE(139367))) ? listed({made(SHAPE(2139), {get(o_90897, NM(77), SITE(139359)), ({ const Value t222156[] = {get(o_90897, NM(77), SITE(139360))}; call(H6_90898, undefined, t222156, uint32_t(1)); }), Value(std::atan((({ Value t222159 = ({ const Value t222157[] = {add(get(o_90897, NM(77), SITE(139361)), Value(1.0))}; call(H6_90898, undefined, t222157, uint32_t(1)); }); (num(t222159) - num(({ const Value t222158[] = {Value((num(get(o_90897, NM(77), SITE(139362))) - 1.0))}; call(H6_90898, undefined, t222158, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t222161 = get(o_90897, NM(135), SITE(139363)); Value t222162 = get(o_90897, NM(552), SITE(139364)); Value t222163 = get(o_90897, NM(77), SITE(139365)); f472(t222161, t222162, t222163, ({ const Value t222160 = get(o_90897, NM(114), SITE(139366)); truthy(t222160) ? t222160 : Value(1.0); }), H6_90898); }));
}
// of3 133987
Value f15559(Value R3_91347, Value K_91331) { 
Value g2_91348 = ({ Value t223321; t223321 = ({ const Value t223322 = R3_91347; if (t223322.none()) goto L223320; get(t223322, NM(364), SITE(140394)); }); L223320: t223321; });
return ({ const Value t223324 = (equal(Value(kindOf(g2_91348)), TX(111)) ? ({ const Value t223323[] = {get(K_91331, NM(333), SITE(140395))}; call(g2_91348, undefined, t223323, uint32_t(1)); }) : g2_91348); truthy(t223324) ? t223324 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 134002
Value w15565(const Call& c) { (void)c;   const Value L3_91361 = c.fn->held_()[0];  Value v_91367 = c[0]; Value i_91368 = c[1]; 
return Value(({ double t223358 = (0.6 * num(v_91367)); (t223358 + (0.4 * num(element(get(L3_91361, NM(314), SITE(140424)), i_91368)))); }));
}
// state 136650
Value w15803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// chip 137449
Value w15869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92827 = c[0]; Value from3_92828 = c[1]; const Value t228240 = c[2]; needObject(t228240); Value px3_92829 = get(t228240, NM(1813), SITE(143908)); Value py2_92830 = get(t228240, NM(3399), SITE(143909)); Value k_92831 = get(t228240, NM(135), SITE(143910)); Value span7_92832 = get(t228240, NM(168), SITE(143911)); Value D9_92833 = get(t228240, NM(860), SITE(143912)); Value X02_92834 = get(t228240, NM(117), SITE(143913)); Value Y02_92835 = get(t228240, NM(3400), SITE(143914)); Value W8_92836 = get(t228240, NM(767), SITE(143915)); Value H6_92837 = get(t228240, NM(200), SITE(143916)); Value calm2_92838 = get(t228240, NM(757), SITE(143917)); Value ex_92839 = get(t228240, NM(1720), SITE(143918)); Value ey_92840 = get(t228240, NM(3401), SITE(143919)); 
Value F6_92841 = get(x_92827, NM(283), SITE(143920));
Value t_92842 = null;
for (Walk t228241(get(self, NM(183), SITE(143921))); t228241.next();) { Value q2_92843 = t228241.now();
{
double u_92844 = ({ Value t228242 = get(q2_92843, NM(1134), SITE(143922)); (num(t228242) / num(get(q2_92843, NM(871), SITE(143923)))); }); double a2_92845 = (({ double t228243 = (std::sin((M_PI * Jmin(1.0, (((u_92844 * 1.6) > 1.0) ? (0.5 + ((u_92844 - 0.625) / 0.75)) : (u_92844 * 0.8))))) * num(get(q2_92843, NM(1392), SITE(143924)))); (t228243 * num(get(self, NM(1273), SITE(143925)))); }) * num(calm2_92838)); double up6_92846 = ({ Value t228244 = get(q2_92843, NM(1134), SITE(143926)); (num(t228244) * num(get(q2_92843, NM(380), SITE(143927)))); }); double tall2_92847 = (Jmin(num(get(q2_92843, NM(999), SITE(143928))), (0.12 + (up6_92846 * 1.25))) * num(k_92831));
if (((a2_92845 < 0.03) || (tall2_92847 < 5.0))) {
continue;
}
double lean5_92848 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143929)))))) * num(k_92831)); Value base10_92849 = add(px3_92829, Value(((num(get(q2_92843, NM(53), SITE(143930))) * num(span7_92832)) * num(k_92831))));
(void)({ lean5_92848; undefined; });
double w_92850 = std::ceil((((num(get(q2_92843, NM(299), SITE(143931))) * 3.4) * num(k_92831)) * num(D9_92833))); double h4_92851 = std::ceil((tall2_92847 * num(D9_92833))); double x02_92852 = Jround((num(add(Value((num(base10_92849) * num(D9_92833))), ex_92839)) - (w_92850 / 2.0))); double y02_92853 = Jround((num(add(Value((num(py2_92830) * num(D9_92833))), ey_92840)) - h4_92851)); double sl_92854 = Jmax(2.0, (2.0 * num(D9_92833))); double n3_92855 = (std::ceil((h4_92851 / sl_92854)) + 1.0); Value R3_92856 = ({ const Value t228246 = self; Value t228245 = get(t228246, NM(608), SITE(143932)); if (!truthy(t228245)) { t228245 = Value(array()); set(t228246, NM(608), t228245, SITE(143933)); } t228245; });
(void)({ Value t228247 = t_92842; if (!truthy(t228247)) { t228247 = (truthy(from3_92828) ? ({ const Value t228248 = F6_92841; ({ const Value t228249[] = {from3_92828}; invoke(t228248, NM(3402), SITE(143934), t228249, uint32_t(1)); }); }) : ({ const Value t228250 = F6_92841; ({ const Value t228251[] = {x_92827, X02_92834, Y02_92835, W8_92836, H6_92837}; invoke(t228250, NM(3403), SITE(143935), t228251, uint32_t(5)); }); })); t_92842 = t228247; } t228247; });
(void)({ const double t228252 = (n3_92855 * 3.0); set(R3_92856, NM(54), Value(t228252), SITE(143936)); t228252; });
{ double i_92857 = 0.0;
for (; (i_92857 < n3_92855); (i_92857 = (i_92857 + 1.0))) {
{
double j_92858 = Jmin(h4_92851, (i_92857 * sl_92854)); double m3_92859 = (((h4_92851 - j_92858) / num(D9_92833)) / num(k_92831)); double f3_92860 = (1.0 - (j_92858 / h4_92851)); double amp_92861 = ((((num(D9_92833) * num(k_92831)) * 0.034) * a2_92845) * (1.0 - (0.45 * f3_92860)));
(void)({ const double t228254 = j_92858; put(R3_92856, Value((i_92857 * 3.0)), Value(t228254)); t228254; });
(void)({ double t228259 = ((i_92857 * 3.0) + 1.0); ({ const double t228258 = (amp_92861 * num(({ Value t228257 = ({ const Value t228255[] = {Value(((m3_92859 * 6.0) - (up6_92846 * 6.0))), get(q2_92843, NM(77), SITE(143937))}; call(G.noise2_4192, undefined, t228255, uint32_t(2)); }); add(t228257, Value((0.3 * num(({ const Value t228256[] = {Value(((m3_92859 * 13.0) - (up6_92846 * 12.0))), add(get(q2_92843, NM(77), SITE(143938)), Value(3.0))}; call(G.noise2_4192, undefined, t228256, uint32_t(2)); }))))); }))); put(R3_92856, Value(t228259), Value(t228258)); t228258; }); });
(void)({ double t228262 = ((i_92857 * 3.0) + 2.0); ({ const double t228261 = ((amp_92861 * 0.4) * num(({ const Value t228260[] = {Value(((m3_92859 * 7.0) - (up6_92846 * 8.0))), add(get(q2_92843, NM(77), SITE(143939)), Value(5.0))}; call(G.noise2_4192, undefined, t228260, uint32_t(2)); }))); put(R3_92856, Value(t228262), Value(t228261)); t228261; }); });
}
} }
(void)({ const Value t228263 = F6_92841; ({ const Value t228264[] = {x_92827, t_92842, (truthy(from3_92828) ? Value(0.0) : X02_92834), (truthy(from3_92828) ? Value(0.0) : Y02_92835), Value(x02_92852), Value(y02_92853), Value(w_92850), R3_92856, Value((((0.02 * num(k_92831)) * num(D9_92833)) * a2_92845)), G.SOFT5_4193}; invoke(t228263, NM(438), SITE(143940), t228264, uint32_t(10)); }); });
}
}
return undefined;
}
// pose2 137637
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value o_92915 = c[0]; Value hip_92916 = c[1]; Value lean5_92917 = c[2]; Value nod_92918 = c[3]; Value l_92919 = c[4]; Value r_92920 = c[5]; 
(void)({ const Value t228338 = hip_92916; put(o_92915, Value(0.0), t228338); t228338; });
(void)({ const double t228339 = (num(lean5_92917) * G.D5_4199); put(o_92915, Value(1.0), Value(t228339)); t228339; });
(void)({ const double t228340 = (num(nod_92918) * G.D5_4199); put(o_92915, Value(2.0), Value(t228340)); t228340; });
(void)({ const double t228341 = 0.0; put(o_92915, Value(3.0), Value(t228341)); t228341; });
(void)({ const double t228342 = G.AN_4221; put(o_92915, Value(4.0), Value(t228342)); t228342; });
(void)({ const double t228343 = 0.0; put(o_92915, Value(5.0), Value(t228343)); t228343; });
(void)({ const double t228344 = 0.0; put(o_92915, Value(6.0), Value(t228344)); t228344; });
(void)({ const double t228345 = G.AN_4221; put(o_92915, Value(7.0), Value(t228345)); t228345; });
(void)({ const double t228346 = 0.0; put(o_92915, Value(8.0), Value(t228346)); t228346; });
(void)({ const Value t228347[] = {o_92915, Value(0.0), l_92919}; call(G.hand_4242, undefined, t228347, uint32_t(3)); });
(void)({ const Value t228348[] = {o_92915, Value(1.0), r_92920}; call(G.hand_4242, undefined, t228348, uint32_t(3)); });
return undefined;
}
// marshal 138645
Value w15969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93218 = c[0]; 
Value a2_93219 = ({ const Value t229299[] = {TX(2614), x_93218, Value(1.0)}; construct(G.Actor2_4246, t229299, uint32_t(3)); });
(void)({ const Value t229300 = get(self, NM(129), SITE(144682)); ({ const Value t229301[] = {a2_93219}; invoke(t229300, NM(2), SITE(144683), t229301, uint32_t(1)); }); });
return a2_93219;
}
// leaves 138650
Value w15970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93220 = c[0]; Value t_93221 = c[1]; 
if (!truthy(get(self, NM(422), SITE(144684)))) {
return undefined;
}
Value g_93222 = get(self, NM(3154), SITE(144685)); Value X_93223 = get(self, NM(222), SITE(144686)); Value c2_93224 = get(self, NM(1976), SITE(144687)); Value hot3_93225 = ({ const Value t229304 = ({ const Value t229302 = self; ({ const Value t229303[] = {t_93221}; invoke(t229302, NM(3447), SITE(144688), t229303, uint32_t(1)); }); }); truthy(t229304) ? t229304 : Value(less(get(t_93221, NM(1204), SITE(144689)), Value(0.02), 1)); }); double w_93226 = (truthy(hot3_93225) ? 1.35 : (truthy(({ const Value t229305 = c2_93224; !truthy(t229305) ? t229305 : Value(equal(get(c2_93224, NM(1942), SITE(144690)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_93228 = get(self, NM(859), SITE(144691)); bool wing3_93229 = equal(get(get(self, NM(128), SITE(144692)), NM(922), SITE(144693)), TX(1415)); const Value t229308 = listOf((wing3_93229 ? ({ const Value t229306 = self; ({ const Value t229307[] = {element(get(self, NM(538), SITE(144694)), 0.0), element(get(self, NM(538), SITE(144695)), 1.0)}; invoke(t229306, NM(636), SITE(144696), t229307, uint32_t(2)); }); }) : get(self, NM(538), SITE(144697)))); Value sx_93230 = element(t229308, 0.0); Value sy_93231 = element(t229308, 1.0); Value how_93232 = (truthy(({ const Value t229314 = ({ const Value t229313 = ({ const Value t229312 = ({ const bool t229311 = equal(get(get(self, NM(128), SITE(144700)), NM(922), SITE(144701)), TX(2492)); !t229311 ? Value(t229311) : ({ const Value t229309 = G.LOOSE_4218; ({ const Value t229310[] = {get(self, NM(110), SITE(144702))}; invoke(t229309, NM(57), SITE(144703), t229310, uint32_t(1)); }); }); }); !truthy(t229312) ? t229312 : Value(less(get(self, NM(422), SITE(144704)), Value(1.0), 1)); }); !truthy(t229313) ? t229313 : Value(!truthy(c2_93224)); }); !truthy(t229314) ? t229314 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(687) : get(get(self, NM(128), SITE(144698)), NM(922), SITE(144699))); Value q2_93233 = Value(array()); Value F6_93234 = listed({Value(0.0), Value(G.AN_4221), Value(0.0)}); Value loose3_93235 = ({ const Value t229321 = ({ const Value t229320 = ({ const Value t229319 = ({ const Value t229318 = ({ const Value t229317 = ({ const Value t229315 = G.LOOSE_4218; ({ const Value t229316[] = {get(self, NM(110), SITE(144705))}; invoke(t229315, NM(57), SITE(144706), t229316, uint32_t(1)); }); }); !truthy(t229317) ? t229317 : Value(less(get(self, NM(422), SITE(144707)), Value(1.0), 1)); }); !truthy(t229318) ? t229318 : Value(!truthy(c2_93224)); }); !truthy(t229319) ? t229319 : Value(!truthy(hot3_93225)); }); !truthy(t229320) ? t229320 : Value(!equal(how_93232, TX(2492))); }); !truthy(t229321) ? t229321 : Value(!!truthy(get(self, NM(849), SITE(144708)))); }); bool jam_93236 = (equal(how_93232, TX(2255)) || (((!!truthy(c2_93224) && equal(get(c2_93224, NM(1942), SITE(144709)), Value(2.0))) && (equal(how_93232, TX(2492)) || equal(how_93232, TX(687)))) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_93237 = (equal(how_93232, TX(2492)) && !jam_93236);
Value a2_93238 = ({ const Value t229322 = self; ({ const Value t229323[] = {add(X_93223, sx_93230), Value((((equal(how_93232, TX(13432)) || equal(how_93232, TX(1415))) || far7_93237) ? 0.0 : 1.0))}; invoke(t229322, NM(1100), SITE(144710), t229323, uint32_t(2)); }); });
(void)({ const bool t229324 = false; set(get(self, NM(2405), SITE(144711)), NM(1100), Value(t229324), SITE(144712)); t229324; });
double floor9_93239 = Jmax(0.1, (num(sy_93231) - 0.34));
if (equal(how_93232, TX(3881))) {
(void)({ const Value t229325 = q2_93233; ({ const Value t229326[] = {({ const Value t229327[] = {X_93223, listed({({ const Value t229328[] = {Value(0.0), sx_93230, sy_93231, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_93231) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_93231) - 0.06)), Value(20.0)}), TX(7978), TX(7978), Value(0.0)}; call(G.key3_4247, undefined, t229328, uint32_t(10)); }), ({ const Value t229329[] = {Value(f15971(0.5, w_93226)), add(sx_93230, Value(0.05)), add(sy_93231, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13713), TX(13713), Value(0.0)}; call(G.key3_4247, undefined, t229329, uint32_t(10)); }), ({ const Value t229330[] = {Value(f15971(1.1, w_93226)), add(sx_93230, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13711), TX(13711), Value(20.0)}; call(G.key3_4247, undefined, t229330, uint32_t(10)); }), ({ const Value t229331[] = {Value(f15971(1.7, w_93226)), add(sx_93230, Value(0.1)), Value((G.STAND2_4225 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2111), TX(2111), Value(60.0)}; call(G.key3_4247, undefined, t229331, uint32_t(10)); }), ({ const Value t229332[] = {Value(f15971(2.05, w_93226)), add(sx_93230, Value(0.04)), Value((G.STAND2_4225 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2736), TX(2736), Value(90.0)}; call(G.key3_4247, undefined, t229332, uint32_t(10)); }), ({ const Value t229333[] = {Value(f15971(2.4, w_93226)), sx_93230, Value(G.STAND2_4225), Value(0.0), Value(5.0), F6_93234, F6_93234, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229333, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229327, uint32_t(3)); })}; invoke(t229325, NM(2), SITE(144713), t229326, uint32_t(1)); }); });
} else {
if (equal(how_93232, TX(13432))) {
{
double fl_93241 = Jmax(0.08, (num(sy_93231) - 0.22)); Value e_93242 = get(get(self, NM(128), SITE(144714)), NM(13), SITE(144715)); Value st4_93243 = add(sx_93230, Value(0.3));
(void)({ const Value t229334 = q2_93233; ({ const Value t229335[] = {({ const Value t229336[] = {X_93223, listed({({ const Value t229337[] = {Value(0.0), sx_93230, sy_93231, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_93241 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_93241 + 0.14)), Value(20.0)}), TX(7978), TX(7978), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229337, uint32_t(11)); }), ({ const Value t229338[] = {Value(f15971(0.8, w_93226)), add(sx_93230, Value(0.08)), add(sy_93231, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_93241 + G.AN_4221)), Value(0.0)}), listed({Value(0.36), Value((fl_93241 + G.AN_4221)), Value(0.0)}), TX(13713), TX(13713), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229338, uint32_t(11)); }), ({ const Value t229339[] = {Value(f15971(1.5, w_93226)), add(sx_93230, Value(0.25)), Value((fl_93241 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_93241 + G.AN_4221)), Value(0.0)}), listed({Value(0.08), Value((fl_93241 + G.AN_4221)), Value(0.0)}), TX(13711), TX(13711), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229339, uint32_t(11)); }), ({ const Value t229340[] = {Value(f15971(2.0, w_93226)), add(sx_93230, Value(0.29)), Value((fl_93241 + G.STAND2_4225)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_93241 + G.AN_4221)), Value(0.0)}), listed({Value(0.0), Value((fl_93241 + G.AN_4221)), Value(0.0)}), TX(2111), TX(2111), Value(20.0), Value(0.0)}; call(G.key3_4247, undefined, t229340, uint32_t(11)); }), ({ const Value t229341[] = {Value(f15971(2.6, w_93226)), add(sx_93230, Value(0.26)), add(e_93242, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_93242) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_93242) - 0.2)), Value(0.0)}), TX(13713), TX(13713), Value(88.0)}; call(G.key3_4247, undefined, t229341, uint32_t(10)); }), ({ const Value t229342[] = {Value(f15971(3.1, w_93226)), st4_93243, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4221), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(662), TX(662), Value(90.0)}; call(G.key3_4247, undefined, t229342, uint32_t(10)); }), ({ const Value t229343[] = {Value(f15971(3.7, w_93226)), st4_93243, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93234, F6_93234, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229343, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229336, uint32_t(3)); })}; invoke(t229334, NM(2), SITE(144716), t229335, uint32_t(1)); }); });
}
} else {
if ((equal(how_93232, TX(2566)) || equal(how_93232, TX(1415)))) {
{
const Value t229347 = listOf((wing3_93229 ? ({ const Value t229344 = self; ({ const Value t229345[] = {Value((num(element(d_93228, 0.0)) - 0.35)), element(d_93228, 2.0)}; invoke(t229344, NM(636), SITE(144717), t229345, uint32_t(2)); }); }) : listed({Value((num(({ Value t229346 = element(d_93228, 0.0); add(t229346, element(d_93228, 1.0)); })) / 2.0)), element(d_93228, 2.0)}))); Value wx_93244 = element(t229347, 0.0); Value wy_93245 = element(t229347, 1.0); Value f3_93246 = wy_93245; double n3_93247 = Jmax(1.0, Jround(((num(f3_93246) - 0.1) / 0.4))); Value x_93248 = wx_93244; Value k0_93249 = (equal(how_93232, TX(1415)) ? listed({({ const Value t229348[] = {Value(0.0), sx_93230, add(sy_93231, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_93246, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93246, Value(0.1)), Value(0.0)}), TX(7978), TX(7978), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229348, uint32_t(11)); }), ({ const Value t229349[] = {Value(f15971(0.7, w_93226)), sx_93230, add(sy_93231, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_93246, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93246, Value(0.1)), Value(0.0)}), TX(2207), TX(2207), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229349, uint32_t(11)); }), ({ const Value t229350[] = {Value(f15971(1.5, w_93226)), Value((num(sx_93230) - 0.05)), add(add(f3_93246, Value(G.STAND2_4225)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_93246, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_93246, Value(0.19)), Value(0.0)}), TX(13711), TX(13711), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229350, uint32_t(11)); }), ({ const Value t229351[] = {Value(f15971(2.1, w_93226)), Value((num(sx_93230) - 0.1)), add(add(f3_93246, Value(G.STAND2_4225)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_93246, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_93246, Value(0.32)), Value(0.0)}), TX(2111), TX(2111), Value(60.0), Value(0.0)}; call(G.key3_4247, undefined, t229351, uint32_t(11)); }), ({ const Value t229352[] = {Value(f15971(2.7, w_93226)), Value((num(sx_93230) - 0.12)), Value((num(add(f3_93246, Value(G.STAND2_4225))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.05), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), TX(2736), TX(2736), Value(90.0), Value(1.0)}; call(G.key3_4247, undefined, t229352, uint32_t(11)); }), ({ const Value t229353[] = {Value(f15971(3.4, w_93226)), x_93248, Value((num(add(f3_93246, Value(G.STAND2_4225))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), TX(2736), TX(2736), Value(180.0), Value(1.0)}; call(G.key3_4247, undefined, t229353, uint32_t(11)); }), ({ const Value t229354[] = {Value(f15971(3.9, w_93226)), x_93248, Value((num(add(f3_93246, Value(G.STAND2_4225))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), TX(2736), TX(2736), Value(268.0), Value(1.0)}; call(G.key3_4247, undefined, t229354, uint32_t(11)); })}) : listed({({ const Value t229355[] = {Value(0.0), sx_93230, sy_93231, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_93246, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_93246, Value(0.1)), Value(0.0)}), TX(7978), TX(7978), Value(0.0)}; call(G.key3_4247, undefined, t229355, uint32_t(10)); }), ({ const Value t229356[] = {Value(f15971(0.8, w_93226)), add(sx_93230, Value(0.05)), sy_93231, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_93246, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93246, Value(0.1)), Value(0.0)}), TX(687), TX(687), Value(45.0)}; call(G.key3_4247, undefined, t229356, uint32_t(10)); }), ({ const Value t229357[] = {Value(f15971(1.5, w_93226)), x_93248, add(f3_93246, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.06), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), TX(2207), TX(2736), Value(180.0)}; call(G.key3_4247, undefined, t229357, uint32_t(10)); }), ({ const Value t229358[] = {Value(f15971(2.0, w_93226)), x_93248, Value((num(add(f3_93246, Value(G.STAND2_4225))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93246, Value(G.AN_4221)), Value(0.0)}), TX(2207), TX(2207), Value(268.0)}; call(G.key3_4247, undefined, t229358, uint32_t(10)); })}));
double tt_93250 = (equal(how_93232, TX(1415)) ? 3.9 : 2.0);
{ double i_93251 = 1.0;
for (; (i_93251 <= n3_93247); (i_93251 = (i_93251 + 1.0))) {
{
double y_93252 = (num(f3_93246) * (1.0 - (i_93251 / n3_93247))); double yy_93253 = (num(f3_93246) * (1.0 - ((i_93251 - 1.0) / n3_93247))); Value dn_93254 = listed({Value(0.0), Value((y_93252 + G.AN_4221)), Value((-8.0))}); Value st4_93255 = listed({Value(0.12), Value((yy_93253 + G.AN_4221)), Value((-8.0))}); double o_93256 = Jmod(i_93251, 2.0);
(void)(tt_93250 = (tt_93250 + 0.42));
(void)({ const Value t229360 = k0_93249; ({ const Value t229361[] = {({ const Value t229362[] = {Value(f15971(tt_93250, w_93226)), x_93248, Value(((y_93252 + G.STAND2_4225) - 0.1)), Value(9.0), Value(18.0), (truthy(o_93256) ? dn_93254 : st4_93255), (truthy(o_93256) ? st4_93255 : dn_93254), (truthy(o_93256) ? TX(2207) : TX(780)), (truthy(o_93256) ? TX(780) : TX(2207)), Value(270.0)}; call(G.key3_4247, undefined, t229362, uint32_t(10)); })}; invoke(t229360, NM(2), SITE(144718), t229361, uint32_t(1)); }); });
(void)(tt_93250 = (tt_93250 + 0.32));
(void)({ const Value t229363 = k0_93249; ({ const Value t229364[] = {({ const Value t229365[] = {Value(f15971(tt_93250, w_93226)), x_93248, Value(((y_93252 + G.STAND2_4225) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_93252 + G.AN_4221)), Value(0.0)}), listed({Value(0.0), Value((y_93252 + G.AN_4221)), Value(0.0)}), TX(2207), TX(2207), Value(270.0)}; call(G.key3_4247, undefined, t229365, uint32_t(10)); })}; invoke(t229363, NM(2), SITE(144719), t229364, uint32_t(1)); }); });
}
} }
(void)({ const Value t229366 = k0_93249; ({ const Value t229367[] = {({ const Value t229368[] = {Value(f15971((tt_93250 + 0.5), w_93226)), x_93248, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93234, F6_93234, TX(2111), TX(2111), Value(270.0)}; call(G.key3_4247, undefined, t229368, uint32_t(10)); })}; invoke(t229366, NM(2), SITE(144720), t229367, uint32_t(1)); }); });
(void)({ const Value t229369 = q2_93233; ({ const Value t229370[] = {({ const Value t229371[] = {X_93223, k0_93249, Value(true)}; call(G.clip_4262, undefined, t229371, uint32_t(3)); }), ({ const Value t229372[] = {Value(180.0), Value(0.5)}; call(G.turn4_4259, undefined, t229372, uint32_t(2)); })}; invoke(t229369, NM(2), SITE(144721), t229370, uint32_t(2)); }); });
if (equal(how_93232, TX(2566))) {
(void)({ const double t229373 = 1.0; set(self, NM(3421), Value(t229373), SITE(144722)); t229373; });
} else {
(void)({ const bool t229374 = true; set(self, NM(371), Value(t229374), SITE(144723)); t229374; });
}
(void)({ const double t229375 = 0.25; set(a2_93238, NM(3406), Value(t229375), SITE(144724)); t229375; });
}
} else {
if (equal(how_93232, TX(1226))) {
{
Value S37_93257 = sy_93231; Value x_93258 = sx_93230; Value l_93259 = get(get(self, NM(128), SITE(144725)), NM(636), SITE(144726)); Value W8_93260 = get(get(self, NM(128), SITE(144727)), NM(198), SITE(144728));
(void)({ const Value t229376 = q2_93233; ({ const Value t229377[] = {({ const Value t229378[] = {X_93223, listed({({ const Value t229379[] = {Value(0.0), x_93258, S37_93257, l_93259, Value(((-num(l_93259)) * 0.4)), listed({Value(0.2), Value((num(S37_93257) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93257) - 0.53)), Value((-10.0))}), W8_93260, W8_93260, Value(0.0)}; call(G.key3_4247, undefined, t229379, uint32_t(10)); }), ({ const Value t229380[] = {Value(0.6), add(x_93258, Value(0.06)), S37_93257, Value((num(l_93259) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4221), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4221), Value((-10.0))}), TX(7978), TX(7978), Value(0.0)}; call(G.key3_4247, undefined, t229380, uint32_t(10)); }), ({ const Value t229381[] = {Value(1.2), add(x_93258, Value(0.1)), Value(({ double t229382 = G.STAND2_4225; Jmax(t229382, num(add(S37_93257, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4221 + 0.1)), Value((-30.0))}), TX(7978), TX(13713), Value(0.0)}; call(G.key3_4247, undefined, t229381, uint32_t(10)); }), ({ const Value t229383[] = {Value(1.75), add(x_93258, Value(0.08)), Value((G.STAND2_4225 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7978), TX(13713), Value(0.0)}; call(G.key3_4247, undefined, t229383, uint32_t(10)); }), ({ const Value t229384[] = {Value(2.25), add(x_93258, Value(0.04)), Value((G.STAND2_4225 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7978), TX(2111), Value(0.0)}; call(G.key3_4247, undefined, t229384, uint32_t(10)); }), ({ const Value t229385[] = {Value(2.7), add(x_93258, Value(0.02)), Value(G.STAND2_4225), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), F6_93234, TX(2111), TX(2111), Value(0.0)}; call(G.key3_4247, undefined, t229385, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229378, uint32_t(3)); })}; invoke(t229376, NM(2), SITE(144729), t229377, uint32_t(1)); }); });
}
} else {
if (jam_93236) {
{
double y_93261 = ({ Value t229386 = element(d_93228, 3.0); (num(t229386) - (equal(how_93232, TX(2255)) ? 0.18 : 0.3)); }); double m3_93262 = ((num(({ Value t229387 = element(d_93228, 0.0); add(t229387, element(d_93228, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t229388 = q2_93233; ({ const Value t229389[] = {({ const Value t229390[] = {TX(61), Value(0.7)}; call(G.act_4260, undefined, t229390, uint32_t(2)); }), ({ const Value t229391[] = {X_93223, listed({({ const Value t229392[] = {Value(0.0), Value(m3_93262), Value(y_93261), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_93261 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_93261 + 0.04)), Value(60.0)}), TX(13713), TX(13713), Value(90.0)}; call(G.key3_4247, undefined, t229392, uint32_t(10)); }), ({ const Value t229393[] = {Value(f15971(0.6, w_93226)), Value(m3_93262), Value((y_93261 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_93261 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_93261 - 0.18)), Value(20.0)}), TX(13713), TX(13713), Value(90.0)}; call(G.key3_4247, undefined, t229393, uint32_t(10)); }), ({ const Value t229394[] = {Value(f15971(1.3, w_93226)), Value(m3_93262), Value((y_93261 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_93261 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_93261 - 0.48))), Value(0.0)}), TX(13713), TX(13713), Value(90.0)}; call(G.key3_4247, undefined, t229394, uint32_t(10)); }), ({ const Value t229395[] = {Value(f15971(1.75, w_93226)), Value(m3_93262), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4221), Value(0.0)}), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), TX(2736), TX(2736), Value(90.0)}; call(G.key3_4247, undefined, t229395, uint32_t(10)); }), ({ const Value t229396[] = {Value(f15971(2.4, w_93226)), Value(m3_93262), Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93234, F6_93234, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229396, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229391, uint32_t(3)); })}; invoke(t229388, NM(2), SITE(144730), t229389, uint32_t(2)); }); });
(void)({ const double t229397 = 0.7; set(a2_93238, NM(854), Value(t229397), SITE(144731)); t229397; });
(void)({ const double t229398 = 0.35; set(a2_93238, NM(3406), Value(t229398), SITE(144732)); t229398; });
}
} else {
{
double f3_93263 = (far7_93237 ? (-90.0) : 90.0); double L3_93264 = (far7_93237 ? 0.0 : 1.0); Value x_93265 = add(element(d_93228, 0.0), Value(0.42)); Value fe_93266 = listed({Value(0.62), Value(floor9_93239), Value(20.0)}); Value fr_93267 = listed({Value(0.56), Value(floor9_93239), Value(20.0)});
(void)({ const Value t229399 = q2_93233; ({ const Value t229400[] = {({ const Value t229401[] = {X_93223, listed({({ const Value t229402[] = {Value(0.0), sx_93230, sy_93231, Value((-16.0)), Value(6.0), fe_93266, fr_93267, TX(7978), TX(7978), Value(0.0), Value(L3_93264)}; call(G.key3_4247, undefined, t229402, uint32_t(11)); }), ({ const Value t229403[] = {Value(f15971(0.6, w_93226)), sx_93230, sy_93231, Value((-10.0)), Value(4.0), fe_93266, fr_93267, TX(7978), TX(687), Value((f3_93263 * 0.17)), Value(L3_93264)}; call(G.key3_4247, undefined, t229403, uint32_t(11)); }), ({ const Value t229404[] = {Value(f15971(1.3, w_93226)), add(sx_93230, Value(0.04)), sy_93231, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4221 + 0.02)), Value(0.0)}), TX(687), TX(687), Value((f3_93263 * 0.9)), Value(L3_93264)}; call(G.key3_4247, undefined, t229404, uint32_t(11)); }), ({ const Value t229405[] = {Value(f15971(1.9, w_93226)), ({ const Value t229406[] = {sx_93230, x_93265, Value(0.4)}; call(G.mix13_4204, undefined, t229406, uint32_t(3)); }), add(sy_93231, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), listed({Value(0.32), Value(G.AN_4221), Value(0.0)}), TX(13710), TX(13713), Value(f3_93263), Value(L3_93264)}; call(G.key3_4247, undefined, t229405, uint32_t(11)); }), ({ const Value t229407[] = {Value(f15971(2.45, w_93226)), x_93265, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4221), Value(0.0)}), listed({Value(0.1), Value(G.AN_4221), Value(0.0)}), TX(13710), TX(2736), Value(f3_93263), Value(L3_93264)}; call(G.key3_4247, undefined, t229407, uint32_t(11)); }), ({ const Value t229408[] = {Value(f15971(3.0, w_93226)), x_93265, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93234, F6_93234, TX(2111), TX(2111), Value(f3_93263), Value(L3_93264)}; call(G.key3_4247, undefined, t229408, uint32_t(11)); })}), Value(true)}; call(G.clip_4262, undefined, t229401, uint32_t(3)); })}; invoke(t229399, NM(2), SITE(144733), t229400, uint32_t(1)); }); });
(void)({ const double t229409 = f15971(1.25, w_93226); set(a2_93238, NM(979), Value(t229409), SITE(144734)); t229409; });
if (!far7_93237) {
(void)({ const double t229410 = 1.0; set(self, NM(3421), Value(t229410), SITE(144735)); t229410; });
} else {
{
Value end_93268 = (truthy(({ const Value t229411 = c2_93224; truthy(t229411) ? t229411 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_93222, NM(534), SITE(144736))) - 0.55)) : add(get(g_93222, NM(532), SITE(144737)), Value(0.55)));
(void)({ const Value t229412 = q2_93233; ({ const Value t229413[] = {({ const Value t229414[] = {Value(function(w15972, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229414, uint32_t(1)); }), (truthy(hot3_93225) ? ({ const Value t229415[] = {add(X_93223, end_93268), Value(3.2)}; call(G.run5_4258, undefined, t229415, uint32_t(2)); }) : ({ const Value t229416[] = {add(X_93223, end_93268)}; call(G.walk2_4256, undefined, t229416, uint32_t(1)); })), ({ const Value t229417[] = {Value(function(w15973, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229417, uint32_t(1)); })}; invoke(t229412, NM(2), SITE(144738), t229413, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_93235)) {
{
(void)({ const bool t229418 = true; set(self, NM(1405), Value(t229418), SITE(144739)); t229418; });
(void)({ const Value t229419 = q2_93233; ({ const Value t229420[] = {({ const Value t229421[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229421, uint32_t(2)); }), ({ const Value t229422[] = {TX(178), Value(1.3)}; call(G.act_4260, undefined, t229422, uint32_t(2)); }), ({ const Value t229423[] = {(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13718) : TX(988)), Value(1.5)}; call(G.act_4260, undefined, t229423, uint32_t(2)); })}; invoke(t229419, NM(2), SITE(144740), t229420, uint32_t(3)); }); });
}
}
(void)({ const Value t229424 = a2_93238; ({ const Value t229425[] = {({ Arr* t229426 = array(2); spread(t229426, q2_93233); spread(t229426, ({ const Value t229427 = self; ({ const Value t229428[] = {why_93220, t_93221, hot3_93225}; invoke(t229427, NM(1326), SITE(144741), t229428, uint32_t(3)); }); })); Value{t229426}; })}; invoke(t229424, NM(3449), SITE(144742), t229425, uint32_t(1)); }); });
if (truthy(hot3_93225)) {
(void)({ const Value t229429 = self; ({ const Value t229430[] = {X_93223}; invoke(t229429, NM(3450), SITE(144743), t229430, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t229432 = ({ const Value t229431 = c2_93224; !truthy(t229431) ? t229431 : Value(equal(get(c2_93224, NM(1942), SITE(144744)), Value(2.0))); }); !truthy(t229432) ? t229432 : Value(less(get(self, NM(422), SITE(144745)), Value(1.0), 1)); }))) {
(void)({ const Value t229433 = self; ({ const Value t229434[] = {X_93223, Value(true)}; invoke(t229433, NM(3450), SITE(144746), t229434, uint32_t(2)); }); });
}
}
return undefined;
}
// function 139209
Value w16005(const Call& c) { (void)c;     Value h4_93513 = c[0]; 
return h4_93513;
}
// arm 139777
Value w16035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93807 = c[0]; Value ox_93808 = c[1]; Value y_93809 = c[2]; Value k_93810 = c[3]; 
Value f3_93811 = get(self, NM(2853), SITE(146352)); Value q2_93812 = ({ const Value t231270 = self; invoke(t231270, NM(1102), SITE(146353), nullptr, uint32_t(0)); }); Value s2_93813 = get(q2_93812, NM(632), SITE(146354)); Value how_93814 = get(self, NM(2286), SITE(146355));
if (less(s2_93813, Value(0.02), 0)) {
return undefined;
}
Value W8_93815 = (equal(how_93814, TX(1332)) ? null : ({ const Value t231271[] = {get(self, NM(110), SITE(146356)), element(get(self, NM(538), SITE(146357)), 0.0)}; call(G.ownPane_4212, undefined, t231271, uint32_t(2)); })); Value sx_93816 = element(get(self, NM(538), SITE(146358)), 0.0); Value look7_93817 = ({ const Value t231272 = self; invoke(t231272, NM(638), SITE(146359), nullptr, uint32_t(0)); }); Value T4_93818 = ({ const Value t231273 = get(self, NM(284), SITE(146360)); truthy(t231273) ? t231273 : Value(function(w16036, "", 1, {}, 2)); }); Value line8_93819 = ({ const Value t231274 = get(self, NM(2543), SITE(146361)); truthy(t231274) ? t231274 : TX(1550); }); Value cloth4_93820 = ({ const Value t231275[] = {get(look7_93817, NM(161), SITE(146362))}; call(T4_93818, undefined, t231275, uint32_t(1)); }); Value skin3_93821 = ({ const Value t231276[] = {get(look7_93817, NM(133), SITE(146363))}; call(T4_93818, undefined, t231276, uint32_t(1)); }); Value was_93822 = G.Fk_4251;
(void)({ const Value t231277 = x_93807; invoke(t231277, NM(31), SITE(146364), nullptr, uint32_t(0)); });
(void)({ const Value t231279 = ({ const Value t231278 = TX(82); set(x_93807, NM(156), t231278, SITE(146365)); t231278; }); set(x_93807, NM(157), t231279, SITE(146366)); t231279; });
Value a2_93825 = undefined; Value b_93826 = undefined; Box* c2_93827 = box(undefined);
double w_93828 = (num(get(q2_93812, NM(80), SITE(146367))) * 0.12);
if (equal(how_93814, TX(1332))) {
{
Value h4_93839 = ({ const Value t231280 = self; invoke(t231280, NM(547), SITE(146368), nullptr, uint32_t(0)); });
(void)(a2_93825 = listed({Value((num(element(h4_93839, 0.0)) - 0.06)), Value((num(element(h4_93839, 1.0)) - 0.3))}));
(void)(b_93826 = listed({add(element(h4_93839, 0.0), Value(0.1)), ({ const Value t231281[] = {Value((num(element(h4_93839, 1.0)) - 0.34)), add(element(h4_93839, 1.0), Value(0.02)), s2_93813}; call(G.mix13_4204, undefined, t231281, uint32_t(3)); })}));
(void)(c2_93827->v = listed({add(add(element(h4_93839, 0.0), Value(0.12)), Value(w_93828)), ({ const Value t231282[] = {Value((num(element(h4_93839, 1.0)) - 0.3)), ({ Value t231283 = add(element(h4_93839, 1.0), Value(0.29)); add(t231283, get(q2_93812, NM(878), SITE(146369))); }), s2_93813}; call(G.mix13_4204, undefined, t231282, uint32_t(3)); })}));
}
} else {
{
Value v_93840 = ({ const Value t231284[] = {add(sx_93816, Value(0.22)), add(element(W8_93815, 0.0), Value(0.16)), Value((num(element(W8_93815, 2.0)) - 0.16))}; call(G.clamp18_4203, undefined, t231284, uint32_t(3)); }); Value low9_93841 = element(W8_93815, 1.0);
{
(void)({ const Value t231285 = x_93807; invoke(t231285, NM(31), SITE(146370), nullptr, uint32_t(0)); });
(void)({ const Value t231286 = x_93807; invoke(t231286, NM(159), SITE(146371), nullptr, uint32_t(0)); });
(void)({ const Value t231287 = x_93807; ({ const Value t231288[] = {f16037(Value((num(element(W8_93815, 0.0)) - 0.02)), ox_93808, k_93810), Value(f16038(add(element(W8_93815, 3.0), Value(0.02)), y_93809, k_93810)), Value(((({ Value t231289 = element(W8_93815, 2.0); (num(t231289) - num(element(W8_93815, 0.0))); }) + 0.04) * num(k_93810))), Value(({ double t231291 = (((num(element(W8_93815, 3.0)) - num(low9_93841)) + 0.04) * num(k_93810)); (t231291 * num(({ const Value t231290[] = {Value((num(s2_93813) * 1.6))}; call(G.clamp18_4203, undefined, t231290, uint32_t(1)); }))); }))}; invoke(t231287, NM(214), SITE(146372), t231288, uint32_t(4)); }); });
(void)({ const Value t231292 = x_93807; invoke(t231292, NM(290), SITE(146373), nullptr, uint32_t(0)); });
(void)({ const Value t231293 = x_93807; ({ const Value t231294[] = {ox_93808, y_93809}; invoke(t231293, NM(180), SITE(146374), t231294, uint32_t(2)); }); });
(void)({ const Value t231295 = x_93807; ({ const Value t231296[] = {Value((num(k_93810) / 100.0)), Value(((-num(k_93810)) / 100.0))}; invoke(t231295, NM(155), SITE(146375), t231296, uint32_t(2)); }); });
(void)({ const Value t231297 = TX(252); set(x_93807, NM(25), t231297, SITE(146376)); t231297; });
(void)({ const Value t231298 = x_93807; ({ const Value t231299[] = {element(W8_93815, 4.0)}; invoke(t231298, NM(161), SITE(146377), t231299, uint32_t(1)); }); });
(void)({ const Value t231300 = x_93807; invoke(t231300, NM(38), SITE(146378), nullptr, uint32_t(0)); });
}
(void)(a2_93825 = listed({Value((num(v_93840) - 0.2)), add(low9_93841, Value(0.07))}));
(void)(b_93826 = listed({add(v_93840, Value(0.02)), ({ const Value t231301[] = {Value((num(low9_93841) - 0.04)), add(low9_93841, Value(0.1)), s2_93813}; call(G.mix13_4204, undefined, t231301, uint32_t(3)); })}));
(void)(c2_93827->v = listed({add(add(v_93840, Value(0.07)), Value((w_93828 * 0.8))), ({ const Value t231302[] = {Value((num(low9_93841) - 0.02)), ({ Value t231303 = element(b_93826, 1.0); add(t231303, add(Value(0.27), get(q2_93812, NM(878), SITE(146379)))); }), s2_93813}; call(G.mix13_4204, undefined, t231302, uint32_t(3)); })}));
if (less(s2_93813, Value(1.0), 0)) {
{
(void)({ const Value t231304 = x_93807; invoke(t231304, NM(159), SITE(146380), nullptr, uint32_t(0)); });
(void)({ const Value t231305 = x_93807; ({ const Value t231306[] = {f16037(Value((num(element(W8_93815, 0.0)) - 1.0)), ox_93808, k_93810), Value(f16038(add(low9_93841, Value(3.0)), y_93809, k_93810)), Value((5.0 * num(k_93810))), Value((3.0 * num(k_93810)))}; invoke(t231305, NM(214), SITE(146381), t231306, uint32_t(4)); }); });
(void)({ const Value t231307 = x_93807; invoke(t231307, NM(290), SITE(146382), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4251 = k_93810);
(void)({ Value t231308 = f16037(element(a2_93825, 0.0), ox_93808, k_93810); double t231309 = f16038(element(a2_93825, 1.0), y_93809, k_93810); Value t231310 = f16037(element(b_93826, 0.0), ox_93808, k_93810); double t231311 = f16038(element(b_93826, 1.0), y_93809, k_93810); Value t231312 = f16037(element(c2_93827->v, 0.0), ox_93808, k_93810); f4707(x_93807, 0.082, t231308, Value(t231309), t231310, Value(t231311), t231312, Value(f16038(element(c2_93827->v, 1.0), y_93809, k_93810)), line8_93819, cloth4_93820); });
double dx_93829 = ({ Value t231313 = element(c2_93827->v, 0.0); (num(t231313) - num(element(b_93826, 0.0))); }); double dy_93830 = ({ Value t231314 = element(c2_93827->v, 1.0); (num(t231314) - num(element(b_93826, 1.0))); }); double l_93831 = ({ const double t231315 = Jhypot(dx_93829, dy_93830); truthy(t231315) ? t231315 : 1.0; }); double ux_93832 = (dx_93829 / l_93831); double uy_93833 = (dy_93830 / l_93831); Value at14_93834 = Value(function(w16039, "at14", 2, {Value(reinterpret_cast<uint64_t>(c2_93827), 0), Value(ux_93832), Value(uy_93833), ox_93808, k_93810, y_93809}, 2));
(void)f16040((less(k_93810, Value(14.0), 0) ? 0.8 : 1.6), line8_93819, k_93810, x_93807, at14_93834, f3_93811);
(void)f16040(0.0, skin3_93821, k_93810, x_93807, at14_93834, f3_93811);
(void)(G.Fk_4251 = was_93822);
(void)({ const Value t231316 = x_93807; invoke(t231316, NM(38), SITE(146383), nullptr, uint32_t(0)); });
return undefined;
}
// marks 140538
Value w16086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94199 = c[0]; Value q2_94200 = c[1]; Value L3_94201 = c[2]; Value from3_94202 = c[3]; 
Value f3_94203 = get(self, NM(509), SITE(147336)); Value l_94204 = ({ const Value t232392 = self; Value t232391 = get(t232392, NM(1286), SITE(147337)); if (!truthy(t232391)) { t232391 = ({ const Value t232393[] = {Value((700.0 * 54.0))}; construct(global(NM(510), SITE(147339)), t232393, uint32_t(1)); }); set(t232392, NM(1286), t232391, SITE(147338)); } t232391; }); Value e_94205 = get(A3_94199, NM(802), SITE(147340)); Value g_94206 = get(get(A3_94199, NM(312), SITE(147341)), NM(236), SITE(147342)); Value pale2_94207 = ({ const Value t232396 = ({ const Value t232394 = L3_94201; ({ const Value t232395[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t232394, NM(267), SITE(147343), t232395, uint32_t(1)); }); }); ({ const Value t232397[] = {Value(function(w16087, "", 1, {}, 2))}; invoke(t232396, NM(16), SITE(147344), t232397, uint32_t(1)); }); });
Box* j_94208 = box(Value(0.0));
Value strip5_94209 = Value(function(w16088, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_94208), 0), l_94204, A3_94199, q2_94200, e_94205, self}, 2));
double t_94210 = (num(get(get(self, NM(128), SITE(147345)), NM(4), SITE(147346))) * 0.42); Value RUB2_94211 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t232399; t232399 = ({ const Value t232400 = f3_94203; if (t232400.none()) goto L232398; get(t232400, NM(1300), SITE(147347)); }); L232398: t232399; }))) {
{ double i_94226 = 0.0;
for (; ({ double t232402 = i_94226; less(Value(t232402), lengthOf(get(f3_94203, NM(1300), SITE(147348)), SITE(147349)), 0); }); (void)(i_94226 = (i_94226 + 4.0))) {
{
Value k_94227 = ({ Value t232403 = get(f3_94203, NM(1300), SITE(147350)); element(t232403, (i_94226 + 3.0)); });
if ((!truthy(k_94227) || less(({ Value t232404 = get(f3_94203, NM(1300), SITE(147351)); element(t232404, (i_94226 + 1.0)); }), from3_94202, 0))) {
continue;
}
const Value t232408 = listOf(listed({({ Value t232405 = get(f3_94203, NM(1300), SITE(147352)); element(t232405, i_94226); }), ({ Value t232406 = get(f3_94203, NM(1300), SITE(147353)); element(t232406, (i_94226 + 1.0)); }), ({ Value t232407 = get(f3_94203, NM(1300), SITE(147354)); element(t232407, (i_94226 + 2.0)); })})); Value x02_94228 = element(t232408, 0.0); Value x12_94229 = element(t232408, 1.0); Value dark5_94230 = element(t232408, 2.0);
if (equal(k_94227, Value(1.0))) {
{
(void)({ const Value t232409[] = {x02_94228, Value((-t_94210)), x12_94229, Value((-t_94210)), Value(0.13), RUB2_94211, Value((0.75 * num(dark5_94230)))}; call(strip5_94209, undefined, t232409, uint32_t(7)); });
(void)({ const Value t232410[] = {x02_94228, Value(t_94210), x12_94229, Value(t_94210), Value(0.13), RUB2_94211, Value((0.75 * num(dark5_94230)))}; call(strip5_94209, undefined, t232410, uint32_t(7)); });
}
} else {
if (equal(k_94227, Value(2.0))) {
(void)({ const Value t232411[] = {x02_94228, Value(0.12), x12_94229, Value(0.12), Value((0.2 + (0.1 * num(dark5_94230)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_94230)))}; call(strip5_94209, undefined, t232411, uint32_t(7)); });
} else {
(void)({ const Value t232412[] = {x02_94228, Value((equal(get(self, NM(56), SITE(147355)), TX(6738)) ? t_94210 : (-0.1))), x12_94229, Value((equal(get(self, NM(56), SITE(147356)), TX(6738)) ? t_94210 : (-0.1))), Value(0.05), pale2_94207, Value((0.55 * num(dark5_94230)))}; call(strip5_94209, undefined, t232412, uint32_t(7)); });
}
}
}
} }
}
for (Walk t232413(get(self, NM(3483), SITE(147357))); t232413.next();) { const Value t232414 = listOf(t232413.now()); Value x02_94231 = element(t232414, 0.0); Value z0_94232 = element(t232414, 1.0); Value x12_94233 = element(t232414, 2.0); Value z1_94234 = element(t232414, 3.0); Value dark5_94235 = element(t232414, 4.0); Value k_94236 = element(t232414, 5.0);
(void)({ const Value t232415[] = {x02_94231, z0_94232, x12_94233, z1_94234, Value((truthy(k_94236) ? 0.05 : 0.11)), (truthy(k_94236) ? pale2_94207 : RUB2_94211), Value((0.85 * num(dark5_94235)))}; call(strip5_94209, undefined, t232415, uint32_t(7)); });
}
if (!truthy(j_94208->v)) {
return undefined;
}
(void)({ const Value t232416 = g_94206; ({ const Value t232417[] = {get(g_94206, NM(1670), SITE(147358))}; invoke(t232416, NM(1671), SITE(147359), t232417, uint32_t(1)); }); });
(void)({ const Value t232418 = g_94206; ({ const Value t232419[] = {Value(false)}; invoke(t232418, NM(1672), SITE(147360), t232419, uint32_t(1)); }); });
(void)({ const Value t232420 = get(A3_94199, NM(312), SITE(147361)); ({ const Value t232421[] = {TX(2379)}; invoke(t232420, NM(596), SITE(147362), t232421, uint32_t(1)); }); });
(void)({ const Value t232422 = g_94206; ({ const Value t232423[] = {element(get(get(get(get(get(A3_94199, NM(312), SITE(147363)), NM(221), SITE(147364)), NM(855), SITE(147365)), NM(851), SITE(147366)), NM(53), SITE(147367)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232422, NM(1673), SITE(147368), t232423, uint32_t(4)); }); });
(void)({ const Value t232424 = get(A3_94199, NM(312), SITE(147369)); ({ const Value t232425[] = {TX(2379), l_94204, j_94208->v}; invoke(t232424, NM(787), SITE(147370), t232425, uint32_t(3)); }); });
(void)({ const Value t232426 = g_94206; ({ const Value t232427[] = {Value(true)}; invoke(t232426, NM(1672), SITE(147371), t232427, uint32_t(1)); }); });
return undefined;
}
// function 141865
Value w16207(const Call& c) { (void)c;     Value g_94870 = c[0]; 
return ({ const Value t234292 = get(g_94870, NM(1389), SITE(149206)); ({ const Value t234293[] = {Value(function(w16208, "", 1, {}, 2))}; invoke(t234292, NM(16), SITE(149207), t234293, uint32_t(1)); }); });
}
// function 142231
Value w16271(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_95005 = num(c.fn->held_()[0]); const Value inp_95003 = c.fn->held_()[1]; const Value t_94974 = c.fn->held_()[2]; const Value k_95004 = c.fn->held_()[3];   
if ((g_95005 >= 0.0)) {
(void)({ Value t234753 = get(t_94974, NM(2308), SITE(149660)); ({ const double t234752 = num(get(inp_95003, NM(495), SITE(149659))); put(t234753, Value(g_95005), Value(t234752)); t234752; }); });
} else {
(void)({ const double t234754 = num(get(inp_95003, NM(495), SITE(149661))); put(t_94974, k_95004, Value(t234754)); t234754; });
}
(void)({ const Value t234755 = self; invoke(t234755, NM(31), SITE(149662), nullptr, uint32_t(0)); });
return undefined;
}
// function 142237
Value w16272(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_94968 = c.fn->held_()[0]; const Value t_94974 = c.fn->held_()[1];  Value e_95006 = c[0]; 
Value u_95007 = ({ const Value t234756 = get(e_95006, NM(3542), SITE(149663)); ({ const Value t234757[] = {TX(13925)}; invoke(t234756, NM(3543), SITE(149664), t234757, uint32_t(1)); }); });
if (truthy(u_95007)) {
{
(void)({ const Value t234758 = get(self, NM(3520), SITE(149665)); ({ const Value t234759[] = {i_94968, Value(num(get(get(u_95007, NM(2359), SITE(149666)), NM(988), SITE(149667))))}; invoke(t234758, NM(267), SITE(149668), t234759, uint32_t(2)); }); });
(void)({ const Value t234762 = ({ const Value t234760 = get(self, NM(82), SITE(149669)); ({ const Value t234761[] = {TX(13925)}; invoke(t234760, NM(2369), SITE(149670), t234761, uint32_t(1)); }); }); ({ const Value t234763[] = {Value(function(w16273, "", 1, {u_95007}, 2))}; invoke(t234762, NM(21), SITE(149671), t234763, uint32_t(1)); }); });
(void)({ Value t234768 = ({ const Value t234765 = get(self, NM(82), SITE(149673)); ({ const Value t234766[] = {TX(13926)}; invoke(t234765, NM(2366), SITE(149674), t234766, uint32_t(1)); }); }); ({ const Value t234767 = get(({ const Value t234764[] = {i_94968}; call(G.worn_1266, undefined, t234764, uint32_t(1)); }), NM(115), SITE(149672)); set(t234768, NM(2312), t234767, SITE(149675)); t234767; }); });
(void)({ const Value t234769 = self; invoke(t234769, NM(84), SITE(149676), nullptr, uint32_t(0)); });
Value c3_95010 = ({ const Value t234770 = get(self, NM(74), SITE(149677)); ({ const Value t234771[] = {glue({TX(13927), i_94968, TX(13928)})}; invoke(t234770, NM(2366), SITE(149678), t234771, uint32_t(1)); }); });
if (truthy(c3_95010)) {
(void)f4757(c3_95010, i_94968, made(SHAPE(682), {Value(17.0), get(G.C_30, NM(37), SITE(149679))}));
}
return undefined;
}
}
Value k_95008 = ({ Value t234773; t234773 = ({ const Value t234774 = get(get(e_95006, NM(3542), SITE(149680)), NM(2359), SITE(149681)); if (t234774.none()) goto L234772; get(t234774, NM(122), SITE(149682)); }); L234772: t234773; });
if (!looseEqual(k_95008, null)) {
{
(void)({ const double t234775 = num(k_95008); set(t_94974, NM(747), Value(t234775), SITE(149683)); t234775; });
(void)({ const Value t234776 = self; invoke(t234776, NM(31), SITE(149684), nullptr, uint32_t(0)); });
(void)({ const Value t234779 = ({ const Value t234777 = get(self, NM(82), SITE(149685)); ({ const Value t234778[] = {TX(13929)}; invoke(t234777, NM(2369), SITE(149686), t234778, uint32_t(1)); }); }); ({ const Value t234780[] = {Value(function(w16274, "", 1, {k_95008}, 2))}; invoke(t234779, NM(21), SITE(149687), t234780, uint32_t(1)); }); });
(void)({ Value t234784 = ({ const Value t234781 = get(self, NM(82), SITE(149688)); ({ const Value t234782[] = {TX(13930)}; invoke(t234781, NM(2366), SITE(149689), t234782, uint32_t(1)); }); }); ({ const Value t234783 = element(element(G.TYRES_4345, k_95008), 1.0); set(t234784, NM(2312), t234783, SITE(149690)); t234783; }); });
return undefined;
}
}
Value x_95009 = ({ Value t234786; t234786 = get(({ const Value t234790 = ({ const Value t234787 = get(e_95006, NM(3542), SITE(149691)); const Value t234788 = get(t234787, NM(3543), SITE(149692)); if (t234788.none()) goto L234785; ({ const Value t234789[] = {TX(13931)}; call(t234788, t234787, t234789, uint32_t(1)); }); }); if (t234790.none()) goto L234785; get(t234790, NM(2359), SITE(149693)); }), NM(7), SITE(149694)); L234785: t234786; });
if (!truthy(x_95009)) {
return undefined;
}
if (equal(x_95009, TX(8773))) {
return ({ const Value t234791 = self; invoke(t234791, NM(3559), SITE(149695), nullptr, uint32_t(0)); });
}
if (equal(x_95009, TX(13932))) {
return ({ Value t234793; t234793 = ({ const Value t234796 = ({ const Value t234794 = get(self, NM(82), SITE(149696)); ({ const Value t234795[] = {TX(13933)}; invoke(t234794, NM(2366), SITE(149697), t234795, uint32_t(1)); }); }); if (t234796.none()) goto L234792; ({ const Value t234797[] = {made(SHAPE(2256), {TX(2743), TX(13934)})}; invoke(t234796, NM(3551), SITE(149698), t234797, uint32_t(1)); }); }); L234792: t234793; });
}
if (((equal(x_95009, TX(2201)) || equal(x_95009, TX(2780))) || equal(x_95009, TX(38)))) {
(void)({ const Value t234798 = get(self, NM(3520), SITE(149699)); ({ const Value t234799[] = {x_95009}; invoke(t234798, NM(916), SITE(149700), t234799, uint32_t(1)); }); });
}
if (equal(x_95009, TX(13935))) {
{
(void)({ const Value t234800 = get(self, NM(3520), SITE(149701)); invoke(t234800, NM(2245), SITE(149702), nullptr, uint32_t(0)); });
(void)({ const Value t234801 = TX(13936); set(get(e_95006, NM(3542), SITE(149703)), NM(2312), t234801, SITE(149704)); t234801; });
}
}
if (equal(x_95009, TX(4796))) {
{
(void)({ const Value t234802 = get(get(self, NM(3520), SITE(149705)), NM(1516), SITE(149706)); ({ const Value t234803[] = {add(TX(13937), i_94968), null}; invoke(t234802, NM(179), SITE(149707), t234803, uint32_t(2)); }); });
(void)({ const Value t234804 = get(get(self, NM(3520), SITE(149708)), NM(1516), SITE(149709)); ({ const Value t234805[] = {add(TX(13832), i_94968), null}; invoke(t234804, NM(179), SITE(149710), t234805, uint32_t(2)); }); });
(void)({ const Value t234806 = get(self, NM(3520), SITE(149711)); invoke(t234806, NM(3546), SITE(149712), nullptr, uint32_t(0)); });
(void)({ const Value t234807 = self; ({ const Value t234808[] = {i_94968}; invoke(t234807, NM(371), SITE(149713), t234808, uint32_t(1)); }); });
}
}
if (equal(x_95009, TX(2967))) {
(void)({ const Value t234809 = get(self, NM(3520), SITE(149714)); ({ const Value t234810[] = {TX(2967)}; invoke(t234809, NM(3561), SITE(149715), t234810, uint32_t(1)); }); });
}
return undefined;
}
// alarmed 142984
Value w16326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235412 = get(self, NM(937), SITE(150295)); ({ const Value t235411 = ({ Value t235410 = add(get(self, NM(122), SITE(150293)), Value(4.0)); add(t235410, Value((3.0 * num(({ const Value t235409 = self; invoke(t235409, NM(1267), SITE(150294), nullptr, uint32_t(0)); }))))); }); set(t235412, NM(3606), t235411, SITE(150296)); t235411; }); });
(void)({ const double t235413 = 0.0; set(get(self, NM(937), SITE(150297)), NM(3607), Value(t235413), SITE(150298)); t235413; });
return undefined;
}
// function 143708
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value e_95492 = c[0]; 
return Value(({ double t236956 = (equal(get(e_95492, NM(78), SITE(151612)), TX(34)) ? (num(({ const Value t236951[] = {e_95492, TX(14007), TX(14008), TX(14009)}; call(G.at12_4388, undefined, t236951, uint32_t(4)); })) * 0.5) : (num(({ const Value t236952 = e_95492; ({ const Value t236953[] = {TX(182)}; invoke(t236952, NM(53), SITE(151611), t236953, uint32_t(1)); }); })) * 0.5)); (t236956 * num(({ Value t236955 = ({ Value t236954 = get(e_95492, NM(263), SITE(151613)); add(t236954, get(e_95492, NM(3658), SITE(151614))); }); add(t236955, Value((0.3 * num(get(e_95492, NM(326), SITE(151615)))))); }))); }));
}
// function 143797
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value e_95573 = c[0]; 
return Value((({ Value t237503 = ({ Value t237501 = ({ const Value t237489[] = {e_95573, TX(14026)}; call(G.at12_4388, undefined, t237489, uint32_t(2)); }); add(t237501, ({ const Value t237500 = ({ const Value t237497 = ({ const Value t237494 = ({ const Value t237490 = e_95573; ({ const Value t237491[] = {TX(14038), Value(600.0)}; invoke(t237490, NM(2188), SITE(151865), t237491, uint32_t(2)); }); }); truthy(t237494) ? t237494 : ({ const Value t237492 = e_95573; ({ const Value t237493[] = {TX(14039), Value(600.0)}; invoke(t237492, NM(2188), SITE(151866), t237493, uint32_t(2)); }); }); }); truthy(t237497) ? t237497 : ({ const Value t237495 = e_95573; ({ const Value t237496[] = {TX(8143), Value(600.0)}; invoke(t237495, NM(2188), SITE(151867), t237496, uint32_t(2)); }); }); }); truthy(t237500) ? t237500 : ({ const Value t237498 = e_95573; ({ const Value t237499[] = {TX(8139), Value(500.0)}; invoke(t237498, NM(2188), SITE(151868), t237499, uint32_t(2)); }); }); })); }); (num(t237503) * num(({ const Value t237502[] = {e_95573, Value(1.0), Value(2.6)}; call(G.airy_4393, undefined, t237502, uint32_t(3)); }))); }) * 0.9));
}
// eve5 143863
Value w16609(const Call& c) { (void)c;     Value e_95639 = c[0]; 
return Value(({ Value t237959 = ({ Value t237958 = get(e_95639, NM(3658), SITE(152085)); add(t237958, get(e_95639, NM(326), SITE(152086))); }); (num(t237959) * double((less(get(e_95639, NM(102), SITE(152087)), Value(4.0), 1) || less(get(e_95639, NM(102), SITE(152088)), Value(1.0), 0)))); }));
}
// function 143963
Value w16650(const Call& c) { (void)c;     Value e_95686 = c[0]; 
return Value((({ double t238113 = ({ Value t238110 = ({ const Value t238106 = e_95686; ({ const Value t238107[] = {TX(205), TX(1799), TX(1854)}; invoke(t238106, NM(53), SITE(152145), t238107, uint32_t(3)); }); }); (num(t238110) * num(({ const Value t238108 = e_95686; ({ const Value t238109[] = {Value(8.0), Value(18.0)}; invoke(t238108, NM(377), SITE(152146), t238109, uint32_t(2)); }); }))); }); (t238113 * num(({ const Value t238111 = e_95686; ({ const Value t238112[] = {Value(50.0), Value(270.0)}; invoke(t238111, NM(395), SITE(152147), t238112, uint32_t(2)); }); }))); }) * 0.45));
}
// function 143969
Value w16656(const Call& c) { (void)c;     Value e_95692 = c[0]; 
return Value((({ double t238149 = ({ double t238148 = ({ Value t238145 = ({ const Value t238143 = e_95692; ({ const Value t238144[] = {TX(1854), TX(1799), TX(13993)}; invoke(t238143, NM(53), SITE(152162), t238144, uint32_t(3)); }); }); (num(t238145) * num(get(e_95692, NM(326), SITE(152163)))); }); (t238148 * num(add(Value(0.5), ({ const Value t238146 = e_95692; ({ const Value t238147[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t238146, NM(395), SITE(152164), t238147, uint32_t(3)); }); })))); }); (t238149 * double(less(get(e_95692, NM(182), SITE(152165)), Value(1500.0), 0))); }) * 1.4));
}
// function 143975
Value w16662(const Call& c) { (void)c;     Value e_95698 = c[0]; 
return Value((({ Value t238197 = ({ Value t238194 = ({ Value t238191 = ({ const Value t238187 = e_95698; ({ const Value t238188[] = {TX(13999), TX(1761)}; invoke(t238187, NM(53), SITE(152187), t238188, uint32_t(2)); }); }); add(t238191, Value((0.5 * num(({ const Value t238189 = e_95698; ({ const Value t238190[] = {TX(191), TX(1829), TX(14000)}; invoke(t238189, NM(53), SITE(152188), t238190, uint32_t(3)); }); }))))); }); add(t238194, Value((equal(get(e_95698, NM(78), SITE(152190)), TX(35)) ? (0.12 * num(({ const Value t238192 = e_95698; ({ const Value t238193[] = {TX(1854)}; invoke(t238192, NM(53), SITE(152189), t238193, uint32_t(1)); }); }))) : 0.0))); }); (num(t238197) * num(({ const Value t238195 = e_95698; ({ const Value t238196[] = {Value((-1.0)), Value(4.0)}; invoke(t238195, NM(377), SITE(152191), t238196, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143978
Value w16665(const Call& c) { (void)c;     Value e_95701 = c[0]; 
return Value((({ double t238224 = ({ double t238221 = ({ Value t238218 = ({ const Value t238216 = e_95701; ({ const Value t238217[] = {TX(1854), TX(13999)}; invoke(t238216, NM(53), SITE(152203), t238217, uint32_t(2)); }); }); (num(t238218) * (equal(get(e_95701, NM(78), SITE(152204)), TX(42)) ? 1.0 : 0.5)); }); (t238221 * num(({ Value t238220 = ({ Value t238219 = get(e_95701, NM(326), SITE(152205)); add(t238219, get(e_95701, NM(3658), SITE(152206))); }); add(t238220, get(e_95701, NM(3657), SITE(152207))); }))); }); (t238224 * num(({ const Value t238222 = e_95701; ({ const Value t238223[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t238222, NM(395), SITE(152208), t238223, uint32_t(3)); }); }))); }) * 2.0));
}
// function 143982
Value w16669(const Call& c) { (void)c;     Value e_95705 = c[0]; 
return Value(({ double t238260 = ({ double t238259 = ({ Value t238256 = ({ const Value t238252 = e_95705; ({ const Value t238253[] = {TX(205), TX(1799), TX(13993)}; invoke(t238252, NM(53), SITE(152224), t238253, uint32_t(3)); }); }); (num(t238256) * num(({ const Value t238254 = e_95705; ({ const Value t238255[] = {Value(3.0), Value(8.0)}; invoke(t238254, NM(377), SITE(152225), t238255, uint32_t(2)); }); }))); }); (t238259 * num(({ const Value t238257 = e_95705; ({ const Value t238258[] = {Value(65.0), Value(310.0)}; invoke(t238257, NM(395), SITE(152226), t238258, uint32_t(2)); }); }))); }); (t238260 * (truthy(get(e_95705, NM(3660), SITE(152227))) ? 0.05 : 0.4)); }));
}
// function 144079
Value w16762(const Call& c) { Globals& G = *now_; (void)c;     Value e_95798 = c[0]; 
return Value(({ double t238899 = ({ double t238896 = ({ Value t238893 = ({ const Value t238890 = e_95798; ({ const Value t238891[] = {Value(150.0), Value(262.0)}; invoke(t238890, NM(395), SITE(152581), t238891, uint32_t(2)); }); }); (num(t238893) * num(({ const Value t238892[] = {get(e_95798, NM(104), SITE(152582)), Value(26.0), Value(32.0)}; call(G.up4_4408, undefined, t238892, uint32_t(3)); }))); }); (t238896 * num(({ const Value t238894 = e_95798; ({ const Value t238895[] = {Value(12.0), Value(25.0)}; invoke(t238894, NM(377), SITE(152583), t238895, uint32_t(2)); }); }))); }); (t238899 * num(({ const Value t238897 = e_95798; ({ const Value t238898[] = {TX(14000), TX(191)}; invoke(t238897, NM(53), SITE(152584), t238898, uint32_t(2)); }); }))); }));
}
// function 144082
Value w16773(const Call& c) { Globals& G = *now_; (void)c;     Value e_95809 = c[0]; 
return Value(({ double t238972 = ({ double t238969 = ({ double t238968 = ({ double t238965 = ({ Value t238962 = ({ const Value t238959 = e_95809; ({ const Value t238960[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t238959, NM(395), SITE(152619), t238960, uint32_t(3)); }); }); (num(t238962) * num(({ const Value t238961[] = {get(e_95809, NM(104), SITE(152620)), Value(23.0), Value(28.0)}; call(G.up4_4408, undefined, t238961, uint32_t(3)); }))); }); (t238965 * num(({ const Value t238963 = e_95809; ({ const Value t238964[] = {Value(2.0), Value(12.0)}; invoke(t238963, NM(377), SITE(152621), t238964, uint32_t(2)); }); }))); }); (t238968 * num(({ const Value t238966 = e_95809; ({ const Value t238967[] = {TX(1854), TX(182), TX(52)}; invoke(t238966, NM(53), SITE(152622), t238967, uint32_t(3)); }); }))); }); (t238969 * (equal(get(e_95809, NM(376), SITE(152623)), TX(14033)) ? 0.3 : 1.0)); }); (t238972 * num(({ const Value t238970 = e_95809; ({ const Value t238971[] = {Value(41.0)}; invoke(t238970, NM(70), SITE(152624), t238971, uint32_t(1)); }); }))); }));
}
// sun_ 144178
Value w16790(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_95836 = c.fn->held_()[0];  Value a3_95846 = c[0]; Value b_95847 = c[1]; 
return ({ const Value t239195[] = {sun_95836, a3_95846, b_95847}; call(G.up4_4408, undefined, t239195, uint32_t(3)); });
}
// scan 144274
Value w16800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95879 = c[0]; 
Value w_95880 = get(o_95879, NM(119), SITE(152922)); Value L3_95881 = Value(array());
if (truthy(({ Value t239333; t239333 = ({ const Value t239334 = w_95880; if (t239334.none()) goto L239332; get(t239334, NM(74), SITE(152923)); }); L239332: t239333; }))) {
for (Walk t239335(({ const Value t239336 = w_95880; ({ const Value t239337[] = {Value((num(get(self, NM(1752), SITE(152924))) - 6500.0)), add(get(self, NM(1752), SITE(152925)), Value(6500.0)), TX(172)}; invoke(t239336, NM(74), SITE(152926), t239337, uint32_t(3)); }); })); t239335.next();) { Value i_95882 = t239335.now();
(void)({ const Value t239338 = L3_95881; ({ const Value t239339[] = {i_95882}; invoke(t239338, NM(2), SITE(152927), t239339, uint32_t(1)); }); });
}
}
(void)({ const Value t239340 = L3_95881; set(self, NM(455), t239340, SITE(152928)); t239340; });
(void)({ const Value t239343 = ({ const Value t239341 = L3_95881; ({ const Value t239342[] = {Value(function(w16801, "", 1, {self}, 2))}; invoke(t239341, NM(52), SITE(152929), t239342, uint32_t(1)); }); }); set(self, NM(86), t239343, SITE(152930)); t239343; });
if (truthy(({ Value t239345; t239345 = ({ const Value t239346 = w_95880; if (t239346.none()) goto L239344; get(t239346, NM(74), SITE(152931)); }); L239344: t239345; }))) {
{
Value T4_95884 = element(({ const Value t239347 = w_95880; ({ const Value t239348[] = {Value((num(get(self, NM(1752), SITE(152932))) - 1500.0)), add(get(self, NM(1752), SITE(152933)), Value(1500.0)), TX(52)}; invoke(t239347, NM(74), SITE(152934), t239348, uint32_t(3)); }); }), 0.0);
if (truthy(T4_95884)) {
(void)({ const Value t239349 = get(self, NM(86), SITE(152935)); ({ const Value t239350[] = {made(SHAPE(2283), {({ const Value t239351[] = {get(self, NM(1752), SITE(152936)), get(T4_95884, NM(77), SITE(152937)), ({ const Value t239352 = get(T4_95884, NM(75), SITE(152938)); !t239352.none() ? t239352 : get(T4_95884, NM(77), SITE(152939)); })}; call(G.lim4_4407, undefined, t239351, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_95884, NM(77), SITE(152940))))) & i32(65535.0))), TX(182), get(T4_95884, NM(64), SITE(152941))})}; invoke(t239349, NM(2), SITE(152942), t239350, uint32_t(1)); }); });
}
(void)({ const Value t239355 = ({ const Value t239353 = w_95880; ({ const Value t239354[] = {Value((num(get(self, NM(1752), SITE(152943))) - 260.0)), add(get(self, NM(1752), SITE(152944)), Value(260.0)), TX(56)}; invoke(t239353, NM(74), SITE(152945), t239354, uint32_t(3)); }); }); set(self, NM(452), t239355, SITE(152946)); t239355; });
}
}
return undefined;
}
// do 144493
Value w16839(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96024 = c.fn->held_()[0]; const Value C5_96006 = c.fn->held_()[1]; const Value L3_96027 = c.fn->held_()[2]; const Value rate_96026 = c.fn->held_()[3];   
return ({ const Value t239833 = get(self, NM(112), SITE(153401)); ({ const Value t239834[] = {made(SHAPE(2292), {k_96024, TX(13979), get(C5_96006, NM(77), SITE(153402)), get(C5_96006, NM(108), SITE(153403)), Value(25.0), Value(({ Value t239838 = ({ const Value t239835 = self; ({ const Value t239836[] = {L3_96027, get(C5_96006, NM(77), SITE(153404)), get(C5_96006, NM(108), SITE(153405)), Value(25.0)}; invoke(t239835, NM(3685), SITE(153406), t239836, uint32_t(4)); }); }); (num(t239838) - (0.8 * num(({ const Value t239837 = self; invoke(t239837, NM(1267), SITE(153407), nullptr, uint32_t(0)); })))); })), rate_96026})}; invoke(t239833, NM(888), SITE(153408), t239834, uint32_t(1)); }); });
}
// G16 145729
Value f16962(Value n4_96543, double v_96544, double s2_96545, Value a2_96530) { if (missing(s2_96545)) s2_96545 = 0.5; 
return ({ const Value t241764 = get(n4_96543, NM(624), SITE(155276)); ({ const Value t241765[] = {Value(v_96544), a2_96530, Value(s2_96545)}; invoke(t241764, NM(3621), SITE(155277), t241765, uint32_t(3)); }); });
}
// clock6 145918
Value w16980(const Call& c) { (void)c;      
return Value((num(({ const Value t242007 = global(NM(511), SITE(155496)); invoke(t242007, NM(937), SITE(155497), nullptr, uint32_t(0)); })) / 1000.0));
}
// ago 146335
double f17059(Value c2_96876, Value past_96857, double rare4_96858) { 
Value n4_96877 = ({ const Value t242703 = past_96857; ({ const Value t242704[] = {get(c2_96876, NM(49), SITE(156063))}; invoke(t242703, NM(357), SITE(156064), t242704, uint32_t(1)); }); });
return (less(n4_96877, Value(0.0), 0) ? 1000.0 : (num(n4_96877) * (truthy(get(c2_96876, NM(88), SITE(156065))) ? rare4_96858 : 1.0)));
}
Value w17059(const Call& c) { (void)c; const Value past_96857 = c.fn->held_()[0]; const double rare4_96858 = num(c.fn->held_()[1]); return Value(f17059(c[0], past_96857, rare4_96858)); }
// act5 146685
Value f17128(Value pose3_97058, double s3_97059, Value has9_97060) { if (missing(has9_97060)) has9_97060 = TX(2); 
return made(SHAPE(2369), {pose3_97058, Value(s3_97059), has9_97060});
}
// onto 147993
Value w17228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97633 = c[0]; 
const Value t245098 = get(self, NM(986), SITE(158116)); needObject(t245098); Value L3_97634 = get(t245098, NM(171), SITE(158117)); Value site_97635 = get(t245098, NM(1743), SITE(158118)); double g_97636 = (0.3 * num(({ const Value t245099 = get(L3_97634, NM(616), SITE(158119)); truthy(t245099) ? t245099 : Value(0.0); }))); double e_97637 = ({ double t245107 = ({ double t245104 = (truthy(({ Value t245101; t245101 = ({ const Value t245102 = site_97635; if (t245102.none()) goto L245100; get(t245102, NM(249), SITE(158120)); }); L245100: t245101; })) ? 0.3 : 1.05); (t245104 * num(({ const Value t245103[] = {get(L3_97634, NM(203), SITE(158121)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t245103, uint32_t(3)); }))); }); (t245107 * (1.4 - (num(({ Value t245106 = ({ Value t245105 = element(q2_97633, 0.0); add(t245105, element(q2_97633, 1.0)); }); add(t245106, element(q2_97633, 2.0)); })) / 765.0))); }); Value day17_97638 = ({ const Value t245110 = ({ const Value t245108 = L3_97634; ({ const Value t245109[] = {q2_97633}; invoke(t245108, NM(267), SITE(158122), t245109, uint32_t(1)); }); }); ({ const Value t245111[] = {Value(function(w17229, "", 2, {Value(g_97636), L3_97634, q2_97633}, 2))}; invoke(t245110, NM(16), SITE(158123), t245111, uint32_t(1)); }); });
return ({ const Value t245112 = day17_97638; ({ const Value t245113[] = {Value(function(w17230, "", 2, {q2_97633, Value(e_97637)}, 2))}; invoke(t245112, NM(16), SITE(158124), t245113, uint32_t(1)); }); });
}
// clouds 148012
Value w17233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97655 = c[0]; 
const Value t245146 = K_97655; needObject(t245146); Value c2_97656 = get(t245146, NM(128), SITE(158148)); Value box10_97657 = get(t245146, NM(82), SITE(158149)); Value right_97658 = get(t245146, NM(300), SITE(158150)); Value L3_97659 = get(t245146, NM(171), SITE(158151)); Value yh_97660 = get(t245146, NM(609), SITE(158152)); Value here3_97661 = get(t245146, NM(120), SITE(158153)); double H6_97662 = (num(yh_97660) - num(get(box10_97657, NM(8), SITE(158154)))); double n3_97663 = 9.0; Value body3_97664 = ({ const Value t245147[] = {({ const Value t245148[] = {get(L3_97659, NM(274), SITE(158155)), get(L3_97659, NM(13), SITE(158156)), Value(0.35)}; call(G.mixc2_1626, undefined, t245148, uint32_t(3)); }), G.WHITE30_4478, Value((0.3 * num(get(L3_97659, NM(263), SITE(158157)))))}; call(G.mixc2_1626, undefined, t245147, uint32_t(3)); }); double a2_97665 = ({ double t245151 = (0.55 * num(({ const Value t245149[] = {get(here3_97661, NM(186), SITE(158158)), Value(0.02), Value(0.5)}; call(G.ease_223, undefined, t245149, uint32_t(3)); }))); (t245151 * (1.0 - (0.6 * num(({ const Value t245150[] = {get(here3_97661, NM(186), SITE(158159)), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t245150, uint32_t(3)); }))))); });
if ((a2_97665 < 0.02)) {
return undefined;
}
{ double i_97666 = 0.0;
for (; (i_97666 < n3_97663); (i_97666 = (i_97666 + 1.0))) {
{
if (({ Value t245154 = ({ const Value t245153[] = {Value(5.0), Value(31.0), Value(i_97666)}; call(G.hash_224, undefined, t245153, uint32_t(3)); }); less(t245154, add(Value(0.25), get(here3_97661, NM(186), SITE(158160))), 1); })) {
continue;
}
double G16_97667 = (num(get(box10_97657, NM(4), SITE(158161))) * 1.9); double sp_97668 = (0.4 + (0.6 * num(({ const Value t245155[] = {Value(5.0), Value(32.0), Value(i_97666)}; call(G.hash_224, undefined, t245155, uint32_t(3)); })))); Value x_97669 = ({ double t245164 = ({ double t245163 = Jmod((Jmod(({ double t245162 = ({ double t245161 = (num(({ const Value t245156[] = {Value(5.0), Value(33.0), Value(i_97666)}; call(G.hash_224, undefined, t245156, uint32_t(3)); })) * G16_97667); (t245161 + (num(({ const Value t245159 = ({ const Value t245158 = self; Value t245157 = get(t245158, NM(926), SITE(158162)); if (!truthy(t245157)) { t245157 = construct(G.Gone_333, nullptr, uint32_t(0)); set(t245158, NM(926), t245157, SITE(158163)); } t245157; }); ({ const Value t245160[] = {TX(1268), Value((num(get(here3_97661, NM(319), SITE(158164))) * 0.5))}; invoke(t245159, NM(363), SITE(158165), t245160, uint32_t(2)); }); })) * sp_97668)); }); (t245162 - ((num(get(K_97655, NM(77), SITE(158166))) * 0.02) * sp_97668)); }), G16_97667) + G16_97667), G16_97667); (t245163 - (num(get(box10_97657, NM(4), SITE(158167))) * 0.45)); }); add(Value(t245164), get(box10_97657, NM(7), SITE(158168))); }); Value y_97670 = ({ Value t245166 = get(box10_97657, NM(8), SITE(158169)); add(t245166, Value((H6_97662 * (0.12 + (0.6 * num(({ const Value t245165[] = {Value(5.0), Value(34.0), Value(i_97666)}; call(G.hash_224, undefined, t245165, uint32_t(3)); }))))))); }); double r_97671 = ({ Value t245168 = get(box10_97657, NM(4), SITE(158170)); (num(t245168) * (0.09 + (0.13 * num(({ const Value t245167[] = {Value(5.0), Value(35.0), Value(i_97666)}; call(G.hash_224, undefined, t245167, uint32_t(3)); }))))); });
{ double e_97672 = 0.0;
for (; (e_97672 < 5.0); (e_97672 = (e_97672 + 1.0))) {
{
Value q2_97673 = ({ const Value t245170[] = {Value(i_97666), Value(36.0), Value(e_97672)}; call(G.hash_224, undefined, t245170, uint32_t(3)); });
(void)({ Value t245171 = add(x_97669, Value((((e_97672 - 2.0) * r_97671) * 0.5))); double t245172 = (num(y_97670) - ((r_97671 * 0.1) * num(q2_97673))); double t245173 = (r_97671 * (0.45 + (0.4 * num(q2_97673)))); double t245174 = (r_97671 * (0.1 + (0.1 * num(q2_97673)))); f1760(c2_97656, t245171, Value(t245172), Value(t245173), Value(t245174), body3_97664, Value((a2_97665 * (0.5 + (0.4 * num(q2_97673)))))); });
}
} }
}
} }
(void)({ right_97658; undefined; });
return undefined;
}
// deep3 148829
Value w17329(const Call& c) { (void)c;     Value q2_98265 = c[0]; 
return Value((less(q2_98265, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_98265)) / 16.0)))) : (0.35 * std::exp((num(q2_98265) / 9.0)))));
}
// function 149269
Value w17359(const Call& c) { (void)c;   const Value type_98408 = c.fn->held_()[0];  Value g2_98413 = c[0]; 
return Value(equal(element(g2_98413, 0.0), type_98408));
}
// blinking 149750
Value w17407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_98540 = get(self, NM(881), SITE(160668));
return ({ const bool t247632 = !!truthy(D9_98540); !t247632 ? Value(t247632) : ({ const Value t247631 = ({ const Value t247629 = ({ const Value t247624 = get(D9_98540, NM(363), SITE(160669)); !truthy(t247624) ? t247624 : Value(!truthy(get(D9_98540, NM(431), SITE(160670)))); }); !truthy(t247629) ? t247629 : Value((equal(get(get(self, NM(441), SITE(160671)), NM(520), SITE(160672)), TX(205)) || (equal(({ Value t247626; t247626 = ({ const Value t247627 = get(self, NM(79), SITE(160673)); if (t247627.none()) goto L247625; get(t247627, NM(135), SITE(160674)); }); L247625: t247626; }), TX(2415)) && (({ Value t247628 = get(self, NM(123), SITE(160675)); (num(t247628) - num(get(get(self, NM(79), SITE(160676)), NM(122), SITE(160677)))); }) < 2.28)))); }); truthy(t247631) ? t247631 : ({ const Value t247630 = get(D9_98540, NM(431), SITE(160678)); !truthy(t247630) ? t247630 : Value((std::fabs(num(get(D9_98540, NM(852), SITE(160679)))) < 13.0)); }); }); });
}
// X 149920
Value w17426(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_98688 = c.fn->held_()[0]; const double half5_98693 = num(c.fn->held_()[1]); const Value k_98690 = c.fn->held_()[2];  Value m4_98698 = c[0]; 
return add(px3_98688, Value((({ Value t248260 = add(Value(half5_98693), m4_98698); (num(t248260) - num(get(self, NM(1752), SITE(161549)))); }) * num(k_98690))));
}
// codes 150468
Value w17481(const Call& c) { (void)c;     Value s2_98892 = c[0]; 
return (truthy(s2_98892) ? ({ const Value t248709 = s2_98892; ({ const Value t248710[] = {TX(1)}; invoke(t248709, NM(20), SITE(161868), t248710, uint32_t(1)); }); }) : Value(array()));
}
// get 150483
Value w17487(const Call& c) { (void)c;      
return ({ const Value t248732 = ({ Value t248729; t248729 = ({ const Value t248730 = global(NM(2420), SITE(161880)); const Value t248731 = get(t248730, NM(3837), SITE(161881)); if (t248731.none()) goto L248728; call(t248731, t248730, nullptr, uint32_t(0)); }); L248728: t248729; }); truthy(t248732) ? t248732 : Value(array()); });
}
// r3 152561
Value w17826(const Call& c) { (void)c;     Value x_99309 = c[0]; 
return Value((Jround((num(x_99309) * 1000.0)) / 1000.0));
}
// function 153327
Value w17972(const Call& c) { (void)c;     Value q2_99585 = c[0]; 
return Value(equal(get(q2_99585, NM(135), SITE(162953)), TX(1285)));
}
// title 153512
Value w18045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99661 = c[0]; 
return glue({TX(15401), ({ const Value t249974[] = {({ Value t249976; t249976 = ({ const Value t249979 = ({ const Value t249977 = get(s2_99661, NM(1389), SITE(163060)); ({ const Value t249978[] = {Value(function(w18046, "", 1, {s2_99661}, 2))}; invoke(t249977, NM(355), SITE(163061), t249978, uint32_t(1)); }); }); if (t249979.none()) goto L249975; get(t249979, NM(110), SITE(163062)); }); L249975: t249976; })}; call(G.ride4_4625, undefined, t249974, uint32_t(1)); })});
}
// function 155586
Value w18269(const Call& c) { (void)c;     Value x_100153 = c[0]; 
return get(x_100153, NM(551), SITE(164454));
}
// function 155646
Value w18292(const Call& c) { Globals& G = *now_; (void)c;   const Value l_100203 = c.fn->held_()[0];  Value q2_100214 = c[0]; 
return Value(Jpow((num(q2_100214) - ({ Value t252013 = ({ const Value t252012[] = {l_100203}; call(G.sum3_4598, undefined, t252012, uint32_t(1)); }); (num(t252013) / num(lengthOf(l_100203, SITE(164845)))); })), 2.0));
}
// factors 156056
Value w18454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100533 = get(get(get(self, NM(3520), SITE(166181)), NM(598), SITE(166182)), NM(1781), SITE(166183)); Value d_100534 = (truthy(({ const Value t253285 = ({ const Value t253284 = r_100533; !truthy(t253284) ? t253284 : Value(!truthy(get(r_100533, NM(412), SITE(166186)))); }); !truthy(t253285) ? t253285 : get(get(r_100533, NM(336), SITE(166187)), NM(1977), SITE(166188)); })) ? ({ const Value t253282 = self; ({ const Value t253283[] = {get(r_100533, NM(336), SITE(166184))}; invoke(t253282, NM(854), SITE(166185), t253283, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_100533) ? listed({listed({Value(52.0), get(get(r_100533, NM(928), SITE(166189)), NM(1392), SITE(166190))}), listed({Value(53.0), get(get(r_100533, NM(928), SITE(166191)), NM(458), SITE(166192))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_100534))))}), listed({Value(76.0), ({ const Value t253286 = get(get(r_100533, NM(928), SITE(166193)), NM(784), SITE(166194)); truthy(t253286) ? t253286 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// pumping 156187
Value w18484(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4896;
}
// function 156785
Value w18525(const Call& c) { (void)c;   const double L3_100679 = num(c.fn->held_()[0]); const Value c2_100677 = c.fn->held_()[1]; const double a2_100678 = num(c.fn->held_()[2]);  Value p_100682 = c[0]; 
return ({ const Value t253632 = p_100682; ({ const Value t253633[] = {Value(0.0), Value(0.0), Value(function(w18526, "", 1, {Value(L3_100679), c2_100677}, 2)), Value(a2_100678)}; invoke(t253632, NM(431), SITE(166644), t253633, uint32_t(4)); }); });
}
// function 157697
Value w18667(const Call& c) { Globals& G = *now_; (void)c;   const double R3_101001 = num(c.fn->held_()[0]);  Value p2_101003 = c[0]; 
(void)({ const Value t254446 = p2_101003; ({ const Value t254447[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1636)}; invoke(t254446, NM(126), SITE(167344), t254447, uint32_t(5)); }); });
{ double e_101004 = 0.0;
for (; (e_101004 < 9.0); (e_101004 = (e_101004 + 1.0))) {
(void)({ const Value t254449 = p2_101003; ({ const Value t254450[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_101004 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_101004 * 0.024)))})}), TX(4004), Value(0.009)}; invoke(t254449, NM(183), SITE(167345), t254450, uint32_t(3)); }); });
} }
(void)({ const Value t254451 = p2_101003; ({ const Value t254452[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_101001)}), listed({Value((-0.07)), Value(R3_101001)})}), TX(16269)}; invoke(t254451, NM(221), SITE(167346), t254452, uint32_t(2)); }); });
for (Walk t254453(listed({Value((-0.048)), Value(0.048)})); t254453.next();) { Value q2_101005 = t254453.now();
{
(void)({ const Value t254454 = p2_101003; ({ const Value t254455[] = {listed({listed({Value((num(q2_101005) * 0.75)), Value(0.15)}), listed({q2_101005, Value(0.47)})}), TX(1661), Value(0.013)}; invoke(t254454, NM(255), SITE(167347), t254455, uint32_t(3)); }); });
(void)({ const Value t254456 = p2_101003; ({ const Value t254457[] = {Value((num(q2_101005) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1629), Value(1.0), Value(0.012)}; invoke(t254456, NM(126), SITE(167348), t254457, uint32_t(7)); }); });
}
}
(void)({ const Value t254458 = p2_101003; ({ const Value t254459[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4957, Value(0.0)}; invoke(t254458, NM(126), SITE(167349), t254459, uint32_t(6)); }); });
return undefined;
}
// function 158006
Value w18680(const Call& c) { (void)c;   const Value id_101045 = c.fn->held_()[0];  Value z_101050 = c[0]; 
return Value(equal(element(z_101050, 0.0), id_101045));
}
// burrow 158009
Value w18681(const Call& c) { (void)c;     Value p_101051 = c[0]; Value V3_101052 = c[1]; Value P14_101053 = c[2]; Value s2_101054 = c[3]; 
return ({ const Value t254568 = p_101051; ({ const Value t254569[] = {({ const Value t254570 = V3_101052; ({ const Value t254571[] = {get(P14_101053, NM(2196), SITE(167406))}; invoke(t254570, NM(83), SITE(167407), t254571, uint32_t(1)); }); }), ({ Value t254572 = get(V3_101052, NM(8), SITE(167408)); add(t254572, Value((0.47 * num(get(V3_101052, NM(135), SITE(167409)))))); }), Value(function(w18682, "", 1, {}, 2))}; invoke(t254568, NM(53), SITE(167410), t254569, uint32_t(3)); }); });
}
// css10 158098
Value w18697(const Call& c) { (void)c;     Value c2_101101 = c[0]; Value t254717 = c[1]; if (t254717.undef()) t254717 = Value(1.0); Value a2_101102 = t254717; 
return glue({TX(85), element(c2_101101, 0.0), TX(1), element(c2_101101, 1.0), TX(1), element(c2_101101, 2.0), TX(1), a2_101102, TX(21)});
}
// function 158567
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101349 = c[0]; 
const Value t255303 = c2_101349; needObject(t255303); Value P14_101350 = get(t255303, NM(630), SITE(167962)); double a2_101351 = (num(get(P14_101350, NM(128), SITE(167963))) - 0.9); Value k_101352 = ({ const Value t255304[] = {TX(944), Value((num(get(P14_101350, NM(12), SITE(167964))) - 0.5))}; construct(G.Way2_4924, t255304, uint32_t(2)); }); Value h4_101353 = ({ const Value t255305[] = {TX(2878), get(P14_101350, NM(447), SITE(167965))}; construct(G.Way2_4924, t255305, uint32_t(2)); });
(void)({ const Value t255308 = ({ const Value t255306 = k_101352; ({ const Value t255307[] = {add(get(P14_101350, NM(447), SITE(167966)), Value(0.85)), Value(1.2)}; invoke(t255306, NM(916), SITE(167967), t255307, uint32_t(2)); }); }); ({ const Value t255309[] = {Value((-1.0))}; invoke(t255308, NM(641), SITE(167968), t255309, uint32_t(1)); }); });
Value t0_101354 = get(k_101352, NM(122), SITE(167969));
(void)({ const Value t255318 = ({ const Value t255316 = ({ const Value t255314 = ({ const Value t255312 = ({ const Value t255310 = k_101352; ({ const Value t255311[] = {TX(58), Value(2.2)}; invoke(t255310, NM(920), SITE(167970), t255311, uint32_t(2)); }); }); ({ const Value t255313[] = {TX(60), Value(7.4)}; invoke(t255312, NM(920), SITE(167971), t255313, uint32_t(2)); }); }); ({ const Value t255315[] = {TX(926), Value(1.6)}; invoke(t255314, NM(920), SITE(167972), t255315, uint32_t(2)); }); }); ({ const Value t255317[] = {Value((num(get(P14_101350, NM(12), SITE(167973))) - 0.5)), Value(1.5)}; invoke(t255316, NM(916), SITE(167974), t255317, uint32_t(2)); }); }); ({ const Value t255319[] = {Value(1.0)}; invoke(t255318, NM(75), SITE(167975), t255319, uint32_t(1)); }); });
(void)({ const Value t255332 = ({ const Value t255330 = ({ const Value t255328 = ({ const Value t255326 = ({ const Value t255324 = ({ const Value t255322 = ({ const Value t255320 = h4_101353; ({ const Value t255321[] = {t0_101354}; invoke(t255320, NM(933), SITE(167976), t255321, uint32_t(1)); }); }); ({ const Value t255323[] = {Value(1.0)}; invoke(t255322, NM(641), SITE(167977), t255323, uint32_t(1)); }); }); ({ const Value t255325[] = {TX(941), Value(2.4)}; invoke(t255324, NM(920), SITE(167978), t255325, uint32_t(2)); }); }); ({ const Value t255327[] = {TX(674), Value(6.0), made(SHAPE(107), {TX(623), TX(4066)})}; invoke(t255326, NM(920), SITE(167979), t255327, uint32_t(3)); }); }); ({ const Value t255329[] = {TX(816), Value(1.6)}; invoke(t255328, NM(920), SITE(167980), t255329, uint32_t(2)); }); }); ({ const Value t255331[] = {TX(762), Value(1.6)}; invoke(t255330, NM(920), SITE(167981), t255331, uint32_t(2)); }); }); invoke(t255332, NM(75), SITE(167982), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {({ const Value t255333[] = {k_101352, h4_101353}; call(G.longest_4925, undefined, t255333, uint32_t(2)); }), listed({listed({add(t0_101354, Value(0.2)), TX(944), TX(16374)}), listed({add(t0_101354, Value(2.6)), TX(2878), TX(16375)}), listed({add(t0_101354, Value(8.4)), TX(2878), TX(16376)})}), Value(array()), Value(function(w18793, "at", 1, {h4_101353, k_101352}, 2))});
}
// at 158582
Value w18795(const Call& c) { (void)c;   const Value h4_101359 = c.fn->held_()[0]; const Value r_101358 = c.fn->held_()[1];  Value t_101362 = c[0]; 
return made(SHAPE(2585), {({ const Value t255367 = h4_101359; ({ const Value t255368[] = {t_101362}; invoke(t255367, NM(53), SITE(168004), t255368, uint32_t(1)); }); }), listed({({ const Value t255369 = r_101358; ({ const Value t255370[] = {t_101362}; invoke(t255369, NM(53), SITE(168005), t255370, uint32_t(1)); }); })})});
}
// function 158597
Value w18800(const Call& c) { (void)c;     Value c2_101372 = c[0]; 
return ({ const Value t255406 = get(c2_101372, NM(975), SITE(168033)); truthy(t255406) ? t255406 : get(get(c2_101372, NM(425), SITE(168034)), NM(1131), SITE(168035)); });
}
// function 158609
Value w18809(const Call& c) { (void)c;     Value c2_101375 = c[0]; 
return Value((less(({ const Value t255407 = get(c2_101375, NM(1895), SITE(168039)); truthy(t255407) ? t255407 : Value(1.0); }), Value(4.0), 0) || less(get(c2_101375, NM(1895), SITE(168040)), Value(18.0), 1)));
}
// rng4 158662
Value w18849(const Call& c) { (void)c;     Box* s2_101376 = box(c[0]); 
return Value(function(w18850, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101376), 0)}, 2));
}
// function 159756
Value w18933(const Call& c) { (void)c;   const Value d_101586 = c.fn->held_()[0];  Value p3_101605 = c[0]; 
(void)({ const Value t256107 = p3_101605; ({ const Value t256108[] = {TX(16495), f18928(listed({Value(110.0), Value(100.0), Value(54.0)}), d_101586)}; invoke(t256107, NM(217), SITE(168536), t256108, uint32_t(2)); }); });
(void)({ const Value t256109 = p3_101605; ({ const Value t256110[] = {Value(0.064), Value(0.015), Value(0.014), f18928(listed({Value(140.0), Value(140.0), Value(90.0)}), d_101586), Value(0.0)}; invoke(t256109, NM(112), SITE(168537), t256110, uint32_t(5)); }); });
(void)({ const Value t256111 = p3_101605; ({ const Value t256112[] = {TX(1739), Value(0.0), Value(0.008), Value(0.035), TX(4170)}; invoke(t256111, NM(122), SITE(168538), t256112, uint32_t(5)); }); });
return undefined;
}
// function 159826
Value w18954(const Call& c) { (void)c;   const double u_101648 = num(c.fn->held_()[0]);  Value p_101651 = c[0]; 
return ({ const Value t256197 = p_101651; ({ const Value t256198[] = {Value(0.0), Value(0.0), Value(function(w18955, "", 1, {Value(u_101648)}, 2))}; invoke(t256197, NM(431), SITE(168628), t256198, uint32_t(3)); }); });
}
// function 161277
Value w19161(const Call& c) { (void)c;   const Value c2_102185 = c.fn->held_()[0];  Value n3_102186 = c[0]; 
return ({ const Value t257628[] = {({ const Value t257629 = c2_102185; ({ const Value t257630[] = {n3_102186, add(n3_102186, Value(2.0))}; invoke(t257629, NM(211), SITE(169528), t257630, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(169527)), undefined, t257628, uint32_t(2)); });
}
// view 162193
Value w19202(const Call& c) { (void)c;   const Value P14_102296 = c.fn->held_()[0]; const double hole5_102298 = num(c.fn->held_()[1]); const Value a2_102297 = c.fn->held_()[2];  Value t_102302 = c[0]; 
return (less(t_102302, Value(1.5), 0) ? listed({Value((num(({ Value t257761 = get(P14_102296, NM(12), SITE(169628)); add(t257761, get(P14_102296, NM(300), SITE(169629))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_102302, Value(8.6), 0) ? listed({Value((num(f19201(t_102302, hole5_102298, a2_102297)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t257762 = get(P14_102296, NM(12), SITE(169630)); add(t257762, get(P14_102296, NM(300), SITE(169631))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 162551
Value w19323(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162822
Value w19351(const Call& c) { (void)c;   const Value b_102696 = c.fn->held_()[0];  Value v_102698 = c[0]; Value i_102699 = c[1]; 
return ({ const Value t258817 = ({ const Value t258815 = b_102696; ({ const Value t258816[] = {i_102699}; invoke(t258815, NM(3741), SITE(170507), t258816, uint32_t(1)); }); }); ({ const Value t258818[] = {v_102698}; invoke(t258817, NM(179), SITE(170508), t258818, uint32_t(1)); }); });
}
// tick 163189
Value w19395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259196 = c[0]; if (t259196.undef()) t259196 = Value(array()); Value alive2_102820 = t259196; 
Value c2_102821 = get(self, NM(1986), SITE(170848));
if (!truthy(c2_102821)) {
{
(void)({ const Value t259197 = get(self, NM(1356), SITE(170849)); invoke(t259197, NM(178), SITE(170850), nullptr, uint32_t(0)); });
(void)({ const Value t259198 = Value(object()); set(self, NM(1441), t259198, SITE(170851)); t259198; });
return undefined;
}
}
if (equal(({ Value t259200; t259200 = ({ const Value t259201 = get(self, NM(1987), SITE(170852)); if (t259201.none()) goto L259199; get(t259201, NM(3628), SITE(170853)); }); L259199: t259200; }), c2_102821)) {
(void)({ const Value t259202 = get(get(self, NM(1987), SITE(170854)), NM(624), SITE(170855)); ({ const Value t259203[] = {Value(({ Value t259204 = get(self, NM(624), SITE(170856)); (num(t259204) * num(get(self, NM(3714), SITE(170857)))); })), get(c2_102821, NM(3619), SITE(170858)), Value((less(get(self, NM(3714), SITE(170859)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t259202, NM(3621), SITE(170860), t259203, uint32_t(3)); }); });
}
(void)({ const Value t259205 = get(c2_102821, NM(3619), SITE(170861)); set(self, NM(818), t259205, SITE(170862)); t259205; });
if (truthy(({ const Value t259206 = get(get(self, NM(1356), SITE(170863)), NM(177), SITE(170864)); !truthy(t259206) ? t259206 : Value(!truthy(get(self, NM(2072), SITE(170865)))); }))) {
(void)({ const Value t259208 = ({ const Value t259207[] = {Value(function(w19396, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2334), SITE(170866)), undefined, t259207, uint32_t(2)); }); set(self, NM(2072), t259208, SITE(170867)); t259208; });
}
for (Walk t259209(({ Arr* t259210 = array(1); spread(t259210, get(self, NM(1356), SITE(170868))); Value{t259210}; })); t259209.next();) { Value v_102822 = t259209.now();
{
if (truthy(get(v_102822, NM(926), SITE(170869)))) {
{
(void)({ const Value t259211 = get(self, NM(1356), SITE(170870)); ({ const Value t259212[] = {v_102822}; invoke(t259211, NM(496), SITE(170871), t259212, uint32_t(1)); }); });
continue;
}
}
Value own8_102823 = get(get(v_102822, NM(112), SITE(170872)), NM(955), SITE(170873)); Value a2_102824 = get(c2_102821, NM(3619), SITE(170874));
if (truthy(({ const Value t259215 = own8_102823; !truthy(t259215) ? t259215 : Value(!truthy(({ const Value t259213 = alive2_102820; ({ const Value t259214[] = {own8_102823}; invoke(t259213, NM(277), SITE(170875), t259214, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t259217 = ({ const Value t259216 = get(own8_102823, NM(3965), SITE(170876)); truthy(t259216) ? t259216 : get(v_102822, NM(75), SITE(170877)); }); truthy(t259217) ? t259217 : Value(less(get(v_102822, NM(100), SITE(170878)), a2_102824, 1)); }))) {
(void)({ const Value t259218 = self; ({ const Value t259219[] = {v_102822, Value((truthy(get(own8_102823, NM(3965), SITE(170879))) ? 0.05 : 0.12))}; invoke(t259218, NM(911), SITE(170880), t259219, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t259220 = get(v_102822, NM(100), SITE(170881)); less(t259220, add(a2_102824, Value(0.02)), 1); }) && ({ double t259223 = std::fabs(num(({ const Value t259221 = self; ({ const Value t259222[] = {v_102822}; invoke(t259221, NM(1190), SITE(170882), t259222, uint32_t(1)); }); }))); (t259223 > G.LATE5_5197); }))) {
{
(void)({ const Value t259224 = null; set(get(v_102822, NM(843), SITE(170883)), NM(3649), t259224, SITE(170884)); t259224; });
{ try {
(void)({ const Value t259226 = get(v_102822, NM(843), SITE(170885)); invoke(t259226, NM(942), SITE(170886), nullptr, uint32_t(0)); });
(void)({ const Value t259227 = get(v_102822, NM(236), SITE(170887)); invoke(t259227, NM(3556), SITE(170888), nullptr, uint32_t(0)); });
}
 catch (Thrown& t259225) { (void)t259225; 
} }
(void)({ const Value t259228 = self; ({ const Value t259229[] = {c2_102821, v_102822}; invoke(t259228, NM(1186), SITE(170889), t259229, uint32_t(2)); }); });
}
}
if (truthy(get(v_102822, NM(75), SITE(170890)))) {
{
double e_102825 = ({ double t259234 = ({ Value t259233 = ({ const Value t259230 = v_102822; invoke(t259230, NM(75), SITE(170891), nullptr, uint32_t(0)); }); (num(t259233) - num(({ const Value t259232 = ({ const Value t259231 = get(c2_102821, NM(3963), SITE(170892)); truthy(t259231) ? t259231 : get(c2_102821, NM(3964), SITE(170893)); }); truthy(t259232) ? t259232 : Value(0.0); }))); }); (t259234 - (num(get(v_102822, NM(855), SITE(170894))) / 2.0)); });
if ((e_102825 < 0.05)) {
{
Value s2_102826 = add(a2_102824, Value(Jmax(0.0, e_102825)));
(void)({ const Value t259235 = get(get(v_102822, NM(236), SITE(170895)), NM(624), SITE(170896)); ({ const Value t259236[] = {a2_102824}; invoke(t259235, NM(3620), SITE(170897), t259236, uint32_t(1)); }); });
(void)({ const Value t259237 = get(get(v_102822, NM(236), SITE(170898)), NM(624), SITE(170899)); ({ const Value t259238[] = {get(v_102822, NM(474), SITE(170900)), a2_102824}; invoke(t259237, NM(3644), SITE(170901), t259238, uint32_t(2)); }); });
(void)({ const Value t259239 = get(get(v_102822, NM(236), SITE(170902)), NM(624), SITE(170903)); ({ const Value t259240[] = {get(v_102822, NM(474), SITE(170904)), s2_102826}; invoke(t259239, NM(3644), SITE(170905), t259240, uint32_t(2)); }); });
(void)({ const Value t259241 = get(get(v_102822, NM(236), SITE(170906)), NM(624), SITE(170907)); ({ const Value t259242[] = {Value(0.0), add(s2_102826, get(v_102822, NM(855), SITE(170908)))}; invoke(t259241, NM(3645), SITE(170909), t259242, uint32_t(2)); }); });
{ try {
(void)({ const Value t259244 = get(v_102822, NM(843), SITE(170910)); ({ const Value t259245[] = {add(add(s2_102826, get(v_102822, NM(855), SITE(170911))), Value(0.02))}; invoke(t259244, NM(942), SITE(170912), t259245, uint32_t(1)); }); });
}
 catch (Thrown& t259243) { (void)t259243; 
} }
(void)({ const Value t259246 = get(self, NM(1356), SITE(170913)); ({ const Value t259247[] = {v_102822}; invoke(t259246, NM(496), SITE(170914), t259247, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// see 163574
Value w19451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102948 = c[0]; Value t259840 = c[1]; if (t259840.undef()) t259840 = Value(7.0); Value s2_102949 = t259840; 
Value V3_102950 = get(self, NM(2201), SITE(171521)); Value z_102951 = ({ const Value t259841[] = {Value(({ double t259844 = ({ double t259842 = (num(get(V3_102950, NM(4), SITE(171522))) * 0.5); (t259842 / num(get(q2_102948, NM(4), SITE(171523)))); }); Jmin(t259844, ({ double t259843 = (num(get(V3_102950, NM(182), SITE(171524))) * 0.56); (t259843 / num(get(q2_102948, NM(182), SITE(171525)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_5206, undefined, t259841, uint32_t(3)); });
(void)({ const Value t259851 = made(SHAPE(2660), {get(q2_102948, NM(49), SITE(171526)), z_102951, ({ const Value t259845[] = {({ Value t259846 = get(q2_102948, NM(7), SITE(171527)); add(t259846, Value((num(get(q2_102948, NM(4), SITE(171528))) / 2.0))); }), Value(((num(get(V3_102950, NM(4), SITE(171529))) / 2.0) / num(z_102951))), Value(({ Value t259847 = get(V3_102950, NM(4), SITE(171530)); (num(t259847) - ((num(get(V3_102950, NM(4), SITE(171531))) / 2.0) / num(z_102951))); }))}; call(G.clamp42_5206, undefined, t259845, uint32_t(3)); }), ({ const Value t259848[] = {({ Value t259849 = get(q2_102948, NM(8), SITE(171532)); add(t259849, Value((num(get(q2_102948, NM(182), SITE(171533))) / 2.0))); }), Value(((num(get(V3_102950, NM(182), SITE(171534))) / 2.0) / num(z_102951))), Value(({ Value t259850 = get(V3_102950, NM(182), SITE(171535)); (num(t259850) - ((num(get(V3_102950, NM(182), SITE(171536))) / 2.0) / num(z_102951))); }))}; call(G.clamp42_5206, undefined, t259848, uint32_t(3)); }), s2_102949}); set(self, NM(504), t259851, SITE(171537)); t259851; });
(void)({ const double t259854 = ({ Value t259853 = ({ Value t259852 = get(q2_102948, NM(7), SITE(171538)); add(t259852, Value((num(get(q2_102948, NM(4), SITE(171539))) / 2.0))); }); (num(t259853) / num(get(V3_102950, NM(4), SITE(171540)))); }); set(self, NM(3972), Value(t259854), SITE(171541)); t259854; });
(void)({ const Value t259855 = self; ({ const Value t259856[] = {get(q2_102948, NM(49), SITE(171542))}; invoke(t259855, NM(1896), SITE(171543), t259856, uint32_t(1)); }); });
return get(q2_102948, NM(49), SITE(171544));
}
// function 163894
Value w19504(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103148 = c.fn->held_()[0];  Value p3_103166 = c[0]; 
return ({ const Value t260528[] = {p3_103166, made(SHAPE(2670), {t_103148, Value((Jmod(num(t_103148), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1543, undefined, t260528, uint32_t(2)); });
}
// engine 164051
Value w19550(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103237 = c.fn->held_()[0]; const Value c2_103243 = c.fn->held_()[1];  Value on13_103259 = c[0]; 
return ({ Value t260838; t260838 = ({ const Value t260839 = get(self, NM(3520), SITE(172496)); const Value t260840 = get(t260839, NM(1963), SITE(172497)); if (t260840.none()) goto L260837; ({ const Value t260841[] = {(truthy(on13_103259) ? f5112(next3_103237, c2_103243) : null)}; call(t260840, t260839, t260841, uint32_t(1)); }); }); L260837: t260838; });
}
// marks4 164119
Value w19556(const Call& c) { Globals& G = *now_; (void)c;     Value car3_103272 = c[0]; 

return made(SHAPE(2678), {Value(f19559(66.0, car3_103272)), Value((truthy(({ const Value t260893 = get(get(G.FAULTS_4632, NM(2253), SITE(172563)), NM(948), SITE(172564)); ({ const Value t260894[] = {get(car3_103272, NM(110), SITE(172565))}; invoke(t260893, NM(277), SITE(172566), t260894, uint32_t(1)); }); })) ? 0.0 : f19559(48.0, car3_103272))), f19557(TX(2750), car3_103272), f19557(TX(2771), car3_103272), Value((Jround((num(({ const Value t260895[] = {Value(((78.0 - num(get(car3_103272, NM(1834), SITE(172567)))) / 60.0))}; call(G.clamp43_5223, undefined, t260895, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t260896 = f19557(TX(763), car3_103272); truthy(t260896) ? t260896 : f19557(TX(1220), car3_103272); }), f19557(TX(2748), car3_103272), Value((Jround((num(({ const Value t260897[] = {Value(((45.0 - num(get(get(car3_103272, NM(1693), SITE(172568)), NM(12), SITE(172569)))) / 45.0))}; call(G.clamp43_5223, undefined, t260897, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// over 164958
Value w19695(const Call& c) { Globals& G = *now_; (void)c;     Value p_103645 = c[0]; Value c2_103646 = c[1]; 
(void)({ const Value t261698 = p_103645; ({ const Value t261699[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16874), Value(0.0)}; invoke(t261698, NM(126), SITE(173156), t261699, uint32_t(6)); }); });
(void)({ const Value t261700 = p_103645; ({ const Value t261701[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(16875), Value(0.04)}; invoke(t261700, NM(183), SITE(173157), t261701, uint32_t(3)); }); });
if (truthy(get(c2_103646, NM(450), SITE(173158)))) {
{
(void)({ const Value t261702 = p_103645; ({ const Value t261703[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(16876), Value(0.0)}; invoke(t261702, NM(126), SITE(173159), t261703, uint32_t(6)); }); });
(void)({ const Value t261704 = p_103645; ({ const Value t261705[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(16875), Value(0.04)}; invoke(t261704, NM(183), SITE(173160), t261705, uint32_t(3)); }); });
}
}
(void)({ const Value t261706 = p_103645; ({ const Value t261707[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16877), Value(0.0)}; invoke(t261706, NM(216), SITE(173161), t261707, uint32_t(6)); }); });
(void)({ const Value t261708 = p_103645; ({ const Value t261709[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM24_5288, Value(0.42)}; invoke(t261708, NM(314), SITE(173162), t261709, uint32_t(5)); }); });
(void)({ const Value t261710 = p_103645; ({ const Value t261711[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM24_5288, Value(0.13), Value(2.2)}; invoke(t261710, NM(314), SITE(173163), t261711, uint32_t(6)); }); });
return undefined;
}
// function 165304
Value w19734(const Call& c) { (void)c;     Value q2_103871 = c[0]; 
return ({ Value t262210 = get(q2_103871, NM(235), SITE(173407)); add(t262210, Value((num(lengthOf(get(q2_103871, NM(1383), SITE(173408)), SITE(173409))) * 0.28))); });
}
// tone3 165332
Value f19744(Value q2_103901, Value G16_103887) { 
return glue({TX(2404), ({ const Value t262298 = q2_103901; ({ const Value t262299[] = {Value(function(w19745, "", 2, {G16_103887}, 2))}; invoke(t262298, NM(16), SITE(173460), t262299, uint32_t(1)); }); }), TX(21)});
}
// wheel5 165377
Value f19751(Value a2_103926, Value two7_103927, Value p_103920, Value roll4_103923) { Globals& G = *now_; 
(void)({ const Value t262398 = p_103920; ({ const Value t262399[] = {a2_103926, get(G.TRUCK2_5327, NM(126), SITE(173532)), get(G.TRUCK2_5327, NM(126), SITE(173533)), TX(16986)}; invoke(t262398, NM(112), SITE(173534), t262399, uint32_t(4)); }); });
(void)({ const Value t262400 = p_103920; ({ const Value t262401[] = {a2_103926, get(G.TRUCK2_5327, NM(126), SITE(173535)), Value(0.26), TX(16987)}; invoke(t262400, NM(112), SITE(173536), t262401, uint32_t(4)); }); });
(void)({ const Value t262402 = p_103920; ({ const Value t262403[] = {a2_103926, get(G.TRUCK2_5327, NM(126), SITE(173537)), Value((truthy(two7_103927) ? 0.17 : 0.21)), (truthy(two7_103927) ? TX(5516) : TX(4470))}; invoke(t262402, NM(112), SITE(173538), t262403, uint32_t(4)); }); });
(void)({ const Value t262404 = p_103920; ({ const Value t262405[] = {a2_103926, get(G.TRUCK2_5327, NM(126), SITE(173539)), Value(0.06), TX(1636)}; invoke(t262404, NM(112), SITE(173540), t262405, uint32_t(4)); }); });
{ double i_103928 = 0.0;
for (; (i_103928 < 6.0); (i_103928 = (i_103928 + 1.0))) {
{
double e_103929 = (({ double t262407 = (i_103928 / 6.0); (t262407 * num(G.TAU81_5278)); }) - num(roll4_103923));
(void)({ const Value t262408 = p_103920; ({ const Value t262409[] = {add(a2_103926, Value((std::cos(e_103929) * 0.215))), add(get(G.TRUCK2_5327, NM(126), SITE(173541)), Value((std::sin(e_103929) * 0.215))), Value(0.018), TX(16872), Value(0.0)}; invoke(t262408, NM(112), SITE(173542), t262409, uint32_t(5)); }); });
}
} }
return undefined;
}
// curve4 165615
Value w19776(const Call& c) { (void)c;     Value f3_104025 = c[0]; 
return ({ const Value t262655 = global(NM(154), SITE(173692)); ({ const Value t262656[] = {made(SHAPE(11), {Value(70.0)}), Value(function(w19777, "", 2, {f3_104025}, 2))}; invoke(t262655, NM(100), SITE(173693), t262656, uint32_t(2)); }); });
}
// function 165616
Value w19778(const Call& c) { (void)c;     Value u_104028 = c[0]; 
return listed({Value(({ double t262658 = ((-0.046) + (num(u_104028) * 0.078)); (t262658 + (0.007 * std::sin((num(u_104028) * 31.0)))); })), Value(({ double t262661 = (0.0025 + ({ double t262660 = ({ double t262659 = (0.011 * (1.0 - (0.55 * num(u_104028)))); (t262659 + (less(u_104028, Value(0.16), 0) ? 0.008 : 0.0)); }); (t262660 * std::sin(((num(u_104028) * 31.0) + 1.2))); })); (t262661 + (0.004 * std::sin((num(u_104028) * 9.0)))); }))});
}
// bake 165944
Value w19815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104133 = c[0]; 
return ({ const Value t263100 = get(self, NM(3994), SITE(174146)); const Value t263101 = k_104133; Value t263099 = element(t263100, t263101); if (!truthy(t263099)) { t263099 = (equal(k_104133, TX(1078)) ? ({ const Value t263102 = self; invoke(t263102, NM(341), SITE(174147), nullptr, uint32_t(0)); }) : (equal(k_104133, TX(663)) ? ({ const Value t263103 = self; invoke(t263103, NM(957), SITE(174148), nullptr, uint32_t(0)); }) : ({ const Value t263104 = self; ({ const Value t263105[] = {k_104133}; invoke(t263104, NM(927), SITE(174149), t263105, uint32_t(1)); }); }))); put(t263100, t263101, t263099); } t263099; });
}
// function 166137
Value w19825(const Call& c) { (void)c;   const Value q2_104224 = c.fn->held_()[0]; const Value c2_104227 = c.fn->held_()[1];  Value p2_104241 = c[0]; 
return ({ const Value t263495 = q2_104224; ({ const Value t263496[] = {p2_104241, c2_104227}; invoke(t263495, NM(787), SITE(174548), t263496, uint32_t(2)); }); });
}
// function 166182
Value w19828(const Call& c) { Globals& G = *now_; (void)c;     Value __104270 = c[0]; Value i_104271 = c[1]; 
return listed({({ const Value t263563[] = {Value(1.0), i_104271}; call(G.hash_224, undefined, t263563, uint32_t(2)); }), ({ const Value t263564[] = {Value(2.0), i_104271}; call(G.hash_224, undefined, t263564, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t263565[] = {Value(3.0), i_104271}; call(G.hash_224, undefined, t263565, uint32_t(2)); })), 2.4))))});
}
// function 166467
Value w19881(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_104499 = num(c.fn->held_()[0]); const double h4_104500 = num(c.fn->held_()[1]); const Value u_104497 = c.fn->held_()[2];  Value p_104534 = c[0]; 
(void)({ const Value t264021 = p_104534; ({ const Value t264022[] = {TX(17143), Value((((-w_104499) / 2.0) + 0.012)), Value(((h4_104500 / 2.0) - 0.036)), Value(0.036), TX(17144), TX(12)}; invoke(t264021, NM(122), SITE(174889), t264022, uint32_t(6)); }); });
(void)({ const Value t264023 = p_104534; ({ const Value t264024[] = {listed({listed({Value((((-w_104499) / 2.0) + 0.012)), Value(((h4_104500 / 2.0) - 0.043))}), listed({Value(((w_104499 / 2.0) - 0.012)), Value(((h4_104500 / 2.0) - 0.043))})}), TX(16946), Value(0.003)}; invoke(t264023, NM(183), SITE(174890), t264024, uint32_t(3)); }); });
(void)({ const Value t264025 = p_104534; ({ const Value t264026[] = {TX(17145), Value((((-w_104499) / 2.0) + 0.012)), Value(((h4_104500 / 2.0) - 0.065)), Value(0.0168), TX(17146), TX(12), Value(600.0)}; invoke(t264025, NM(122), SITE(174891), t264026, uint32_t(7)); }); });
{ double i_104535 = 0.0;
for (; (i_104535 < 6.0); (i_104535 = (i_104535 + 1.0))) {
(void)({ const Value t264028 = p_104534; ({ const Value t264029[] = {listed({listed({Value((((-w_104499) / 2.0) + 0.012)), Value((((h4_104500 / 2.0) - 0.078) - (i_104535 * 0.0105)))}), listed({Value((((w_104499 / 2.0) - 0.014) - (0.03 * num(({ const Value t264030[] = {Value(3.0), Value(i_104535)}; call(G.hash_224, undefined, t264030, uint32_t(2)); }))))), Value((((h4_104500 / 2.0) - 0.078) - (i_104535 * 0.0105)))})}), TX(17147), Value(0.0024)}; invoke(t264028, NM(183), SITE(174892), t264029, uint32_t(3)); }); });
} }
(void)({ const Value t264031 = p_104534; ({ const Value t264032[] = {listed({listed({Value((((-w_104499) / 2.0) + 0.02)), Value((((-h4_104500) / 2.0) + 0.024))}), listed({Value(((w_104499 / 2.0) - 0.02)), Value((((-h4_104500) / 2.0) + 0.024))})}), TX(17146), Value(0.0016)}; invoke(t264031, NM(183), SITE(174893), t264032, uint32_t(3)); }); });
(void)({ const Value t264033 = p_104534; ({ const Value t264034[] = {listed({listed({Value((((-w_104499) / 2.0) + 0.01)), Value((((-h4_104500) / 2.0) + 0.024))}), listed({Value((((-w_104499) / 2.0) + 0.016)), Value((((-h4_104500) / 2.0) + 0.034))})}), TX(16946), Value(0.002)}; invoke(t264033, NM(183), SITE(174894), t264034, uint32_t(3)); }); });
(void)({ const Value t264035 = p_104534; ({ const Value t264036[] = {listed({listed({Value((((-w_104499) / 2.0) + 0.016)), Value((((-h4_104500) / 2.0) + 0.024))}), listed({Value((((-w_104499) / 2.0) + 0.01)), Value((((-h4_104500) / 2.0) + 0.034))})}), TX(16946), Value(0.002)}; invoke(t264035, NM(183), SITE(174895), t264036, uint32_t(3)); }); });
(void)({ const Value t264037 = p_104534; ({ const Value t264038[] = {Value(0.004), Value((((-h4_104500) / 2.0) + 0.03)), Value(function(w19882, "", 1, {u_104497, self}, 2))}; invoke(t264037, NM(431), SITE(174896), t264038, uint32_t(3)); }); });
return undefined;
}
// function 166533
Value w19897(const Call& c) { (void)c;     Value a2_104564 = c[0]; Value q2_104565 = c[1]; 
return add(a2_104564, element(q2_104565, 1.0));
}
// over 167637
Value w20035(const Call& c) { Globals& G = *now_; (void)c;   const double V3_105149 = num(c.fn->held_()[0]);  Value p_105170 = c[0]; Value t_105171 = c[1]; 
double g_105172 = (0.35 + (0.65 * num(({ const Value t265615[] = {Value((0.5 + (0.5 * num(({ const Value t265616[] = {Value(((num(t_105171) * 6.2) - 1.2))}; call(G.sin9_5413, undefined, t265616, uint32_t(1)); }))))), Value(1.0), ({ const Value t265617[] = {t_105171, Value(8.0), Value(8.55)}; call(G.st3_5365, undefined, t265617, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265615, uint32_t(3)); }))));
(void)({ const Value t265618 = p_105170; ({ const Value t265619[] = {Value((V3_105149 + 0.03)), Value(1.21), Value(0.055), glue({TX(17326), Value(g_105172), TX(21)}), Value(0.0)}; invoke(t265618, NM(112), SITE(175884), t265619, uint32_t(5)); }); });
(void)({ const Value t265620 = p_105170; ({ const Value t265621[] = {Value((V3_105149 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_105172))}; invoke(t265620, NM(314), SITE(175885), t265621, uint32_t(5)); }); });
(void)({ const Value t265622 = p_105170; ({ const Value t265623[] = {Value(V3_105149), Value(0.74), Value(0.07), Value(0.36), TX(17327), Value(0.0)}; invoke(t265622, NM(126), SITE(175886), t265623, uint32_t(6)); }); });
(void)({ const Value t265624 = p_105170; ({ const Value t265625[] = {Value(V3_105149), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t265624, NM(314), SITE(175887), t265625, uint32_t(5)); }); });
for (Walk t265626(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t265626.next();) { const Value t265627 = listOf(t265626.now()); Value a2_105173 = element(t265627, 0.0); Value b_105174 = element(t265627, 1.0);
{
double u_105175 = ((num(t_105171) - num(a2_105173)) / 1.5);
if (((u_105175 > 0.0) && (u_105175 < 1.0))) {
{
Value x_105176 = (less(b_105174, Value(0.0), 1) ? ({ const Value t265628[] = {Value((-3.0)), Value(14.0), Value(u_105175)}; call(G.mix38_5410, undefined, t265628, uint32_t(3)); }) : ({ const Value t265629[] = {Value(14.0), Value((-3.0)), Value(u_105175)}; call(G.mix38_5410, undefined, t265629, uint32_t(3)); }));
double z_105177 = (1.0 - num(({ const Value t265630[] = {Value((((num(add(x_105176, Value((num(b_105174) * 2.2)))) - V3_105149) + 0.7) / 0.6))}; call(G.clamp50_5409, undefined, t265630, uint32_t(1)); })));
(void)({ const Value t265631 = p_105170; ({ const Value t265632[] = {add(x_105176, Value((num(b_105174) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_105177)), Value(1.0)}; invoke(t265631, NM(314), SITE(175888), t265632, uint32_t(6)); }); });
(void)({ const Value t265633 = p_105170; ({ const Value t265634[] = {add(x_105176, Value((num(b_105174) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_105177))}; invoke(t265633, NM(314), SITE(175889), t265634, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 168091
Value w20111(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105361 = c[0]; 
(void)({ const Value t266093 = p3_105361; ({ const Value t266094[] = {TX(17380), TX(5153)}; invoke(t266093, NM(217), SITE(176090), t266094, uint32_t(2)); }); });
(void)({ const Value t266095 = p3_105361; ({ const Value t266096[] = {Value(0.0), Value(0.0), Value(0.2), TX(4037)}; invoke(t266095, NM(112), SITE(176091), t266096, uint32_t(4)); }); });
(void)({ const Value t266097 = p3_105361; ({ const Value t266098[] = {Value(0.0), Value(0.0), Value(0.05), TX(1636)}; invoke(t266097, NM(112), SITE(176092), t266098, uint32_t(4)); }); });
{ double i_105362 = 0.0;
for (; (i_105362 < 5.0); (i_105362 = (i_105362 + 1.0))) {
(void)({ const Value t266100 = p3_105361; ({ const Value t266101[] = {Value(0.0), Value(0.0), Value(function(w20112, "", 1, {}, 2)), Value((({ double t266102 = i_105362; (t266102 * num(G.TAU85_5407)); }) / 5.0))}; invoke(t266100, NM(431), SITE(176093), t266101, uint32_t(4)); }); });
} }
(void)({ const Value t266103 = p3_105361; ({ const Value t266104[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17381), Value(0.022)}; invoke(t266103, NM(183), SITE(176094), t266104, uint32_t(3)); }); });
(void)({ const Value t266105 = p3_105361; ({ const Value t266106[] = {Value(0.175), Value(0.365), Value(0.018), TX(17381), G.INK20_5408, Value(0.006)}; invoke(t266105, NM(112), SITE(176095), t266106, uint32_t(6)); }); });
return undefined;
}
// function 169428
Value w20301(const Call& c) { (void)c;     Value p2_105963 = c[0]; 
(void)({ const Value t267653 = p2_105963; ({ const Value t267654[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17557)}; invoke(t267653, NM(126), SITE(176829), t267654, uint32_t(5)); }); });
return undefined;
}
// chalkout 169649
Value w20343(const Call& c) { (void)c;      
return made(SHAPE(2768), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17686), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20344, "back", 3, {}, 2)), Value(function(w20345, "live", 3, {}, 2))});
}
// function 170171
Value w20433(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106267 = c[0]; 
(void)({ const Value t268672 = p2_106267; ({ const Value t268673[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t268672, NM(315), SITE(177256), t268673, uint32_t(4)); }); });
(void)({ const Value t268674 = p2_106267; ({ const Value t268675[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17747), G.INK21_5463, Value(0.03)}; invoke(t268674, NM(126), SITE(177257), t268675, uint32_t(7)); }); });
(void)({ const Value t268676 = p2_106267; ({ const Value t268677[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17550), G.INK21_5463, Value(0.02)}; invoke(t268676, NM(126), SITE(177258), t268677, uint32_t(7)); }); });
return undefined;
}
// over 170684
Value w20529(const Call& c) { (void)c;     Value p_106576 = c[0]; Value t_106577 = c[1]; Value q3_106578 = c[2]; 
return ({ const Value t269440 = p_106576; ({ const Value t269441[] = {Value(1.36), Value((num(get(q3_106578, NM(200), SITE(177613))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t269440, NM(314), SITE(177614), t269441, uint32_t(5)); }); });
}
// function 170858
Value w20571(const Call& c) { Globals& G = *now_; (void)c;   Box* i_106706 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_106707 = c[0]; 
(void)({ const Value t269716 = p2_106707; ({ const Value t269717[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t269718 = listed({TX(17631), TX(17823), TX(16854), TX(17976)}); element(t269718, i_106706->v); }), G.INK21_5463, Value(0.002), Value(0.0018)}; invoke(t269716, NM(126), SITE(177750), t269717, uint32_t(8)); }); });
if (!truthy(i_106706->v)) {
{
(void)({ const Value t269719 = p2_106707; ({ const Value t269720[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(17977), G.INK21_5463, Value(0.0018)}; invoke(t269719, NM(221), SITE(177751), t269720, uint32_t(4)); }); });
(void)({ const Value t269721 = p2_106707; ({ const Value t269722[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(17978), G.INK21_5463, Value(0.0), Value(0.0014)}; invoke(t269721, NM(126), SITE(177752), t269722, uint32_t(8)); }); });
(void)({ const Value t269723 = p2_106707; ({ const Value t269724[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17631), Value(0.0)}; invoke(t269723, NM(221), SITE(177753), t269724, uint32_t(3)); }); });
(void)({ const Value t269725 = p2_106707; ({ const Value t269726[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(17979), Value(0.0018)}; invoke(t269725, NM(183), SITE(177754), t269726, uint32_t(3)); }); });
(void)({ const Value t269727[] = {p2_106707, TX(17980), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17629)}; call(G.hand5_5507, undefined, t269727, uint32_t(6)); });
}
}
return undefined;
}
// function 171041
Value w20607(const Call& c) { Globals& G = *now_; (void)c;     Value p_106817 = c[0]; Value w_106818 = c[1]; Value h4_106819 = c[2]; 
(void)({ const Value t269990[] = {p_106817, w_106818, h4_106819, TX(4722), TX(18027)}; call(G.night10_5427, undefined, t269990, uint32_t(5)); });
(void)({ const Value t269991 = p_106817; ({ const Value t269992[] = {Value((-0.1)), Value((-0.1)), add(w_106818, Value(0.2)), Value((num(h4_106819) * 0.3)), TX(17804), Value(0.0)}; invoke(t269991, NM(126), SITE(177866), t269992, uint32_t(6)); }); });
return undefined;
}
// point 171549
Value w20687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107044 = ({ const Value t270733 = get(self, NM(188), SITE(178542)); ({ const Value t270734[] = {TX(18084)}; invoke(t270733, NM(2366), SITE(178543), t270734, uint32_t(1)); }); });
(void)({ Value t270736; t270736 = ({ const Value t270737 = b_107044; if (t270737.none()) goto L270735; ({ const Value t270738[] = {made(SHAPE(2691), {Value(true)})}; invoke(t270737, NM(3409), SITE(178544), t270738, uint32_t(1)); }); }); L270735: t270736; });
return undefined;
}
// frame 172016
Value w20755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107148 = c[0]; 
if (truthy(get(get(self, NM(324), SITE(179222)), NM(950), SITE(179223)))) {
return undefined;
}
if (truthy(get(get(self, NM(509), SITE(179224)), NM(101), SITE(179225)))) {
(void)({ const Value t271347 = get(self, NM(509), SITE(179226)); ({ const Value t271348[] = {dt_107148}; invoke(t271347, NM(268), SITE(179227), t271348, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2337), SITE(179228)), NM(101), SITE(179229)))) {
(void)({ const Value t271349 = get(self, NM(2337), SITE(179230)); ({ const Value t271350[] = {dt_107148}; invoke(t271349, NM(268), SITE(179231), t271350, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(77), SITE(179232)))) {
(void)({ const Value t271351 = get(self, NM(4020), SITE(179233)); ({ const Value t271352[] = {dt_107148}; invoke(t271351, NM(268), SITE(179234), t271352, uint32_t(1)); }); });
} else {
{
(void)({ const Value t271353 = get(self, NM(1739), SITE(179235)); ({ const Value t271354[] = {dt_107148}; invoke(t271353, NM(268), SITE(179236), t271354, uint32_t(1)); }); });
(void)({ const Value t271355 = get(self, NM(75), SITE(179237)); ({ const Value t271356[] = {dt_107148}; invoke(t271355, NM(268), SITE(179238), t271356, uint32_t(1)); }); });
if (truthy(({ const Value t271357 = get(get(self, NM(1739), SITE(179239)), NM(921), SITE(179240)); !truthy(t271357) ? t271357 : get(get(get(self, NM(1739), SITE(179241)), NM(82), SITE(179242)), NM(1850), SITE(179243)); }))) {
(void)({ const Value t271358 = get(self, NM(937), SITE(179244)); invoke(t271358, NM(499), SITE(179245), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t271359 = get(self, NM(937), SITE(179246)); ({ const Value t271360[] = {dt_107148}; invoke(t271359, NM(268), SITE(179247), t271360, uint32_t(1)); }); });
}
(void)({ const Value t271361 = get(self, NM(2337), SITE(179248)); ({ const Value t271362[] = {dt_107148}; invoke(t271361, NM(268), SITE(179249), t271362, uint32_t(1)); }); });
(void)({ const Value t271363 = get(self, NM(360), SITE(179250)); ({ const Value t271364[] = {dt_107148}; invoke(t271363, NM(268), SITE(179251), t271364, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 172265
Value w20880(const Call& c) { (void)c;     Value g_107433 = c[0]; 
return Value((!equal(lengthOf(get(g_107433, NM(1947), SITE(180137)), SITE(180138)), Value(1.0)) || !equal(({ Value t272241; t272241 = ({ const Value t272242 = get(element(get(g_107433, NM(1947), SITE(180139)), 0.0), NM(920), SITE(180140)); if (t272242.none()) goto L272240; element(t272242, 0.0); }); L272240: t272241; }), TX(2858))));
}
// function 172452
Value w20919(const Call& c) { (void)c;     Value t_107500 = c[0]; 
return ({ Obj* t272498 = object(2); copyInto(t272498, t_107500); t272498->put(NM(907), Value(double(equal(get(t_107500, NM(907), SITE(180364)), Value(1.0))))); Value{t272498}; });
}
// handTo 173252
Value w20984(const Call& c) { Globals& G = *now_; (void)c;     Value to_107605 = c[0]; Value e_107606 = c[1]; 
(void)(G.passing_5639 = true);
(void)({ const Value t273045 = to_107605; ({ const Value t273046[] = {({ const Value t273047[] = {TX(4803), made(SHAPE(2891), {get(e_107606, NM(2355), SITE(180878)), get(e_107606, NM(2349), SITE(180879)), get(e_107606, NM(2350), SITE(180880)), get(e_107606, NM(2447), SITE(180881)), Value(true)})}; construct(global(NM(2451), SITE(180882)), t273047, uint32_t(2)); })}; invoke(t273045, NM(2453), SITE(180883), t273046, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
return undefined;
}
// down4 173718
Value w21053(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273404 = true; set(G.S36_5579, NM(1719), Value(t273404), SITE(181247)); t273404; });
if (truthy(({ const Value t273406 = ({ const Value t273405 = get(G.S36_5579, NM(1745), SITE(181248)); !truthy(t273405) ? t273405 : Value(equal(get(get(G.host3_5560, NM(937), SITE(181249)), NM(35), SITE(181250)), Value(0.0))); }); !truthy(t273406) ? t273406 : Value(!truthy(get(get(G.host3_5560, NM(937), SITE(181251)), NM(2384), SITE(181252)))); }))) {
return (truthy(({ const Value t273409[] = {get(G.host3_5560, NM(937), SITE(181255))}; call(G.noBack_5729, undefined, t273409, uint32_t(1)); })) ? Value(0.0) : (less(get(get(G.host3_5560, NM(937), SITE(181253)), NM(1824), SITE(181254)), Value(5.0), 0) ? ({ const Value t273407[] = {Value(true)}; call(G.walk4_5727, undefined, t273407, uint32_t(1)); }) : ({ const Value t273408[] = {TX(18473), TX(4960), Value(1500.0)}; call(G.say3_6970, undefined, t273408, uint32_t(3)); })));
}
(void)({ const Value t273410 = G.host3_5560; ({ const Value t273411[] = {TX(4882), made(SHAPE(61), {Value((-1.0))})}; invoke(t273410, NM(2313), SITE(181256), t273411, uint32_t(2)); }); });
return undefined;
}
// slide3 174102
Value w21126(const Call& c) { (void)c;     Value k_107728 = c[0]; Value n3_107729 = c[1]; Value v_107730 = c[2]; Value hi_107731 = c[3]; Value t273681 = c[4]; if (t273681.undef()) t273681 = TX(2); Value note2_107732 = t273681; 
return glue({TX(13910), n3_107729, TX(13911), k_107728, TX(18530), k_107728, TX(18531), hi_107731, TX(13915), Value((less(hi_107731, Value(5.0), 1) ? 0.1 : 0.02)), TX(13941), v_107730, TX(18532), note2_107732, TX(13919)});
}
// function 174128
Value w21143(const Call& c) { (void)c;     const Value t273817 = listOf(c[0]); Value k_107755 = element(t273817, 0.0); Value n3_107756 = element(t273817, 1.0); 
return listed({k_107755, n3_107756});
}
// function 174827
Value w21294(const Call& c) { (void)c;   const Value d_107912 = c.fn->held_()[0];  Value e_107915 = c[0]; 
return ({ const Value t274632 = ({ const Value t274625 = d_107912; !truthy(t274625) ? t274625 : lengthOf(({ const Value t274623 = global(NM(50), SITE(182373)); ({ const Value t274624[] = {d_107912}; invoke(t274623, NM(442), SITE(182374), t274624, uint32_t(1)); }); }), SITE(182375)); }); !truthy(t274632) ? t274632 : Value(({ Value t274631 = ({ const Value t274626 = global(NM(2594), SITE(182376)); ({ const Value t274627[] = {({ Obj* t274628 = object(1); copyInto(t274628, get(e_107915, NM(2359), SITE(182377))); Value{t274628}; })}; invoke(t274626, NM(2595), SITE(182378), t274627, uint32_t(1)); }); }); equal(t274631, ({ const Value t274629 = global(NM(2594), SITE(182379)); ({ const Value t274630[] = {d_107912}; invoke(t274629, NM(2595), SITE(182380), t274630, uint32_t(1)); }); })); })); });
}
// function 174865
Value w21315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274661[] = {Value(true)}; call(G.horn2_5694, undefined, t274661, uint32_t(1)); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f17, "roadshape.js:70 h4"},
{(const void*)w102, "leafwork.js:47 function"},
{(const void*)w168, "form.js:50 function"},
{(const void*)w212, "germanchurches.js:49 function"},
{(const void*)w219, "germanydom.js:16 function"},
{(const void*)w539, "figure.js:159 function"},
{(const void*)f781, "stationroom.js:83 put6"},
{(const void*)f822, "roadstop.js:45 go4"}, {(const void*)w822, "roadstop.js:45 go4"},
{(const void*)w861, "restplace.js:40 function"},
{(const void*)f878, "restplace.js:60 tree"},
{(const void*)g913, "stationlocal.js:58 function"}, {(const void*)w913, "stationlocal.js:58 function"},
{(const void*)w952, "stationlocal.js:80 function"},
{(const void*)w1108, "stationwild.js:17 function"},
{(const void*)g1125, "stationwild.js:23 function"}, {(const void*)w1125, "stationwild.js:23 function"},
{(const void*)g1237, "stationwild.js:65 function"}, {(const void*)w1237, "stationwild.js:65 function"},
{(const void*)f1243, "stationrest.js:14 back5"}, {(const void*)w1243, "stationrest.js:14 back5"},
{(const void*)w1280, "stationrest.js:58 function"},
{(const void*)g1338, "stationmoonrest.js:30 function"}, {(const void*)w1338, "stationmoonrest.js:30 function"},
{(const void*)g1375, "stationplays.js:20 pickup"}, {(const void*)w1375, "stationplays.js:20 pickup"},
{(const void*)g1385, "stationplays.js:40 bought"}, {(const void*)w1385, "stationplays.js:40 bought"},
{(const void*)g1407, "stationmoon.js:18 function"}, {(const void*)w1407, "stationmoon.js:18 function"},
{(const void*)w1414, "stationmoon.js:20 function"},
{(const void*)w1456, "stationmoon.js:35 function"},
{(const void*)w1459, "stationmoon.js:35 function"},
{(const void*)f1467, "stationway.js:27 round2"},
{(const void*)f1571, "carart.js:1182 f3"},
{(const void*)f1608, "carart.js:1286 limb3"},
{(const void*)f1979, "roadview.js:219 top2"},
{(const void*)w2022, "roadview.js:369 function"},
{(const void*)f2105, "roadview.js:517 h5"},
{(const void*)f2140, "roadview.js:602 high4"},
{(const void*)f2643, "africaview.js:110 path4"},
{(const void*)f2682, "africamarket.js:63 bazaar"}, {(const void*)w2682, "africamarket.js:63 bazaar"},
{(const void*)w2687, "africamarket.js:64 function"},
{(const void*)w2753, "asiaview.js:155 function"},
{(const void*)f2766, "asiaview.js:376 dress2"}, {(const void*)w2766, "asiaview.js:376 dress2"},
{(const void*)f2844, "africaplaces.js:46 f3"},
{(const void*)w2877, "africaplaces.js:113 function"},
{(const void*)f2915, "floridaview.js:304 dress3"}, {(const void*)w2915, "floridaview.js:304 dress3"},
{(const void*)f2951, "floridaplaces.js:63 done2"},
{(const void*)f2978, "floridaplaces.js:125 mover"},
{(const void*)w3015, "moonlock.js:62 function"},
{(const void*)f3058, "mooncity.js:48 sunLamps"},
{(const void*)f3064, "mooncity.js:58 puffs2"},
{(const void*)w3136, "mooncity.js:129 function"},
{(const void*)f3649, "stamps.js:71 leaf4"},
{(const void*)w3652, "coarse.js:13 function"},
{(const void*)w3663, "coarse.js:40 function"},
{(const void*)f3782, "bridges.js:35 stream4"},
{(const void*)f3821, "sites.js:298 digits"},
{(const void*)f3849, "sites.js:334 x"},
{(const void*)w3857, "sites.js:341 function"},
{(const void*)w3975, "form3.js:146 function"},
{(const void*)w4078, "houses.js:23 sheet"},
{(const void*)f4183, "meet.js:68 y"},
{(const void*)f4249, "tokyo.js:15 F6"}, {(const void*)w4249, "tokyo.js:15 F6"},
{(const void*)f4405, "solid.js:42 wideH"}, {(const void*)w4405, "solid.js:42 wideH"},
{(const void*)w4668, "rear.js:27 function"},
{(const void*)f4676, "rear.js:58 X"}, {(const void*)w4676, "rear.js:58 X"},
{(const void*)f4710, "scene.js:215 person4"}, {(const void*)w4710, "scene.js:215 person4"},
{(const void*)w4725, "crash.js:132 function"},
{(const void*)w4739, "carbook.js:18 table10"},
{(const void*)f4742, "order.js:9 order2"},
{(const void*)f4850, "builder.js:129 asking2"},
{(const void*)w4858, "builder.js:14 function"},
{(const void*)w4881, "builder.js:40 engine"},
{(const void*)f4913, "builder.js:95 seen2"}, {(const void*)w4913, "builder.js:95 seen2"},
{(const void*)w4972, "career.js:73 function"},
{(const void*)f4998, "career.js:289 ladderWithout"},
{(const void*)w5033, "career.js:413 function"},
{(const void*)w5036, "career.js:413 function"},
{(const void*)w5181, "career.js:923 function"},
{(const void*)w5182, "career.js:923 function"},
{(const void*)w5196, "career.js:927 function"},
{(const void*)f5231, "shopyard.js:7 dim12"}, {(const void*)w5231, "shopyard.js:7 dim12"},
{(const void*)w5561, "shopshed.js:26 function"},
{(const void*)w5620, "shopshed.js:193 function"},
{(const void*)w5663, "shopshed.js:240 function"},
{(const void*)w5743, "shoppaint.js:35 function"},
{(const void*)w5839, "shopacts.js:139 at"},
{(const void*)w5925, "shopbig.js:12 function"},
{(const void*)w5940, "shopbig.js:33 function"},
{(const void*)f5982, "storynear.js:37 head5"},
{(const void*)f6077, "main.js:516 padSet"},
{(const void*)w6102, "shim.js:2 querySelector"},
{(const void*)w6137, "draw.js:18 step"},
{(const void*)w6205, "draw.js:187 function"},
{(const void*)w6211, "draw.js:197 lines"},
{(const void*)w6224, "draw.js:231 constructor"},
{(const void*)w6240, "draw.js:257 Y"},
{(const void*)w6343, "dials2.js:225 back"},
{(const void*)w6358, "dials2.js:268 max"},
{(const void*)w6403, "dials2.js:376 live"},
{(const void*)w6418, "dials2.js:406 back"},
{(const void*)f6425, "dials2.js:421 arc2"},
{(const void*)f6461, "dials.js:46 W8"},
{(const void*)w6557, "dials.js:204 max"},
{(const void*)w6564, "dials.js:220 live"},
{(const void*)w6584, "dials.js:288 X"},
{(const void*)f6743, "dials.js:575 wide4"},
{(const void*)w6756, "clocks.js:7 function"},
{(const void*)w6894, "report.js:16 function"},
{(const void*)w6905, "report.js:20 function"},
{(const void*)w7168, "germanyview.js:83 mirror2"},
{(const void*)w7174, "germanyview.js:87 ground2"},
{(const void*)w7188, "germanyview.js:99 function"},
{(const void*)w7233, "germanydom.js:12 windowsLit"},
{(const void*)w7248, "germanydom.js:43 function"},
{(const void*)w7251, "germanydom.js:45 has"},
{(const void*)w7354, "alpsview.js:128 woodpile"},
{(const void*)f7501, "germanyland.js:30 dot3"},
{(const void*)w7574, "germanyregions.js:8 species"},
{(const void*)w7586, "germanyregions.js:75 function"},
{(const void*)w7640, "germanylittles.js:94 lookout"},
{(const void*)w7752, "roadhorn.js:59 do"},
{(const void*)w7828, "roadclose.js:41 function"},
{(const void*)w7937, "roadhand.js:65 late"},
{(const void*)w7956, "roadhand.js:146 soonAt"},
{(const void*)w7983, "traffic.js:26 function"},
{(const void*)w8009, "traffic.js:97 lead"},
{(const void*)w8095, "figure.js:71 cry"},
{(const void*)w8120, "figure.js:96 hug"},
{(const void*)w8157, "figure.js:134 offer"},
{(const void*)w8310, "stationroom.js:22 function"},
{(const void*)g8325, "stationroom.js:37 sit"}, {(const void*)w8325, "stationroom.js:37 sit"},
{(const void*)w8334, "stationroom.js:54 busy3"},
{(const void*)w8407, "restplace.js:14 laneZ2"},
{(const void*)g8481, "stationplays.js:71 function"}, {(const void*)w8481, "stationplays.js:71 function"},
{(const void*)g8594, "stationlife.js:52 out"}, {(const void*)w8594, "stationlife.js:52 out"},
{(const void*)w8613, "stationlife.js:87 enter"},
{(const void*)w8698, "stationlife.js:178 function"},
{(const void*)w8701, "stationlife.js:185 function"},
{(const void*)w8745, "stationlife.js:245 pen2"},
{(const void*)w8751, "stationlife.js:247 disc"},
{(const void*)w8813, "stationlife.js:266 saucer"},
{(const void*)w9021, "shopwrecks.js:1 plane"},
{(const void*)w9063, "shopthings.js:1 lamp"},
{(const void*)w9102, "roadage.js:53 function"},
{(const void*)w9113, "roadage.js:67 looks"},
{(const void*)w9205, "cloudpaint.js:77 bank2"},
{(const void*)w9322, "weather.js:181 winter"},
{(const void*)w9394, "wild.js:128 beat"},
{(const void*)f9477, "weatherview.js:172 dot3"},
{(const void*)w9624, "shopwrecks.js:88 function"},
{(const void*)w9667, "roaddust.js:49 paint"},
{(const void*)w9754, "roadview.js:93 scale"},
{(const void*)w9763, "roadview.js:106 cone2"},
{(const void*)w10045, "alpslittles.js:77 eisstock"},
{(const void*)w10127, "nevadaview.js:59 trailerRibs"},
{(const void*)w10167, "nevadaview.js:227 function"},
{(const void*)w10206, "nevadaview.js:275 nap"},
{(const void*)w10250, "nevadaland.js:6 function"},
{(const void*)w10256, "nevadaland.js:11 mesa2"},
{(const void*)w10263, "nevadaland.js:23 function"},
{(const void*)w10394, "nevadasights.js:29 speedrun"},
{(const void*)w10404, "nevadasights.js:40 adobe"},
{(const void*)w10435, "nevadasights.js:77 framing"},
{(const void*)w10516, "nevadasights.js:165 hotspring"},
{(const void*)w10586, "nevadalittles.js:93 function"},
{(const void*)w10631, "nevadalittles.js:141 haultruck"},
{(const void*)w10644, "nevadalittles.js:159 bison"},
{(const void*)f10688, "nevadacity.js:31 sh3"},
{(const void*)w10704, "nevadacity.js:65 function"},
{(const void*)w10715, "nevadacity.js:93 watchtower"},
{(const void*)w10819, "africahouses.js:10 spot"},
{(const void*)w10883, "africalittles.js:56 flamingos"},
{(const void*)w10948, "africaview.js:19 baobab"},
{(const void*)w10962, "africaview.js:30 function"},
{(const void*)w10976, "africaview.js:44 function"},
{(const void*)w10986, "africaview.js:54 bathing"},
{(const void*)w11027, "africaview.js:161 function"},
{(const void*)w11036, "stalls.js:14 onStreet"},
{(const void*)w11110, "africamarket.js:41 oranges"},
{(const void*)w11184, "asiaview.js:68 function"},
{(const void*)w11190, "asiaview.js:187 farmer"},
{(const void*)w11259, "asiaview.js:323 pupils"},
{(const void*)w11266, "asiaview.js:336 kite"},
{(const void*)w11272, "asiaview.js:345 angler"},
{(const void*)w11355, "asiaplaces.js:185 function"},
{(const void*)f11406, "asiaplaces.js:243 bunch"},
{(const void*)w11437, "africaplaces.js:82 wins"},
{(const void*)w11502, "africaplaces.js:184 function"},
{(const void*)w11515, "africaplaces.js:205 function"},
{(const void*)w11551, "africa.js:12 roll2"},
{(const void*)w11562, "africa.js:32 rainNorth"},
{(const void*)w11597, "africa.js:142 species"},
{(const void*)w11634, "asiabazaar.js:26 function"},
{(const void*)f11671, "asiabazaar.js:72 roof4"},
{(const void*)w11683, "asia.js:5 fair"},
{(const void*)w11691, "asia.js:15 deep2"},
{(const void*)w12121, "floridacity.js:25 field"},
{(const void*)w12165, "florida.js:59 function"},
{(const void*)w12204, "moonlock.js:12 function"},
{(const void*)w12219, "moonlock.js:37 reach4"},
{(const void*)w12497, "moonlockview.js:31 brushes"},
{(const void*)w12510, "moonlockview.js:118 PY"},
{(const void*)w12558, "moonstation.js:18 open"},
{(const void*)w12758, "japankit.js:121 placeOf"},
{(const void*)w12787, "japantokyo.js:45 roofOf"},
{(const void*)w13013, "japanlittles.js:100 oden"},
{(const void*)w13092, "japan.js:4 night8"},
{(const void*)w13103, "japan.js:10 plain7"},
{(const void*)w13118, "japan.js:35 function"},
{(const void*)f13235, "rails.js:30 quad2"},
{(const void*)w13299, "sites.js:36 crowd"},
{(const void*)f13370, "sites.js:137 each4"},
{(const void*)w13428, "sites.js:229 function"},
{(const void*)w13495, "close.js:19 function"},
{(const void*)w13496, "close.js:20 fix"},
{(const void*)w13691, "moon.js:158 function"},
{(const void*)w13809, "form3.js:92 without2"},
{(const void*)w13898, "cast.js:33 stands5"},
{(const void*)w13907, "lines.js:14 hang"},
{(const void*)w13984, "scene.js:99 function"},
{(const void*)w14035, "scene.js:124 function"},
{(const void*)f14037, "scene.js:130 free4"}, {(const void*)w14037, "scene.js:130 free4"},
{(const void*)f14127, "scene.js:210 r"},
{(const void*)w14169, "scene.js:258 function"},
{(const void*)f14247, "sky.js:65 hi"},
{(const void*)w14302, "solid.js:156 turnOf2"},
{(const void*)w14327, "traffic.js:41 wipe2"},
{(const void*)w14328, "traffic.js:60 line5"},
{(const void*)w14387, "traffic.js:186 back"},
{(const void*)w14396, "traffic.js:210 vents2"},
{(const void*)w14547, "traffic.js:467 back"},
{(const void*)w14675, "traffic.js:663 function"},
{(const void*)w14707, "eight.js:19 round10"},
{(const void*)w14717, "eight.js:143 dash"},
{(const void*)w14815, "young.js:115 bonnet"},
{(const void*)w14882, "young.js:755 dash"},
{(const void*)f14977, "icons.js:40 p"},
{(const void*)w15080, "cars3.js:317 dash"},
{(const void*)w15148, "groupc.js:13 rgb8"},
{(const void*)w15219, "hoods.js:81 draw"},
{(const void*)w15319, "maker.js:10 empty"},
{(const void*)f15329, "maker.js:31 id"},
{(const void*)w15380, "herd.js:8 constructor"},
{(const void*)w15464, "yard.js:29 on13"},
{(const void*)w15480, "others.js:12 stands2"},
{(const void*)f15559, "view.js:12 of3"},
{(const void*)w15565, "view.js:18 function"},
{(const void*)w15803, "cab.js:26 state"},
{(const void*)w15869, "heat.js:35 chip"},
{(const void*)w15890, "scene.js:123 pose2"},
{(const void*)w15969, "scene.js:359 marshal"},
{(const void*)w15970, "scene.js:360 leaves"},
{(const void*)w16005, "scene.js:525 function"},
{(const void*)w16035, "scene.js:611 arm"},
{(const void*)w16086, "crash.js:86 marks"},
{(const void*)w16207, "order.js:15 function"},
{(const void*)w16271, "garage.js:65 function"},
{(const void*)w16272, "garage.js:66 function"},
{(const void*)w16326, "crowd.js:131 alarmed"},
{(const void*)w16464, "surroundlife.js:61 function"},
{(const void*)w16545, "surroundlife.js:147 function"},
{(const void*)w16609, "surroundlife.js:206 eve5"},
{(const void*)w16650, "surround.js:47 function"},
{(const void*)w16656, "surround.js:53 function"},
{(const void*)w16662, "surround.js:59 function"},
{(const void*)w16665, "surround.js:62 function"},
{(const void*)w16669, "surround.js:66 function"},
{(const void*)w16762, "surround.js:162 function"},
{(const void*)w16773, "surround.js:165 function"},
{(const void*)w16790, "surround.js:186 sun_"},
{(const void*)w16800, "surround.js:209 scan"},
{(const void*)w16839, "surround.js:253 do"},
{(const void*)f16962, "station.js:217 G16"},
{(const void*)w16980, "radio.js:28 clock6"},
{(const void*)f17059, "announcer.js:82 ago"}, {(const void*)w17059, "announcer.js:82 ago"},
{(const void*)f17128, "stage.js:45 act5"},
{(const void*)w17228, "venue.js:87 onto"},
{(const void*)w17233, "venue.js:93 clouds"},
{(const void*)w17329, "echo.js:8 deep3"},
{(const void*)w17359, "tour.js:25 function"},
{(const void*)w17407, "tour.js:116 blinking"},
{(const void*)w17426, "tour.js:179 X"},
{(const void*)w17481, "pad.js:11 codes"},
{(const void*)w17487, "pad.js:26 get"},
{(const void*)w17826, "career.js:14 r3"},
{(const void*)w17972, "career.js:406 function"},
{(const void*)w18045, "career.js:496 title"},
{(const void*)w18269, "career.js:963 function"},
{(const void*)w18292, "career.js:993 function"},
{(const void*)w18454, "careerrun.js:83 factors"},
{(const void*)w18484, "shoprudy.js:1 pumping"},
{(const void*)w18525, "shoprudy.js:72 function"},
{(const void*)w18667, "shopollie.js:33 function"},
{(const void*)w18680, "shopollie.js:77 function"},
{(const void*)w18681, "shopollie.js:79 burrow"},
{(const void*)w18697, "shopollie.js:87 css10"},
{(const void*)w18792, "shopollie.js:185 function"},
{(const void*)w18795, "shopollie.js:186 at"},
{(const void*)w18800, "shopollie.js:188 function"},
{(const void*)w18809, "shopollie.js:192 function"},
{(const void*)w18849, "shopdrive.js:4 rng4"},
{(const void*)w18933, "shophome.js:81 function"},
{(const void*)w18954, "shophome.js:94 function"},
{(const void*)w19161, "shoppaint.js:8 function"},
{(const void*)w19202, "shoplife.js:20 view"},
{(const void*)w19323, "shoplife.js:57 function"},
{(const void*)w19351, "shopvoice.js:68 function"},
{(const void*)w19395, "shopsound.js:57 tick"},
{(const void*)w19451, "shop.js:62 see"},
{(const void*)w19504, "shop.js:114 function"},
{(const void*)w19550, "shopview.js:48 engine"},
{(const void*)w19556, "shopdeal.js:16 marks4"},
{(const void*)w19695, "firstplaces.js:37 over"},
{(const void*)w19734, "firstplaces.js:117 function"},
{(const void*)f19744, "firstplaces.js:122 tone3"},
{(const void*)f19751, "firstplaces.js:135 wheel5"},
{(const void*)w19776, "firstevening.js:29 curve4"},
{(const void*)w19778, "firstevening.js:29 function"},
{(const void*)w19815, "firstevening.js:95 bake"},
{(const void*)w19825, "firstevening.js:128 function"},
{(const void*)w19828, "firstevening.js:138 function"},
{(const void*)w19881, "firstevening.js:186 function"},
{(const void*)w19897, "tin.js:16 function"},
{(const void*)w20035, "weekcard.js:73 over"},
{(const void*)w20111, "weekcard.js:131 function"},
{(const void*)w20301, "storyart.js:79 function"},
{(const void*)w20343, "storyart.js:101 chalkout"},
{(const void*)w20433, "storyart.js:142 function"},
{(const void*)w20529, "storyart.js:194 over"},
{(const void*)w20571, "storyart.js:208 function"},
{(const void*)w20607, "storyart.js:221 function"},
{(const void*)w20687, "storyview.js:65 point"},
{(const void*)w20755, "careerview.js:135 frame"},
{(const void*)w20880, "careerview.js:257 function"},
{(const void*)w20919, "main.js:33 function"},
{(const void*)w20984, "main.js:224 handTo"},
{(const void*)w21053, "main.js:290 down4"},
{(const void*)w21126, "main.js:356 slide3"},
{(const void*)w21143, "main.js:369 function"},
{(const void*)w21294, "main.js:495 function"},
{(const void*)w21315, "main.js:500 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
