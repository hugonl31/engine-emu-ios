#include "game.hpp"
// ground 611
Value f7(Value x_7464, double l_7465, double t_7466, Value r_7467, Value b_7468, double a2_7469) { Globals& G = *now_; if (missing(a2_7469)) a2_7469 = 0.6; 
double R4_7470 = 14.0; double q2_7471 = 2.0; double s2_7472 = (((R4_7470 * 2.0) * q2_7471) + 2.0);
if ((((num(r_7467) - l_7465) < (2.0 * R4_7470)) || ((num(b_7468) - t_7466) < (2.0 * R4_7470)))) {
return undefined;
}
if (!truthy(G.pad_58)) {
{
(void)(G.pad_58 = ({ const Value t75 = global(NM(5), SITE(64)); ({ const Value t76[] = {TX(18)}; invoke(t75, NM(39), SITE(65), t76, uint32_t(1)); }); }));
(void)({ Value t79 = G.pad_58; ({ const double t78 = ({ const double t77 = s2_7472; set(G.pad_58, NM(40), Value(t77), SITE(66)); t77; }); set(t79, NM(27), Value(t78), SITE(67)); t78; }); });
Value c2_7475 = ({ const Value t80 = G.pad_58; ({ const Value t81[] = {TX(19)}; invoke(t80, NM(41), SITE(68), t81, uint32_t(1)); }); }); double m3_7476 = (R4_7470 * q2_7471);
for (Walk t82(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t82.next();) { const Value t83 = listOf(t82.now()); Value X2_7477 = element(t83, 0.0); Value Y2_7478 = element(t83, 1.0);
{
Value g_7479 = ({ const Value t84 = c2_7475; ({ const Value t85[] = {Value((m3_7476 + (num(X2_7477) * 2.0))), Value((m3_7476 + (num(Y2_7478) * 2.0))), Value(0.0), Value((m3_7476 + (num(X2_7477) * 2.0))), Value((m3_7476 + (num(Y2_7478) * 2.0))), Value(m3_7476)}; invoke(t84, NM(42), SITE(69), t85, uint32_t(6)); }); });
for (Walk t86(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t86.next();) { const Value t87 = listOf(t86.now()); Value f3_7480 = element(t87, 0.0); Value v_7481 = element(t87, 1.0);
(void)({ const Value t88 = g_7479; ({ const Value t89[] = {f3_7480, glue({TX(20), v_7481, TX(21)})}; invoke(t88, NM(43), SITE(70), t89, uint32_t(2)); }); });
}
(void)({ const Value t90 = g_7479; set(c2_7475, NM(25), t90, SITE(71)); t90; });
(void)({ const Value t91 = c2_7475; ({ const Value t92[] = {Value((num(X2_7477) * (m3_7476 + 1.0))), Value((num(Y2_7478) * (m3_7476 + 1.0))), Value((m3_7476 + 1.0)), Value((m3_7476 + 1.0))}; invoke(t91, NM(44), SITE(72), t92, uint32_t(4)); }); });
}
}
}
}
Value X_7473 = listed({listed({Value(0.0), Value((R4_7470 * q2_7471)), Value(l_7465), Value(R4_7470)}), listed({Value((R4_7470 * q2_7471)), Value(2.0), Value((l_7465 + R4_7470)), Value(((num(r_7467) - l_7465) - (2.0 * R4_7470)))}), listed({Value(((R4_7470 * q2_7471) + 2.0)), Value((R4_7470 * q2_7471)), Value((num(r_7467) - R4_7470)), Value(R4_7470)})}); Value Y_7474 = listed({listed({Value(0.0), Value((R4_7470 * q2_7471)), Value(t_7466), Value(R4_7470)}), listed({Value((R4_7470 * q2_7471)), Value(2.0), Value((t_7466 + R4_7470)), Value(((num(b_7468) - t_7466) - (2.0 * R4_7470)))}), listed({Value(((R4_7470 * q2_7471) + 2.0)), Value((R4_7470 * q2_7471)), Value((num(b_7468) - R4_7470)), Value(R4_7470)})});
(void)({ const Value t93 = x_7464; invoke(t93, NM(31), SITE(73), nullptr, uint32_t(0)); });
(void)({ const Value t94 = x_7464; const Value t96 = get(t94, NM(45), SITE(74)); const double t97 = (num(t96) * a2_7469); set(t94, NM(45), Value(t97), SITE(75)); t97; });
for (Walk t98(Y_7474); t98.next();) { const Value t99 = listOf(t98.now()); Value sy_7482 = element(t99, 0.0); Value sh3_7483 = element(t99, 1.0); Value dy_7484 = element(t99, 2.0); Value dh_7485 = element(t99, 3.0);
for (Walk t100(X_7473); t100.next();) { const Value t101 = listOf(t100.now()); Value sx_7486 = element(t101, 0.0); Value sw_7487 = element(t101, 1.0); Value dx_7488 = element(t101, 2.0); Value dw_7489 = element(t101, 3.0);
(void)({ const Value t102 = x_7464; ({ const Value t103[] = {G.pad_58, sx_7486, sy_7482, sw_7487, sh3_7483, dx_7488, dy_7484, dw_7489, dh_7485}; invoke(t102, NM(46), SITE(76), t103, uint32_t(9)); }); });
}
}
(void)({ const Value t104 = x_7464; invoke(t104, NM(38), SITE(77), nullptr, uint32_t(0)); });
return undefined;
}
// function 10316
Value w102(const Call& c) { (void)c;     Value p_8166 = c[0]; 
return listed({element(p_8166, 0.0), Value((num(element(p_8166, 1.0)) - 0.003))});
}
// lineTo 10489
Value w112(const Call& c) { (void)c; Value self = c.self;  const Value own9_8221 = c.fn->held_()[0]; Box* cur_8224 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8267 = c[0]; Value y_8268 = c[1]; 
(void)f107(self, x_8267, y_8268, undefined, cur_8224, subs_8223, M7_8222);
(void)({ const Value t1154 = get(own9_8221, NM(180), SITE(797)); ({ const Value t1155[] = {self, x_8267, y_8268}; invoke(t1154, NM(241), SITE(798), t1155, uint32_t(3)); }); });
return undefined;
}
// body3 11724
Value f189(double u_8909, Value mixc17_8837, Value L3_8838, Value own9_8868, Value see3_8871, Value far7_8863, double w_8865, Value f3_8843, double el2_8869, Value here3_8847) { 
return ({ const Value t2338[] = {({ const Value t2339[] = {f188(u_8909, w_8865, f3_8843, L3_8838, el2_8869, mixc17_8837, here3_8847), ({ const Value t2340[] = {get(L3_8838, NM(78), SITE(1577)), own9_8868, get(L3_8838, NM(278), SITE(1578))}; call(mixc17_8837, undefined, t2340, uint32_t(3)); }), see3_8871}; call(mixc17_8837, undefined, t2339, uint32_t(3)); }), ({ const Value t2341 = L3_8838; ({ const Value t2342[] = {Value(u_8909)}; invoke(t2341, NM(363), SITE(1579), t2342, uint32_t(1)); }); }), Value((num(far7_8863) * 0.75))}; call(mixc17_8837, undefined, t2338, uint32_t(3)); });
}
// r 14154
Value f246(double n3_9386, Value o_9367) { Globals& G = *now_; 
return ({ const Value t3395[] = {get(o_9367, NM(131), SITE(2193)), Value(n3_9386)}; call(G.hash_228, undefined, t3395, uint32_t(2)); });
}
// H6 15772
Value f261(Value X_9510, Value world_9496) { 
return ({ const Value t3714 = world_9496; ({ const Value t3715[] = {X_9510}; invoke(t3714, NM(40), SITE(2429), t3715, uint32_t(1)); }); });
}
// function 20072
Value w333(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9951 = c.fn->held_()[0]; Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10136 = c[0]; Value q2_10137 = c[1]; 
return add(a2_10136, Value((({ Value t5064 = get(q2_10137, NM(135), SITE(3190)); less(t5064, get(c2_9951, NM(135), SITE(3191)), 0); }) ? (truthy(f374(q2_10137, TX(197), REG_9886)) ? 2.0 : (truthy(f374(q2_10137, TX(40), REG_9886)) ? Jmax(1.0, Jround((({ double t5063 = ({ Value t5062 = get(q2_10137, NM(186), SITE(3189)); (num(t5062) / G.KM_761); }); (t5063 / num(f374(q2_10137, TX(40), REG_9886))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 20158
Value w356(const Call& c) { (void)c;   const Value high4_9982 = c.fn->held_()[0]; const Value e_10202 = c.fn->held_()[1]; const Value humps_9980 = c.fn->held_()[2]; const double m3_9971 = num(c.fn->held_()[3]); const Value X_9969 = c.fn->held_()[4]; const Value E2_9977 = c.fn->held_()[5]; const Value H6_9975 = c.fn->held_()[6]; const Value G17_9976 = c.fn->held_()[7];  Value u_10204 = c[0]; 
return Value(std::fabs(num(element(f326(add(e_10202, u_10204), humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976), 1.0))));
}
// function 20437
Value w448(const Call& c) { (void)c;   const Value b_10489 = c.fn->held_()[0]; const Value a2_10488 = c.fn->held_()[1]; const Value kind4_10490 = c.fn->held_()[2]; const Value out10_10491 = c.fn->held_()[3];  Value c2_10492 = c[0]; 
for (Walk t5517(get(c2_10492, NM(456), SITE(3575))); t5517.next();) { Value i_10493 = t5517.now();
if (((less(get(i_10493, NM(77), SITE(3576)), b_10489, 0) && less(({ const Value t5518 = get(i_10493, NM(75), SITE(3577)); !t5518.none() ? t5518 : get(i_10493, NM(77), SITE(3578)); }), a2_10488, 3)) && (!truthy(kind4_10490) || equal(get(i_10493, NM(56), SITE(3579)), kind4_10490)))) {
(void)({ const Value t5519 = out10_10491; ({ const Value t5520[] = {i_10493}; invoke(t5519, NM(2), SITE(3580), t5520, uint32_t(1)); }); });
}
}
return undefined;
}
// crest 20740
Value f472(Value c2_10670, Value q2_10671, double d_10672, Value x_10673, Value y_10674, Value style_10675, double a2_10676) { Globals& G = *now_; 
if (((!truthy(q2_10671) || !equal(Value(kindOf(q2_10671)), TX(102))) || (a2_10676 < 0.02))) {
return undefined;
}
(void)({ const Value t5748 = c2_10670; invoke(t5748, NM(31), SITE(3761), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = c2_10670; ({ const Value t5750[] = {q2_10671}; invoke(t5749, NM(305), SITE(3762), t5750, uint32_t(1)); }); });
(void)({ const Value t5751 = c2_10670; ({ const Value t5752[] = {Value(((-num(x_10673)) * d_10672)), Value(((-num(y_10674)) * d_10672))}; invoke(t5751, NM(195), SITE(3763), t5752, uint32_t(2)); }); });
(void)({ const double t5753 = a2_10676; set(c2_10670, NM(45), Value(t5753), SITE(3764)); t5753; });
(void)({ const Value t5754 = style_10675; set(c2_10670, NM(25), t5754, SITE(3765)); t5754; });
(void)({ const Value t5755 = c2_10670; ({ const Value t5756[] = {({ const Value t5757[] = {q2_10671}; call(G.hole_814, undefined, t5757, uint32_t(1)); }), TX(230)}; invoke(t5755, NM(176), SITE(3766), t5756, uint32_t(2)); }); });
(void)({ const Value t5758 = c2_10670; invoke(t5758, NM(38), SITE(3767), nullptr, uint32_t(0)); });
return undefined;
}
// function 22408
Value w524(const Call& c) { (void)c;   const double s2_11124 = num(c.fn->held_()[0]);  Value i_11125 = c[0]; 
return ({ const bool t6952 = ((equal(get(i_11125, NM(56), SITE(4734)), TX(40)) || equal(get(i_11125, NM(56), SITE(4735)), TX(41))) || ((((equal(get(i_11125, NM(56), SITE(4736)), TX(218)) || equal(get(i_11125, NM(56), SITE(4737)), TX(197))) || equal(get(i_11125, NM(56), SITE(4738)), TX(56))) || equal(get(i_11125, NM(56), SITE(4739)), TX(195))) && (std::fabs((num(get(i_11125, NM(77), SITE(4740))) - s2_11124)) < 7.0))); t6952 ? Value(t6952) : ({ const Value t6951 = ({ const Value t6950 = ({ const Value t6949 = get(i_11125, NM(75), SITE(4741)); !truthy(t6949) ? t6949 : Value(!equal(get(i_11125, NM(56), SITE(4742)), TX(194))); }); !truthy(t6950) ? t6950 : Value((s2_11124 > (num(get(i_11125, NM(77), SITE(4743))) - 20.0))); }); !truthy(t6951) ? t6951 : Value(less(Value(s2_11124), add(get(i_11125, NM(75), SITE(4744)), Value(20.0)), 0)); }); });
}
// function 23349
Value w528(const Call& c) { (void)c;   const Value out10_11155 = c.fn->held_()[0]; const Value o_11154 = c.fn->held_()[1]; const Value mid5_11160 = c.fn->held_()[2]; const double y_11158 = num(c.fn->held_()[3]); const Value g_11156 = c.fn->held_()[4]; const Value w_11159 = c.fn->held_()[5];  Value e_11161 = c[0]; Value n3_11162 = c[1]; 
return ({ const Value t7043 = out10_11155; ({ const Value t7044[] = {made(SHAPE(93), {({ Value t7046 = get(o_11154, NM(77), SITE(4817)); add(t7046, Value(({ Value t7045 = get(o_11154, NM(139), SITE(4818)); (num(t7045) * (num(get(e_11161, NM(53), SITE(4819))) - num(mid5_11160))); }))); }), Value((y_11158 + (truthy(({ const Value t7048 = n3_11162; !truthy(t7048) ? t7048 : g_11156; })) ? ({ Value t7047 = get(g_11156, NM(563), SITE(4820)); (num(t7047) * num(get(o_11154, NM(139), SITE(4821)))); }) : 0.0))), (truthy(g_11156) ? (truthy(n3_11162) ? get(g_11156, NM(633), SITE(4822)) : get(g_11156, NM(632), SITE(4823))) : Value(0.0)), Value((num(get(e_11161, NM(58), SITE(4824))) / 2.0)), w_11159})}; invoke(t7043, NM(2), SITE(4825), t7044, uint32_t(1)); }); });
}
// skis 27227
Value w670(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value it_11582 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
for (Walk t8624(listed({Value(0.0), Value(0.075)})); t8624.next();) { Value q2_11640 = t8624.now();
(void)({ Value t8626 = listed({listed({Value((num(x_11580) - 0.74)), add(add(y_11581, Value(0.02)), q2_11640)}), listed({add(x_11580, Value(0.8)), add(add(y_11581, Value(0.1)), q2_11640)}), listed({add(x_11580, Value(0.9)), add(add(y_11581, Value(0.16)), q2_11640)})}); f580(t8626, 0.035, (truthy(q2_11640) ? it_11582 : ({ const Value t8625[] = {TX(475)}; call(tint4_11572, undefined, t8625, uint32_t(1)); })), line8_11573, c2_11569, w_11570); });
}
(void)({ Value t8628 = listed({listed({Value((num(x_11580) - 0.5)), Value((num(y_11581) - 0.02))}), listed({add(x_11580, Value(0.66)), add(y_11581, Value(0.02))})}); f580(t8628, 0.016, ({ const Value t8627[] = {TX(476)}; call(tint4_11572, undefined, t8627, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// edge5 28718
Value f722(double k_12116, bool fine_12034, Value al_12077, Value c2_12021, Value line8_12038, double lw_12037) { 
if (!fine_12034) {
return undefined;
}
(void)({ const double t10649 = (num(al_12077) * 0.7); set(c2_12021, NM(45), Value(t10649), SITE(7050)); t10649; });
(void)({ const Value t10650 = line8_12038; set(c2_12021, NM(173), t10650, SITE(7051)); t10650; });
(void)({ const double t10651 = (lw_12037 * k_12116); set(c2_12021, NM(177), Value(t10651), SITE(7052)); t10651; });
(void)({ const Value t10652 = c2_12021; invoke(t10652, NM(178), SITE(7053), nullptr, uint32_t(0)); });
(void)({ const Value t10653 = al_12077; set(c2_12021, NM(45), t10653, SITE(7054)); t10653; });
return undefined;
}
// stay 32810
Value f897(Value key7_13366, Value z_13367, double x02_13368, Value x12_13369, double up6_13370, Value draw4_13371, double side7_13372, Value box10_13350, Value out10_13351, Value c2_13342, Value K_13340, Value i_13341, Value ink_13349) { if (missing(side7_13372)) side7_13372 = 0.5; 
Value B13_13373 = ({ const Value t14028[] = {z_13367}; call(box10_13350, undefined, t14028, uint32_t(1)); }); double x_13374 = (num(add(Value(x02_13368), x12_13369)) / 2.0); double w_13375 = (((num(x12_13369) - x02_13368) / 2.0) + side7_13372);
if (truthy(({ const Value t14029 = B13_13373; ({ const Value t14030[] = {Value((x02_13368 - side7_13372)), add(x12_13369, Value(side7_13372))}; invoke(t14029, NM(905), SITE(9146), t14030, uint32_t(2)); }); }))) {
(void)({ const Value t14031 = out10_13351; ({ const Value t14032[] = {listed({z_13367, Value(function(w898, "", 0, {c2_13342, K_13340, i_13341, key7_13366, B13_13373, Value(x_13374), Value(w_13375), Value(up6_13370), draw4_13371, ink_13349, z_13367}, 2))})}; invoke(t14031, NM(2), SITE(9147), t14032, uint32_t(1)); }); });
}
return undefined;
}
// function 33412
static Sleeper g957(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13611 = c[0]; 
const Value t14915 = listOf(({ const Value t14914[] = {S37_13611, listed({TX(715), TX(722), TX(39)}), Value(2.0)}; call(G.group_1289, undefined, t14914, uint32_t(3)); })); Value a2_13612 = element(t14915, 0.0); Value b_13613 = element(t14915, 1.0);
(void)(co_await Each{({ const Value t14916 = S37_13611; ({ const Value t14917[] = {({ const Value t14918 = a2_13612; ({ const Value t14919[] = {add(get(S37_13611, NM(7), SITE(9585)), Value(0.5)), get(S37_13611, NM(133), SITE(9586))}; invoke(t14918, NM(945), SITE(9587), t14919, uint32_t(2)); }); }), ({ const Value t14920 = b_13613; ({ const Value t14921[] = {Value((num(get(S37_13611, NM(7), SITE(9588))) - 0.5)), get(S37_13611, NM(133), SITE(9589))}; invoke(t14920, NM(945), SITE(9590), t14921, uint32_t(2)); }); })}; invoke(t14916, NM(285), SITE(9591), t14917, uint32_t(2)); }); })});
(void)({ const double t14922 = (-1.0); set(a2_13612, NM(139), Value(t14922), SITE(9592)); t14922; });
(void)({ const double t14923 = 1.0; set(b_13613, NM(139), Value(t14923), SITE(9593)); t14923; });
(void)({ const Value t14924 = S37_13611; ({ const Value t14925[] = {TX(987), Value((-20.0)), a2_13612}; invoke(t14924, NM(930), SITE(9594), t14925, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14926 = S37_13611; ({ const Value t14927[] = {({ const Value t14928 = a2_13612; ({ const Value t14929[] = {TX(991), Value(1.0), made(SHAPE(118), {TX(745)})}; invoke(t14928, NM(949), SITE(9595), t14929, uint32_t(3)); }); }), ({ const Value t14930 = b_13613; ({ const Value t14931[] = {TX(991), Value(1.0), made(SHAPE(118), {TX(745)})}; invoke(t14930, NM(949), SITE(9596), t14931, uint32_t(3)); }); })}; invoke(t14926, NM(285), SITE(9597), t14927, uint32_t(2)); }); })});
{ double i_13614 = 0.0;
for (; (i_13614 < 4.0); (i_13614 = (i_13614 + 1.0))) {
{
(void)(co_await Each{({ const Value t14933 = S37_13611; ({ const Value t14934[] = {({ const Value t14935 = a2_13612; ({ const Value t14936[] = {(truthy(double(i32(i_13614) & i32(1.0))) ? TX(776) : TX(717)), ({ const Value t14937 = S37_13611; ({ const Value t14938[] = {Value(3.0), Value(6.0)}; invoke(t14937, NM(140), SITE(9598), t14938, uint32_t(2)); }); }), made(SHAPE(118), {TX(745)})}; invoke(t14935, NM(949), SITE(9599), t14936, uint32_t(3)); }); }), ({ const Value t14939 = b_13613; ({ const Value t14940[] = {(truthy(double(i32(i_13614) & i32(1.0))) ? TX(717) : TX(62)), ({ const Value t14941 = S37_13611; ({ const Value t14942[] = {Value(3.0), Value(6.0)}; invoke(t14941, NM(140), SITE(9600), t14942, uint32_t(2)); }); }), made(SHAPE(118), {TX(745)})}; invoke(t14939, NM(949), SITE(9601), t14940, uint32_t(3)); }); })}; invoke(t14933, NM(285), SITE(9602), t14934, uint32_t(2)); }); })});
if (truthy(({ const Value t14943 = S37_13611; ({ const Value t14944[] = {Value(0.4)}; invoke(t14943, NM(236), SITE(9603), t14944, uint32_t(1)); }); }))) {
(void)({ const Value t14945 = S37_13611; ({ const Value t14946[] = {TX(777), Value((-20.0)), a2_13612}; invoke(t14945, NM(930), SITE(9604), t14946, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t14947 = a2_13612; ({ const Value t14948[] = {TX(717), Value(3.0), made(SHAPE(118), {TX(745)})}; invoke(t14947, NM(949), SITE(9605), t14948, uint32_t(3)); }); })});
(void)({ const Value t14949 = S37_13611; ({ const Value t14950[] = {TX(992), Value((-20.0)), a2_13612}; invoke(t14949, NM(930), SITE(9606), t14950, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14951 = S37_13611; ({ const Value t14952[] = {({ const Value t14953 = a2_13612; ({ const Value t14954[] = {Value(1.0)}; invoke(t14953, NM(951), SITE(9607), t14954, uint32_t(1)); }); }), ({ const Value t14955 = b_13613; ({ const Value t14956[] = {Value((-1.0))}; invoke(t14955, NM(951), SITE(9608), t14956, uint32_t(1)); }); })}; invoke(t14951, NM(285), SITE(9609), t14952, uint32_t(2)); }); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 33516
Value w974(const Call& c) { (void)c;     Value S37_13652 = c[0]; 
return ({ const Value t15136 = S37_13652; ({ const Value t15137[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t15136, NM(946), SITE(9739), t15137, uint32_t(3)); }); });
}
// function 33796
Value w1027(const Call& c) { (void)c;     Value S37_13751 = c[0]; 
return ({ Obj* t15755 = object(5); copyInto(t15755, ({ const Value t15756 = S37_13751; ({ const Value t15757[] = {TX(762)}; invoke(t15756, NM(936), SITE(10150), t15757, uint32_t(1)); }); })); t15755->put(NM(88), Value(1.0)); t15755->put(NM(95), Value(1.0)); t15755->put(NM(90), Value((truthy(({ const Value t15758 = S37_13751; ({ const Value t15759[] = {Value(0.5)}; invoke(t15758, NM(236), SITE(10151), t15759, uint32_t(1)); }); })) ? 1.0 : 0.0))); t15755->put(NM(156), TX(1058)); Value{t15755}; });
}
// function 34046
static Sleeper g1071(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13841 = c[0]; 
Value s2_13842 = ({ const Value t16271 = S37_13841; ({ const Value t16272[] = {Value((-1.0)), Value(1.0)}; invoke(t16271, NM(946), SITE(10526), t16272, uint32_t(2)); }); }); Value h4_13843 = ({ const Value t16273 = S37_13841; ({ const Value t16274[] = {TX(1084), null, made(SHAPE(224), {(less(s2_13842, Value(0.0), 1) ? Value((num(element(get(S37_13841, NM(337), SITE(10527)), 0.0)) - 1.0)) : add(element(get(S37_13841, NM(337), SITE(10528)), 1.0), Value(1.0))), get(S37_13841, NM(133), SITE(10529))})}; invoke(t16273, NM(948), SITE(10530), t16274, uint32_t(3)); }); }); Value l_13844 = listed({h4_13843});
(void)({ const Value t16275 = s2_13842; set(h4_13843, NM(139), t16275, SITE(10531)); t16275; });
{ double i_13845 = 0.0;
for (; (i_13845 < 5.0); (i_13845 = (i_13845 + 1.0))) {
(void)({ const Value t16277 = l_13844; ({ const Value t16278[] = {({ const Value t16279 = S37_13841; ({ const Value t16280[] = {TX(1084), null, made(SHAPE(233), {Value(({ Value t16281 = get(h4_13843, NM(7), SITE(10532)); (num(t16281) - (num(s2_13842) * (0.5 + (i_13845 * 0.28)))); })), Value((num(get(S37_13841, NM(133), SITE(10533))) - 0.03)), Value(0.24), TX(575)})}; invoke(t16279, NM(948), SITE(10534), t16280, uint32_t(3)); }); })}; invoke(t16277, NM(2), SITE(10535), t16278, uint32_t(1)); }); });
} }
if (truthy(({ const Value t16282 = S37_13841; ({ const Value t16283[] = {Value(0.5)}; invoke(t16282, NM(236), SITE(10536), t16283, uint32_t(1)); }); }))) {
(void)({ const Value t16284 = S37_13841; ({ const Value t16285[] = {TX(1094), Value((-22.0)), h4_13843}; invoke(t16284, NM(930), SITE(10537), t16285, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t16286 = S37_13841; ({ Arr* t16287 = array(1); spread(t16287, ({ const Value t16288 = l_13844; ({ const Value t16289[] = {Value(function(w1072, "", 2, {S37_13841, s2_13842}, 2))}; invoke(t16288, NM(16), SITE(10538), t16289, uint32_t(1)); }); })); const Value t16287r = invoke(t16286, NM(285), SITE(10539), t16287->a, uint32_t(t16287->n)); keep(t16287); t16287r; }); })});
{ double i_13848 = 0.0;
for (; (i_13848 < 4.0); (i_13848 = (i_13848 + 1.0))) {
{
(void)({ const Value t16291 = l_13844; ({ const Value t16292[] = {Value(function(w1073, "", 1, {S37_13841}, 2))}; invoke(t16291, NM(21), SITE(10540), t16292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16293 = S37_13841; ({ const Value t16294[] = {({ const Value t16295 = S37_13841; ({ const Value t16296[] = {Value(1.5), Value(3.0)}; invoke(t16295, NM(140), SITE(10541), t16296, uint32_t(2)); }); })}; invoke(t16293, NM(881), SITE(10542), t16294, uint32_t(1)); }); })});
}
} }
(void)({ const Value t16297 = l_13844; ({ const Value t16298[] = {Value(function(w1074, "", 1, {}, 2))}; invoke(t16297, NM(21), SITE(10543), t16298, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16299 = S37_13841; ({ Arr* t16300 = array(1); spread(t16300, ({ const Value t16301 = l_13844; ({ const Value t16302[] = {Value(function(w1075, "", 1, {s2_13842, S37_13841}, 2))}; invoke(t16301, NM(16), SITE(10544), t16302, uint32_t(1)); }); })); const Value t16300r = invoke(t16299, NM(285), SITE(10545), t16300->a, uint32_t(t16300->n)); keep(t16300); t16300r; }); })});
co_return undefined;
}
Value w1071(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1071(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34356
Value w1126(const Call& c) { (void)c;   const Value S37_13958 = c.fn->held_()[0];   
return ({ const Value t17030 = S37_13958; ({ const Value t17031[] = {({ const Value t17032 = S37_13958; ({ const Value t17033[] = {TX(762), made(SHAPE(237), {TX(1049), TX(1111), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t17032, NM(936), SITE(11032), t17033, uint32_t(2)); }); }), TX(12)}; invoke(t17030, NM(947), SITE(11033), t17031, uint32_t(2)); }); });
}
// function 34921
Value w1199(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14126 = c.fn->held_()[0];  Value a2_14137 = c[0]; Value i_14138 = c[1]; 
return ({ const Value t18406 = a2_14137; ({ const Value t18407[] = {Value(({ double t18408 = (num(D10_14126) - 2.4); (t18408 - (num(i_14138) * 0.7)); })), get(G.Z_1307, NM(136), SITE(11935))}; invoke(t18406, NM(945), SITE(11936), t18407, uint32_t(2)); }); });
}
// function 36122
static Sleeper g1335(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_14454 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_14452 = c.fn->held_()[1]; const Value b_14453 = c.fn->held_()[2];  
while (truthy(on13_14454->v)) {
{
(void)({ const Value t20712 = l_14452; ({ const Value t20713[] = {Value(function(w1336, "", 2, {b_14453}, 2))}; invoke(t20712, NM(21), SITE(13483), t20713, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36400
static Sleeper g1365(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14538 = c[0]; 
Value a2_14539 = ({ const Value t21274 = S37_14538; ({ const Value t21275[] = {TX(727), ({ const Value t21276 = S37_14538; ({ const Value t21277[] = {TX(12), TX(9)}; invoke(t21276, NM(946), SITE(13871), t21277, uint32_t(2)); }); })}; invoke(t21274, NM(947), SITE(13872), t21275, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21278 = a2_14539; ({ const Value t21279[] = {get(S37_14538, NM(7), SITE(13873)), get(S37_14538, NM(133), SITE(13874))}; invoke(t21278, NM(945), SITE(13875), t21279, uint32_t(2)); }); })});
const Value t21281 = listOf(({ const Value t21280[] = {S37_14538}; call(G.snack_1315, undefined, t21280, uint32_t(1)); })); Value has9_14540 = element(t21281, 0.0); Value p_14541 = element(t21281, 1.0);
(void)(co_await Each{({ const Value t21282 = a2_14539; ({ const Value t21283[] = {p_14541, ({ const Value t21284 = S37_14538; ({ const Value t21285[] = {Value(8.0), Value(16.0)}; invoke(t21284, NM(140), SITE(13876), t21285, uint32_t(2)); }); }), made(SHAPE(121), {has9_14540, TX(1222)})}; invoke(t21282, NM(949), SITE(13877), t21283, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21286[] = {S37_14538, a2_14539, ({ const Value t21287 = S37_14538; ({ const Value t21288[] = {Value(10.0), Value(25.0)}; invoke(t21287, NM(140), SITE(13878), t21288, uint32_t(2)); }); })}; call(G.idle_6437, undefined, t21286, uint32_t(3)); })});
if (truthy(({ const Value t21289 = S37_14538; ({ const Value t21290[] = {Value(0.3)}; invoke(t21289, NM(236), SITE(13879), t21290, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21291[] = {S37_14538, a2_14539, Value(14.0)}; call(G.smoker_6436, undefined, t21291, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t21292 = a2_14539; invoke(t21292, NM(951), SITE(13880), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1365(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1365(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 36876
static Sleeper g1415(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14703 = c[0]; Value a2_14704 = c[1]; Value x_14705 = c[2]; 
Value b_14706 = ({ const Value t22301 = S37_14703; ({ const Value t22302[] = {TX(1337), get(a2_14704, NM(7), SITE(14508)), Value((num(get(S37_14703, NM(133), SITE(14509))) - 0.05)), made(SHAPE(296), {Value(true)})}; invoke(t22301, NM(954), SITE(14510), t22302, uint32_t(4)); }); }); Value q2_14707 = ({ const Value t22303[] = {S37_14703, a2_14704, b_14706}; call(G.wheel2_1313, undefined, t22303, uint32_t(3)); });
(void)({ const double t22304 = 1.0; set(a2_14704, NM(668), Value(t22304), SITE(14511)); t22304; });
(void)({ const Value t22305 = TX(976); set(a2_14704, NM(138), t22305, SITE(14512)); t22305; });
(void)(co_await Each{({ const Value t22306 = a2_14704; ({ const Value t22307[] = {add(x_14705, Value((less(x_14705, get(a2_14704, NM(7), SITE(14513)), 0) ? 0.5 : (-0.5)))), get(S37_14703, NM(133), SITE(14514)), made(SHAPE(212), {Value(true), Value(0.95)})}; invoke(t22306, NM(945), SITE(14515), t22307, uint32_t(3)); }); })});
(void)({ const bool t22308 = false; set(q2_14707, NM(126), Value(t22308), SITE(14516)); t22308; });
(void)({ const double t22309 = 0.0; set(b_14706, NM(998), Value(t22309), SITE(14517)); t22309; });
(void)({ const double t22310 = 0.0; set(a2_14704, NM(668), Value(t22310), SITE(14518)); t22310; });
(void)({ const Value t22311 = TX(65); set(a2_14704, NM(138), t22311, SITE(14519)); t22311; });
co_return b_14706;
}
Value w1415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38433
Value w1468(const Call& c) { (void)c;     Value a2_14893 = c[0]; 
return Value(({ const double t23419 = 1.0; set(a2_14893, NM(139), Value(t23419), SITE(15249)); t23419; }));
}
// function 42137
Value w1577(const Call& c) { (void)c;     Value p_15487 = c[0]; 
return element(p_15487, 0.0);
}
// function 42823
Value w1583(const Call& c) { (void)c;     Value p_15532 = c[0]; 
return element(p_15532, 1.0);
}
// trace2 46191
Value f1622(Value p_15969, Value str_15970, Value ax2_15971, Value voids_15972) { Globals& G = *now_; 
for (Walk t26058(({ const Value t26059 = str_15970; ({ const Value t26060[] = {TX(1441)}; invoke(t26059, NM(20), SITE(17209), t26060, uint32_t(1)); }); })); t26058.next();) { Value part2_15973 = t26058.now();
{
Value w_15974 = ({ const Value t26062 = ({ const Value t26061 = part2_15973; invoke(t26061, NM(1086), SITE(17210), nullptr, uint32_t(0)); }); ({ const Value t26063[] = {regex(TX(1442), "")}; invoke(t26062, NM(20), SITE(17211), t26063, uint32_t(1)); }); });
if (!truthy(element(w_15974, 0.0))) {
continue;
}
if (equal(element(w_15974, 0.0), TX(1443))) {
{
{ double i_15981 = 1.0;
for (; ({ double t26065 = i_15981; less(Value(t26065), lengthOf(w_15974, SITE(17212)), 0); }); (i_15981 = (i_15981 + 1.0))) {
{
if (equal(element(w_15974, i_15981), TX(1443))) {
continue;
}
const Value t26067 = listOf(({ const Value t26066[] = {element(w_15974, i_15981)}; call(G.num3_1479, undefined, t26066, uint32_t(1)); })); Value x_15982 = element(t26067, 0.0); Value y_15983 = element(t26067, 1.0); Value r_15984 = element(t26067, 2.0);
(void)({ const Value t26068 = p_15969; ({ const Value t26069[] = {add(x_15982, r_15984), y_15983}; invoke(t26068, NM(181), SITE(17213), t26069, uint32_t(2)); }); });
(void)({ const Value t26070 = p_15969; ({ const Value t26071[] = {x_15982, y_15983, r_15984, Value(0.0), Value(G.TAU23_1470)}; invoke(t26070, NM(190), SITE(17214), t26071, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_15974, 0.0), TX(1444))) {
{
{ double i_15985 = 1.0;
for (; ({ double t26073 = i_15985; less(Value(t26073), lengthOf(w_15974, SITE(17215)), 0); }); (i_15985 = (i_15985 + 1.0))) {
{
const Value t26075 = listOf(({ const Value t26074[] = {element(w_15974, i_15985)}; call(G.num3_1479, undefined, t26074, uint32_t(1)); })); Value x_15986 = element(t26075, 0.0); Value y_15987 = element(t26075, 1.0); Value W9_15988 = element(t26075, 2.0); Value H6_15989 = element(t26075, 3.0); Value t26076 = element(t26075, 4.0); if (t26076.undef()) t26076 = Value(0.0); Value R4_15990 = t26076; Value t26077 = element(t26075, 5.0); if (t26077.undef()) t26077 = Value(0.0); Value deg_15991 = t26077; double a2_15992 = ((num(deg_15991) * G.TAU23_1470) / 360.0); double c2_15993 = std::cos(a2_15992); double d_15994 = std::sin(a2_15992); double q2_15995 = ({ double t26078 = (num(W9_15988) / 2.0); Jmin(Jmin(num(R4_15990), t26078), (num(H6_15989) / 2.0)); });
for (Walk t26079(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t26079.next();) { const Value t26080 = listOf(t26079.now()); Value k_15999 = element(t26080, 0.0); Value sx_16000 = element(t26080, 1.0); Value sy_16001 = element(t26080, 2.0);
{
double u_16002 = (num(sx_16000) * ((num(W9_15988) / 2.0) - q2_15995)); double v_16003 = (num(sy_16001) * ((num(H6_15989) / 2.0) - q2_15995)); const Value t26081 = listOf(f1623(u_16002, v_16003, x_15986, c2_15993, d_15994, y_15987)); Value X_16004 = element(t26081, 0.0); Value Y_16005 = element(t26081, 1.0); double b_16006 = (a2_15992 + (({ double t26082 = (num(k_15999) - 1.0); (t26082 * G.TAU23_1470); }) / 4.0));
if (!truthy(k_15999)) {
(void)({ const Value t26083 = p_15969; ({ const Value t26084[] = {add(X_16004, Value((q2_15995 * std::cos(b_16006)))), add(Y_16005, Value((q2_15995 * std::sin(b_16006))))}; invoke(t26083, NM(181), SITE(17216), t26084, uint32_t(2)); }); });
}
if (truthy(q2_15995)) {
(void)({ const Value t26085 = p_15969; ({ const Value t26086[] = {X_16004, Y_16005, Value(q2_15995), Value(b_16006), Value((b_16006 + (G.TAU23_1470 / 4.0)))}; invoke(t26085, NM(190), SITE(17217), t26086, uint32_t(5)); }); });
} else {
(void)({ const Value t26087 = p_15969; ({ const Value t26088[] = {X_16004, Y_16005}; invoke(t26087, NM(180), SITE(17218), t26088, uint32_t(2)); }); });
}
}
}
(void)({ const Value t26089 = p_15969; invoke(t26089, NM(179), SITE(17219), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_15975 = Value(array()); Box* open11_15976 = box(Value(false));
bool close3_15977 = equal(element(w_15974, (num(lengthOf(w_15974, SITE(17220))) - 1.0)), TX(1445));
if (close3_15977) {
(void)({ const Value t26090 = w_15974; invoke(t26090, NM(217), SITE(17221), nullptr, uint32_t(0)); });
}
Value items_15978 = ({ const Value t26091 = w_15974; ({ const Value t26092[] = {Value(function(w1624, "", 1, {ax2_15971}, 2))}; invoke(t26091, NM(16), SITE(17222), t26092, uint32_t(1)); }); });
(void)({ const Value t26093 = items_15978; ({ const Value t26094[] = {Value(function(w1625, "", 2, {items_15978}, 2))}; invoke(t26093, NM(21), SITE(17223), t26094, uint32_t(1)); }); });
Value go4_15979 = Value(function(w1626, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_15976), 0), p_15969}, 2));

if (!truthy(({ const Value t26095 = items_15978; ({ const Value t26096[] = {Value(function(w1631, "", 1, {}, 2))}; invoke(t26095, NM(55), SITE(17224), t26096, uint32_t(1)); }); }))) {
{
(void)f1627(items_15978, Value(close3_15977), go4_15979, p_15969);
if (close3_15977) {
(void)({ const Value t26097 = p_15969; invoke(t26097, NM(179), SITE(17225), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t26098(items_15978); t26098.next();) { Value t_16060 = t26098.now();
if (truthy(get(t_16060, NM(1055), SITE(17226)))) {
{
double s2_16061 = std::sqrt(({ double t26101 = ({ Value t26099 = get(t_16060, NM(115), SITE(17227)); (num(t26099) * num(get(t_16060, NM(115), SITE(17228)))); }); (t26101 - Jpow(({ Value t26100 = get(t_16060, NM(120), SITE(17229)); (num(t26100) - num(get(t_16060, NM(1087), SITE(17230)))); }), 2.0)); })); double e_16062 = std::sqrt(({ double t26104 = ({ Value t26102 = get(t_16060, NM(115), SITE(17231)); (num(t26102) * num(get(t_16060, NM(115), SITE(17232)))); }); (t26104 - Jpow(({ Value t26103 = get(t_16060, NM(121), SITE(17233)); (num(t26103) - num(get(t_16060, NM(1087), SITE(17234)))); }), 2.0)); })); double a0_16063 = std::atan2(({ Value t26105 = get(t_16060, NM(120), SITE(17235)); (num(t26105) - num(get(t_16060, NM(1087), SITE(17236)))); }), s2_16061); double a1_16064 = ({ double t26108 = std::atan2(({ Value t26106 = get(t_16060, NM(121), SITE(17237)); (num(t26106) - num(get(t_16060, NM(1087), SITE(17238)))); }), (-e_16062)); (t26108 + (({ Value t26107 = get(t_16060, NM(121), SITE(17239)); less(t26107, get(t_16060, NM(1087), SITE(17240)), 0); }) ? G.TAU23_1470 : 0.0)); });
(void)({ const Value t26109 = run9_15975; ({ const Value t26110[] = {made(SHAPE(322), {add(get(t_16060, NM(1088), SITE(17241)), Value(s2_16061)), get(t_16060, NM(120), SITE(17242)), Value(1.0)})}; invoke(t26109, NM(2), SITE(17243), t26110, uint32_t(1)); }); });
(void)f1627(run9_15975, undefined, go4_15979, p_15969);
(void)({ const Value t26111 = p_15969; ({ const Value t26112[] = {get(t_16060, NM(1088), SITE(17244)), get(t_16060, NM(1087), SITE(17245)), get(t_16060, NM(115), SITE(17246)), Value(a0_16063), Value(a1_16064), Value(false)}; invoke(t26111, NM(190), SITE(17247), t26112, uint32_t(6)); }); });
(void)(run9_15975 = listed({made(SHAPE(322), {Value((num(get(t_16060, NM(1088), SITE(17248))) - e_16062)), get(t_16060, NM(121), SITE(17249)), Value(1.0)})}));
if (truthy(voids_15972)) {
{
Value j_16065 = ({ const Value t26113 = items_15978; ({ const Value t26114[] = {t_16060}; invoke(t26113, NM(372), SITE(17250), t26114, uint32_t(1)); }); }); Value f3_16066 = ({ const Value t26116 = element(items_15978, (num(j_16065) - 1.0)); truthy(t26116) ? t26116 : ({ const bool t26115 = close3_15977; !t26115 ? Value(t26115) : element(items_15978, (num(lengthOf(items_15978, SITE(17251))) - 1.0)); }); }); Value g_16067 = ({ const Value t26118 = element(items_15978, add(j_16065, Value(1.0))); truthy(t26118) ? t26118 : ({ const bool t26117 = close3_15977; !t26117 ? Value(t26117) : element(items_15978, 0.0); }); });
if (truthy(f1632(f3_16066, add(get(t_16060, NM(1088), SITE(17252)), Value(s2_16061))))) {
{
(void)({ const Value t26119 = voids_15972; ({ const Value t26120[] = {get(f3_16066, NM(7), SITE(17253)), get(f3_16066, NM(8), SITE(17254))}; invoke(t26119, NM(181), SITE(17255), t26120, uint32_t(2)); }); });
(void)({ const Value t26121 = voids_15972; ({ const Value t26122[] = {add(get(t_16060, NM(1088), SITE(17256)), Value(s2_16061)), get(t_16060, NM(120), SITE(17257))}; invoke(t26121, NM(180), SITE(17258), t26122, uint32_t(2)); }); });
}
} else {
(void)({ const Value t26123 = voids_15972; ({ const Value t26124[] = {add(get(t_16060, NM(1088), SITE(17259)), Value(s2_16061)), get(t_16060, NM(120), SITE(17260))}; invoke(t26123, NM(181), SITE(17261), t26124, uint32_t(2)); }); });
}
(void)({ const Value t26125 = voids_15972; ({ const Value t26126[] = {get(t_16060, NM(1088), SITE(17262)), get(t_16060, NM(1087), SITE(17263)), get(t_16060, NM(115), SITE(17264)), Value(a0_16063), Value(a1_16064), Value(false)}; invoke(t26125, NM(190), SITE(17265), t26126, uint32_t(6)); }); });
if (truthy(f1632(g_16067, Value((num(get(t_16060, NM(1088), SITE(17266))) - e_16062))))) {
(void)({ const Value t26127 = voids_15972; ({ const Value t26128[] = {get(g_16067, NM(7), SITE(17267)), get(g_16067, NM(8), SITE(17268))}; invoke(t26127, NM(180), SITE(17269), t26128, uint32_t(2)); }); });
}
(void)({ const Value t26129 = voids_15972; invoke(t26129, NM(179), SITE(17270), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t26130 = run9_15975; ({ const Value t26131[] = {t_16060}; invoke(t26130, NM(2), SITE(17271), t26131, uint32_t(1)); }); });
}
}
(void)f1627(run9_15975, undefined, go4_15979, p_15969);
if (close3_15977) {
(void)({ const Value t26132 = p_15969; invoke(t26132, NM(179), SITE(17272), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 46856
Value w1690(const Call& c) { Globals& G = *now_; (void)c;   const Value g_16446 = c.fn->held_()[0]; const Value lum2_16391 = c.fn->held_()[1]; const Value fill_16390 = c.fn->held_()[2]; const Value pale2_16393 = c.fn->held_()[3]; const Value own9_16447 = c.fn->held_()[4];  Value t_16448 = c[0]; Value n3_16449 = c[1]; 
return ({ const Value t27075 = g_16446; ({ const Value t27076[] = {t_16448, (less(lum2_16391, Value(0.2), 0) ? (truthy(n3_16449) ? ({ const Value t27077[] = {fill_16390, TX(1539), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_16449)}; call(G.mix5_1502, undefined, t27077, uint32_t(3)); }) : ({ const Value t27078[] = {fill_16390, pale2_16393, Value(0.16)}; call(G.mix5_1502, undefined, t27078, uint32_t(3)); })) : ({ const Value t27079[] = {own9_16447, TX(1540), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_16449)}; call(G.mix5_1502, undefined, t27079, uint32_t(3)); }))}; invoke(t27075, NM(43), SITE(17967), t27076, uint32_t(2)); }); });
}
// seg2 47340
Value f1721(double r0_16607, double r12_16608, double e_16609, Value h4_16610, double v_16611, Value ctx_16370, Value tone3_16388, Value base10_16398) { if (missing(v_16611)) v_16611 = 1.0; 
(void)({ const Value t27917 = ctx_16370; invoke(t27917, NM(174), SITE(18610), nullptr, uint32_t(0)); });
(void)({ const Value t27918 = ctx_16370; ({ const Value t27919[] = {Value(0.0), Value(0.0), Value(r12_16608), Value((-e_16609)), Value(e_16609)}; invoke(t27918, NM(190), SITE(18611), t27919, uint32_t(5)); }); });
(void)({ const Value t27920 = ctx_16370; ({ const Value t27921[] = {Value(0.0), Value(0.0), Value(r0_16607), Value((e_16609 * 0.94)), Value(((-e_16609) * 0.94)), Value(true)}; invoke(t27920, NM(190), SITE(18612), t27921, uint32_t(6)); }); });
(void)({ const Value t27922 = ctx_16370; invoke(t27922, NM(179), SITE(18613), nullptr, uint32_t(0)); });
(void)({ const Value t27924 = ({ const Value t27923[] = {h4_16610}; call(tone3_16388, undefined, t27923, uint32_t(1)); }); set(ctx_16370, NM(25), t27924, SITE(18614)); t27924; });
(void)({ const double t27925 = (num(base10_16398) * v_16611); set(ctx_16370, NM(45), Value(t27925), SITE(18615)); t27925; });
(void)({ const Value t27926 = ctx_16370; invoke(t27926, NM(176), SITE(18616), nullptr, uint32_t(0)); });
return undefined;
}
// dots3 47666
Value f1735(double n3_16691, double R4_16692, double h4_16693, Value c2_16694, double off3_16695, Value ctx_16370, Value tone3_16388, Value base10_16398, Value blur3_16682) { Globals& G = *now_; if (missing(off3_16695)) off3_16695 = 0.0; 
(void)({ const Value t28089 = ctx_16370; invoke(t28089, NM(174), SITE(18736), nullptr, uint32_t(0)); });
{ double k2_16696 = 0.0;
for (; (k2_16696 < n3_16691); (k2_16696 = (k2_16696 + 1.0))) {
{
double t_16697 = (({ double t28091 = (k2_16696 + off3_16695); (t28091 * G.TAU23_1470); }) / n3_16691);
(void)({ const Value t28092 = ctx_16370; ({ const Value t28093[] = {Value(((R4_16692 * std::cos(t_16697)) + h4_16693)), Value((R4_16692 * std::sin(t_16697)))}; invoke(t28092, NM(181), SITE(18737), t28093, uint32_t(2)); }); });
(void)({ const Value t28094 = ctx_16370; ({ const Value t28095[] = {Value((R4_16692 * std::cos(t_16697))), Value((R4_16692 * std::sin(t_16697))), Value(h4_16693), Value(0.0), Value(G.TAU23_1470)}; invoke(t28094, NM(190), SITE(18738), t28095, uint32_t(5)); }); });
}
} }
(void)({ const Value t28097 = ({ const Value t28096[] = {c2_16694}; call(tone3_16388, undefined, t28096, uint32_t(1)); }); set(ctx_16370, NM(25), t28097, SITE(18739)); t28097; });
(void)({ const double t28098 = (num(base10_16398) * (1.0 - (num(blur3_16682) * 0.8))); set(ctx_16370, NM(45), Value(t28098), SITE(18740)); t28098; });
(void)({ const Value t28099 = ctx_16370; invoke(t28099, NM(176), SITE(18741), nullptr, uint32_t(0)); });
(void)({ const Value t28100 = base10_16398; set(ctx_16370, NM(45), t28100, SITE(18742)); t28100; });
return undefined;
}
// function 55142
Value w1910(const Call& c) { (void)c;   const Value z_18446 = c.fn->held_()[0]; const Value e_18445 = c.fn->held_()[1];  Value X_18448 = c[0]; 
return add(add(({ const Value t31372[] = {X_18448}; call(z_18446, undefined, t31372, uint32_t(1)); }), e_18445), Value(0.3));
}
// function 55340
Value w1956(const Call& c) { (void)c;     Value q2_18675 = c[0]; 
return Value((less(get(q2_18675, NM(580), SITE(20763)), Value(0.4), 1) && less(get(q2_18675, NM(523), SITE(20764)), Value(0.4), 0)));
}
// function 55344
Value w1958(const Call& c) { (void)c;     Value q2_18681 = c[0]; 
return Value((f1957(q2_18681) && f1955(q2_18681)));
}
// at15 57541
Value f2042(double u_19737, Value v2_19738, Value w__19739, double al_19740, Value g_19717, Value sky3_19713, Value body3_19711, Value rim4_19712, double full_19714, double hide_19716) { Globals& G = *now_; 
return ({ const Value t34516 = g_19717; ({ const Value t34517[] = {Value(u_19737), ({ const Value t34518[] = {({ const Value t34519[] = {sky3_19713, ({ const Value t34520[] = {body3_19711, rim4_19712, v2_19738}; call(G.mixc2_1816, undefined, t34520, uint32_t(3)); }), Value((full_19714 * num(w__19739)))}; call(G.mixc2_1816, undefined, t34519, uint32_t(3)); }), Value((al_19740 * hide_19716))}; call(G.css2_1815, undefined, t34518, uint32_t(2)); })}; invoke(t34516, NM(43), SITE(22437), t34517, uint32_t(2)); }); });
}
// function 58141
Value w2063(const Call& c) { (void)c;   const double lit7_19869 = num(c.fn->held_()[0]); const Value dark5_19903 = c.fn->held_()[1];  Value v2_19920 = c[0]; 
return Value(({ double t34931 = (num(v2_19920) * lit7_19869); (t34931 * (truthy(dark5_19903) ? 0.8 : 1.12)); }));
}
// function 58153
Value w2064(const Call& c) { (void)c;   const double lit7_19869 = num(c.fn->held_()[0]);  Value v2_19929 = c[0]; 
return Value(((num(v2_19929) * lit7_19869) * 0.72));
}
// dust2 59997
Value f2208(Value X_21058, Value H6_21059, Value z_21060, Value dir_21061, Value n3_21062, Value long5_21063, Value tall2_21064, Value a0_21065, Value fast_21066, Box* f3_19433, Box* dz_19425, Box* time_19427, Box* c2_19412, Box* PX_19448, Box* PY_19449, Box* tone3_19512, Box* L3_19469, Box* here3_19440, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Box* ground5_19505, Box* airy2_19510, Value st4_19415) { Globals& G = *now_; if (missing(fast_21066)) fast_21066 = Value(5.0); 
double m3_21067 = (num(f3_19433->v) / num(add(z_21060, dz_19425->v)));
{ double j_21068 = 0.0;
for (; less(Value(j_21068), n3_21062, 0); (j_21068 = (j_21068 + 1.0))) {
{
double go4_21069 = ({ double t37897 = ((num(time_19427->v) * num(fast_21066)) / num(long5_21063)); (t37897 + (j_21068 / num(n3_21062))); }); Value a2_21070 = ({ Value t37900 = ({ const Value t37898[] = {Value(go4_21069)}; call(G.frac__1943, undefined, t37898, uint32_t(1)); }); add(t37900, Value((((num(({ const Value t37899[] = {Value(j_21068), Value(78.0), Value(std::floor(go4_21069))}; call(G.hash_228, undefined, t37899, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_21062)))); });
if ((less(a2_21070, Value(0.0), 0) || less(a2_21070, Value(1.0), 1))) {
continue;
}
double X13_21071 = (num(X_21058) - ((num(dir_21061) * num(a2_21070)) * num(long5_21063)));
double r_21072 = (({ double t37902 = Jmin(0.9, (0.12 + (num(tall2_21064) * 0.5))); (t37902 + ({ double t37901 = (num(tall2_21064) * 0.7); (t37901 * Jpow(num(a2_21070), 0.7)); })); }) * m3_21067);
for (Walk t37903(listed({Value(0.0), Value(1.0), Value(2.0)})); t37903.next();) { Value e_21073 = t37903.now();
(void)({ Value t37914 = c2_19412->v; double t37915 = ({ Value t37904 = f2318(Value(X13_21071), z_21060, carX_19443, s2_19435, f3_19433, dz_19425); (num(t37904) - (((((num(dir_21061) * num(e_21073)) * num(long5_21063)) / num(n3_21062)) / 3.0) * m3_21067)); }); double t37916 = ({ double t37908 = f2319(({ const Value t37905[] = {Value(X13_21071)}; call(H6_21059, undefined, t37905, uint32_t(1)); }), z_21060, yh_19445, H0_19442, f3_19433, dz_19425); (t37908 - Jmax((r_21072 * 0.72), ((0.35 + ({ double t37907 = (num(a2_21070) * num(tall2_21064)); (t37907 * (0.55 + (0.5 * num(({ const Value t37906[] = {Value(j_21068), e_21073, Value(77.0)}; call(G.hash_228, undefined, t37906, uint32_t(3)); }))))); })) * m3_21067))); }); double t37917 = (r_21072 * (1.0 - (0.14 * num(e_21073)))); Value t37918 = ({ const Value t37909[] = {f2339(z_21060, undefined, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), ({ const Value t37910[] = {get(L3_19469->v, NM(289), SITE(24304)), G.WARM10_1890, Value(0.15)}; call(G.mixc2_1816, undefined, t37910, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1816, undefined, t37909, uint32_t(3)); }); double t37919 = ({ double t37913 = ({ double t37912 = ({ double t37911 = (num(a0_21065) * 0.85); (t37911 * (1.0 - num(a2_21070))); }); (t37912 * Jmin(1.0, (num(a2_21070) * 14.0))); }); (t37913 * (1.0 - num(get(here3_19440->v, NM(508), SITE(24305))))); }); f68(t37914, Value(t37915), Value(t37916), t37917, t37918, Value(t37919), add(Value(j_21068), e_21073)); });
}
}
} }
return undefined;
}
Value w2208(const Call& c) { (void)c; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_19415 = c.fn->held_()[15]; return Value(f2208(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_19433, dz_19425, time_19427, c2_19412, PX_19448, PY_19449, tone3_19512, L3_19469, here3_19440, carX_19443, s2_19435, yh_19445, H0_19442, ground5_19505, airy2_19510, st4_19415)); }
// tall2 60384
double f2230(Value X_21181, Value g_21171, double m3_21175) { 
return ((0.78 * num(({ const Value t38254 = g_21171; ({ const Value t38255[] = {X_21181}; invoke(t38254, NM(665), SITE(24505), t38255, uint32_t(1)); }); }))) * m3_21175);
}
// strip5 60424
Value f2235(double d0_21213, double d1_21214, double a2_21215, Box* c2_19412, double z0_21203, Value z1_21204, Box* frost_19502, Value col_21206, Value q2_21202, Value world_19414, Box* land2_19430, Box* PX_19448, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* snowy7_19501, Box* white2_19463) { Globals& G = *now_; 
(void)({ const Value t38277 = c2_19412->v; invoke(t38277, NM(174), SITE(24514), nullptr, uint32_t(0)); });
{ double i_21216 = 0.0;
for (; (i_21216 <= 8.0); (i_21216 = (i_21216 + 1.0))) {
(void)({ const Value t38279 = c2_19412->v; const Value t38280 = element(t38279, (truthy(i_21216) ? TX(106) : TX(107))); ({ Arr* t38281 = array(1); spread(t38281, f2234(({ const Value t38282[] = {Value(z0_21203), z1_21204, Value((i_21216 / 8.0))}; call(G.mix3_225, undefined, t38282, uint32_t(3)); }), d0_21213, z0_21203, q2_21202, world_19414, land2_19430, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); const Value t38281r = call(t38280, t38279, t38281->a, uint32_t(t38281->n)); keep(t38281); t38281r; }); });
} }
{ double i_21217 = 8.0;
for (; (i_21217 >= 0.0); (i_21217 = (i_21217 - 1.0))) {
(void)({ const Value t38284 = c2_19412->v; ({ Arr* t38285 = array(1); spread(t38285, f2234(({ const Value t38286[] = {Value(z0_21203), z1_21204, Value((i_21217 / 8.0))}; call(G.mix3_225, undefined, t38286, uint32_t(3)); }), d1_21214, z0_21203, q2_21202, world_19414, land2_19430, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); const Value t38285r = invoke(t38284, NM(180), SITE(24515), t38285->a, uint32_t(t38285->n)); keep(t38285); t38285r; }); });
} }
(void)({ const Value t38287 = c2_19412->v; invoke(t38287, NM(179), SITE(24516), nullptr, uint32_t(0)); });
(void)({ Value t38290 = c2_19412->v; ({ const Value t38289 = ({ const Value t38288[] = {f2335(col_21206, Value(0.7), snowy7_19501, white2_19463), Value(a2_21215)}; call(G.css2_1815, undefined, t38288, uint32_t(2)); }); set(t38290, NM(25), t38289, SITE(24517)); t38289; }); });
(void)({ const Value t38291 = c2_19412->v; invoke(t38291, NM(176), SITE(24518), nullptr, uint32_t(0)); });
return undefined;
}
// function 60492
Value w2246(const Call& c) { (void)c;     Value q2_21256 = c[0]; 
return q2_21256;
}
// function 60541
Value w2253(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21296 = c[0]; Value i_21297 = c[1]; 
return ({ const Value t38621 = c2_19412->v; const Value t38622 = element(t38621, (truthy(i_21297) ? TX(106) : TX(107))); ({ Arr* t38623 = array(1); spread(t38623, p_21296); const Value t38623r = call(t38622, t38621, t38623->a, uint32_t(t38623->n)); keep(t38623); t38623r; }); });
}
// coastOf 57324
Value f2358(double X_21936, Box* s2_19435, Box* coasts_19526) { 
if (less(Value(X_21936), s2_19435->v, 1)) {
{
{ Value i_21937 = lengthOf(get(coasts_19526->v, NM(198), SITE(25559)), SITE(25560));
for (; truthy(({ const double t40049 = num(i_21937); i_21937 = Value((t40049 - 1.0)); t40049; })); ) {
if (less(({ Value t40050 = get(coasts_19526->v, NM(198), SITE(25561)); element(t40050, i_21937); }), Value(X_21936), 0)) {
return (less(({ Value t40052 = get(coasts_19526->v, NM(198), SITE(25563)); element(t40052, i_21937); }), s2_19435->v, 1) ? ({ Value t40051 = get(coasts_19526->v, NM(198), SITE(25562)); element(t40051, i_21937); }) : null);
}
} }
}
} else {
for (Walk t40053(get(coasts_19526->v, NM(198), SITE(25564))); t40053.next();) { Value q2_21938 = t40053.now();
if (less(q2_21938, Value(X_21936), 1)) {
return (less(q2_21938, s2_19435->v, 0) ? q2_21938 : null);
}
}
}
return null;
}
// function 58060
Value w2400(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22068 = c.fn->held_()[0]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19414 = c.fn->held_()[3];  Value X_22156 = c[0]; 
return (less(z_22068, Value(80.0), 1) ? ({ const Value t40308 = land2_19430->v; ({ const Value t40309[] = {X_22156, ({ Value t40310 = G.Z3_1884; element(t40310, add(n3_22067->v, Value(1.0))); })}; invoke(t40308, NM(53), SITE(25737), t40309, uint32_t(2)); }); }) : ({ const Value t40311[] = {({ const Value t40312 = land2_19430->v; ({ const Value t40313[] = {X_22156, Value(53.0)}; invoke(t40312, NM(53), SITE(25738), t40313, uint32_t(2)); }); }), ({ const Value t40314 = world_19414; ({ const Value t40315[] = {X_22156}; invoke(t40314, NM(40), SITE(25739), t40315, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_225, undefined, t40311, uint32_t(3)); }));
}
// function 60303
Value w2414(const Call& c) { (void)c;   const double M7_19549 = num(c.fn->held_()[0]); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19546 = num(c.fn->held_()[2]); const Value A3_19552 = c.fn->held_()[3]; Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_19550 = c.fn->held_()[6]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19413 = c.fn->held_()[10]; Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_22241 = 0.0;
for (; (i_22241 <= M7_19549); (i_22241 = (i_22241 + 1.0))) {
{
double X_22242 = num(add(X02_19547->v, Value((i_22241 * dX_19546)))); Value z_22243 = add(element(A3_19552, i_22241), Value(4.6)); Value x_22244 = f2318(Value(X_22242), z_22243, carX_19443, s2_19435, f3_19433, dz_19425); double y_22245 = f2319(element(P15_19550, i_22241), z_22243, yh_19445, H0_19442, f3_19433, dz_19425);
if (truthy(i_22241)) { (void)({ const Value t40345 = c2_19412->v; ({ const Value t40346[] = {x_22244, Value(y_22245)}; invoke(t40345, NM(180), SITE(25749), t40346, uint32_t(2)); }); });
 } else { (void)({ const Value t40347 = c2_19412->v; ({ const Value t40348[] = {x_22244, Value(y_22245)}; invoke(t40347, NM(181), SITE(25750), t40348, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t40349 = c2_19412->v; ({ const Value t40350[] = {add(right_19447->v, Value(20.0)), add(bot_19446->v, Value(2.0))}; invoke(t40349, NM(180), SITE(25751), t40350, uint32_t(2)); }); });
(void)({ const Value t40351 = c2_19412->v; ({ const Value t40352[] = {Value((num(get(box10_19413, NM(7), SITE(25752))) - 20.0)), add(bot_19446->v, Value(2.0))}; invoke(t40351, NM(180), SITE(25753), t40352, uint32_t(2)); }); });
(void)({ const Value t40353 = c2_19412->v; invoke(t40353, NM(179), SITE(25754), nullptr, uint32_t(0)); });
return undefined;
}
// feet4 61645
Value f2446(Value v_22425, Value st4_22362) { 
return (equal(get(st4_22362, NM(890), SITE(26113)), TX(699)) ? add(Value(Jround((num(v_22425) * 3.281))), TX(1889)) : add(v_22425, TX(1809)));
}
// h4 63344
Value f2491(double n3_22640, Value sd_22615, Box* g_22626) { Globals& G = *now_; 
return ({ const Value t41206[] = {sd_22615, Value((1740.0 + n3_22640)), g_22626->v}; call(G.hash_228, undefined, t41206, uint32_t(3)); });
}
// tint4 64843
Value f2505(Value q2_22721, Value mixc17_22698, Value L3_22696, Value glowK_22705, Value K_22689, Value z_22701) { 
return f2504(({ const Value t41417[] = {({ const Value t41418[] = {({ const Value t41419 = L3_22696; ({ const Value t41420[] = {q2_22721}; invoke(t41419, NM(282), SITE(26565), t41420, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_22705)))}; call(mixc17_22698, undefined, t41418, uint32_t(3)); }), get(L3_22696, NM(78), SITE(26566)), Value((0.24 * (1.0 - num(get(L3_22696, NM(278), SITE(26567))))))}; call(mixc17_22698, undefined, t41417, uint32_t(3)); }), mixc17_22698, L3_22696, K_22689, z_22701);
}
// function 65096
Value w2525(const Call& c) { (void)c;   const Value K_22839 = c.fn->held_()[0]; const Value n3_22840 = c.fn->held_()[1]; const Value z_22841 = c.fn->held_()[2]; const Value i0_22842 = c.fn->held_()[3]; const Value N8_22843 = c.fn->held_()[4]; const Value x02_22844 = c.fn->held_()[5]; const Value dx_22845 = c.fn->held_()[6]; const Value SP_22846 = c.fn->held_()[7]; const Value Y_22847 = c.fn->held_()[8];   
return f2526(K_22839, n3_22840, z_22841, i0_22842, N8_22843, x02_22844, dx_22845, SP_22846, Y_22847);
}
// ride4 70978
Value f2660(Value K_23823, Value q2_23824, double dx_23825, Value d_23826, double v_23827, Value T5_23828, double e_23829) { if (missing(e_23829)) e_23829 = 0.0; 
Value X_23830 = add(get(q2_23824, NM(77), SITE(27877)), Value(dx_23825)); const Value t43636 = listOf(({ const Value t43634 = T5_23828; ({ const Value t43635[] = {X_23830}; invoke(t43634, NM(53), SITE(27878), t43635, uint32_t(1)); }); })); Value x_23831 = element(t43636, 0.0); Value y_23832 = element(t43636, 1.0); Value P15_23833 = ({ Value t43638 = ({ Obj* t43637 = object(3); copyInto(t43637, T5_23828); t43637->put(NM(7), x_23831); t43637->put(NM(8), y_23832); Value{t43637}; }); f128(K_23823, t43638, made(SHAPE(209), {d_23826})); });
(void)({ const Value t43639 = K_23823; ({ const Value t43640[] = {TX(1989), X_23830, get(q2_23824, NM(133), SITE(27879)), made(SHAPE(454), {d_23826, Value(((num(get(K_23823, NM(148), SITE(27880))) * ((v_23827 > 3.0) ? 8.0 : 3.4)) + e_23829)), ({ Value t43641 = listed({TX(1990), TX(1035), TX(1991)}); element(t43641, Jmod(double(i32(num(add(get(q2_23824, NM(135), SITE(27881)), Value(e_23829)))) & i32(3.0)), 3.0)); }), TX(1992)})}; invoke(t43639, NM(973), SITE(27882), t43640, uint32_t(4)); }); });
(void)({ const Value t43642 = P15_23833; ({ const Value t43643[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T5_23828, NM(250), SITE(27883))))))}; invoke(t43642, NM(261), SITE(27884), t43643, uint32_t(3)); }); });
(void)({ const Value t43644 = P15_23833; ({ const Value t43645[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_23829) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T5_23828, NM(250), SITE(27885))))))}; invoke(t43644, NM(261), SITE(27886), t43645, uint32_t(3)); }); });
(void)({ const Value t43646 = P15_23833; ({ const Value t43647[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_23829) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T5_23828, NM(250), SITE(27887))))))}; invoke(t43646, NM(261), SITE(27888), t43647, uint32_t(3)); }); });
(void)({ const Value t43648 = P15_23833; ({ const Value t43649[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t43648, NM(246), SITE(27889), t43649, uint32_t(5)); }); });
(void)({ const Value t43650 = P15_23833; ({ const Value t43651[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_23829) & i32(1.0)))}; invoke(t43650, NM(260), SITE(27890), t43651, uint32_t(2)); }); });
return undefined;
}
// function 71863
Value w2695(const Call& c) { (void)c;   const Value K_23991 = c.fn->held_()[0];  Value X_24019 = c[0]; 
return listed({Value((num(X_24019) - num(get(K_23991, NM(77), SITE(28222))))), Value((({ double t44134 = f2692(X_24019, K_23991); (t44134 + f2690(X_24019, K_23991)); }) - 1.5))});
}
// plant3 72645
Value f2711(Value K_24123, Value name_24124, Value X_24125, Value z_24126, Value h4_24127, Value i_24128, Value mat5_24129, Value wood4_24130, Value y_24131) { Globals& G = *now_; 
Value l_24132 = element(get(K_24123, NM(290), SITE(28325)), name_24124); Value g_24133 = ({ Value t44358; t44358 = ({ const Value t44359 = l_24132; if (t44359.none()) goto L44357; element(t44359, Jmod(std::floor(num(i_24128)), num(lengthOf(l_24132, SITE(28326))))); }); L44357: t44358; });
if (!truthy(g_24133)) {
return undefined;
}
Value was_24134 = ({ const Value t44360[] = {Value(true)}; call(G.still2_418, undefined, t44360, uint32_t(1)); }); const Value t44361 = K_24123; needObject(t44361); Value c2_24135 = get(t44361, NM(154), SITE(28327)); Value x_24136 = ({ const Value t44362 = K_24123; ({ const Value t44363[] = {X_24125, z_24126}; invoke(t44362, NM(311), SITE(28328), t44363, uint32_t(2)); }); }); double m3_24137 = (({ Value t44364 = get(K_24123, NM(196), SITE(28329)); (num(t44364) / num(add(z_24126, get(K_24123, NM(300), SITE(28330))))); }) * num(h4_24127)); Value Y_24138 = ({ const Value t44366 = y_24131; !t44366.none() ? t44366 : ({ const Value t44365[] = {K_24123, X_24125, z_24126}; call(G.floor5_2345, undefined, t44365, uint32_t(3)); }); });
if (truthy(get(g_24133, NM(651), SITE(28331)))) {
{
(void)({ const Value t44367 = c2_24135; invoke(t44367, NM(174), SITE(28332), nullptr, uint32_t(0)); });
for (Walk t44368(get(g_24133, NM(651), SITE(28333))); t44368.next();) { Value q2_24139 = t44368.now();
(void)({ const Value t44369 = K_24123; ({ const Value t44370[] = {c2_24135, q2_24139, x_24136, Y_24138, Value(m3_24137)}; invoke(t44369, NM(293), SITE(28334), t44370, uint32_t(5)); }); });
}
(void)({ const Value t44374 = ({ const Value t44371[] = {({ const Value t44373 = ({ const Value t44372 = wood4_24130; truthy(t44372) ? t44372 : element(get(get(get(K_24123, NM(144), SITE(28335)), NM(78), SITE(28336)), NM(926), SITE(28337)), name_24124); }); truthy(t44373) ? t44373 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_24129, undefined, t44371, uint32_t(1)); }); set(c2_24135, NM(25), t44374, SITE(28338)); t44374; });
(void)({ const Value t44375 = c2_24135; invoke(t44375, NM(176), SITE(28339), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44376 = c2_24135; invoke(t44376, NM(174), SITE(28340), nullptr, uint32_t(0)); });
(void)({ const Value t44377[] = {c2_24135, x_24136, Y_24138, Value(m3_24137), g_24133}; call(G.grown_419, undefined, t44377, uint32_t(5)); });
(void)({ const Value t44378 = K_24123; ({ const Value t44379[] = {c2_24135, g_24133, x_24136, Y_24138, Value(m3_24137)}; invoke(t44378, NM(293), SITE(28341), t44379, uint32_t(5)); }); });
(void)({ const Value t44380 = get(K_24123, NM(254), SITE(28342)); set(c2_24135, NM(173), t44380, SITE(28343)); t44380; });
(void)({ const double t44381 = 1.4; set(c2_24135, NM(177), Value(t44381), SITE(28344)); t44381; });
(void)({ const Value t44382 = c2_24135; invoke(t44382, NM(31), SITE(28345), nullptr, uint32_t(0)); });
(void)({ const Value t44383 = c2_24135; const Value t44385 = get(t44383, NM(45), SITE(28346)); const double t44386 = (num(t44385) * 0.5); set(t44383, NM(45), Value(t44386), SITE(28347)); t44386; });
(void)({ const Value t44387 = c2_24135; invoke(t44387, NM(178), SITE(28348), nullptr, uint32_t(0)); });
(void)({ const Value t44388 = c2_24135; invoke(t44388, NM(38), SITE(28349), nullptr, uint32_t(0)); });
(void)({ const Value t44391 = ({ const Value t44389[] = {({ const Value t44390 = element(get(get(get(K_24123, NM(144), SITE(28350)), NM(78), SITE(28351)), NM(877), SITE(28352)), name_24124); truthy(t44390) ? t44390 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_24129, undefined, t44389, uint32_t(1)); }); set(c2_24135, NM(25), t44391, SITE(28353)); t44391; });
(void)({ const Value t44392 = c2_24135; invoke(t44392, NM(176), SITE(28354), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44393 = get(g_24133, NM(223), SITE(28355)); !truthy(t44393) ? t44393 : Value((m3_24137 > 12.0)); }))) {
{
(void)({ const Value t44394 = c2_24135; invoke(t44394, NM(174), SITE(28356), nullptr, uint32_t(0)); });
for (Walk t44395(get(g_24133, NM(223), SITE(28357))); t44395.next();) { Value q2_24140 = t44395.now();
if (less(lengthOf(q2_24140, SITE(28358)), Value(14.0), 0)) {
{
const Value t44396 = listOf(element(q2_24140, 0.0)); Value a2_24141 = element(t44396, 0.0); Value b_24142 = element(t44396, 1.0); double n3_24143 = double(i32(num(lengthOf(q2_24140, SITE(28359)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t44397 = element(element(q2_24140, 1.0), 0.0); (num(t44397) - num(element(element(q2_24140, (num(lengthOf(q2_24140, SITE(28360))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t44398 = element(element(q2_24140, 1.0), 1.0); (num(t44398) - num(element(element(q2_24140, (num(lengthOf(q2_24140, SITE(28361))) - 1.0)), 1.0))); })) < 0.02)) && (n3_24143 > 4.0))) {
{
(void)({ const Value t44399 = c2_24135; ({ const Value t44400[] = {add(x_24136, Value((num(a2_24141) * m3_24137))), Value((num(Y_24138) - (num(b_24142) * m3_24137)))}; invoke(t44399, NM(181), SITE(28362), t44400, uint32_t(2)); }); });
{ double e_24144 = 1.0;
for (; (e_24144 <= n3_24143); (e_24144 = (e_24144 + 1.0))) {
(void)({ const Value t44402 = c2_24135; ({ const Value t44403[] = {add(x_24136, Value((num(element(element(q2_24140, e_24144), 0.0)) * m3_24137))), Value((num(Y_24138) - (num(element(element(q2_24140, e_24144), 1.0)) * m3_24137)))}; invoke(t44402, NM(180), SITE(28363), t44403, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t44406 = ({ const Value t44404 = K_24123; ({ const Value t44405[] = {G.BLACK9_2342, Value(0.22)}; invoke(t44404, NM(248), SITE(28364), t44405, uint32_t(2)); }); }); set(c2_24135, NM(173), t44406, SITE(28365)); t44406; });
(void)({ const double t44407 = 1.0; set(c2_24135, NM(177), Value(t44407), SITE(28366)); t44407; });
(void)({ const Value t44408 = c2_24135; invoke(t44408, NM(178), SITE(28367), nullptr, uint32_t(0)); });
(void)({ const Value t44409 = c2_24135; invoke(t44409, NM(31), SITE(28368), nullptr, uint32_t(0)); });
(void)({ const Value t44410 = c2_24135; invoke(t44410, NM(305), SITE(28369), nullptr, uint32_t(0)); });
(void)({ const Value t44413 = ({ const Value t44411 = K_24123; ({ const Value t44412[] = {G.BLACK9_2342, Value(0.13)}; invoke(t44411, NM(248), SITE(28370), t44412, uint32_t(2)); }); }); set(c2_24135, NM(25), t44413, SITE(28371)); t44413; });
for (Walk t44414(get(g_24133, NM(223), SITE(28372))); t44414.next();) { Value q2_24145 = t44414.now();
{
double lo_24146 = 9.0; double hi_24147 = (-9.0); double l2_24148 = 9.0; double r_24149 = (-9.0); double A3_24150 = 0.0;
{ double e_24151 = 0.0;
for (; ({ double t44416 = e_24151; less(Value(t44416), lengthOf(q2_24145, SITE(28373)), 0); }); (e_24151 = (e_24151 + 1.0))) {
{
const Value t44417 = listOf(element(q2_24145, e_24151)); Value a2_24152 = element(t44417, 0.0); Value b_24153 = element(t44417, 1.0); const Value t44419 = listOf(element(q2_24145, ({ double t44418 = (e_24151 + 1.0); Jmod(t44418, num(lengthOf(q2_24145, SITE(28374)))); }))); Value u_24154 = element(t44419, 0.0); Value v_24155 = element(t44419, 1.0);
(void)(A3_24150 = ({ double t44421 = A3_24150; (t44421 + ({ double t44420 = (num(a2_24152) * num(v_24155)); (t44420 - (num(u_24154) * num(b_24153))); })); }));
(void)(lo_24146 = Jmin(lo_24146, num(b_24153)));
(void)(hi_24147 = Jmax(hi_24147, num(b_24153)));
(void)(l2_24148 = Jmin(l2_24148, num(a2_24152)));
(void)(r_24149 = Jmax(r_24149, num(a2_24152)));
}
} }
if ((((({ double t44422 = r_24149; (t44422 - l2_24148); }) < 0.09) || (({ double t44423 = hi_24147; (t44423 - lo_24146); }) < 0.05)) || ({ double t44427 = std::fabs(A3_24150); (t44427 < (({ double t44426 = ({ double t44424 = r_24149; (t44424 - l2_24148); }); (t44426 * ({ double t44425 = hi_24147; (t44425 - lo_24146); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t44428 = c2_24135; invoke(t44428, NM(174), SITE(28375), nullptr, uint32_t(0)); });
(void)({ const Value t44429 = c2_24135; ({ const Value t44430[] = {add(x_24136, Value(((({ double t44431 = l2_24148; (t44431 + r_24149); }) / 2.0) * m3_24137))), Value((num(Y_24138) - (({ double t44433 = lo_24146; (t44433 + (({ double t44432 = hi_24147; (t44432 - lo_24146); }) * 0.12)); }) * m3_24137))), Value(((({ double t44434 = r_24149; (t44434 - l2_24148); }) * 0.5) * m3_24137)), Value(((({ double t44435 = hi_24147; (t44435 - lo_24146); }) * 0.3) * m3_24137)), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t44429, NM(175), SITE(28376), t44430, uint32_t(7)); }); });
(void)({ const Value t44436 = c2_24135; invoke(t44436, NM(176), SITE(28377), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44437 = c2_24135; invoke(t44437, NM(38), SITE(28378), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44438[] = {was_24134}; call(G.still2_418, undefined, t44438, uint32_t(1)); });
return undefined;
}
// path4 75788
Value f2812(double a0_24903, double a1_24904, double v0_24905, double v1_24906, Value c2_24857, Value l1_24886, Value r12_24887, Value l2_24888, Value r22_24889, Value ya_24890, Value yb_24891, Value yc_24892, Value yd_24893) { 
(void)({ const Value t45937 = c2_24857; invoke(t45937, NM(174), SITE(29323), nullptr, uint32_t(0)); });
(void)({ const Value t45938 = c2_24857; ({ Arr* t45939 = array(1); spread(t45939, f2811(a0_24903, v0_24905, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893)); const Value t45939r = invoke(t45938, NM(181), SITE(29324), t45939->a, uint32_t(t45939->n)); keep(t45939); t45939r; }); });
(void)({ const Value t45940 = c2_24857; ({ Arr* t45941 = array(1); spread(t45941, f2811(a1_24904, v0_24905, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893)); const Value t45941r = invoke(t45940, NM(180), SITE(29325), t45941->a, uint32_t(t45941->n)); keep(t45941); t45941r; }); });
(void)({ const Value t45942 = c2_24857; ({ Arr* t45943 = array(1); spread(t45943, f2811(a1_24904, v1_24906, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893)); const Value t45943r = invoke(t45942, NM(180), SITE(29326), t45943->a, uint32_t(t45943->n)); keep(t45943); t45943r; }); });
(void)({ const Value t45944 = c2_24857; ({ Arr* t45945 = array(1); spread(t45945, f2811(a0_24903, v1_24906, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893)); const Value t45945r = invoke(t45944, NM(180), SITE(29327), t45945->a, uint32_t(t45945->n)); keep(t45945); t45945r; }); });
(void)({ const Value t45946 = c2_24857; invoke(t45946, NM(179), SITE(29328), nullptr, uint32_t(0)); });
return undefined;
}
// function 78692
Value w2930(const Call& c) { (void)c;   const Value c2_25962 = c.fn->held_()[0]; const Value PX_25966 = c.fn->held_()[1]; const double z_25971 = num(c.fn->held_()[2]); const double m3_25972 = num(c.fn->held_()[3]); const Value PY_25967 = c.fn->held_()[4]; const Value world_25965 = c.fn->held_()[5];  Value X_26008 = c[0]; Value i_26009 = c[1]; 
return ({ const Value t48424 = c2_25962; const Value t48425 = element(t48424, (truthy(i_26009) ? TX(106) : TX(107))); ({ const Value t48426[] = {({ const Value t48427[] = {X_26008, Value(z_25971)}; call(PX_25966, undefined, t48427, uint32_t(2)); }), Value((f2929(X_26008, PY_25967, world_25965, z_25971, m3_25972) - (1.1 * m3_25972)))}; call(t48425, t48424, t48426, uint32_t(2)); }); });
}
// function 78728
Value w2936(const Call& c) { (void)c;   const double X_26047 = num(c.fn->held_()[0]); const Value wide4_26044 = c.fn->held_()[1];  Value q2_26053 = c[0]; 
return Value(((equal(get(q2_26053, NM(56), SITE(30724)), TX(194)) && less(get(q2_26053, NM(133), SITE(30725)), Value(90.0), 0)) && ({ double t48455 = std::fabs(((X_26047 + 11.0) - num(get(q2_26053, NM(77), SITE(30726))))); less(Value(t48455), add(({ const Value t48454 = element(wide4_26044, get(q2_26053, NM(110), SITE(30727))); truthy(t48454) ? t48454 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 86597
Value w3057(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_27135 = c.fn->held_()[0]; const Value PX_27139 = c.fn->held_()[1]; const double z1_27147 = num(c.fn->held_()[2]); const Value PY_27140 = c.fn->held_()[3]; const Value K_27134 = c.fn->held_()[4];  Value X_27158 = c[0]; Value i_27159 = c[1]; 
return ({ const Value t50686 = c2_27135; const Value t50687 = element(t50686, (truthy(i_27159) ? TX(106) : TX(107))); ({ const Value t50688[] = {({ const Value t50689[] = {X_27158, Value(z1_27147)}; call(PX_27139, undefined, t50689, uint32_t(2)); }), ({ const Value t50690[] = {({ const Value t50691[] = {K_27134, X_27158}; call(G.levOf_2766, undefined, t50691, uint32_t(2)); }), Value(z1_27147)}; call(PY_27140, undefined, t50690, uint32_t(2)); })}; call(t50687, t50686, t50688, uint32_t(2)); }); });
}
// function 92198
Value w3214(const Call& c) { (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; const Value st4_28247 = c.fn->held_()[2];   
return f3228(K_28245, Q5_28246, 40.4, get(st4_28247, NM(1638), SITE(33749)));
}
// t 92224
Value f3225(Value q2_28388, Value K_28380) { 
return ({ const Value t53632 = K_28380; ({ const Value t53633[] = {({ const Value t53634 = K_28380; ({ const Value t53635[] = {({ const Value t53636 = get(K_28380, NM(186), SITE(33788)); ({ const Value t53637[] = {q2_28388}; invoke(t53636, NM(282), SITE(33789), t53637, uint32_t(1)); }); }), get(get(K_28380, NM(186), SITE(33790)), NM(78), SITE(33791)), Value(0.1)}; invoke(t53634, NM(249), SITE(33792), t53635, uint32_t(3)); }); })}; invoke(t53632, NM(248), SITE(33793), t53633, uint32_t(1)); }); });
}
// drill 92353
Value f3245(Value K_28467, Value Q5_28468, Value U2_28469, Value X_28470, Value i_28471) { Globals& G = *now_; 
if (truthy(get(K_28467, NM(1619), SITE(33890)))) {
return ({ const Value t53826[] = {K_28467, Q5_28468, TX(2182), G.drill_6758, X_28470, Value(55.0), i_28471, Value(24.0), Value(9.0)}; call(G.still5_2967, undefined, t53826, uint32_t(9)); });
}
double z_28472 = 55.0; const Value t53828 = listOf(({ const Value t53827[] = {K_28467, Q5_28468, U2_28469, X_28470, Value(z_28472)}; call(G.spot3_2968, undefined, t53827, uint32_t(5)); })); Value P15_28473 = element(t53828, 0.0); Value m3_28474 = element(t53828, 1.0); Value t_28475 = element(t53828, 2.0); const Value t53829 = K_28467; needObject(t53829); Value c2_28476 = get(t53829, NM(154), SITE(33891)); Value time_28477 = get(t53829, NM(148), SITE(33892));
(void)({ const Value t53830 = P15_28473; ({ const Value t53831[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t53832[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_28475, undefined, t53832, uint32_t(1)); })}; invoke(t53830, NM(501), SITE(33893), t53831, uint32_t(2)); }); });
(void)({ const Value t53833 = P15_28473; ({ const Value t53834[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t53833, NM(261), SITE(33894), t53834, uint32_t(1)); }); });
(void)({ const Value t53835 = P15_28473; ({ const Value t53836[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t53837[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28475, undefined, t53837, uint32_t(1)); }), Value(true)}; invoke(t53835, NM(107), SITE(33895), t53836, uint32_t(6)); }); });
for (Walk t53838(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t53838.next();) { Value x_28481 = t53838.now();
(void)({ const Value t53839 = P15_28473; ({ const Value t53840[] = {x_28481, Value(0.42), Value(0.4), ({ const Value t53841[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28475, undefined, t53841, uint32_t(1)); }), Value(true)}; invoke(t53839, NM(246), SITE(33896), t53840, uint32_t(5)); }); });
}
(void)({ const Value t53842 = P15_28473; ({ const Value t53843[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t53844[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28475, undefined, t53844, uint32_t(1)); }), Value(true)}; invoke(t53842, NM(107), SITE(33897), t53843, uint32_t(6)); }); });
(void)({ const Value t53845 = P15_28473; ({ const Value t53846[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t53847 = K_28467; ({ const Value t53848[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t53847, NM(248), SITE(33898), t53848, uint32_t(2)); }); }), Value(true)}; invoke(t53845, NM(107), SITE(33899), t53846, uint32_t(6)); }); });
(void)({ const Value t53849 = P15_28473; ({ const Value t53850[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t53851[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28475, undefined, t53851, uint32_t(1)); }), Value(true)}; invoke(t53849, NM(107), SITE(33900), t53850, uint32_t(6)); }); });
double u_28478 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_28477) * 0.5)), i_28471))))); double tip2_28479 = (1.7 + (0.5 * u_28478)); double y_28480 = 2.3;
(void)({ const Value t53852 = P15_28473; ({ const Value t53853[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_28480)})})}), ({ const Value t53854[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28475, undefined, t53854, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_28474))))}; invoke(t53852, NM(261), SITE(33901), t53853, uint32_t(3)); }); });
(void)({ const Value t53855 = P15_28473; ({ const Value t53856[] = {Value((-1.6)), Value((y_28480 - 0.16)), Value(1.9), Value(0.34), ({ const Value t53857[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_28475, undefined, t53857, uint32_t(1)); }), Value(true)}; invoke(t53855, NM(107), SITE(33902), t53856, uint32_t(6)); }); });
(void)({ const Value t53858 = P15_28473; ({ const Value t53859[] = {listed({listed({listed({Value(0.2), Value(y_28480)}), listed({Value(tip2_28479), Value(y_28480)})})}), ({ const Value t53860[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_28475, undefined, t53860, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_28474))))}; invoke(t53858, NM(261), SITE(33903), t53859, uint32_t(3)); }); });
(void)({ const double t53861 = 1.0; set(c2_28476, NM(177), Value(t53861), SITE(33904)); t53861; });
{ double e_28482 = 0.0;
for (; (e_28482 < 5.0); (e_28482 = (e_28482 + 1.0))) {
{
double a2_28483 = Jmod(({ double t53863 = (e_28482 / 5.0); (t53863 + (num(time_28477) * 2.0)); }), 1.0);
(void)({ const Value t53864 = P15_28473; ({ const Value t53865[] = {listed({listed({listed({Value((0.3 + (a2_28483 * (tip2_28479 - 0.3)))), Value((y_28480 - 0.1))}), listed({Value((0.4 + (a2_28483 * (tip2_28479 - 0.3)))), Value((y_28480 + 0.1))})})}), ({ const Value t53866[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_28475, undefined, t53866, uint32_t(1)); }), Value(1.0)}; invoke(t53864, NM(261), SITE(33905), t53865, uint32_t(3)); }); });
}
} }
(void)({ const Value t53867[] = {K_28467, P15_28473, Value((tip2_28479 + 0.3)), Value((y_28480 - 0.6)), Value(1.5), m3_28474, i_28471, Value(6.0)}; call(G.dusty_2969, undefined, t53867, uint32_t(8)); });
(void)f3244(K_28467, P15_28473, tip2_28479, y_28480, m3_28474, i_28471, 9.0);
(void)({ double t53871 = (num(X_28470) - 5.4); f3173(K_28467, Value(t53871), Value((z_28472 - 0.1)), ({ Obj* t53868 = object(4); copyInto(t53868, ({ const Value t53869 = get(G.LOOKS2_2965, NM(1643), SITE(33906)); ({ const Value t53870[] = {Value(((num(i_28471) * 13.0) + 5.0))}; invoke(t53869, NM(116), SITE(33907), t53870, uint32_t(1)); }); })); t53868->put(NM(138), TX(986)); t53868->put(NM(139), Value(1.0)); t53868->put(NM(49), Value(double(i32(num(i_28471)) & i32(31.0)))); Value{t53868}; }), MISSING); });
return undefined;
}
Value w3245(const Call& c) { (void)c;  return Value(f3245(c[0], c[1], c[2], c[3], c[4])); }
// lining 92930
Value f3294(Value K_28860, Value t_28861) { Globals& G = *now_; 
const Value t54892 = K_28860; needObject(t54892); Value c2_28862 = get(t54892, NM(154), SITE(34493)); Value PX_28863 = get(t54892, NM(311), SITE(34494)); Value PY_28864 = get(t54892, NM(312), SITE(34495)); Value world_28865 = get(t54892, NM(144), SITE(34496)); Value X02_28866 = get(t54892, NM(142), SITE(34497)); Value X12_28867 = get(t54892, NM(143), SITE(34498)); Value L3_28868 = get(t54892, NM(186), SITE(34499)); double a2_28869 = Jmax(num(add(get(t_28861, NM(77), SITE(34500)), Value(1.0))), num(X02_28866)); double b_28870 = Jmin((num(get(t_28861, NM(75), SITE(34501))) - 1.0), num(X12_28867));
if ((b_28870 <= a2_28869)) {
return undefined;
}
double z_28871 = 37.0; Value tone3_28872 = ({ Value t54894 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t54894, ({ const Value t54893 = get(t_28861, NM(1115), SITE(34502)); truthy(t54893) ? t54893 : Value(0.0); })); });
(void)({ const Value t54895 = c2_28862; invoke(t54895, NM(174), SITE(34503), nullptr, uint32_t(0)); });
{ double X_28881 = (std::floor((a2_28869 / 6.0)) * 6.0);
for (; (X_28881 <= b_28870); (void)(X_28881 = (X_28881 + 6.0))) {
{
if ((((X_28881 < a2_28869) || !f3296(X_28881, t_28861)) || !f3296((X_28881 + 6.0), t_28861))) {
continue;
}
Value xa_28882 = ({ const Value t54897[] = {Value(X_28881), Value(z_28871)}; call(PX_28863, undefined, t54897, uint32_t(2)); }); Value xb_28883 = ({ const Value t54898[] = {Value((X_28881 + 6.0)), Value(z_28871)}; call(PX_28863, undefined, t54898, uint32_t(2)); }); Value y02_28884 = ({ const Value t54899[] = {add(f3295(X_28881, world_28865), Value(6.1)), Value(z_28871)}; call(PY_28864, undefined, t54899, uint32_t(2)); }); Value y12_28885 = ({ const Value t54900[] = {f3295(X_28881, world_28865), Value(z_28871)}; call(PY_28864, undefined, t54900, uint32_t(2)); });
(void)({ const Value t54901 = c2_28862; ({ const Value t54902[] = {xa_28882, y02_28884, Value(((num(xb_28883) - num(xa_28882)) + 0.6)), Value((num(y12_28885) - num(y02_28884)))}; invoke(t54901, NM(229), SITE(34504), t54902, uint32_t(4)); }); });
}
} }
(void)({ const Value t54903 = f3298(listed({Value(70.0), Value(72.0), Value(78.0)}), K_28860); set(c2_28862, NM(25), t54903, SITE(34505)); t54903; });
(void)({ const Value t54904 = c2_28862; invoke(t54904, NM(176), SITE(34506), nullptr, uint32_t(0)); });
(void)({ const Value t54905 = c2_28862; invoke(t54905, NM(174), SITE(34507), nullptr, uint32_t(0)); });
for (Walk t54906(listed({Value(1.1), Value(4.6), Value(5.1)})); t54906.next();) { Value h4_28886 = t54906.now();
{ double X_28887 = (std::floor((a2_28869 / 6.0)) * 6.0);
for (; (X_28887 <= b_28870); (void)(X_28887 = (X_28887 + 6.0))) {
if ((((X_28887 >= a2_28869) && f3296(X_28887, t_28861)) && f3296((X_28887 + 6.0), t_28861))) {
{
(void)({ const Value t54908 = c2_28862; ({ const Value t54909[] = {({ const Value t54910[] = {Value(X_28887), Value(z_28871)}; call(PX_28863, undefined, t54910, uint32_t(2)); }), ({ const Value t54911[] = {add(f3295(X_28887, world_28865), h4_28886), Value(z_28871)}; call(PY_28864, undefined, t54911, uint32_t(2)); })}; invoke(t54908, NM(181), SITE(34508), t54909, uint32_t(2)); }); });
(void)({ const Value t54912 = c2_28862; ({ const Value t54913[] = {add(({ const Value t54914[] = {Value((X_28887 + 6.0)), Value(z_28871)}; call(PX_28863, undefined, t54914, uint32_t(2)); }), Value(0.5)), ({ const Value t54915[] = {add(f3295((X_28887 + 6.0), world_28865), h4_28886), Value(z_28871)}; call(PY_28864, undefined, t54915, uint32_t(2)); })}; invoke(t54912, NM(180), SITE(34509), t54913, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t54916 = f3298(listed({Value(140.0), Value(142.0), Value(144.0)}), K_28860); set(c2_28862, NM(173), t54916, SITE(34510)); t54916; });
(void)({ const double t54917 = 1.2; set(c2_28862, NM(177), Value(t54917), SITE(34511)); t54917; });
(void)({ const Value t54918 = c2_28862; invoke(t54918, NM(178), SITE(34512), nullptr, uint32_t(0)); });
double calm2_28876 = (1.0 - (0.85 * num(({ const Value t54919[] = {Value((num(get(K_28860, NM(387), SITE(34513))) / 1.2))}; call(G.clamp4_224, undefined, t54919, uint32_t(1)); }))));
if ((calm2_28876 > 0.1)) {
{
(void)({ const Value t54920 = c2_28862; invoke(t54920, NM(174), SITE(34514), nullptr, uint32_t(0)); });
{ double X_28888 = (std::ceil((a2_28869 / 12.0)) * 12.0);
for (; (X_28888 < b_28870); (void)(X_28888 = (X_28888 + 12.0))) {
{
if (!f3296(X_28888, t_28861)) {
continue;
}
(void)({ const Value t54922 = c2_28862; ({ const Value t54923[] = {({ const Value t54924[] = {Value(X_28888), Value(28.6)}; call(PX_28863, undefined, t54924, uint32_t(2)); }), ({ const Value t54925[] = {add(f3295(X_28888, world_28865), Value(6.2)), Value(28.6)}; call(PY_28864, undefined, t54925, uint32_t(2)); })}; invoke(t54922, NM(181), SITE(34515), t54923, uint32_t(2)); }); });
(void)({ const Value t54926 = c2_28862; ({ const Value t54927[] = {({ const Value t54928[] = {Value(X_28888), Value(z_28871)}; call(PX_28863, undefined, t54928, uint32_t(2)); }), ({ const Value t54929[] = {add(f3295(X_28888, world_28865), Value(6.1)), Value(z_28871)}; call(PY_28864, undefined, t54929, uint32_t(2)); })}; invoke(t54926, NM(180), SITE(34516), t54927, uint32_t(2)); }); });
(void)({ const Value t54930 = c2_28862; ({ const Value t54931[] = {({ const Value t54932[] = {Value(X_28888), Value(z_28871)}; call(PX_28863, undefined, t54932, uint32_t(2)); }), ({ const Value t54933[] = {f3295(X_28888, world_28865), Value(z_28871)}; call(PY_28864, undefined, t54933, uint32_t(2)); })}; invoke(t54930, NM(180), SITE(34517), t54931, uint32_t(2)); }); });
}
} }
(void)({ const Value t54936 = ({ const Value t54934 = K_28860; ({ const Value t54935[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_28876))}; invoke(t54934, NM(248), SITE(34518), t54935, uint32_t(2)); }); }); set(c2_28862, NM(173), t54936, SITE(34519)); t54936; });
(void)({ const double t54937 = 2.6; set(c2_28862, NM(177), Value(t54937), SITE(34520)); t54937; });
(void)({ const Value t54938 = c2_28862; invoke(t54938, NM(178), SITE(34521), nullptr, uint32_t(0)); });
(void)({ const Value t54941 = ({ const Value t54939 = K_28860; ({ const Value t54940[] = {tone3_28872, Value((0.22 * calm2_28876))}; invoke(t54939, NM(248), SITE(34522), t54940, uint32_t(2)); }); }); set(c2_28862, NM(173), t54941, SITE(34523)); t54941; });
(void)({ const double t54942 = 0.8; set(c2_28862, NM(177), Value(t54942), SITE(34524)); t54942; });
(void)({ const Value t54943 = c2_28862; invoke(t54943, NM(178), SITE(34525), nullptr, uint32_t(0)); });
}
}
{ double X_28889 = (std::ceil((a2_28869 / 96.0)) * 96.0);
for (; (X_28889 < b_28870); (void)(X_28889 = (X_28889 + 96.0))) {
{
if ((!f3296((X_28889 - 4.0), t_28861) || !f3296((X_28889 + 4.0), t_28861))) {
continue;
}
double m3_28890 = ({ Value t54945 = get(K_28860, NM(196), SITE(34526)); (num(t54945) / num(add(Value(z_28871), get(K_28860, NM(300), SITE(34527))))); }); Value Q5_28891 = ({ const Value t54946[] = {K_28860, ({ const Value t54947[] = {Value(X_28889), Value(z_28871)}; call(PX_28863, undefined, t54947, uint32_t(2)); }), ({ const Value t54948[] = {f3295(X_28889, world_28865), Value(z_28871)}; call(PY_28864, undefined, t54948, uint32_t(2)); }), Value(m3_28890), ({ const Value t54949 = K_28860; ({ const Value t54950[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t54949, NM(248), SITE(34528), t54950, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t54946, uint32_t(5)); });
(void)({ const Value t54951 = Q5_28891; ({ const Value t54952[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t54953 = K_28860; ({ const Value t54954[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t54953, NM(248), SITE(34529), t54954, uint32_t(1)); }); })}; invoke(t54951, NM(107), SITE(34530), t54952, uint32_t(5)); }); });
(void)({ const Value t54955 = Q5_28891; ({ const Value t54956[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t54957 = K_28860; ({ const Value t54958[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t54957, NM(248), SITE(34531), t54958, uint32_t(2)); }); })}; invoke(t54955, NM(107), SITE(34532), t54956, uint32_t(5)); }); });
(void)({ const Value t54959[] = {K_28860, ({ const Value t54960 = Q5_28891; ({ const Value t54961[] = {Value(0.0)}; invoke(t54960, NM(108), SITE(34533), t54961, uint32_t(1)); }); }), ({ const Value t54962 = Q5_28891; ({ const Value t54963[] = {Value(2.4)}; invoke(t54962, NM(256), SITE(34534), t54963, uint32_t(1)); }); }), Value((3.4 * m3_28890)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_2430, undefined, t54959, uint32_t(6)); });
(void)({ const Value t54964 = Q5_28891; ({ const Value t54965[] = {({ const Value t54967 = Value((({ double t54966 = X_28889; (t54966 - num(get(t_28861, NM(77), SITE(34535)))); }) / 1000.0)); ({ const Value t54968[] = {Value(1.0)}; invoke(t54967, NM(189), SITE(34536), t54968, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t54969 = K_28860; ({ const Value t54970[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t54969, NM(248), SITE(34537), t54970, uint32_t(2)); }); })}; invoke(t54964, NM(37), SITE(34538), t54965, uint32_t(5)); }); });
}
} }
(void)({ L3_28868; undefined; });
return undefined;
}
// earth 93352
Value f3353(Value c2_29182, double r_29183, Value li_29184) { Globals& G = *now_; 
(void)({ const Value t55533 = c2_29182; invoke(t55533, NM(31), SITE(34969), nullptr, uint32_t(0)); });
Value h4_29185 = ({ const Value t55534 = c2_29182; ({ const Value t55535[] = {Value(0.0), Value(0.0), Value((r_29183 * 0.9)), Value(0.0), Value(0.0), Value((r_29183 * 1.35))}; invoke(t55534, NM(42), SITE(34970), t55535, uint32_t(6)); }); });
(void)({ const Value t55536 = h4_29185; ({ const Value t55537[] = {Value(0.0), ({ const Value t55538[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1815, undefined, t55538, uint32_t(2)); })}; invoke(t55536, NM(43), SITE(34971), t55537, uint32_t(2)); }); });
(void)({ const Value t55539 = h4_29185; ({ const Value t55540[] = {Value(1.0), ({ const Value t55541[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1815, undefined, t55541, uint32_t(2)); })}; invoke(t55539, NM(43), SITE(34972), t55540, uint32_t(2)); }); });
(void)({ const Value t55542 = h4_29185; set(c2_29182, NM(25), t55542, SITE(34973)); t55542; });
(void)({ const Value t55543 = c2_29182; ({ const Value t55544[] = {Value(((-r_29183) * 1.4)), Value(((-r_29183) * 1.4)), Value((r_29183 * 2.8)), Value((r_29183 * 2.8))}; invoke(t55543, NM(44), SITE(34974), t55544, uint32_t(4)); }); });
(void)({ const Value t55545[] = {c2_29182, Value(r_29183)}; call(G.round7_2990, undefined, t55545, uint32_t(2)); });
(void)({ const Value t55546 = c2_29182; invoke(t55546, NM(31), SITE(34975), nullptr, uint32_t(0)); });
(void)({ const Value t55547 = c2_29182; invoke(t55547, NM(305), SITE(34976), nullptr, uint32_t(0)); });
(void)({ const Value t55549 = ({ const Value t55548[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1815, undefined, t55548, uint32_t(1)); }); set(c2_29182, NM(25), t55549, SITE(34977)); t55549; });
(void)({ const Value t55550 = c2_29182; ({ const Value t55551[] = {Value((-r_29183)), Value((-r_29183)), Value((2.0 * r_29183)), Value((2.0 * r_29183))}; invoke(t55550, NM(44), SITE(34978), t55551, uint32_t(4)); }); });
for (Walk t55552(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t55552.next();) { const Value t55553 = listOf(t55552.now()); Value x_29186 = element(t55553, 0.0); Value y_29187 = element(t55553, 1.0); Value w_29188 = element(t55553, 2.0); Value hh_29189 = element(t55553, 3.0); Value a2_29190 = element(t55553, 4.0); Value col_29191 = element(t55553, 5.0);
{
(void)({ const Value t55554 = c2_29182; invoke(t55554, NM(174), SITE(34979), nullptr, uint32_t(0)); });
{ double i_29192 = 0.0;
for (; (i_29192 <= 18.0); (i_29192 = (i_29192 + 1.0))) {
{
double t_29193 = ({ double t55556 = (i_29192 / 18.0); (t55556 * G.TAU49_2979); }); double k_29194 = (1.0 + (0.28 * num(({ const Value t55557[] = {Value(77.0), Value(double(i32((num(x_29186) * 90.0)) | i32(0.0))), Value((Jmod(i_29192, 18.0) * 0.8))}; call(G.noise_229, undefined, t55557, uint32_t(3)); }))));
double px3_29195 = (({ Value t55558 = add(x_29186, Value((((std::cos(t_29193) * num(w_29188)) * k_29194) * std::cos(num(a2_29190))))); (num(t55558) - (((std::sin(t_29193) * num(hh_29189)) * k_29194) * std::sin(num(a2_29190)))); }) * r_29183); double py2_29196 = (num(({ Value t55559 = add(y_29187, Value((((std::cos(t_29193) * num(w_29188)) * k_29194) * std::sin(num(a2_29190))))); add(t55559, Value((((std::sin(t_29193) * num(hh_29189)) * k_29194) * std::cos(num(a2_29190))))); })) * r_29183);
if (truthy(i_29192)) { (void)({ const Value t55560 = c2_29182; ({ const Value t55561[] = {Value(px3_29195), Value(py2_29196)}; invoke(t55560, NM(180), SITE(34980), t55561, uint32_t(2)); }); });
 } else { (void)({ const Value t55562 = c2_29182; ({ const Value t55563[] = {Value(px3_29195), Value(py2_29196)}; invoke(t55562, NM(181), SITE(34981), t55563, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t55565 = ({ const Value t55564[] = {col_29191, Value(0.9)}; call(G.css2_1815, undefined, t55564, uint32_t(2)); }); set(c2_29182, NM(25), t55565, SITE(34982)); t55565; });
(void)({ const Value t55566 = c2_29182; invoke(t55566, NM(176), SITE(34983), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55567 = TX(86); set(c2_29182, NM(172), t55567, SITE(34984)); t55567; });
{ double i_29197 = 0.0;
for (; (i_29197 < 15.0); (i_29197 = (i_29197 + 1.0))) {
{
double y_29198 = (((num(({ const Value t55569[] = {Value(5.0), Value(i_29197)}; call(G.hash_228, undefined, t55569, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_29199 = (((num(({ const Value t55570[] = {Value(6.0), Value(i_29197)}; call(G.hash_228, undefined, t55570, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_29200 = (0.16 + (0.34 * num(({ const Value t55571[] = {Value(7.0), Value(i_29197)}; call(G.hash_228, undefined, t55571, uint32_t(2)); }))));
(void)({ const Value t55572 = c2_29182; invoke(t55572, NM(174), SITE(34985), nullptr, uint32_t(0)); });
(void)({ const Value t55573 = c2_29182; ({ const Value t55574[] = {Value(((x_29199 - w_29200) * r_29183)), Value(((y_29198 + 0.04) * r_29183))}; invoke(t55573, NM(181), SITE(34986), t55574, uint32_t(2)); }); });
(void)({ const Value t55575 = c2_29182; ({ const Value t55576[] = {Value((x_29199 * r_29183)), Value(((y_29198 - 0.12) * r_29183)), Value(((x_29199 + w_29200) * r_29183)), Value(((y_29198 + (0.1 * (num(({ const Value t55577[] = {Value(8.0), Value(i_29197)}; call(G.hash_228, undefined, t55577, uint32_t(2)); })) - 0.4))) * r_29183))}; invoke(t55575, NM(227), SITE(34987), t55576, uint32_t(4)); }); });
(void)({ const Value t55580 = ({ const Value t55578[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t55579[] = {Value(9.0), Value(i_29197)}; call(G.hash_228, undefined, t55579, uint32_t(2)); })))))}; call(G.css2_1815, undefined, t55578, uint32_t(2)); }); set(c2_29182, NM(173), t55580, SITE(34988)); t55580; });
(void)({ const double t55582 = ((0.05 + (0.09 * num(({ const Value t55581[] = {Value(10.0), Value(i_29197)}; call(G.hash_228, undefined, t55581, uint32_t(2)); })))) * r_29183); set(c2_29182, NM(177), Value(t55582), SITE(34989)); t55582; });
(void)({ const Value t55583 = c2_29182; invoke(t55583, NM(178), SITE(34990), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55584 = c2_29182; invoke(t55584, NM(38), SITE(34991), nullptr, uint32_t(0)); });
(void)({ const Value t55585[] = {c2_29182, Value(r_29183), li_29184, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6796, undefined, t55585, uint32_t(5)); });
(void)({ const Value t55586 = c2_29182; invoke(t55586, NM(38), SITE(34992), nullptr, uint32_t(0)); });
(void)({ const Value t55587 = c2_29182; invoke(t55587, NM(31), SITE(34993), nullptr, uint32_t(0)); });
(void)({ const Value t55588 = c2_29182; ({ const Value t55589[] = {element(li_29184, 0.0)}; invoke(t55588, NM(583), SITE(34994), t55589, uint32_t(1)); }); });
(void)({ const Value t55590 = c2_29182; invoke(t55590, NM(174), SITE(34995), nullptr, uint32_t(0)); });
(void)({ const Value t55591 = c2_29182; ({ const Value t55592[] = {Value(0.0), Value(0.0), Value(r_29183), Value((-1.2)), Value(1.2)}; invoke(t55591, NM(190), SITE(34996), t55592, uint32_t(5)); }); });
(void)({ const Value t55594 = ({ const Value t55593[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1815, undefined, t55593, uint32_t(2)); }); set(c2_29182, NM(173), t55594, SITE(34997)); t55594; });
(void)({ const double t55595 = 0.9; set(c2_29182, NM(177), Value(t55595), SITE(34998)); t55595; });
(void)({ const Value t55596 = c2_29182; invoke(t55596, NM(178), SITE(34999), nullptr, uint32_t(0)); });
(void)({ const Value t55597 = c2_29182; invoke(t55597, NM(38), SITE(35000), nullptr, uint32_t(0)); });
return undefined;
}
// function 97909
Value w3554(const Call& c) { (void)c;   const Value a2_30856 = c.fn->held_()[0]; const double h4_30858 = num(c.fn->held_()[1]);  Value __30882 = c[0]; Value e_30883 = c[1]; Value l_30884 = c[2]; 
return listed({({ Value t59283 = add(a2_30856, Value(0.2)); add(t59283, Value((num(e_30883) * 0.7))); }), Value((h4_30858 - 1.08))});
}
// function 98218
Value w3587(const Call& c) { (void)c;     Value v_31090 = c[0]; 
return Value((num(v_31090) * 0.82));
}
// deck 98270
Value f3597(Value K_31125, Value on13_31126, double Zn_31127, double Zf_31128, double H6_31129) { Globals& G = *now_; if (missing(Zn_31127)) Zn_31127 = 37.5; if (missing(Zf_31128)) Zf_31128 = 46.5; if (missing(H6_31129)) H6_31129 = 13.0; 
const Value t59881 = K_31125; needObject(t59881); Value c2_31130 = get(t59881, NM(154), SITE(37419)); Value L3_31131 = get(t59881, NM(186), SITE(37420)); Value css12_31132 = get(t59881, NM(248), SITE(37421)); Value mixc17_31133 = get(t59881, NM(249), SITE(37422)); Value world_31134 = get(t59881, NM(144), SITE(37423)); Value PX_31135 = get(t59881, NM(311), SITE(37424)); Value PY_31136 = get(t59881, NM(312), SITE(37425)); Value f3_31137 = get(t59881, NM(196), SITE(37426)); Value dz_31138 = get(t59881, NM(300), SITE(37427)); double S37_31139 = 34.0; double x02_31140 = (num(get(K_31125, NM(142), SITE(37428))) - 40.0); Value x12_31141 = add(get(K_31125, NM(143), SITE(37429)), Value(60.0)); double m3_31142 = (num(f3_31137) / num(add(Value(Zn_31127), dz_31138))); Value con_31143 = ({ const Value t59883 = ({ const Value t59882[] = {K_31125}; call(G.near6_2426, undefined, t59882, uint32_t(1)); }); ({ const Value t59884[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t59883, undefined, t59884, uint32_t(1)); }); }); Value dk_31144 = ({ const Value t59886 = ({ const Value t59885[] = {K_31125}; call(G.near6_2426, undefined, t59885, uint32_t(1)); }); ({ const Value t59887[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t59886, undefined, t59887, uint32_t(1)); }); }); Value under14_31145 = ({ const Value t59888[] = {({ const Value t59889[] = {({ const Value t59890 = L3_31131; ({ const Value t59891[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t59890, NM(282), SITE(37430), t59891, uint32_t(1)); }); }), get(L3_31131, NM(78), SITE(37431)), Value(0.3)}; call(mixc17_31133, undefined, t59889, uint32_t(3)); })}; call(css12_31132, undefined, t59888, uint32_t(1)); }); Value runs5_31146 = Value(array()); double far7_31147 = 476.0; double end_31148 = (std::ceil((num(add(x12_31141, Value(far7_31147))) / S37_31139)) * S37_31139);
Value a2_31149 = null;
{ double X_31150 = (std::floor(((x02_31140 - far7_31147) / S37_31139)) * S37_31139);
for (; (X_31150 <= end_31148); (void)(X_31150 = (X_31150 + S37_31139))) {
{
Value q2_31151 = ({ const bool t59894 = (X_31150 < end_31148); !t59894 ? Value(t59894) : ({ const Value t59893[] = {Value((X_31150 + (S37_31139 / 2.0)))}; call(on13_31126, undefined, t59893, uint32_t(1)); }); });
if (truthy(({ const Value t59895 = q2_31151; !truthy(t59895) ? t59895 : Value(equal(a2_31149, null)); }))) {
(void)(a2_31149 = Value(X_31150));
}
if ((!truthy(q2_31151) && !equal(a2_31149, null))) {
{
if ((((({ double t59896 = X_31150; (t59896 - num(a2_31149)); }) > 400.0) && (X_31150 > x02_31140)) && less(a2_31149, x12_31141, 0))) {
(void)({ const Value t59897 = runs5_31146; ({ const Value t59898[] = {listed({a2_31149, Value(X_31150)})}; invoke(t59897, NM(2), SITE(37432), t59898, uint32_t(1)); }); });
}
(void)(a2_31149 = null);
}
}
}
} }
for (Walk t59899(runs5_31146); t59899.next();) { const Value t59900 = listOf(t59899.now()); Value a0_31152 = element(t59900, 0.0); Value b0_31153 = element(t59900, 1.0);
{
Value zn_31155 = Value(function(w3599, "zn", 1, {Value(Zn_31127), Value(H6_31129), a0_31152, b0_31153}, 2)); Value wall5_31157 = Value(function(w3601, "wall5", 1, {Value(H6_31129), a0_31152, b0_31153}, 2)); Value l_31158 = Value(array()); double v0_31159 = Jmax(num(a0_31152), (std::floor((x02_31140 / S37_31139)) * S37_31139)); double v1_31160 = Jmin(num(b0_31153), num(x12_31141));
{ double X_31170 = v0_31159;
for (; (X_31170 < v1_31160); (void)(X_31170 = (X_31170 + 8.5))) {
(void)({ const Value t59902 = l_31158; ({ const Value t59903[] = {Value(X_31170)}; invoke(t59902, NM(2), SITE(37433), t59903, uint32_t(1)); }); });
} }
(void)({ const Value t59904 = l_31158; ({ const Value t59905[] = {Value(v1_31160)}; invoke(t59904, NM(2), SITE(37434), t59905, uint32_t(1)); }); });
if (less(lengthOf(l_31158, SITE(37435)), Value(2.0), 0)) {
continue;
}
{ double X_31171 = (v0_31159 + (S37_31139 / 2.0));
for (; (X_31171 < v1_31160); (void)(X_31171 = (X_31171 + S37_31139))) {
{
double h4_31172 = f3598(Value(X_31171), H6_31129, a0_31152, b0_31153);
if ((h4_31172 < 5.4)) {
continue;
}
Value P15_31173 = ({ const Value t59907[] = {K_31125, ({ const Value t59908[] = {Value(X_31171), Value((Zf_31128 - 1.0))}; call(PX_31135, undefined, t59908, uint32_t(2)); }), ({ const Value t59909[] = {({ const Value t59910 = world_31134; ({ const Value t59911[] = {Value(X_31171)}; invoke(t59910, NM(40), SITE(37436), t59911, uint32_t(1)); }); }), Value((Zf_31128 - 1.0))}; call(PY_31136, undefined, t59909, uint32_t(2)); }), Value((num(f3_31137) / num(add(Value((Zf_31128 - 1.0)), dz_31138))))}; call(G.pen6_3150, undefined, t59907, uint32_t(4)); }); double w_31174 = ((h4_31172 < (H6_31129 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t59912 = P15_31173; ({ const Value t59913[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_31172 - 3.0))}), listed({Value((-w_31174)), Value((h4_31172 - 0.8))}), listed({Value(w_31174), Value((h4_31172 - 0.8))}), listed({Value(1.0), Value((h4_31172 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_31143}; invoke(t59912, NM(260), SITE(37437), t59913, uint32_t(2)); }); });
(void)({ const Value t59914 = P15_31173; ({ const Value t59915[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t59917 = ({ const Value t59916[] = {K_31125}; call(G.near6_2426, undefined, t59916, uint32_t(1)); }); ({ const Value t59918[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t59917, undefined, t59918, uint32_t(1)); }); })}; invoke(t59914, NM(107), SITE(37438), t59915, uint32_t(5)); }); });
(void)({ const Value t59919 = P15_31173; ({ const Value t59920[] = {({ const Value t59921 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59922[] = {Value(function(w3602, "", 1, {}, 2))}; invoke(t59921, NM(16), SITE(37439), t59922, uint32_t(1)); }); }), ({ const Value t59924 = ({ const Value t59923[] = {K_31125}; call(G.near6_2426, undefined, t59923, uint32_t(1)); }); ({ const Value t59925[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t59924, undefined, t59925, uint32_t(1)); }); }), Value(2.0)}; invoke(t59919, NM(261), SITE(37440), t59920, uint32_t(3)); }); });
}
} }
Value back5_31162 = Value(function(w3605, "back5", 0, {Value(Zf_31128)}, 2));
(void)f3603(zn_31155, wall5_31157, back5_31162, wall5_31157, under14_31145, c2_31130, l_31158, PX_31135, PY_31136, world_31134);
(void)({ const Value t59926 = c2_31130; invoke(t59926, NM(174), SITE(37441), nullptr, uint32_t(0)); });
{ double X_31186 = v0_31159;
for (; (X_31186 < v1_31160); (void)(X_31186 = (X_31186 + (S37_31139 / 4.0)))) {
if (truthy(f3601(Value(X_31186), H6_31129, a0_31152, b0_31153))) {
{
(void)({ const Value t59928 = c2_31130; ({ const Value t59929[] = {({ const Value t59930[] = {Value(X_31186), Value(f3599(Value(X_31186), Zn_31127, H6_31129, a0_31152, b0_31153))}; call(PX_31135, undefined, t59930, uint32_t(2)); }), ({ double t59931 = X_31186; double t59932 = f3599(Value(X_31186), Zn_31127, H6_31129, a0_31152, b0_31153); f3600(Value(t59931), Value(t59932), Value(f3601(Value(X_31186), H6_31129, a0_31152, b0_31153)), PY_31136, world_31134); })}; invoke(t59928, NM(181), SITE(37442), t59929, uint32_t(2)); }); });
(void)({ const Value t59933 = c2_31130; ({ const Value t59934[] = {({ const Value t59935[] = {Value(X_31186), Value(Zf_31128)}; call(PX_31135, undefined, t59935, uint32_t(2)); }), ({ double t59936 = X_31186; f3600(Value(t59936), Value(Zf_31128), Value(f3601(Value(X_31186), H6_31129, a0_31152, b0_31153)), PY_31136, world_31134); })}; invoke(t59933, NM(180), SITE(37443), t59934, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t59938 = ({ const Value t59937[] = {G.BLACK20_3142, Value(0.22)}; call(css12_31132, undefined, t59937, uint32_t(2)); }); set(c2_31130, NM(173), t59938, SITE(37444)); t59938; });
(void)({ const double t59939 = 1.0; set(c2_31130, NM(177), Value(t59939), SITE(37445)); t59939; });
(void)({ const Value t59940 = c2_31130; invoke(t59940, NM(178), SITE(37446), nullptr, uint32_t(0)); });
if (truthy(({ const Value t59941 = l_31158; ({ const Value t59942[] = {Value(function(w3608, "", 1, {Value(H6_31129), a0_31152, b0_31153}, 2))}; invoke(t59941, NM(55), SITE(37447), t59942, uint32_t(1)); }); }))) {
{
(void)({ Value t59943 = f3606(1.0, H6_31129, a0_31152, b0_31153); f3603(back5_31162, t59943, back5_31162, f3606((-0.2), H6_31129, a0_31152, b0_31153), dk_31144, c2_31130, l_31158, PX_31135, PY_31136, world_31134); });
(void)({ Value t59947 = f3606(0.0, H6_31129, a0_31152, b0_31153); Value t59948 = f3606(0.0, H6_31129, a0_31152, b0_31153); f3603(zn_31155, t59947, back5_31162, t59948, ({ const Value t59945 = ({ const Value t59944[] = {K_31125}; call(G.near6_2426, undefined, t59944, uint32_t(1)); }); ({ const Value t59946[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t59945, undefined, t59946, uint32_t(1)); }); }), c2_31130, l_31158, PX_31135, PY_31136, world_31134); });
}
}
{ double e_31188 = 0.0;
for (; (e_31188 < 12.0); (e_31188 = (e_31188 + 1.0))) {
{
double way3_31189 = 520.0; double v_31190 = (truthy(double(i32(e_31188) & i32(1.0))) ? 15.5 : (-14.5)); Value X_31191 = ({ double t59954 = (std::floor((num(get(K_31125, NM(77), SITE(37448))) / way3_31189)) * way3_31189); add(Value(t59954), ({ const Value t59950[] = {Value(({ double t59953 = ({ double t59951 = (num(get(K_31125, NM(148), SITE(37449))) * v_31190); (t59951 + ((e_31188 * way3_31189) / 12.0)); }); (t59953 + (23.0 * num(({ const Value t59952[] = {Value(5.0), Value(e_31188)}; call(G.hash_228, undefined, t59952, uint32_t(2)); })))); })), Value(way3_31189)}; call(G.mod2_3213, undefined, t59950, uint32_t(2)); })); }); Value q2_31192 = (less(X_31191, Value((num(get(K_31125, NM(77), SITE(37451))) - (way3_31189 / 2.0))), 0) ? add(X_31191, Value(way3_31189)) : (less(X_31191, add(get(K_31125, NM(77), SITE(37450)), Value((way3_31189 / 2.0))), 1) ? Value((num(X_31191) - way3_31189)) : X_31191)); Value seen2_31193 = ({ const Value t59955[] = {Value(({ double t59956 = (num(q2_31192) - num(a0_31152)); Jmin(t59956, (num(b0_31153) - num(q2_31192))); })), Value(8.0), Value(34.0)}; call(G.ease_227, undefined, t59955, uint32_t(3)); });
if (((less(q2_31192, Value(v0_31159), 0) || less(q2_31192, Value(v1_31160), 1)) || less(seen2_31193, Value(0.02), 0))) {
continue;
}
double z_31194 = ({ double t59957 = (truthy(double(i32(e_31188) & i32(1.0))) ? 40.0 : 44.0); Jmax(t59957, (f3599(q2_31192, Zn_31127, H6_31129, a0_31152, b0_31153) + 1.4)); }); bool big3_31195 = less(({ const Value t59958[] = {Value(6.0), Value(e_31188)}; call(G.hash_228, undefined, t59958, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t59959 = c2_31130; invoke(t59959, NM(31), SITE(37452), nullptr, uint32_t(0)); });
(void)({ const Value t59960 = c2_31130; const Value t59962 = get(t59960, NM(45), SITE(37453)); const double t59963 = (num(t59962) * num(seen2_31193)); set(t59960, NM(45), Value(t59963), SITE(37454)); t59963; });
(void)({ const Value t59964 = c2_31130; ({ const Value t59965[] = {({ const Value t59966[] = {q2_31192, Value(z_31194)}; call(PX_31135, undefined, t59966, uint32_t(2)); }), f3600(q2_31192, Value(z_31194), Value(f3598(q2_31192, H6_31129, a0_31152, b0_31153)), PY_31136, world_31134)}; invoke(t59964, NM(195), SITE(37455), t59965, uint32_t(2)); }); });
(void)({ const Value t59967 = c2_31130; ({ const Value t59968[] = {Value((-std::atan((({ double t59969 = f3598(add(q2_31192, Value(2.0)), H6_31129, a0_31152, b0_31153); (t59969 - f3598(Value((num(q2_31192) - 2.0)), H6_31129, a0_31152, b0_31153)); }) / 4.0))))}; invoke(t59967, NM(583), SITE(37456), t59968, uint32_t(1)); }); });
Value P15_31196 = ({ const Value t59970[] = {K_31125, Value(0.0), Value(0.0), Value((num(f3_31137) / num(add(Value(z_31194), dz_31138))))}; call(G.pen6_3150, undefined, t59970, uint32_t(4)); });
(void)({ const Value t59971 = P15_31196; ({ const Value t59972[] = {Value((-3.0)), Value(0.0), Value((big3_31195 ? 7.0 : 4.2)), Value((big3_31195 ? 3.2 : 1.7)), ({ const Value t59974 = ({ const Value t59973[] = {K_31125}; call(G.near6_2426, undefined, t59973, uint32_t(1)); }); ({ const Value t59975[] = {(big3_31195 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t59977 = G.BAND_3146; element(t59977, double(i32((num(({ const Value t59976[] = {Value(7.0), Value(e_31188)}; call(G.hash_228, undefined, t59976, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t59974, undefined, t59975, uint32_t(1)); }); })}; invoke(t59971, NM(107), SITE(37457), t59972, uint32_t(5)); }); });
if (less(({ const Value t59978[] = {K_31125}; call(G.eve3_3159, undefined, t59978, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59979[] = {K_31125, ({ const Value t59980 = P15_31196; ({ const Value t59981[] = {Value(((v_31190 > 0.0) ? (big3_31195 ? 4.0 : 1.2) : (-3.0)))}; invoke(t59980, NM(108), SITE(37458), t59981, uint32_t(1)); }); }), ({ const Value t59982 = P15_31196; ({ const Value t59983[] = {Value(1.0)}; invoke(t59982, NM(256), SITE(37459), t59983, uint32_t(1)); }); }), Value((2.6 * num(get(P15_31196, NM(250), SITE(37460))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t59984[] = {K_31125}; call(G.eve3_3159, undefined, t59984, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t59979, uint32_t(6)); });
}
(void)({ const Value t59985 = c2_31130; invoke(t59985, NM(38), SITE(37461), nullptr, uint32_t(0)); });
}
} }
(void)f3603(zn_31155, f3606(1.0, H6_31129, a0_31152, b0_31153), zn_31155, wall5_31157, con_31143, c2_31130, l_31158, PX_31135, PY_31136, world_31134);
(void)({ const Value t59986 = c2_31130; invoke(t59986, NM(174), SITE(37462), nullptr, uint32_t(0)); });
(void)({ const Value t59987 = l_31158; ({ const Value t59988[] = {Value(function(w3609, "", 2, {c2_31130, PX_31135, zn_31155, Value(Zn_31127), Value(H6_31129), a0_31152, b0_31153, PY_31136, world_31134}, 2))}; invoke(t59987, NM(21), SITE(37463), t59988, uint32_t(1)); }); });
(void)({ const Value t59990 = ({ const Value t59989[] = {G.BLACK20_3142, Value(0.28)}; call(css12_31132, undefined, t59989, uint32_t(2)); }); set(c2_31130, NM(173), t59990, SITE(37464)); t59990; });
(void)({ const double t59991 = 1.0; set(c2_31130, NM(177), Value(t59991), SITE(37465)); t59991; });
(void)({ const Value t59992 = c2_31130; invoke(t59992, NM(178), SITE(37466), nullptr, uint32_t(0)); });
(void)({ Value t59993 = f3606(1.1, H6_31129, a0_31152, b0_31153); f3603(zn_31155, t59993, zn_31155, f3606(1.0, H6_31129, a0_31152, b0_31153), dk_31144, c2_31130, l_31158, PX_31135, PY_31136, world_31134); });
(void)({ const Value t59994 = c2_31130; invoke(t59994, NM(174), SITE(37467), nullptr, uint32_t(0)); });
{ double X_31199 = v0_31159;
for (; (X_31199 < v1_31160); (void)(X_31199 = (X_31199 + 8.5))) {
{
(void)({ const Value t59996 = c2_31130; ({ const Value t59997[] = {({ const Value t59998[] = {Value(X_31199), Value(f3599(Value(X_31199), Zn_31127, H6_31129, a0_31152, b0_31153))}; call(PX_31135, undefined, t59998, uint32_t(2)); }), ({ double t59999 = X_31199; double t60000 = f3599(Value(X_31199), Zn_31127, H6_31129, a0_31152, b0_31153); f3600(Value(t59999), Value(t60000), Value((f3598(Value(X_31199), H6_31129, a0_31152, b0_31153) + 1.0)), PY_31136, world_31134); })}; invoke(t59996, NM(181), SITE(37468), t59997, uint32_t(2)); }); });
(void)({ const Value t60001 = c2_31130; ({ const Value t60002[] = {({ const Value t60003[] = {Value(X_31199), Value(f3599(Value(X_31199), Zn_31127, H6_31129, a0_31152, b0_31153))}; call(PX_31135, undefined, t60003, uint32_t(2)); }), ({ double t60004 = X_31199; double t60005 = f3599(Value(X_31199), Zn_31127, H6_31129, a0_31152, b0_31153); f3600(Value(t60004), Value(t60005), Value(f3601(Value(X_31199), H6_31129, a0_31152, b0_31153)), PY_31136, world_31134); })}; invoke(t60001, NM(180), SITE(37469), t60002, uint32_t(2)); }); });
}
} }
(void)({ const Value t60007 = ({ const Value t60006[] = {G.BLACK20_3142, Value(0.12)}; call(css12_31132, undefined, t60006, uint32_t(2)); }); set(c2_31130, NM(173), t60007, SITE(37470)); t60007; });
(void)({ const Value t60008 = c2_31130; invoke(t60008, NM(178), SITE(37471), nullptr, uint32_t(0)); });
if (less(({ const Value t60009[] = {K_31125}; call(G.eve3_3159, undefined, t60009, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_31200 = (std::ceil((v0_31159 / 34.0)) * 34.0);
for (; (X_31200 < v1_31160); (void)(X_31200 = (X_31200 + 34.0))) {
{
double z_31201 = f3599(Value(X_31200), Zn_31127, H6_31129, a0_31152, b0_31153); Value x_31202 = ({ const Value t60011[] = {Value(X_31200), Value(z_31201)}; call(PX_31135, undefined, t60011, uint32_t(2)); }); Value y_31203 = ({ double t60012 = X_31200; f3600(Value(t60012), Value(z_31201), Value((f3598(Value(X_31200), H6_31129, a0_31152, b0_31153) + 8.0)), PY_31136, world_31134); });
(void)({ const Value t60013 = c2_31130; invoke(t60013, NM(174), SITE(37472), nullptr, uint32_t(0)); });
(void)({ const Value t60014 = c2_31130; ({ const Value t60015[] = {x_31202, ({ double t60016 = X_31200; f3600(Value(t60016), Value(z_31201), Value((f3598(Value(X_31200), H6_31129, a0_31152, b0_31153) + 1.0)), PY_31136, world_31134); })}; invoke(t60014, NM(181), SITE(37473), t60015, uint32_t(2)); }); });
(void)({ const Value t60017 = c2_31130; ({ const Value t60018[] = {x_31202, y_31203}; invoke(t60017, NM(180), SITE(37474), t60018, uint32_t(2)); }); });
(void)({ const Value t60019 = c2_31130; ({ const Value t60020[] = {add(x_31202, Value((1.6 * m3_31142))), Value((num(y_31203) - (0.3 * m3_31142)))}; invoke(t60019, NM(180), SITE(37475), t60020, uint32_t(2)); }); });
(void)({ const Value t60021 = dk_31144; set(c2_31130, NM(173), t60021, SITE(37476)); t60021; });
(void)({ const double t60022 = 1.4; set(c2_31130, NM(177), Value(t60022), SITE(37477)); t60022; });
(void)({ const Value t60023 = c2_31130; invoke(t60023, NM(178), SITE(37478), nullptr, uint32_t(0)); });
(void)({ const Value t60024[] = {K_31125, add(x_31202, Value((1.6 * m3_31142))), y_31203, Value((3.4 * m3_31142)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t60025[] = {K_31125}; call(G.eve3_3159, undefined, t60025, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t60024, uint32_t(6)); });
}
} }
}
{ double X_31204 = ((std::ceil((v0_31159 / 238.0)) * 238.0) - 178.0);
for (; (X_31204 < v1_31160); (void)(X_31204 = (X_31204 + 238.0))) {
{
if ((((X_31204 < v0_31159) || (f3598(Value((X_31204 - 4.0)), H6_31129, a0_31152, b0_31153) < (H6_31129 - 0.1))) || (f3598(Value((X_31204 + 8.0)), H6_31129, a0_31152, b0_31153) < (H6_31129 - 0.1)))) {
continue;
}
Value P15_31205 = ({ const Value t60027[] = {K_31125, ({ const Value t60028[] = {Value(X_31204), Value(Zn_31127)}; call(PX_31135, undefined, t60028, uint32_t(2)); }), f3600(Value(X_31204), Value(Zn_31127), Value(H6_31129), PY_31136, world_31134), Value(m3_31142)}; call(G.pen6_3150, undefined, t60027, uint32_t(4)); });
(void)({ const Value t60029 = P15_31205; ({ const Value t60030[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_31144, Value(1.8)}; invoke(t60029, NM(261), SITE(37479), t60030, uint32_t(3)); }); });
(void)f3610(K_31125, P15_31205, (-1.6), 3.4, 6.8, 3.0, X_31204, undefined);
}
} }
}
}
return undefined;
}
// poles 98519
Value f3621(Value K_31314) { Globals& G = *now_; 
const Value t60373 = K_31314; needObject(t60373); Value PX_31315 = get(t60373, NM(311), SITE(37638)); Value PY_31316 = get(t60373, NM(312), SITE(37639)); Value f3_31317 = get(t60373, NM(196), SITE(37640)); Value dz_31318 = get(t60373, NM(300), SITE(37641)); Value world_31319 = get(t60373, NM(144), SITE(37642)); Value c2_31320 = get(t60373, NM(154), SITE(37643)); Value z_31321 = add(get(K_31314, NM(1498), SITE(37644)), Value(3.2)); double m3_31322 = (num(f3_31317) / num(add(z_31321, dz_31318))); double G17_31323 = 31.0; double a2_31324 = std::floor(((num(get(K_31314, NM(142), SITE(37645))) - 40.0) / G17_31323)); double b_31325 = std::ceil((num(add(get(K_31314, NM(143), SITE(37646)), Value(40.0))) / G17_31323)); Value f__31326 = ({ const Value t60374[] = {K_31314}; call(G.near6_2426, undefined, t60374, uint32_t(1)); }); Value wire3_31327 = ({ const Value t60375 = K_31314; ({ const Value t60376[] = {get(K_31314, NM(48), SITE(37647)), Value(0.62)}; invoke(t60375, NM(248), SITE(37648), t60376, uint32_t(2)); }); });
{ Box* i_31331 = box(Value(a2_31324));
for (bool t60377 = false;; t60377 = true) { if (t60377) { i_31331 = box(i_31331->v); (i_31331->v = Value((num(i_31331->v) + 1.0)));
 } if (!less(i_31331->v, Value(b_31325), 2)) break;
{
double X_31332 = ((num(i_31331->v) * G17_31323) + 4.0);
if (!truthy(f3622(X_31332, K_31314))) {
continue;
}
Value P15_31333 = ({ const Value t60378[] = {K_31314, ({ const Value t60379[] = {Value(X_31332), z_31321}; call(PX_31315, undefined, t60379, uint32_t(2)); }), ({ const Value t60380[] = {({ const Value t60381 = world_31319; ({ const Value t60382[] = {Value(X_31332)}; invoke(t60381, NM(40), SITE(37649), t60382, uint32_t(1)); }); }), z_31321}; call(PY_31316, undefined, t60380, uint32_t(2)); }), Value(m3_31322)}; call(G.pen6_3150, undefined, t60378, uint32_t(4)); }); Value q2_31335 = ({ const Value t60383[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__31326, undefined, t60383, uint32_t(1)); }); double H6_31336 = 10.4;
if (truthy(f3622((X_31332 + G17_31323), K_31314))) {
{
Value l_31338 = Value(array()); double dy_31339 = ({ Value t60388 = ({ const Value t60384 = world_31319; ({ const Value t60385[] = {Value((X_31332 + G17_31323))}; invoke(t60384, NM(40), SITE(37650), t60385, uint32_t(1)); }); }); (num(t60388) - num(({ const Value t60386 = world_31319; ({ const Value t60387[] = {Value(X_31332)}; invoke(t60386, NM(40), SITE(37651), t60387, uint32_t(1)); }); }))); });
for (Walk t60389(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t60389.next();) { const Value t60390 = listOf(t60389.now()); Value h4_31340 = element(t60390, 0.0); Value sag_31341 = element(t60390, 1.0);
{
Value w_31342 = Value(array());
{ double e_31343 = 0.0;
for (; (e_31343 <= 6.0); (e_31343 = (e_31343 + 1.0))) {
{
double u_31344 = (e_31343 / 6.0);
(void)({ const Value t60392 = w_31342; ({ const Value t60393[] = {listed({Value((u_31344 * G17_31323)), Value(({ Value t60394 = add(h4_31340, Value((dy_31339 * u_31344))); (num(t60394) - (((num(sag_31341) * 4.0) * u_31344) * (1.0 - u_31344))); }))})}; invoke(t60392, NM(2), SITE(37652), t60393, uint32_t(1)); }); });
}
} }
(void)({ const Value t60395 = l_31338; ({ const Value t60396[] = {w_31342}; invoke(t60395, NM(2), SITE(37653), t60396, uint32_t(1)); }); });
}
}
(void)({ const Value t60397 = P15_31333; ({ const Value t60398[] = {l_31338, wire3_31327, Value(0.9)}; invoke(t60397, NM(261), SITE(37654), t60398, uint32_t(3)); }); });
if (less(f3623(1.0, world_31319, i_31331), Value(0.7), 0)) {
(void)({ const Value t60399 = P15_31333; ({ const Value t60400[] = {listed({listed({listed({Value((G17_31323 * 0.3)), Value((6.6 + (dy_31339 * 0.3)))}), listed({Value((G17_31323 * 0.34)), Value(5.2)}), listed({Value((G17_31323 * 0.42)), Value(4.4)})})}), wire3_31327, Value(0.7)}; invoke(t60399, NM(261), SITE(37655), t60400, uint32_t(3)); }); });
}
}
}
(void)({ const Value t60401 = P15_31333; ({ const Value t60402[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_31336)}), listed({Value(0.11), Value(H6_31336)}), listed({Value(0.17), Value(0.0)})}), q2_31335}; invoke(t60401, NM(260), SITE(37656), t60402, uint32_t(2)); }); });
(void)({ const Value t60403 = P15_31333; ({ const Value t60404[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t60405[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__31326, undefined, t60405, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_31322)))}; invoke(t60403, NM(261), SITE(37657), t60404, uint32_t(3)); }); });
if (less(f3623(2.0, world_31319, i_31331), Value(0.55), 0)) {
{
(void)({ const Value t60406 = P15_31333; ({ const Value t60407[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60408[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31326, undefined, t60408, uint32_t(1)); })}; invoke(t60406, NM(107), SITE(37658), t60407, uint32_t(5)); }); });
(void)({ const Value t60409 = P15_31333; ({ const Value t60410[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60411[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31326, undefined, t60411, uint32_t(1)); })}; invoke(t60409, NM(107), SITE(37659), t60410, uint32_t(5)); }); });
}
}
(void)({ const Value t60412 = P15_31333; ({ const Value t60413[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t60414[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__31326, undefined, t60414, uint32_t(1)); }), Value(false)}; invoke(t60412, NM(107), SITE(37660), t60413, uint32_t(6)); }); });
if (less(f3623(3.0, world_31319, i_31331), Value(0.4), 0)) {
(void)({ const Value t60415[] = {K_31314, P15_31333, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t60416[] = {listed({TX(2304), TX(2305), TX(2306), TX(2307), TX(2308), TX(2309)}), f3623(4.0, world_31319, i_31331)}; call(G.pickOf3_3214, undefined, t60416, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(566), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate4_3165, undefined, t60415, uint32_t(9)); });
}
if (less(f3623(5.0, world_31319, i_31331), Value(0.6), 0)) {
{
(void)({ const Value t60417 = P15_31333; ({ const Value t60418[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_31335, Value(1.4)}; invoke(t60417, NM(261), SITE(37661), t60418, uint32_t(3)); }); });
if (less(({ const Value t60419[] = {K_31314}; call(G.eve3_3159, undefined, t60419, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t60420[] = {K_31314, ({ const Value t60421 = P15_31333; ({ const Value t60422[] = {Value(1.2)}; invoke(t60421, NM(108), SITE(37662), t60422, uint32_t(1)); }); }), ({ const Value t60423 = P15_31333; ({ const Value t60424[] = {Value(5.6)}; invoke(t60423, NM(256), SITE(37663), t60424, uint32_t(1)); }); }), Value((3.0 * m3_31322)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t60425[] = {K_31314}; call(G.eve3_3159, undefined, t60425, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t60420, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// skip 98656
Value w3640(const Call& c) { (void)c;     Value X_31449 = c[0]; Value q2_31450 = c[1]; 
return Value((std::fabs((num(X_31449) - num(get(q2_31450, NM(580), SITE(37824))))) < 40.0));
}
// function 103721
Value w3771(const Call& c) { (void)c;   const Value kind3_32484 = c.fn->held_()[0];  Value q2_32500 = c[0]; 
return ({ const Value t63448 = element(q2_32500, kind3_32484); truthy(t63448) ? t63448 : Value(0.0); });
}
// lump 103937
Value f3797(Value sc_32735, Value out10_32736, Value p_32737, Value side7_32738, Value o_32739, double X_32740, double z_32741, Value h4_32742, Value hx7_32743, Value hd_32744, double high4_32745, Value leaf4_32746, Value r_32747, double m3_32748) { Globals& G = *now_; 
double flat11_32749 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_32743), num(hd_32744)) / 0.7))); Value L3_32750 = get(out10_32736, NM(1692), SITE(39326)); Value C6_32751 = ({ const Value t63751 = sc_32735; ({ const Value t63752[] = {Value(X_32740), Value(z_32741), h4_32742, side7_32738}; invoke(t63751, NM(1693), SITE(39327), t63752, uint32_t(4)); }); }); bool sage2_32752 = (equal(leaf4_32746, TX(1879)) || equal(leaf4_32746, TX(1860))); double R4_32753 = (high4_32745 * (sage2_32752 ? (0.62 + (0.3 * num(({ const Value t63753[] = {Value(10.0)}; call(r_32747, undefined, t63753, uint32_t(1)); })))) : (truthy(leaf4_32746) ? (0.74 + (0.34 * num(({ const Value t63754[] = {Value(10.0)}; call(r_32747, undefined, t63754, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t63755[] = {Value(10.0)}; call(r_32747, undefined, t63755, uint32_t(1)); }))))))); Value lit7_32754 = ({ const Value t63756[] = {side7_32738, hd_32744, hx7_32743, get(C6_32751, NM(499), SITE(39328))}; call(G.light3_3452, undefined, t63756, uint32_t(4)); }); double a0_32755 = (6.28 * num(({ const Value t63757[] = {Value(11.0)}; call(r_32747, undefined, t63757, uint32_t(1)); }))); double top3_32756 = (less(get(sc_32735, NM(347), SITE(39329)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_32757 = ({ const Value t63759 = leaf4_32746; !truthy(t63759) ? t63759 : ({ Value t63758 = G.WET2_3417; element(t63758, get(get(get(sc_32735, NM(4), SITE(39330)), NM(78), SITE(39331)), NM(49), SITE(39332))); }); }); Value base10_32758 = (truthy(wet7_32757) ? ({ const Value t63762 = ({ const Value t63760 = sc_32735; ({ const Value t63761[] = {wet7_32757}; invoke(t63760, NM(966), SITE(39333), t63761, uint32_t(1)); }); }); ({ const Value t63763[] = {Value(function(w3798, "", 2, {sc_32735, Value(X_32740), Value(z_32741), side7_32738}, 2))}; invoke(t63762, NM(16), SITE(39334), t63763, uint32_t(1)); }); }) : (truthy(leaf4_32746) ? ({ const Value t63764 = Value(function(w3799, "", 1, {C6_32751}, 2)); ({ const Value t63765[] = {({ const Value t63773 = ({ const Value t63766 = sc_32735; ({ const Value t63767[] = {({ Value t63769; t63769 = ({ const Value t63770 = get(get(get(sc_32735, NM(4), SITE(39335)), NM(78), SITE(39336)), NM(877), SITE(39337)); if (t63770.none()) goto L63768; element(t63770, leaf4_32746); }); L63768: t63769; })}; invoke(t63766, NM(966), SITE(39338), t63767, uint32_t(1)); }); }); truthy(t63773) ? t63773 : ({ const Value t63771 = sc_32735; ({ const Value t63772[] = {Value(X_32740), Value(z_32741), side7_32738}; invoke(t63771, NM(1437), SITE(39339), t63772, uint32_t(3)); }); }); })}; call(t63764, undefined, t63765, uint32_t(1)); }); }) : (truthy(get(sc_32735, NM(340), SITE(39341))) ? ({ const Value t63774 = get(C6_32751, NM(354), SITE(39340)); truthy(t63774) ? t63774 : G.STONE4_3419; }) : ({ const Value t63775[] = {({ const Value t63776[] = {sc_32735, C6_32751}; call(G.bedOf_3454, undefined, t63776, uint32_t(2)); })}; call(G.warm12_3453, undefined, t63775, uint32_t(1)); })))); double sunk_32759 = (((!truthy(leaf4_32746) && equal(get(get(get(sc_32735, NM(4), SITE(39342)), NM(78), SITE(39343)), NM(49), SITE(39344)), TX(34))) && !truthy(get(sc_32735, NM(340), SITE(39345)))) ? (0.34 * high4_32745) : 0.0); double k_32760 = (0.86 + (0.24 * num(({ const Value t63777[] = {Value(12.0)}; call(r_32747, undefined, t63777, uint32_t(1)); })))); Value V4_32761 = Value(array());
double mx_32762 = (truthy(m3_32748) ? ({ double t63781 = ({ Value t63780 = add(Value(1.1), ({ const Value t63778[] = {Value(33.0)}; call(r_32747, undefined, t63778, uint32_t(1)); })); (num(t63780) * std::cos((6.28 * num(({ const Value t63779[] = {Value(34.0)}; call(r_32747, undefined, t63779, uint32_t(1)); }))))); }); (t63781 * (truthy(leaf4_32746) ? 1.3 : 1.6)); }) : 0.0); double mn_32763 = (truthy(m3_32748) ? ({ double t63785 = ({ Value t63784 = add(Value(1.1), ({ const Value t63782[] = {Value(33.0)}; call(r_32747, undefined, t63782, uint32_t(1)); })); (num(t63784) * std::sin((6.28 * num(({ const Value t63783[] = {Value(34.0)}; call(r_32747, undefined, t63783, uint32_t(1)); }))))); }); (t63785 * (truthy(leaf4_32746) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t63786(listed({Value(0.0), Value(1.0)})); t63786.next();) { Value ring7_32784 = t63786.now();
{ double i_32785 = 0.0;
for (; (i_32785 < 5.0); (i_32785 = (i_32785 + 1.0))) {
{
double a2_32786 = (a0_32755 + ({ double t63789 = ({ double t63788 = i_32785; (t63788 + (num(ring7_32784) * 0.5)); }); (t63789 * G.TURN_3418); })); double q2_32787 = ({ double t63793 = (R4_32753 * (0.78 + (0.44 * num(({ const Value t63790[] = {Value(({ double t63791 = (13.0 + (num(ring7_32784) * 5.0)); (t63791 + i_32785); }))}; call(r_32747, undefined, t63790, uint32_t(1)); }))))); (t63793 * (truthy(ring7_32784) ? (truthy(leaf4_32746) ? (0.8 + (0.34 * num(({ const Value t63792[] = {Value((60.0 + i_32785))}; call(r_32747, undefined, t63792, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_32788 = (std::cos(a2_32786) * q2_32787); double dn_32789 = (std::sin(a2_32786) * q2_32787);
(void)({ const Value t63794 = V4_32761; ({ const Value t63795[] = {listed({f3801(dx_32788, dn_32789, (truthy(ring7_32784) ? ({ double t63798 = (high4_32745 * (sage2_32752 ? 0.62 : (truthy(leaf4_32746) ? 0.54 : 0.48))); (t63798 * (truthy(leaf4_32746) ? (0.66 + (0.6 * num(({ const Value t63796[] = {Value((23.0 + i_32785))}; call(r_32747, undefined, t63796, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t63797[] = {Value((23.0 + i_32785))}; call(r_32747, undefined, t63797, uint32_t(1)); })))))); }) : ((-0.18) * high4_32745)), mx_32762, mn_32763, p_32737, side7_32738, o_32739, h4_32742, out10_32736, hx7_32743, hd_32744, flat11_32749, sunk_32759), ({ double t63800 = (truthy(ring7_32784) ? 0.62 : 0.05); f3802(t63800, std::sin(a2_32786), ({ double t63799 = (num(ring7_32784) * 5.0); (t63799 + i_32785); }), k_32760, lit7_32754, leaf4_32746, r_32747, sc_32735, base10_32758, top3_32756); })})}; invoke(t63794, NM(2), SITE(39346), t63795, uint32_t(1)); }); });
}
} }
}
Value T5_32766 = listed({({ double t63803 = ((R4_32753 * 0.25) * (num(({ const Value t63801[] = {Value(28.0)}; call(r_32747, undefined, t63801, uint32_t(1)); })) - 0.5)); double t63804 = ((R4_32753 * 0.25) * (num(({ const Value t63802[] = {Value(29.0)}; call(r_32747, undefined, t63802, uint32_t(1)); })) - 0.5)); f3801(t63803, t63804, (high4_32745 * (sage2_32752 ? 1.02 : (truthy(leaf4_32746) ? 0.92 : 0.72))), mx_32762, mn_32763, p_32737, side7_32738, o_32739, h4_32742, out10_32736, hx7_32743, hd_32744, flat11_32749, sunk_32759); }), f3802(1.0, 0.0, 10.0, k_32760, lit7_32754, leaf4_32746, r_32747, sc_32735, base10_32758, top3_32756)}); Value w_32767 = listed({listed({Value(Jmod(X_32740, 4000.0)), Value(z_32741)}), listed({Value((Jmod(X_32740, 4000.0) + high4_32745)), Value(z_32741)}), listed({Value(Jmod(X_32740, 4000.0)), Value((z_32741 + high4_32745))})}); Value tri2_32768 = Value(function(w3803, "tri2", 0, {L3_32750, w_32767}, 2));
{ double i_32793 = 0.0;
for (; (i_32793 < 5.0); (i_32793 = (i_32793 + 1.0))) {
{
double n3_32794 = Jmod((i_32793 + 1.0), 5.0);
(void)({ const Value t63806[] = {element(V4_32761, i_32793), element(V4_32761, n3_32794), element(V4_32761, (5.0 + i_32793))}; call(tri2_32768, undefined, t63806, uint32_t(3)); });
(void)({ const Value t63807[] = {element(V4_32761, n3_32794), element(V4_32761, (5.0 + n3_32794)), element(V4_32761, (5.0 + i_32793))}; call(tri2_32768, undefined, t63807, uint32_t(3)); });
(void)({ const Value t63808[] = {element(V4_32761, (5.0 + i_32793)), element(V4_32761, (5.0 + n3_32794)), T5_32766}; call(tri2_32768, undefined, t63808, uint32_t(3)); });
}
} }
return undefined;
}
// function 104061
Value w3811(const Call& c) { (void)c;   const Value r_32863 = c.fn->held_()[0]; Box* m3_32925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_32844 = c.fn->held_()[2]; Box* i_32862 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_32858 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_32860 = c.fn->held_()[5];  Value e_32927 = c[0]; 
return f3809(add(e_32927, Value((40.0 * num(m3_32925->v)))), sd_32844, i_32862, j_32858, side7_32860);
}
// function 104622
Value w3922(const Call& c) { (void)c;   Box* I2_33587 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near13_33589 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33548 = c.fn->held_()[2];  Value e_33615 = c[0]; 
return f3916(e_33615, (({ Value t65267 = get(get(e_33615, NM(1016), SITE(40437)), NM(196), SITE(40438)); equal(t65267, I2_33587->v); }) ? get(e_33615, NM(1016), SITE(40436)) : near13_33589->v), sc_33548);
}
// function 104631
Value w3930(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33624 = c[0]; 
return ({ const Value t65283[] = {sc_33548, get(e_33624, NM(1016), SITE(40460))}; call(G.R__3463, undefined, t65283, uint32_t(2)); });
}
// under6 104641
Value f3940(Value sc_33640, Value L3_33641, Value l_33642, Value o_33643) { 
Value W9_33644 = Value(function(w3941, "W9", 1, {o_33643}, 2));
if ((({ Value t65295 = get(get(element(l_33642, 0.0), NM(1016), SITE(40482)), NM(434), SITE(40483)); Value t65296 = get(get(element(l_33642, 1.0), NM(1016), SITE(40484)), NM(434), SITE(40485)); Value t65297 = get(get(element(l_33642, 2.0), NM(1016), SITE(40486)), NM(434), SITE(40487)); Jmax(Jmax(Jmax(num(t65295), num(t65296)), num(t65297)), num(get(get(element(l_33642, 3.0), NM(1016), SITE(40488)), NM(434), SITE(40489)))); }) > 0.8)) {
(void)f3936(sc_33640, L3_33641, l_33642, o_33643, W9_33644, undefined);
} else {
(void)({ Value t65298 = Value(function(w3942, "", 1, {sc_33640}, 2)); Value t65299 = Value(function(w3943, "", 1, {sc_33640}, 2)); f3890(L3_33641, l_33642, 0.0, t65298, W9_33644, t65299, Value(function(w3944, "", 1, {}, 2))); });
}
return undefined;
}
// f3 106017
Value f4029(double t2_34343, Value yy_34344, Value hh_34345, Value a2_34324, Value b_34325, Value side7_34310, Value out10_34200) { 
return ({ Value t66405 = f4026(a2_34324, Value(Jmin(num(yy_34344), num(hh_34345))), MISSING, side7_34310, out10_34200); f4027(t66405, f4026(b_34325, Value(Jmin(num(yy_34344), num(hh_34345))), MISSING, side7_34310, out10_34200), t2_34343); });
}
// F6 106048
Value f4031(Value s2_34388, Value C6_34354, Value sc_34346, Value out10_34348) { 
Value p_34389 = ({ const Value t66880 = C6_34354; ({ const Value t66881[] = {s2_34388}; invoke(t66880, NM(191), SITE(41369), t66881, uint32_t(1)); }); });
if (!truthy(p_34389)) {
(void)({ const Value t66882 = C6_34354; ({ const Value t66883[] = {s2_34388, (p_34389 = ({ const Value t66884 = sc_34346; ({ const Value t66885[] = {s2_34388, out10_34348}; invoke(t66884, NM(188), SITE(41370), t66885, uint32_t(2)); }); }))}; invoke(t66882, NM(194), SITE(41371), t66883, uint32_t(2)); }); });
}
return p_34389;
}
// function 106077
Value w4042(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34436 = c.fn->held_()[0]; const double m3_34431 = num(c.fn->held_()[1]);  Value h4_34439 = c[0]; 
return Value((equal(get(h4_34439, NM(109), SITE(41392)), e_34436) && ({ double t66914 = std::fabs((num(get(h4_34439, NM(108), SITE(41393))) - m3_34431)); less(Value(t66914), get(({ const Value t66913[] = {h4_34439}; call(G.niche_328, undefined, t66913, uint32_t(1)); }), NM(360), SITE(41394)), 0); })));
}
// P15 106425
Value f4079(double u_34786, double k_34787, double x02_34778, double r_34780, double y02_34779) { 
return listed({Value((x02_34778 - (r_34780 * std::cos((u_34786 * M_PI))))), Value((y02_34779 + ((0.27 * std::sin((u_34786 * M_PI))) * k_34787)))});
}
// flat11 108911
Value f4151(Value p_35245, Value f3_35246, double S03_35181, Value S110_35182, double step4_35186, Value P15_35179, Value at15_35180, Value V4_35185) { Globals& G = *now_; 
Value a2_35247 = Value(1000000000000.0); Value b_35248 = Value((-1000000000000.0));
for (Walk t67792(p_35245); t67792.next();) { Value q2_35252 = t67792.now();
{
(void)(a2_35247 = ({ const Value t67793[] = {a2_35247, element(q2_35252, 0.0)}; call(G.min10_3600, undefined, t67793, uint32_t(2)); }));
(void)(b_35248 = ({ const Value t67794[] = {b_35248, element(q2_35252, 0.0)}; call(G.max10_3601, undefined, t67794, uint32_t(2)); }));
}
}
(void)(a2_35247 = ({ const Value t67795[] = {a2_35247, Value(S03_35181)}; call(G.max10_3601, undefined, t67795, uint32_t(2)); }));
(void)(b_35248 = ({ const Value t67796[] = {b_35248, S110_35182}; call(G.min10_3600, undefined, t67796, uint32_t(2)); }));
if ((({ Value t67797 = b_35248; (num(t67797) - num(a2_35247)); }) < 0.02)) {
return undefined;
}
Value S37_35249 = listed({a2_35247, b_35248});
for (Walk t67798(p_35245); t67798.next();) { Value q2_35253 = t67798.now();
if ((({ Value t67799 = element(q2_35253, 0.0); less(t67799, a2_35247, 1); }) && ({ Value t67800 = element(q2_35253, 0.0); less(t67800, b_35248, 0); }))) {
(void)({ const Value t67801 = S37_35249; ({ const Value t67802[] = {element(q2_35253, 0.0)}; invoke(t67801, NM(2), SITE(41751), t67802, uint32_t(1)); }); });
}
}
{ double s2_35254 = (num(({ const Value t67804[] = {Value((num(a2_35247) / step4_35186))}; call(G.ceil_3603, undefined, t67804, uint32_t(1)); })) * step4_35186);
for (; ({ double t67805 = s2_35254; less(Value(t67805), b_35248, 0); }); (void)(s2_35254 = (s2_35254 + step4_35186))) {
if (({ double t67806 = s2_35254; less(Value(t67806), a2_35247, 1); })) {
(void)({ const Value t67807 = S37_35249; ({ const Value t67808[] = {Value(s2_35254)}; invoke(t67807, NM(2), SITE(41752), t67808, uint32_t(1)); }); });
}
} }
(void)({ const Value t67809 = S37_35249; ({ const Value t67810[] = {Value(function(w4152, "", 2, {}, 2))}; invoke(t67809, NM(67), SITE(41753), t67810, uint32_t(1)); }); });
Value c2_35251 = f4141(f3_35246, undefined);
{ double i_35266 = 1.0;
for (; ({ double t67812 = i_35266; less(Value(t67812), lengthOf(S37_35249, SITE(41754)), 0); }); (i_35266 = (i_35266 + 1.0))) {
{
Value s2_35267 = element(S37_35249, (i_35266 - 1.0)); Value e_35268 = element(S37_35249, i_35266);
if (((num(e_35268) - num(s2_35267)) < 0.001)) {
continue;
}
Value g_35269 = ({ const Value t67813[] = {Value(0.0005), Value(((num(e_35268) - num(s2_35267)) / 4.0))}; call(G.min10_3600, undefined, t67813, uint32_t(2)); }); Value q2_35270 = f4153(add(s2_35267, g_35269), p_35245); Value r_35271 = f4153(Value((num(e_35268) - num(g_35269))), p_35245);
if ((!truthy(q2_35270) || !truthy(r_35271))) {
continue;
}
Value l0_35272 = f4139(s2_35267, element(q2_35270, 0.0), P15_35179, S03_35181, step4_35186, at15_35180); Value l1_35273 = f4139(s2_35267, element(q2_35270, 1.0), P15_35179, S03_35181, step4_35186, at15_35180); Value r0_35274 = f4139(e_35268, element(r_35271, 0.0), P15_35179, S03_35181, step4_35186, at15_35180); Value r12_35275 = f4139(e_35268, element(r_35271, 1.0), P15_35179, S03_35181, step4_35186, at15_35180);
for (Walk t67814(listed({l1_35273, l0_35272, r0_35274, l1_35273, r0_35274, r12_35275})); t67814.next();) { Value v_35276 = t67814.now();
(void)f4140(v_35276, 0.0, 0.0, 0.0, c2_35251, V4_35185);
}
}
} }
return undefined;
}
// mine5 109265
bool f4187(Value s2_35598, Value S03_35586, Value S110_35587) { 
return (less(s2_35598, S03_35586, 3) && less(s2_35598, S110_35587, 0));
}
// function 111391
Value w4233(const Call& c) { (void)c;   const Value l_35982 = c.fn->held_()[0];  Value i_35997 = c[0]; 
return Value(equal(get(element(l_35982, i_35997), NM(56), SITE(42799)), TX(2462)));
}
// wall22 111826
Value f4305(Value q2_36355, Value x_36356, Value sx_36357, Value n3_36358, Value col2_36359, bool tall2_36292, Box* B13_36079, Value s2_36067, Value U2_36057, Value c0_36051, Value c1_36052, Box* D10_36080, Box* win3_36293, Box* nc_36296, Box* y02_36294, Box* dy_36295, Value V4_36049, Box* at15_36073, Value card4_36046, double W9_36055, double T5_36056) { Globals& G = *now_; 
if (tall2_36292) {
{
Value uv_36360 = Value(function(w4306, "uv", 3, {Value(reinterpret_cast<uint64_t>(B13_36079), 0), s2_36067, U2_36057, sx_36357, c0_36051, c1_36052, card4_36046, Value(W9_36055), Value(T5_36056)}, 2)); double k_36361 = std::ceil(((num(D10_36080->v) / num(get(s2_36067, NM(4), SITE(43336)))) - 0.05));
if ((k_36361 < 2.0)) {
(void)f4283(q2_36355, G.SKIN7_3715, col2_36359, n3_36358, uv_36360, undefined, V4_36049, at15_36073);
} else {
{ double i_36366 = 0.0;
for (; (i_36366 < k_36361); (i_36366 = (i_36366 + 1.0))) {
{
Value b0_36367 = add(B13_36079->v, Value(((num(D10_36080->v) * i_36366) / k_36361))); Value b1_36368 = add(B13_36079->v, Value(((num(D10_36080->v) * (i_36366 + 1.0)) / k_36361))); Value ys_36369 = ({ const Value t69794 = q2_36355; ({ const Value t69795[] = {Value(function(w4307, "", 1, {}, 2))}; invoke(t69794, NM(16), SITE(43337), t69795, uint32_t(1)); }); }); double lo_36370 = num(({ const Value t69796 = global(NM(14), SITE(43338)); ({ Arr* t69797 = array(1); spread(t69797, ys_36369); const Value t69797r = invoke(t69796, NM(302), SITE(43339), t69797->a, uint32_t(t69797->n)); keep(t69797); t69797r; }); })); double hi_36371 = num(({ const Value t69798 = global(NM(14), SITE(43340)); ({ Arr* t69799 = array(1); spread(t69799, ys_36369); const Value t69799r = invoke(t69798, NM(303), SITE(43341), t69799->a, uint32_t(t69799->n)); keep(t69799); t69799r; }); }));
(void)({ Value t69800 = listed({listed({x_36356, Value(lo_36370), b0_36367}), listed({x_36356, Value(lo_36370), b1_36368}), listed({x_36356, Value(hi_36371), b1_36368}), listed({x_36356, Value(hi_36371), b0_36367})}); double t69801 = G.SKIN7_3715; f4283(t69800, t69801, col2_36359, n3_36358, Value(function(w4308, "", 3, {U2_36057, s2_36067, c0_36051, c1_36052, b0_36367, b1_36368, card4_36046, Value(W9_36055), Value(T5_36056)}, 2)), undefined, V4_36049, at15_36073); });
}
} }
}
}
} else {
(void)({ double t69802 = (truthy(win3_36293->v) ? G.WALL4_3716 : G.PLAIN5_3718); Value t69803 = Value(function(w4309, "", 3, {sx_36357, Value(reinterpret_cast<uint64_t>(B13_36079), 0), Value(reinterpret_cast<uint64_t>(D10_36080), 0), Value(reinterpret_cast<uint64_t>(nc_36296), 0), Value(reinterpret_cast<uint64_t>(y02_36294), 0), Value(reinterpret_cast<uint64_t>(dy_36295), 0)}, 2)); f4283(q2_36355, t69802, col2_36359, n3_36358, t69803, win3_36293->v, V4_36049, at15_36073); });
}
return undefined;
}
// gap 112551
Value f4408(Value x_36976, double X_36977, Value Y_36978, double W9_36979, Value pos_36980) { Globals& G = *now_; 
double a2_36982 = f4409(Value(0.0), X_36977, W9_36979); double b_36983 = f4409(Value(G.WIDE10_3736), X_36977, W9_36979); double p_36984 = f4409(pos_36980, X_36977, W9_36979); bool in__36985 = (less(pos_36980, Value((-G.EARLY_3737)), 3) && less(pos_36980, Value(G.WIDE10_3736), 0)); Value c2_36986 = (in__36985 ? TX(2471) : (less(pos_36980, Value(G.WIDE10_3736), 3) ? get(G.C_30, NM(1126), SITE(44077)) : get(G.C_30, NM(37), SITE(44078))));
(void)({ const Value t70673 = TX(2482); set(x_36976, NM(25), t70673, SITE(44079)); t70673; });
(void)({ const Value t70674 = x_36976; invoke(t70674, NM(174), SITE(44080), nullptr, uint32_t(0)); });
(void)({ const Value t70675 = x_36976; ({ const Value t70676[] = {Value(((X_36977 - W9_36979) - 8.0)), Value((num(Y_36978) - 25.0)), Value((W9_36979 + 16.0)), Value(41.0), Value(6.0)}; invoke(t70675, NM(1532), SITE(44081), t70676, uint32_t(5)); }); });
(void)({ const Value t70677 = x_36976; invoke(t70677, NM(176), SITE(44082), nullptr, uint32_t(0)); });
(void)({ const Value t70678 = TX(2469); set(x_36976, NM(25), t70678, SITE(44083)); t70678; });
(void)({ const Value t70679 = x_36976; ({ const Value t70680[] = {Value((X_36977 - W9_36979)), Y_36978, Value(W9_36979), Value(3.0)}; invoke(t70679, NM(44), SITE(44084), t70680, uint32_t(4)); }); });
(void)({ const Value t70681 = c2_36986; set(x_36976, NM(25), t70681, SITE(44085)); t70681; });
(void)({ const Value t70682 = x_36976; ({ const Value t70683[] = {Value((X_36977 - W9_36979)), Y_36978, Value(Jmax(0.0, ((p_36984 - X_36977) + W9_36979))), Value(3.0)}; invoke(t70682, NM(44), SITE(44086), t70683, uint32_t(4)); }); });
(void)({ const Value t70684 = (in__36985 ? TX(2471) : TX(2483)); set(x_36976, NM(25), t70684, SITE(44087)); t70684; });
(void)({ const Value t70685 = x_36976; ({ const Value t70686[] = {Value(a2_36982), Value((num(Y_36978) - 4.0)), Value((b_36983 - a2_36982)), Value(11.0)}; invoke(t70685, NM(44), SITE(44088), t70686, uint32_t(4)); }); });
(void)({ const Value t70687 = x_36976; invoke(t70687, NM(174), SITE(44089), nullptr, uint32_t(0)); });
(void)({ const Value t70688 = x_36976; ({ const Value t70689[] = {Value((p_36984 + 5.0)), add(Y_36978, Value(1.5))}; invoke(t70688, NM(181), SITE(44090), t70689, uint32_t(2)); }); });
(void)({ const Value t70690 = x_36976; ({ const Value t70691[] = {Value((p_36984 - 6.0)), Value((num(Y_36978) - 5.0))}; invoke(t70690, NM(180), SITE(44091), t70691, uint32_t(2)); }); });
(void)({ const Value t70692 = x_36976; ({ const Value t70693[] = {Value((p_36984 - 6.0)), add(Y_36978, Value(8.0))}; invoke(t70692, NM(180), SITE(44092), t70693, uint32_t(2)); }); });
(void)({ const Value t70694 = x_36976; invoke(t70694, NM(179), SITE(44093), nullptr, uint32_t(0)); });
(void)({ const Value t70695 = TX(1411); set(x_36976, NM(25), t70695, SITE(44094)); t70695; });
(void)({ const Value t70696 = x_36976; invoke(t70696, NM(176), SITE(44095), nullptr, uint32_t(0)); });
(void)({ const Value t70697 = TX(2484); set(x_36976, NM(173), t70697, SITE(44096)); t70697; });
(void)({ const double t70698 = 1.0; set(x_36976, NM(177), Value(t70698), SITE(44097)); t70698; });
(void)({ const Value t70699 = x_36976; invoke(t70699, NM(178), SITE(44098), nullptr, uint32_t(0)); });
(void)({ const Value t70701 = ({ const Value t70700[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t70700, uint32_t(2)); }); set(x_36976, NM(24), t70701, SITE(44099)); t70701; });
(void)({ const Value t70702 = c2_36986; set(x_36976, NM(25), t70702, SITE(44100)); t70702; });
(void)({ const Value t70703 = x_36976; ({ const Value t70704[] = {(in__36985 ? TX(2485) : (less(pos_36980, Value(0.0), 1) ? glue({({ const Value t70705 = G.U_21; ({ const Value t70706[] = {TX(2486), pos_36980, Value(1.0)}; invoke(t70705, NM(77), SITE(44101), t70706, uint32_t(3)); }); }), TX(2487)}) : glue({({ const Value t70707 = G.U_21; ({ const Value t70708[] = {TX(2486), Value((-num(pos_36980))), Value(1.0)}; invoke(t70707, NM(77), SITE(44102), t70708, uint32_t(3)); }); }), TX(2488)}))), Value((X_36977 - W9_36979)), Value((num(Y_36978) - 9.0))}; invoke(t70703, NM(29), SITE(44103), t70704, uint32_t(3)); }); });
return undefined;
}
// stand5 113047
Value f4420(Value K_37074, Value l_37075) { Globals& G = *now_; 
if (less(get(K_37074, NM(77), SITE(44223)), Value(0.0), 1)) {
{
if (equal(get(K_37074, NM(140), SITE(44224)), Value((-1.0)))) {
(void)({ Value t70920 = get(K_37074, NM(196), SITE(44227)); ({ const double t70919 = ({ const double t70918 = 0.0; set(get(K_37074, NM(151), SITE(44225)), NM(54), Value(t70918), SITE(44226)); t70918; }); set(t70920, NM(54), Value(t70919), SITE(44228)); t70919; }); });
}
return undefined;
}
}
for (Walk t70921(l_37075); t70921.next();) { Value q2_37076 = t70921.now();
if (({ double t70923 = std::floor(({ Value t70922 = add(get(q2_37076, NM(108), SITE(44229)), Value(5.0)); (num(t70922) / G.G11_3572); })); equal(Value(t70923), get(K_37074, NM(140), SITE(44230))); })) {
{
Value i0_37077 = lengthOf(get(K_37074, NM(196), SITE(44231)), SITE(44232));
(void)({ const Value t70924 = q2_37076; ({ const Value t70925[] = {K_37074, q2_37076}; invoke(t70924, NM(466), SITE(44233), t70925, uint32_t(2)); }); });
if (truthy(get(q2_37076, NM(380), SITE(44234)))) {
(void)({ Value t70926 = get(q2_37076, NM(108), SITE(44235)); f4421(K_37074, i0_37077, t70926, get(q2_37076, NM(232), SITE(44236)), (-0.95)); });
}
}
}
}
return undefined;
}
// Y 113169
double f4435(Value y_37161, Value d_37162, Value V4_37141) { 
return ({ double t71122 = ({ Value t71120 = get(V4_37141, NM(8), SITE(44387)); (num(t71120) - ({ Value t71119 = get(V4_37141, NM(675), SITE(44388)); (num(t71119) * (1.0 - f4434(d_37162))); })); }); (t71122 - ({ double t71121 = (num(y_37161) * num(get(V4_37141, NM(250), SITE(44389)))); (t71121 * f4434(d_37162)); })); });
}
// line8 114003
Value f4519(Value p_37698, Value X_37686, Value k_37690, Value b_37687, Value e_37685) { 
double d_37699 = 0.006; Value w_37700 = listed({Value((num(element(X_37686, 0.0)) * d_37699)), Value(0.0), Value((num(element(X_37686, 2.0)) * d_37699))});
for (Walk t72226(listed({listed({element(k_37690, 0.0), Value((-1.0))}), listed({element(k_37690, 0.0), Value(1.0)}), listed({p_37698, Value(1.0)}), listed({element(k_37690, 0.0), Value((-1.0))}), listed({p_37698, Value(1.0)}), listed({p_37698, Value((-1.0))})})); t72226.next();) { const Value t72227 = listOf(t72226.now()); Value o_37704 = element(t72227, 0.0); Value g_37705 = element(t72227, 1.0);
(void)f4517(f4520(o_37704, g_37705, w_37700), 0.012, 0.012, b_37687, e_37685);
}
return undefined;
}
// function 118051
Value w4764(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_38838 = c.fn->held_()[0]; const Value l_39047 = c.fn->held_()[1];  Value y_39048 = c[0]; 
Value v_39049 = ({ const Value t74593[] = {Value((num(y_39048) - num(base10_38838))), Value(0.0), Value((num(lengthOf(l_39047, SITE(46388))) - 1.0))}; call(G.clamp4_224, undefined, t74593, uint32_t(3)); }); double a2_39050 = std::floor(num(v_39049)); double b_39051 = Jmin((num(lengthOf(l_39047, SITE(46389))) - 1.0), (a2_39050 + 1.0));
return ((equal(element(l_39047, a2_39050), null) || equal(element(l_39047, b_39051), null)) ? null : ((std::fabs(({ Value t74595 = element(l_39047, a2_39050); (num(t74595) - num(element(l_39047, b_39051))); })) > 4.0) ? element(l_39047, a2_39050) : ({ const Value t74594[] = {element(l_39047, a2_39050), element(l_39047, b_39051), Value((num(v_39049) - a2_39050))}; call(G.mix3_225, undefined, t74594, uint32_t(3)); })));
}
// at15 118072
Value f4770(Value l_39075, Value m3_38850, double M7_38844, double x_39071) { Globals& G = *now_; 
{ double j_39076 = (num(m3_38850) - 1.0);
for (; (j_39076 > M7_38844); (j_39076 = (j_39076 - 1.0))) {
if (less(element(element(l_39075, (j_39076 - 1.0)), 0.0), Value(x_39071), 3)) {
return ({ const Value t74617[] = {element(element(l_39075, j_39076), 1.0), element(element(l_39075, (j_39076 - 1.0)), 1.0), Value(({ double t74619 = (x_39071 - num(element(element(l_39075, j_39076), 0.0))); (t74619 / Jmax(0.01, ({ Value t74618 = element(element(l_39075, (j_39076 - 1.0)), 0.0); (num(t74618) - num(element(element(l_39075, j_39076), 0.0))); }))); }))}; call(G.mix3_225, undefined, t74617, uint32_t(3)); });
}
} }
return element(element(l_39075, M7_38844), 1.0);
}
// P15 118130
Value f4784(double t_39162, double x_39163, Value sx_39154, Value r_39152, Value a2_39137) { 
return listed({Value((num(sx_39154) * x_39163)), add(r_39152, Value((num(r_39152) * std::sin(t_39162)))), ({ Value t74669 = get(a2_39137, NM(7), SITE(46421)); add(t74669, Value((num(r_39152) * std::cos(t_39162)))); })});
}
// rim4 118328
Value w4817(const Call& c) { (void)c;   const double N8_39444 = num(c.fn->held_()[0]); const Value M_2_39443 = c.fn->held_()[1];  Value f3_39451 = c[0]; Value dz_39452 = c[1]; Value t_39453 = c[2]; 
double a2_39454 = (((num(t_39453) / N8_39444) * 2.0) * M_PI); double c__39455 = std::cos(a2_39454); double i_39456 = std::sin(a2_39454);
return listed({({ Value t74762 = get(M_2_39443, NM(7), SITE(46452)); add(t74762, Value(((({ double t74761 = f4818(c__39455); (t74761 * num(get(M_2_39443, NM(4), SITE(46453)))); }) / 2.0) * num(f3_39451)))); }), ({ Value t74764 = get(M_2_39443, NM(8), SITE(46454)); add(t74764, Value(((({ double t74763 = f4818(i_39456); (t74763 * num(get(M_2_39443, NM(197), SITE(46455)))); }) / 2.0) * num(f3_39451)))); }), add(get(M_2_39443, NM(133), SITE(46456)), dz_39452)});
}
// sit2 118388
Value f4831(double x02_39521, double y02_39522, double dir_39523, Value kind3_39524, Value V4_38642, Value len2_38603, Value E2_38591) { 
{ double s2_39525 = 0.0;
for (; (s2_39525 < 26.0); (s2_39525 = (s2_39525 + 1.0))) {
for (Walk t74788(listed({Value(0.0), Value(0.02), Value((-0.02))})); t74788.next();) { Value dy_39526 = t74788.now();
{
double x_39527 = Jmax(0.0, (std::fabs(x02_39521) - (s2_39525 * 0.015))); double y_39528 = (y02_39522 + (num(dy_39526) * ((s2_39525 > 3.0) ? 2.0 : 1.0)));
Value z_39529 = null;
{ double i_39530 = 0.0;
for (; ({ double t74790 = i_39530; less(Value(t74790), lengthOf(V4_38642, SITE(46467)), 0); }); (void)(i_39530 = (i_39530 + 30.0))) {
{
Value ax2_39531 = element(V4_38642, i_39530); Value ay2_39532 = element(V4_38642, (i_39530 + 1.0)); Value bx2_39533 = element(V4_38642, (i_39530 + 10.0)); Value by3_39534 = element(V4_38642, (i_39530 + 11.0)); Value cx_39535 = element(V4_38642, (i_39530 + 20.0)); Value cy_39536 = element(V4_38642, (i_39530 + 21.0));
if (((((Jmax(Jmax(num(ax2_39531), num(bx2_39533)), num(cx_39535)) < x_39527) || (Jmin(Jmin(num(ax2_39531), num(bx2_39533)), num(cx_39535)) > x_39527)) || (Jmax(Jmax(num(ay2_39532), num(by3_39534)), num(cy_39536)) < y_39528)) || (Jmin(Jmin(num(ay2_39532), num(by3_39534)), num(cy_39536)) > y_39528))) {
continue;
}
double D10_39537 = ({ double t74793 = ({ double t74791 = (num(by3_39534) - num(cy_39536)); (t74791 * (num(ax2_39531) - num(cx_39535))); }); (t74793 + ({ double t74792 = (num(cx_39535) - num(bx2_39533)); (t74792 * (num(ay2_39532) - num(cy_39536))); })); });
if ((std::fabs(D10_39537) < 1e-7)) {
continue;
}
double u_39538 = (({ double t74796 = ({ double t74794 = (num(by3_39534) - num(cy_39536)); (t74794 * (x_39527 - num(cx_39535))); }); (t74796 + ({ double t74795 = (num(cx_39535) - num(bx2_39533)); (t74795 * (y_39528 - num(cy_39536))); })); }) / D10_39537); double v_39539 = (({ double t74799 = ({ double t74797 = (num(cy_39536) - num(ay2_39532)); (t74797 * (x_39527 - num(cx_39535))); }); (t74799 + ({ double t74798 = (num(ax2_39531) - num(cx_39535)); (t74798 * (y_39528 - num(cy_39536))); })); }) / D10_39537);
if ((((u_39538 < 0.0) || (v_39539 < 0.0)) || ((u_39538 + v_39539) > 1.0))) {
continue;
}
double Z6_39540 = ({ double t74801 = ({ double t74800 = (u_39538 * num(element(V4_38642, (i_39530 + 2.0)))); (t74800 + (v_39539 * num(element(V4_38642, (i_39530 + 12.0))))); }); (t74801 + (((1.0 - u_39538) - v_39539) * num(element(V4_38642, (i_39530 + 22.0))))); });
if ((equal(z_39529, null) || (((Z6_39540 - num(z_39529)) * dir_39523) > 0.0))) {
(void)(z_39529 = Value(Z6_39540));
}
}
} }
if ((!equal(z_39529, null) && ({ double t74802 = (num(z_39529) * dir_39523); (t74802 > (equal(kind3_39524, TX(1475)) ? ((-num(len2_38603)) / 200.0) : ((num(len2_38603) / 200.0) - 1.2))); }))) {
return listed({Value(x_39527), Value(y_39528), z_39529});
}
if (truthy(({ const bool t74803 = (!truthy(s2_39525) && equal(dy_39526, Value(0.0))); !t74803 ? Value(t74803) : get(E2_38591, NM(667), SITE(46468)); }))) {
return listed({Value(x_39527), Value(y_39528), Value(((dir_39523 * num(len2_38603)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_39521)), Value(y02_39522), Value(((dir_39523 * num(len2_38603)) / 200.0))});
}
// function 135809
Value w4923(const Call& c) { (void)c;   const Value at15_39963 = c.fn->held_()[0];  Value q2_39985 = c[0]; 
return f4920(({ Arr* t76129 = array(1); spread(t76129, q2_39985); const Value t76129r = call(at15_39963, undefined, t76129->a, uint32_t(t76129->n)); keep(t76129); t76129r; }));
}
// longer 147543
Value w5069(const Call& c) { Globals& G = *now_; (void)c;     Value g_41031 = c[0]; Value name_41032 = c[1]; Value metres_41033 = c[2]; Value t78212 = c[3]; if (t78212.undef()) t78212 = Value(object()); const Value t78213 = t78212; needObject(t78213); Value t78214 = get(t78213, NM(135), SITE(48486)); if (t78214.undef()) t78214 = Value((-1.0)); Value i_41034 = t78214; Value t78215 = get(t78213, NM(508), SITE(48487)); if (t78215.undef()) t78215 = Value(false); Value wet7_41035 = t78215; 
Value G17_41036 = ({ const Value t78216 = element(G.GROUNDS_4675, name_41032); truthy(t78216) ? t78216 : get(G.GROUNDS_4675, NM(1196), SITE(48488)); });
if ((!truthy(g_41031) || ((!truthy(get(G17_41036, NM(1920), SITE(48489))) && equal(get(G17_41036, NM(672), SITE(48490)), Value(1.0))) && !truthy(wet7_41035)))) {
return Value(1.0);
}
Value m3_41037 = ({ const Value t78217 = G.kept14_4685; ({ const Value t78218[] = {g_41031}; invoke(t78217, NM(191), SITE(48491), t78218, uint32_t(1)); }); });
if (!truthy(m3_41037)) {
(void)({ const Value t78219 = G.kept14_4685; ({ const Value t78220[] = {g_41031, (m3_41037 = Value(object()))}; invoke(t78219, NM(194), SITE(48492), t78220, uint32_t(2)); }); });
}
Value id_41038 = add(add(name_41032, metres_41033), wet7_41035);
if (truthy(element(m3_41037, id_41038))) {
return element(m3_41037, id_41038);
}
Value s2_41039 = ({ const Value t78221[] = {g_41031, G17_41036, made(SHAPE(722), {i_41034, (truthy(wet7_41035) ? Value(function(w5070, "", 1, {}, 2)) : null)})}; call(G.slowed_7151, undefined, t78221, uint32_t(3)); }); Value z_41040 = ({ const Value t78223 = m3_41037; Value t78222 = get(t78223, NM(133), SITE(48493)); if (!truthy(t78222)) { t78222 = ({ const Value t78224[] = {g_41031, get(G.GROUNDS_4675, NM(1196), SITE(48495)), made(SHAPE(723), {Value(true)})}; call(G.slowed_7151, undefined, t78224, uint32_t(3)); }); set(t78223, NM(133), t78222, SITE(48494)); } t78222; }); Value t0_41041 = ({ const Value t78226 = ({ const Value t78225[] = {g_41031, Value(0.3)}; call(G.at11_4684, undefined, t78225, uint32_t(2)); }); !t78226.none() ? t78226 : Value(0.0); }); Value a2_41042 = ({ const Value t78227[] = {z_41040, metres_41033}; call(G.at11_4684, undefined, t78227, uint32_t(2)); }); Value b_41043 = ({ const Value t78228[] = {s2_41039, metres_41033}; call(G.at11_4684, undefined, t78228, uint32_t(2)); });
return Value(({ Value t78232 = m3_41037; ({ const double t78231 = (truthy(({ const Value t78230 = a2_41042; !truthy(t78230) ? t78230 : b_41043; })) ? Jmax(1.0, ({ double t78229 = (num(b_41043) - num(t0_41041)); (t78229 / (num(a2_41042) - num(t0_41041))); })) : 1.0); put(t78232, id_41038, Value(t78231)); t78231; }); }));
}
// steps3 157102
Value f5217(Value k_41637, Value done2_41638, Value at15_41639, Value keep4_41640, Box* money2_41281) { Globals& G = *now_; 
return made(SHAPE(772), {TX(2994), TX(2871), ({ const Value t79502 = get(element(G.KITS_94, k_41637), NM(656), SITE(49664)); ({ const Value t79503[] = {Value(function(w5218, "", 1, {keep4_41640, Value(reinterpret_cast<uint64_t>(money2_41281), 0), done2_41638, at15_41639}, 2))}; invoke(t79502, NM(16), SITE(49665), t79503, uint32_t(1)); }); }), Value(array())});
}
// function 158271
Value w5244(const Call& c) { (void)c;   const Value l_41738 = c.fn->held_()[0]; const Value x_41740 = c.fn->held_()[1];  Value k2_41748 = c[0]; 
return ({ const bool t79732 = !truthy(element(element(l_41738, k2_41748), 1.0)); t79732 ? Value(t79732) : ({ const Value t79729 = element(l_41738, k2_41748); const Value t79730 = element(t79729, Value(1.0)); ({ const Value t79731[] = {x_41740}; call(t79730, t79729, t79731, uint32_t(1)); }); }); });
}
// function 158272
Value w5245(const Call& c) { (void)c;   const Value q2_41741 = c.fn->held_()[0];  Value k2_41749 = c[0]; 
return Value(!truthy(({ const Value t79733 = q2_41741; ({ const Value t79734[] = {k2_41749}; invoke(t79733, NM(292), SITE(49890), t79734, uint32_t(1)); }); })));
}
// away3 158309
Value f5264(Value s2_41801, Value half5_41802, Value D10_41667, Value TRIPS_41689) { 
if ((!truthy(get(s2_41801, NM(2047), SITE(50003))) || ({ Value t79827 = ({ const Value t79825 = D10_41667; ({ const Value t79826[] = {s2_41801}; invoke(t79825, NM(1365), SITE(50004), t79826, uint32_t(1)); }); }); less(t79827, get(get(s2_41801, NM(2047), SITE(50005)), NM(53), SITE(50006)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_41689, Jmod(({ Value t79829 = get(s2_41801, NM(411), SITE(50007)); (num(t79829) - std::ceil(({ Value t79828 = get(get(s2_41801, NM(2047), SITE(50008)), NM(53), SITE(50009)); (num(t79828) / num(get(D10_41667, NM(2059), SITE(50010)))); }))); }), 4.0)), half5_41802);
}
Value w5264(const Call& c) { (void)c; const Value D10_41667 = c.fn->held_()[0]; const Value TRIPS_41689 = c.fn->held_()[1]; return Value(f5264(c[0], c[1], D10_41667, TRIPS_41689)); }
// q2 158616
Value f5284(Value wear5_41860, Value s2_41858) { Globals& G = *now_; 
return ({ const Value t80037[] = {Value(({ double t80039 = (100.0 - (num(wear5_41860) * num(({ const Value t80038[] = {s2_41858, Value(35.0), Value(85.0)}; call(G.between5_4947, undefined, t80038, uint32_t(3)); })))); (t80039 - (5.0 * f5269(s2_41858))); })), Value(12.0), Value(97.0)}; call(G.clamp31_4937, undefined, t80037, uint32_t(3)); });
}
// function 158915
Value w5314(const Call& c) { (void)c;   const Value s2_41969 = c.fn->held_()[0];  Value id2_41981 = c[0]; 
return Value(!truthy(get(element(get(s2_41969, NM(2014), SITE(50434)), id2_41981), NM(1154), SITE(50435))));
}
// function 160467
Value w5406(const Call& c) { (void)c;   const Value e_42281 = c.fn->held_()[0];  Value k3_42289 = c[0]; 
return Value(({ Value t81533 = element(get(e_42281, NM(2164), SITE(51504)), k3_42289); !equal(t81533, get(e_42281, NM(2163), SITE(51505))); }));
}
// south 161153
Value w5465(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42531 = c.fn->held_()[0];   
Value c2_42539 = element(({ const Value t82723 = get(s2_42531, NM(1417), SITE(52813)); ({ const Value t82724[] = {Value(function(w5466, "", 1, {s2_42531}, 2))}; invoke(t82723, NM(52), SITE(52814), t82724, uint32_t(1)); }); }), 0.0);
(void)({ const Value t82725[] = {c2_42539, TX(3656)}; call(G.need2_5128, undefined, t82725, uint32_t(2)); });
(void)({ const Value t82726[] = {s2_42531, Value(G.SOUTH3_5003)}; call(G.cash_5131, undefined, t82726, uint32_t(2)); });
(void)f5281(s2_42531, Value((-G.SOUTH3_5003)), TX(40));
(void)({ const Value t82727[] = {s2_42531, Value(12.0)}; call(G.known2_5022, undefined, t82727, uint32_t(2)); });
Value q2_42540 = ({ const Value t82728[] = {s2_42531}; call(G.southern_5179, undefined, t82728, uint32_t(1)); });
double n3_42541 = 0.0; Value v_42542 = Value(0.0);
{ double k2_42544 = 0.0;
for (; (k2_42544 < 3.0); (k2_42544 = (k2_42544 + 1.0))) {
if (truthy(({ const Value t82730[] = {s2_42531, get(q2_42540, NM(236), SITE(52815))}; call(G.hit_4948, undefined, t82730, uint32_t(2)); }))) {
{
(n3_42541 = (n3_42541 + 1.0));
(void)(v_42542 = ({ Value t82734 = v_42542; add(t82734, ({ const Value t82731[] = {Value(({ Value t82733 = get(q2_42540, NM(888), SITE(52816)); (num(t82733) * num(({ const Value t82732[] = {s2_42531, Value(0.75), Value(1.25)}; call(G.between5_4947, undefined, t82732, uint32_t(3)); }))); }))}; call(G.round52_4942, undefined, t82731, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_42542)) {
{
(void)f5282(s2_42531, v_42542, TX(3066), Value(false));
(void)({ const Value t82735[] = {s2_42531, glue({({ const Value t82736[] = {({ Value t82737 = listed({TX(2), TX(2441), TX(3657), TX(3658)}); element(t82737, n3_42541); })}; call(G.cap3_5015, undefined, t82736, uint32_t(1)); }), TX(3659), ((n3_42541 > 1.0) ? TX(535) : TX(2)), TX(3660), ({ const Value t82738[] = {v_42542}; call(G.money_4941, undefined, t82738, uint32_t(1)); }), TX(3661)}), TX(2831)}; call(G.note_5018, undefined, t82735, uint32_t(3)); });
}
}
for (Walk t82739(get(c2_42539, NM(1976), SITE(52817))); t82739.next();) { Value x_42545 = t82739.now();
(void)({ const bool t82740 = true; set(x_42545, NM(1960), Value(t82740), SITE(52818)); t82740; });
}
(void)({ const Value t82741[] = {s2_42531, TX(3662)}; call(G.note_5018, undefined, t82741, uint32_t(2)); });
return undefined;
}
// function 161280
Value w5491(const Call& c) { (void)c;   const Value day17_42603 = c.fn->held_()[0];  Value r_42607 = c[0]; 
return Value(equal(get(get(r_42607, NM(581), SITE(53051)), NM(278), SITE(53052)), day17_42603));
}
// function 162842
Value w5602(const Call& c) { (void)c;     Value p2_42990 = c[0]; 
(void)({ const Value t83905 = p2_42990; ({ const Value t83906[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(1609), Value(0.8), Value(0.008)}; invoke(t83905, NM(152), SITE(53664), t83906, uint32_t(7)); }); });
(void)({ const Value t83907 = p2_42990; ({ const Value t83908[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(1602), Value(0.5), Value(0.005)}; invoke(t83907, NM(152), SITE(53665), t83908, uint32_t(7)); }); });
return undefined;
}
// down3 163224
Value f5625(Value c2_43084, Value what_43085) { Globals& G = *now_; 
const Value t84097 = c2_43084; needObject(t84097); Value G17_43086 = get(t84097, NM(441), SITE(53803)); Value up6_43087 = ({ const Value t84098[] = {G17_43086}; call(G.heightFor_5277, undefined, t84098, uint32_t(1)); }); Value X_43088 = ({ const Value t84099[] = {get(G17_43086, NM(107), SITE(53804)), Value((num(get(G17_43086, NM(154), SITE(53805))) - 1.1)), add(get(G17_43086, NM(154), SITE(53806)), Value(1.1))}; call(G.clamp36_5270, undefined, t84099, uint32_t(3)); }); double d_43089 = (({ Value t84100 = get(G17_43086, NM(107), SITE(53807)); less(t84100, get(G17_43086, NM(154), SITE(53808)), 1); }) ? (-1.0) : 1.0); double y02_43090 = (num(add(up6_43087, get(G17_43086, NM(557), SITE(53809)))) - 0.03); double y12_43091 = 0.19; Value x_43092 = add(X_43088, Value((d_43089 * 0.66))); bool clu_43093 = equal(what_43085, TX(2774)); double s2_43094 = (equal(what_43085, TX(2773)) ? 1.0 : 0.0);
return made(SHAPE(889), {what_43085, listed({add(X_43088, Value((d_43089 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t84101 = get(c2_43084, NM(1381), SITE(53810)); truthy(t84101) ? t84101 : get(c2_43084, NM(936), SITE(53811)); }), what_43085})}), listed({listed({Value(0.02), TX(3975)}), listed({Value(0.92), TX(3976), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(227)}), listed({Value(3.8), TX(227)}), listed({Value(4.22), TX(3975)})}), Value(function(w5626, "at", 1, {Value(y02_43090), Value(y12_43091), c2_43084, x_43092, Value(d_43089), X_43088, up6_43087, G17_43086, Value(clu_43093)}, 0))});
}
// function 163259
Value w5634(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43116 = c[0]; 
(void)({ const Value t84147 = p2_43116; ({ const Value t84148[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84147, NM(330), SITE(53829), t84148, uint32_t(3)); }); });
(void)({ const Value t84149[] = {p2_43116, Value(0.16), Value(0.4)}; call(G.jack_1698, undefined, t84149, uint32_t(3)); });
(void)({ const Value t84150[] = {p2_43116, Value(0.16)}; call(G.wood3_5278, undefined, t84150, uint32_t(2)); });
return undefined;
}
// function 165331
Value w5799(const Call& c) { (void)c;   const Value s2_43652 = c.fn->held_()[0];  Value p3_43709 = c[0]; 
(void)({ Value t85852 = ({ const Value t85851 = get(s2_43652, NM(2236), SITE(54715)); !t85851.none() ? t85851 : Value(0.0); }); f5520(p3_43709, t85852, made(SHAPE(923), {get(s2_43652, NM(2285), SITE(54716))})); });
return undefined;
}
// function 165411
Value w5819(const Call& c) { (void)c;   const double L3_43738 = num(c.fn->held_()[0]);  Value p3_43741 = c[0]; 
return ({ const Value t85987 = p3_43741; ({ const Value t85988[] = {Value(0.16), Value(function(w5820, "", 0, {p3_43741, Value(L3_43738)}, 2))}; invoke(t85987, NM(1012), SITE(54781), t85988, uint32_t(2)); }); });
}
// function 165437
Value w5826(const Call& c) { (void)c;     Value p3_43749 = c[0]; 
(void)({ const Value t86009 = p3_43749; ({ const Value t86010[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4304), Value(0.0)}; invoke(t86009, NM(152), SITE(54791), t86010, uint32_t(6)); }); });
(void)({ const Value t86011 = p3_43749; ({ const Value t86012[] = {TX(4324), Value(0.095), Value(0.19), Value(0.03), TX(4286)}; invoke(t86011, NM(147), SITE(54792), t86012, uint32_t(5)); }); });
(void)({ const Value t86013 = p3_43749; ({ const Value t86014[] = {TX(4325), Value(0.095), Value(0.13), Value(0.03), TX(4286)}; invoke(t86013, NM(147), SITE(54793), t86014, uint32_t(5)); }); });
(void)({ const Value t86015 = p3_43749; ({ const Value t86016[] = {TX(4326), Value(0.095), Value(0.09), Value(0.03), TX(4286)}; invoke(t86015, NM(147), SITE(54794), t86016, uint32_t(5)); }); });
(void)({ const Value t86017 = p3_43749; ({ const Value t86018[] = {TX(4327), Value(0.095), Value(0.05), Value(0.03), TX(4286)}; invoke(t86017, NM(147), SITE(54795), t86018, uint32_t(5)); }); });
return undefined;
}
// fx 166783
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44106 = c.fn->held_()[0]; const Value t_44114 = c.fn->held_()[1]; const double len2_44109 = num(c.fn->held_()[2]); const double dx_44115 = num(c.fn->held_()[3]);  Value x__44118 = c[0]; Value V4_44119 = c[1]; 
return ({ const Value t86859[] = {x__44118, V4_44119, G17_44106, t_44114, Value((0.6 * (1.0 - (0.5 * num(({ const Value t86860[] = {t_44114, Value(6.0), Value(len2_44109)}; call(G.S19_5425, undefined, t86860, uint32_t(3)); })))))), Value(dx_44115)}; call(G.fumes2_5458, undefined, t86859, uint32_t(6)); });
}
// function 166874
Value w5985(const Call& c) { (void)c;   const Value t_44220 = c.fn->held_()[0]; const bool off3_44225 = truthy(c.fn->held_()[1]);  Value p2_44229 = c[0]; 
return f1839(p2_44229, made(SHAPE(970), {Value(less(t_44220, Value(3.6), 1)), Value(off3_44225)}));
}
// function 166947
Value w6015(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44303 = c[0]; 
return ({ const Value t87170[] = {p2_44303, Value(0.28)}; call(G.cheese_5430, undefined, t87170, uint32_t(2)); });
}
// room5 167169
Value w6056(const Call& c) { Globals& G = *now_; (void)c;     Value x_44481 = c[0]; Value V4_44482 = c[1]; Value X_44483 = c[2]; Value w_44484 = c[3]; Value h4_44485 = c[4]; const Value t87499 = c[5]; needObject(t87499); Value G17_44486 = get(t87499, NM(441), SITE(55747)); Value high4_44487 = get(t87499, NM(444), SITE(55748)); Value wx_44488 = get(t87499, NM(2301), SITE(55749)); Value host4_44489 = get(t87499, NM(2253), SITE(55750)); Value t_44490 = get(t87499, NM(147), SITE(55751)); Value L3_44491 = get(t87499, NM(116), SITE(55752)); 
Value k_44492 = get(V4_44482, NM(158), SITE(55753)); Value y_44493 = get(V4_44482, NM(8), SITE(55754)); Value p_44494 = ({ const Value t87500[] = {x_44481, k_44492}; construct(G.Pen2_1684, t87500, uint32_t(2)); }); double l_44495 = (((-num(get(V4_44482, NM(1088), SITE(55755)))) / num(k_44492)) - 0.1); double r_44496 = ((l_44495 + (num(w_44484) / num(k_44492))) + 0.2); double W9_44497 = (r_44496 - l_44495);
(void)({ const Value t87501 = TX(410); set(x_44481, NM(25), t87501, SITE(55756)); t87501; });
(void)({ const Value t87502 = x_44481; ({ const Value t87503[] = {Value(0.0), Value(0.0), w_44484, h4_44485}; invoke(t87502, NM(44), SITE(55757), t87503, uint32_t(4)); }); });
(void)({ const Value t87504 = p_44494; ({ const Value t87505[] = {({ const Value t87506[] = {Value(0.0)}; call(X_44483, undefined, t87506, uint32_t(1)); }), y_44493, Value(function(w6057, "", 1, {Value(l_44495), Value(W9_44497), high4_44487, Value(r_44496), V4_44482, G17_44486, k_44492, wx_44488}, 2))}; invoke(t87504, NM(53), SITE(55758), t87505, uint32_t(3)); }); });
(void)({ const Value t87507 = x_44481; invoke(t87507, NM(31), SITE(55759), nullptr, uint32_t(0)); });
(void)({ const Value t87508 = x_44481; invoke(t87508, NM(174), SITE(55760), nullptr, uint32_t(0)); });
(void)({ const Value t87509 = x_44481; ({ const Value t87510[] = {({ const Value t87511[] = {wx_44488}; call(X_44483, undefined, t87511, uint32_t(1)); }), Value((num(y_44493) - (1.94 * num(k_44492)))), Value((0.8 * num(k_44492))), Value((0.82 * num(k_44492)))}; invoke(t87509, NM(229), SITE(55761), t87510, uint32_t(4)); }); });
(void)({ const Value t87512 = x_44481; invoke(t87512, NM(305), SITE(55762), nullptr, uint32_t(0)); });
if (truthy(L3_44491)) {
(void)({ Value t87515 = ({ const Value t87513[] = {get(host4_44489, NM(7), SITE(55763))}; call(X_44483, undefined, t87513, uint32_t(1)); }); f547(x_44481, t87515, y_44493, k_44492, ({ Obj* t87514 = object(6); copyInto(t87514, L3_44491); copyInto(t87514, host4_44489); t87514->put(NM(7), ({ 0.0; undefined; })); t87514->put(NM(116), ({ 0.0; undefined; })); t87514->put(NM(148), t_44490); t87514->put(NM(147), t_44490); Value{t87514}; })); });
}
(void)({ const Value t87516 = TX(4522); set(x_44481, NM(25), t87516, SITE(55764)); t87516; });
(void)({ const Value t87517 = x_44481; invoke(t87517, NM(174), SITE(55765), nullptr, uint32_t(0)); });
(void)({ const Value t87518 = x_44481; ({ const Value t87519[] = {({ const Value t87520[] = {add(wx_44488, Value(0.1))}; call(X_44483, undefined, t87520, uint32_t(1)); }), Value((num(y_44493) - (1.12 * num(k_44492))))}; invoke(t87518, NM(181), SITE(55766), t87519, uint32_t(2)); }); });
(void)({ const Value t87521 = x_44481; ({ const Value t87522[] = {({ const Value t87523[] = {add(wx_44488, Value(0.42))}; call(X_44483, undefined, t87523, uint32_t(1)); }), Value((num(y_44493) - (1.94 * num(k_44492))))}; invoke(t87521, NM(180), SITE(55767), t87522, uint32_t(2)); }); });
(void)({ const Value t87524 = x_44481; ({ const Value t87525[] = {({ const Value t87526[] = {add(wx_44488, Value(0.6))}; call(X_44483, undefined, t87526, uint32_t(1)); }), Value((num(y_44493) - (1.94 * num(k_44492))))}; invoke(t87524, NM(180), SITE(55768), t87525, uint32_t(2)); }); });
(void)({ const Value t87527 = x_44481; ({ const Value t87528[] = {({ const Value t87529[] = {add(wx_44488, Value(0.28))}; call(X_44483, undefined, t87529, uint32_t(1)); }), Value((num(y_44493) - (1.12 * num(k_44492))))}; invoke(t87527, NM(180), SITE(55769), t87528, uint32_t(2)); }); });
(void)({ const Value t87530 = x_44481; invoke(t87530, NM(176), SITE(55770), nullptr, uint32_t(0)); });
(void)({ const Value t87531 = x_44481; invoke(t87531, NM(38), SITE(55771), nullptr, uint32_t(0)); });
(void)({ const Value t87532 = p_44494; ({ const Value t87533[] = {({ const Value t87534[] = {Value(0.0)}; call(X_44483, undefined, t87534, uint32_t(1)); }), y_44493, Value(function(w6059, "", 1, {wx_44488, h4_44485, y_44493, k_44492, Value(l_44495), Value(W9_44497), Value(r_44496), t_44490}, 2))}; invoke(t87532, NM(53), SITE(55772), t87533, uint32_t(3)); }); });
return undefined;
}
// at 167287
Value w6071(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_44559 = c.fn->held_()[0]; const Value cy_44560 = c.fn->held_()[1]; const Value c2_44557 = c.fn->held_()[2]; const Value mx_44561 = c.fn->held_()[3];  Value t_44562 = c[0]; 
double u_44563 = ({ Value t87679 = ({ const Value t87677[] = {t_44562, Value(0.7), Value(1.2)}; call(G.S21_5483, undefined, t87677, uint32_t(3)); }); (num(t87679) * (1.0 - num(({ const Value t87678[] = {t_44562, Value(2.6), Value(3.1)}; call(G.S21_5483, undefined, t87678, uint32_t(3)); })))); }); Value x_44564 = add(cx_44559, Value((0.13 * u_44563))); Value y_44565 = add(cy_44560, Value((0.05 * u_44563))); Value f3_44566 = ({ const Value t87680[] = {Value(((num(t_44562) - 1.4) / 0.32))}; call(G.clamp42_5480, undefined, t87680, uint32_t(1)); }); Value m3_44567 = ({ Value t87681 = get(c2_44557, NM(936), SITE(55845)); Value t87682 = listed({listed({Value(0.0), mx_44561, TX(4538), made(SHAPE(118), {TX(3975)})}), listed({Value(0.7), mx_44561, TX(3977)}), listed({Value(3.1), mx_44561, TX(4538), made(SHAPE(118), {TX(3975)})}), listed({Value(3.9), mx_44561, TX(3977)})}); f5622(t_44562, t87681, t87682, made(SHAPE(209), {Value((-1.0))})); });
(void)({ Value t87686 = add(x_44564, Value(0.05)); Value t87687 = add(y_44565, Value((less(t_44562, Value(0.7), 0) ? (0.03 * num(({ const Value t87683[] = {t_44562, Value(0.02)}; call(G.swing2_5260, undefined, t87683, uint32_t(2)); }))) : (truthy(({ const Value t87685[] = {t_44562, Value(3.1), Value(3.9)}; call(G.on8_5484, undefined, t87685, uint32_t(3)); })) ? (0.03 * num(({ const Value t87684[] = {t_44562, Value(3.12)}; call(G.swing2_5260, undefined, t87684, uint32_t(2)); }))) : 0.0)))); f5623(m3_44567, t87686, t87687, made(SHAPE(897), {Value(1.0)})); });
return made(SHAPE(898), {listed({m3_44567}), listed({Value(function(w6072, "", 1, {x_44564, y_44565, Value(u_44563), t_44562, f3_44566}, 2))})});
}
// at 167300
Value w6074(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_44575 = c.fn->held_()[0]; const double fl_44580 = num(c.fn->held_()[1]); const Value hy2_44576 = c.fn->held_()[2]; const double R4_44577 = num(c.fn->held_()[3]); const Value c2_44570 = c.fn->held_()[4]; const Value mx_44578 = c.fn->held_()[5]; const Value pose3_44579 = c.fn->held_()[6]; const Value up6_44574 = c.fn->held_()[7]; const Value n3_44572 = c.fn->held_()[8]; const Value w_44573 = c.fn->held_()[9]; const Value G17_44571 = c.fn->held_()[10];  Value t_44581 = c[0]; 
double cal_44582 = ({ Value t87709 = ({ const Value t87707[] = {t_44581, Value(0.7), Value(1.25)}; call(G.S21_5483, undefined, t87707, uint32_t(3)); }); (num(t87709) * (1.0 - num(({ const Value t87708[] = {t_44581, Value(2.9), Value(3.3)}; call(G.S21_5483, undefined, t87708, uint32_t(3)); })))); }); Value old3_44583 = ({ const Value t87710[] = {t_44581, Value(1.4), Value(1.95)}; call(G.S21_5483, undefined, t87710, uint32_t(3)); }); Value put7_44584 = ({ const Value t87711[] = {t_44581, Value(2.1), Value(2.7)}; call(G.S21_5483, undefined, t87711, uint32_t(3)); }); Value ox_44585 = ({ const Value t87712[] = {hx7_44575, Value(fl_44580), old3_44583}; call(G.mix27_5479, undefined, t87712, uint32_t(3)); }); Value oy_44586 = ({ const Value t87713[] = {hy2_44576, Value((0.03 + R4_44577)), Value(Jpow(num(({ const Value t87714[] = {Value(((num(t_44581) - 1.4) / 0.53))}; call(G.clamp42_5480, undefined, t87714, uint32_t(1)); })), 2.0))}; call(G.mix27_5479, undefined, t87713, uint32_t(3)); }); Value m3_44587 = ({ Value t87715 = get(c2_44570, NM(936), SITE(55863)); Value t87716 = listed({listed({Value(0.0), mx_44578, pose3_44579, made(SHAPE(118), {TX(3975)})}), listed({Value(0.7), mx_44578, TX(3977)}), listed({Value(3.35), mx_44578, pose3_44579, made(SHAPE(118), {(equal(get(c2_44570, NM(936), SITE(55864)), TX(2931)) ? TX(3079) : TX(3975))})}), listed({Value(4.4), mx_44578, TX(3977)})}); f5622(t_44581, t87715, t87716, made(SHAPE(209), {Value((-1.0))})); });
if (truthy(({ const bool t87718 = less(t_44581, Value(0.7), 0); t87718 ? Value(t87718) : ({ const Value t87717[] = {t_44581, Value(3.35), Value(4.4)}; call(G.on8_5484, undefined, t87717, uint32_t(3)); }); }))) {
(void)({ Value t87721 = add(hx7_44575, Value(0.1)); f5623(m3_44587, t87721, ({ Value t87720 = add(hy2_44576, Value(0.1)); add(t87720, Value((0.04 * num(({ const Value t87719[] = {(equal(get(c2_44570, NM(936), SITE(55865)), TX(2931)) ? Value(Jmin(num(t_44581), 4.05)) : t_44581), Value((less(t_44581, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_5260, undefined, t87719, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_44581, Value(1.3), 0)) {
(void)({ double t87722 = (num(hx7_44575) - 0.02); f5623(m3_44587, Value(t87722), add(add(hy2_44576, Value(0.12)), Value((cal_44582 * 0.1))), undefined); });
} else {
if (less(t_44581, Value(2.05), 0)) {
(void)({ double t87724 = ({ Value t87723 = add(ox_44585, Value((R4_44577 * 0.8))); Jmax(num(t87723), (num(mx_44578) - 0.72)); }); f5623(m3_44587, Value(t87724), Value(Jmax(num(oy_44586), 0.4)), made(SHAPE(897), {Value(1.0)})); });
} else {
if (less(t_44581, Value(2.75), 0)) {
(void)({ Value t87727 = ({ const Value t87725[] = {Value((num(mx_44578) - 0.3)), add(hx7_44575, Value((R4_44577 * 0.8))), put7_44584}; call(G.mix27_5479, undefined, t87725, uint32_t(3)); }); Value t87728 = ({ const Value t87726[] = {Value(0.55), hy2_44576, put7_44584}; call(G.mix27_5479, undefined, t87726, uint32_t(3)); }); f5623(m3_44587, t87727, t87728, made(SHAPE(897), {Value(1.0)})); });
} else {
(void)({ Value t87729 = add(hx7_44575, Value(R4_44577)); f5623(m3_44587, t87729, add(hy2_44576, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1004), {made(SHAPE(1005), {up6_44574, listed({n3_44572}), ({ Obj* t87730 = object(1); { const Name k_ = nameOf(n3_44572); t87730->put(k_, made(SHAPE(1006), {Value(cal_44582), Value(((less(t_44581, Value(1.4), 0) || less(t_44581, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_44581, Value(2.0), 1))})); } Value{t87730}; })}), up6_44574, up6_44574, listed({m3_44587}), Value(array()), listed({Value(function(w6075, "", 1, {t_44581, old3_44583, Value(fl_44580), Value(R4_44577), ox_44585, oy_44586, mx_44578, hx7_44575, put7_44584, hy2_44576, w_44573, G17_44571, n3_44572, c2_44570}, 2))})});
}
// function 167427
Value w6110(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_44692 = truthy(c.fn->held_()[0]);  Value p2_44699 = c[0]; 
return ({ const Value t87912[] = {p2_44699, made(SHAPE(892), {Value(fresh4_44692)})}; call(G.clutch_1706, undefined, t87912, uint32_t(2)); });
}
// at 167578
Value w6146(const Call& c) { Globals& G = *now_; (void)c;   const double y02_44816 = num(c.fn->held_()[0]); const Value clear2_44817 = c.fn->held_()[1]; const Value c2_44811 = c.fn->held_()[2]; const Value G17_44812 = c.fn->held_()[3]; const Value H1_44815 = c.fn->held_()[4]; const Value H22_44819 = c.fn->held_()[5]; const Value d_44818 = c.fn->held_()[6]; const Value far7_44820 = c.fn->held_()[7]; const Value i1_44813 = c.fn->held_()[8]; const Value i2_44814 = c.fn->held_()[9];  Value t_44827 = c[0]; 
bool a2_44828 = less(t_44827, Value(3.75), 0); Value y_44829 = (a2_44828 ? ({ const Value t88119[] = {Value(y02_44816), clear2_44817, ({ const Value t88120[] = {t_44827, Value(0.3), Value(2.1)}; call(G.S21_5483, undefined, t88120, uint32_t(3)); })}; call(G.mix27_5479, undefined, t88119, uint32_t(3)); }) : ({ const Value t88121[] = {clear2_44817, Value(y02_44816), ({ const Value t88122[] = {t_44827, Value(5.4), Value(7.0)}; call(G.S21_5483, undefined, t88122, uint32_t(3)); })}; call(G.mix27_5479, undefined, t88121, uint32_t(3)); })); double dx_44830 = (a2_44828 ? (1.9 * num(({ const Value t88123[] = {t_44827, Value(2.3), Value(4.0)}; call(G.S21_5483, undefined, t88123, uint32_t(3)); }))) : (less(t_44827, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t88124[] = {t_44827, Value(3.6), Value(5.3)}; call(G.S21_5483, undefined, t88124, uint32_t(3)); })))) : (1.9 * num(({ const Value t88125[] = {t_44827, Value(7.4), Value(9.0)}; call(G.S21_5483, undefined, t88125, uint32_t(3)); }))))); Value h4_44831 = ({ Value t88130 = ({ Obj* t88126 = object(2); copyInto(t88126, G17_44812); t88126->put(NM(215), (a2_44828 ? H1_44815 : H22_44819)); Value{t88126}; }); f6097(c2_44811, t88130, y_44829, dx_44830, (truthy(({ const Value t88129 = ({ const Value t88127[] = {t_44827, Value(0.2), Value(2.1)}; call(G.on8_5484, undefined, t88127, uint32_t(3)); }); truthy(t88129) ? t88129 : ({ const Value t88128[] = {t_44827, Value(5.4), Value(7.0)}; call(G.on8_5484, undefined, t88128, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_44827) * 9.0)))) : 0.0)); }); Value stay_44832 = ({ Value t88131 = get(h4_44831, NM(108), SITE(56092)); add(t88131, Value((num(d_44818) * 0.66))); }); bool run9_44833 = less(t_44827, Value(10.6), 1); Value turn5_44834 = ({ const Value t88132[] = {t_44827, Value(9.7), Value(10.6)}; call(G.on8_5484, undefined, t88132, uint32_t(3)); });
Value m3_44835 = undefined;
if (less(t_44827, Value(8.7), 0)) {
{
(void)(m3_44835 = made(SHAPE(896), {get(c2_44811, NM(936), SITE(56093)), stay_44832, Value((-num(d_44818))), t_44827, (truthy(({ const Value t88135 = ({ const Value t88133[] = {t_44827, Value(0.2), Value(2.1)}; call(G.on8_5484, undefined, t88133, uint32_t(3)); }); truthy(t88135) ? t88135 : ({ const Value t88134[] = {t_44827, Value(5.4), Value(7.0)}; call(G.on8_5484, undefined, t88134, uint32_t(3)); }); })) ? TX(227) : TX(984))}));
if (equal(get(m3_44835, NM(138), SITE(56094)), TX(227))) {
(void)({ Value t88137 = m3_44835; Value t88138 = ({ Value t88136 = get(h4_44831, NM(108), SITE(56095)); add(t88136, Value((num(d_44818) * 0.42))); }); f5623(t88137, t88138, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_44827) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t88140 = ({ const Value t88139[] = {t_44827, Value(2.3), Value(5.3)}; call(G.on8_5484, undefined, t88139, uint32_t(3)); }); truthy(t88140) ? t88140 : Value(less(t_44827, Value(7.4), 1)); }))) {
(void)({ Value t88142 = m3_44835; ({ const double t88141 = (((-num(d_44818)) * dx_44830) * 4.0); set(t88142, NM(136), Value(t88141), SITE(56096)); t88141; }); });
}
}
}
}
if (less(t_44827, Value(8.7), 3)) {
(void)(m3_44835 = ({ const Value t88143[] = {t_44827, c2_44811, far7_44820, d_44818}; call(G.standBack_5496, undefined, t88143, uint32_t(4)); }));
}
Value o_44836 = ({ const Value t88144[] = {t_44827, c2_44811, d_44818}; call(G.onlooker_5497, undefined, t88144, uint32_t(3)); });
double pulse_44837 = (truthy(turn5_44834) ? (std::sin((num(t_44827) * 24.0)) * 0.018) : (run9_44833 ? ({ double t88145 = (std::sin((num(t_44827) * 61.0)) * 0.012); (t88145 * (1.0 + (2.0 * std::exp(((-(num(t_44827) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t88146 = object(7); t88146->put(NM(957), made(SHAPE(915), {Value(less(t_44827, Value(8.7), 0)), Value(less(t_44827, Value(7.15), 0)), Value(pulse_44837), Value(run9_44833)})); t88146->put(NM(2275), Value(less(t_44827, Value(8.7), 0))); t88146->put(NM(1471), listed({TX(842)})); t88146->put(NM(2251), listed({m3_44835, o_44836})); { const Name k_ = nameOf(((std::fabs(dx_44830) > 1.25) ? TX(704) : TX(1475))); t88146->put(k_, (less(t_44827, Value(8.7), 0) ? listed({Value(function(w6147, "", 1, {h4_44831, Value(a2_44828), i1_44813, t_44827, i2_44814, H1_44815, H22_44819, c2_44811, G17_44812}, 2))}) : Value(array()))); } t88146->put(NM(2303), Value(true)); t88146->put(NM(275), (run9_44833 ? made(SHAPE(812), {Value((num(t_44827) - 10.6))}) : null)); Value{t88146}; });
}
// function 167619
Value w6155(const Call& c) { (void)c;     Value l_44872 = c[0]; 
return Value(!equal(element(l_44872, 1.0), TX(2925)));
}
// hud 180913
Value f6386(Value t_45780) { Globals& G = *now_; 
bool st4_45781 = equal(get(G.S36_5921, NM(1047), SITE(58353)), TX(38)); Value ph_45782 = get(t_45780, NM(1807), SITE(58354)); Value tn_45783 = get(get(G.S36_5921, NM(957), SITE(58355)), NM(2180), SITE(58356)); Value moving_45784 = (st4_45781 ? ({ const bool t90649 = ((less(ph_45782, Value(1.0), 3) && less(ph_45782, Value(3.0), 2)) && !truthy(get(get(G.S36_5921, NM(351), SITE(58357)), NM(344), SITE(58358)))); t90649 ? Value(t90649) : ({ const Value t90648 = ({ const Value t90645 = ({ const bool t90641 = (!truthy(ph_45782) && !truthy(G.sheet9_6118)); !t90641 ? Value(t90641) : ({ const Value t90639 = get(G.body2_5895, NM(18), SITE(58359)); ({ const Value t90640[] = {TX(4795)}; invoke(t90639, NM(2401), SITE(58360), t90640, uint32_t(1)); }); }); }); !truthy(t90645) ? t90645 : Value(!truthy(({ Value t90643; t90643 = ({ const Value t90644 = get(G.S36_5921, NM(1834), SITE(58361)); if (t90644.none()) goto L90642; get(t90644, NM(2442), SITE(58362)); }); L90642: t90643; }))); }); !truthy(t90648) ? t90648 : Value((({ Value t90647 = ({ const Value t90646 = global(NM(1058), SITE(58363)); invoke(t90646, NM(966), SITE(58364), nullptr, uint32_t(0)); }); (num(t90647) - num(G.woke_6086)); }) > 5000.0)); }); }) : Value(((less(get(t_45780, NM(1891), SITE(58365)), Value(4.0), 1) || less(get(G.S36_5921, NM(1927), SITE(58366)), Value(0.1), 1)) || (((equal(get(G.S36_5921, NM(337), SITE(58367)), TX(2832)) && !truthy(G.sheet9_6118)) && (({ Value t90651 = ({ const Value t90650 = global(NM(1058), SITE(58368)); invoke(t90650, NM(966), SITE(58369), nullptr, uint32_t(0)); }); (num(t90651) - num(G.woke_6086)); }) > 5000.0)) && !truthy(({ Value t90653; t90653 = ({ const Value t90654 = get(G.S36_5921, NM(1834), SITE(58370)); if (t90654.none()) goto L90652; get(t90654, NM(2138), SITE(58371)); }); L90652: t90653; }))))));
(void)({ const Value t90655 = get(G.body2_5895, NM(18), SITE(58372)); ({ const Value t90656[] = {TX(4926), ({ const bool t90657 = !truthy(call(G.away2_6166, undefined, nullptr, uint32_t(0))); !t90657 ? Value(t90657) : moving_45784; })}; invoke(t90655, NM(19), SITE(58373), t90656, uint32_t(2)); }); });
(void)({ const Value t90658 = get(G.body2_5895, NM(18), SITE(58374)); ({ const Value t90659[] = {TX(1845), Value(less(get(t_45780, NM(1891), SITE(58375)), Value(4.0), 1))}; invoke(t90658, NM(19), SITE(58376), t90659, uint32_t(2)); }); });
(void)({ const Value t90660 = get(G.body2_5895, NM(18), SITE(58377)); ({ const Value t90661[] = {TX(4968), Value((!less(get(t_45780, NM(2378), SITE(58378)), Value(0.0), 1) && !less(get(t_45780, NM(1891), SITE(58379)), Value(4.0), 1)))}; invoke(t90660, NM(19), SITE(58380), t90661, uint32_t(2)); }); });
(void)f6353();
(void)f6354();
(void)({ const Value t90662 = get(G.body2_5895, NM(18), SITE(58381)); ({ const Value t90663[] = {TX(4969), Value((equal(get(get(G.S36_5921, NM(2383), SITE(58382)), NM(2384), SITE(58383)), Value(0.0)) || ((less(get(t_45780, NM(1901), SITE(58384)), Value(99.0), 1) && less(get(t_45780, NM(1908), SITE(58385)), Value(99.0), 1)) && less(get(t_45780, NM(1745), SITE(58386)), Value(99.0), 1))))}; invoke(t90662, NM(19), SITE(58387), t90663, uint32_t(2)); }); });
Value tips_45785 = get(get(G.S36_5921, NM(2383), SITE(58388)), NM(1078), SITE(58389)); Value light5_45786 = get(get(G.S36_5921, NM(2383), SITE(58390)), NM(286), SITE(58391));
if (truthy(({ const Value t90664 = G.cranking_6063; !truthy(t90664) ? t90664 : Value(less(get(t_45780, NM(2378), SITE(58392)), Value(0.0), 1)); }))) {
(void)({ const Value t90665[] = {Value(false)}; call(G.crank6_6064, undefined, t90665, uint32_t(1)); });
}
if (((((((((st4_45781 && equal(ph_45782, Value(0.0))) && less(get(t_45780, NM(2378), SITE(58393)), Value(0.0), 1)) && !equal(get(t_45780, NM(35), SITE(58394)), Value(1.0))) && less(get(t_45780, NM(35), SITE(58395)), Value(0.0), 3)) && !truthy(get(t_45780, NM(2443), SITE(58396)))) && less(get(G.S36_5921, NM(564), SITE(58397)), Value(0.4), 1)) && !truthy(call(G.pro_5996, undefined, nullptr, uint32_t(0)))) && ({ Value t90668 = ({ const Value t90666 = global(NM(1058), SITE(58398)); invoke(t90666, NM(966), SITE(58399), nullptr, uint32_t(0)); }); less(t90668, ({ const Value t90667 = get(G.S36_5921, NM(475), SITE(58400)); truthy(t90667) ? t90667 : Value(0.0); }), 1); }))) {
{
(void)({ Value t90671 = G.S36_5921; ({ const Value t90670 = add(({ const Value t90669 = global(NM(1058), SITE(58401)); invoke(t90669, NM(966), SITE(58402), nullptr, uint32_t(0)); }), Value(600.0)); set(t90671, NM(475), t90670, SITE(58403)); t90670; }); });
(void)({ const Value t90672 = G.host3_5902; ({ const Value t90673[] = {TX(4930), made(SHAPE(67), {Value((less(get(t_45780, NM(35), SITE(58404)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t90672, NM(2374), SITE(58405), t90673, uint32_t(2)); }); });
}
}
bool dead2_45787 = less(get(t_45780, NM(1901), SITE(58406)), Value(0.0), 2); bool idle5_45788 = (!less(get(t_45780, NM(2378), SITE(58407)), Value(0.0), 1) && !dead2_45787);
(void)({ const Value t90674 = get(G.body2_5895, NM(18), SITE(58408)); ({ const Value t90675[] = {TX(4970), Value(dead2_45787)}; invoke(t90674, NM(19), SITE(58409), t90675, uint32_t(2)); }); });
(void)({ const Value t90676 = get(G.body2_5895, NM(18), SITE(58410)); ({ const Value t90677[] = {TX(4971), Value(!less(get(t_45780, NM(1420), SITE(58411)), Value(0.0), 1))}; invoke(t90676, NM(19), SITE(58412), t90677, uint32_t(2)); }); });
(void)({ const Value t90678 = get(G.body2_5895, NM(18), SITE(58413)); ({ const Value t90679[] = {TX(202), Value(((!st4_45781 && less(get(t_45780, NM(2444), SITE(58414)), Value(30.0), 0)) && less(get(t_45780, NM(1891), SITE(58415)), Value(3.0), 0)))}; invoke(t90678, NM(19), SITE(58416), t90679, uint32_t(2)); }); });
(void)({ const Value t90681 = get(({ const Value t90680[] = {TX(4847)}; call(G.__5894, undefined, t90680, uint32_t(1)); }), NM(18), SITE(58417)); ({ const Value t90682[] = {TX(3279), Value((idle5_45788 && !truthy(G.cranking_6063)))}; invoke(t90681, NM(19), SITE(58418), t90682, uint32_t(2)); }); });
if (less(get(t_45780, NM(518), SITE(58419)), Value(0.0), 1)) {
{
double m3_45795 = Jround((Jmin(0.97, num(get(t_45780, NM(518), SITE(58420)))) * 100.0));
if (!equal(Value(m3_45795), get(G.S36_5921, NM(786), SITE(58421)))) {
{
(void)({ const double t90683 = m3_45795; set(G.S36_5921, NM(786), Value(t90683), SITE(58422)); t90683; });
(void)({ Value t90686 = get(({ const Value t90684[] = {TX(4972)}; call(G.__5894, undefined, t90684, uint32_t(1)); }), NM(22), SITE(58423)); ({ const Value t90685 = add(Value(m3_45795), TX(4856)); set(t90686, NM(1933), t90685, SITE(58424)); t90685; }); });
}
}
}
}
if (idle5_45788) {
{
(void)({ Value t90687 = G.slotA_6197; f6383(t90687, (less(get(t_45780, NM(1420), SITE(58425)), Value(0.0), 1) ? TX(4973) : TX(4974))); });
(void)({ const bool t90688 = false; set(G.slotA_6197, NM(2445), Value(t90688), SITE(58426)); t90688; });
(void)({ const Value t90689 = get(G.slotA_6197, NM(18), SITE(58427)); ({ const Value t90690[] = {TX(4871), Value(!less(get(t_45780, NM(1420), SITE(58428)), Value(0.0), 1))}; invoke(t90689, NM(19), SITE(58429), t90690, uint32_t(2)); }); });
}
} else {
if ((st4_45781 && equal(ph_45782, Value(0.0)))) {
{
(void)f6383(G.slotA_6197, TX(4975));
(void)({ Value t90692 = G.slotA_6197; ({ const bool t90691 = less(get(t_45780, NM(1901), SITE(58430)), Value(0.0), 2); set(t90692, NM(2445), Value(t90691), SITE(58431)); t90691; }); });
(void)({ const Value t90693 = get(G.slotA_6197, NM(18), SITE(58432)); ({ const Value t90694[] = {TX(4871), Value((!!truthy(tips_45785) && equal(({ const Value t90695[] = {t_45780}; call(G.warmth_5961, undefined, t90695, uint32_t(1)); }), Value(0.0))))}; invoke(t90693, NM(19), SITE(58433), t90694, uint32_t(2)); }); });
}
} else {
{
(void)f6383(G.slotA_6197, TX(4976));
(void)({ const bool t90696 = st4_45781; set(G.slotA_6197, NM(2445), Value(t90696), SITE(58434)); t90696; });
(void)({ const Value t90697 = get(G.slotA_6197, NM(18), SITE(58435)); ({ const Value t90698[] = {TX(4871)}; invoke(t90697, NM(2431), SITE(58436), t90698, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t90700 = (!idle5_45788 && !(st4_45781 && equal(ph_45782, Value(0.0)))); !t90700 ? Value(t90700) : ({ const Value t90699[] = {t_45780}; call(G.isHand_6058, undefined, t90699, uint32_t(1)); }); }))) {
{
(void)({ Value t90701 = G.slotA_6197; f6383(t90701, call(G.handName_6009, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t90702 = false; set(G.slotA_6197, NM(2445), Value(t90702), SITE(58437)); t90702; });
}
}
(void)({ Value t90704 = G.slotA_6197; ({ const bool t90703 = (((st4_45781 && less(ph_45782, Value(0.0), 1)) && !idle5_45788) || (!!truthy(get(get(G.S36_5921, NM(957), SITE(58438)), NM(954), SITE(58439))) && less(get(t_45780, NM(1891), SITE(58440)), Value(4.0), 1))); set(t90704, NM(979), Value(t90703), SITE(58441)); t90703; }); });
Value am_45789 = call(G.auto2_6078, undefined, nullptr, uint32_t(0)); Value bot_45790 = ({ const bool t90705 = less(get(tn_45783, NM(2114), SITE(58442)), Value(0.0), 1); !t90705 ? Value(t90705) : call(G.nosNow_5977, undefined, nullptr, uint32_t(0)); });
(void)({ Value t90711 = G.up5_6199; ({ const Value t90710 = ({ const Value t90709 = ({ const bool t90708 = !!truthy(get(get(G.S36_5921, NM(957), SITE(58443)), NM(954), SITE(58444))); t90708 ? Value(t90708) : ({ const Value t90707 = ({ const Value t90706 = am_45789; !truthy(t90706) ? t90706 : Value(less(get(t_45780, NM(35), SITE(58445)), Value(0.0), 1)); }); !truthy(t90707) ? t90707 : Value(!truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0)))); }); }); truthy(t90709) ? t90709 : Value(((idle5_45788 && !truthy(G.cranking_6063)) && !truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0))))); }); set(t90711, NM(979), t90710, SITE(58446)); t90710; }); });
bool ch2_45791 = (st4_45781 && less(get(get(get(G.S36_5921, NM(957), SITE(58447)), NM(1459), SITE(58448)), NM(2446), SITE(58449)), Value(0.0), 1));
if (truthy(get(G.pad2_6192, NM(126), SITE(58450)))) {
{
(void)({ const Value t90712[] = {G.slotA_6197, (truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0))) ? ((st4_45781 && equal(ph_45782, Value(0.0))) ? TX(4943) : TX(3080)) : (idle5_45788 ? TX(4615) : ((st4_45781 && equal(ph_45782, Value(0.0))) ? TX(4943) : (st4_45781 ? TX(2) : TX(4615)))))}; call(G.hint2_6194, undefined, t90712, uint32_t(2)); });
(void)({ const Value t90713[] = {G.slotB_6198, (truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0))) ? TX(2770) : (idle5_45788 ? TX(4615) : (truthy(bot_45790) ? TX(4943) : ((ch2_45791 && less(ph_45782, Value(2.0), 3)) ? TX(3080) : TX(2770)))))}; call(G.hint2_6194, undefined, t90713, uint32_t(2)); });
}
}
if (idle5_45788) {
{
(void)({ Value t90714 = G.slotB_6198; f6383(t90714, (less(get(t_45780, NM(2447), SITE(58451)), Value(0.0), 1) ? TX(4977) : (truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0))) ? TX(4978) : TX(4979)))); });
(void)({ const bool t90715 = false; set(G.slotB_6198, NM(2445), Value(t90715), SITE(58452)); t90715; });
(void)({ const Value t90716 = get(G.slotB_6198, NM(18), SITE(58453)); ({ const Value t90717[] = {TX(1479)}; invoke(t90716, NM(247), SITE(58454), t90717, uint32_t(1)); }); });
}
} else {
if (truthy(bot_45790)) {
{
(void)({ Value t90718 = G.slotB_6198; f6383(t90718, (less(get(t_45780, NM(706), SITE(58456)), Value(0.0), 1) ? (less(get(t_45780, NM(2114), SITE(58455)), Value(0.1), 1) ? TX(4980) : TX(4981)) : TX(4982))); });
(void)({ const bool t90719 = false; set(G.slotB_6198, NM(2445), Value(t90719), SITE(58457)); t90719; });
(void)({ const Value t90720 = get(G.slotB_6198, NM(18), SITE(58458)); ({ const Value t90721[] = {TX(1479), Value(less(get(t_45780, NM(2114), SITE(58459)), Value(0.1), 1))}; invoke(t90720, NM(19), SITE(58460), t90721, uint32_t(2)); }); });
(void)({ Value t90723 = get(get(G.slotB_6198, NM(2420), SITE(58462)), NM(22), SITE(58463)); ({ const Value t90722 = add(get(t_45780, NM(706), SITE(58461)), TX(4856)); set(t90723, NM(27), t90722, SITE(58464)); t90722; }); });
}
} else {
{
if (truthy(get(G.slotB_6198, NM(2420), SITE(58465)))) { (void)({ const double t90724 = 0.0; set(get(get(G.slotB_6198, NM(2420), SITE(58466)), NM(22), SITE(58467)), NM(27), Value(t90724), SITE(58468)); t90724; });
 }
(void)({ Value t90726 = G.slotB_6198; f6383(t90726, ((ch2_45791 && less(ph_45782, Value(2.0), 3)) ? (equal(get(t_45780, NM(1824), SITE(58470)), Value(1.0)) ? TX(4983) : (equal(get(t_45780, NM(1824), SITE(58469)), Value(2.0)) ? TX(4984) : TX(4985))) : ({ const Value t90725[] = {t_45780, am_45789}; call(G.lower_6205, undefined, t90725, uint32_t(2)); }))); });
(void)({ const Value t90727 = get(G.slotB_6198, NM(18), SITE(58471)); ({ const Value t90728[] = {TX(1479), Value(((((!!truthy(tips_45785) && ch2_45791) && equal(ph_45782, Value(3.0))) && equal(get(t_45780, NM(1824), SITE(58472)), Value(0.0))) && ({ Value t90729 = get(t_45780, NM(1891), SITE(58473)); less(t90729, get(get(get(G.S36_5921, NM(957), SITE(58474)), NM(1459), SITE(58475)), NM(2446), SITE(58476)), 0); })))}; invoke(t90727, NM(19), SITE(58477), t90728, uint32_t(2)); }); });
(void)({ Value t90735 = G.slotB_6198; ({ const Value t90734 = ({ const Value t90733 = ({ const bool t90731 = ((ch2_45791 && less(ph_45782, Value(2.0), 3)) && less(get(t_45780, NM(1824), SITE(58478)), Value(0.0), 1)); t90731 ? Value(t90731) : ({ const Value t90730 = am_45789; !truthy(t90730) ? t90730 : Value(less(get(t_45780, NM(35), SITE(58479)), Value(0.0), 0)); }); }); truthy(t90733) ? t90733 : ({ const Value t90732[] = {t_45780}; call(G.noBack_6072, undefined, t90732, uint32_t(1)); }); }); set(t90735, NM(2445), t90734, SITE(58480)); t90734; }); });
}
}
}
if (truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0)))) {
{
Value k_45796 = ({ const Value t90736[] = {TX(4939)}; call(G.__5894, undefined, t90736, uint32_t(1)); }); bool pw_45797 = less(get(t_45780, NM(1420), SITE(58481)), Value(0.0), 1);
(void)f6383(k_45796, ((dead2_45787 && !truthy(get(G.S36_5921, NM(1834), SITE(58486)))) ? ((st4_45781 && less(get(get(G.S36_5921, NM(2383), SITE(58482)), NM(2384), SITE(58483)), Value(2.0), 0)) ? TX(4986) : TX(4987)) : (less(get(t_45780, NM(2447), SITE(58485)), Value(0.0), 1) ? TX(4977) : ((!pw_45797 && !truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0)))) ? TX(4988) : (less(get(t_45780, NM(2378), SITE(58484)), Value(0.0), 1) ? TX(4976) : (truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0))) ? TX(4978) : TX(4979)))))));
(void)({ const Value t90737 = get(k_45796, NM(18), SITE(58487)); ({ const Value t90738[] = {TX(4871), Value((!pw_45797 || !less(get(t_45780, NM(2378), SITE(58488)), Value(0.0), 1)))}; invoke(t90737, NM(19), SITE(58489), t90738, uint32_t(2)); }); });
(void)({ const Value t90739 = get(k_45796, NM(18), SITE(58490)); ({ const Value t90740[] = {TX(1479), Value(less(get(t_45780, NM(2447), SITE(58491)), Value(0.0), 1))}; invoke(t90739, NM(19), SITE(58492), t90740, uint32_t(2)); }); });
bool burn2_45798 = ((st4_45781 && equal(ph_45782, Value(0.0))) && !truthy(call(G.weak_6061, undefined, nullptr, uint32_t(0))));
(void)({ Value t90742 = G.slotA_6197; ({ const bool t90741 = (!burn2_45798 && !((ch2_45791 && less(ph_45782, Value(2.0), 3)) && less(ph_45782, Value(4.0), 0))); set(t90742, NM(979), Value(t90741), SITE(58493)); t90741; }); });
if (burn2_45798) {
{
(void)f6383(G.slotA_6197, TX(4975));
(void)({ Value t90744 = G.slotA_6197; ({ const bool t90743 = less(get(t_45780, NM(1901), SITE(58494)), Value(0.0), 2); set(t90744, NM(2445), Value(t90743), SITE(58495)); t90743; }); });
(void)({ const Value t90745 = get(G.slotA_6197, NM(18), SITE(58496)); ({ const Value t90746[] = {TX(4871), Value((!!truthy(tips_45785) && less(({ const Value t90747[] = {t_45780}; call(G.warmth_5961, undefined, t90747, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t90745, NM(19), SITE(58497), t90746, uint32_t(2)); }); });
(void)({ const Value t90748 = get(G.slotA_6197, NM(18), SITE(58498)); ({ const Value t90749[] = {TX(2461), Value(less(get(t_45780, NM(275), SITE(58499)), Value(0.2), 1))}; invoke(t90748, NM(19), SITE(58500), t90749, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_6197, NM(979), SITE(58501)))) {
{
(void)({ Value t90750 = G.slotA_6197; f6383(t90750, (equal(get(t_45780, NM(1824), SITE(58503)), Value(1.0)) ? TX(4983) : (equal(get(t_45780, NM(1824), SITE(58502)), Value(2.0)) ? TX(4984) : TX(4985)))); });
(void)({ Value t90752 = G.slotA_6197; ({ const bool t90751 = less(get(t_45780, NM(1824), SITE(58504)), Value(0.0), 1); set(t90752, NM(2445), Value(t90751), SITE(58505)); t90751; }); });
(void)({ const Value t90753 = get(G.slotA_6197, NM(18), SITE(58506)); ({ const Value t90754[] = {TX(4871), Value((((!!truthy(tips_45785) && equal(ph_45782, Value(3.0))) && equal(get(t_45780, NM(1824), SITE(58507)), Value(0.0))) && ({ Value t90755 = get(t_45780, NM(1891), SITE(58508)); less(t90755, get(get(get(G.S36_5921, NM(957), SITE(58509)), NM(1459), SITE(58510)), NM(2446), SITE(58511)), 0); })))}; invoke(t90753, NM(19), SITE(58512), t90754, uint32_t(2)); }); });
}
}
}
(void)({ Value t90758 = ({ const Value t90756[] = {TX(4938)}; call(G.__5894, undefined, t90756, uint32_t(1)); }); ({ const bool t90757 = (!truthy(get(G.slotA_6197, NM(979), SITE(58513))) || !!truthy(get(get(G.S36_5921, NM(957), SITE(58514)), NM(954), SITE(58515)))); set(t90758, NM(979), Value(t90757), SITE(58516)); t90757; }); });
(void)({ Value t90760 = G.slotB_6198; ({ const bool t90759 = !!truthy(get(get(G.S36_5921, NM(957), SITE(58517)), NM(954), SITE(58518))); set(t90760, NM(979), Value(t90759), SITE(58519)); t90759; }); });
(void)({ Value t90762 = G.slotB_6198; f6383(t90762, ({ const Value t90761[] = {t_45780, am_45789}; call(G.lower_6205, undefined, t90761, uint32_t(2)); })); });
(void)({ Value t90767 = G.slotB_6198; ({ const Value t90766 = ({ const Value t90765 = ({ const Value t90763 = am_45789; !truthy(t90763) ? t90763 : Value(less(get(t_45780, NM(35), SITE(58520)), Value(0.0), 0)); }); truthy(t90765) ? t90765 : ({ const Value t90764[] = {t_45780}; call(G.noBack_6072, undefined, t90764, uint32_t(1)); }); }); set(t90767, NM(2445), t90766, SITE(58521)); t90766; }); });
(void)({ const Value t90768 = get(G.slotB_6198, NM(18), SITE(58522)); ({ const Value t90769[] = {TX(1479)}; invoke(t90768, NM(2431), SITE(58523), t90769, uint32_t(1)); }); });
(void)({ const Value t90771 = get(({ const Value t90770[] = {TX(4847)}; call(G.__5894, undefined, t90770, uint32_t(1)); }), NM(18), SITE(58524)); ({ const Value t90772[] = {TX(3279)}; invoke(t90771, NM(2431), SITE(58525), t90772, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t90774 = true; set(({ const Value t90773[] = {TX(4938)}; call(G.__5894, undefined, t90773, uint32_t(1)); }), NM(979), Value(t90774), SITE(58526)); t90774; });
(void)({ const bool t90775 = false; set(G.slotB_6198, NM(979), Value(t90775), SITE(58527)); t90775; });
}
}
(void)({ Value t90778 = G.up5_6199; ({ const Value t90777 = ({ const Value t90776 = am_45789; !truthy(t90776) ? t90776 : Value(less(get(t_45780, NM(35), SITE(58528)), Value(0.0), 1)); }); set(t90778, NM(2445), t90777, SITE(58529)); t90777; }); });
(void)({ const Value t90779 = get(G.up5_6199, NM(18), SITE(58530)); ({ const Value t90780[] = {TX(4989), ({ const Value t90781 = am_45789; !truthy(t90781) ? t90781 : Value(less(get(t_45780, NM(35), SITE(58531)), Value(0.0), 1)); })}; invoke(t90779, NM(19), SITE(58532), t90780, uint32_t(2)); }); });
(void)({ Value t90784 = ({ const Value t90782[] = {TX(4939)}; call(G.__5894, undefined, t90782, uint32_t(1)); }); ({ const bool t90783 = !truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0))); set(t90784, NM(979), Value(t90783), SITE(58533)); t90783; }); });
{
Value l_45799 = ({ const Value t90785[] = {TX(4990)}; call(G.__5894, undefined, t90785, uint32_t(1)); });
(void)({ const bool t90786 = ((!equal(get(G.S36_5921, NM(1047), SITE(58534)), TX(2832)) || !!truthy(get(G.S36_5921, NM(1834), SITE(58535)))) || less(get(t_45780, NM(1891), SITE(58536)), Value(15.0), 1)); set(l_45799, NM(979), Value(t90786), SITE(58537)); t90786; });
if (({ Value t90788 = get(get(l_45799, NM(2418), SITE(58538)), NM(77), SITE(58539)); !equal(t90788, ({ Value t90787 = G.LANDS6_4848; element(t90787, get(get(G.tour_6167, NM(194), SITE(58540)), NM(78), SITE(58541))); })); })) {
{
(void)({ Value t90791 = get(l_45799, NM(2418), SITE(58544)); ({ const Value t90790 = ({ Value t90789 = G.LANDS6_4848; element(t90789, get(get(G.tour_6167, NM(194), SITE(58542)), NM(78), SITE(58543))); }); set(t90791, NM(77), t90790, SITE(58545)); t90790; }); });
(void)({ Value t90795 = get(l_45799, NM(2448), SITE(58549)); ({ const Value t90794 = ({ const Value t90792 = get(get(l_45799, NM(2418), SITE(58546)), NM(77), SITE(58547)); ({ const Value t90793[] = {TX(4991), TX(2)}; invoke(t90792, NM(1561), SITE(58548), t90793, uint32_t(2)); }); }); set(t90795, NM(2373), t90794, SITE(58550)); t90794; }); });
}
}
}
(void)({ Value t90798 = ({ const Value t90796[] = {TX(4940)}; call(G.__5894, undefined, t90796, uint32_t(1)); }); ({ const bool t90797 = !!truthy(get(get(G.S36_5921, NM(957), SITE(58551)), NM(954), SITE(58552))); set(t90798, NM(979), Value(t90797), SITE(58553)); t90797; }); });
(void)({ Value t90800 = ({ const Value t90799[] = {TX(4938)}; call(G.__5894, undefined, t90799, uint32_t(1)); }); f6383(t90800, call(G.handName_6009, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t90802 = get(({ const Value t90801[] = {TX(4938)}; call(G.__5894, undefined, t90801, uint32_t(1)); }), NM(18), SITE(58554)); ({ const Value t90803[] = {TX(2461), G.handOn_6010}; invoke(t90802, NM(19), SITE(58555), t90803, uint32_t(2)); }); });
(void)({ const Value t90804 = get(G.slotA_6197, NM(18), SITE(58556)); ({ const Value t90805[] = {TX(2461), ({ const Value t90808 = ({ const Value t90807 = ({ const bool t90806 = !truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0))); !t90806 ? Value(t90806) : G.handOn_6010; }); !truthy(t90807) ? t90807 : Value(!idle5_45788); }); !truthy(t90808) ? t90808 : Value(!(st4_45781 && equal(ph_45782, Value(0.0)))); })}; invoke(t90804, NM(19), SITE(58557), t90805, uint32_t(2)); }); });
if (({ Value t90812 = get(get(G.up5_6199, NM(2418), SITE(58558)), NM(77), SITE(58559)); !equal(t90812, ({ Value t90811 = get(G.up5_6199, NM(2418), SITE(58560)); ({ const Value t90810 = ({ const Value t90809[] = {t_45780, am_45789}; call(G.higher_6206, undefined, t90809, uint32_t(2)); }); set(t90811, NM(77), t90810, SITE(58561)); t90810; }); })); })) {
(void)({ Value t90814 = get(G.up5_6199, NM(2448), SITE(58564)); ({ const Value t90813 = get(get(G.up5_6199, NM(2418), SITE(58562)), NM(77), SITE(58563)); set(t90814, NM(2373), t90813, SITE(58565)); t90813; }); });
}
(void)({ const Value t90816 = get(({ const Value t90815[] = {TX(4942)}; call(G.__5894, undefined, t90815, uint32_t(1)); }), NM(18), SITE(58566)); ({ const Value t90817[] = {TX(2461), Value(less(get(t_45780, NM(275), SITE(58567)), Value(0.2), 1))}; invoke(t90816, NM(19), SITE(58568), t90817, uint32_t(2)); }); });
if (less(get(tn_45783, NM(2114), SITE(58569)), Value(0.0), 1)) {
{
Value g_45800 = ({ const Value t90818[] = {TX(4992)}; call(G.__5894, undefined, t90818, uint32_t(1)); }); Value s2_45801 = (truthy(({ const Value t90819 = call(G.live2_6008, undefined, nullptr, uint32_t(0)); !truthy(t90819) ? t90819 : bot_45790; })) ? (less(get(t_45780, NM(706), SITE(58571)), Value(0.0), 1) ? (less(get(t_45780, NM(2114), SITE(58570)), Value(0.1), 1) ? TX(4980) : TX(4981)) : TX(4982)) : TX(4993));
if (!equal(get(g_45800, NM(2373), SITE(58572)), s2_45801)) {
(void)({ const Value t90820 = s2_45801; set(g_45800, NM(2373), t90820, SITE(58573)); t90820; });
}
}
}
(void)({ const Value t90821 = get(G.up5_6199, NM(18), SITE(58574)); ({ const Value t90822[] = {TX(4994), Value((((!!truthy(light5_45786) && less(get(t_45780, NM(2449), SITE(58575)), Value(0.0), 1)) && ({ Value t90824 = get(t_45780, NM(0), SITE(58576)); less(t90824, Value(({ Value t90823 = get(t_45780, NM(2449), SITE(58577)); (num(t90823) - (num(get(t_45780, NM(1906), SITE(58578))) * 0.02)); })), 1); })) && !truthy(get(t_45780, NM(2443), SITE(58579)))))}; invoke(t90821, NM(19), SITE(58580), t90822, uint32_t(2)); }); });
if (((!st4_45781 && equal(get(get(G.S36_5921, NM(2383), SITE(58581)), NM(2384), SITE(58582)), Value(0.0))) && ((dead2_45787 || less(get(t_45780, NM(1908), SITE(58583)), Value(0.0), 2)) || less(get(t_45780, NM(2134), SITE(58584)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5921, NM(2450), SITE(58585)))) {
(void)({ Value t90826 = G.S36_5921; ({ const Value t90825 = get(t_45780, NM(147), SITE(58586)); set(t90826, NM(2450), t90825, SITE(58587)); t90825; }); });
} else {
if ((({ double t90828 = ({ Value t90827 = get(t_45780, NM(147), SITE(58588)); (num(t90827) - num(get(G.S36_5921, NM(2450), SITE(58589)))); }); (t90828 > (truthy(get(get(G.S36_5921, NM(1064), SITE(58590)), NM(2423), SITE(58591))) ? 14.0 : 4.0)); }) || ({ Value t90829 = get(t_45780, NM(147), SITE(58592)); less(t90829, get(G.S36_5921, NM(2450), SITE(58593)), 0); }))) {
{
(void)({ const double t90830 = 0.0; set(G.S36_5921, NM(2450), Value(t90830), SITE(58594)); t90830; });
(void)f6324();
if (dead2_45787) {
(void)({ const Value t90831 = G.host3_5902; ({ const Value t90832[] = {TX(3221), made(SHAPE(1095), {Value(false)})}; invoke(t90831, NM(2374), SITE(58595), t90832, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t90833 = 0.0; set(G.S36_5921, NM(2450), Value(t90833), SITE(58596)); t90833; });
}
Value fixIt_45792 = (equal(get(get(G.S36_5921, NM(2383), SITE(58599)), NM(2384), SITE(58600)), Value(0.0)) ? TX(4995) : ((equal(get(get(G.S36_5921, NM(2383), SITE(58597)), NM(2384), SITE(58598)), Value(1.0)) && st4_45781) ? TX(4996) : TX(4997)));
if (st4_45781) {
{
if (less(get(t_45780, NM(1901), SITE(58601)), Value(0.0), 2)) {
(void)({ const Value t90834[] = {add(TX(4998), fixIt_45792), TX(2799)}; call(G.say4_7385, undefined, t90834, uint32_t(2)); });
} else {
if (less(get(t_45780, NM(1908), SITE(58602)), Value(0.0), 2)) {
(void)({ const Value t90835[] = {add(TX(4999), fixIt_45792), TX(2799)}; call(G.say4_7385, undefined, t90835, uint32_t(2)); });
} else {
if (((equal(ph_45782, Value(0.0)) && ({ Value t90836 = get(t_45780, NM(2451), SITE(58603)); less(t90836, Value(G.ASTRAY_3738), 1); })) && less(get(t_45780, NM(1891), SITE(58604)), Value(1.0), 0))) {
{
(void)({ const Value t90837 = G.host3_5902; ({ const Value t90838[] = {TX(4844)}; invoke(t90837, NM(2374), SITE(58605), t90838, uint32_t(1)); }); });
(void)({ const Value t90839[] = {TX(5000), TX(2), Value(3000.0)}; call(G.say4_7385, undefined, t90839, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t90842 = ({ const bool t90840 = (((equal(ph_45782, Value(0.0)) && !idle5_45788) && !equal(get(t_45780, NM(35), SITE(58606)), Value(1.0))) && !truthy(get(t_45780, NM(2443), SITE(58607)))); !t90840 ? Value(t90840) : call(G.pro_5996, undefined, nullptr, uint32_t(0)); }); !truthy(t90842) ? t90842 : Value(!truthy(get(({ const Value t90841[] = {get(t_45780, NM(2451), SITE(58608))}; call(G.beams2_3739, undefined, t90841, uint32_t(1)); }), NM(499), SITE(58609)))); }))) {
(void)({ const Value t90843[] = {glue({TX(5001), (truthy(get(({ const Value t90844[] = {get(t_45780, NM(2451), SITE(58610))}; call(G.beams2_3739, undefined, t90844, uint32_t(1)); }), NM(1518), SITE(58611))) ? TX(2) : TX(5002))}), TX(2)}; call(G.say4_7385, undefined, t90843, uint32_t(2)); });
} else {
if ((equal(ph_45782, Value(0.0)) && idle5_45788)) {
(void)({ const Value t90845[] = {({ const Value t90846[] = {t_45780}; call(G.wake4_6213, undefined, t90846, uint32_t(1)); }), (less(get(t_45780, NM(2447), SITE(58612)), Value(0.0), 1) ? TX(2831) : TX(2))}; call(G.say4_7385, undefined, t90845, uint32_t(2)); });
} else {
if ((idle5_45788 && less(ph_45782, Value(4.0), 0))) {
(void)({ const Value t90847[] = {(less(get(t_45780, NM(2434), SITE(58613)), Value(0.0), 2) ? TX(5003) : TX(5004)), TX(2799)}; call(G.say4_7385, undefined, t90847, uint32_t(2)); });
} else {
if (truthy(({ const bool t90849 = (equal(ph_45782, Value(0.0)) && less(get(t_45780, NM(275), SITE(58614)), Value(0.1), 0)); !t90849 ? Value(t90849) : ({ const Value t90848[] = {get(t_45780, NM(2451), SITE(58615)), get(get(G.S36_5921, NM(2383), SITE(58616)), NM(1478), SITE(58617))}; call(G.word3_3740, undefined, t90848, uint32_t(2)); }); }))) {
(void)({ Arr* t90850 = array(1); spread(t90850, ({ const Value t90851[] = {get(t_45780, NM(2451), SITE(58618)), get(get(G.S36_5921, NM(2383), SITE(58619)), NM(1478), SITE(58620)), get(G.S36_5921, NM(1799), SITE(58621)), Value(equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_3740, undefined, t90851, uint32_t(4)); })); const Value t90850r = call(G.say4_7385, undefined, t90850->a, uint32_t(t90850->n)); keep(t90850); t90850r; });
} else {
if (!truthy(tips_45785)) {
(void)({ const Value t90852[] = {(equal(ph_45782, Value(0.0)) ? glue({TX(5005), ({ const Value t90853 = G.U_21; ({ const Value t90854[] = {TX(5006), get(t_45780, NM(2452), SITE(58622))}; invoke(t90853, NM(77), SITE(58623), t90854, uint32_t(2)); }); })}) : ((equal(ph_45782, Value(3.0)) && less(get(t_45780, NM(1012), SITE(58624)), Value(0.8), 0)) ? TX(5007) : TX(2))), (equal(ph_45782, Value(3.0)) ? TX(5008) : TX(2))}; call(G.say4_7385, undefined, t90852, uint32_t(2)); });
} else {
if (truthy(({ const Value t90860 = ({ const Value t90859 = ({ const bool t90858 = equal(ph_45782, Value(0.0)); !t90858 ? Value(t90858) : ({ Value t90856; t90856 = ({ const Value t90857 = get(G.venue_6168, NM(1065), SITE(58625)); if (t90857.none()) goto L90855; get(t90857, NM(950), SITE(58626)); }); L90855: t90856; }); }); !truthy(t90859) ? t90859 : Value(less(get(t_45780, NM(1806), SITE(58627)), Value((-1.0)), 1)); }); !truthy(t90860) ? t90860 : Value(less(get(t_45780, NM(1891), SITE(58628)), Value(1.0), 0)); }))) {
(void)({ const Value t90861[] = {TX(5009), TX(5008)}; call(G.say4_7385, undefined, t90861, uint32_t(2)); });
} else {
if (equal(ph_45782, Value(0.0))) {
{
Value w_45803 = ({ const Value t90862[] = {t_45780}; call(G.warmth_5961, undefined, t90862, uint32_t(1)); }); Value T5_45804 = glue({TX(5005), ({ const Value t90863 = G.U_21; ({ const Value t90864[] = {TX(5006), get(t_45780, NM(2452), SITE(58629))}; invoke(t90863, NM(77), SITE(58630), t90864, uint32_t(2)); }); })});
(void)({ const Value t90865[] = {(truthy(({ const bool t90869 = less(w_45803, Value(0.0), 0); !t90869 ? Value(t90869) : call(G.weak_6061, undefined, nullptr, uint32_t(0)); })) ? glue({T5_45804, TX(5010)}) : (less(w_45803, Value(0.0), 0) ? glue({T5_45804, TX(5011), ({ const Value t90866 = G.U_21; ({ const Value t90867[] = {TX(5006), Value(std::ceil(num(({ const Value t90868 = get(t_45780, NM(2453), SITE(58631)); !t90868.none() ? t90868 : Value(78.0); }))))}; invoke(t90866, NM(77), SITE(58632), t90867, uint32_t(2)); }); }), TX(5012)}) : (less(w_45803, Value(0.0), 1) ? glue({T5_45804, TX(5013)}) : glue({T5_45804, TX(5014)})))), (truthy(w_45803) ? TX(2) : TX(2831))}; call(G.say4_7385, undefined, t90865, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t90872 = equal(ph_45782, Value(1.0)); !t90872 ? Value(t90872) : ({ const Value t90870 = G.runs4_6175; ({ const Value t90871[] = {t_45780}; invoke(t90870, NM(1540), SITE(58633), t90871, uint32_t(1)); }); }); }))) {
(void)({ const Value t90873[] = {({ const Value t90874 = G.runs4_6175; ({ const Value t90875[] = {t_45780}; invoke(t90874, NM(1540), SITE(58634), t90875, uint32_t(1)); }); }), TX(5008)}; call(G.say4_7385, undefined, t90873, uint32_t(2)); });
} else {
if ((equal(ph_45782, Value(1.0)) && less(get(t_45780, NM(71), SITE(58635)), Value(0.8), 1))) {
(void)({ const Value t90876[] = {((equal(get(t_45780, NM(35), SITE(58637)), Value(0.0)) && !truthy(get(t_45780, NM(2443), SITE(58638)))) ? TX(5015) : (less(get(G.S36_5921, NM(564), SITE(58636)), Value(0.05), 1) ? TX(5016) : TX(5017))), TX(5008)}; call(G.say4_7385, undefined, t90876, uint32_t(2)); });
} else {
if (equal(ph_45782, Value(1.0))) {
(void)({ const Value t90877[] = {(truthy(get(G.S36_5921, NM(1789), SITE(58639))) ? TX(5018) : TX(5019))}; call(G.say4_7385, undefined, t90877, uint32_t(1)); });
} else {
if (equal(ph_45782, Value(2.0))) {
(void)({ const Value t90878[] = {((equal(get(t_45780, NM(35), SITE(58640)), Value(0.0)) && !truthy(get(t_45780, NM(2443), SITE(58641)))) ? TX(5015) : TX(2))}; call(G.say4_7385, undefined, t90878, uint32_t(1)); });
} else {
if (equal(ph_45782, Value(3.0))) {
(void)({ const Value t90879[] = {((ch2_45791 && equal(get(t_45780, NM(1824), SITE(58655)), Value(0.0))) ? (({ Value t90882 = get(t_45780, NM(1891), SITE(58647)); less(t90882, get(get(get(G.S36_5921, NM(957), SITE(58648)), NM(1459), SITE(58649)), NM(2446), SITE(58650)), 1); }) ? glue({TX(5020), ({ const Value t90880 = G.U_21; ({ const Value t90881[] = {get(get(get(G.S36_5921, NM(957), SITE(58642)), NM(1459), SITE(58643)), NM(2446), SITE(58644))}; invoke(t90880, NM(182), SITE(58645), t90881, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(58646)), TX(5021)}) : TX(5022)) : (less(get(t_45780, NM(2134), SITE(58654)), Value(0.0), 1) ? TX(5023) : ((less(get(t_45780, NM(1005), SITE(58652)), Value(0.4), 1) && !truthy(get(t_45780, NM(1714), SITE(58653)))) ? TX(5024) : (less(get(t_45780, NM(1012), SITE(58651)), Value(0.8), 0) ? TX(5007) : TX(2))))), ((less(get(t_45780, NM(1005), SITE(58656)), Value(0.4), 1) || less(get(t_45780, NM(1012), SITE(58657)), Value(0.8), 0)) ? TX(5008) : TX(2))}; call(G.say4_7385, undefined, t90879, uint32_t(2)); });
} else {
if (less(ph_45782, Value(4.0), 3)) {
(void)({ const Value t90883[] = {TX(2)}; call(G.say4_7385, undefined, t90883, uint32_t(1)); });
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
}
}
}
if ((equal(ph_45782, Value(0.0)) && !idle5_45788)) {
(void)({ const Value t90884 = G.pa_5903; ({ const Value t90885[] = {TX(64), TX(5025), TX(3379), (less(get(t_45780, NM(2379), SITE(58658)), Value(45.0), 0) ? TX(5026) : TX(5027))}; invoke(t90884, NM(1925), SITE(58659), t90885, uint32_t(4)); }); });
}
if ((((equal(ph_45782, Value(2.0)) && !truthy(get(get(G.S36_5921, NM(2396), SITE(58660)), NM(879), SITE(58661)))) && less(get(t_45780, NM(1806), SITE(58662)), Value(1.0), 1)) && less(get(t_45780, NM(1806), SITE(58663)), Value(25.0), 0))) {
{
if (less(get(t_45780, NM(2057), SITE(58664)), Value(0.6), 1)) {
{
(void)({ const double t90886 = 1.0; set(get(G.S36_5921, NM(2396), SITE(58665)), NM(879), Value(t90886), SITE(58666)); t90886; });
(void)({ const Value t90887 = G.pa_5903; ({ const Value t90888[] = {Value(0.0), TX(5028)}; invoke(t90887, NM(994), SITE(58667), t90888, uint32_t(2)); }); });
}
} else {
if ((({ Value t90889 = get(t_45780, NM(0), SITE(58668)); less(t90889, Value((num(get(get(G.S36_5921, NM(957), SITE(58669)), NM(1925), SITE(58670))) * 1.25)), 0); }) && less(get(t_45780, NM(574), SITE(58671)), Value(0.5), 1))) {
{
(void)({ const double t90890 = 1.0; set(get(G.S36_5921, NM(2396), SITE(58672)), NM(879), Value(t90890), SITE(58673)); t90890; });
(void)({ const Value t90891 = G.pa_5903; ({ const Value t90892[] = {Value(0.0), TX(5029)}; invoke(t90891, NM(994), SITE(58674), t90892, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_45782, Value(0.0)) && !idle5_45788) && !truthy(get(get(G.S36_5921, NM(2396), SITE(58675)), NM(457), SITE(58676)))) && ({ Value t90893 = get(t_45780, NM(2434), SITE(58677)); less(t90893, call(G.lasts_5931, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t90894 = 1.0; set(get(G.S36_5921, NM(2396), SITE(58678)), NM(457), Value(t90894), SITE(58679)); t90894; });
(void)({ const Value t90895[] = {glue({TX(5030), ({ const Value t90896 = G.U_21; ({ const Value t90897[] = {TX(5031), get(t_45780, NM(2434), SITE(58680)), Value(1.0)}; invoke(t90896, NM(77), SITE(58681), t90897, uint32_t(3)); }); })}), TX(5008), Value(4000.0)}; call(G.say4_7385, undefined, t90895, uint32_t(3)); });
}
}
if ((((((equal(ph_45782, Value(0.0)) && !idle5_45788) && !truthy(get(get(G.S36_5921, NM(2396), SITE(58682)), NM(1518), SITE(58683)))) && less(get(G.S36_5921, NM(564), SITE(58684)), Value(0.3), 1)) && less(get(t_45780, NM(1806), SITE(58685)), Value((-3.0)), 1)) && less(get(t_45780, NM(1891), SITE(58686)), Value(0.3), 1))) {
{
(void)({ const double t90898 = 1.0; set(get(G.S36_5921, NM(2396), SITE(58687)), NM(1518), Value(t90898), SITE(58688)); t90898; });
(void)({ const Value t90899 = G.pa_5903; ({ const Value t90900[] = {Value(0.0), TX(5032)}; invoke(t90899, NM(994), SITE(58689), t90900, uint32_t(2)); }); });
}
}
(void)({ const Value t90901[] = {t_45780}; call(G.rein_5970, undefined, t90901, uint32_t(1)); });
(void)({ const Value t90902[] = {t_45780}; call(G.reach6_6071, undefined, t90902, uint32_t(1)); });
if (less(ph_45782, Value(1.0), 3)) {
(void)f6384(t_45780);
}
bool over22_45802 = (((less(ph_45782, Value(1.0), 3) && less(ph_45782, Value(4.0), 0)) && less(get(t_45780, NM(1891), SITE(58690)), Value(1.0), 0)) && ((dead2_45787 || less(get(t_45780, NM(1908), SITE(58691)), Value(0.0), 2)) || less(get(t_45780, NM(2434), SITE(58692)), Value(0.0), 2)));
if (((equal(ph_45782, Value(3.0)) && !truthy(get(get(G.S36_5921, NM(2396), SITE(58693)), NM(2454), SITE(58694)))) && !truthy(get(get(G.S36_5921, NM(351), SITE(58695)), NM(344), SITE(58696))))) {
{
double left_45805 = ({ Value t90904 = ({ Value t90903 = get(get(get(G.S36_5921, NM(957), SITE(58697)), NM(1459), SITE(58698)), NM(1753), SITE(58699)); add(t90903, get(get(get(G.S36_5921, NM(957), SITE(58700)), NM(1459), SITE(58701)), NM(1924), SITE(58702))); }); (num(t90904) - num(get(t_45780, NM(1806), SITE(58703)))); }); double v_45806 = (num(get(t_45780, NM(1891), SITE(58704))) / 3.6);
if ((((((v_45806 * v_45806) / 2.0) / Jmax(1.0, left_45805)) > ((less(get(get(get(G.S36_5921, NM(957), SITE(58705)), NM(1459), SITE(58706)), NM(2455), SITE(58707)), Value(1.0), 0) && !equal(get(t_45780, NM(1824), SITE(58708)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_45780, NM(1891), SITE(58709)), Value(60.0), 1))) {
{
(void)({ const double t90905 = 1.0; set(get(G.S36_5921, NM(2396), SITE(58710)), NM(2454), Value(t90905), SITE(58711)); t90905; });
(void)({ const Value t90906 = G.pa_5903; ({ const Value t90907[] = {Value(0.0), TX(4128)}; invoke(t90906, NM(994), SITE(58712), t90907, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t90909 = ({ const bool t90908 = equal(ph_45782, Value(2.0)); !t90908 ? Value(t90908) : get(G.S36_5921, NM(2398), SITE(58713)); }); !truthy(t90909) ? t90909 : Value(!looseEqual(get(get(G.S36_5921, NM(351), SITE(58714)), NM(318), SITE(58715)), null)); }))) {
{
double q2_45807 = ({ Value t90910 = get(t_45780, NM(1806), SITE(58716)); (num(t90910) / num(get(get(get(G.S36_5921, NM(957), SITE(58717)), NM(1459), SITE(58718)), NM(1753), SITE(58719)))); });
Value d0_45808 = get(get(G.S36_5921, NM(351), SITE(58720)), NM(318), SITE(58721)); double side7_45809 = ((std::fabs(num(d0_45808)) < 0.04) ? 0.0 : (less(d0_45808, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t90911 = side7_45809; !truthy(t90911) ? Value(t90911) : Value(less(get(t_45780, NM(1806), SITE(58722)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t90912 = get(get(G.S36_5921, NM(2396), SITE(58723)), NM(109), SITE(58724)); !truthy(t90912) ? t90912 : Value(!equal(get(get(G.S36_5921, NM(2396), SITE(58725)), NM(109), SITE(58726)), Value(side7_45809))); }))) {
(void)({ const Value t90913 = G.pa_5903; ({ const Value t90914[] = {Value(0.0), ((side7_45809 > 0.0) ? TX(5033) : TX(3386))}; invoke(t90913, NM(994), SITE(58727), t90914, uint32_t(2)); }); });
}
(void)({ const double t90915 = side7_45809; set(get(G.S36_5921, NM(2396), SITE(58728)), NM(109), Value(t90915), SITE(58729)); t90915; });
}
}
if (((q2_45807 > 0.8) && !truthy(get(get(G.S36_5921, NM(2396), SITE(58730)), NM(30), SITE(58731))))) {
{
(void)({ const double t90916 = 1.0; set(get(G.S36_5921, NM(2396), SITE(58732)), NM(30), Value(t90916), SITE(58733)); t90916; });
(void)({ const Value t90917 = G.pa_5903; ({ const Value t90918[] = {Value(0.0), TX(5034)}; invoke(t90917, NM(994), SITE(58734), t90918, uint32_t(2)); }); });
}
}
if (((q2_45807 > 0.5) && !truthy(get(get(G.S36_5921, NM(2396), SITE(58735)), NM(360), SITE(58736))))) {
{
(void)({ const double t90919 = 1.0; set(get(G.S36_5921, NM(2396), SITE(58737)), NM(360), Value(t90919), SITE(58738)); t90919; });
Value d_45810 = get(get(G.S36_5921, NM(351), SITE(58739)), NM(318), SITE(58740));
(void)({ const Value t90920 = G.pa_5903; ({ const Value t90921[] = {Value(0.0), ((std::fabs(num(d_45810)) < 0.08) ? TX(5035) : (less(d_45810, Value(0.0), 0) ? TX(4900) : TX(4964)))}; invoke(t90920, NM(994), SITE(58741), t90921, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_45782, Value(4.0), 3) || over22_45802) && !truthy(get(get(G.S36_5921, NM(351), SITE(58742)), NM(344), SITE(58743))))) {
{
(void)({ const Value t90923 = get(G.S36_5921, NM(351), SITE(58746)); Value t90922 = get(t90923, NM(881), SITE(58744)); if (!truthy(t90922)) { t90922 = ({ const Value t90924 = global(NM(1058), SITE(58747)); invoke(t90924, NM(966), SITE(58748), nullptr, uint32_t(0)); }); set(t90923, NM(881), t90922, SITE(58745)); } t90922; });
double w_45811 = ({ Value t90926 = ({ const Value t90925 = global(NM(1058), SITE(58749)); invoke(t90925, NM(966), SITE(58750), nullptr, uint32_t(0)); }); (num(t90926) - num(get(get(G.S36_5921, NM(351), SITE(58751)), NM(881), SITE(58752)))); });
if ((w_45811 > (over22_45802 ? 3000.0 : 850.0))) {
(void)f6339(t_45780);
}
}
}
if (truthy(({ const Value t90931 = ({ const Value t90928 = get(get(G.S36_5921, NM(351), SITE(58753)), NM(344), SITE(58754)); !truthy(t90928) ? t90928 : Value(({ Value t90927 = get(get(G.S36_5921, NM(351), SITE(58755)), NM(1720), SITE(58756)); equal(t90927, ({ 0.0; undefined; })); })); }); !truthy(t90931) ? t90931 : Value((({ Value t90930 = ({ const Value t90929 = global(NM(1058), SITE(58757)); invoke(t90929, NM(966), SITE(58758), nullptr, uint32_t(0)); }); (num(t90930) - num(get(get(G.S36_5921, NM(351), SITE(58759)), NM(881), SITE(58760)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_5913, NM(2052), SITE(58761)), NM(2456), SITE(58762)))) {
(void)f6338(true);
} else {
if (truthy(({ const bool t90935 = (({ Value t90933 = ({ const Value t90932 = global(NM(1058), SITE(58763)); invoke(t90932, NM(966), SITE(58764), nullptr, uint32_t(0)); }); (num(t90933) - num(get(get(G.S36_5921, NM(351), SITE(58765)), NM(881), SITE(58766)))); }) > 3500.0); !t90935 ? Value(t90935) : get(({ const Value t90934[] = {TX(4804)}; call(G.__5894, undefined, t90934, uint32_t(1)); }), NM(979), SITE(58767)); }))) {
(void)({ const bool t90937 = false; set(({ const Value t90936[] = {TX(4804)}; call(G.__5894, undefined, t90936, uint32_t(1)); }), NM(979), Value(t90937), SITE(58768)); t90937; });
}
}
}
}
}
} else {
(void)f6385(t_45780);
}
{
bool o_45812 = (equal(get(G.S36_5921, NM(1047), SITE(58769)), TX(2832)) && !!truthy(get(G.tour_6167, NM(951), SITE(58770))));
if (!(o_45812 == G.shut2_5936)) {
{
(void)(G.shut2_5936 = o_45812);
(void)({ const Value t90938 = get(G.body2_5895, NM(18), SITE(58771)); ({ const Value t90939[] = {TX(66), Value(o_45812)}; invoke(t90938, NM(19), SITE(58772), t90939, uint32_t(2)); }); });
if (!o_45812) {
{
(void)call(G.pedals_5969, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_6171)) {
(void)({ const Value t90940 = G.host3_5902; ({ const Value t90941[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t90940, NM(2374), SITE(58773), t90941, uint32_t(2)); }); });
}
(void)(G.inD_6171 = Value(false));
}
}
}
}
if (truthy(({ const Value t90944 = ({ const bool t90942 = equal(get(G.S36_5921, NM(1047), SITE(58774)), TX(2832)); !t90942 ? Value(t90942) : get(G.tour_6167, NM(144), SITE(58775)); }); !truthy(t90944) ? t90944 : Value(({ Value t90943 = G.parkedIn_6028; !equal(t90943, get(G.tour_6167, NM(144), SITE(58776))); })); }))) {
{
bool first3_45813 = !truthy(G.parkedIn_6028);
(void)(G.parkedIn_6028 = get(G.tour_6167, NM(144), SITE(58777)));
(void)({ const Value t90945[] = {Value(!first3_45813)}; call(G.parkIt_6029, undefined, t90945, uint32_t(1)); });
}
}
if (!o_45812) {
(void)({ const Value t90946[] = {t_45780}; call(G.unpark_6031, undefined, t90946, uint32_t(1)); });
}
}
(void)({ const Value t90947[] = {({ const Value t90948 = global(NM(1058), SITE(58778)); invoke(t90948, NM(966), SITE(58779), nullptr, uint32_t(0)); })}; call(G.parks_6027, undefined, t90947, uint32_t(1)); });
Value place9_45793 = ({ const bool t90950 = equal(get(G.S36_5921, NM(1047), SITE(58780)), TX(2832)); !t90950 ? Value(t90950) : ({ const Value t90949 = get(G.tour_6167, NM(951), SITE(58781)); truthy(t90949) ? t90949 : get(G.tour_6167, NM(2436), SITE(58782)); }); }); Value tw_45794 = (truthy(({ const bool t90954 = equal(get(G.S36_5921, NM(1047), SITE(58784)), TX(2832)); !t90954 ? Value(t90954) : ({ const Value t90953 = place9_45793; truthy(t90953) ? t90953 : Value(((!idle5_45788 && !dead2_45787) && less(get(t_45780, NM(1908), SITE(58785)), Value(0.0), 1))); }); })) ? ({ const Value t90951 = G.tour_6167; ({ const Value t90952[] = {t_45780}; invoke(t90951, NM(1540), SITE(58783), t90952, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5921, NM(1047), SITE(58786)), TX(2832))) {
{
Value fs_45814 = get(get(G.tour_6167, NM(457), SITE(58787)), NM(538), SITE(58788)); bool rs_45815 = ((equal(({ Value t90956; t90956 = ({ const Value t90957 = get(get(G.tour_6167, NM(457), SITE(58789)), NM(540), SITE(58790)); if (t90957.none()) goto L90955; get(t90957, NM(56), SITE(58791)); }); L90955: t90956; }), TX(41)) && !equal(fs_45814, TX(226))) && less(get(t_45780, NM(2434), SITE(58792)), Value(0.0), 1)); Value w_45816 = (truthy(get(G.tour_6167, NM(951), SITE(58794))) ? TX(5036) : (truthy(get(G.tour_6167, NM(2436), SITE(58793))) ? TX(3694) : (rs_45815 ? TX(5037) : TX(4927)))); Value f3_45817 = ({ const Value t90958[] = {TX(4929)}; call(G.__5894, undefined, t90958, uint32_t(1)); });
if (!equal(get(f3_45817, NM(2373), SITE(58795)), w_45816)) {
(void)({ const Value t90959 = w_45816; set(f3_45817, NM(2373), t90959, SITE(58796)); t90959; });
}
Value on13_45818 = ({ const bool t90962 = (!!truthy(get(G.tour_6167, NM(914), SITE(58797))) && !truthy(get(get(G.tour_6167, NM(914), SITE(58798)), NM(447), SITE(58799)))); !t90962 ? Value(t90962) : ({ const Value t90961 = ({ const Value t90960 = get(get(G.tour_6167, NM(914), SITE(58800)), NM(380), SITE(58801)); truthy(t90960) ? t90960 : Value(equal(get(get(G.tour_6167, NM(914), SITE(58802)), NM(514), SITE(58803)), (rs_45815 ? TX(41) : TX(40)))); }); truthy(t90961) ? t90961 : Value((!!truthy(get(get(G.tour_6167, NM(914), SITE(58804)), NM(514), SITE(58805))) && equal(fs_45814, TX(226)))); }); });
if (!equal(({ const Value t90963 = get(f3_45817, NM(18), SITE(58806)); ({ const Value t90964[] = {TX(5038)}; invoke(t90963, NM(2401), SITE(58807), t90964, uint32_t(1)); }); }), on13_45818)) {
{
(void)({ const Value t90965 = get(f3_45817, NM(18), SITE(58808)); ({ const Value t90966[] = {TX(5038), on13_45818}; invoke(t90965, NM(19), SITE(58809), t90966, uint32_t(2)); }); });
(void)({ const Value t90967 = f3_45817; ({ const Value t90968[] = {TX(4895), on13_45818}; invoke(t90967, NM(2412), SITE(58810), t90968, uint32_t(2)); }); });
}
}
(void)({ const Value t90969 = get(f3_45817, NM(18), SITE(58811)); ({ const Value t90970[] = {TX(4871), ({ const Value t90974 = ({ const Value t90973 = ({ const Value t90971 = listed({TX(228), TX(26), TX(227), TX(229), TX(2793), TX(695), TX(41)}); ({ const Value t90972[] = {fs_45814}; invoke(t90971, NM(292), SITE(58812), t90972, uint32_t(1)); }); }); truthy(t90973) ? t90973 : Value(!!truthy(get(G.tour_6167, NM(951), SITE(58813)))); }); truthy(t90974) ? t90974 : Value(less(get(t_45780, NM(2434), SITE(58814)), Value(0.0), 2)); })}; invoke(t90969, NM(19), SITE(58815), t90970, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_5921, NM(1047), SITE(58816)), TX(2832)) && !idle5_45788) && !dead2_45787) && less(get(t_45780, NM(35), SITE(58817)), Value(0.0), 3)) && less(get(t_45780, NM(1428), SITE(58818)), Value((-1.0)), 0)) && !G.shut2_5936)) {
(void)({ const Value t90975[] = {TX(5039), TX(5008)}; call(G.say4_7385, undefined, t90975, uint32_t(2)); });
} else {
if (truthy(({ const Value t90976[] = {t_45780}; call(G.pressed_6209, undefined, t90976, uint32_t(1)); }))) {
(void)({ const Value t90977[] = {TX(5040)}; call(G.say4_7385, undefined, t90977, uint32_t(1)); });
} else {
if (truthy(({ const Value t90978[] = {t_45780}; call(G.idleRev_6210, undefined, t90978, uint32_t(1)); }))) {
(void)({ const Value t90979[] = {(truthy(call(G.auto2_6078, undefined, nullptr, uint32_t(0))) ? TX(5041) : TX(5042)), TX(5008)}; call(G.say4_7385, undefined, t90979, uint32_t(2)); });
} else {
if (truthy(tw_45794)) {
(void)({ const Value t90980[] = {element(tw_45794, 0.0), element(tw_45794, 1.0)}; call(G.say4_7385, undefined, t90980, uint32_t(2)); });
} else {
if (truthy(({ const Value t90988 = ({ const Value t90987 = ({ const Value t90986 = ({ const Value t90985 = ({ const Value t90984 = ({ const Value t90983 = ({ const Value t90982 = ({ const bool t90981 = st4_45781; !t90981 ? Value(t90981) : G.handOn_6010; }); !truthy(t90982) ? t90982 : Value(!G.pulled_6015); }); !truthy(t90983) ? t90983 : Value(!idle5_45788); }); !truthy(t90984) ? t90984 : Value(!dead2_45787); }); !truthy(t90985) ? t90985 : Value(less(get(G.S36_5921, NM(1927), SITE(58819)), Value(0.2), 1)); }); !truthy(t90986) ? t90986 : Value(!equal(get(t_45780, NM(35), SITE(58820)), Value(0.0))); }); !truthy(t90987) ? t90987 : Value(less(get(t_45780, NM(1891), SITE(58821)), Value(2.0), 0)); }); !truthy(t90988) ? t90988 : Value(!less(get(t_45780, NM(275), SITE(58822)), Value(0.2), 1)); }))) {
(void)({ const Value t90989[] = {glue({call(G.handName_6009, undefined, nullptr, uint32_t(0)), TX(5043)}), TX(5008)}; call(G.say4_7385, undefined, t90989, uint32_t(2)); });
} else {
if (!st4_45781) {
(void)({ const Value t90990[] = {(equal(get(G.host3_5902, NM(2179), SITE(58842)), TX(5053)) ? TX(5044) : (less(get(t_45780, NM(1901), SITE(58841)), Value(0.0), 2) ? add(TX(5045), fixIt_45792) : (less(get(t_45780, NM(1908), SITE(58840)), Value(0.0), 2) ? add(TX(5046), fixIt_45792) : (truthy(get(get(G.S36_5921, NM(957), SITE(58838)), NM(954), SITE(58839))) ? TX(2) : (idle5_45788 ? ({ const Value t90991[] = {t_45780}; call(G.wake4_6213, undefined, t90991, uint32_t(1)); }) : (truthy(({ const Value t91007 = ({ const Value t91005 = ({ const Value t91004 = G.handOn_6010; !truthy(t91004) ? t91004 : Value(((equal(get(G.S36_5921, NM(1047), SITE(58835)), TX(2832)) && G.handSelf_6013) || !G.pulled_6015)); }); !truthy(t91005) ? t91005 : Value(less(get(t_45780, NM(1891), SITE(58836)), Value(1.0), 0)); }); !truthy(t91007) ? t91007 : ({ const bool t91006 = (!truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0))) || !equal(get(t_45780, NM(35), SITE(58837)), Value(0.0))); t91006 ? Value(t91006) : call(G.auto2_6078, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6009, undefined, nullptr, uint32_t(0)), TX(5047)}) : (truthy(get(G.S36_5921, NM(1799), SITE(58823))) ? TX(5048) : glue({call(G.handName_6009, undefined, nullptr, uint32_t(0)), TX(5049)}))) : (truthy(({ const Value t91003 = ({ const Value t91001 = tips_45785; !truthy(t91001) ? t91001 : Value(less(get(t_45780, NM(2379), SITE(58832)), Value(45.0), 0)); }); !truthy(t91003) ? t91003 : Value(({ Value t91002 = get(t_45780, NM(0), SITE(58833)); less(t91002, Value((num(get(t_45780, NM(1906), SITE(58834))) * 0.6)), 1); })); })) ? TX(5050) : (truthy(({ const Value t91000 = ({ const Value t90999 = ({ const Value t90998 = ({ const Value t90997 = tips_45785; !truthy(t90997) ? t90997 : Value(equal(get(t_45780, NM(35), SITE(58829)), Value(0.0))); }); !truthy(t90998) ? t90998 : get(t_45780, NM(2378), SITE(58830)); }); !truthy(t90999) ? t90999 : Value(!equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t91000) ? t91000 : Value(less(get(t_45780, NM(1891), SITE(58831)), Value(2.0), 0)); })) ? TX(5051) : (truthy(({ const Value t90996 = ({ const Value t90995 = ({ const Value t90994 = ({ const Value t90993 = ({ const Value t90992 = tips_45785; !truthy(t90992) ? t90992 : Value(equal(get(t_45780, NM(35), SITE(58824)), Value(0.0))); }); !truthy(t90993) ? t90993 : get(t_45780, NM(2378), SITE(58825)); }); !truthy(t90994) ? t90994 : Value(less(get(t_45780, NM(1891), SITE(58826)), Value(2.0), 0)); }); !truthy(t90995) ? t90995 : Value(equal(get(G.S36_5921, NM(1047), SITE(58827)), TX(2243))); }); !truthy(t90996) ? t90996 : Value(!truthy(get(G.S36_5921, NM(2380), SITE(58828)))); })) ? TX(5052) : TX(2)))))))))), ((less(get(t_45780, NM(1901), SITE(58843)), Value(0.0), 2) || less(get(t_45780, NM(1908), SITE(58844)), Value(0.0), 2)) ? TX(2799) : TX(2))}; call(G.say4_7385, undefined, t90990, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// function 181356
Value w6394(const Call& c) { Globals& G = *now_; (void)c;   Box* t_45847 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91385 = G.tour_6167; ({ const Value t91386[] = {t_45847->v}; invoke(t91385, NM(322), SITE(59256), t91386, uint32_t(1)); }); });
}
// Clocks 21
Value w6417(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_197;
}
// own 52
Value w6427(const Call& c) { Globals& G = *now_; (void)c;     Value land2_45875 = c[0]; Value year_45876 = c[1]; 
return (equal(land2_45875, TX(5075)) ? (equal(year_45876, Value(1943.0)) ? ({ Obj* t91451 = object(3); copyInto(t91451, G.US_19); t91451->put(NM(16), get(G.MAN_15, NM(2485), SITE(59309))); t91451->put(NM(1978), get(G.MAN_15, NM(2486), SITE(59310))); Value{t91451}; }) : G.US_19) : (equal(land2_45875, TX(5074)) ? (less(year_45876, Value(1975.0), 0) ? ({ Obj* t91452 = object(4); copyInto(t91452, G.US_19); t91452->put(NM(129), get(G.TEMP_8, NM(154), SITE(59311))); t91452->put(NM(1420), get(G.POWER_9, NM(2487), SITE(59312))); t91452->put(NM(2386), get(G.VOL_11, NM(2488), SITE(59313))); Value{t91452}; }) : ({ Obj* t91453 = object(8); copyInto(t91453, G.METRIC_18); t91453->put(NM(927), get(G.SPEED_6, NM(2489), SITE(59314))); t91453->put(NM(2173), get(G.PRESS_7, NM(450), SITE(59315))); t91453->put(NM(16), get(G.PRESS_7, NM(450), SITE(59316))); t91453->put(NM(1978), get(G.PRESS_7, NM(450), SITE(59317))); t91453->put(NM(1420), get(G.POWER_9, NM(2487), SITE(59318))); t91453->put(NM(2490), get(G.TORQUE_10, NM(1855), SITE(59319))); t91453->put(NM(428), get(G.ROAD_14, NM(2491), SITE(59320))); Value{t91453}; })) : (equal(land2_45875, TX(5073)) ? (less(year_45876, Value(2000.0), 0) ? ({ Obj* t91454 = object(6); copyInto(t91454, G.METRIC_18); t91454->put(NM(2173), get(G.PRESS_7, NM(1911), SITE(59321))); t91454->put(NM(16), get(G.PRESS_7, NM(1911), SITE(59322))); t91454->put(NM(1978), get(G.PRESS_7, NM(1911), SITE(59323))); t91454->put(NM(1420), get(G.POWER_9, NM(2463), SITE(59324))); t91454->put(NM(2490), get(G.TORQUE_10, NM(2492), SITE(59325))); Value{t91454}; }) : ({ Obj* t91455 = object(5); copyInto(t91455, G.METRIC_18); t91455->put(NM(2173), get(G.PRESS_7, NM(2493), SITE(59326))); t91455->put(NM(16), get(G.PRESS_7, NM(2493), SITE(59327))); t91455->put(NM(1978), get(G.PRESS_7, NM(2493), SITE(59328))); t91455->put(NM(1420), get(G.POWER_9, NM(2463), SITE(59329))); Value{t91455}; })) : (equal(land2_45875, TX(5072)) ? ({ Obj* t91456 = object(3); copyInto(t91456, G.METRIC_18); t91456->put(NM(1420), get(G.POWER_9, NM(2463), SITE(59330))); copyInto(t91456, (less(year_45876, Value(1978.0), 0) ? made(SHAPE(1122), {get(G.TORQUE_10, NM(2492), SITE(59331))}) : Value(object()))); Value{t91456}; }) : (equal(land2_45875, TX(5071)) ? ({ Obj* t91457 = object(2); copyInto(t91457, G.METRIC_18); t91457->put(NM(1420), get(G.POWER_9, NM(661), SITE(59332))); Value{t91457}; }) : G.METRIC_18)))));
}
// roomy 657
Value w6493(const Call& c) { (void)c;      
return ({ const Value t92053 = get(get(global(NM(5), SITE(59934)), NM(6), SITE(59935)), NM(18), SITE(59936)); ({ const Value t92054[] = {TX(4861)}; invoke(t92053, NM(2401), SITE(59937), t92054, uint32_t(1)); }); });
}
// function 830
Value w6526(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at15_46201 = c.fn->held_()[0]; const double ch2_46197 = num(c.fn->held_()[1]); const Value t_46177 = c.fn->held_()[2]; const Value cw_46189 = c.fn->held_()[3]; const Value x_46176 = c.fn->held_()[4]; const Value B13_46178 = c.fn->held_()[5]; const Value fz_46198 = c.fn->held_()[6]; const Value desk_46184 = c.fn->held_()[7]; const Value grey2_46202 = c.fn->held_()[8];  const Value t92344 = listOf(c[0]); Value k_46222 = element(t92344, 0.0); Value name_46223 = element(t92344, 1.0); Value unit3_46224 = element(t92344, 2.0); Value dec_46225 = element(t92344, 3.0); Value top3_46226 = element(t92344, 4.0); Value warn_46227 = element(t92344, 5.0); Value alarm_46228 = element(t92344, 6.0); Value t92345 = element(t92344, 7.0); if (t92345.undef()) t92345 = Value(0.0); Value lowest_46229 = t92345; Value t92346 = element(t92344, 8.0); if (t92346.undef()) t92346 = Value(1.0); Value mul_46230 = t92346; Value t92347 = element(t92344, 9.0); if (t92347.undef()) t92347 = Value(0.0); Value plus2_46231 = t92347; Value i_46232 = c[1]; 
const Value t92349 = listOf(({ const Value t92348[] = {i_46232}; call(at15_46201, undefined, t92348, uint32_t(1)); })); Value px3_46233 = element(t92349, 0.0); Value py2_46234 = element(t92349, 1.0); double y_46235 = (num(add(py2_46234, Value(ch2_46197))) - 6.0); Value v_46236 = add(Value((num(({ const Value t92350 = element(t_46177, k_46222); !t92350.none() ? t92350 : Value(0.0); })) * num(mul_46230))), plus2_46231); double p_46238 = f6527(v_46236, lowest_46229, top3_46226, cw_46189); double z_46239 = f6527((less(lowest_46229, Value(0.0), 0) ? Value(0.0) : lowest_46229), lowest_46229, top3_46226, cw_46189); Value c2_46240 = ({ const Value t92351[] = {k_46222, v_46236, warn_46227, alarm_46228}; call(G.worry_83, undefined, t92351, uint32_t(4)); });
if (less(({ const Value t92353 = ({ const Value t92352[] = {c2_46240}; call(G.still_79, undefined, t92352, uint32_t(1)); }); set(x_46176, NM(45), t92353, SITE(60216)); t92353; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t92354[] = {x_46176, name_46223, px3_46233, Value(((y_46235 - 5.0) - (truthy(B13_46178) ? (num(fz_46198) * 1.02) : (truthy(desk_46184) ? ((num(fz_46198) * 0.72) + 6.0) : (num(fz_46198) * 0.85))))), Value((truthy(desk_46184) ? 12.5 : 11.5)), grey2_46202}; call(G.label_52, undefined, t92354, uint32_t(6)); });
(void)({ const Value t92356 = ({ const Value t92355[] = {Value(10.5)}; call(G.F_31, undefined, t92355, uint32_t(1)); }); set(x_46176, NM(24), t92356, SITE(60217)); t92356; });
(void)({ const Value t92357[] = {x_46176, unit3_46224, add(px3_46233, cw_46189), Value((y_46235 - 4.5)), Value((truthy(desk_46184) ? 11.5 : 10.5)), grey2_46202, TX(9)}; call(G.label_52, undefined, t92357, uint32_t(7)); });
(void)({ Value t92362 = ({ const Value t92358[] = {({ const Value t92359 = get(self, NM(789), SITE(60218)); ({ const Value t92360[] = {k_46222, v_46236, Value((num(top3_46226) - num(lowest_46229))), dec_46225}; invoke(t92359, NM(53), SITE(60219), t92360, uint32_t(4)); }); }), dec_46225}; call(G.fix_32, undefined, t92358, uint32_t(2)); }); Value t92363 = ({ const Value t92361[] = {fz_46198, Value(600.0)}; call(G.F_31, undefined, t92361, uint32_t(2)); }); f4(x_46176, t92362, px3_46233, Value((y_46235 - 4.5)), t92363, (equal(c2_46240, get(G.C_30, NM(882), SITE(60221))) ? get(G.C_30, NM(37), SITE(60220)) : c2_46240), TX(12)); });
(void)({ const Value t92364 = TX(5143); set(x_46176, NM(25), t92364, SITE(60222)); t92364; });
(void)({ const Value t92365 = x_46176; ({ const Value t92366[] = {px3_46233, Value(y_46235), cw_46189, Value(2.0)}; invoke(t92365, NM(44), SITE(60223), t92366, uint32_t(4)); }); });
(void)({ const Value t92367 = c2_46240; set(x_46176, NM(25), t92367, SITE(60224)); t92367; });
(void)({ const Value t92368 = x_46176; ({ const Value t92369[] = {add(px3_46233, Value(Jmin(p_46238, z_46239))), Value(y_46235), Value(std::fabs((p_46238 - z_46239))), Value(2.0)}; invoke(t92368, NM(44), SITE(60225), t92369, uint32_t(4)); }); });
(void)({ const Value t92370 = get(G.C_30, NM(37), SITE(60226)); set(x_46176, NM(25), t92370, SITE(60227)); t92370; });
(void)({ const Value t92371 = x_46176; ({ const Value t92372[] = {Value((num(add(px3_46233, Value(p_46238))) - 1.0)), Value((y_46235 - 1.5)), Value(2.0), Value(5.0)}; invoke(t92371, NM(44), SITE(60228), t92372, uint32_t(4)); }); });
return undefined;
}
// Y 1001
Value w6552(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_46338 = num(c.fn->held_()[0]); const Value k_46337 = c.fn->held_()[1]; const double H6_46325 = num(c.fn->held_()[2]);  Value v_46343 = c[0]; 
return Value((y02_46338 - (num(({ const Value t92632[] = {Value((num(v_46343) / num(element(get(self, NM(13), SITE(60463)), k_46337))))}; call(G.clamp_34, undefined, t92632, uint32_t(1)); })) * (H6_46325 - 20.0))));
}
// function 1338
Value w6594(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46581 = c.fn->held_()[0];  Value f3_46586 = c[0]; Value i_46587 = c[1]; 
return ({ const Value t93082 = p_46581; ({ Arr* t93083 = array(6); spread(t93083, element(get(self, NM(215), SITE(60751)), i_46587)); t93083->push(Value(20.5)); t93083->push(Value((-125.0))); t93083->push(Value(125.0)); t93083->push(f3_46586); t93083->push(TX(5284)); const Value t93083r = invoke(t93082, NM(2571), SITE(60752), t93083->a, uint32_t(t93083->n)); keep(t93083); t93083r; }); });
}
// back 1833
Value w6625(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_46806 = c[0]; Value S37_46807 = c[1]; Value D10_46808 = c[2]; 
Value W9_46809 = TX(5472); Value st4_46810 = made(SHAPE(1130), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t93768 = p_46806; ({ const Value t93769[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t93770 = p_46806; ({ const Value t93771[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5473), TX(5474), TX(5475)}; invoke(t93770, NM(1092), SITE(61148), t93771, uint32_t(7)); }); }), TX(5476), Value(1.4)}; invoke(t93768, NM(293), SITE(61149), t93769, uint32_t(5)); }); });
for (Walk t93772(listed({Value((-96.0)), Value(40.0)})); t93772.next();) { Value X_46817 = t93772.now();
{
(void)({ const Value t93773 = p_46806; ({ const Value t93774[] = {f6626(X_46817, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5477)}; invoke(t93773, NM(293), SITE(61150), t93774, uint32_t(3)); }); });
(void)({ const Value t93775 = p_46806; ({ const Value t93776[] = {f6626(X_46817, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t93777 = p_46806; ({ const Value t93778[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1761), TX(5384)}; invoke(t93777, NM(1092), SITE(61151), t93778, uint32_t(6)); }); }), TX(5203), Value(1.0)}; invoke(t93775, NM(293), SITE(61152), t93776, uint32_t(5)); }); });
}
}
(void)({ const Value t93779 = p_46806; ({ const Value t93780[] = {f6626(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5477)}; invoke(t93779, NM(293), SITE(61153), t93780, uint32_t(3)); }); });
(void)({ const Value t93781 = p_46806; ({ const Value t93782[] = {f6626(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t93783 = p_46806; ({ const Value t93784[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1761), TX(5384)}; invoke(t93783, NM(1092), SITE(61154), t93784, uint32_t(6)); }); }), TX(5203), Value(1.0)}; invoke(t93781, NM(293), SITE(61155), t93782, uint32_t(5)); }); });
(void)({ const Value t93785[] = {p_46806, Value((-96.0)), Value((-6.0)), Value(57.0), f6567(D10_46808, TOP13_46419, bodyOf3_46409), made(SHAPE(1179), {Value((-132.0)), Value(132.0), Value(8.4), st4_46810, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_46427, undefined, t93785, uint32_t(6)); });
(void)({ const Value t93786 = p_46806; ({ const Value t93787[] = {get(U2_46408, NM(140), SITE(61156)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_46809}; invoke(t93786, NM(103), SITE(61157), t93787, uint32_t(5)); }); });
(void)({ const Value t93788 = p_46806; ({ const Value t93789[] = {S37_46807, Value(57.0), made(SHAPE(1156), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_46809, W9_46809, W9_46809}), TX(5478)})}; invoke(t93788, NM(2566), SITE(61158), t93789, uint32_t(3)); }); });
(void)({ const Value t93790 = p_46806; ({ const Value t93791[] = {S37_46807, get(S37_46807, NM(1126), SITE(61159)), get(S37_46807, NM(303), SITE(61160)), Value(58.4), Value(3.0), TX(5479)}; invoke(t93790, NM(929), SITE(61161), t93791, uint32_t(6)); }); });
(void)({ const Value t93792 = p_46806; ({ const Value t93793[] = {S37_46807, Value(41.0), Value(10.4), W9_46809, made(SHAPE(1157), {st4_46810, TX(5480)})}; invoke(t93792, NM(2567), SITE(61162), t93793, uint32_t(5)); }); });
(void)({ const Value t93794 = p_46806; ({ const Value t93795[] = {add(TX(5481), get(S37_46807, NM(2568), SITE(61163))), Value(40.0), Value((-26.0)), Value(7.0), W9_46809, made(SHAPE(1160), {Value(48.0)})}; invoke(t93794, NM(103), SITE(61164), t93795, uint32_t(6)); }); });
(void)({ const Value t93796 = get(self, NM(1182), SITE(61165)); ({ const Value t93797[] = {Value(function(w6627, "", 2, {clk2_46397, p_46806, W9_46809}, 2))}; invoke(t93796, NM(21), SITE(61166), t93797, uint32_t(1)); }); });
{ double i_46826 = 0.0;
for (; (i_46826 < 4.0); (i_46826 = (i_46826 + 1.0))) {
{
(void)({ const Value t93799 = p_46806; ({ const Value t93800[] = {Value(((-158.0) + (i_46826 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_46826 < 2.0) ? TX(5482) : TX(5483)), TX(5484), Value(0.8)}; invoke(t93799, NM(107), SITE(61167), t93800, uint32_t(8)); }); });
if ((i_46826 < 2.0)) {
(void)({ const Value t93801 = p_46806; ({ const Value t93802[] = {Value(((-155.4) + (i_46826 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_46826) ? TX(233) : TX(5485))}; invoke(t93801, NM(107), SITE(61168), t93802, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2184
Value w6656(const Call& c) { (void)c;   const Value water5_46402 = c.fn->held_()[0]; const Value fuel2_46403 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value LEAN4_46413 = c.fn->held_()[3]; const Value num22_46406 = c.fn->held_()[4]; const Value U2_46408 = c.fn->held_()[5];  Value p_47030 = c[0]; Value S37_47031 = c[1]; Value D10_47032 = c[2]; Value v_47033 = c[3]; 
Value t_47034 = get(v_47033, NM(147), SITE(61458)); bool hot3_47035 = ({ Value t94291 = get(v_47033, NM(0), SITE(61459)); less(t94291, get(S37_47031, NM(1126), SITE(61460)), 1); });
if (truthy(get(v_47033, NM(126), SITE(61461)))) {
{
(void)({ const Value t94296 = listed({listed({Value((-122.0)), ({ const Value t94292[] = {t_47034}; call(water5_46402, undefined, t94292, uint32_t(1)); }), Value(less(({ const Value t94293[] = {t_47034}; call(water5_46402, undefined, t94293, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t94294[] = {t_47034, D10_47032}; call(fuel2_46403, undefined, t94294, uint32_t(2)); }), Value(less(({ const Value t94295[] = {t_47034, D10_47032}; call(fuel2_46403, undefined, t94295, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t94297[] = {Value(function(w6657, "", 1, {clamp54_46399, p_47030}, 2))}; invoke(t94296, NM(21), SITE(61462), t94297, uint32_t(1)); }); });
if (hot3_47035) {
(void)({ const Value t94298 = p_47030; ({ const Value t94299[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5547)}; invoke(t94298, NM(47), SITE(61463), t94299, uint32_t(5)); }); });
}
}
}
(void)({ const Value t94300 = p_47030; ({ const Value t94301[] = {get(v_47033, NM(35), SITE(61464)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t94302 = v_47033; ({ const Value t94303[] = {(hot3_47035 ? TX(5233) : TX(288)), TX(5568)}; invoke(t94302, NM(254), SITE(61465), t94303, uint32_t(2)); }); }), ({ Obj* t94304 = object(2); copyInto(t94304, LEAN4_46413); t94304->put(NM(2518), Value(34.0)); Value{t94304}; })}; invoke(t94300, NM(2565), SITE(61466), t94301, uint32_t(6)); }); });
(void)({ const Value t94305[] = {p_47030, get(v_47033, NM(927), SITE(61467)), Value(0.0), Value(24.0), Value(21.0), TX(4114), Value(56.0)}; call(num22_46406, undefined, t94305, uint32_t(7)); });
(void)({ const Value t94306 = p_47030; ({ const Value t94307[] = {get(U2_46408, NM(140), SITE(61468)), Value(0.0), Value(40.0), Value(7.4), TX(5566)}; invoke(t94306, NM(103), SITE(61469), t94307, uint32_t(5)); }); });
{
Value w_47040 = ({ const Value t94308 = p_47030; ({ const Value t94309[] = {S37_47031, Value(({ Value t94310 = get(v_47033, NM(0), SITE(61470)); Jmin(num(t94310), num(get(S37_47031, NM(303), SITE(61471)))); }))}; invoke(t94308, NM(1411), SITE(61472), t94309, uint32_t(2)); }); }); double c2_47041 = std::cos(num(w_47040)); double s2_47042 = std::sin(num(w_47040));
(void)({ const Value t94311 = p_47030; ({ const Value t94312[] = {TX(5340), Value(4.0), Value((c2_47041 * 47.0)), Value(((-2.0) + (s2_47042 * 47.0))), Value((c2_47041 * 84.0)), Value(((-2.0) + (s2_47042 * 84.0)))}; invoke(t94311, NM(48), SITE(61473), t94312, uint32_t(6)); }); });
}
return undefined;
}
// function 3105
Value w6740(const Call& c) { (void)c;   const Value p_47619 = c.fn->held_()[0];  const Value t95741 = listOf(c[0]); Value c2_47635 = element(t95741, 0.0); Value on13_47636 = element(t95741, 1.0); Value i_47637 = c[1]; 
return ({ const Value t95742 = p_47619; ({ const Value t95743[] = {Value((-3.4)), Value(((-52.0) + (num(i_47637) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_47636) ? c2_47635 : TX(5330))}; invoke(t95742, NM(107), SITE(62288), t95743, uint32_t(6)); }); });
}
// live 4623
Value w6858(const Call& c) { Globals& G = *now_; (void)c;     Value p_48292 = c[0]; Value S37_48293 = c[1]; Value D10_48294 = c[2]; Value v_48295 = c[3]; 
(void)({ const Value t96974 = p_48292; ({ const Value t96975[] = {Value(0.0), Value((-20.0)), ({ const Value t96976 = p_48292; ({ const Value t96977[] = {S37_48293, get(v_48295, NM(0), SITE(63097))}; invoke(t96976, NM(1411), SITE(63098), t96977, uint32_t(2)); }); }), TX(5223), Value(63.0), Value(6.0), TX(5861), Value(14.0)}; invoke(t96974, NM(579), SITE(63099), t96975, uint32_t(8)); }); });
(void)({ const Value t96978 = p_48292; ({ const Value t96979[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(268)}; invoke(t96978, NM(246), SITE(63100), t96979, uint32_t(4)); }); });
(void)({ const Value t96980 = p_48292; ({ const Value t96981[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(3751)}; invoke(t96980, NM(47), SITE(63101), t96981, uint32_t(5)); }); });
(void)({ const Value t96982 = p_48292; ({ const Value t96983[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(5862), get(v_48295, NM(257), SITE(63102)), TX(5544)}; invoke(t96982, NM(272), SITE(63103), t96983, uint32_t(6)); }); });
(void)({ const Value t96984 = p_48292; ({ const Value t96985[] = {get(v_48295, NM(35), SITE(63104)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t96986 = v_48295; ({ const Value t96987[] = {TX(5863), TX(5864)}; invoke(t96986, NM(254), SITE(63105), t96987, uint32_t(2)); }); }), ({ Obj* t96988 = object(2); copyInto(t96988, G.BOLD_134); t96988->put(NM(2518), Value(22.0)); Value{t96988}; })}; invoke(t96984, NM(2565), SITE(63106), t96985, uint32_t(6)); }); });
(void)({ const Value t96989 = p_48292; ({ const Value t96990[] = {get(v_48295, NM(927), SITE(63107)), Value(15.5), Value(69.5), Value(12.5), TX(5863), ({ Obj* t96991 = object(2); copyInto(t96991, G.SANS_130); t96991->put(NM(2518), Value(34.0)); Value{t96991}; })}; invoke(t96989, NM(2565), SITE(63108), t96990, uint32_t(6)); }); });
(void)({ const Value t96992 = p_48292; ({ const Value t96993[] = {get(v_48295, NM(2574), SITE(63109)), Value(15.5), Value(83.0), Value(6.6), TX(5865), made(SHAPE(1162), {Value(1.0), Value(34.0)})}; invoke(t96992, NM(37), SITE(63110), t96993, uint32_t(6)); }); });
return undefined;
}
// back 4882
Value w6879(const Call& c) { Globals& G = *now_; (void)c;     Value p_48398 = c[0]; Value S37_48399 = c[1]; Value D10_48400 = c[2]; 
Value x_48401 = get(p_48398, NM(7), SITE(63350));
(void)({ const Value t97370 = p_48398; ({ const Value t97371[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1761), TX(5533), Value(1.4)}; invoke(t97370, NM(107), SITE(63351), t97371, uint32_t(8)); }); });
(void)({ const Value t97372 = p_48398; ({ const Value t97373[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5953)}; invoke(t97372, NM(2577), SITE(63352), t97373, uint32_t(5)); }); });
for (Walk t97374(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t97374.next();) { const Value t97375 = listOf(t97374.now()); Value a2_48402 = element(t97375, 0.0); Value b_48403 = element(t97375, 1.0);
(void)({ const Value t97376 = p_48398; ({ const Value t97377[] = {a2_48402, b_48403, Value(4.6), Value((num(a2_48402) * num(b_48403)))}; invoke(t97376, NM(2580), SITE(63353), t97377, uint32_t(4)); }); });
}
for (Walk t97378(listed({listed({Value((-101.0)), Value((-48.0)), TX(5954), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5172), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t97380[] = {D10_48400}; call(G.two_124, undefined, t97380, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5180), Value(0.0)})})); t97378.next();) { const Value t97379 = listOf(t97378.now()); Value px3_48404 = element(t97379, 0.0); Value py2_48405 = element(t97379, 1.0); Value name_48406 = element(t97379, 2.0); Value yel_48407 = element(t97379, 3.0);
{
(void)({ const Value t97381 = p_48398; ({ const Value t97382[] = {px3_48404, py2_48405, Value(26.0), TX(5411)}; invoke(t97381, NM(246), SITE(63354), t97382, uint32_t(4)); }); });
(void)({ const Value t97383 = p_48398; ({ const Value t97384[] = {px3_48404, py2_48405, Value(25.4), Value(1.4), TX(5955)}; invoke(t97383, NM(47), SITE(63355), t97384, uint32_t(5)); }); });
(void)({ const Value t97385 = p_48398; ({ const Value t97386[] = {px3_48404, py2_48405, Value(23.4), TX(5956)}; invoke(t97385, NM(246), SITE(63356), t97386, uint32_t(4)); }); });
if (truthy(yel_48407)) {
{
(void)({ const Value t97387 = TX(5957); set(x_48401, NM(25), t97387, SITE(63357)); t97387; });
(void)({ const Value t97388 = x_48401; invoke(t97388, NM(174), SITE(63358), nullptr, uint32_t(0)); });
(void)({ const Value t97389 = x_48401; ({ const Value t97390[] = {px3_48404, py2_48405, Value(23.4), ({ const Value t97391[] = {Value(118.0)}; call(G.clk_101, undefined, t97391, uint32_t(1)); }), ({ const Value t97392[] = {Value(242.0)}; call(G.clk_101, undefined, t97392, uint32_t(1)); })}; invoke(t97389, NM(190), SITE(63359), t97390, uint32_t(5)); }); });
(void)({ const Value t97393 = x_48401; invoke(t97393, NM(176), SITE(63360), nullptr, uint32_t(0)); });
}
}
{ double i_48408 = 0.0;
for (; (i_48408 <= 6.0); (i_48408 = (i_48408 + 1.0))) {
{
Value a2_48409 = ({ const Value t97395[] = {Value(((-116.0) + (i_48408 * 38.7)))}; call(G.clk_101, undefined, t97395, uint32_t(1)); }); double c2_48410 = std::cos(num(a2_48409)); double s2_48411 = std::sin(num(a2_48409));
(void)({ const Value t97396 = p_48398; ({ const Value t97397[] = {TX(5232), Value((truthy(Jmod(i_48408, 2.0)) ? 1.2 : 2.2)), add(px3_48404, Value((c2_48410 * 22.0))), add(py2_48405, Value((s2_48411 * 22.0))), add(px3_48404, Value((c2_48410 * 16.5))), add(py2_48405, Value((s2_48411 * 16.5)))}; invoke(t97396, NM(48), SITE(63361), t97397, uint32_t(6)); }); });
}
} }
(void)({ const Value t97398 = p_48398; ({ const Value t97399[] = {name_48406, px3_48404, add(py2_48405, Value(15.5)), Value(7.0), (truthy(yel_48407) ? TX(578) : TX(5958)), made(SHAPE(1207), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t97398, NM(103), SITE(63362), t97399, uint32_t(6)); }); });
}
}
(void)({ const Value t97400 = p_48398; ({ const Value t97401[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4589)}; invoke(t97400, NM(246), SITE(63363), t97401, uint32_t(4)); }); });
(void)({ const Value t97402 = p_48398; ({ const Value t97403[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5959)}; invoke(t97402, NM(47), SITE(63364), t97403, uint32_t(5)); }); });
(void)({ const Value t97404 = p_48398; ({ const Value t97405[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5960), TX(5961)}; invoke(t97404, NM(712), SITE(63365), t97405, uint32_t(5)); }); });
(void)({ const Value t97406 = p_48398; ({ const Value t97407[] = {S37_48399, Value(78.0), made(SHAPE(1156), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5366), TX(5366), TX(5962)}), TX(5963)})}; invoke(t97406, NM(2566), SITE(63366), t97407, uint32_t(3)); }); });
(void)({ const Value t97408 = p_48398; ({ const Value t97409[] = {S37_48399, get(S37_48399, NM(1126), SITE(63367)), get(S37_48399, NM(303), SITE(63368)), Value(79.4), Value(3.4), TX(5963)}; invoke(t97408, NM(929), SITE(63369), t97409, uint32_t(6)); }); });
(void)({ const Value t97410 = p_48398; ({ const Value t97411[] = {S37_48399, Value(56.0), Value(14.5), TX(5366), made(SHAPE(1157), {G.WERKS_129, TX(5963)})}; invoke(t97410, NM(2567), SITE(63370), t97411, uint32_t(5)); }); });
(void)({ const Value t97412 = p_48398; ({ const Value t97413[] = {add(add(TX(5220), get(S37_48399, NM(2568), SITE(63371))), TX(5964)), Value(0.0), Value(21.0), Value(7.6), TX(5587), made(SHAPE(1200), {TX(5663), Value(700.0), Value(60.0)})}; invoke(t97412, NM(37), SITE(63372), t97413, uint32_t(6)); }); });
(void)({ const Value t97414 = p_48398; ({ const Value t97415[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5965), TX(5966), Value(1.4)}; invoke(t97414, NM(284), SITE(63373), t97415, uint32_t(8)); }); });
return undefined;
}
// v 6942
Value w7075(const Call& c) { (void)c;     Value t_49370 = c[0]; 
return ({ const Value t100317 = get(t_49370, NM(2538), SITE(65535)); truthy(t100317) ? t100317 : Value(0.0); });
}
// on 7139
Value w7099(const Call& c) { Globals& G = *now_; (void)c;     Value p_49471 = c[0]; Value v_49472 = c[1]; Value t_49473 = c[2]; Value c2_49474 = c[3]; Value D10_49475 = c[4]; 
double n3_49476 = 40.0; double L3_49479 = (({ Value t100455 = get(v_49472, NM(0), SITE(65651)); (num(t100455) / num(get(v_49472, NM(303), SITE(65652)))); }) * n3_49476); double R4_49480 = (({ Value t100456 = get(v_49472, NM(1126), SITE(65653)); (num(t100456) / num(get(v_49472, NM(303), SITE(65654)))); }) * n3_49476);
{ double i_49484 = 0.0;
for (; (i_49484 < n3_49476); (i_49484 = (i_49484 + 1.0))) {
{
Value h4_49485 = f7101((i_49484 + 0.5));
(void)({ const Value t100458 = p_49471; ({ const Value t100459[] = {Value(f7100(i_49484, n3_49476)), Value(((-3.6) - num(h4_49485))), Value(((26.4 / n3_49476) * 0.8)), h4_49485, ((i_49484 < L3_49479) ? ((i_49484 >= R4_49480) ? TX(5547) : TX(6404)) : ((i_49484 >= R4_49480) ? TX(6405) : TX(6406)))}; invoke(t100458, NM(229), SITE(65655), t100459, uint32_t(5)); }); });
}
} }
double s2_49481 = std::ceil((num(get(v_49472, NM(303), SITE(65656))) / 8000.0));
{ double i_49486 = 0.0;
for (; ({ double t100461 = i_49486; (t100461 <= (num(get(v_49472, NM(303), SITE(65657))) / 1000.0)); }); (void)(i_49486 = (i_49486 + s2_49481))) {
(void)({ const Value t100462 = p_49471; ({ const Value t100463[] = {Value(i_49486), Value(f7100((({ double t100464 = i_49486; (t100464 / (num(get(v_49472, NM(303), SITE(65658))) / 1000.0)); }) * n3_49476), n3_49476)), Value((-2.4)), Value(1.1), (({ double t100465 = (i_49486 * 1000.0); less(Value(t100465), get(v_49472, NM(1126), SITE(65659)), 3); }) ? TX(6407) : TX(6408)), G.LEAN_167}; invoke(t100462, NM(2495), SITE(65660), t100463, uint32_t(6)); }); });
} }
(void)({ const Value t100466 = p_49471; ({ const Value t100467[] = {get(v_49472, NM(927), SITE(65661)), Value((-2.6)), Value(2.4), Value(5.0), TX(288), G.LEAN_167}; invoke(t100466, NM(2495), SITE(65662), t100467, uint32_t(6)); }); });
(void)({ const Value t100468 = p_49471; ({ const Value t100469[] = {get(G.U_21, NM(140), SITE(65663)), Value((-2.6)), Value(6.2), Value(1.2), TX(6409)}; invoke(t100468, NM(2610), SITE(65664), t100469, uint32_t(5)); }); });
(void)({ const Value t100470 = p_49471; ({ const Value t100471[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_49472, NM(35), SITE(65665)), TX(17)) ? TX(6410) : TX(6411))}; invoke(t100470, NM(107), SITE(65666), t100471, uint32_t(6)); }); });
(void)({ const Value t100472 = p_49471; ({ const Value t100473[] = {get(v_49472, NM(35), SITE(65667)), Value(10.2), Value(2.7), Value(4.4), TX(288), made(SHAPE(1130), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t100472, NM(2495), SITE(65668), t100473, uint32_t(6)); }); });
(void)({ const Value t100474 = p_49471; ({ const Value t100475[] = {TX(5660), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_49472, NM(1497), SITE(65669)), Value(112.0), 1) ? TX(6389) : TX(6409))}; invoke(t100474, NM(1528), SITE(65670), t100475, uint32_t(5)); }); });
(void)({ const Value t100476 = p_49471; ({ const Value t100477[] = {Value(Jround(num(({ const Value t100478 = G.U_21; ({ const Value t100479[] = {TX(5006), get(v_49472, NM(1497), SITE(65671))}; invoke(t100478, NM(317), SITE(65672), t100479, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6412)}; invoke(t100476, NM(2495), SITE(65673), t100477, uint32_t(5)); }); });
(void)({ const Value t100480 = p_49471; ({ const Value t100481[] = {TX(227), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_49472, NM(457), SITE(65674)), Value(0.12), 0) ? TX(6390) : TX(6409))}; invoke(t100480, NM(1528), SITE(65675), t100481, uint32_t(5)); }); });
(void)({ const Value t100482[] = {p_49471, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_49472, NM(457), SITE(65676)), TX(6412)}; call(G.bar_178, undefined, t100482, uint32_t(7)); });
return undefined;
}
// function 7472
Value w7142(const Call& c) { (void)c;     Value c3_49629 = c[0]; 
return Value((equal(get(c3_49629, NM(158), SITE(65927)), TX(5148)) && less(get(c3_49629, NM(152), SITE(65928)), Value(7.4), 3)));
}
// function 7629
Value w7161(const Call& c) { (void)c;   const Value g_49708 = c.fn->held_()[0]; const Value ink_49684 = c.fn->held_()[1]; const Value tone3_49676 = c.fn->held_()[2]; const Value glow4_49677 = c.fn->held_()[3];  const Value t100986 = listOf(c[0]); Value a2_49709 = element(t100986, 0.0); Value q2_49710 = element(t100986, 1.0); 
return ({ const Value t100987 = g_49708; ({ const Value t100988[] = {a2_49709, f7158(q2_49710, undefined, undefined, tone3_49676, glow4_49677)}; invoke(t100987, NM(43), SITE(66171), t100988, uint32_t(2)); }); });
}
// depth 7709
Value w7172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49749 = c[0]; Value c2_49750 = c[1]; 
Value g_49751 = ({ const Value t101075 = x_49749; ({ const Value t101076[] = {Value(0.0), Value(({ Value t101077 = get(c2_49750, NM(256), SITE(66237)); (num(t101077) - num(get(c2_49750, NM(152), SITE(66238)))); })), Value(0.0), Value(({ Value t101078 = get(c2_49750, NM(256), SITE(66239)); (num(t101078) - (num(get(c2_49750, NM(152), SITE(66240))) * 0.35)); }))}; invoke(t101075, NM(280), SITE(66241), t101076, uint32_t(4)); }); });
(void)({ const Value t101079 = g_49751; ({ const Value t101080[] = {Value(0.0), TX(6447)}; invoke(t101079, NM(43), SITE(66242), t101080, uint32_t(2)); }); });
(void)({ const Value t101081 = g_49751; ({ const Value t101082[] = {Value(1.0), TX(1496)}; invoke(t101081, NM(43), SITE(66243), t101082, uint32_t(2)); }); });
(void)({ const Value t101083 = g_49751; set(x_49749, NM(25), t101083, SITE(66244)); t101083; });
(void)({ const Value t101084 = x_49749; invoke(t101084, NM(174), SITE(66245), nullptr, uint32_t(0)); });
(void)({ const Value t101085 = x_49749; ({ const Value t101086[] = {get(c2_49750, NM(7), SITE(66246)), get(c2_49750, NM(256), SITE(66247)), get(c2_49750, NM(152), SITE(66248)), Value(0.0), Value(G.TAU3_151)}; invoke(t101085, NM(190), SITE(66249), t101086, uint32_t(5)); }); });
(void)({ const Value t101087 = x_49749; invoke(t101087, NM(176), SITE(66250), nullptr, uint32_t(0)); });
return undefined;
}
// pumpsOf 9194
Value w7332(const Call& c) { Globals& G = *now_; (void)c;     Value type_50636 = c[0]; Value t103098 = c[1]; if (t103098.undef()) t103098 = Value(0.0); Value nth2_50637 = t103098; 
Value p_50638 = ({ const Value t103099[] = {TX(57), type_50636}; call(G.peopleOf_297, undefined, t103099, uint32_t(2)); });
return (truthy(({ const Value t103105 = ({ const Value t103100 = G.THATCH_298; ({ const Value t103101[] = {type_50636}; invoke(t103100, NM(57), SITE(67993), t103101, uint32_t(1)); }); }); truthy(t103105) ? t103105 : ({ const Value t103104 = ({ const Value t103102 = G.REED_299; ({ const Value t103103[] = {type_50636}; invoke(t103102, NM(57), SITE(67994), t103103, uint32_t(1)); }); }); !truthy(t103104) ? t103104 : Value(double(i32(num(nth2_50637)) & i32(1.0))); }); })) ? TX(694) : ((((equal(p_50638, TX(920)) || equal(p_50638, TX(927))) && !equal(type_50636, TX(6503))) && !truthy(double(i32(num(nth2_50637)) & i32(1.0)))) ? TX(1849) : TX(133)));
}
// sightOf 9908
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50810 = c[0]; Value what_50811 = c[1]; 
return ({ const Value t103360 = ({ Value t103358; t103358 = ({ const Value t103359 = element(G.OWN_378, land2_50810); if (t103359.none()) goto L103357; element(t103359, what_50811); }); L103357: t103358; }); truthy(t103360) ? t103360 : element(G.SIGHTS_380, what_50811); });
}
// r 11432
Value f7462(double n3_51061, Value sd_51054, Value i_51051, Value t_51052) { Globals& G = *now_; 
return ({ const Value t103694[] = {sd_51054, Value((2600.0 + n3_51061)), i_51051, t_51052}; call(G.hash_228, undefined, t103694, uint32_t(4)); });
}
// draw 12564
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51629 = c[0]; Value r_51630 = c[1]; Value s2_51631 = c[2]; 
(void)({ const Value t105069 = P15_51629; ({ const Value t105070[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM_511}; invoke(t105069, NM(107), SITE(69373), t105070, uint32_t(5)); }); });
(void)({ const Value t105071 = P15_51629; ({ const Value t105072[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t105071, NM(107), SITE(69374), t105072, uint32_t(5)); }); });
(void)({ const Value t105073 = P15_51629; ({ const Value t105074[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t105075 = P15_51629; ({ const Value t105076[] = {G.COPPER_514}; invoke(t105075, NM(264), SITE(69375), t105076, uint32_t(1)); }); })}; invoke(t105073, NM(260), SITE(69376), t105074, uint32_t(2)); }); });
(void)({ const Value t105077[] = {P15_51629, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_51631, Value(0.3)}; call(G.win_519, undefined, t105077, uint32_t(9)); });
(void)({ const Value t105078[] = {P15_51629, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_51631, Value(1.0)), Value(0.3)}; call(G.win_519, undefined, t105078, uint32_t(9)); });
(void)({ const Value t105079 = P15_51629; ({ const Value t105080[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM_511}; invoke(t105079, NM(107), SITE(69377), t105080, uint32_t(5)); }); });
(void)({ const Value t105081[] = {P15_51629, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_51631, Value(2.0)), Value(0.3)}; call(G.win_519, undefined, t105081, uint32_t(9)); });
(void)({ const Value t105082 = P15_51629; ({ const Value t105083[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t105082, NM(107), SITE(69378), t105083, uint32_t(5)); }); });
Value l_51632 = Value(array());
{ double e_51633 = 0.0;
for (; (e_51633 <= 12.0); (e_51633 = (e_51633 + 1.0))) {
{
double t_51634 = (M_PI * (1.0 - (e_51633 / 12.0)));
(void)({ const Value t105085 = l_51632; ({ const Value t105086[] = {listed({Value((23.0 + (11.0 * std::cos(t_51634)))), Value((29.6 + (13.0 * std::sin(t_51634))))})}; invoke(t105085, NM(2), SITE(69379), t105086, uint32_t(1)); }); });
}
} }
(void)({ const Value t105087 = P15_51629; ({ const Value t105088[] = {l_51632, ({ const Value t105089 = P15_51629; ({ const Value t105090[] = {G.COPPER_514}; invoke(t105089, NM(264), SITE(69380), t105090, uint32_t(1)); }); })}; invoke(t105087, NM(260), SITE(69381), t105088, uint32_t(2)); }); });
for (Walk t105091(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t105091.next();) { Value a2_51635 = t105091.now();
(void)({ const Value t105092 = P15_51629; ({ const Value t105093[] = {listed({listed({listed({Value((23.0 + (num(a2_51635) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_51635) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t105092, NM(261), SITE(69382), t105093, uint32_t(3)); }); });
}
(void)({ const Value t105094 = P15_51629; ({ const Value t105095[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM_511}; invoke(t105094, NM(107), SITE(69383), t105095, uint32_t(5)); }); });
(void)({ const Value t105096[] = {P15_51629, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_51631, Value(0.4)}; call(G.win_519, undefined, t105096, uint32_t(9)); });
(void)({ const Value t105097[] = {P15_51629, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_514, Value(0.3)}; call(G.tri_518, undefined, t105097, uint32_t(7)); });
(void)({ const Value t105098[] = {P15_51629, Value(23.0), Value(51.0)}; call(G.cross_520, undefined, t105098, uint32_t(3)); });
(void)({ const Value t105099 = P15_51629; ({ const Value t105100[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM_511}; invoke(t105099, NM(107), SITE(69384), t105100, uint32_t(5)); }); });
(void)({ const Value t105101 = P15_51629; ({ const Value t105102[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM_511}; invoke(t105101, NM(260), SITE(69385), t105102, uint32_t(2)); }); });
for (Walk t105103(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t105103.next();) { Value a2_51636 = t105103.now();
(void)({ const Value t105104 = P15_51629; ({ const Value t105105[] = {a2_51636, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t105104, NM(107), SITE(69386), t105105, uint32_t(5)); }); });
}
(void)({ const Value t105106 = P15_51629; ({ const Value t105107[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t105106, NM(107), SITE(69387), t105107, uint32_t(5)); }); });
(void)({ const Value t105108[] = {P15_51629, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_51631, Value(3.0)), Value(0.3)}; call(G.win_519, undefined, t105108, uint32_t(9)); });
return undefined;
}
// rib 13082
Value f7612(Value X_51897, Value col_51898, double w_51899, Value cut3_51881, double N8_51883, Value H6_51871, Value c2_51866, double z0_51869, Value B13_51868, Value K_51862) { Globals& G = *now_; 
{ double a2_51900 = 0.0;
for (; (a2_51900 < 3.0); (a2_51900 = (a2_51900 + 1.0))) {
{
Value u0_51901 = element(cut3_51881, a2_51900); Value u1_51902 = element(cut3_51881, (a2_51900 + 1.0)); double rise_51903 = ((a2_51900 == 1.0) ? 15.0 : 11.0); Value up6_51904 = Value(array()); Value lo_51905 = Value(array()); Value bars6_51906 = Value(array());
{ double e_51907 = 0.0;
for (; (e_51907 <= N8_51883); (e_51907 = (e_51907 + 1.0))) {
{
double v_51908 = (e_51907 / N8_51883); Value z_51909 = f7611(({ const Value t105807[] = {u0_51901, u1_51902, Value(v_51908)}; call(G.mix3_225, undefined, t105807, uint32_t(3)); }), z0_51869, B13_51868); double h4_51910 = (((4.0 * v_51908) * (1.0 - v_51908)) * rise_51903);
(void)({ const Value t105808 = up6_51904; ({ const Value t105809[] = {f7608(X_51897, add(add(H6_51871, Value(h4_51910)), Value(1.6)), z_51909, K_51862)}; invoke(t105808, NM(2), SITE(69822), t105809, uint32_t(1)); }); });
(void)({ const Value t105810 = lo_51905; ({ const Value t105811[] = {f7608(X_51897, Value((num(add(H6_51871, Value((h4_51910 * 0.9)))) - 0.2)), z_51909, K_51862)}; invoke(t105810, NM(2), SITE(69823), t105811, uint32_t(1)); }); });
if (truthy(({ const double t105812 = e_51907; !truthy(t105812) ? Value(t105812) : Value((e_51907 < N8_51883)); }))) {
(void)({ const Value t105813 = bars6_51906; ({ const Value t105814[] = {listed({f7608(X_51897, H6_51871, z_51909, K_51862), f7608(X_51897, add(H6_51871, Value(h4_51910)), z_51909, K_51862)})}; invoke(t105813, NM(2), SITE(69824), t105814, uint32_t(1)); }); });
}
}
} }
(void)f7609(({ Arr* t105815 = array(2); spread(t105815, up6_51904); spread(t105815, ({ const Value t105816 = lo_51905; invoke(t105816, NM(216), SITE(69825), nullptr, uint32_t(0)); })); Value{t105815}; }), col_51898, undefined, c2_51866, K_51862);
(void)({ const Value t105817 = c2_51866; invoke(t105817, NM(174), SITE(69826), nullptr, uint32_t(0)); });
for (Walk t105818(bars6_51906); t105818.next();) { const Value t105819 = listOf(t105818.now()); Value s2_51911 = element(t105819, 0.0); Value t_51912 = element(t105819, 1.0);
{
(void)({ const Value t105820 = c2_51866; ({ Arr* t105821 = array(1); spread(t105821, s2_51911); const Value t105821r = invoke(t105820, NM(181), SITE(69827), t105821->a, uint32_t(t105821->n)); keep(t105821); t105821r; }); });
(void)({ const Value t105822 = c2_51866; ({ Arr* t105823 = array(1); spread(t105823, t_51912); const Value t105823r = invoke(t105822, NM(180), SITE(69828), t105823->a, uint32_t(t105823->n)); keep(t105823); t105823r; }); });
}
}
(void)({ const Value t105824 = col_51898; set(c2_51866, NM(173), t105824, SITE(69829)); t105824; });
(void)({ const double t105825 = w_51899; set(c2_51866, NM(177), Value(t105825), SITE(69830)); t105825; });
(void)({ const Value t105826 = c2_51866; invoke(t105826, NM(178), SITE(69831), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// krampus 15531
Value w7837(const Call& c) { Globals& G = *now_; (void)c;     Value K_53138 = c[0]; Value q2_53139 = c[1]; Value T5_53140 = c[2]; 
{ double j_53144 = 0.0;
for (; (j_53144 < 5.0); (j_53144 = (j_53144 + 1.0))) {
{
Value X_53145 = ({ Value t109392 = ({ Value t109390 = get(q2_53139, NM(77), SITE(72296)); add(t109390, Value(((j_53144 - 2.0) * 1.7))); }); add(t109392, Value((0.5 * std::sin(({ double t109391 = (num(get(K_53138, NM(148), SITE(72297))) * 1.4); (t109391 + (j_53144 * 2.0)); }))))); }); const Value t109395 = listOf(({ const Value t109393 = T5_53140; ({ const Value t109394[] = {X_53145}; invoke(t109393, NM(53), SITE(72298), t109394, uint32_t(1)); }); })); Value x2_53146 = element(t109395, 0.0); Value y2_53147 = element(t109395, 1.0); const Value t109396 = K_53138; needObject(t109396); Value c3_53148 = get(t109396, NM(154), SITE(72299)); const Value t109397 = T5_53140; needObject(t109397); Value m3_53149 = get(t109397, NM(250), SITE(72300));
(void)({ const Value t109398 = K_53138; ({ const Value t109399[] = {X_53145, get(q2_53139, NM(133), SITE(72301)), made(SHAPE(1311), {TX(6611), TX(6628), TX(1213), Value(({ double t109400 = (num(get(K_53138, NM(148), SITE(72302))) * 5.0); (t109400 + j_53144); })), Value(((std::sin(({ double t109401 = (num(get(K_53138, NM(148), SITE(72303))) * 0.7); (t109401 + j_53144); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t109398, NM(151), SITE(72304), t109399, uint32_t(3)); }); });
(void)({ const Value t109404 = ({ const Value t109402 = T5_53140; ({ const Value t109403[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t109402, NM(176), SITE(72305), t109403, uint32_t(1)); }); }); set(c3_53148, NM(173), t109404, SITE(72306)); t109404; });
(void)({ const double t109405 = Jmax(1.0, (0.07 * num(m3_53149))); set(c3_53148, NM(177), Value(t109405), SITE(72307)); t109405; });
(void)({ const Value t109406 = c3_53148; invoke(t109406, NM(174), SITE(72308), nullptr, uint32_t(0)); });
(void)({ const Value t109407 = c3_53148; ({ const Value t109408[] = {Value((num(x2_53146) - (0.07 * num(m3_53149)))), Value((num(y2_53147) - (1.64 * num(m3_53149))))}; invoke(t109407, NM(181), SITE(72309), t109408, uint32_t(2)); }); });
(void)({ const Value t109409 = c3_53148; ({ const Value t109410[] = {Value((num(x2_53146) - (0.26 * num(m3_53149)))), Value((num(y2_53147) - (1.86 * num(m3_53149)))), Value((num(x2_53146) - (0.14 * num(m3_53149)))), Value((num(y2_53147) - (2.14 * num(m3_53149))))}; invoke(t109409, NM(227), SITE(72310), t109410, uint32_t(4)); }); });
(void)({ const Value t109411 = c3_53148; ({ const Value t109412[] = {add(x2_53146, Value((0.09 * num(m3_53149)))), Value((num(y2_53147) - (1.64 * num(m3_53149))))}; invoke(t109411, NM(181), SITE(72311), t109412, uint32_t(2)); }); });
(void)({ const Value t109413 = c3_53148; ({ const Value t109414[] = {add(x2_53146, Value((0.28 * num(m3_53149)))), Value((num(y2_53147) - (1.86 * num(m3_53149)))), add(x2_53146, Value((0.16 * num(m3_53149)))), Value((num(y2_53147) - (2.14 * num(m3_53149))))}; invoke(t109413, NM(227), SITE(72312), t109414, uint32_t(4)); }); });
(void)({ const Value t109415 = c3_53148; invoke(t109415, NM(178), SITE(72313), nullptr, uint32_t(0)); });
}
} }
const Value t109418 = listOf(({ const Value t109416 = T5_53140; ({ const Value t109417[] = {add(get(q2_53139, NM(77), SITE(72314)), Value(5.0))}; invoke(t109416, NM(53), SITE(72315), t109417, uint32_t(1)); }); })); Value x_53141 = element(t109418, 0.0); Value y_53142 = element(t109418, 1.0); const Value t109419 = K_53138; needObject(t109419); Value c2_53143 = get(t109419, NM(154), SITE(72316));
if (less(get(get(K_53138, NM(186), SITE(72317)), NM(218), SITE(72318)), Value(0.01), 1)) {
{
(void)({ const Value t109424 = ({ const Value t109420 = K_53138; ({ const Value t109421[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t109422 = get(K_53138, NM(186), SITE(72319)); ({ const Value t109423[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t109422, NM(126), SITE(72320), t109423, uint32_t(4)); }); }))))}; invoke(t109420, NM(248), SITE(72321), t109421, uint32_t(2)); }); }); set(c2_53143, NM(25), t109424, SITE(72322)); t109424; });
(void)({ const Value t109425 = c2_53143; invoke(t109425, NM(174), SITE(72323), nullptr, uint32_t(0)); });
(void)({ const Value t109426 = c2_53143; ({ const Value t109427[] = {x_53141, Value((num(y_53142) - (0.5 * num(get(T5_53140, NM(250), SITE(72324)))))), Value(({ double t109428 = (0.4 + (0.1 * std::sin((num(get(K_53138, NM(148), SITE(72325))) * 12.0)))); (t109428 * num(get(T5_53140, NM(250), SITE(72326)))); })), Value(0.0), Value(G.TAU11_637)}; invoke(t109426, NM(190), SITE(72327), t109427, uint32_t(5)); }); });
(void)({ const Value t109429 = c2_53143; invoke(t109429, NM(176), SITE(72328), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 15992
Value w7855(const Call& c) { (void)c;   const Value a2_53255 = c.fn->held_()[0]; const double d_53266 = num(c.fn->held_()[1]); const Value w_53256 = c.fn->held_()[2];  const Value t109806 = listOf(c[0]); Value b_53267 = element(t109806, 0.0); Value q2_53268 = element(t109806, 1.0); 
return listed({add(a2_53255, Value(((d_53266 * num(q2_53268)) * num(w_53256)))), b_53267});
}
// disc 18994
Value w8089(const Call& c) { (void)c;   const Value P15_54751 = c.fn->held_()[0];  Value a2_54754 = c[0]; Value b_54755 = c[1]; Value r_54756 = c[2]; Value k_54757 = c[3]; Value s2_54758 = c[4]; 
return ({ const Value t113692 = P15_54751; ({ const Value t113693[] = {a2_54754, Value(((num(b_54755) * 0.25) + 0.5)), r_54756, k_54757, s2_54758}; invoke(t113692, NM(246), SITE(74980), t113693, uint32_t(5)); }); });
}
// secs 20586
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value m3_55121 = c[0]; Value a2_55122 = c[1]; Value top3_55123 = c[2]; Value fast_55124 = c[3]; 
return Value(({ double t114587 = ((2.19 * num(m3_55121)) / num(top3_55123)); double t114588 = std::sqrt(((7.52 * num(m3_55121)) / num(a2_55122))); double t114589 = Jcbrt((({ double t114584 = (52.5 * num(m3_55121)); (t114584 / G.G3_798); }) / num(fast_55124))); Jmax(Jmax(Jmax(Jmax(0.3, t114587), t114588), t114589), std::sqrt(std::sqrt(({ double t114586 = (({ double t114585 = (840.0 * num(m3_55121)); (t114585 / G.G3_798); }) / num(fast_55124)); (t114586 / G.SOFT2_803); })))); }));
}
// isCar 21226
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value k_55208 = c[0]; 
return Value((isIn(k_55208, G.CARS_856) || isIn(k_55208, G.JOINT_859)));
}
// sledge 21305
Value w8201(const Call& c) { (void)c;     Value c2_55237 = c[0]; Value a2_55238 = c[1]; Value b_55239 = c[2]; Value y_55240 = c[3]; 
double m3_55241 = (num(add(a2_55238, b_55239)) / 2.0);
(void)({ const Value t114784 = c2_55237; ({ const Value t114785[] = {Value((m3_55241 - 0.6)), add(y_55240, Value(0.08))}; invoke(t114784, NM(181), SITE(75594), t114785, uint32_t(2)); }); });
(void)({ const Value t114786 = c2_55237; ({ const Value t114787[] = {Value((m3_55241 + 0.4)), add(y_55240, Value(0.08))}; invoke(t114786, NM(180), SITE(75595), t114787, uint32_t(2)); }); });
(void)({ const Value t114788 = c2_55237; ({ const Value t114789[] = {Value((m3_55241 + 0.65)), add(y_55240, Value(0.1)), Value((m3_55241 + 0.6)), add(y_55240, Value(0.36))}; invoke(t114788, NM(227), SITE(75596), t114789, uint32_t(4)); }); });
(void)({ const Value t114790 = c2_55237; ({ const Value t114791[] = {Value((m3_55241 - 0.55)), add(y_55240, Value(0.3))}; invoke(t114790, NM(181), SITE(75597), t114791, uint32_t(2)); }); });
(void)({ const Value t114792 = c2_55237; ({ const Value t114793[] = {Value((m3_55241 + 0.5)), add(y_55240, Value(0.3))}; invoke(t114792, NM(180), SITE(75598), t114793, uint32_t(2)); }); });
(void)({ const Value t114794 = c2_55237; ({ const Value t114795[] = {Value((m3_55241 - 0.4)), add(y_55240, Value(0.08))}; invoke(t114794, NM(181), SITE(75599), t114795, uint32_t(2)); }); });
(void)({ const Value t114796 = c2_55237; ({ const Value t114797[] = {Value((m3_55241 - 0.4)), add(y_55240, Value(0.3))}; invoke(t114796, NM(180), SITE(75600), t114797, uint32_t(2)); }); });
(void)({ const Value t114798 = c2_55237; ({ const Value t114799[] = {Value((m3_55241 + 0.2)), add(y_55240, Value(0.08))}; invoke(t114798, NM(181), SITE(75601), t114799, uint32_t(2)); }); });
(void)({ const Value t114800 = c2_55237; ({ const Value t114801[] = {Value((m3_55241 + 0.2)), add(y_55240, Value(0.3))}; invoke(t114800, NM(180), SITE(75602), t114801, uint32_t(2)); }); });
return undefined;
}
// brave 23537
Value w8360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(550), SITE(77609)), NM(182), SITE(77610))) - 26.0) / 20.0))))));
}
// function 24691
Value w8466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_56554 = c[0]; 
return ({ const bool t118368 = !truthy(element(e_56554, 4.0)); t118368 ? Value(t118368) : ({ const Value t118365 = e_56554; const Value t118366 = element(t118365, Value(4.0)); ({ const Value t118367[] = {get(self, NM(966), SITE(79322))}; call(t118366, t118365, t118367, uint32_t(1)); }); }); });
}
// sneeze 26157
Value w8551(const Call& c) { Globals& G = *now_; (void)c;     Value t_57096 = c[0]; 
Value a2_57097 = ({ const Value t120226[] = {t_57096, Value(0.1), Value(0.9)}; call(G.ease2_1016, undefined, t120226, uint32_t(3)); }); double j_57098 = ({ Value t120229 = ({ const Value t120227[] = {t_57096, Value(1.0), Value(1.12)}; call(G.ease2_1016, undefined, t120227, uint32_t(3)); }); (num(t120229) * (1.0 - num(({ const Value t120228[] = {t_57096, Value(1.3), Value(1.9)}; call(G.ease2_1016, undefined, t120228, uint32_t(3)); })))); });
return made(SHAPE(1413), {Value(((((-0.12) * num(a2_57097)) * (1.0 - j_57098)) + (0.5 * j_57098))), ({ const Value t120230[] = {G.D3_1019, listed({Value(0.13), Value(0.1)}), a2_57097}; call(G.mid2_1018, undefined, t120230, uint32_t(3)); }), G.E_1020, Value(((((-0.35) * num(a2_57097)) * (1.0 - j_57098)) + (0.5 * j_57098)))});
}
// out2 30293
Value w8719(const Call& c) { Globals& G = *now_; (void)c;     Value v_57504 = c[0]; 
return Value((255.0 * num(({ const Value t120914[] = {Value((less(v_57504, Value(0.0031308), 2) ? (12.92 * num(v_57504)) : ((1.055 * Jpow(num(v_57504), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_224, undefined, t120914, uint32_t(1)); }))));
}
// much 30380
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57522 = c[0]; 
return Value(({ Value t120930 = element(q2_57522, 1.0); (num(t120930) * (truthy(({ const Value t120928 = G.LAW_1150; ({ const Value t120929[] = {element(q2_57522, 0.0)}; invoke(t120928, NM(57), SITE(81755), t120929, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// fits 30508
Value w8749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57640 = c[0]; Value side7_57641 = c[1]; 
Value w_57642 = get(self, NM(4), SITE(81912)); Value R4_57643 = ({ Value t121132 = get(G.BAY_1132, NM(360), SITE(81913)); add(t121132, get(G.BAY_1132, NM(351), SITE(81914))); }); Value c2_57644 = ({ const Value t121133 = w_57642; ({ const Value t121134[] = {X_57640}; invoke(t121133, NM(112), SITE(81915), t121134, uint32_t(1)); }); });
if (truthy(({ const Value t121140 = ({ const Value t121137 = ({ const Value t121136 = ({ const Value t121135 = get(w_57642, NM(117), SITE(81916)); truthy(t121135) ? t121135 : get(self, NM(340), SITE(81917)); }); truthy(t121136) ? t121136 : Value(((num(X_57640) - num(get(c2_57644, NM(123), SITE(81918)))) < 400.0)); }); truthy(t121137) ? t121137 : Value(((num(get(c2_57644, NM(75), SITE(81919))) - num(X_57640)) < 400.0)); }); truthy(t121140) ? t121140 : ({ const Value t121138 = self; ({ const Value t121139[] = {X_57640, side7_57641, add(R4_57643, Value(25.0))}; invoke(t121138, NM(399), SITE(81920), t121139, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_57645 = ({ const Value t121141 = w_57642; ({ const Value t121142[] = {X_57640}; invoke(t121141, NM(141), SITE(81921), t121142, uint32_t(1)); }); });
if (truthy(({ const Value t121147 = ({ const Value t121144 = ({ const bool t121143 = (less(get(q2_57645, NM(523), SITE(81922)), Value(0.02), 1) || less(get(q2_57645, NM(140), SITE(81923)), Value(2.1), 1)); t121143 ? Value(t121143) : get(get(c2_57644, NM(115), SITE(81924)), NM(124), SITE(81925)); }); truthy(t121144) ? t121144 : get(get(c2_57644, NM(115), SITE(81926)), NM(153), SITE(81927)); }); truthy(t121147) ? t121147 : Value((std::fabs(num(element(({ const Value t121145 = c2_57644; ({ const Value t121146[] = {Value((num(X_57640) - num(get(c2_57644, NM(123), SITE(81928)))))}; invoke(t121145, NM(454), SITE(81929), t121146, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t121148(({ const Value t121149 = w_57642; ({ const Value t121150[] = {Value((num(X_57640) - 300.0)), add(X_57640, Value(300.0))}; invoke(t121149, NM(74), SITE(81930), t121150, uint32_t(2)); }); })); t121148.next();) { Value i_57646 = t121148.now();
if ((((((((equal(get(i_57646, NM(56), SITE(81931)), TX(194)) && less(get(i_57646, NM(133), SITE(81932)), Value(130.0), 0)) || equal(get(i_57646, NM(56), SITE(81933)), TX(198))) && less(side7_57641, Value(0.0), 0)) && ({ double t121151 = std::fabs((num(get(i_57646, NM(77), SITE(81934))) - num(X_57640))); less(Value(t121151), add(R4_57643, Value(30.0)), 0); })) || ((((equal(get(i_57646, NM(56), SITE(81935)), TX(218)) || equal(get(i_57646, NM(56), SITE(81936)), TX(198))) || equal(get(i_57646, NM(56), SITE(81937)), TX(195))) || equal(get(i_57646, NM(56), SITE(81938)), TX(197))) && ({ double t121152 = std::fabs((num(get(i_57646, NM(77), SITE(81939))) - num(X_57640))); less(Value(t121152), add(R4_57643, Value(8.0)), 0); }))) || (equal(get(i_57646, NM(56), SITE(81940)), TX(60)) && ({ double t121153 = std::fabs(((num(get(i_57646, NM(77), SITE(81941))) - 45.0) - num(X_57640))); less(Value(t121153), add(R4_57643, Value(8.0)), 0); }))) || (equal(get(i_57646, NM(56), SITE(81942)), TX(47)) && ({ double t121154 = std::fabs(((num(get(i_57646, NM(77), SITE(81943))) - 130.0) - num(X_57640))); less(Value(t121154), add(R4_57643, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t121155(({ const Value t121156 = w_57642; ({ const Value t121157[] = {X_57640, add(X_57640, Value(2300.0))}; invoke(t121156, NM(74), SITE(81944), t121157, uint32_t(2)); }); })); t121155.next();) { Value i_57647 = t121155.now();
if (truthy(({ const Value t121159 = (equal(get(i_57647, NM(56), SITE(81947)), TX(40)) ? ({ const Value t121158[] = {get(w_57642, NM(78), SITE(81945))}; call(G.boardsOf_778, undefined, t121158, uint32_t(1)); }) : (equal(get(i_57647, NM(56), SITE(81946)), TX(41)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t121160[] = {Value(function(w8750, "", 1, {i_57647, X_57640, R4_57643}, 2))}; invoke(t121159, NM(55), SITE(81948), t121160, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t121161 = w_57642; ({ const Value t121162[] = {Value((num(X_57640) - 60.0)), add(X_57640, Value(460.0))}; invoke(t121161, NM(421), SITE(81949), t121162, uint32_t(2)); }); }), SITE(81950)))) {
return Value(false);
}
for (Walk t121163(listed({Value((-num(R4_57643))), Value(((-num(R4_57643)) / 2.0)), Value(0.0), Value((num(R4_57643) / 2.0)), R4_57643})); t121163.next();) { Value e_57649 = t121163.now();
{
Value s2_57650 = add(X_57640, e_57649); Value H6_57651 = ({ const Value t121164 = w_57642; ({ const Value t121165[] = {s2_57650}; invoke(t121164, NM(40), SITE(81951), t121165, uint32_t(1)); }); }); Value p_57652 = ({ const Value t121166 = w_57642; ({ const Value t121167[] = {s2_57650}; invoke(t121166, NM(141), SITE(81952), t121167, uint32_t(1)); }); });
if (truthy(({ const bool t121176 = (({ Value t121168 = get(p_57652, NM(49), SITE(81953)); !equal(t121168, get(q2_57645, NM(49), SITE(81954))); }) || (std::fabs(({ Value t121173 = ({ const Value t121169 = w_57642; ({ const Value t121170[] = {add(s2_57650, Value(5.0))}; invoke(t121169, NM(40), SITE(81955), t121170, uint32_t(1)); }); }); (num(t121173) - num(({ const Value t121171 = w_57642; ({ const Value t121172[] = {Value((num(s2_57650) - 5.0))}; invoke(t121171, NM(40), SITE(81956), t121172, uint32_t(1)); }); }))); })) > 0.7)); t121176 ? Value(t121176) : ({ const Value t121174 = self; ({ const Value t121175[] = {s2_57650, side7_57641}; invoke(t121174, NM(508), SITE(81957), t121175, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t121177(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t121177.next();) { const Value t121178 = listOf(t121177.now()); Value z_57653 = element(t121178, 0.0); Value up6_57654 = element(t121178, 1.0);
if (less(Value(std::fabs((num(H6_57651) - num(({ const Value t121179 = self; ({ const Value t121180[] = {s2_57650, z_57653, side7_57641}; invoke(t121179, NM(381), SITE(81958), t121180, uint32_t(3)); }); }))))), up6_57654, 1)) {
return Value(false);
}
}
for (Walk t121181(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t121181.next();) { Value d_57655 = t121181.now();
if (truthy(({ const Value t121182 = self; ({ const Value t121183[] = {Value(std::floor(({ Value t121184 = add(s2_57650, d_57655); (num(t121184) / G.STEP3_1135); }))), side7_57641}; invoke(t121182, NM(126), SITE(81959), t121183, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t121190 = less(side7_57641, Value(0.0), 0); !t121190 ? Value(t121190) : ({ Value t121186; t121186 = lengthOf(({ const Value t121187 = get(self, NM(78), SITE(81960)); const Value t121188 = get(t121187, NM(1380), SITE(81961)); if (t121188.none()) goto L121185; ({ const Value t121189[] = {Value(((num(X_57640) - num(R4_57643)) - 5.0)), add(add(X_57640, R4_57643), Value(5.0))}; call(t121188, t121187, t121189, uint32_t(2)); }); }), SITE(81962)); L121185: t121186; }); }))) {
return Value(false);
}
return Value(true);
}
// step 30767
Value w8786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t121428 = c[0]; needObject(t121428); Value s2_57765 = get(t121428, NM(77), SITE(82109)); Value v_57766 = get(t121428, NM(182), SITE(82110)); Value dt_57767 = get(t121428, NM(2468), SITE(82111)); Value len2_57768 = get(t121428, NM(58), SITE(82112)); Value d_57769 = get(t121428, NM(232), SITE(82113)); Value things21_57770 = get(t121428, NM(1385), SITE(82114)); Value t121429 = get(t121428, NM(909), SITE(82115)); if (t121429.undef()) t121429 = Value(0.0); Value pump_57771 = t121429; Value inside13_57772 = get(t121428, NM(1009), SITE(82116)); 
double mid5_57773 = (num(s2_57765) - num(d_57769));
if (less(dt_57767, Value(0.0), 1)) {
{
(void)({ const Value t121430 = self; const Value t121432 = get(t121430, NM(120), SITE(82117)); const Value t121433 = add(t121432, Value(({ double t121435 = ({ double t121434 = ((num(v_57766) - num(get(self, NM(1226), SITE(82118)))) / num(dt_57767)); (t121434 - num(get(self, NM(120), SITE(82119)))); }); (t121435 * (1.0 - std::exp(((-num(dt_57767)) / 0.15)))); }))); set(t121430, NM(120), t121433, SITE(82120)); t121433; });
(void)({ const Value t121436 = v_57766; set(self, NM(1226), t121436, SITE(82121)); t121436; });
}
}
if (((!truthy(inside13_57772) && less(({ const Value t121437[] = {Value(({ Value t121438 = get(self, NM(878), SITE(82122)); (num(t121438) - num(get(G.STOP_774, NM(879), SITE(82123)))); }))}; call(G.abs4_1154, undefined, t121437, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(632), SITE(82124))))) {
{
(void)({ const Value t121439 = get(G.STOP_774, NM(879), SITE(82125)); set(self, NM(878), t121439, SITE(82126)); t121439; });
(void)({ const Value t121440 = TX(6765); set(self, NM(537), t121440, SITE(82127)); t121440; });
return Value(0.0);
}
}
Value V4_57774 = ({ const Value t121441[] = {v_57766}; call(G.abs4_1154, undefined, t121441, uint32_t(1)); }); Value o_57775 = made(SHAPE(1463), {s2_57765, get(self, NM(878), SITE(82128)), get(self, NM(632), SITE(82129)), len2_57768, V4_57774, Value(1.9)});
Value tightest_57776 = undefined;
if (truthy(({ const bool t121442 = less(V4_57774, Value(0.02), 1); !t121442 ? Value(t121442) : lengthOf(things21_57770, SITE(82130)); }))) {
{
bool flip4_57778 = less(v_57766, Value(0.0), 0); Value T5_57779 = (flip4_57778 ? ({ const Value t121443 = things21_57770; ({ const Value t121444[] = {Value(function(w8787, "", 1, {Value(mid5_57773)}, 2))}; invoke(t121443, NM(16), SITE(82131), t121444, uint32_t(1)); }); }) : things21_57770); Value q3_57780 = (flip4_57778 ? ({ Obj* t121445 = object(3); copyInto(t121445, o_57775); t121445->put(NM(77), Value(((2.0 * mid5_57773) - num(s2_57765)))); t121445->put(NM(632), Value((-num(get(o_57775, NM(632), SITE(82132)))))); Value{t121445}; }) : o_57775); double far7_57781 = ({ double t121446 = (9.0 + (num(V4_57774) * 3.0)); (t121446 + ((num(V4_57774) * num(V4_57774)) / 5.0)); }); Value n3_57783 = ({ const Value t121447[] = {len2_57768, Value(1.9)}; call(G.need_1185, undefined, t121447, uint32_t(2)); }); bool slow5_57784 = (({ Value t121449 = get(self, NM(120), SITE(82133)); (num(t121449) * num(({ const Value t121448[] = {v_57766}; call(G.sign_1161, undefined, t121448, uint32_t(1)); }))); }) < (-0.12)); double halt_57785 = (slow5_57784 ? ({ double t121452 = (num(V4_57774) * num(V4_57774)); (t121452 / ({ double t121451 = (2.0 * (-num(get(self, NM(120), SITE(82134))))); (t121451 * num(({ const Value t121450[] = {v_57766}; call(G.sign_1161, undefined, t121450, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_57786 = f8788(get(self, NM(537), SITE(82135)), q3_57780, mid5_57773, T5_57779, far7_57781); Value trig_57787 = ({ const Value t121453[] = {({ Value t121454 = add(n3_57783, Value(0.5)); add(t121454, Value((num(V4_57774) * 1.2))); }), Value((less(V4_57774, Value(4.0), 1) ? ((2.0 * num(({ const Value t121455[] = {Value(((0.6 * num(V4_57774)) * num(V4_57774)))}; call(G.sqrt4_1160, undefined, t121455, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_1158, undefined, t121453, uint32_t(2)); });
if (!equal(get(self, NM(537), SITE(82136)), TX(6765))) {
{
Value h5_57791 = f8788(TX(6765), q3_57780, mid5_57773, T5_57779, far7_57781);
if ((!truthy(get(h5_57791, NM(883), SITE(82137))) || (({ Value t121457 = get(h5_57791, NM(488), SITE(82138)); less(t121457, ({ const Value t121456[] = {add(n3_57783, Value(5.0)), add(trig_57787, Value(4.0))}; call(G.max5_1158, undefined, t121456, uint32_t(2)); }), 1); }) && ({ Value t121458 = get(h5_57791, NM(488), SITE(82139)); less(t121458, Value((num(get(now4_57786, NM(488), SITE(82140))) - 1.0)), 1); })))) {
(void)({ const Value t121459 = TX(6765); set(self, NM(537), t121459, SITE(82141)); t121459; });
}
}
}
if (truthy(({ const Value t121462 = ({ const Value t121461 = ({ const Value t121460 = get(now4_57786, NM(883), SITE(82142)); !truthy(t121460) ? t121460 : Value(less(get(now4_57786, NM(488), SITE(82143)), trig_57787, 0)); }); !truthy(t121461) ? t121461 : Value(!(halt_57785 < (num(get(now4_57786, NM(488), SITE(82144))) - 0.2))); }); !truthy(t121462) ? t121462 : Value(!((((slow5_57784 && !flip4_57778) && less(pump_57771, Value((-0.4)), 1)) && less(pump_57771, get(now4_57786, NM(488), SITE(82145)), 0)) && less(V4_57774, Value(5.0), 0))); }))) {
{
Value l_57792 = element(({ const Value t121467 = ({ const Value t121465 = ({ const Value t121463 = listed({TX(6765), TX(1577), TX(1692)}); ({ const Value t121464[] = {Value(function(w8789, "", 1, {self}, 2))}; invoke(t121463, NM(52), SITE(82146), t121464, uint32_t(1)); }); }); ({ const Value t121466[] = {Value(function(w8790, "", 1, {q3_57780, Value(mid5_57773), T5_57779, Value(far7_57781)}, 2))}; invoke(t121465, NM(16), SITE(82147), t121466, uint32_t(1)); }); }); ({ const Value t121468[] = {Value(function(w8791, "", 2, {}, 2))}; invoke(t121467, NM(67), SITE(82148), t121468, uint32_t(1)); }); }), 0.0);
if (({ Value t121469 = element(l_57792, 1.0); less(t121469, add(get(now4_57786, NM(488), SITE(82149)), Value(1.5)), 1); })) {
(void)({ const Value t121470 = element(l_57792, 0.0); set(self, NM(537), t121470, SITE(82150)); t121470; });
} else {
if (equal(get(self, NM(537), SITE(82151)), TX(6765))) {
(void)({ const Value t121471 = TX(1577); set(self, NM(537), t121471, SITE(82152)); t121471; });
}
}
}
}
Value h4_57788 = f781(q3_57780, ({ Value t121472 = G.YARD_1162; element(t121472, get(self, NM(537), SITE(82153))); }), Value(mid5_57773), T5_57779, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t121473 = get(h4_57788, NM(883), SITE(82154)); !truthy(t121473) ? t121473 : Value(less(get(h4_57788, NM(488), SITE(82155)), Value(5.0), 0)); }))) {
(void)(tightest_57776 = ({ const Value t121474[] = {Value(1.1), Value((({ Value t121477 = ({ const Value t121475[] = {len2_57768}; call(G.tight_1176, undefined, t121475, uint32_t(1)); }); (num(t121477) * num(({ const Value t121476[] = {Value((num(add(get(h4_57788, NM(488), SITE(82156)), Value(0.4))) / num(n3_57783)))}; call(G.clamp01_1189, undefined, t121476, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_1158, undefined, t121474, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_57770, SITE(82157)))) {
(void)({ const Value t121478 = TX(6765); set(self, NM(537), t121478, SITE(82158)); t121478; });
}
}
Value q2_57777 = made(SHAPE(1464), {s2_57765, get(self, NM(878), SITE(82159)), get(self, NM(632), SITE(82160))});
if (less(V4_57774, Value(0.0), 1)) {
(void)({ Value t121480 = ({ Value t121479 = G.YARD_1162; element(t121479, get(self, NM(537), SITE(82161))); }); double t121481 = (num(v_57766) * num(dt_57767)); f780(q2_57777, t121480, Value(t121481), V4_57774, len2_57768, Value(5.0), tightest_57776); });
}
(void)({ const Value t121482 = get(q2_57777, NM(878), SITE(82162)); set(self, NM(878), t121482, SITE(82163)); t121482; });
(void)({ const Value t121483 = get(q2_57777, NM(632), SITE(82164)); set(self, NM(632), t121483, SITE(82165)); t121483; });
return Value(({ Value t121484 = get(self, NM(878), SITE(82166)); (num(t121484) - num(get(G.STOP_774, NM(879), SITE(82167)))); }));
}
// keep 31034
static Sleeper g8829(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_57886 = c[0]; Value k_57887 = c[1]; 
Value p_57888 = get(self, NM(236), SITE(82453));
{ for (; ; ) {
{
if (truthy(get(self, NM(2883), SITE(82454)))) {
{
(void)({ const double t121787 = (-num(get(p_57888, NM(77), SITE(82455)))); set(k_57887, NM(139), Value(t121787), SITE(82456)); t121787; });
(void)({ const Value t121789 = ({ const Value t121788 = TX(835); set(k_57887, NM(476), t121788, SITE(82457)); t121788; }); set(k_57887, NM(138), t121789, SITE(82458)); t121789; });
(void)(co_await Each{({ const Value t121790 = S37_57886; ({ const Value t121791[] = {Value(function(w8830, "", 0, {self}, 2)), Value(60.0)}; invoke(t121790, NM(962), SITE(82459), t121791, uint32_t(2)); }); })});
(void)({ const double t121792 = 0.0; set(k_57887, NM(476), Value(t121792), SITE(82460)); t121792; });
(void)(co_await Each{({ const Value t121793 = k_57887; ({ const Value t121794[] = {TX(983), Value(2.4)}; invoke(t121793, NM(949), SITE(82461), t121794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t121795 = k_57887; ({ const Value t121796[] = {TX(780), Value(8.0), made(SHAPE(118), {TX(63)})}; invoke(t121795, NM(949), SITE(82462), t121796, uint32_t(3)); }); })});
continue;
}
}
Value a2_57889 = element(get(self, NM(581), SITE(82463)), 0.0);
if (truthy(({ const Value t121802 = ({ const Value t121800 = ({ const Value t121797 = a2_57889; !truthy(t121797) ? t121797 : get(a2_57889, NM(447), SITE(82464)); }); !truthy(t121800) ? t121800 : Value(less(({ const Value t121798[] = {Value(({ Value t121799 = get(a2_57889, NM(7), SITE(82465)); (num(t121799) - num(get(p_57888, NM(888), SITE(82466)))); }))}; call(G.abs5_1204, undefined, t121798, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t121802) ? t121802 : Value(({ Value t121801 = get(a2_57889, NM(136), SITE(82467)); equal(t121801, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t121803 = (-num(get(p_57888, NM(77), SITE(82468)))); set(k_57887, NM(139), Value(t121803), SITE(82469)); t121803; });
(void)(co_await Each{({ const Value t121804 = k_57887; ({ const Value t121805[] = {(truthy(get(self, NM(2882), SITE(82471))) ? ({ const Value t121806 = S37_57886; ({ const Value t121807[] = {TX(202), TX(62)}; invoke(t121806, NM(946), SITE(82470), t121807, uint32_t(2)); }); }) : TX(64)), ({ const Value t121808 = S37_57886; ({ const Value t121809[] = {Value(0.8), Value(1.8)}; invoke(t121808, NM(140), SITE(82472), t121809, uint32_t(2)); }); })}; invoke(t121804, NM(949), SITE(82473), t121805, uint32_t(2)); }); })});
if (truthy(({ const bool t121812 = !truthy(get(self, NM(2882), SITE(82474))); !t121812 ? Value(t121812) : ({ const Value t121810 = S37_57886; ({ const Value t121811[] = {Value(0.5)}; invoke(t121810, NM(236), SITE(82475), t121811, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t121813 = k_57887; ({ const Value t121814[] = {TX(1015), Value(1.0)}; invoke(t121813, NM(949), SITE(82476), t121814, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_57890 = Value(function(w8831, "busy3", 0, {self}, 2)); Value r_57891 = ({ const Value t121815 = S37_57886; invoke(t121815, NM(152), SITE(82477), nullptr, uint32_t(0)); });
if (less(r_57891, Value(0.22), 0)) {
{
(void)({ const Value t121816 = get(p_57888, NM(77), SITE(82478)); set(k_57887, NM(139), t121816, SITE(82479)); t121816; });
(void)(co_await Each{({ const Value t121817 = k_57887; ({ const Value t121818[] = {TX(511), ({ const Value t121819 = S37_57886; ({ const Value t121820[] = {Value(1.0), Value(3.0)}; invoke(t121819, NM(140), SITE(82480), t121820, uint32_t(2)); }); })}; invoke(t121817, NM(949), SITE(82481), t121818, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t121821 = k_57887; ({ const Value t121822[] = {TX(202), ({ const Value t121823 = S37_57886; ({ const Value t121824[] = {Value(1.0), Value(4.0)}; invoke(t121823, NM(140), SITE(82482), t121824, uint32_t(2)); }); }), made(SHAPE(209), {get(p_57888, NM(77), SITE(82483))})}; invoke(t121821, NM(949), SITE(82484), t121822, uint32_t(3)); }); })});
(void)({ const double t121825 = (-num(get(p_57888, NM(77), SITE(82485)))); set(k_57887, NM(139), Value(t121825), SITE(82486)); t121825; });
}
} else {
if (less(r_57891, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t121826 = k_57887; ({ const Value t121827[] = {TX(1271), Value(3.4)}; invoke(t121826, NM(949), SITE(82487), t121827, uint32_t(2)); }); })});
}
} else {
{
Value T5_57892 = ({ Value t121830 = get(S37_57886, NM(147), SITE(82488)); add(t121830, ({ const Value t121828 = S37_57886; ({ const Value t121829[] = {Value(3.0), Value(9.0)}; invoke(t121828, NM(140), SITE(82489), t121829, uint32_t(2)); }); })); }); Value o_57893 = ({ const Value t121831 = S37_57886; ({ const Value t121832[] = {TX(64), TX(997), TX(63), TX(735), TX(202), TX(64), TX(807), TX(982)}; invoke(t121831, NM(946), SITE(82490), t121832, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t121833 = k_57887; ({ const Value t121834[] = {o_57893, Value(function(w8832, "", 0, {busy3_57890, S37_57886, T5_57892}, 2)), made(SHAPE(118), {(equal(o_57893, TX(63)) ? TX(63) : (equal(o_57893, TX(982)) ? TX(736) : (equal(o_57893, TX(735)) ? TX(826) : ({ 0.0; undefined; }))))})}; invoke(t121833, NM(949), SITE(82491), t121834, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w8829(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8829(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at15 31892
Value f8875(double u_58186, double w_58187, Value x_58175, double s2_58179, double l_58181, double f3_58180, Value h4_58176, double up6_58182, double d_58183) { 
return listed({add(add(x_58175, Value(0.28)), Value((((s2_58179 * l_58181) * u_58186) * (1.0 - ((0.18 * u_58186) * f3_58180))))), Value(((num(add(h4_58176, Value((up6_58182 * u_58186)))) - ((d_58183 * u_58186) * u_58186)) - w_58187))});
}
// reach3 32883
Value w8954(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58489 = c[0]; Value name_58490 = c[1]; 
Value w_58491 = ({ const Value t123847 = G.WIDE4_1277; ({ const Value t123848[] = {element(S37_58489, name_58490)}; invoke(t123847, NM(191), SITE(83939), t123848, uint32_t(1)); }); });
if (({ Value t123849 = w_58491; equal(t123849, ({ 0.0; undefined; })); })) {
{
(void)(w_58491 = Value(0.6));
for (Walk t123850(listed({element(S37_58489, name_58490), element(S37_58489, add(name_58490, TX(108)))})); t123850.next();) { Value l_58492 = t123850.now();
for (Walk t123851(({ const Value t123852 = l_58492; truthy(t123852) ? t123852 : Value(array()); })); t123851.next();) { Value g_58493 = t123851.now();
for (Walk t123853((truthy(get(g_58493, NM(223), SITE(83941))) ? get(g_58493, NM(223), SITE(83940)) : listed({g_58493}))); t123853.next();) { Value q2_58494 = t123853.now();
for (Walk t123854(q2_58494); t123854.next();) { Value p_58495 = t123854.now();
(void)(w_58491 = Value(({ Value t123855 = w_58491; double t123856 = (std::fabs(num(element(p_58495, 0.0))) + 0.02); Jmax(Jmax(num(t123855), t123856), (less(lengthOf(p_58495, SITE(83942)), Value(2.0), 1) ? (std::fabs(num(element(p_58495, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t123857 = G.WIDE4_1277; ({ const Value t123858[] = {element(S37_58489, name_58490), w_58491}; invoke(t123857, NM(194), SITE(83943), t123858, uint32_t(2)); }); });
}
}
return w_58491;
}
// function 37789
static Sleeper g9066(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58825 = c[0]; 
if (!truthy(get(S37_58825, NM(872), SITE(85354)))) {
co_return undefined;
}
Value a2_58826 = ({ const Value t125819 = S37_58825; ({ const Value t125820[] = {({ const Value t125821 = S37_58825; ({ const Value t125822[] = {TX(715), TX(762), TX(39), TX(1000), TX(943)}; invoke(t125821, NM(946), SITE(85355), t125822, uint32_t(5)); }); }), ({ const Value t125823 = S37_58825; ({ const Value t125824[] = {TX(12), TX(9)}; invoke(t125823, NM(946), SITE(85356), t125824, uint32_t(2)); }); })}; invoke(t125819, NM(947), SITE(85357), t125820, uint32_t(2)); }); }); Value m3_58827 = get(S37_58825, NM(872), SITE(85358)); Value F6_58828 = add(({ Value t125825 = get(m3_58827, NM(7), SITE(85359)); add(t125825, Value((num(get(m3_58827, NM(58), SITE(85360))) / 2.0))); }), Value(0.9)); double B13_58829 = (({ Value t125826 = get(m3_58827, NM(7), SITE(85361)); (num(t125826) - (num(get(m3_58827, NM(58), SITE(85362))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t125827 = a2_58826; ({ const Value t125828[] = {Value(B13_58829), get(G.Z_1307, NM(212), SITE(85363))}; invoke(t125827, NM(945), SITE(85364), t125828, uint32_t(2)); }); })});
(void)({ const double t125829 = 1.0; set(a2_58826, NM(139), Value(t125829), SITE(85365)); t125829; });
(void)(co_await Each{({ const Value t125830 = a2_58826; ({ const Value t125831[] = {TX(807), Value(2.5)}; invoke(t125830, NM(949), SITE(85366), t125831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125832 = a2_58826; ({ const Value t125833[] = {({ Value t125836 = get(m3_58827, NM(7), SITE(85367)); add(t125836, ({ const Value t125834 = S37_58825; ({ const Value t125835[] = {Value((-0.6)), Value(0.6)}; invoke(t125834, NM(140), SITE(85368), t125835, uint32_t(2)); }); })); }), get(G.Z_1307, NM(212), SITE(85369)), made(SHAPE(207), {Value(0.7)})}; invoke(t125832, NM(945), SITE(85370), t125833, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125837 = a2_58826; ({ const Value t125838[] = {({ const Value t125839 = S37_58825; ({ const Value t125840[] = {TX(202), TX(661), TX(834)}; invoke(t125839, NM(946), SITE(85371), t125840, uint32_t(3)); }); }), Value(3.0), made(SHAPE(118), {(truthy(({ const Value t125841 = S37_58825; ({ const Value t125842[] = {Value(0.5)}; invoke(t125841, NM(236), SITE(85372), t125842, uint32_t(1)); }); })) ? TX(665) : ({ 0.0; undefined; }))})}; invoke(t125837, NM(949), SITE(85373), t125838, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125843 = a2_58826; ({ const Value t125844[] = {F6_58828, get(G.Z_1307, NM(212), SITE(85374)), made(SHAPE(207), {Value(0.8)})}; invoke(t125843, NM(945), SITE(85375), t125844, uint32_t(3)); }); })});
(void)({ const double t125845 = (-1.0); set(a2_58826, NM(139), Value(t125845), SITE(85376)); t125845; });
(void)(co_await Each{({ const Value t125846 = a2_58826; ({ const Value t125847[] = {({ const Value t125848 = S37_58825; ({ const Value t125849[] = {TX(861), TX(661), TX(807)}; invoke(t125848, NM(946), SITE(85377), t125849, uint32_t(3)); }); }), Value(2.6), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t125846, NM(949), SITE(85378), t125847, uint32_t(3)); }); })});
Value t_58830 = Value(0.0);

while ((less(t_58830, Value(6.0), 0) && !f9067(S37_58825))) {
(void)(t_58830 = ({ Value t125850 = t_58830; add(t125850, (co_await Rest{undefined})); }));
}
if (f9067(S37_58825)) {
{
(void)({ const Value t125851 = S37_58825; ({ const Value t125852[] = {TX(836), Value((-20.0)), a2_58826}; invoke(t125851, NM(930), SITE(85379), t125852, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125853 = a2_58826; ({ const Value t125854[] = {TX(836), Value(3.0)}; invoke(t125853, NM(949), SITE(85380), t125854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125855 = a2_58826; ({ const Value t125856[] = {TX(861), Value(2.0)}; invoke(t125855, NM(949), SITE(85381), t125856, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t125857 = S37_58825; ({ const Value t125858[] = {Value(0.3)}; invoke(t125857, NM(236), SITE(85382), t125858, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125859 = a2_58826; ({ const Value t125860[] = {TX(837), Value(2.4)}; invoke(t125859, NM(949), SITE(85383), t125860, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t125861 = a2_58826; invoke(t125861, NM(951), SITE(85384), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9066(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9066(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37894
static Sleeper g9076(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58855 = c[0]; 
Value a2_58856 = ({ const Value t126018 = S37_58855; ({ const Value t126019[] = {({ const Value t126020 = S37_58855; ({ const Value t126021[] = {TX(762), TX(715), TX(943)}; invoke(t126020, NM(946), SITE(85498), t126021, uint32_t(3)); }); }), TX(12)}; invoke(t126018, NM(947), SITE(85499), t126019, uint32_t(2)); }); });
(void)({ const Value t126022 = TX(6825); set(a2_58856, NM(163), t126022, SITE(85500)); t126022; });
Value c2_58857 = ({ const Value t126023 = S37_58855; ({ const Value t126024[] = {TX(1282), add(get(S37_58855, NM(7), SITE(85501)), Value(0.9)), get(S37_58855, NM(133), SITE(85502))}; invoke(t126023, NM(954), SITE(85503), t126024, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126025 = a2_58856; ({ const Value t126026[] = {get(S37_58855, NM(7), SITE(85504)), get(S37_58855, NM(133), SITE(85505))}; invoke(t126025, NM(945), SITE(85506), t126026, uint32_t(2)); }); })});
(void)({ const double t126027 = 1.0; set(a2_58856, NM(139), Value(t126027), SITE(85507)); t126027; });
{ double i_58858 = 0.0;
for (; (i_58858 < 6.0); (i_58858 = (i_58858 + 1.0))) {
{
(void)(co_await Each{({ const Value t126029 = a2_58856; ({ const Value t126030[] = {TX(861), ({ const Value t126031 = S37_58855; ({ const Value t126032[] = {Value(3.0), Value(7.0)}; invoke(t126031, NM(140), SITE(85508), t126032, uint32_t(2)); }); })}; invoke(t126029, NM(949), SITE(85509), t126030, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126033 = a2_58856; ({ const Value t126034[] = {({ const Value t126035 = S37_58855; ({ const Value t126036[] = {TX(64), TX(63), TX(807), TX(717)}; invoke(t126035, NM(946), SITE(85510), t126036, uint32_t(4)); }); }), ({ const Value t126037 = S37_58855; ({ const Value t126038[] = {Value(2.0), Value(5.0)}; invoke(t126037, NM(140), SITE(85511), t126038, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t126033, NM(949), SITE(85512), t126034, uint32_t(3)); }); })});
}
} }
(void)({ const bool t126039 = true; set(c2_58857, NM(955), Value(t126039), SITE(85513)); t126039; });
(void)(co_await Each{({ const Value t126040 = a2_58856; ({ const Value t126041[] = {TX(837), Value(2.0)}; invoke(t126040, NM(949), SITE(85514), t126041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126042 = a2_58856; ({ const Value t126043[] = {Value(1.0)}; invoke(t126042, NM(951), SITE(85515), t126043, uint32_t(1)); }); })});
co_return undefined;
}
Value w9076(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9076(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38104
static Sleeper g9101(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58924 = c[0]; 
Value s2_58925 = ({ const Value t126460 = S37_58924; ({ const Value t126461[] = {TX(12), TX(9)}; invoke(t126460, NM(946), SITE(85814), t126461, uint32_t(2)); }); }); Value a2_58926 = ({ const Value t126462 = S37_58924; ({ const Value t126463[] = {({ const Value t126464 = S37_58924; ({ const Value t126465[] = {TX(39), TX(715), TX(964)}; invoke(t126464, NM(946), SITE(85815), t126465, uint32_t(3)); }); }), s2_58925}; invoke(t126462, NM(947), SITE(85816), t126463, uint32_t(2)); }); });
(void)({ const Value t126466 = S37_58924; ({ const Value t126467[] = {TX(1274), Value((-20.0)), a2_58926}; invoke(t126466, NM(930), SITE(85817), t126467, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126468 = a2_58926; ({ const Value t126469[] = {get(S37_58924, NM(7), SITE(85818)), get(S37_58924, NM(133), SITE(85819)), made(SHAPE(207), {Value(0.9)})}; invoke(t126468, NM(945), SITE(85820), t126469, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126470 = a2_58926; ({ const Value t126471[] = {TX(997), Value(4.0)}; invoke(t126470, NM(949), SITE(85821), t126471, uint32_t(2)); }); })});
(void)({ const Value t126472 = S37_58924; ({ const Value t126473[] = {TX(1274), Value((-20.0)), a2_58926}; invoke(t126472, NM(930), SITE(85822), t126473, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126474 = a2_58926; ({ const Value t126475[] = {Value((equal(s2_58925, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(207), {Value(0.9)})}; invoke(t126474, NM(951), SITE(85823), t126475, uint32_t(2)); }); })});
co_return undefined;
}
Value w9101(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9101(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 39357
double f9173(Value g_59176) { 
return (30.0 - num(get(g_59176, NM(879), SITE(86530))));
}
// function 39750
Value w9234(const Call& c) { (void)c;   const Value H6_59340 = c.fn->held_()[0];  Value p_59353 = c[0]; 
return element(element(H6_59340, get(p_59353, NM(49), SITE(87210))), 0.0);
}
// function 39779
Value w9245(const Call& c) { (void)c;   const Value E2_59374 = c.fn->held_()[0]; const double near13_59375 = num(c.fn->held_()[1]);  Value q2_59387 = c[0]; 
return (truthy(E2_59374) ? ({ Value t128104 = get(E2_59374, NM(77), SITE(87283)); add(t128104, Value(((num(q2_59387) - num(get(E2_59374, NM(77), SITE(87284)))) * near13_59375))); }) : q2_59387);
}
// hills 43324
Value w9442(const Call& c) { (void)c;     Value x_60482 = c[0]; Value w_60483 = c[1]; Value h4_60484 = c[2]; Value y_60485 = c[3]; Value a2_60486 = c[4]; Value col_60487 = c[5]; Value r_60488 = c[6]; 
(void)({ const Value t130333 = col_60487; set(x_60482, NM(25), t130333, SITE(88886)); t130333; });
(void)({ const Value t130334 = x_60482; invoke(t130334, NM(174), SITE(88887), nullptr, uint32_t(0)); });
(void)({ const Value t130335 = x_60482; ({ const Value t130336[] = {Value(0.0), h4_60484}; invoke(t130335, NM(181), SITE(88888), t130336, uint32_t(2)); }); });
{ double i_60489 = 0.0;
for (; (i_60489 <= 24.0); (i_60489 = (i_60489 + 1.0))) {
(void)({ const Value t130338 = x_60482; ({ const Value t130339[] = {Value(((num(w_60483) * i_60489) / 24.0)), Value(({ double t130341 = (num(h4_60484) * num(y_60485)); (t130341 + ({ double t130340 = (num(a2_60486) * num(h4_60484)); (t130340 * (num(call(r_60488, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t130338, NM(180), SITE(88889), t130339, uint32_t(2)); }); });
} }
(void)({ const Value t130342 = x_60482; ({ const Value t130343[] = {w_60483, h4_60484}; invoke(t130342, NM(180), SITE(88890), t130343, uint32_t(2)); }); });
(void)({ const Value t130344 = x_60482; invoke(t130344, NM(176), SITE(88891), nullptr, uint32_t(0)); });
return undefined;
}
// function 46794
Value w9539(const Call& c) { (void)c;     Value q2_60840 = c[0]; 
return ({ const Value t131078[] = {q2_60840, Value(16.0)}; call(global(NM(1135), SITE(89284)), undefined, t131078, uint32_t(2)); });
}
// boxjack 48170
Value w9581(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1712;
}
// lying 48198
Value w9609(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1693;
}
// function 48285
Value w9639(const Call& c) { (void)c;     Value a2_60921 = c[0]; Value c2_60922 = c[1]; 
return Value(double(i32(num(({ double t131221 = (num(a2_60921) * 31.0); add(Value(t131221), ({ const Value t131219 = c2_60922; ({ const Value t131220[] = {Value(0.0)}; invoke(t131219, NM(166), SITE(89362), t131220, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 48424
Value w9682(const Call& c) { (void)c;   const Value a2_61081 = c.fn->held_()[0]; const double m3_61083 = num(c.fn->held_()[1]); const Value b_61082 = c.fn->held_()[2];  Value i_61084 = c[0]; 
return Value((less(a2_61081, add(get(i_61084, NM(77), SITE(89575)), Value(m3_61083)), 0) && less(b_61082, Value((num(get(i_61084, NM(77), SITE(89576))) - m3_61083)), 1)));
}
// relight 50045
static Sleeper g9823(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t133093(({ Arr* t133094 = array(1); spread(t133094, ({ const Value t133095 = get(self, NM(456), SITE(90012)); invoke(t133095, NM(1319), SITE(90013), nullptr, uint32_t(0)); })); Value{t133094}; })); t133093.next();) { Value q2_62072 = t133093.now();
{
if ((((!truthy(get(q2_62072, NM(120), SITE(90014))) || !truthy(get(q2_62072, NM(705), SITE(90015)))) || ({ Value t133096 = get(q2_62072, NM(2940), SITE(90016)); !equal(t133096, get(self, NM(140), SITE(90017))); })) || !truthy(get(q2_62072, NM(286), SITE(90018))))) {
continue;
}
(void)({ const Value t133097 = made(SHAPE(1588), {q2_62072, Value(0.0)}); set(self, NM(2933), t133097, SITE(90019)); t133097; });
(void)({ const Value t133098 = self; ({ const Value t133099[] = {q2_62072}; invoke(t133098, NM(254), SITE(90020), t133099, uint32_t(1)); }); });
Value h4_62073 = get(self, NM(1767), SITE(90021)); Value now4_62074 = ({ Arr* t133100 = array(6); spread(t133100, ({ const Value t133101 = get(self, NM(2936), SITE(90022)); ({ const Value t133102[] = {Value(function(w9824, "", 2, {}, 2))}; invoke(t133101, NM(52), SITE(90023), t133102, uint32_t(1)); }); })); t133100->push(Value((90.0 * num(get(h4_62073, NM(1169), SITE(90024)))))); t133100->push(Value((90.0 * num(get(h4_62073, NM(1170), SITE(90025)))))); t133100->push(Value((90.0 * num(get(h4_62073, NM(1171), SITE(90026)))))); t133100->push(Value((200.0 * num(get(h4_62073, NM(657), SITE(90027)))))); t133100->push(Value((200.0 * num(get(h4_62073, NM(1172), SITE(90028)))))); Value{t133100}; });
if (truthy(({ const Value t133107 = ({ const Value t133104 = get(q2_62072, NM(2942), SITE(90029)); !truthy(t133104) ? t133104 : Value(({ Value t133103 = get(get(q2_62072, NM(2942), SITE(90030)), NM(317), SITE(90031)); equal(t133103, get(q2_62072, NM(120), SITE(90032))); })); }); !truthy(t133107) ? t133107 : ({ const Value t133105 = now4_62074; ({ const Value t133106[] = {Value(function(w9825, "", 2, {q2_62072}, 2))}; invoke(t133105, NM(319), SITE(90033), t133106, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t133108 = null; set(self, NM(2933), t133108, SITE(90034)); t133108; });
continue;
}
}
(void)({ const Value t133109 = now4_62074; set(q2_62072, NM(2942), t133109, SITE(90035)); t133109; });
(void)({ const Value t133110 = get(q2_62072, NM(120), SITE(90036)); set(now4_62074, NM(317), t133110, SITE(90037)); t133110; });
Value img_62075 = ({ const Value t133111 = self; ({ const Value t133112[] = {q2_62072}; invoke(t133111, NM(729), SITE(90038), t133112, uint32_t(1)); }); });
if (truthy(img_62075)) {
{
(void)({ const Value t133113[] = {get(q2_62072, NM(120), SITE(90039)), get(q2_62072, NM(121), SITE(90040)), Value(0.0), get(img_62075, NM(659), SITE(90041)), get(self, NM(2936), SITE(90042)), get(self, NM(1767), SITE(90043)), Value(0.0), Value(({ Value t133114 = get(q2_62072, NM(649), SITE(90044)); (num(t133114) * num(get(q2_62072, NM(1181), SITE(90045)))); }))}; call(G.tint3_6495, undefined, t133113, uint32_t(8)); });
(void)({ const Value t133115 = self; ({ const Value t133116[] = {q2_62072, made(SHAPE(1589), {q2_62072, img_62075, get(get(self, NM(2933), SITE(90046)), NM(140), SITE(90047)), Value(0.0)})}; invoke(t133115, NM(1064), SITE(90048), t133116, uint32_t(2)); }); });
}
}
(void)({ const Value t133117 = null; set(self, NM(2933), t133117, SITE(90049)); t133117; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 51656
Value w9926(const Call& c) { (void)c;   const Value P15_62592 = c.fn->held_()[0]; const bool west_62596 = truthy(c.fn->held_()[1]); const Value h4_62594 = c.fn->held_()[2]; const Value c2_62587 = c.fn->held_()[3]; const bool white2_62602 = truthy(c.fn->held_()[4]); const Value snow2_62603 = c.fn->held_()[5]; const Value L3_62589 = c.fn->held_()[6]; const Value K_62583 = c.fn->held_()[7];   
Value wall5_62615 = ({ const Value t134989[] = {(west_62596 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t134991 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t134991, double(i32((num(({ const Value t134990[] = {Value(1.0)}; call(h4_62594, undefined, t134990, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P15_62592, undefined, t134989, uint32_t(1)); });
(void)({ const Value t134992 = wall5_62615; set(c2_62587, NM(25), t134992, SITE(91707)); t134992; });
if (west_62596) {
{
(void)({ const Value t134993 = c2_62587; invoke(t134993, NM(174), SITE(91708), nullptr, uint32_t(0)); });
(void)({ const Value t134994 = c2_62587; ({ const Value t134995[] = {Value((-3.4)), Value(0.5)}; invoke(t134994, NM(181), SITE(91709), t134995, uint32_t(2)); }); });
(void)({ const Value t134996 = c2_62587; ({ const Value t134997[] = {Value((-3.4)), Value(2.3)}; invoke(t134996, NM(180), SITE(91710), t134997, uint32_t(2)); }); });
(void)({ const Value t134998 = c2_62587; ({ const Value t134999[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t134998, NM(227), SITE(91711), t134999, uint32_t(4)); }); });
(void)({ const Value t135000 = c2_62587; ({ const Value t135001[] = {Value(2.7), Value(2.8)}; invoke(t135000, NM(180), SITE(91712), t135001, uint32_t(2)); }); });
(void)({ const Value t135002 = c2_62587; ({ const Value t135003[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t135002, NM(227), SITE(91713), t135003, uint32_t(4)); }); });
(void)({ const Value t135004 = c2_62587; ({ const Value t135005[] = {Value(3.4), Value(0.5)}; invoke(t135004, NM(180), SITE(91714), t135005, uint32_t(2)); }); });
(void)({ const Value t135006 = c2_62587; invoke(t135006, NM(179), SITE(91715), nullptr, uint32_t(0)); });
(void)({ const Value t135007 = c2_62587; invoke(t135007, NM(176), SITE(91716), nullptr, uint32_t(0)); });
(void)({ const Value t135008 = c2_62587; invoke(t135008, NM(178), SITE(91717), nullptr, uint32_t(0)); });
(void)({ const Value t135010 = ({ const Value t135009[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P15_62592, undefined, t135009, uint32_t(1)); }); set(c2_62587, NM(25), t135010, SITE(91718)); t135010; });
(void)({ const Value t135011 = c2_62587; ({ const Value t135012[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t135011, NM(44), SITE(91719), t135012, uint32_t(4)); }); });
(void)({ const Value t135013 = c2_62587; ({ const Value t135014[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t135013, NM(44), SITE(91720), t135014, uint32_t(4)); }); });
(void)({ const Value t135015 = c2_62587; ({ const Value t135016[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t135015, NM(378), SITE(91721), t135016, uint32_t(4)); }); });
if (white2_62602) {
{
(void)({ const Value t135017 = snow2_62603; set(c2_62587, NM(25), t135017, SITE(91722)); t135017; });
(void)({ const Value t135018 = c2_62587; ({ const Value t135019[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t135018, NM(44), SITE(91723), t135019, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t135020 = c2_62587; invoke(t135020, NM(174), SITE(91724), nullptr, uint32_t(0)); });
(void)({ const Value t135021 = c2_62587; ({ const Value t135022[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t135021, NM(229), SITE(91725), t135022, uint32_t(4)); }); });
(void)({ const Value t135023 = c2_62587; invoke(t135023, NM(176), SITE(91726), nullptr, uint32_t(0)); });
(void)({ const Value t135024 = c2_62587; invoke(t135024, NM(178), SITE(91727), nullptr, uint32_t(0)); });
(void)({ const Value t135026 = ({ const Value t135025[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P15_62592, undefined, t135025, uint32_t(1)); }); set(c2_62587, NM(25), t135026, SITE(91728)); t135026; });
(void)({ const Value t135027 = c2_62587; invoke(t135027, NM(174), SITE(91729), nullptr, uint32_t(0)); });
(void)({ const Value t135028 = c2_62587; ({ const Value t135029[] = {Value((-2.0)), Value(2.05)}; invoke(t135028, NM(181), SITE(91730), t135029, uint32_t(2)); }); });
(void)({ const Value t135030 = c2_62587; ({ const Value t135031[] = {Value(0.0), Value(3.1)}; invoke(t135030, NM(180), SITE(91731), t135031, uint32_t(2)); }); });
(void)({ const Value t135032 = c2_62587; ({ const Value t135033[] = {Value(2.0), Value(2.05)}; invoke(t135032, NM(180), SITE(91732), t135033, uint32_t(2)); }); });
(void)({ const Value t135034 = c2_62587; invoke(t135034, NM(179), SITE(91733), nullptr, uint32_t(0)); });
(void)({ const Value t135035 = c2_62587; invoke(t135035, NM(176), SITE(91734), nullptr, uint32_t(0)); });
(void)({ const Value t135036 = snow2_62603; set(c2_62587, NM(25), t135036, SITE(91735)); t135036; });
(void)({ const Value t135037 = c2_62587; invoke(t135037, NM(176), SITE(91736), nullptr, uint32_t(0)); });
(void)({ const Value t135038 = c2_62587; invoke(t135038, NM(178), SITE(91737), nullptr, uint32_t(0)); });
(void)({ const Value t135043 = ((less(get(L3_62589, NM(218), SITE(91740)), Value(0.4), 1) && less(({ const Value t135042[] = {Value(2.0)}; call(h4_62594, undefined, t135042, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t135039 = K_62583; ({ const Value t135040[] = {get(K_62583, NM(652), SITE(91738)), Value(0.9)}; invoke(t135039, NM(248), SITE(91739), t135040, uint32_t(2)); }); }) : ({ const Value t135041[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P15_62592, undefined, t135041, uint32_t(1)); })); set(c2_62587, NM(25), t135043, SITE(91741)); t135043; });
(void)({ const Value t135044 = c2_62587; ({ const Value t135045[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t135044, NM(44), SITE(91742), t135045, uint32_t(4)); }); });
(void)({ const Value t135046 = c2_62587; ({ const Value t135047[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t135046, NM(378), SITE(91743), t135047, uint32_t(4)); }); });
(void)({ const Value t135048 = c2_62587; ({ const Value t135049[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t135048, NM(378), SITE(91744), t135049, uint32_t(4)); }); });
}
}
return undefined;
}
// leaf4 61842
Value f10366(double e_65240, double len2_65241, Value col_65242, Value X_65230, Value Y_65231, Value P15_65224) { 
double u_65243 = (M_PI * e_65240); Value up6_65244 = Value(array()); Value lo_65245 = Value(array());
{ double k_65246 = 0.0;
for (; (k_65246 <= 6.0); (k_65246 = (k_65246 + 1.0))) {
{
double v_65247 = (k_65246 / 6.0); Value x_65248 = add(X_65230, Value(((std::cos(u_65243) * len2_65241) * v_65247))); double y_65249 = (num(add(Y_65231, Value((((std::sin(u_65243) * len2_65241) * v_65247) * 0.92)))) - ((0.95 * v_65247) * v_65247)); double w_65250 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_65247 * 0.9))))), 0.7));
(void)({ const Value t140623 = up6_65244; ({ const Value t140624[] = {listed({x_65248, Value((y_65249 + (w_65250 * 0.45)))})}; invoke(t140623, NM(2), SITE(95632), t140624, uint32_t(1)); }); });
(void)({ const Value t140625 = lo_65245; ({ const Value t140626[] = {listed({x_65248, Value((y_65249 - (w_65250 * 0.75)))})}; invoke(t140625, NM(1002), SITE(95633), t140626, uint32_t(1)); }); });
}
} }
(void)({ const Value t140627 = P15_65224; ({ const Value t140628[] = {({ Arr* t140629 = array(2); spread(t140629, up6_65244); spread(t140629, lo_65245); Value{t140629}; }), ({ const Value t140630 = get(P15_65224, NM(1016), SITE(95634)); ({ const Value t140631[] = {col_65242, Value(0.35)}; invoke(t140630, NM(296), SITE(95635), t140631, uint32_t(2)); }); }), Value(false)}; invoke(t140627, NM(260), SITE(95636), t140628, uint32_t(3)); }); });
return undefined;
}
// liftstation 62474
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value K_65647 = c[0]; Value i_65648 = c[1]; Value T5_65649 = c[2]; 
double dir_65650 = (less(({ const Value t141789 = T5_65649; ({ const Value t141790[] = {Value(1.0)}; invoke(t141789, NM(152), SITE(96289), t141790, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65651 = f128(K_65647, T5_65649, made(SHAPE(1317), {Value(1.0), Value(dir_65650)})); const Value t141791 = K_65647; needObject(t141791); Value c2_65652 = get(t141791, NM(154), SITE(96290)); Value css12_65653 = get(t141791, NM(248), SITE(96291));
Value s0_65654 = ({ Value t141796 = get(i_65648, NM(77), SITE(96292)); add(t141796, Value(({ double t141795 = ({ Value t141794 = get(T5_65649, NM(108), SITE(96293)); (num(t141794) - num(({ const Value t141792 = K_65647; ({ const Value t141793[] = {get(i_65648, NM(77), SITE(96294)), get(i_65648, NM(133), SITE(96295))}; invoke(t141792, NM(311), SITE(96296), t141793, uint32_t(2)); }); }))); }); (t141795 / num(get(T5_65649, NM(250), SITE(96297)))); }))); }); double z1_65655 = Jmax(1200.0, (num(get(i_65648, NM(133), SITE(96298))) * 5.0)); double N8_65657 = 8.0; Value M7_65658 = ({ const Value t141797 = global(NM(169), SITE(96299)); ({ const Value t141798[] = {made(SHAPE(12), {Value((N8_65657 + 1.0))}), Value(function(w10413, "", 2, {Value(N8_65657), i_65648, Value(z1_65655), K_65647, s0_65654, Value(dir_65650)}, 2))}; invoke(t141797, NM(125), SITE(96300), t141798, uint32_t(2)); }); });
double top3_65659 = 1000000000.0;
for (Walk t141799(M7_65658); t141799.next();) { Value q2_65668 = t141799.now();
{
(void)(top3_65659 = ({ double t141800 = top3_65659; Jmin(t141800, num(get(q2_65668, NM(8), SITE(96301)))); }));
(void)({ const double t141801 = top3_65659; set(q2_65668, NM(203), Value(t141801), SITE(96302)); t141801; });
(void)({ const double t141802 = (equal(q2_65668, element(M7_65658, 0.0)) ? 9.8 : 13.0); set(q2_65668, NM(197), Value(t141802), SITE(96303)); t141802; });
(void)({ const double t141803 = (equal(q2_65668, element(M7_65658, 0.0)) ? 1.4 : 2.6); set(q2_65668, NM(4), Value(t141803), SITE(96304)); t141803; });
}
}

{
Value q2_65676 = element(M7_65658, N8_65657); double w_65677 = (9.0 * num(get(q2_65676, NM(250), SITE(96305)))); double h4_65678 = (5.0 * num(get(q2_65676, NM(250), SITE(96306))));
(void)({ const Value t141806 = ({ const Value t141804 = T5_65649; ({ const Value t141805[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t141804, NM(255), SITE(96307), t141805, uint32_t(1)); }); }); set(c2_65652, NM(25), t141806, SITE(96308)); t141806; });
(void)({ const Value t141807 = c2_65652; ({ const Value t141808[] = {Value((num(get(q2_65676, NM(7), SITE(96309))) - w_65677)), Value((num(get(q2_65676, NM(203), SITE(96310))) - h4_65678)), Value((2.0 * w_65677)), Value(h4_65678)}; invoke(t141807, NM(44), SITE(96311), t141808, uint32_t(4)); }); });
(void)({ const Value t141811 = ({ const Value t141809 = T5_65649; ({ const Value t141810[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t141809, NM(255), SITE(96312), t141810, uint32_t(1)); }); }); set(c2_65652, NM(25), t141811, SITE(96313)); t141811; });
(void)({ const Value t141812 = c2_65652; ({ const Value t141813[] = {Value((num(get(q2_65676, NM(7), SITE(96314))) - (w_65677 * 1.1))), Value((num(get(q2_65676, NM(203), SITE(96315))) - (h4_65678 * 1.5))), Value((2.2 * w_65677)), Value((h4_65678 * 0.55))}; invoke(t141812, NM(44), SITE(96316), t141813, uint32_t(4)); }); });
}
{ double e_65679 = (N8_65657 - 1.0);
for (; (e_65679 >= 0.0); (e_65679 = (e_65679 - 1.0))) {
{
Value q2_65680 = element(M7_65658, (e_65679 + 1.0));
if (((e_65679 + 1.0) < N8_65657)) {
{
(void)({ const Value t141815 = f10414(q2_65680, css12_65653, K_65647); set(c2_65652, NM(173), t141815, SITE(96317)); t141815; });
(void)({ const double t141816 = Jmax(0.8, (0.55 * num(get(q2_65680, NM(250), SITE(96318))))); set(c2_65652, NM(177), Value(t141816), SITE(96319)); t141816; });
(void)({ const Value t141817 = c2_65652; invoke(t141817, NM(174), SITE(96320), nullptr, uint32_t(0)); });
(void)({ const Value t141818 = c2_65652; ({ const Value t141819[] = {get(q2_65680, NM(7), SITE(96321)), get(q2_65680, NM(203), SITE(96322))}; invoke(t141818, NM(181), SITE(96323), t141819, uint32_t(2)); }); });
(void)({ const Value t141820 = c2_65652; ({ const Value t141821[] = {get(q2_65680, NM(7), SITE(96324)), Value(({ Value t141823 = get(q2_65680, NM(8), SITE(96325)); (num(t141823) - ({ Value t141822 = get(q2_65680, NM(197), SITE(96326)); (num(t141822) * num(get(q2_65680, NM(250), SITE(96327)))); })); }))}; invoke(t141820, NM(180), SITE(96328), t141821, uint32_t(2)); }); });
(void)({ const Value t141824 = c2_65652; ({ const Value t141825[] = {Value(({ Value t141827 = get(q2_65680, NM(7), SITE(96329)); (num(t141827) - ({ Value t141826 = get(q2_65680, NM(4), SITE(96330)); (num(t141826) * num(get(q2_65680, NM(250), SITE(96331)))); })); })), Value(({ Value t141829 = get(q2_65680, NM(8), SITE(96332)); (num(t141829) - ({ Value t141828 = get(q2_65680, NM(197), SITE(96333)); (num(t141828) * num(get(q2_65680, NM(250), SITE(96334)))); })); }))}; invoke(t141824, NM(181), SITE(96335), t141825, uint32_t(2)); }); });
(void)({ const Value t141830 = c2_65652; ({ const Value t141831[] = {({ Value t141833 = get(q2_65680, NM(7), SITE(96336)); add(t141833, Value(({ Value t141832 = get(q2_65680, NM(4), SITE(96337)); (num(t141832) * num(get(q2_65680, NM(250), SITE(96338)))); }))); }), Value(({ Value t141835 = get(q2_65680, NM(8), SITE(96339)); (num(t141835) - ({ Value t141834 = get(q2_65680, NM(197), SITE(96340)); (num(t141834) * num(get(q2_65680, NM(250), SITE(96341)))); })); }))}; invoke(t141830, NM(180), SITE(96342), t141831, uint32_t(2)); }); });
(void)({ const Value t141836 = c2_65652; invoke(t141836, NM(178), SITE(96343), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t141837 = f10414(element(M7_65658, e_65679), css12_65653, K_65647); set(c2_65652, NM(173), t141837, SITE(96344)); t141837; });
(void)({ const double t141838 = Jmax(0.6, (0.1 * num(get(element(M7_65658, e_65679), NM(250), SITE(96345))))); set(c2_65652, NM(177), Value(t141838), SITE(96346)); t141838; });
(void)({ const Value t141839 = c2_65652; invoke(t141839, NM(174), SITE(96347), nullptr, uint32_t(0)); });
for (Walk t141840(listed({Value((-1.0)), Value(1.0)})); t141840.next();) { Value o_65681 = t141840.now();
{ double g_65682 = 0.0;
for (; (g_65682 <= 8.0); (g_65682 = (g_65682 + 1.0))) {
(void)({ const Value t141842 = c2_65652; const Value t141843 = element(t141842, (truthy(g_65682) ? TX(106) : TX(107))); ({ Arr* t141844 = array(1); spread(t141844, ({ double t141845 = e_65679; f10415(t141845, (g_65682 / 8.0), o_65681, M7_65658); })); const Value t141844r = call(t141843, t141842, t141844->a, uint32_t(t141844->n)); keep(t141844); t141844r; }); });
} }
}
(void)({ const Value t141846 = c2_65652; invoke(t141846, NM(178), SITE(96348), nullptr, uint32_t(0)); });
if ((less(get(K_65647, NM(127), SITE(96349)), Value(8.0), 1) && less(get(K_65647, NM(127), SITE(96350)), Value(22.0), 0))) {
for (Walk t141847(listed({Value((-1.0)), Value(1.0)})); t141847.next();) { Value o_65683 = t141847.now();
{ double j_65684 = 1.0;
for (; (j_65684 >= 0.0); (j_65684 = (j_65684 - 1.0))) {
{
double v_65685 = Jmod((Jmod(({ double t141849 = ((num(o_65683) * num(get(K_65647, NM(148), SITE(96351)))) / 14.0); (t141849 + (j_65684 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t141850 = listOf(f10415(e_65679, v_65685, o_65683, M7_65658)); Value x_65686 = element(t141850, 0.0); Value y_65687 = element(t141850, 1.0); Value m3_65688 = ({ const Value t141851[] = {get(element(M7_65658, e_65679), NM(250), SITE(96352)), get(element(M7_65658, (e_65679 + 1.0)), NM(250), SITE(96353)), Value(v_65685)}; call(G.mix3_225, undefined, t141851, uint32_t(3)); });
if (less(m3_65688, Value(0.12), 0)) {
continue;
}
(void)({ const Value t141852 = get(P15_65651, NM(254), SITE(96354)); set(c2_65652, NM(173), t141852, SITE(96355)); t141852; });
(void)({ const double t141853 = Jmax(0.6, (0.1 * num(m3_65688))); set(c2_65652, NM(177), Value(t141853), SITE(96356)); t141853; });
(void)({ const Value t141854 = c2_65652; invoke(t141854, NM(174), SITE(96357), nullptr, uint32_t(0)); });
(void)({ const Value t141855 = c2_65652; ({ const Value t141856[] = {x_65686, y_65687}; invoke(t141855, NM(181), SITE(96358), t141856, uint32_t(2)); }); });
(void)({ const Value t141857 = c2_65652; ({ const Value t141858[] = {x_65686, add(y_65687, Value((1.5 * num(m3_65688))))}; invoke(t141857, NM(180), SITE(96359), t141858, uint32_t(2)); }); });
(void)({ const Value t141859 = c2_65652; invoke(t141859, NM(178), SITE(96360), nullptr, uint32_t(0)); });
(void)({ const Value t141862 = ({ const Value t141860 = T5_65649; ({ const Value t141861[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t141860, NM(255), SITE(96361), t141861, uint32_t(1)); }); }); set(c2_65652, NM(25), t141862, SITE(96362)); t141862; });
(void)({ const Value t141863 = c2_65652; ({ const Value t141864[] = {Value((num(x_65686) - (1.1 * num(m3_65688)))), add(y_65687, Value((1.5 * num(m3_65688)))), Value((2.2 * num(m3_65688))), Value((2.3 * num(m3_65688)))}; invoke(t141863, NM(44), SITE(96363), t141864, uint32_t(4)); }); });
(void)({ const Value t141872 = ({ const Value t141865[] = {({ const Value t141866 = K_65647; ({ const Value t141867[] = {({ const Value t141868 = get(K_65647, NM(186), SITE(96364)); ({ const Value t141869[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t141868, NM(282), SITE(96365), t141869, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t141870 = get(K_65647, NM(186), SITE(96366)); ({ const Value t141871[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t141870, NM(126), SITE(96367), t141871, uint32_t(4)); }); }))))}; invoke(t141866, NM(249), SITE(96368), t141867, uint32_t(3)); }); })}; call(css12_65653, undefined, t141865, uint32_t(1)); }); set(c2_65652, NM(25), t141872, SITE(96369)); t141872; });
(void)({ const Value t141873 = c2_65652; ({ const Value t141874[] = {Value((num(x_65686) - (0.9 * num(m3_65688)))), add(y_65687, Value((1.8 * num(m3_65688)))), Value((1.8 * num(m3_65688))), Value((0.9 * num(m3_65688)))}; invoke(t141873, NM(44), SITE(96370), t141874, uint32_t(4)); }); });
if (less(m3_65688, Value(1.2), 1)) {
{
(void)({ const Value t141875 = get(T5_65649, NM(48), SITE(96371)); set(c2_65652, NM(173), t141875, SITE(96372)); t141875; });
(void)({ const double t141876 = 0.7; set(c2_65652, NM(177), Value(t141876), SITE(96373)); t141876; });
(void)({ const Value t141877 = c2_65652; ({ const Value t141878[] = {Value((num(x_65686) - (1.1 * num(m3_65688)))), add(y_65687, Value((1.5 * num(m3_65688)))), Value((2.2 * num(m3_65688))), Value((2.3 * num(m3_65688)))}; invoke(t141877, NM(378), SITE(96374), t141878, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t141879 = P15_65651; ({ const Value t141880[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t141879, NM(260), SITE(96375), t141880, uint32_t(2)); }); });
(void)({ const Value t141881 = P15_65651; ({ const Value t141882[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t141883 = K_65647; ({ const Value t141884[] = {({ const Value t141885 = K_65647; ({ const Value t141886[] = {({ const Value t141887 = get(K_65647, NM(186), SITE(96376)); ({ const Value t141888[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t141887, NM(282), SITE(96377), t141888, uint32_t(1)); }); }), G.WARM4_422, Value((0.5 * num(({ const Value t141889 = get(K_65647, NM(186), SITE(96378)); ({ const Value t141890[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t141889, NM(126), SITE(96379), t141890, uint32_t(4)); }); }))))}; invoke(t141885, NM(249), SITE(96380), t141886, uint32_t(3)); }); })}; invoke(t141883, NM(248), SITE(96381), t141884, uint32_t(1)); }); })}; invoke(t141881, NM(260), SITE(96382), t141882, uint32_t(2)); }); });
(void)({ const Value t141891 = P15_65651; ({ const Value t141892[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_65648, NM(131), SITE(96383)), made(SHAPE(450), {Value(1.0), Value(0.9)})}; invoke(t141891, NM(269), SITE(96384), t141892, uint32_t(10)); }); });
(void)({ const Value t141893 = P15_65651; ({ const Value t141894[] = {TX(7320), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t141893, NM(37), SITE(96385), t141894, uint32_t(5)); }); });
return undefined;
}
// jags 63045
Value w10482(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65987 = c[0]; Value k_65988 = c[1]; Value X_65989 = c[2]; Value z_65990 = c[3]; 
return Value(({ double t142727 = (Jmax(0.0, num(({ const Value t142725[] = {sd_65987, add(Value(1664.0), k_65988), Value((num(X_65989) / (num(z_65990) * 0.055)))}; call(G.noise_229, undefined, t142725, uint32_t(3)); }))) * 1.5); (t142727 + (0.5 * num(({ const Value t142726[] = {sd_65987, add(Value(1666.0), k_65988), Value((num(X_65989) / (num(z_65990) * 0.02)))}; call(G.noise_229, undefined, t142726, uint32_t(3)); })))); }));
}
// up6 63182
Value f10513(double i_66153, Value Y_66085, Value D10_66136, Box* e_66148, double R4_66138) { 
return ({ Value t142996 = element(Y_66085, i_66153); add(t142996, Value((({ Value t142995 = element(D10_66136, i_66153); (num(t142995) * num(e_66148->v)); }) / R4_66138))); });
}
// function 63290
Value w10522(const Call& c) { Globals& G = *now_; (void)c;   const Value w_66178 = c.fn->held_()[0]; const double H6_66179 = num(c.fn->held_()[1]); const double rise_66182 = num(c.fn->held_()[2]);  Value e_66193 = c[0]; 
return listed({listed({Value(({ double t143086 = (num(w_66178) / 2.0); (t143086 - (0.75 * std::cos(((num(e_66193) * G.TAU7_420) / 6.0)))); })), Value(((H6_66179 + (rise_66182 * 0.3)) - (0.75 * std::sin(((num(e_66193) * G.TAU7_420) / 6.0)))))}), listed({Value(({ double t143087 = (num(w_66178) / 2.0); (t143087 + (0.75 * std::cos(((num(e_66193) * G.TAU7_420) / 6.0)))); })), Value(((H6_66179 + (rise_66182 * 0.3)) + (0.75 * std::sin(((num(e_66193) * G.TAU7_420) / 6.0)))))})});
}
// snowy3 63677
Value w10559(const Call& c) { (void)c;     Value K_66271 = c[0]; 
return Value(less(get(K_66271, NM(347), SITE(97230)), Value(0.4), 1));
}
// Pk 63696
Value w10565(const Call& c) { (void)c;     Value K_66299 = c[0]; Value T5_66300 = c[1]; 
return ({ const Value t143208 = global(NM(50), SITE(97251)); ({ const Value t143209[] = {f128(K_66299, T5_66300, undefined), made(SHAPE(447), {K_66299})}; invoke(t143208, NM(443), SITE(97252), t143209, uint32_t(2)); }); });
}
// function 64591
Value w10647(const Call& c) { (void)c;   const Value K_66665 = c.fn->held_()[0];  Value q2_66666 = c[0]; 
return ({ const Value t144065 = K_66665; ({ const Value t144066[] = {({ const Value t144067 = K_66665; ({ const Value t144068[] = {({ const Value t144069 = get(K_66665, NM(186), SITE(97755)); ({ const Value t144070[] = {q2_66666}; invoke(t144069, NM(282), SITE(97756), t144070, uint32_t(1)); }); }), get(get(K_66665, NM(186), SITE(97757)), NM(78), SITE(97758)), Value(0.14)}; invoke(t144067, NM(249), SITE(97759), t144068, uint32_t(3)); }); })}; invoke(t144065, NM(248), SITE(97760), t144066, uint32_t(1)); }); });
}
// rig 64807
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value name_66854 = c[0]; Value high4_66855 = c[1]; Value box10_66856 = c[2]; Value ribs3_66857 = c[3]; 
(void)({ Value t144348 = G.RIG_2104; ({ const Value t144347 = listed({({ const Value t144345[] = {box10_66856}; call(G.P24_2077, undefined, t144345, uint32_t(1)); }), ({ const Value t144346[] = {ribs3_66857}; call(G.P24_2077, undefined, t144346, uint32_t(1)); })}); put(t144348, name_66854, t144347); t144347; }); });
(void)({ Value t144353 = made(SHAPE(1666), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7484), TX(7485), TX(7486), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2101, TX(7487)}); f2495(name_66854, t144353, made(SHAPE(1667), {Value(3.4), Value((-12.3)), high4_66855, ({ const Value t144349[] = {({ const Value t144350[] = {box10_66856, Value((-3.0))}; call(G.slide2_2069, undefined, t144350, uint32_t(2)); })}; call(G.P24_2077, undefined, t144349, uint32_t(1)); }), ({ const Value t144351[] = {({ const Value t144352[] = {ribs3_66857, Value((-3.0))}; call(G.slide2_2069, undefined, t144352, uint32_t(2)); })}; call(G.P24_2077, undefined, t144351, uint32_t(1)); }), TX(7488), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// cowboy 65788
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value K_67220 = c[0]; Value s2_67221 = c[1]; 
return ({ Obj* t145731 = object(3); copyInto(t145731, ({ const Value t145732 = K_67220; ({ const Value t145733[] = {s2_67221}; invoke(t145732, NM(368), SITE(98754), t145733, uint32_t(1)); }); })); t145731->put(NM(98), Value(2.0)); t145731->put(NM(99), ({ Value t145734 = G.HATS2_2119; element(t145734, Jmod(num(s2_67221), 4.0)); })); Value{t145731}; });
}
// bikers 65955
Value w10771(const Call& c) { (void)c;     Value K_67371 = c[0]; Value q2_67372 = c[1]; Value T5_67373 = c[2]; 
double n3_67374 = (2.0 + double(i32((num(({ const Value t146127 = T5_67373; ({ const Value t146128[] = {Value(1.0)}; invoke(t146127, NM(152), SITE(99050), t146128, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_67375 = 0.0;
for (; (j_67375 < n3_67374); (j_67375 = (j_67375 + 1.0))) {
(void)({ const Value t146130 = K_67371; ({ const Value t146131[] = {made(SHAPE(460), {TX(1342), ({ Value t146132 = get(q2_67372, NM(77), SITE(99051)); add(t146132, Value((j_67375 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t146135 = listed({TX(7569), TX(7570), TX(6664), TX(7571)}); element(t146135, double(i32((num(({ const Value t146133 = T5_67373; ({ const Value t146134[] = {Value((10.0 + j_67375))}; invoke(t146133, NM(152), SITE(99052), t146134, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_67372, NM(133), SITE(99053)), get(get(K_67371, NM(144), SITE(99054)), NM(40), SITE(99055))}; invoke(t146130, NM(1501), SITE(99056), t146131, uint32_t(3)); }); });
} }
{ double j_67376 = 0.0;
for (; (j_67376 < Jmin(3.0, n3_67374)); (j_67376 = (j_67376 + 1.0))) {
(void)({ const Value t146137 = K_67371; ({ const Value t146138[] = {Value(({ double t146139 = (num(get(q2_67372, NM(77), SITE(99057))) - 1.4); (t146139 + (j_67376 * 2.9)); })), Value((num(get(q2_67372, NM(133), SITE(99058))) - 0.6)), ({ Obj* t146140 = object(7); copyInto(t146140, ({ const Value t146141 = K_67371; ({ const Value t146142[] = {({ Value t146143 = get(q2_67372, NM(135), SITE(99059)); add(t146143, Value(j_67376)); })}; invoke(t146141, NM(368), SITE(99060), t146142, uint32_t(1)); }); })); t146140->put(NM(86), TX(6685)); t146140->put(NM(92), TX(7572)); t146140->put(NM(156), (truthy(double(i32(j_67376) & i32(1.0))) ? TX(7573) : TX(7459))); t146140->put(NM(138), ({ Value t146144 = listed({TX(65), TX(63), TX(65)}); element(t146144, j_67376); })); t146140->put(NM(57), ((j_67376 == 2.0) ? TX(664) : ({ 0.0; undefined; }))); t146140->put(NM(139), Value((truthy(double(i32(j_67376) & i32(1.0))) ? (-1.0) : 1.0))); Value{t146140}; })}; invoke(t146137, NM(151), SITE(99061), t146138, uint32_t(3)); }); });
} }
return undefined;
}
// greats 66978
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value K_67806 = c[0]; Value t_67807 = c[1]; 
if (truthy(get(t_67807, NM(3057), SITE(99540)))) {
return get(t_67807, NM(3057), SITE(99541));
}
if (!equal(({ const Value t147032[] = {K_67806, t_67807}; call(G.typeOf_2177, undefined, t147032, uint32_t(2)); }), TX(38))) {
return ({ const Value t147033 = Value(array()); set(t_67807, NM(3057), t147033, SITE(99542)); t147033; });
}
Value l_67808 = ({ const Value t147036 = ({ const Value t147034 = G.GREAT_2173; ({ const Value t147035[] = {Value(function(w10856, "", 2, {K_67806, t_67807}, 2))}; invoke(t147034, NM(16), SITE(99543), t147035, uint32_t(1)); }); }); ({ const Value t147037[] = {Value(function(w10857, "", 2, {}, 2))}; invoke(t147036, NM(67), SITE(99544), t147037, uint32_t(1)); }); }); double room8_67809 = ({ double t147039 = (({ Value t147038 = get(t_67807, NM(75), SITE(99545)); (num(t147038) - num(get(t_67807, NM(77), SITE(99546)))); }) - 700.0); (t147039 / num(lengthOf(l_67808, SITE(99547)))); }); Value busy3_67810 = ({ const Value t147040 = get(K_67806, NM(144), SITE(99548)); ({ const Value t147041[] = {get(t_67807, NM(77), SITE(99549)), get(t_67807, NM(75), SITE(99550)), TX(194)}; invoke(t147040, NM(74), SITE(99551), t147041, uint32_t(3)); }); });
return ({ const Value t147046 = ({ const Value t147044 = ({ const Value t147042 = l_67808; ({ const Value t147043[] = {Value(function(w10858, "", 2, {t_67807, Value(room8_67809), busy3_67810}, 2))}; invoke(t147042, NM(16), SITE(99552), t147043, uint32_t(1)); }); }); ({ const Value t147045[] = {Value(function(w10859, "", 3, {busy3_67810}, 2))}; invoke(t147044, NM(52), SITE(99553), t147045, uint32_t(1)); }); }); set(t_67807, NM(3057), t147046, SITE(99554)); t147046; });
}
// natbridge 68558
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_68255 = c[0]; Value i_68256 = c[1]; Value T5_68257 = c[2]; 
Value m3_68258 = get(T5_68257, NM(250), SITE(100040)); Value P15_68259 = ({ const Value t147866[] = {K_68255, T5_68257, made(SHAPE(1321), {({ const Value t147867 = K_68255; ({ const Value t147868[] = {Value(0.8), m3_68258}; invoke(t147867, NM(30), SITE(100041), t147868, uint32_t(2)); }); }), Value((less(({ const Value t147869 = T5_68257; ({ const Value t147870[] = {Value(1.0)}; invoke(t147869, NM(152), SITE(100042), t147870, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t147866, uint32_t(3)); }); Value c2_68260 = get(K_68255, NM(154), SITE(100043)); Value out10_68261 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_68262 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_68263 = ({ const Value t147871[] = {K_68255}; call(G.dusk_2108, undefined, t147871, uint32_t(1)); });
(void)({ const Value t147872 = c2_68260; invoke(t147872, NM(174), SITE(100044), nullptr, uint32_t(0)); });
(void)({ const Value t147873 = out10_68261; ({ const Value t147874[] = {Value(function(w10971, "", 2, {c2_68260, P15_68259}, 2))}; invoke(t147873, NM(21), SITE(100045), t147874, uint32_t(1)); }); });
(void)({ const Value t147875 = hole5_68262; ({ const Value t147876[] = {Value(function(w10972, "", 1, {c2_68260, P15_68259}, 2))}; invoke(t147875, NM(21), SITE(100046), t147876, uint32_t(1)); }); });
(void)({ const Value t147877 = c2_68260; invoke(t147877, NM(179), SITE(100047), nullptr, uint32_t(0)); });
(void)({ const Value t147882 = ({ const Value t147878 = P15_68259; ({ const Value t147879[] = {({ const Value t147880 = K_68255; ({ const Value t147881[] = {G.RED10_2235, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_68263)))}; invoke(t147880, NM(249), SITE(100048), t147881, uint32_t(3)); }); })}; invoke(t147878, NM(188), SITE(100049), t147879, uint32_t(1)); }); }); set(c2_68260, NM(25), t147882, SITE(100050)); t147882; });
(void)({ const Value t147883 = c2_68260; invoke(t147883, NM(176), SITE(100051), nullptr, uint32_t(0)); });
(void)({ const double t147884 = 0.9; set(c2_68260, NM(177), Value(t147884), SITE(100052)); t147884; });
(void)({ const Value t147885 = c2_68260; invoke(t147885, NM(178), SITE(100053), nullptr, uint32_t(0)); });
(void)({ const Value t147886 = c2_68260; invoke(t147886, NM(31), SITE(100054), nullptr, uint32_t(0)); });
(void)({ const Value t147887 = c2_68260; invoke(t147887, NM(305), SITE(100055), nullptr, uint32_t(0)); });
{ double e_68267 = 0.0;
for (; (e_68267 < 7.0); (e_68267 = (e_68267 + 1.0))) {
{
double b_68268 = ((-4.0) + (e_68267 * 7.4));
(void)({ const Value t147889 = P15_68259; ({ const Value t147890[] = {listed({listed({Value((-106.0)), Value(b_68268)}), listed({Value((-40.0)), Value((b_68268 + 1.5))}), listed({Value(30.0), Value((b_68268 + 0.6))}), listed({Value(108.0), Value((b_68268 + 2.0))}), listed({Value(108.0), Value((b_68268 + 4.2))}), listed({Value(20.0), Value((b_68268 + 3.0))}), listed({Value((-50.0)), Value((b_68268 + 3.6))}), listed({Value((-106.0)), Value((b_68268 + 2.0))})}), ({ const Value t147891 = K_68255; ({ const Value t147892[] = {({ const Value t147893 = get(K_68255, NM(186), SITE(100056)); ({ const Value t147894[] = {(truthy(double(i32(e_68267) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t147893, NM(282), SITE(100057), t147894, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_68255, NM(186), SITE(100058)), NM(278), SITE(100059)))))))}; invoke(t147891, NM(248), SITE(100060), t147892, uint32_t(2)); }); }), Value(false)}; invoke(t147889, NM(260), SITE(100061), t147890, uint32_t(3)); }); });
}
} }
(void)({ const Value t147895 = P15_68259; ({ const Value t147896[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t147895, NM(265), SITE(100062), t147896, uint32_t(2)); }); });
(void)({ const Value t147897 = c2_68260; invoke(t147897, NM(38), SITE(100063), nullptr, uint32_t(0)); });
(void)({ const Value t147898 = P15_68259; ({ const Value t147899[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t147900 = K_68255; ({ const Value t147901[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t147900, NM(296), SITE(100064), t147901, uint32_t(2)); }); }), Value(false)}; invoke(t147898, NM(260), SITE(100065), t147899, uint32_t(3)); }); });
(void)({ const Value t147902 = P15_68259; ({ const Value t147903[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t147904 = K_68255; ({ const Value t147905[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t147904, NM(296), SITE(100066), t147905, uint32_t(2)); }); }), Value(false)}; invoke(t147902, NM(260), SITE(100067), t147903, uint32_t(3)); }); });
{ double e_68269 = 0.0;
for (; (e_68269 < 5.0); (e_68269 = (e_68269 + 1.0))) {
(void)({ const Value t147907 = P15_68259; ({ const Value t147908[] = {Value(({ double t147910 = ((-34.0) + (e_68269 * 17.0)); (t147910 + (5.0 * num(({ const Value t147909[] = {get(i_68256, NM(131), SITE(100068)), Value(e_68269)}; call(G.hash_228, undefined, t147909, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t147911[] = {get(i_68256, NM(131), SITE(100069)), Value(e_68269), Value(1.0)}; call(G.hash_228, undefined, t147911, uint32_t(3)); }))))), TX(86), Value(e_68269)}; invoke(t147907, NM(276), SITE(100070), t147908, uint32_t(5)); }); });
} }
return undefined;
}
// function 69609
Value w11065(const Call& c) { (void)c;   const Value K_68873 = c.fn->held_()[0]; const Value i_68874 = c.fn->held_()[1];  Value X_68888 = c[0]; 
return ({ const Value t149734 = get(K_68873, NM(78), SITE(101167)); ({ const Value t149735[] = {X_68888, Value((num(get(i_68874, NM(133), SITE(101168))) - 1.0))}; invoke(t149734, NM(53), SITE(101169), t149735, uint32_t(2)); }); });
}
// function 69740
Value w11079(const Call& c) { (void)c;   const Value c2_68948 = c.fn->held_()[0]; const Value x_68950 = c.fn->held_()[1]; const Value d_68946 = c.fn->held_()[2]; const double m3_68949 = num(c.fn->held_()[3]); const Value y_68951 = c.fn->held_()[4];  const Value t149977 = listOf(c[0]); Value a2_68957 = element(t149977, 0.0); Value b_68958 = element(t149977, 1.0); Value e_68959 = c[1]; 
return ({ const Value t149978 = c2_68948; const Value t149979 = element(t149978, (truthy(e_68959) ? TX(106) : TX(107))); ({ const Value t149980[] = {add(x_68950, Value(((num(a2_68957) * num(d_68946)) * m3_68949))), Value((num(y_68951) - (num(b_68958) * m3_68949)))}; call(t149979, t149978, t149980, uint32_t(2)); }); });
}
// kit4 70989
Value w11229(const Call& c) { (void)c;     Value K_69769 = c[0]; Value T5_69770 = c[1]; Value o_69771 = c[2]; 
return ({ const Value t151923 = global(NM(50), SITE(102572)); ({ const Value t151924[] = {f128(K_69769, T5_69770, o_69771), made(SHAPE(447), {K_69769})}; invoke(t151923, NM(443), SITE(102573), t151924, uint32_t(2)); }); });
}
// blackpyramid 71038
Value w11245(const Call& c) { Globals& G = *now_; (void)c;     Value K_69844 = c[0]; Value i_69845 = c[1]; Value T5_69846 = c[2]; 
Value P15_69847 = ({ const Value t152009[] = {K_69844, T5_69846}; call(G.kit4_2275, undefined, t152009, uint32_t(2)); }); double H6_69848 = 107.0; double W9_69849 = 98.0; Value c2_69850 = get(K_69844, NM(154), SITE(102641)); Value d_69851 = get(get(K_69844, NM(186), SITE(102642)), NM(218), SITE(102643)); Value L3_69852 = get(K_69844, NM(186), SITE(102644)); double sun_69853 = ({ Value t152011 = ({ const Value t152010[] = {K_69844}; call(G.sunSide_2107, undefined, t152010, uint32_t(1)); }); (num(t152011) * num(get(P15_69847, NM(139), SITE(102645)))); });
if (less(d_69851, Value(0.1), 1)) {
{
Value g_69856 = ({ const Value t152012 = c2_69850; ({ const Value t152013[] = {Value(0.0), ({ const Value t152014 = P15_69847; ({ const Value t152015[] = {Value(H6_69848)}; invoke(t152014, NM(256), SITE(102646), t152015, uint32_t(1)); }); }), Value(0.0), ({ const Value t152016 = P15_69847; ({ const Value t152017[] = {Value((H6_69848 + 420.0))}; invoke(t152016, NM(256), SITE(102647), t152017, uint32_t(1)); }); })}; invoke(t152012, NM(280), SITE(102648), t152013, uint32_t(4)); }); });
(void)({ const Value t152018 = g_69856; ({ const Value t152019[] = {Value(0.0), ({ const Value t152020 = K_69844; ({ const Value t152021[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_69851)))}; invoke(t152020, NM(248), SITE(102649), t152021, uint32_t(2)); }); })}; invoke(t152018, NM(43), SITE(102650), t152019, uint32_t(2)); }); });
(void)({ const Value t152022 = g_69856; ({ const Value t152023[] = {Value(0.35), ({ const Value t152024 = K_69844; ({ const Value t152025[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_69851)))}; invoke(t152024, NM(248), SITE(102651), t152025, uint32_t(2)); }); })}; invoke(t152022, NM(43), SITE(102652), t152023, uint32_t(2)); }); });
(void)({ const Value t152026 = g_69856; ({ const Value t152027[] = {Value(1.0), ({ const Value t152028 = K_69844; ({ const Value t152029[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t152028, NM(248), SITE(102653), t152029, uint32_t(2)); }); })}; invoke(t152026, NM(43), SITE(102654), t152027, uint32_t(2)); }); });
for (Walk t152030(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t152030.next();) { const Value t152031 = listOf(t152030.now()); Value w0_69857 = element(t152031, 0.0); Value w1_69858 = element(t152031, 1.0);
{
(void)({ const Value t152032 = P15_69847; ({ const Value t152033[] = {listed({listed({Value((-num(w0_69857))), Value((H6_69848 - 1.0))}), listed({Value((-num(w1_69858))), Value((H6_69848 + 420.0))}), listed({w1_69858, Value((H6_69848 + 420.0))}), listed({w0_69857, Value((H6_69848 - 1.0))})})}; invoke(t152032, NM(259), SITE(102655), t152033, uint32_t(1)); }); });
(void)({ const Value t152034 = g_69856; set(c2_69850, NM(25), t152034, SITE(102656)); t152034; });
(void)({ const double t152035 = (less(w0_69857, Value(1.0), 1) ? 0.4 : 1.0); set(c2_69850, NM(45), Value(t152035), SITE(102657)); t152035; });
(void)({ const Value t152036 = c2_69850; invoke(t152036, NM(176), SITE(102658), nullptr, uint32_t(0)); });
}
}
(void)({ const double t152037 = 1.0; set(c2_69850, NM(45), Value(t152037), SITE(102659)); t152037; });
}
}
(void)({ const Value t152038 = P15_69847; ({ const Value t152039[] = {listed({listed({Value((-W9_69849)), Value((-30.0))}), listed({Value((-W9_69849)), Value(0.0)}), listed({Value(0.0), Value(H6_69848)}), listed({Value(W9_69849), Value(0.0)}), listed({Value(W9_69849), Value((-30.0))})}), ({ const Value t152040 = K_69844; ({ const Value t152041[] = {({ const Value t152042 = K_69844; ({ const Value t152043[] = {({ const Value t152044 = K_69844; ({ const Value t152045[] = {get(i_69845, NM(133), SITE(102660)), ({ const Value t152046 = L3_69852; ({ const Value t152047[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t152046, NM(282), SITE(102661), t152047, uint32_t(1)); }); })}; invoke(t152044, NM(299), SITE(102662), t152045, uint32_t(2)); }); }), get(L3_69852, NM(289), SITE(102663)), Value(0.16)}; invoke(t152042, NM(249), SITE(102664), t152043, uint32_t(3)); }); })}; invoke(t152040, NM(248), SITE(102665), t152041, uint32_t(1)); }); })}; invoke(t152038, NM(260), SITE(102666), t152039, uint32_t(2)); }); });
(void)({ const Value t152048 = P15_69847; ({ const Value t152049[] = {((sun_69853 > 0.0) ? listed({listed({Value(0.0), Value(H6_69848)}), listed({Value((-W9_69849)), Value(0.0)}), listed({Value(((-W9_69849) * 0.2)), Value(0.0)})}) : listed({listed({Value(0.0), Value(H6_69848)}), listed({Value(W9_69849), Value(0.0)}), listed({Value((W9_69849 * 0.2)), Value(0.0)})})), Value(0.12)}; invoke(t152048, NM(265), SITE(102667), t152049, uint32_t(2)); }); });
(void)({ const Value t152050 = P15_69847; ({ const Value t152051[] = {listed({listed({Value(0.0), Value(H6_69848)}), listed({Value((sun_69853 * W9_69849)), Value(0.0)}), listed({Value(((sun_69853 * W9_69849) * 0.72)), Value(0.0)})})}; invoke(t152050, NM(259), SITE(102668), t152051, uint32_t(1)); }); });
(void)({ const Value t152056 = ({ const Value t152052 = K_69844; ({ const Value t152053[] = {({ const Value t152054 = K_69844; ({ const Value t152055[] = {get(L3_69852, NM(289), SITE(102669)), G.WHITE2_421, Value(0.5)}; invoke(t152054, NM(249), SITE(102670), t152055, uint32_t(3)); }); }), Value((0.16 * num(get(L3_69852, NM(278), SITE(102671)))))}; invoke(t152052, NM(248), SITE(102672), t152053, uint32_t(2)); }); }); set(c2_69850, NM(25), t152056, SITE(102673)); t152056; });
(void)({ const Value t152057 = c2_69850; invoke(t152057, NM(176), SITE(102674), nullptr, uint32_t(0)); });
Value l_69854 = Value(array());
{ double y_69859 = 5.0;
for (; (y_69859 < (H6_69848 - 4.0)); (void)(y_69859 = (y_69859 + 7.0))) {
(void)({ const Value t152059 = l_69854; ({ const Value t152060[] = {listed({listed({Value(((-W9_69849) * (1.0 - (y_69859 / H6_69848)))), Value(y_69859)}), listed({Value((W9_69849 * (1.0 - (y_69859 / H6_69848)))), Value(y_69859)})})}; invoke(t152059, NM(2), SITE(102675), t152060, uint32_t(1)); }); });
} }
{ double e_69860 = (-5.0);
for (; (e_69860 <= 5.0); (e_69860 = (e_69860 + 1.0))) {
(void)({ const Value t152062 = l_69854; ({ const Value t152063[] = {listed({listed({Value(((e_69860 * W9_69849) / 5.5)), Value(0.0)}), listed({Value((((e_69860 * W9_69849) / 5.5) * 0.12)), Value((H6_69848 * 0.88))})})}; invoke(t152062, NM(2), SITE(102676), t152063, uint32_t(1)); }); });
} }
(void)({ const Value t152064 = P15_69847; ({ const Value t152065[] = {l_69854, ({ const Value t152066 = K_69844; ({ const Value t152067[] = {({ const Value t152068 = K_69844; ({ const Value t152069[] = {get(L3_69852, NM(289), SITE(102677)), G.BLACK2_423, Value(0.3)}; invoke(t152068, NM(249), SITE(102678), t152069, uint32_t(3)); }); }), Value(0.3)}; invoke(t152066, NM(248), SITE(102679), t152067, uint32_t(2)); }); }), Value(0.7)}; invoke(t152064, NM(261), SITE(102680), t152065, uint32_t(3)); }); });
if (less(d_69851, Value(0.02), 1)) {
{
{ double f3_69862 = 0.0;
for (; (f3_69862 < 13.0); (f3_69862 = (f3_69862 + 1.0))) {
{
double y_69863 = (5.0 + (f3_69862 * 7.0)); double w_69864 = ((W9_69849 * (1.0 - (y_69863 / H6_69848))) - 4.0); double n3_69865 = std::floor((w_69864 / 5.0));
{ double e_69866 = (-n3_69865);
for (; (e_69866 <= n3_69865); (e_69866 = (e_69866 + 1.0))) {
{
Value h4_69867 = ({ const Value t152072[] = {get(i_69845, NM(131), SITE(102681)), Value(f3_69862), Value(e_69866)}; call(G.hash_228, undefined, t152072, uint32_t(3)); });
if (less(h4_69867, Value(0.3), 0)) {
(void)({ const Value t152073 = P15_69847; ({ const Value t152074[] = {Value(((e_69866 * 5.0) + 1.2)), Value((y_69863 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_69847, NM(250), SITE(102682)))))), G.WARM4_422, Value(0.75), ({ const Value t152075[] = {Value(f3_69862), Value(e_69866)}; call(G.hash_228, undefined, t152075, uint32_t(2)); })}; invoke(t152073, NM(272), SITE(102683), t152074, uint32_t(6)); }); });
}
}
} }
}
} }
double u_69861 = Jmod((num(get(K_69844, NM(148), SITE(102684))) * 0.35), 1.0);
for (Walk t152076(listed({Value((-1.0)), Value(1.0)})); t152076.next();) { Value s2_69868 = t152076.now();
{
(void)({ const Value t152077[] = {K_69844, P15_69847, listed({listed({listed({Value((num(s2_69868) * W9_69849)), Value(0.0)}), listed({Value(0.0), Value(H6_69848)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube3_2083, undefined, t152077, uint32_t(5)); });
{ double e_69869 = 0.0;
for (; (e_69869 < 9.0); (e_69869 = (e_69869 + 1.0))) {
{
double v_69870 = ((e_69869 + u_69861) / 9.0);
(void)({ const Value t152079 = P15_69847; ({ const Value t152080[] = {Value(((num(s2_69868) * W9_69849) * (1.0 - v_69870))), Value((H6_69848 * v_69870)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t152079, NM(272), SITE(102685), t152080, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t152081 = P15_69847; ({ const Value t152082[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t152081, NM(260), SITE(102686), t152082, uint32_t(2)); }); });
(void)({ const Value t152083 = P15_69847; ({ const Value t152084[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t152083, NM(265), SITE(102687), t152084, uint32_t(2)); }); });
{ double e_69871 = 0.0;
for (; (e_69871 < 7.0); (e_69871 = (e_69871 + 1.0))) {
(void)({ const Value t152086 = P15_69847; ({ const Value t152087[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_69871 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_69871 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t152086, NM(261), SITE(102688), t152087, uint32_t(3)); }); });
} }
(void)({ const Value t152088[] = {K_69844, P15_69847, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_2280, undefined, t152088, uint32_t(5)); });
Value S37_69855 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t152089 = P15_69847; ({ const Value t152090[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S37_69855}; invoke(t152089, NM(260), SITE(102689), t152090, uint32_t(2)); }); });
(void)({ const Value t152091 = P15_69847; ({ const Value t152092[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S37_69855}; invoke(t152091, NM(260), SITE(102690), t152092, uint32_t(2)); }); });
(void)({ const Value t152093 = P15_69847; ({ const Value t152094[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t152093, NM(260), SITE(102691), t152094, uint32_t(2)); }); });
(void)({ const Value t152095 = P15_69847; ({ const Value t152096[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S37_69855}; invoke(t152095, NM(260), SITE(102692), t152096, uint32_t(2)); }); });
(void)({ const Value t152097 = P15_69847; ({ const Value t152098[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t152097, NM(261), SITE(102693), t152098, uint32_t(3)); }); });
{ double e_69872 = 0.0;
for (; (e_69872 < 4.0); (e_69872 = (e_69872 + 1.0))) {
(void)({ const Value t152100 = P15_69847; ({ const Value t152101[] = {listed({listed({listed({Value((29.0 + e_69872)), Value((28.0 - (e_69872 * 2.4)))}), listed({Value((31.4 + (e_69872 * 0.6))), Value((17.0 + e_69872))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t152100, NM(261), SITE(102694), t152101, uint32_t(3)); }); });
} }
(void)({ const Value t152102 = P15_69847; ({ const Value t152103[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t152102, NM(265), SITE(102695), t152103, uint32_t(2)); }); });
(void)({ const Value t152104[] = {K_69844, P15_69847, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_2280, undefined, t152104, uint32_t(5)); });
(void)({ const Value t152105 = P15_69847; ({ const Value t152106[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t152105, NM(107), SITE(102696), t152106, uint32_t(5)); }); });
(void)({ const Value t152107 = P15_69847; ({ const Value t152108[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_69845, NM(131), SITE(102697)), made(SHAPE(450), {Value(1.0), Value(0.8)})}; invoke(t152107, NM(269), SITE(102698), t152108, uint32_t(10)); }); });
for (Walk t152109(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t152109.next();) { Value a2_69873 = t152109.now();
(void)({ const Value t152110[] = {P15_69847, a2_69873, Value(0.0), Value((12.0 + double(i32(num(a2_69873)) & i32(3.0)))), Value(double(i32(num(a2_69873)) & i32(15.0)))}; call(G.palm2_1962, undefined, t152110, uint32_t(5)); });
}
return undefined;
}
// some 72782
Value w11390(const Call& c) { (void)c;     Value T5_70591 = c[0]; Value n3_70592 = c[1]; Value a2_70593 = c[2]; Value b_70594 = c[3]; 
return Value(double(i32(num(add(a2_70593, Value(({ Value t153627 = ({ const Value t153625 = T5_70591; ({ const Value t153626[] = {n3_70592}; invoke(t153625, NM(152), SITE(103472), t153626, uint32_t(1)); }); }); (num(t153627) * ((num(b_70594) - num(a2_70593)) + 0.99)); }))))) | i32(0.0)));
}
// each 72936
Value w11424(const Call& c) { (void)c;   const Value K_70730 = c.fn->held_()[0];  Value j_70733 = c[0]; 
return made(SHAPE(1776), {Value(((std::sin(({ double t153826 = (num(get(K_70730, NM(148), SITE(103594))) * 1.4); (t153826 + (num(j_70733) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// function 73556
Value w11513(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_71195 = c.fn->held_()[0]; const Value T5_71188 = c.fn->held_()[1]; const Value i_71187 = c.fn->held_()[2];   
(void)({ const Value t155133 = W9_71195; ({ const Value t155134[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T5_71188, NM(48), SITE(104425)), Value(0.7)}; invoke(t155133, NM(261), SITE(104426), t155134, uint32_t(3)); }); });
{ double e_71204 = 0.0;
for (; (e_71204 < 5.0); (e_71204 = (e_71204 + 1.0))) {
(void)({ const Value t155136 = W9_71195; ({ const Value t155137[] = {Value(((-1.8) + (e_71204 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t155138 = T5_71188; ({ const Value t155139[] = {({ Value t155141 = G.STRONG_2343; element(t155141, Jmod(num(({ Value t155140 = get(i_71187, NM(131), SITE(104427)); add(t155140, Value((e_71204 * 3.0))); })), 9.0)); })}; invoke(t155138, NM(255), SITE(104428), t155139, uint32_t(1)); }); }), Value(false)}; invoke(t155136, NM(107), SITE(104429), t155137, uint32_t(6)); }); });
} }
return undefined;
}
// domes 73725
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value K_71297 = c[0]; Value i_71298 = c[1]; Value T5_71299 = c[2]; 
Value P15_71300 = ({ const Value t155515[] = {K_71297, i_71298, T5_71299}; call(G.at6_2372, undefined, t155515, uint32_t(3)); }); double n3_71301 = (3.0 + double(i32((num(({ const Value t155516 = T5_71299; ({ const Value t155517[] = {Value(1.0)}; invoke(t155516, NM(152), SITE(104705), t155517, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_71302 = 1.5;
{ double e_71303 = 0.0;
for (; (e_71303 < n3_71301); (e_71303 = (e_71303 + 1.0))) {
{
double x_71304 = ({ double t155521 = ((e_71303 - (n3_71301 / 2.0)) * 34.0); (t155521 + (10.0 * num(({ const Value t155519 = T5_71299; ({ const Value t155520[] = {Value((e_71303 + 4.0))}; invoke(t155519, NM(152), SITE(104706), t155520, uint32_t(1)); }); })))); }); double R4_71305 = ((6.0 + (5.0 * num(({ const Value t155522 = T5_71299; ({ const Value t155523[] = {Value((e_71303 + 9.0))}; invoke(t155522, NM(152), SITE(104707), t155523, uint32_t(1)); }); })))) * k_71302); Value l_71306 = Value(array());
{ double q2_71307 = 0.0;
for (; (q2_71307 <= 10.0); (q2_71307 = (q2_71307 + 1.0))) {
{
double a2_71308 = (M_PI * (1.0 - (q2_71307 / 10.0)));
(void)({ const Value t155525 = l_71306; ({ const Value t155526[] = {listed({Value((x_71304 + (std::cos(a2_71308) * R4_71305))), Value(((R4_71305 * 0.7) + (std::sin(a2_71308) * R4_71305)))})}; invoke(t155525, NM(2), SITE(104708), t155526, uint32_t(1)); }); });
}
} }
(void)({ const Value t155527 = P15_71300; ({ const Value t155528[] = {Value((x_71304 - (R4_71305 * 0.96))), Value((-4.0)), Value((R4_71305 * 1.92)), Value(((R4_71305 * 0.7) + 4.0)), ({ const Value t155529 = T5_71299; ({ const Value t155530[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t155529, NM(255), SITE(104709), t155530, uint32_t(1)); }); }), Value(false)}; invoke(t155527, NM(107), SITE(104710), t155528, uint32_t(6)); }); });
(void)({ const Value t155531 = P15_71300; ({ const Value t155532[] = {l_71306, ({ const Value t155533 = T5_71299; ({ const Value t155534[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t155533, NM(255), SITE(104711), t155534, uint32_t(1)); }); }), Value(false)}; invoke(t155531, NM(260), SITE(104712), t155532, uint32_t(3)); }); });
(void)({ const Value t155535 = P15_71300; ({ const Value t155536[] = {({ Arr* t155537 = array(4); t155537->push(listed({Value((x_71304 + (R4_71305 * 0.3))), Value((-4.0))})); t155537->push(listed({Value((x_71304 + (R4_71305 * 0.3))), Value((R4_71305 * 0.7))})); spread(t155537, ({ const Value t155538 = l_71306; ({ const Value t155539[] = {Value(function(w11536, "", 1, {Value(x_71304), Value(R4_71305)}, 2))}; invoke(t155538, NM(52), SITE(104713), t155539, uint32_t(1)); }); })); t155537->push(listed({Value((x_71304 + (R4_71305 * 0.96))), Value((-4.0))})); Value{t155537}; }), ({ const Value t155540[] = {K_71297}; call(G.SKIRT_2369, undefined, t155540, uint32_t(1)); }), Value(false)}; invoke(t155535, NM(260), SITE(104714), t155536, uint32_t(3)); }); });
(void)({ const Value t155541 = P15_71300; ({ const Value t155542[] = {listed({listed({listed({Value(x_71304), Value((R4_71305 * 0.75))}), listed({Value(x_71304), Value((R4_71305 * 1.7))})})}), ({ const Value t155543[] = {K_71297}; call(G.SKIRT_2369, undefined, t155543, uint32_t(1)); }), Value(0.8)}; invoke(t155541, NM(261), SITE(104715), t155542, uint32_t(3)); }); });
(void)({ const Value t155544[] = {K_71297, ({ const Value t155545 = get(K_71297, NM(186), SITE(104716)); ({ const Value t155546[] = {({ const Value t155547 = T5_71299; ({ const Value t155548[] = {Value((e_71303 + 30.0))}; invoke(t155547, NM(152), SITE(104717), t155548, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t155545, NM(126), SITE(104718), t155546, uint32_t(4)); }); }), Value(function(w11537, "", 0, {P15_71300, Value(x_71304), Value(R4_71305), K_71297}, 2))}; call(G.show_2337, undefined, t155544, uint32_t(3)); });
}
} }
return undefined;
}
// deadpan 74066
Value w11566(const Call& c) { Globals& G = *now_; (void)c;     Value K_71507 = c[0]; Value i_71508 = c[1]; Value T5_71509 = c[2]; 
if (!truthy(({ const Value t156228[] = {K_71507, i_71508, Value((-46.0)), Value(46.0)}; call(G.wide2_2373, undefined, t156228, uint32_t(4)); }))) {
return undefined;
}
const Value t156229 = K_71507; needObject(t156229); Value c2_71510 = get(t156229, NM(154), SITE(105214));
(void)({ const Value t156230 = c2_71510; invoke(t156230, NM(174), SITE(105215), nullptr, uint32_t(0)); });
(void)({ const Value t156231 = c2_71510; ({ const Value t156232[] = {get(T5_71509, NM(108), SITE(105216)), add(get(T5_71509, NM(8), SITE(105217)), Value(1.0)), Value((46.0 * num(get(T5_71509, NM(250), SITE(105218))))), Value(Jmax(3.0, (1.3 * num(get(T5_71509, NM(250), SITE(105219)))))), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t156231, NM(175), SITE(105220), t156232, uint32_t(7)); }); });
(void)({ const Value t156235 = ({ const Value t156233 = T5_71509; ({ const Value t156234[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t156233, NM(255), SITE(105221), t156234, uint32_t(1)); }); }); set(c2_71510, NM(25), t156235, SITE(105222)); t156235; });
(void)({ const Value t156236 = c2_71510; invoke(t156236, NM(176), SITE(105223), nullptr, uint32_t(0)); });
{ Box* e_71511 = box(Value(0.0));
for (bool t156237 = false;; t156237 = true) { if (t156237) { e_71511 = box(e_71511->v); (e_71511->v = Value((num(e_71511->v) + 1.0)));
 } if (!less(e_71511->v, Value(7.0), 0)) break;
{
Value P15_71512 = ({ const Value t156238[] = {K_71507, i_71508, T5_71509, Value(({ double t156241 = ((-38.0) + (num(e_71511->v) * 12.0)); (t156241 + (8.0 * num(({ const Value t156239 = T5_71509; ({ const Value t156240[] = {e_71511->v}; invoke(t156239, NM(152), SITE(105224), t156240, uint32_t(1)); }); })))); }))}; call(G.at6_2372, undefined, t156238, uint32_t(4)); }); double h4_71514 = ({ double t156243 = (3.0 + ({ double t156242 = (4.4 * num(f11567(1.0, i_71508, e_71511))); (t156242 * num(f11567(1.0, i_71508, e_71511))); })); (t156243 + (1.2 * num(f11567(2.0, i_71508, e_71511)))); }); double d_71515 = (less(f11567(3.0, i_71508, e_71511), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_71516 = ({ const Value t156244 = T5_71509; ({ const Value t156245[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t156244, NM(255), SITE(105225), t156245, uint32_t(1)); }); }); double lean5_71517 = ((num(f11567(4.0, i_71508, e_71511)) - 0.5) * 1.5); Value l_71518 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_71517 * 0.3) + (0.2 * d_71515))), Value((h4_71514 * 0.4))}), listed({Value(((lean5_71517 * 0.8) - (0.2 * d_71515))), Value((h4_71514 * 0.74))}), listed({Value(lean5_71517), Value(h4_71514)})})});
{ double b_71520 = 0.0; double nb_71521 = (2.0 + double(i32((num(f11567(5.0, i_71508, e_71511)) * 4.0)) | i32(0.0)));
for (; (b_71520 < nb_71521); (b_71520 = (b_71520 + 1.0))) {
{
double o_71522 = (truthy(double(i32(b_71520) & i32(1.0))) ? (-d_71515) : d_71515); double y02_71523 = (h4_71514 * ({ double t156247 = (0.34 + (0.13 * b_71520)); (t156247 + (0.08 * num(f11567((10.0 + b_71520), i_71508, e_71511)))); })); double x02_71524 = (lean5_71517 * Jpow((y02_71523 / h4_71514), 1.3)); double r12_71525 = ({ double t156248 = (0.9 + (1.5 * num(f11567((20.0 + b_71520), i_71508, e_71511)))); (t156248 * (1.0 - (0.1 * b_71520))); }); double up6_71526 = (h4_71514 * (0.1 + (0.24 * num(f11567((30.0 + b_71520), i_71508, e_71511)))));
(void)({ const Value t156249 = l_71518; ({ const Value t156250[] = {listed({listed({Value(x02_71524), Value(y02_71523)}), listed({Value((x02_71524 + ((o_71522 * r12_71525) * 0.55))), Value((y02_71523 + (up6_71526 * 0.35)))}), listed({Value((x02_71524 + (o_71522 * r12_71525))), Value((y02_71523 + up6_71526))})})}; invoke(t156249, NM(2), SITE(105226), t156250, uint32_t(1)); }); });
if (less(f11567((40.0 + b_71520), i_71508, e_71511), Value(0.6), 0)) {
(void)({ const Value t156251 = l_71518; ({ const Value t156252[] = {listed({listed({Value((x02_71524 + ((o_71522 * r12_71525) * 0.55))), Value((y02_71523 + (up6_71526 * 0.35)))}), listed({Value((x02_71524 + ((o_71522 * r12_71525) * 1.35))), Value((y02_71523 + (up6_71526 * 0.45)))})})}; invoke(t156251, NM(2), SITE(105227), t156252, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t156253 = P15_71512; ({ const Value t156254[] = {listed({element(l_71518, 0.0)}), w_71516, Value(Jmax(1.6, ({ double t156255 = (0.2 + (0.16 * num(f11567(6.0, i_71508, e_71511)))); (t156255 * num(get(P15_71512, NM(250), SITE(105228)))); })))}; invoke(t156253, NM(261), SITE(105229), t156254, uint32_t(3)); }); });
(void)({ const Value t156256 = P15_71512; ({ const Value t156257[] = {({ const Value t156258 = l_71518; ({ const Value t156259[] = {Value(1.0)}; invoke(t156258, NM(226), SITE(105230), t156259, uint32_t(1)); }); }), w_71516, Value(Jmax(1.1, (0.15 * num(get(P15_71512, NM(250), SITE(105231))))))}; invoke(t156256, NM(261), SITE(105232), t156257, uint32_t(3)); }); });
if (less(f11567(7.0, i_71508, e_71511), Value(0.3), 0)) {
(void)({ const Value t156260 = P15_71512; ({ const Value t156261[] = {listed({listed({listed({Value((2.2 * d_71515)), Value(0.15)}), listed({Value((4.6 * d_71515)), Value(0.3)}), listed({Value((5.4 * d_71515)), Value(0.9)})})}), w_71516, Value(Jmax(1.2, (0.2 * num(get(P15_71512, NM(250), SITE(105233))))))}; invoke(t156260, NM(261), SITE(105234), t156261, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t156262 = T5_71509; ({ const Value t156263[] = {Value(3.0)}; invoke(t156262, NM(152), SITE(105235), t156263, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156264[] = {K_71507, ({ const Value t156265[] = {K_71507, get(i_71508, NM(131), SITE(105236)), Value(0.0)}; call(G.day10_2335, undefined, t156265, uint32_t(3)); }), Value(function(w11568, "", 0, {K_71507, i_71508}, 2))}; call(G.show_2337, undefined, t156264, uint32_t(3)); });
}
return undefined;
}
// hens 74995
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71832 = c[0]; 
const Value t157151 = S37_71832; needObject(t157151); Value P15_71833 = get(t157151, NM(663), SITE(105775)); Value mat5_71834 = get(t157151, NM(255), SITE(105776)); Value K_71835 = get(t157151, NM(1016), SITE(105777)); Value cane2_71836 = ({ const Value t157152[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71834, undefined, t157152, uint32_t(1)); });
(void)({ const Value t157153[] = {S37_71832, Value(0.2), ({ const Value t157154 = S37_71832; ({ const Value t157155[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157154, NM(946), SITE(105778), t157155, uint32_t(2)); }); })}; call(G.sunshade_6628, undefined, t157153, uint32_t(3)); });
(void)({ const Value t157156 = S37_71832; ({ const Value t157157[] = {Value(function(w11647, "", 0, {P15_71833, K_71835, S37_71832, cane2_71836, mat5_71834}, 2))}; invoke(t157156, NM(1064), SITE(105779), t157157, uint32_t(1)); }); });
(void)({ const Value t157158[] = {S37_71832, Value(0.6)}; call(G.seller_2407, undefined, t157158, uint32_t(2)); });
(void)({ const Value t157159[] = {S37_71832, listed({Value((-2.4))})}; call(G.buyers_2408, undefined, t157159, uint32_t(2)); });
return undefined;
}
// craft 75099
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71884 = c[0]; 
const Value t157359 = S37_71884; needObject(t157359); Value P15_71885 = get(t157359, NM(663), SITE(105911)); Value mat5_71886 = get(t157359, NM(255), SITE(105912)); Value r_71887 = get(t157359, NM(152), SITE(105913));
(void)({ const Value t157360[] = {S37_71884, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6627, undefined, t157360, uint32_t(5)); });
(void)({ const Value t157361 = S37_71884; ({ const Value t157362[] = {Value(function(w11664, "", 0, {S37_71884, P15_71885, mat5_71886}, 2))}; invoke(t157361, NM(1064), SITE(105914), t157362, uint32_t(1)); }); });
(void)({ const Value t157363[] = {S37_71884, Value(0.5)}; call(G.seller_2407, undefined, t157363, uint32_t(2)); });
(void)({ const Value t157364[] = {S37_71884, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2408, undefined, t157364, uint32_t(2)); });
(void)({ r_71887; undefined; });
return undefined;
}
// tube4 75475
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K_72044 = c[0]; Value P15_72045 = c[1]; Value l_72046 = c[2]; Value col_72047 = c[3]; Value t157797 = c[4]; if (t157797.undef()) t157797 = Value(1.3); Value w_72048 = t157797; Value t157798 = c[5]; if (t157798.undef()) t157798 = Value(1.0); Value on13_72049 = t157798; 
double n3_72050 = (num(get(get(K_72044, NM(186), SITE(106174)), NM(218), SITE(106175))) * num(on13_72049)); Value b_72051 = ({ const Value t157799[] = {Value(n3_72050), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t157799, uint32_t(3)); });
if ((n3_72050 > 0.02)) {
(void)({ const Value t157800 = P15_72045; ({ const Value t157801[] = {l_72046, ({ const Value t157802 = K_72044; ({ const Value t157803[] = {col_72047, Value((0.26 * n3_72050))}; invoke(t157802, NM(248), SITE(106176), t157803, uint32_t(2)); }); }), Value((num(w_72048) * 3.4))}; invoke(t157800, NM(261), SITE(106177), t157801, uint32_t(3)); }); });
}
(void)({ const Value t157804 = P15_72045; ({ const Value t157805[] = {l_72046, ({ const Value t157806 = K_72044; ({ const Value t157807[] = {({ const Value t157808 = K_72044; ({ const Value t157809[] = {({ const Value t157810 = K_72044; ({ const Value t157811[] = {({ const Value t157812 = get(K_72044, NM(186), SITE(106178)); ({ const Value t157813[] = {col_72047}; invoke(t157812, NM(282), SITE(106179), t157813, uint32_t(1)); }); }), get(get(K_72044, NM(186), SITE(106180)), NM(78), SITE(106181)), Value(0.28)}; invoke(t157810, NM(249), SITE(106182), t157811, uint32_t(3)); }); }), ({ const Value t157814 = K_72044; ({ const Value t157815[] = {col_72047, G.WHITE13_2419, Value(0.35)}; invoke(t157814, NM(249), SITE(106183), t157815, uint32_t(3)); }); }), b_72051}; invoke(t157808, NM(249), SITE(106184), t157809, uint32_t(3)); }); }), Value((1.0 - ((num(b_72051) * 0.65) * (1.0 - n3_72050))))}; invoke(t157806, NM(248), SITE(106185), t157807, uint32_t(2)); }); }), w_72048}; invoke(t157804, NM(261), SITE(106186), t157805, uint32_t(3)); }); });
return undefined;
}
// many3 75518
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value l_72083 = c[0]; 
return ({ const Value t157883 = global(NM(50), SITE(106229)); ({ const Value t157884[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {({ const Value t157885 = l_72083; ({ const Value t157886[] = {G.turned_2438}; invoke(t157885, NM(16), SITE(106230), t157886, uint32_t(1)); }); })})}; invoke(t157883, NM(443), SITE(106231), t157884, uint32_t(2)); }); });
}
// function 77222
Value w11828(const Call& c) { (void)c;     Value a2_72923 = c[0]; 
return listed({listed({a2_72923, Value(0.0)}), listed({a2_72923, Value(2.3)})});
}
// plain3 78145
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value X_73420 = c[0]; Value z_73421 = c[1]; Value base10_73422 = c[2]; Value k_73423 = c[3]; Value sd_73424 = c[4]; 
double n3_73425 = ({ double t161475 = (num(({ const Value t161473[] = {sd_73424, k_73423, Value((num(X_73420) / ((num(z_73421) * 0.4) + 220.0)))}; call(G.noise_229, undefined, t161473, uint32_t(3)); })) * 0.7); (t161475 + (num(({ const Value t161474[] = {sd_73424, add(k_73423, Value(40.0)), Value((num(X_73420) / ((num(z_73421) * 0.14) + 60.0)))}; call(G.noise_229, undefined, t161474, uint32_t(3)); })) * 0.3)); }); double r_73426 = (1.06 - Jhypot(num(({ const Value t161476[] = {sd_73424, add(k_73423, Value(100.0)), Value((num(X_73420) / ((num(z_73421) * 0.3) + 800.0)))}; call(G.noise_229, undefined, t161476, uint32_t(3)); })), 0.16));
return Value(({ double t161477 = ((num(base10_73422) - 0.8) + ((Jmin(num(z_73421), 900.0) * 0.004) * n3_73425)); (t161477 + (less(z_73421, Value(5000.0), 0) ? 0.0 : ((less(z_73421, Value(9000.0), 0) ? 90.0 : (less(z_73421, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_73426) * r_73426)) + (0.3 * n3_73425))))); }));
}
// tentsouk 80679
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value K_74624 = c[0]; Value i_74625 = c[1]; Value T5_74626 = c[2]; 
const Value t164923 = T5_74626; needObject(t164923); Value r_74627 = get(t164923, NM(152), SITE(110540)); Value P15_74628 = ({ const Value t164924[] = {K_74624, T5_74626}; call(G.P02_2542, undefined, t164924, uint32_t(2)); });
{ double y_74629 = 1.0;
for (; (y_74629 >= 0.0); (y_74629 = (y_74629 - 1.0))) {
{ double e_74630 = 0.0;
for (; (e_74630 < 8.0); (e_74630 = (e_74630 + 1.0))) {
{
double a2_74631 = ({ double t164927 = ((-30.0) + (e_74630 * 7.6)); (t164927 + (y_74629 * 3.0)); }); double b_74632 = (y_74629 * 1.4); Value q2_74633 = ({ Value t164930 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t164930, Jmod(num(({ double t164929 = ({ double t164928 = (e_74630 * 3.0); (t164928 + y_74629); }); add(Value(t164929), get(i_74625, NM(131), SITE(110541))); })), 4.0)); });
(void)({ const Value t164931 = P15_74628; ({ const Value t164932[] = {listed({listed({Value(a2_74631), Value((b_74632 + 1.6))}), listed({Value((a2_74631 + 1.4)), Value((b_74632 + 2.0)), Value((a2_74631 + 2.8)), Value((b_74632 + 3.2))}), listed({Value((a2_74631 + 4.2)), Value((b_74632 + 2.0)), Value((a2_74631 + 5.6)), Value((b_74632 + 1.6))})}), ({ const Value t164933 = T5_74626; ({ const Value t164934[] = {q2_74633}; invoke(t164933, NM(255), SITE(110542), t164934, uint32_t(1)); }); })}; invoke(t164931, NM(501), SITE(110543), t164932, uint32_t(2)); }); });
(void)({ const Value t164935 = P15_74628; ({ const Value t164936[] = {listed({listed({listed({Value(a2_74631), Value((b_74632 + 1.6))}), listed({Value((a2_74631 - 0.5)), Value(b_74632)})}), listed({listed({Value((a2_74631 + 5.6)), Value((b_74632 + 1.6))}), listed({Value((a2_74631 + 6.1)), Value(b_74632)})}), listed({listed({Value((a2_74631 + 2.8)), Value(b_74632)}), listed({Value((a2_74631 + 2.8)), Value((b_74632 + 3.0))})})}), ({ const Value t164937 = T5_74626; ({ const Value t164938[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t164937, NM(255), SITE(110544), t164938, uint32_t(1)); }); }), Value(0.9)}; invoke(t164935, NM(261), SITE(110545), t164936, uint32_t(3)); }); });
if (!truthy(y_74629)) {
{ double k_74634 = 0.0;
for (; (k_74634 < 6.0); (k_74634 = (k_74634 + 1.0))) {
(void)({ const Value t164940 = P15_74628; ({ const Value t164941[] = {Value(((a2_74631 + 0.6) + (k_74634 * 0.8))), Value(0.26), Value(0.3), ({ const Value t164942 = T5_74626; ({ const Value t164943[] = {({ Value t164945 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t164945, Jmod(({ double t164944 = e_74630; (t164944 + double(i32(k_74634) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t164942, NM(255), SITE(110546), t164943, uint32_t(1)); }); }), Value(less(get(T5_74626, NM(250), SITE(110547)), Value(3.0), 1))}; invoke(t164940, NM(246), SITE(110548), t164941, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t164946[] = {K_74624, ({ const Value t164947[] = {K_74624, get(i_74625, NM(131), SITE(110549))}; call(G.day10_2335, undefined, t164947, uint32_t(2)); }), Value(function(w12054, "", 0, {K_74624, i_74625}, 2))}; call(G.show_2337, undefined, t164946, uint32_t(3)); });
(void)({ r_74627; undefined; });
return undefined;
}
// woolmules 81271
Value w12115(const Call& c) { Globals& G = *now_; (void)c;     Value K_75056 = c[0]; Value q2_75057 = c[1]; Value T5_75058 = c[2]; 
double dir_75059 = (less(({ const Value t166273 = T5_75058; ({ const Value t166274[] = {Value(1.0)}; invoke(t166273, NM(152), SITE(111406), t166274, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t166276 = listOf(({ const Value t166275[] = {K_75056, T5_75058, Value(0.9), Value(36.0)}; call(G.pace2_2570, undefined, t166275, uint32_t(4)); })); Value u_75060 = element(t166276, 0.0); Value a2_75061 = element(t166276, 1.0); Value f3_75062 = get(T5_75058, NM(176), SITE(111407));
(void)({ const Value t166277[] = {K_75056, a2_75061, Value(function(w12116, "", 0, {K_75056, q2_75057, Value(dir_75059), u_75060, T5_75058, f3_75062}, 2))}; call(G.faded_2571, undefined, t166277, uint32_t(3)); });
return undefined;
}
// function 82958
Value w12241(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75409 = c.fn->held_()[0]; const Value sd_75411 = c.fn->held_()[1];  Value i_75417 = c[0]; Value X_75418 = c[1]; Value m3_75419 = c[2]; 
if ((!truthy(({ const Value t166982[] = {K_75409, X_75418, Value(40.0)}; call(G.isTown_2617, undefined, t166982, uint32_t(3)); })) || !truthy(({ const Value t166983[] = {K_75409, add(X_75418, Value(2.6)), Value(2.4)}; call(G.room3_2620, undefined, t166983, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t166994 = ({ const Value t166984[] = {K_75409, ({ const Value t166985 = K_75409; ({ const Value t166986[] = {X_75418, Value(60.0)}; invoke(t166985, NM(311), SITE(111777), t166986, uint32_t(2)); }); }), add(({ const Value t166987 = K_75409; ({ const Value t166988[] = {({ const Value t166989 = get(K_75409, NM(144), SITE(111778)); ({ const Value t166990[] = {add(X_75418, Value(2.6))}; invoke(t166989, NM(40), SITE(111779), t166990, uint32_t(1)); }); }), Value(60.0)}; invoke(t166987, NM(312), SITE(111780), t166988, uint32_t(2)); }); }), Value(2.0)), m3_75419, ({ const Value t166991 = K_75409; ({ const Value t166992[] = {get(K_75409, NM(48), SITE(111781)), Value(0.7)}; invoke(t166991, NM(248), SITE(111782), t166992, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t166984, uint32_t(5)); }); Value t166995 = Value(function(w12242, "", 1, {sd_75411, i_75417}, 2)); f2881(K_75409, t166994, t166995, ({ const Value t166993[] = {K_75409}; call(G.near6_2426, undefined, t166993, uint32_t(1)); }), i_75417, 5.2, X_75418); });
return undefined;
}
// birdwatchers 88267
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value K_77991 = c[0]; Value q2_77992 = c[1]; Value T5_77993 = c[2]; 
{ double e_77996 = 0.0;
for (; (e_77996 < 4.0); (e_77996 = (e_77996 + 1.0))) {
(void)({ const Value t174452 = K_77991; ({ const Value t174453[] = {({ Value t174454 = get(q2_77992, NM(77), SITE(116058)); add(t174454, Value((e_77996 * 1.3))); }), ({ Value t174455 = get(q2_77992, NM(133), SITE(116059)); add(t174455, Value((double(i32(e_77996) & i32(1.0)) * 0.5))); }), ({ Obj* t174456 = object(6); copyInto(t174456, ({ const Value t174457 = K_77991; ({ const Value t174458[] = {({ Value t174459 = get(q2_77992, NM(135), SITE(116060)); add(t174459, Value(e_77996)); })}; invoke(t174457, NM(368), SITE(116061), t174458, uint32_t(1)); }); })); t174456->put(NM(139), Value(1.0)); t174456->put(NM(98), Value(1.0)); t174456->put(NM(99), ({ Value t174460 = listed({TX(7587), TX(6632), TX(7589)}); element(t174460, Jmod(e_77996, 3.0)); })); t174456->put(NM(57), ((e_77996 < 3.0) ? TX(665) : ({ 0.0; undefined; }))); t174456->put(NM(92), TX(640)); Value{t174456}; })}; invoke(t174452, NM(151), SITE(116062), t174453, uint32_t(3)); }); });
} }
Value P15_77994 = ({ const Value t174461[] = {K_77991, T5_77993}; call(G.S0_2779, undefined, t174461, uint32_t(2)); }); Value f3_77995 = get(T5_77993, NM(176), SITE(116063));
(void)({ const Value t174462 = P15_77994; ({ const Value t174463[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t174464[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_77995, undefined, t174464, uint32_t(1)); }), Value(1.3)}; invoke(t174462, NM(261), SITE(116064), t174463, uint32_t(3)); }); });
(void)({ const Value t174465 = P15_77994; ({ const Value t174466[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t174467[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_77995, undefined, t174467, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_77994, NM(250), SITE(116065))))))}; invoke(t174465, NM(261), SITE(116066), t174466, uint32_t(3)); }); });
return undefined;
}
// night6 88884
Value w12724(const Call& c) { (void)c;     Value e_78308 = c[0]; 
return Value(less(get(e_78308, NM(218), SITE(116576)), Value(0.7), 1));
}
// fresh 89777
Value w12787(const Call& c) { (void)c;     Value X_78423 = c[0]; Value t_78424 = c[1]; 
return made(SHAPE(1879), {X_78423, t_78424, Value(0.0), Value(array())});
}
// fresh2 89872
Value w12798(const Call& c) { (void)c;     Value q2_78460 = c[0]; 
return made(SHAPE(1880), {q2_78460, ({ const Value t175488 = get(q2_78460, NM(1609), SITE(116705)); ({ const Value t175489[] = {Value(function(w12799, "", 0, {}, 2))}; invoke(t175488, NM(16), SITE(116706), t175489, uint32_t(1)); }); }), ({ const Value t175490 = get(q2_78460, NM(1609), SITE(116707)); ({ const Value t175491[] = {Value(function(w12800, "", 0, {}, 2))}; invoke(t175490, NM(16), SITE(116708), t175491, uint32_t(1)); }); }), ({ const Value t175492 = global(NM(169), SITE(116709)); ({ const Value t175493[] = {made(SHAPE(12), {get(q2_78460, NM(1610), SITE(116710))}), Value(function(w12801, "", 2, {q2_78460}, 2))}; invoke(t175492, NM(125), SITE(116711), t175493, uint32_t(2)); }); }), ({ const Value t175494[] = {get(q2_78460, NM(1610), SITE(116712))}; construct(global(NM(528), SITE(116713)), t175494, uint32_t(1)); }), ({ const Value t175495[] = {get(q2_78460, NM(1610), SITE(116714))}; construct(global(NM(1057), SITE(116715)), t175495, uint32_t(1)); }), ({ const Value t175496 = get(q2_78460, NM(1609), SITE(116716)); ({ const Value t175497[] = {Value(function(w12802, "", 0, {}, 2))}; invoke(t175496, NM(16), SITE(116717), t175497, uint32_t(1)); }); }), construct(global(NM(412), SITE(116718)), nullptr, uint32_t(0)), ({ const Value t175498[] = {lengthOf(get(q2_78460, NM(1609), SITE(116719)), SITE(116720))}; construct(global(NM(1165), SITE(116721)), t175498, uint32_t(1)); }), ({ const Value t175499[] = {lengthOf(get(q2_78460, NM(1609), SITE(116722)), SITE(116723))}; construct(global(NM(1165), SITE(116724)), t175499, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t175500[] = {get(q2_78460, NM(1610), SITE(116725))}; construct(global(NM(528), SITE(116726)), t175500, uint32_t(1)); }), Value(0.0)});
}
// function 89872
Value w12799(const Call& c) { (void)c;      
return Value(0.0);
}
// swing 91006
Value w12918(const Call& c) { (void)c;     Value B13_79094 = c[0]; 
for (Walk t176708(listed({Value((-1.0)), Value(1.0)})); t176708.next();) { Value s2_79095 = t176708.now();
{
(void)({ const Value t176709 = B13_79094; ({ const Value t176710[] = {listed({listed({Value(((num(s2_79095) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_79095) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t176709, NM(48), SITE(117303), t176710, uint32_t(3)); }); });
(void)({ const Value t176711 = B13_79094; ({ const Value t176712[] = {listed({listed({Value(((num(s2_79095) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_79095) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t176711, NM(48), SITE(117304), t176712, uint32_t(3)); }); });
}
}
(void)({ const Value t176713 = B13_79094; ({ const Value t176714[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t176713, NM(48), SITE(117305), t176714, uint32_t(3)); }); });
return undefined;
}
// bigdig 95885
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value K_80338 = c[0]; Value i_80339 = c[1]; Value T5_80340 = c[2]; 
Value P15_80341 = ({ const Value t179934[] = {K_80338, i_80339, T5_80340}; call(G.begin2_3094, undefined, t179934, uint32_t(3)); }); Value mat5_80342 = ({ const Value t179935[] = {K_80338, T5_80340}; call(G.matOf_3111, undefined, t179935, uint32_t(2)); }); const Value t179936 = K_80338; needObject(t179936); Value c2_80343 = get(t179936, NM(154), SITE(119263)); Value time_80344 = get(t179936, NM(148), SITE(119264)); Value body3_80345 = ({ const Value t179937[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_80342, undefined, t179937, uint32_t(1)); });
(void)({ const Value t179938 = P15_80341; ({ const Value t179939[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t179940[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_80342, undefined, t179940, uint32_t(1)); })}; invoke(t179938, NM(501), SITE(119265), t179939, uint32_t(2)); }); });
(void)({ const Value t179941 = P15_80341; ({ const Value t179942[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t179941, NM(261), SITE(119266), t179942, uint32_t(3)); }); });
(void)({ const Value t179943 = P15_80341; ({ const Value t179944[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t179943, NM(261), SITE(119267), t179944, uint32_t(3)); }); });
(void)({ const Value t179945 = P15_80341; ({ const Value t179946[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_80345}; invoke(t179945, NM(260), SITE(119268), t179946, uint32_t(2)); }); });
(void)({ const Value t179947 = P15_80341; ({ const Value t179948[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t179949[] = {K_80338, Value(0.4)}; call(G.pane3_2428, undefined, t179949, uint32_t(2)); })}; invoke(t179947, NM(107), SITE(119269), t179948, uint32_t(5)); }); });
(void)({ const Value t179950 = P15_80341; ({ const Value t179951[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t179952[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_80342, undefined, t179952, uint32_t(1)); })}; invoke(t179950, NM(107), SITE(119270), t179951, uint32_t(5)); }); });
{ double e_80350 = 0.0;
for (; (e_80350 < 6.0); (e_80350 = (e_80350 + 1.0))) {
(void)({ const Value t179954 = P15_80341; ({ const Value t179955[] = {Value((1.0 + (e_80350 * 5.2))), Value(2.4), Value(1.8), ({ const Value t179956[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_80342, undefined, t179956, uint32_t(1)); }), Value(true)}; invoke(t179954, NM(246), SITE(119271), t179955, uint32_t(5)); }); });
} }
(void)({ const Value t179957 = P15_80341; ({ const Value t179958[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_80345}; invoke(t179957, NM(260), SITE(119272), t179958, uint32_t(2)); }); });
double cx_80346 = 48.0; double cy_80347 = 14.0; double R4_80348 = 10.0;
(void)({ const Value t179959 = P15_80341; ({ const Value t179960[] = {Value(cx_80346), Value(cy_80347), Value(R4_80348), null, Value(true)}; invoke(t179959, NM(246), SITE(119273), t179960, uint32_t(5)); }); });
(void)({ const Value t179961 = P15_80341; ({ const Value t179962[] = {Value(cx_80346), Value(cy_80347), Value((R4_80348 * 0.72)), null, Value(true)}; invoke(t179961, NM(246), SITE(119274), t179962, uint32_t(5)); }); });
double a0_80349 = (num(time_80344) * 0.22);
(void)({ const Value t179963 = P15_80341; ({ const Value t179964[] = {({ const Value t179965 = global(NM(169), SITE(119275)); ({ const Value t179966[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13209, "", 2, {Value(a0_80349), Value(cx_80346), Value(cy_80347), Value(R4_80348)}, 2))}; invoke(t179965, NM(125), SITE(119276), t179966, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t179963, NM(261), SITE(119277), t179964, uint32_t(3)); }); });
(void)({ const Value t179967 = body3_80345; set(c2_80343, NM(25), t179967, SITE(119278)); t179967; });
{ double e_80354 = 0.0;
for (; (e_80354 < 12.0); (e_80354 = (e_80354 + 1.0))) {
{
double a2_80355 = (a0_80349 + (({ double t179969 = e_80354; (t179969 * G.TAU53_3082); }) / 12.0)); Value x_80356 = ({ const Value t179970 = P15_80341; ({ const Value t179971[] = {Value((cx_80346 + ((std::cos(a2_80355) * R4_80348) * 1.06)))}; invoke(t179970, NM(108), SITE(119279), t179971, uint32_t(1)); }); }); Value y_80357 = ({ const Value t179972 = P15_80341; ({ const Value t179973[] = {Value((cy_80347 + ((std::sin(a2_80355) * R4_80348) * 1.06)))}; invoke(t179972, NM(256), SITE(119280), t179973, uint32_t(1)); }); });
(void)({ const Value t179974 = c2_80343; ({ const Value t179975[] = {Value((num(x_80356) - (1.1 * num(get(P15_80341, NM(250), SITE(119281)))))), Value((num(y_80357) - (1.1 * num(get(P15_80341, NM(250), SITE(119282)))))), Value((2.2 * num(get(P15_80341, NM(250), SITE(119283))))), Value((2.2 * num(get(P15_80341, NM(250), SITE(119284)))))}; invoke(t179974, NM(44), SITE(119285), t179975, uint32_t(4)); }); });
}
} }
(void)({ const Value t179976[] = {K_80338, P15_80341, Value(16.0), Value(35.0)}; call(G.blinker_3112, undefined, t179976, uint32_t(4)); });
(void)({ const Value t179977 = P15_80341; ({ const Value t179978[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t179979[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_80342, undefined, t179979, uint32_t(1)); })}; invoke(t179977, NM(501), SITE(119286), t179978, uint32_t(2)); }); });
return undefined;
}
// high2 97044
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value r_81079 = c[0]; 
(void)(r_81079 = Value(std::fabs(num(r_81079))));
{ double i_81080 = 1.0;
for (; ({ double t181388 = i_81080; less(Value(t181388), lengthOf(G.FUJI_3201, SITE(120004)), 0); }); (i_81080 = (i_81080 + 1.0))) {
if (({ Value t181390 = r_81079; less(t181390, element(({ Value t181389 = G.FUJI_3201; element(t181389, i_81080); }), 0.0), 0); })) {
{
const Value t181392 = listOf(({ Value t181391 = G.FUJI_3201; element(t181391, (i_81080 - 1.0)); })); Value a2_81081 = element(t181392, 0.0); Value h4_81082 = element(t181392, 1.0); const Value t181394 = listOf(({ Value t181393 = G.FUJI_3201; element(t181393, i_81080); })); Value b_81083 = element(t181394, 0.0); Value g_81084 = element(t181394, 1.0);
return ({ const Value t181395[] = {h4_81082, g_81084, Value(({ double t181396 = (num(r_81079) - num(a2_81081)); (t181396 / (num(b_81083) - num(a2_81081))); }))}; call(G.mix3_225, undefined, t181395, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// function 98373
Value w13400(const Call& c) { (void)c;   const Value i_81344 = c.fn->held_()[0];  Value q2_81345 = c[0]; 
return Value((equal(get(q2_81345, NM(56), SITE(120192)), TX(219)) && (std::fabs(({ Value t181763 = get(q2_81345, NM(77), SITE(120193)); (num(t181763) - (num(i_81344) * 9.0)); })) < 7.0)));
}
// crowd 99019
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K_81456 = c[0]; Value X_81457 = c[1]; Value z_81458 = c[2]; Value n3_81459 = c[3]; Value seed2_81460 = c[4]; Value w_81461 = c[5]; Value t181963 = c[6]; if (t181963.undef()) t181963 = Value(object()); Value o_81462 = t181963; 
{ double j_81463 = 0.0;
for (; less(Value(j_81463), n3_81459, 0); (j_81463 = (j_81463 + 1.0))) {
(void)({ const Value t181965 = K_81456; ({ const Value t181966[] = {add(X_81457, Value(((num(({ const Value t181967[] = {seed2_81460, Value(j_81463)}; call(G.hash_228, undefined, t181967, uint32_t(2)); })) - 0.5) * num(w_81461)))), add(z_81458, Value((0.6 * (num(({ const Value t181968[] = {seed2_81460, Value(j_81463), Value(2.0)}; call(G.hash_228, undefined, t181968, uint32_t(3)); })) - 0.5)))), ({ Obj* t181969 = object(4); copyInto(t181969, ({ const Value t181970 = K_81456; ({ const Value t181971[] = {Value(({ double t181972 = (num(seed2_81460) * 7.0); (t181972 + j_81463); }))}; invoke(t181970, NM(368), SITE(120287), t181971, uint32_t(1)); }); })); t181969->put(NM(139), Value((less(({ const Value t181973[] = {seed2_81460, Value(j_81463), Value(3.0)}; call(G.hash_228, undefined, t181973, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t181969->put(NM(138), ({ Value t181976 = listed({TX(65), TX(63), TX(65), TX(921)}); element(t181976, double(i32(({ Value t181975 = ({ const Value t181974[] = {seed2_81460, Value(j_81463), Value(4.0)}; call(G.hash_228, undefined, t181974, uint32_t(3)); }); (num(t181975) * (truthy(get(o_81462, NM(798), SITE(120288))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t181969, o_81462); Value{t181969}; })}; invoke(t181965, NM(151), SITE(120289), t181966, uint32_t(3)); }); });
} }
return undefined;
}
// function 100326
Value w13487(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_82000 = c.fn->held_()[0]; const double R4_82001 = num(c.fn->held_()[1]);  Value __82002 = c[0]; Value e_82003 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_82000, Value(((num(e_82003) * G.TAU54_3138) / 10.0))))) * R4_82001) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_82000, Value(((num(e_82003) * G.TAU54_3138) / 10.0))))) * R4_82001) * 1.08)))})});
}
// veil3 100791
Value w13523(const Call& c) { (void)c;     Value K_82275 = c[0]; 
(void)f3732(K_82275);
(void)f3734(K_82275);
return undefined;
}
// neon 100896
Value w13544(const Call& c) { Globals& G = *now_; (void)c;     Value t_82363 = c[0]; 
return Value(Jmin(1.0, ({ double t184420 = (0.1 + (0.5 * num(({ const Value t184418[] = {t_82363, Value(13.0), Value(3.0)}; call(G.bump_3322, undefined, t184418, uint32_t(3)); })))); (t184420 + (0.95 * num(({ const Value t184419[] = {t_82363, Value(20.5), Value(2.6)}; call(G.bump_3322, undefined, t184419, uint32_t(3)); })))); })));
}
// P29 101911
Value w13656(const Call& c) { (void)c;     Value t_83100 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_83100 : ({ const Value t186639[] = {t_83100}; construct(global(NM(386), SITE(122833)), t186639, uint32_t(1)); }));
}
// mat5 102064
Value f13668(Value q2_83160, Value K_83147, Value T5_83150) { 
return ({ const Value t186840 = K_83147; ({ const Value t186841[] = {({ const Value t186842 = T5_83150; ({ const Value t186843[] = {q2_83160}; invoke(t186842, NM(663), SITE(122941), t186843, uint32_t(1)); }); })}; invoke(t186840, NM(248), SITE(122942), t186841, uint32_t(1)); }); });
}
// mixc5 103642
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83657 = c[0]; Value b_83658 = c[1]; Value t_83659 = c[2]; 
return listed({({ const Value t187607[] = {element(a2_83657, 0.0), element(b_83658, 0.0), t_83659}; call(G.mix3_225, undefined, t187607, uint32_t(3)); }), ({ const Value t187608[] = {element(a2_83657, 1.0), element(b_83658, 1.0), t_83659}; call(G.mix3_225, undefined, t187608, uint32_t(3)); }), ({ const Value t187609[] = {element(a2_83657, 2.0), element(b_83658, 2.0), t_83659}; call(G.mix3_225, undefined, t187609, uint32_t(3)); })});
}
// function 104108
Value w13814(const Call& c) { (void)c;   const Value side7_83699 = c.fn->held_()[0]; const Value X_83697 = c.fn->held_()[1]; const Value D10_83698 = c.fn->held_()[2];  Value q2_83700 = c[0]; 
return Value((((equal(element(q2_83700, 2.0), side7_83699) && (std::fabs((num(X_83697) - num(element(q2_83700, 0.0)))) < 6.0)) && less(D10_83698, add(element(q2_83700, 1.0), Value(7.0)), 0)) && (less(D10_83698, Value((num(element(q2_83700, 1.0)) - 7.0)), 1) || less(element(q2_83700, 1.0), Value(30.0), 0))));
}
// quad2 105560
Value f13916(Value o0_84309, Value h0_84310, Value k0_84311, Value o1_84312, Value h1_84313, Value k1_84314, Value col_84315, double k_84316, Value L3_84276, Value at15_84278, Value a2_84296, Value b_84297, Value o_84286) { if (missing(k_84316)) k_84316 = 3.0; 
return ({ const Value t188696 = L3_84276; ({ const Value t188697[] = {({ const Value t188698[] = {a2_84296, o0_84309, h0_84310}; call(at15_84278, undefined, t188698, uint32_t(3)); }), ({ const Value t188699[] = {b_84297, o1_84312, h1_84313}; call(at15_84278, undefined, t188699, uint32_t(3)); }), ({ const Value t188700[] = {b_84297, element(k1_84314, 0.0), element(k1_84314, 1.0)}; call(at15_84278, undefined, t188700, uint32_t(3)); }), ({ const Value t188701[] = {a2_84296, element(k0_84311, 0.0), element(k0_84311, 1.0)}; call(at15_84278, undefined, t188701, uint32_t(3)); }), col_84315, Value(k_84316), f13915(a2_84296, o_84286), f13915(b_84297, o_84286), f13915(b_84297, o_84286), f13915(a2_84296, o_84286)}; invoke(t188696, NM(1650), SITE(124099), t188697, uint32_t(10)); }); });
}
// function 105696
Value w13933(const Call& c) { (void)c;   const Value f3_84436 = c.fn->held_()[0]; const Value b_84437 = c.fn->held_()[1];  Value i_84467 = c[0]; 
return Value((num(({ Value t188859 = element(f3_84436, i_84467); add(t188859, element(b_84437, i_84467)); })) / 2.0));
}
// put7 108071
Value f14097(double w_85552, Value fn_85553, Box* x_85535, Value g_85532) { 
while (!({ Value t191318 = x_85535->v; f14094(t191318, add(x_85535->v, Value(w_85552)), g_85532); })) {
(void)(x_85535->v = add(x_85535->v, Value(1.5)));
}
(void)({ const Value t191319[] = {x_85535->v}; call(fn_85553, undefined, t191319, uint32_t(1)); });
(void)(x_85535->v = add(x_85535->v, Value((w_85552 + 1.0))));
return undefined;
}
// function 110266
Value w14290(const Call& c) { (void)c;   const Value hits2_86478 = c.fn->held_()[0];  Value what_86479 = c[0]; Value e_86480 = c[1]; 
if ((!equal(what_86479, TX(2150)) && !equal(what_86479, TX(200)))) {
(void)({ const Value t193024 = hits2_86478; ({ const Value t193025[] = {listed({what_86479, e_86480})}; invoke(t193024, NM(2), SITE(126493), t193025, uint32_t(1)); }); });
}
return undefined;
}
// e 110401
Value f14327(Value v_86679, Value c2_86680, Value L3_86600, Value p_86670, double h4_86677, Value q2_86671) { 
Value f3_86681 = f14321(v_86679);
(void)({ const Value t193310 = L3_86600; ({ const Value t193311[] = {f14323(p_86670, f3_86681, h4_86677), f14323(p_86670, f3_86681, (-h4_86677)), f14323(q2_86671, f3_86681, (-h4_86677)), f14323(q2_86671, f3_86681, h4_86677), c2_86680, Value(3.0)}; invoke(t193310, NM(1650), SITE(126635), t193311, uint32_t(6)); }); });
return undefined;
}
// function 110516
Value w14351(const Call& c) { (void)c;   const Value h4_86805 = c.fn->held_()[0];  Value s2_86823 = c[0]; 
return Value((less(s2_86823, add(get(h4_86805, NM(120), SITE(126778)), Value(12.0)), 1) && less(s2_86823, Value((num(get(h4_86805, NM(121), SITE(126779))) - 12.0)), 0)));
}
// Y 110884
Value f14442(double y_87221, double h4_87201, double q2_87198, Value d_87195) { 
return add(Value(((h4_87201 - y_87221) / q2_87198)), get(d_87195, NM(1084), SITE(127266)));
}
// put7 111031
Value w14467(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D10_87345 = c.fn->held_()[0]; const Value V4_87341 = c.fn->held_()[1];  Value key7_87355 = c[0]; Value A3_87356 = c[1]; Value B13_87357 = c[2]; Value C6_87358 = c[3]; Value E2_87359 = c[4]; Value t194255 = c[5]; if (t194255.undef()) t194255 = Value(1.0); Value sh3_87360 = t194255; Value t194256 = c[6]; if (t194256.undef()) t194256 = Value((-1.0)); Value m0_87361 = t194256; Value t194257 = c[7]; if (t194257.undef()) t194257 = Value(1.0); Value m1_87362 = t194257; 
Value d_87363 = ({ const Value t194258 = D10_87345; ({ const Value t194259[] = {key7_87355}; invoke(t194258, NM(191), SITE(127481), t194259, uint32_t(1)); }); });
if (({ Value t194263 = ({ Value t194261; t194261 = ({ const Value t194262 = d_87363; if (t194262.none()) goto L194260; get(t194262, NM(7), SITE(127482)); }); L194260: t194261; }); equal(t194263, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_87364 = ({ Value t194264 = add(get(d_87363, NM(7), SITE(127483)), Value(0.5)); (num(t194264) / num(get(self, NM(3209), SITE(127484)))); }); double u1_87365 = ({ double t194266 = (num(({ Value t194265 = get(d_87363, NM(7), SITE(127485)); add(t194265, get(d_87363, NM(799), SITE(127486))); })) - 0.5); (t194266 / num(get(self, NM(3209), SITE(127487)))); }); double v0_87366 = ({ double t194268 = (num(({ Value t194267 = get(d_87363, NM(8), SITE(127488)); add(t194267, get(d_87363, NM(215), SITE(127489))); })) - 0.5); (t194268 / num(get(self, NM(3210), SITE(127490)))); }); double v1_87367 = ({ Value t194269 = add(get(d_87363, NM(8), SITE(127491)), Value(0.5)); (num(t194269) / num(get(self, NM(3210), SITE(127492)))); });
for (Walk t194270(listed({listed({A3_87356, m0_87361, Value(v0_87366)}), listed({B13_87357, m1_87362, Value(v0_87366)}), listed({C6_87358, m1_87362, Value(v1_87367)}), listed({A3_87356, m0_87361, Value(v0_87366)}), listed({C6_87358, m1_87362, Value(v1_87367)}), listed({E2_87359, m0_87361, Value(v1_87367)})})); t194270.next();) { const Value t194271 = listOf(t194270.now()); Value p_87370 = element(t194271, 0.0); Value u_87371 = element(t194271, 1.0); Value v_87372 = element(t194271, 2.0);
(void)({ const Value t194272 = V4_87341; ({ const Value t194273[] = {element(p_87370, 0.0), element(p_87370, 1.0), element(p_87370, 2.0), Value(f14468(u_87371, u0_87364, u1_87365)), v_87372, Value(0.0), sh3_87360}; invoke(t194272, NM(2), SITE(127493), t194273, uint32_t(7)); }); });
}
return undefined;
}
// eased 114855
Value w14671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(340), SITE(128656))) && !truthy(get(get(self, NM(4), SITE(128657)), NM(117), SITE(128658)))));
}
// dip 114897
Value w14674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88128 = c[0]; Value side7_88129 = c[1]; Value j_88130 = c[2]; Value X_88131 = c[3]; Value z_88132 = c[4]; Value d_88133 = c[5]; 
Value l_88134 = get(self, NM(78), SITE(128736));
if (!truthy(q2_88128)) {
return f14675(l_88134, X_88131, z_88132, side7_88129, d_88133);
}
double n3_88136 = (less(side7_88129, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t195931 = element(get(q2_88128, NM(182), SITE(128737)), n3_88136); const Value t195932 = j_88130; Value t195930 = element(t195931, t195932); if (!truthy(t195930)) { t195930 = f14675(l_88134, X_88131, z_88132, side7_88129, d_88133); put(t195931, t195932, t195930); } t195930; });
}
// function 115377
Value w14751(const Call& c) { (void)c;     Value v_88609 = c[0]; 
return Value((num(v_88609) * 0.8));
}
// function 116160
Value w14899(const Call& c) { (void)c;     Value p2_89366 = c[0]; 
return get(p2_89366, NM(215), SITE(131333));
}
// b 117138
Value w14999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90059 = c[0]; Value t200028 = c[1]; if (t200028.undef()) t200028 = TX(1499); Value col_90060 = t200028; Value t200029 = c[2]; if (t200029.undef()) t200029 = Value(1.0); Value a2_90061 = t200029; 
(void)({ const Value t200030 = self; ({ const Value t200031[] = {element(({ const Value t200032[] = {d_90059}; call(G.path3_3901, undefined, t200032, uint32_t(1)); }), 1.0), col_90060, a2_90061}; invoke(t200030, NM(3311), SITE(132846), t200031, uint32_t(3)); }); });
return undefined;
}
// function 117188
Value w15012(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_90099 = c.fn->held_()[0];  Value n3_90109 = c[0]; Value i_90110 = c[1]; 
return ({ const Value t200118[] = {n3_90109, element(get(B13_90099, NM(289), SITE(132908)), i_90110), Value(0.55)}; call(G.mix10_3903, undefined, t200118, uint32_t(3)); });
}
// nose 119689
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90510 = c[0]; 
Value o_90511 = ({ const Value t201453[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3925, undefined, t201453, uint32_t(7)); });
(void)({ const Value t201454 = P15_90510; ({ const Value t201455[] = {o_90511, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.25), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t201454, NM(251), SITE(133336), t201455, uint32_t(4)); }); });
(void)({ const Value t201456 = P15_90510; ({ const Value t201457[] = {({ const Value t201458[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3923, undefined, t201458, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t201456, NM(196), SITE(133337), t201457, uint32_t(3)); }); });
(void)({ const Value t201459 = P15_90510; ({ const Value t201460[] = {({ const Value t201461[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3923, undefined, t201461, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t201459, NM(196), SITE(133338), t201460, uint32_t(3)); }); });
(void)({ const Value t201462[] = {P15_90510, ({ const Value t201463[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3923, undefined, t201463, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_3966, undefined, t201462, uint32_t(5)); });
(void)({ Value t201464 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4875(P15_90510, t201464, TX(9), made(SHAPE(2106), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t201465 = P15_90510; ({ const Value t201466[] = {({ const Value t201467[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3925, undefined, t201467, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t201465, NM(251), SITE(133339), t201466, uint32_t(4)); }); });
(void)f4855(P15_90510, ({ const Value t201468[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3922, undefined, t201468, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t201469 = P15_90510; ({ const Value t201470[] = {TX(1905), ({ const Value t201471[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3923, undefined, t201471, uint32_t(5)); })}; invoke(t201469, NM(272), SITE(133340), t201470, uint32_t(2)); }); });
(void)({ const Value t201472[] = {P15_90510, ({ const Value t201473[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3925, undefined, t201473, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3948, undefined, t201472, uint32_t(4)); });
(void)({ const Value t201474[] = {P15_90510, Value(34.0), Value(53.0), TX(2577), Value(73.0), Value(64.0)}; call(G.bump2_7079, undefined, t201474, uint32_t(6)); });
(void)({ const Value t201475 = P15_90510; ({ const Value t201476[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t201475, NM(600), SITE(133341), t201476, uint32_t(4)); }); });
(void)({ const Value t201477 = P15_90510; ({ const Value t201478[] = {({ const Value t201479[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3923, undefined, t201479, uint32_t(5)); }), G.KEI_3942}; invoke(t201477, NM(196), SITE(133342), t201478, uint32_t(2)); }); });
return undefined;
}
// face 120152
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90580 = c[0]; 
(void)({ const Value t201993 = P15_90580; ({ const Value t201994[] = {({ const Value t201995[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3923, undefined, t201995, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201993, NM(196), SITE(133486), t201994, uint32_t(2)); }); });
return undefined;
}
// back 121864
Value w15309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90892 = c[0]; 
(void)f4900(P15_90892);
(void)({ const Value t203712[] = {P15_90892, ({ const Value t203713[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3922, undefined, t203713, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one6_3966, undefined, t203712, uint32_t(5)); });
(void)({ const Value t203714[] = {P15_90892, ({ const Value t203715[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3923, undefined, t203715, uint32_t(4)); }), Value(function(w15310, "", 0, {P15_90892}, 2))}; call(G.inside10_3930, undefined, t203714, uint32_t(3)); });
(void)({ const Value t203716 = P15_90892; ({ const Value t203717[] = {TX(9146), Value(2.2), TX(1477), Value(1.0)}; invoke(t203716, NM(198), SITE(133993), t203717, uint32_t(4)); }); });
(void)({ const Value t203718 = P15_90892; ({ const Value t203719[] = {({ const Value t203720[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3923, undefined, t203720, uint32_t(5)); }), TX(2555)}; invoke(t203718, NM(196), SITE(133994), t203719, uint32_t(2)); }); });
(void)({ const Value t203721 = P15_90892; ({ const Value t203722[] = {({ const Value t203723[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3923, undefined, t203723, uint32_t(5)); }), TX(1477)}; invoke(t203721, NM(121), SITE(133995), t203722, uint32_t(2)); }); });
(void)({ const Value t203724 = P15_90892; ({ const Value t203725[] = {({ const Value t203726[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3923, undefined, t203726, uint32_t(5)); }), TX(1648), Value(0.8)}; invoke(t203724, NM(121), SITE(133996), t203725, uint32_t(3)); }); });
Value F6_90893 = ({ const Value t203727[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3923, undefined, t203727, uint32_t(5)); });
(void)({ const Value t203728 = P15_90892; ({ const Value t203729[] = {F6_90893, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t203728, NM(196), SITE(133997), t203729, uint32_t(2)); }); });
(void)({ const Value t203730 = P15_90892; ({ const Value t203731[] = {F6_90893, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t203730, NM(251), SITE(133998), t203731, uint32_t(4)); }); });
for (Walk t203732(listed({Value(34.0)})); t203732.next();) { Value x_90894 = t203732.now();
{
(void)({ const Value t203733 = P15_90892; ({ const Value t203734[] = {glue({TX(1694), x_90894, TX(9147), add(x_90894, Value(10.0)), TX(9148)}), Value(5.0), TX(2576), Value(1.0)}; invoke(t203733, NM(1855), SITE(133999), t203734, uint32_t(4)); }); });
(void)({ const Value t203735 = P15_90892; ({ const Value t203736[] = {glue({TX(1694), add(x_90894, Value(1.6)), TX(9147), add(x_90894, Value(11.6)), TX(9148)}), Value(1.2), TX(1477), Value(0.5)}; invoke(t203735, NM(1855), SITE(134000), t203736, uint32_t(4)); }); });
(void)({ const Value t203737 = P15_90892; ({ const Value t203738[] = {({ const Value t203739[] = {add(x_90894, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3924, undefined, t203739, uint32_t(3)); }), TX(2555)}; invoke(t203737, NM(121), SITE(134001), t203738, uint32_t(2)); }); });
}
}
(void)({ const Value t203740 = P15_90892; ({ const Value t203741[] = {({ const Value t203742[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3924, undefined, t203742, uint32_t(3)); }), TX(2576)}; invoke(t203740, NM(196), SITE(134002), t203741, uint32_t(2)); }); });
(void)({ const Value t203743 = P15_90892; ({ const Value t203744[] = {({ const Value t203745[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3924, undefined, t203745, uint32_t(3)); }), TX(1477)}; invoke(t203743, NM(196), SITE(134003), t203744, uint32_t(2)); }); });
(void)({ const Value t203746 = P15_90892; ({ const Value t203747[] = {TX(9149), Value(5.0), TX(2576), Value(1.0)}; invoke(t203746, NM(198), SITE(134004), t203747, uint32_t(4)); }); });
(void)({ const Value t203748 = P15_90892; ({ const Value t203749[] = {TX(9150), Value(1.2), TX(1477), Value(0.5)}; invoke(t203748, NM(198), SITE(134005), t203749, uint32_t(4)); }); });
(void)({ const Value t203750 = P15_90892; ({ const Value t203751[] = {({ const Value t203752[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3924, undefined, t203752, uint32_t(3)); }), TX(2555)}; invoke(t203750, NM(196), SITE(134006), t203751, uint32_t(2)); }); });
(void)({ const Value t203753 = P15_90892; ({ const Value t203754[] = {({ const Value t203755[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3923, undefined, t203755, uint32_t(5)); }), TX(2576)}; invoke(t203753, NM(196), SITE(134007), t203754, uint32_t(2)); }); });
(void)({ const Value t203756 = P15_90892; ({ const Value t203757[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t203756, NM(600), SITE(134008), t203757, uint32_t(4)); }); });
(void)({ const Value t203758 = P15_90892; ({ const Value t203759[] = {({ const Value t203760[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3923, undefined, t203760, uint32_t(5)); }), TX(1477)}; invoke(t203758, NM(121), SITE(134009), t203759, uint32_t(2)); }); });
(void)({ const Value t203761 = P15_90892; ({ const Value t203762[] = {TX(46), ({ const Value t203763[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3923, undefined, t203763, uint32_t(5)); })}; invoke(t203761, NM(272), SITE(134010), t203762, uint32_t(2)); }); });
(void)({ const Value t203764 = P15_90892; ({ const Value t203765[] = {TX(1905), ({ const Value t203766[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3923, undefined, t203766, uint32_t(5)); })}; invoke(t203764, NM(272), SITE(134011), t203765, uint32_t(2)); }); });
(void)({ const Value t203767[] = {P15_90892, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3968, undefined, t203767, uint32_t(7)); });
return undefined;
}
// hat2 125778
Value w15541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91909 = c[0]; Value y_91910 = c[1]; Value front6_91911 = c[2]; Value peak3_91912 = c[3]; 
if (truthy(get(get(P15_91909, NM(137), SITE(136241)), NM(569), SITE(136242)))) {
return undefined;
}
Value c2_91913 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_91914 = ({ const Value t210339[] = {glue({TX(9543), Value((num(y_91910) - 13.4)), TX(10174), Value((num(y_91910) - 13.0)), TX(10175), Value((num(y_91910) - 10.0)), TX(10176), Value((num(y_91910) - 3.0)), TX(10177), add(y_91910, Value(4.0)), TX(2605), add(y_91910, Value(11.0)), TX(10178), add(y_91910, Value(14.0)), TX(2602), add(y_91910, Value(14.8))})}; call(G.half2_4077, undefined, t210339, uint32_t(1)); });
(void)({ const Value t210340 = P15_91909; ({ const Value t210341[] = {d_91914, c2_91913}; invoke(t210340, NM(196), SITE(136243), t210341, uint32_t(2)); }); });
(void)({ const Value t210342 = P15_91909; ({ const Value t210343[] = {d_91914, Value((num(y_91910) - 13.0)), add(y_91910, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t210342, NM(251), SITE(136244), t210343, uint32_t(4)); }); });
(void)({ const Value t210344 = P15_91909; ({ const Value t210345[] = {d_91914, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t210344, NM(1854), SITE(136245), t210345, uint32_t(4)); }); });
(void)({ const Value t210346 = P15_91909; ({ const Value t210347[] = {d_91914, Value(0.4), TX(1477), Value(0.6)}; invoke(t210346, NM(198), SITE(136246), t210347, uint32_t(4)); }); });
if (!truthy(front6_91911)) {
{
(void)({ const Value t210348 = P15_91909; ({ const Value t210349[] = {({ const Value t210350[] = {glue({TX(9543), Value((num(y_91910) - 13.6)), TX(10174), Value((num(y_91910) - 13.2)), TX(10175), Value((num(y_91910) - 10.2)), TX(10179), Value((num(y_91910) - 10.6)), TX(2602), Value((num(y_91910) - 11.6))})}; call(G.half2_4077, undefined, t210350, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t210348, NM(196), SITE(136247), t210349, uint32_t(3)); }); });
return undefined;
}
}
Value v_91915 = ({ const Value t210351[] = {glue({TX(9543), Value((num(y_91910) - 5.4)), TX(10180), Value((num(y_91910) - 5.0)), TX(10181), Value((num(y_91910) - 3.0)), TX(10182), add(y_91910, Value(1.0)), TX(10181), add(y_91910, Value(5.4)), TX(10180), add(y_91910, Value(7.0)), TX(2602), add(y_91910, Value(7.4))})}; call(G.half2_4077, undefined, t210351, uint32_t(1)); });
(void)({ const Value t210352 = P15_91909; ({ const Value t210353[] = {v_91915, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t210352, NM(196), SITE(136248), t210353, uint32_t(2)); }); });
(void)({ const Value t210354 = P15_91909; ({ const Value t210355[] = {v_91915, Value((num(y_91910) - 5.0)), add(y_91910, Value(7.4)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t210354, NM(251), SITE(136249), t210355, uint32_t(4)); }); });
(void)({ const Value t210356 = P15_91909; ({ const Value t210357[] = {v_91915, Value(0.5), TX(1477), Value(0.7)}; invoke(t210356, NM(198), SITE(136250), t210357, uint32_t(4)); }); });
(void)({ const Value t210358 = P15_91909; ({ const Value t210359[] = {({ const Value t210360[] = {glue({TX(9543), Value((num(y_91910) - 10.4)), TX(10183), Value((num(y_91910) - 10.2)), TX(10184), Value((num(y_91910) - 8.8)), TX(2602), Value((num(y_91910) - 8.6))})}; call(G.half2_4077, undefined, t210360, uint32_t(1)); }), TX(1477), Value(0.7)}; invoke(t210358, NM(196), SITE(136251), t210359, uint32_t(3)); }); });
if (truthy(peak3_91912)) {
{
Value q2_91916 = ({ const Value t210361[] = {glue({TX(9543), add(y_91910, Value(5.4)), TX(10185), add(y_91910, Value(4.4)), TX(10186), add(y_91910, Value(5.6)), TX(10187), add(y_91910, Value(9.0)), TX(10188), add(y_91910, Value(12.0)), TX(2602), add(y_91910, Value(13.0))})}; call(G.half2_4077, undefined, t210361, uint32_t(1)); });
(void)({ const Value t210362 = P15_91909; ({ const Value t210363[] = {q2_91916, c2_91913}; invoke(t210362, NM(196), SITE(136252), t210363, uint32_t(2)); }); });
(void)({ const Value t210364 = P15_91909; ({ const Value t210365[] = {q2_91916, add(y_91910, Value(4.0)), add(y_91910, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t210364, NM(251), SITE(136253), t210365, uint32_t(4)); }); });
(void)({ const Value t210366 = P15_91909; ({ const Value t210367[] = {q2_91916, Value(0.4), TX(1477), Value(0.6)}; invoke(t210366, NM(198), SITE(136254), t210367, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 127178
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92152 = c[0]; 
Value c2_92153 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t213342[] = {P15_92152, Value(7.0), Value(26.0)}; call(G.stalks_4091, undefined, t213342, uint32_t(3)); });
(void)({ const Value t213343 = P15_92152; ({ const Value t213344[] = {({ const Value t213345[] = {TX(10784)}; call(G.half2_4077, undefined, t213345, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t213343, NM(251), SITE(137237), t213344, uint32_t(4)); }); });
(void)({ const Value t213346 = P15_92152; ({ const Value t213347[] = {({ const Value t213348[] = {TX(10785)}; call(G.arch2_4078, undefined, t213348, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t213346, NM(198), SITE(137238), t213347, uint32_t(4)); }); });
(void)({ const Value t213349 = P15_92152; ({ const Value t213350[] = {({ const Value t213351[] = {TX(10786)}; call(G.arch2_4078, undefined, t213351, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t213349, NM(198), SITE(137239), t213350, uint32_t(4)); }); });
for (Walk t213352(listed({Value((-1.0)), Value(1.0)})); t213352.next();) { Value k_92154 = t213352.now();
{
Value d_92155 = ({ const Value t213353[] = {glue({Value((3.0 * num(k_92154))), TX(10787), Value((9.0 * num(k_92154))), TX(10787), Value((15.4 * num(k_92154))), TX(10788), Value((12.6 * num(k_92154))), TX(10789), Value((7.0 * num(k_92154))), TX(10790)})}; call(G.shut_4079, undefined, t213353, uint32_t(1)); });
(void)({ const Value t213354 = P15_92152; ({ const Value t213355[] = {d_92155, c2_92153}; invoke(t213354, NM(196), SITE(137240), t213355, uint32_t(2)); }); });
(void)({ const Value t213356 = P15_92152; ({ const Value t213357[] = {d_92155, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t213356, NM(251), SITE(137241), t213357, uint32_t(4)); }); });
(void)({ const Value t213358 = P15_92152; ({ const Value t213359[] = {d_92155, Value(0.3), TX(1477), Value(0.5)}; invoke(t213358, NM(198), SITE(137242), t213359, uint32_t(4)); }); });
}
}
(void)({ const Value t213360[] = {P15_92152, Value(19.4), Value(2.3), c2_92153}; call(G.rim2_4088, undefined, t213360, uint32_t(4)); });
(void)({ const Value t213361 = P15_92152; ({ const Value t213362[] = {({ const Value t213363[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_4081, undefined, t213363, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213361, NM(198), SITE(137243), t213362, uint32_t(4)); }); });
return undefined;
}
// box7 128081
Value w15625(const Call& c) { (void)c;     Value x_92342 = c[0]; Value y_92343 = c[1]; Value w_92344 = c[2]; Value h4_92345 = c[3]; Value t215001 = c[4]; if (t215001.undef()) t215001 = Value(0.0); Value r_92346 = t215001; 
return glue({TX(1694), add(Value((num(x_92342) - (num(w_92344) / 2.0))), r_92346), TX(1), Value((num(y_92343) - (num(h4_92345) / 2.0))), TX(2551), Value((num(w_92344) - (2.0 * num(r_92346)))), TX(2659), r_92346, TX(2660), r_92346, TX(1), r_92346, TX(2552), Value((num(h4_92345) - (2.0 * num(r_92346)))), TX(9269), r_92346, TX(220), Value((-num(r_92346))), TX(1), r_92346, TX(2551), Value(((2.0 * num(r_92346)) - num(w_92344))), TX(2659), Value((-num(r_92346))), TX(2660), Value((-num(r_92346))), TX(1), Value((-num(r_92346))), TX(2552), Value(((2.0 * num(r_92346)) - num(h4_92345))), TX(9269), Value((-num(r_92346))), TX(220), r_92346, TX(1), Value((-num(r_92346))), TX(2548)});
}
// front 128679
Value w15651(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92492 = c[0]; 
Value D10_92493 = ({ const Value t215938[] = {G.F21_4145}; call(G.sym_4128, undefined, t215938, uint32_t(1)); });
(void)({ const Value t215939 = P15_92492; ({ const Value t215940[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t215939, NM(568), SITE(138175), t215940, uint32_t(3)); }); });
(void)({ const Value t215941 = P15_92492; ({ const Value t215942[] = {D10_92493}; invoke(t215941, NM(196), SITE(138176), t215942, uint32_t(1)); }); });
(void)({ const Value t215943[] = {P15_92492, D10_92493, Value(89.6), Value(19.0), Value(144.2)}; call(G.round12_4132, undefined, t215943, uint32_t(5)); });
Value W9_92494 = TX(11276);
(void)({ const Value t215944[] = {P15_92492, W9_92494, TX(11277), Value(95.0), Value(136.0), listed({listed({Value(36.0), Value(115.0), Value(23.0), Value(15.0)})})}; call(G.pane6_4135, undefined, t215944, uint32_t(6)); });
(void)({ const Value t215945 = P15_92492; ({ const Value t215946[] = {({ const Value t215947[] = {Value(0.0), Value(130.0), Value(22.0), Value(6.0), Value(1.6)}; call(G.box7_4131, undefined, t215947, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215945, NM(196), SITE(138177), t215946, uint32_t(3)); }); });
(void)({ const Value t215948 = P15_92492; ({ const Value t215949[] = {TX(11278), Value(0.9), TX(1477), Value(1.0)}; invoke(t215948, NM(198), SITE(138178), t215949, uint32_t(4)); }); });
(void)({ const Value t215950 = P15_92492; ({ const Value t215951[] = {TX(11279), Value(0.9), TX(1477), Value(1.0)}; invoke(t215950, NM(198), SITE(138179), t215951, uint32_t(4)); }); });
Value N8_92495 = TX(11280);
(void)({ const Value t215952 = P15_92492; ({ const Value t215953[] = {N8_92495, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t215952, NM(251), SITE(138180), t215953, uint32_t(4)); }); });
(void)({ const Value t215954 = P15_92492; ({ const Value t215955[] = {TX(11281), Value(0.5), TX(2550), Value(0.85)}; invoke(t215954, NM(1855), SITE(138181), t215955, uint32_t(4)); }); });
(void)({ const Value t215956 = P15_92492; ({ const Value t215957[] = {TX(11282), Value(1.6), TX(1470), Value(0.28)}; invoke(t215956, NM(1855), SITE(138182), t215957, uint32_t(4)); }); });
Value G17_92496 = TX(11283);
(void)({ const Value t215958 = P15_92492; ({ const Value t215959[] = {G17_92496, TX(1477)}; invoke(t215958, NM(196), SITE(138183), t215959, uint32_t(2)); }); });
{ double x_92500 = (-36.0);
for (; (x_92500 <= 36.0); (void)(x_92500 = (x_92500 + 4.0))) {
(void)({ const Value t215961 = P15_92492; ({ const Value t215962[] = {glue({TX(1694), Value((x_92500 - 2.0)), TX(11284), Value((x_92500 - 2.0)), TX(11285)}), Value(0.35), TX(2577), Value(0.5)}; invoke(t215961, NM(198), SITE(138184), t215962, uint32_t(4)); }); });
} }
(void)({ const Value t215963 = P15_92492; ({ const Value t215964[] = {TX(11286), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t215963, NM(198), SITE(138185), t215964, uint32_t(4)); }); });
(void)({ const Value t215965 = P15_92492; ({ const Value t215966[] = {G17_92496, Value(0.5), TX(2550), Value(0.8)}; invoke(t215965, NM(198), SITE(138186), t215966, uint32_t(4)); }); });
(void)({ const Value t215967 = P15_92492; ({ const Value t215968[] = {({ const Value t215969[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_4130, undefined, t215969, uint32_t(3)); }), TX(1477)}; invoke(t215967, NM(196), SITE(138187), t215968, uint32_t(2)); }); });
(void)({ const Value t215970 = P15_92492; ({ const Value t215971[] = {({ const Value t215972[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_4130, undefined, t215972, uint32_t(3)); }), TX(2577), Value(0.9)}; invoke(t215970, NM(196), SITE(138188), t215971, uint32_t(3)); }); });
(void)({ const Value t215973 = P15_92492; ({ const Value t215974[] = {({ const Value t215975[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_4130, undefined, t215975, uint32_t(3)); }), TX(1477), Value(0.7)}; invoke(t215973, NM(196), SITE(138189), t215974, uint32_t(3)); }); });
(void)({ const Value t215976 = P15_92492; ({ const Value t215977[] = {({ const Value t215978[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_4130, undefined, t215978, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.9)}; invoke(t215976, NM(198), SITE(138190), t215977, uint32_t(4)); }); });
Value L3_92497 = TX(11287);
(void)({ const Value t215979 = P15_92492; ({ const Value t215980[] = {L3_92497, TX(1477)}; invoke(t215979, NM(121), SITE(138191), t215980, uint32_t(2)); }); });
(void)({ const Value t215981 = P15_92492; ({ const Value t215982[] = {TX(11288), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t215981, NM(121), SITE(138192), t215982, uint32_t(2)); }); });
(void)({ const Value t215983 = P15_92492; ({ const Value t215984[] = {TX(1905), TX(11289), TX(1479)}; invoke(t215983, NM(272), SITE(138193), t215984, uint32_t(3)); }); });
(void)({ const Value t215985 = P15_92492; ({ const Value t215986[] = {({ const Value t215987[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_4130, undefined, t215987, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t215985, NM(121), SITE(138194), t215986, uint32_t(2)); }); });
(void)({ const Value t215988 = P15_92492; ({ const Value t215989[] = {TX(202), ({ const Value t215990[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_4130, undefined, t215990, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t215988, NM(272), SITE(138195), t215989, uint32_t(3)); }); });
(void)({ const Value t215991 = P15_92492; ({ const Value t215992[] = {({ const Value t215993[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_4130, undefined, t215993, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t215991, NM(121), SITE(138196), t215992, uint32_t(2)); }); });
(void)({ const Value t215994 = P15_92492; ({ const Value t215995[] = {({ const Value t215996[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_4130, undefined, t215996, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t215994, NM(121), SITE(138197), t215995, uint32_t(2)); }); });
(void)({ const Value t215997 = P15_92492; ({ const Value t215998[] = {TX(8932), TX(11290), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t215997, NM(272), SITE(138198), t215998, uint32_t(3)); }); });
(void)({ const Value t215999 = P15_92492; ({ const Value t216000[] = {TX(11291), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t215999, NM(121), SITE(138199), t216000, uint32_t(2)); }); });
(void)({ const Value t216001 = P15_92492; ({ const Value t216002[] = {TX(11292), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t216001, NM(1855), SITE(138200), t216002, uint32_t(4)); }); });
(void)({ const Value t216003 = P15_92492; ({ const Value t216004[] = {L3_92497, Value(0.5), TX(2550), Value(0.8)}; invoke(t216003, NM(1855), SITE(138201), t216004, uint32_t(4)); }); });
Value M7_92498 = TX(11293);
(void)({ const Value t216005 = P15_92492; ({ const Value t216006[] = {M7_92498, TX(1477)}; invoke(t216005, NM(196), SITE(138202), t216006, uint32_t(2)); }); });
{ double r_92501 = 0.0;
for (; (r_92501 < 4.0); (r_92501 = (r_92501 + 1.0))) {
{ double x_92502 = ((-36.0) + (Jmod(r_92501, 2.0) * 2.0));
for (; (x_92502 <= 36.0); (void)(x_92502 = (x_92502 + 4.0))) {
if (({ double t216009 = std::fabs(x_92502); (t216009 < (34.0 + (r_92501 * 1.6))); })) {
(void)({ const Value t216010 = P15_92492; ({ const Value t216011[] = {glue({TX(1694), Value((x_92502 - 1.6)), TX(1), Value((30.4 + (r_92501 * 3.0))), TX(11294)}), Value(0.35), TX(2577), Value(0.5)}; invoke(t216010, NM(198), SITE(138203), t216011, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t216012 = P15_92492; ({ const Value t216013[] = {M7_92498, Value(0.5), TX(2550), Value(0.7)}; invoke(t216012, NM(198), SITE(138204), t216013, uint32_t(4)); }); });
Value F6_92499 = TX(11295);
(void)({ const Value t216014 = P15_92492; ({ const Value t216015[] = {F6_92499, TX(1477)}; invoke(t216014, NM(121), SITE(138205), t216015, uint32_t(2)); }); });
for (Walk t216016(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t216016.next();) { const Value t216017 = listOf(t216016.now()); Value y_92503 = element(t216017, 0.0); Value x_92504 = element(t216017, 1.0); Value q2_92505 = element(t216017, 2.0);
{
(void)({ const Value t216018 = P15_92492; ({ const Value t216019[] = {glue({TX(1694), q2_92505, TX(1), add(y_92503, Value(0.6)), TX(11296), add(y_92503, Value(0.4)), TX(11297), Value((num(y_92503) - 0.4)), TX(220), x_92504, TX(1), Value((num(y_92503) - 1.6)), TX(11298), Value((num(y_92503) - 1.6)), TX(11299), Value((num(y_92503) - 1.8)), TX(220), Value((num(q2_92505) - 0.5)), TX(1), Value((num(y_92503) - 1.4)), TX(2548)}), TX(2555)}; invoke(t216018, NM(121), SITE(138206), t216019, uint32_t(2)); }); });
(void)({ const Value t216020 = P15_92492; ({ const Value t216021[] = {glue({TX(1694), Value((num(q2_92505) - 0.2)), TX(1), add(y_92503, Value(0.5)), TX(11296), add(y_92503, Value(0.3)), TX(11297), Value((num(y_92503) - 0.5)), TX(220), x_92504, TX(1), Value((num(y_92503) - 1.6))}), Value(0.5), TX(2577), Value(0.8)}; invoke(t216020, NM(1855), SITE(138207), t216021, uint32_t(4)); }); });
}
}
(void)({ const Value t216022 = P15_92492; ({ const Value t216023[] = {F6_92499, Value(0.45), TX(2550), Value(0.6)}; invoke(t216022, NM(1855), SITE(138208), t216023, uint32_t(4)); }); });
(void)({ const Value t216024 = P15_92492; ({ const Value t216025[] = {TX(11300), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t216024, NM(251), SITE(138209), t216025, uint32_t(4)); }); });
(void)({ const Value t216026 = P15_92492; ({ const Value t216027[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t216026, NM(600), SITE(138210), t216027, uint32_t(4)); }); });
(void)({ const Value t216028 = P15_92492; ({ const Value t216029[] = {TX(11301), TX(1477)}; invoke(t216028, NM(196), SITE(138211), t216029, uint32_t(2)); }); });
(void)({ const Value t216030 = P15_92492; ({ const Value t216031[] = {TX(11302), Value(0.4), TX(2550), Value(0.5)}; invoke(t216030, NM(1855), SITE(138212), t216031, uint32_t(4)); }); });
(void)({ const Value t216032 = P15_92492; ({ const Value t216033[] = {TX(11303), Value(0.4), TX(2550), Value(0.35)}; invoke(t216032, NM(1855), SITE(138213), t216033, uint32_t(4)); }); });
return undefined;
}
// mir 129648
Value w15700(const Call& c) { (void)c;     Value d_92768 = c[0]; 
return ({ const Value t217627 = d_92768; ({ const Value t217628[] = {regex(TX(4597), "g"), Value(function(w15701, "", 3, {}, 2))}; invoke(t217627, NM(1561), SITE(138853), t217628, uint32_t(2)); }); });
}
// draw 130818
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93040 = c[0]; 
Value d_93041 = TX(12033);
(void)({ const Value t219693 = P15_93040; ({ const Value t219694[] = {d_93041, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219693, NM(196), SITE(139643), t219694, uint32_t(2)); }); });
(void)({ const Value t219695 = P15_93040; ({ const Value t219696[] = {d_93041, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t219695, NM(251), SITE(139644), t219696, uint32_t(4)); }); });
(void)({ const Value t219697 = P15_93040; ({ const Value t219698[] = {d_93041, Value(0.45), TX(1477), Value(0.8)}; invoke(t219697, NM(198), SITE(139645), t219698, uint32_t(4)); }); });
(void)({ const Value t219699[] = {P15_93040, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_4173, undefined, t219699, uint32_t(5)); });
Value p_93042 = TX(12034);
(void)({ const Value t219700 = P15_93040; ({ const Value t219701[] = {p_93042, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t219700, NM(196), SITE(139646), t219701, uint32_t(2)); }); });
(void)({ const Value t219702 = P15_93040; ({ const Value t219703[] = {p_93042, Value(0.35), TX(1477), Value(0.8)}; invoke(t219702, NM(198), SITE(139647), t219703, uint32_t(4)); }); });
{ double i_93043 = (-3.0);
for (; (i_93043 < 4.0); (i_93043 = (i_93043 + 1.0))) {
(void)({ const Value t219705 = P15_93040; ({ const Value t219706[] = {glue({TX(1694), Value(((-2.6) + (i_93043 * 0.3))), TX(1), Value((i_93043 * 0.9)), TX(2547), Value((4.0 - (std::fabs(i_93043) * 0.4))), TX(1), Value(((i_93043 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t219705, NM(198), SITE(139648), t219706, uint32_t(4)); }); });
} }
return undefined;
}
// rear 131492
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93242 = c[0]; 
Value D10_93243 = ({ const Value t220729[] = {G.B36_4194}; call(G.sym_4128, undefined, t220729, uint32_t(1)); });
(void)({ const Value t220730 = P15_93242; ({ const Value t220731[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t220730, NM(568), SITE(140053), t220731, uint32_t(3)); }); });
(void)({ const Value t220732[] = {P15_93242, Value(130.0), Value(14.0), Value(38.0)}; call(G.under9_4134, undefined, t220732, uint32_t(4)); });
(void)({ const Value t220733 = P15_93242; ({ const Value t220734[] = {({ const Value t220735[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4131, undefined, t220735, uint32_t(5)); }), TX(2576)}; invoke(t220733, NM(121), SITE(140054), t220734, uint32_t(2)); }); });
(void)({ const Value t220736 = P15_93242; ({ const Value t220737[] = {({ const Value t220738[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_4131, undefined, t220738, uint32_t(5)); }), TX(1477)}; invoke(t220736, NM(121), SITE(140055), t220737, uint32_t(2)); }); });
(void)({ const Value t220739 = P15_93242; ({ const Value t220740[] = {({ const Value t220741[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4131, undefined, t220741, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t220739, NM(1855), SITE(140056), t220740, uint32_t(4)); }); });
(void)({ const Value t220742 = P15_93242; ({ const Value t220743[] = {D10_93243}; invoke(t220742, NM(196), SITE(140057), t220743, uint32_t(1)); }); });
(void)({ const Value t220744[] = {P15_93242, D10_93243, Value(97.3), Value(40.0), Value(135.1)}; call(G.round12_4132, undefined, t220744, uint32_t(5)); });
Value W9_93244 = TX(12225);
(void)({ const Value t220745 = P15_93242; ({ const Value t220746[] = {TX(12226), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.7), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t220745, NM(1856), SITE(140058), t220746, uint32_t(4)); }); });
(void)({ const Value t220747 = P15_93242; ({ const Value t220748[] = {TX(12227), Value(0.6), TX(1470), Value(0.55)}; invoke(t220747, NM(1855), SITE(140059), t220748, uint32_t(4)); }); });
(void)({ const Value t220749[] = {P15_93242, W9_93244, TX(12228), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_4135, undefined, t220749, uint32_t(6)); });
(void)({ const Value t220750 = P15_93242; ({ const Value t220751[] = {W9_93244, Value(1.0), TX(1476), Value(0.95)}; invoke(t220750, NM(198), SITE(140060), t220751, uint32_t(4)); }); });
(void)({ const Value t220752 = P15_93242; ({ const Value t220753[] = {W9_93244, Value(0.3), TX(2550), Value(0.45)}; invoke(t220752, NM(198), SITE(140061), t220753, uint32_t(4)); }); });
Value L3_93245 = TX(12229);
(void)({ const Value t220754 = P15_93242; ({ const Value t220755[] = {L3_93245, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t220754, NM(251), SITE(140062), t220755, uint32_t(4)); }); });
(void)({ const Value t220756 = P15_93242; ({ const Value t220757[] = {TX(12230), Value(0.5), TX(2550), Value(0.85)}; invoke(t220756, NM(1855), SITE(140063), t220757, uint32_t(4)); }); });
(void)({ const Value t220758 = P15_93242; ({ const Value t220759[] = {TX(12231), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t220758, NM(251), SITE(140064), t220759, uint32_t(4)); }); });
Value cap4_93246 = TX(12232);
(void)({ const Value t220760 = P15_93242; ({ const Value t220761[] = {cap4_93246, TX(1476)}; invoke(t220760, NM(196), SITE(140065), t220761, uint32_t(2)); }); });
(void)({ const Value t220762 = P15_93242; ({ const Value t220763[] = {cap4_93246, Value(0.4), TX(2550), Value(0.7)}; invoke(t220762, NM(198), SITE(140066), t220763, uint32_t(4)); }); });
(void)({ const Value t220764 = P15_93242; ({ const Value t220765[] = {TX(12233), Value(0.5), TX(2577), Value(0.8)}; invoke(t220764, NM(198), SITE(140067), t220765, uint32_t(4)); }); });

(void)({ const Value t220766 = P15_93242; ({ const Value t220767[] = {f15783(1.0), TX(1476)}; invoke(t220766, NM(196), SITE(140068), t220767, uint32_t(2)); }); });
(void)({ const Value t220768 = P15_93242; ({ const Value t220769[] = {f15783(1.1), Value(0.35), TX(2550), Value(0.7)}; invoke(t220768, NM(198), SITE(140069), t220769, uint32_t(4)); }); });
(void)({ const Value t220770 = P15_93242; ({ const Value t220771[] = {f15783(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t220770, NM(196), SITE(140070), t220771, uint32_t(2)); }); });
(void)({ const Value t220772 = P15_93242; ({ const Value t220773[] = {f15783(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.72), TX(1477), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t220772, NM(251), SITE(140071), t220773, uint32_t(4)); }); });

(void)({ const Value t220774 = P15_93242; ({ const Value t220775[] = {f15784(0.9), TX(1476)}; invoke(t220774, NM(121), SITE(140072), t220775, uint32_t(2)); }); });
(void)({ const Value t220776 = P15_93242; ({ const Value t220777[] = {f15784(1.0), Value(0.3), TX(2550), Value(0.8)}; invoke(t220776, NM(1855), SITE(140073), t220777, uint32_t(4)); }); });
(void)({ const Value t220778 = P15_93242; ({ const Value t220779[] = {f15784(0.1), TX(1477)}; invoke(t220778, NM(121), SITE(140074), t220779, uint32_t(2)); }); });
(void)({ const Value t220780 = P15_93242; ({ const Value t220781[] = {TX(46), f15784((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t220780, NM(272), SITE(140075), t220781, uint32_t(3)); }); });
(void)({ const Value t220782 = P15_93242; ({ const Value t220783[] = {TX(12234), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t220782, NM(1855), SITE(140076), t220783, uint32_t(4)); }); });
{ double x_93253 = 18.0;
for (; (x_93253 < 80.0); (void)(x_93253 = (x_93253 + 2.4))) {
(void)({ const Value t220785 = P15_93242; ({ const Value t220786[] = {glue({TX(1694), Value(x_93253), TX(11458), Value(x_93253), TX(12235)}), Value(0.2), TX(8930), Value(0.5)}; invoke(t220785, NM(1855), SITE(140077), t220786, uint32_t(4)); }); });
} }
(void)({ const Value t220787 = P15_93242; ({ const Value t220788[] = {({ const Value t220789[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_4130, undefined, t220789, uint32_t(3)); }), TX(2594)}; invoke(t220787, NM(196), SITE(140078), t220788, uint32_t(2)); }); });
(void)({ const Value t220790 = P15_93242; ({ const Value t220791[] = {({ const Value t220792[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_4130, undefined, t220792, uint32_t(3)); }), TX(1477)}; invoke(t220790, NM(196), SITE(140079), t220791, uint32_t(2)); }); });
Value V4_93249 = ({ const Value t220793[] = {TX(12236)}; call(G.sym_4128, undefined, t220793, uint32_t(1)); });
(void)({ const Value t220794 = P15_93242; ({ const Value t220795[] = {V4_93249, TX(1499)}; invoke(t220794, NM(196), SITE(140080), t220795, uint32_t(2)); }); });
(void)({ const Value t220796 = P15_93242; ({ const Value t220797[] = {V4_93249, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t220796, NM(251), SITE(140081), t220797, uint32_t(4)); }); });
(void)({ const Value t220798 = P15_93242; ({ const Value t220799[] = {({ const Value t220800[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4130, undefined, t220800, uint32_t(4)); }), TX(1476)}; invoke(t220798, NM(121), SITE(140082), t220799, uint32_t(2)); }); });
(void)({ const Value t220801 = P15_93242; ({ const Value t220802[] = {({ const Value t220803[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4130, undefined, t220803, uint32_t(4)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t220801, NM(1855), SITE(140083), t220802, uint32_t(4)); }); });
(void)({ const Value t220804 = P15_93242; ({ const Value t220805[] = {({ const Value t220806[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_4130, undefined, t220806, uint32_t(4)); }), TX(2577)}; invoke(t220804, NM(121), SITE(140084), t220805, uint32_t(2)); }); });
(void)({ const Value t220807 = P15_93242; ({ const Value t220808[] = {TX(2569), ({ const Value t220809[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_4130, undefined, t220809, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t220807, NM(272), SITE(140085), t220808, uint32_t(3)); }); });
Value M7_93250 = ({ const Value t220810[] = {TX(12237)}; call(G.sym_4128, undefined, t220810, uint32_t(1)); });
(void)({ const Value t220811 = P15_93242; ({ const Value t220812[] = {M7_93250, TX(1476)}; invoke(t220811, NM(196), SITE(140086), t220812, uint32_t(2)); }); });
(void)({ const Value t220813 = P15_93242; ({ const Value t220814[] = {M7_93250, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2550), Value(0.8)}), listed({Value(0.2), TX(2577), Value(0.7)}), listed({Value(0.42), TX(2550), Value(0.4)}), listed({Value(0.56), TX(2577), Value(0.3)}), listed({Value(0.66), TX(1628), Value(0.75)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t220813, NM(251), SITE(140087), t220814, uint32_t(4)); }); });
(void)({ const Value t220815 = P15_93242; ({ const Value t220816[] = {M7_93250, Value(0.4), TX(2550), Value(0.8)}; invoke(t220815, NM(198), SITE(140088), t220816, uint32_t(4)); }); });
(void)({ const Value t220817 = P15_93242; ({ const Value t220818[] = {TX(12238), Value(0.4), TX(2550), Value(0.45)}; invoke(t220817, NM(1855), SITE(140089), t220818, uint32_t(4)); }); });
(void)({ const Value t220819 = P15_93242; ({ const Value t220820[] = {({ const Value t220821[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4131, undefined, t220821, uint32_t(5)); }), TX(1477)}; invoke(t220819, NM(196), SITE(140090), t220820, uint32_t(2)); }); });
(void)({ const Value t220822 = P15_93242; ({ const Value t220823[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t220822, NM(600), SITE(140091), t220823, uint32_t(4)); }); });
(void)({ const Value t220824 = P15_93242; ({ const Value t220825[] = {TX(12239), TX(1476)}; invoke(t220824, NM(121), SITE(140092), t220825, uint32_t(2)); }); });
(void)({ const Value t220826 = P15_93242; ({ const Value t220827[] = {TX(12240), Value(0.4), TX(2550), Value(0.7)}; invoke(t220826, NM(1855), SITE(140093), t220827, uint32_t(4)); }); });
(void)({ const Value t220828 = P15_93242; ({ const Value t220829[] = {TX(12241), Value(0.5), TX(2577), Value(0.7)}; invoke(t220828, NM(1855), SITE(140094), t220829, uint32_t(4)); }); });
return undefined;
}
// dash 131848
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93332 = c[0]; 
(void)({ const Value t221370 = P15_93332; ({ const Value t221371[] = {TX(12392), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t221370, NM(196), SITE(140307), t221371, uint32_t(2)); }); });
(void)({ const Value t221372 = P15_93332; ({ const Value t221373[] = {TX(12393), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.7), TX(1477), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t221372, NM(251), SITE(140308), t221373, uint32_t(4)); }); });
(void)({ const Value t221374 = P15_93332; ({ const Value t221375[] = {TX(12394), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t221374, NM(251), SITE(140309), t221375, uint32_t(4)); }); });
Value H6_93333 = TX(12395);
(void)({ const Value t221376 = P15_93332; ({ const Value t221377[] = {H6_93333, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t221376, NM(196), SITE(140310), t221377, uint32_t(2)); }); });
(void)({ const Value t221378 = P15_93332; ({ const Value t221379[] = {TX(12396), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t221378, NM(251), SITE(140311), t221379, uint32_t(4)); }); });
(void)({ const Value t221380 = P15_93332; ({ const Value t221381[] = {TX(12397), Value(0.35), TX(1477), Value(0.9)}; invoke(t221380, NM(198), SITE(140312), t221381, uint32_t(4)); }); });
(void)({ const Value t221382 = P15_93332; ({ const Value t221383[] = {TX(12398), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t221382, NM(196), SITE(140313), t221383, uint32_t(2)); }); });
for (Walk t221384(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t221384.next();) { const Value t221385 = listOf(t221384.now()); Value x_93336 = element(t221385, 0.0); Value w_93337 = element(t221385, 1.0);
{
(void)({ const Value t221386 = P15_93332; ({ const Value t221387[] = {({ const Value t221388[] = {x_93336, Value((-28.0)), add(w_93337, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_4201, undefined, t221388, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t221386, NM(196), SITE(140314), t221387, uint32_t(2)); }); });
(void)({ const Value t221389 = P15_93332; ({ const Value t221390[] = {({ const Value t221391[] = {x_93336, Value((-28.0)), w_93337, Value(13.4), Value(2.6)}; call(G.oct_4201, undefined, t221391, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t221389, NM(196), SITE(140315), t221390, uint32_t(2)); }); });
(void)({ const Value t221392 = P15_93332; ({ const Value t221393[] = {({ const Value t221394[] = {x_93336, Value((-28.0)), w_93337, Value(13.4), Value(2.6)}; call(G.oct_4201, undefined, t221394, uint32_t(5)); }), Value(0.25), TX(1477), Value(1.0)}; invoke(t221392, NM(198), SITE(140316), t221393, uint32_t(4)); }); });
}
}
(void)({ const Value t221395 = P15_93332; ({ const Value t221396[] = {({ const Value t221397[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4131, undefined, t221397, uint32_t(5)); }), TX(1477)}; invoke(t221395, NM(196), SITE(140317), t221396, uint32_t(2)); }); });
(void)({ const Value t221398 = P15_93332; ({ const Value t221399[] = {({ const Value t221400[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4131, undefined, t221400, uint32_t(5)); }), TX(1477)}; invoke(t221398, NM(196), SITE(140318), t221399, uint32_t(2)); }); });
for (Walk t221401(listed({Value((-26.0)), Value((-30.6))})); t221401.next();) { Value y_93338 = t221401.now();
{
(void)({ const Value t221402 = P15_93332; ({ const Value t221403[] = {({ const Value t221404[] = {Value((-27.0)), y_93338, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4131, undefined, t221404, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t221402, NM(198), SITE(140319), t221403, uint32_t(4)); }); });
(void)({ const Value t221405 = P15_93332; ({ const Value t221406[] = {({ const Value t221407[] = {Value((-27.0)), y_93338, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_4131, undefined, t221407, uint32_t(5)); }), Value((num(y_93338) - 1.2)), add(y_93338, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t221405, NM(251), SITE(140320), t221406, uint32_t(4)); }); });
}
}
(void)({ const Value t221408 = P15_93332; ({ const Value t221409[] = {TX(12399), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t221408, NM(196), SITE(140321), t221409, uint32_t(2)); }); });
(void)({ const Value t221410 = P15_93332; ({ const Value t221411[] = {TX(12400), Value(0.25), TX(2577), Value(0.6)}; invoke(t221410, NM(198), SITE(140322), t221411, uint32_t(4)); }); });
Value O2_93334 = TX(12401);
(void)({ const Value t221412 = P15_93332; ({ const Value t221413[] = {O2_93334, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t221412, NM(196), SITE(140323), t221413, uint32_t(2)); }); });
(void)({ const Value t221414 = P15_93332; ({ const Value t221415[] = {O2_93334, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t221414, NM(198), SITE(140324), t221415, uint32_t(4)); }); });
(void)({ const Value t221416[] = {P15_93332, G.ALFA_4200}; call(G.dark4_4193, undefined, t221416, uint32_t(2)); });
(void)({ const Value t221417 = P15_93332; ({ const Value t221418[] = {({ const Value t221419[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_4130, undefined, t221419, uint32_t(3)); }), TX(1477)}; invoke(t221417, NM(196), SITE(140325), t221418, uint32_t(2)); }); });
{ double i_93339 = 0.0;
for (; (i_93339 < 7.0); (i_93339 = (i_93339 + 1.0))) {
{
double x_93340 = (27.2 + (i_93339 * 2.7)); bool g_93341 = (i_93339 < 3.0);
(void)({ const Value t221421 = P15_93332; ({ const Value t221422[] = {({ const Value t221423[] = {Value(x_93340), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4131, undefined, t221423, uint32_t(5)); }), (g_93341 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t221421, NM(196), SITE(140326), t221422, uint32_t(2)); }); });
if (g_93341) {
{
(void)({ const Value t221424 = P15_93332; ({ const Value t221425[] = {({ const Value t221426[] = {Value(x_93340), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_4131, undefined, t221426, uint32_t(5)); }), (truthy(i_93339) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t221424, NM(196), SITE(140327), t221425, uint32_t(2)); }); });
(void)({ const Value t221427 = P15_93332; ({ const Value t221428[] = {({ const Value t221429[] = {Value(x_93340), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_4131, undefined, t221429, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t221427, NM(251), SITE(140328), t221428, uint32_t(4)); }); });
}
} else {
(void)({ const Value t221430 = P15_93332; ({ const Value t221431[] = {({ const Value t221432[] = {Value(x_93340), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4131, undefined, t221432, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t221430, NM(198), SITE(140329), t221431, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t221433 = P15_93332; ({ const Value t221434[] = {TX(12402), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t221433, NM(196), SITE(140330), t221434, uint32_t(2)); }); });
for (Walk t221435(listed({Value(29.0), Value(41.4)})); t221435.next();) { Value x_93342 = t221435.now();
(void)({ const Value t221436[] = {P15_93332, x_93342, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_4157, undefined, t221436, uint32_t(6)); });
}
(void)({ const Value t221437 = P15_93332; ({ const Value t221438[] = {({ const Value t221439[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4131, undefined, t221439, uint32_t(5)); }), TX(1477)}; invoke(t221437, NM(196), SITE(140331), t221438, uint32_t(2)); }); });
(void)({ const Value t221440 = P15_93332; ({ const Value t221441[] = {({ const Value t221442[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4131, undefined, t221442, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.8)}; invoke(t221440, NM(198), SITE(140332), t221441, uint32_t(4)); }); });
(void)({ const Value t221443 = P15_93332; ({ const Value t221444[] = {TX(12403), TX(1477), Value(0.18)}; invoke(t221443, NM(196), SITE(140333), t221444, uint32_t(3)); }); });
for (Walk t221445(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t221445.next();) { const Value t221446 = listOf(t221445.now()); Value x_93343 = element(t221446, 0.0); Value y_93344 = element(t221446, 1.0); Value r_93345 = element(t221446, 2.0);
{
(void)({ const Value t221447 = P15_93332; ({ const Value t221448[] = {({ const Value t221449[] = {x_93343, y_93344, add(r_93345, Value(0.7))}; call(G.ell_4130, undefined, t221449, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t221447, NM(196), SITE(140334), t221448, uint32_t(2)); }); });
(void)({ const Value t221450 = P15_93332; ({ const Value t221451[] = {({ const Value t221452[] = {x_93343, y_93344, r_93345}; call(G.ell_4130, undefined, t221452, uint32_t(3)); }), TX(1477)}; invoke(t221450, NM(196), SITE(140335), t221451, uint32_t(2)); }); });
{ double k_93346 = (-2.0);
for (; (k_93346 < 3.0); (k_93346 = (k_93346 + 1.0))) {
(void)({ const Value t221454 = P15_93332; ({ const Value t221455[] = {glue({TX(1694), Value((num(x_93343) - std::sqrt(({ double t221457 = (num(r_93345) * num(r_93345)); (t221457 - (({ double t221456 = k_93346; (t221456 * k_93346); }) * 1.8)); })))), TX(1), add(y_93344, Value((k_93346 * 1.34))), TX(2547), add(x_93343, Value(std::sqrt(({ double t221459 = (num(r_93345) * num(r_93345)); (t221459 - (({ double t221458 = k_93346; (t221458 * k_93346); }) * 1.8)); })))), TX(1), add(y_93344, Value((k_93346 * 1.34)))}), Value(0.4), TX(2577), Value(0.7)}; invoke(t221454, NM(198), SITE(140336), t221455, uint32_t(4)); }); });
} }
(void)({ const Value t221460 = P15_93332; ({ const Value t221461[] = {({ const Value t221462[] = {x_93343, y_93344, Value(1.0)}; call(G.ell_4130, undefined, t221462, uint32_t(3)); }), TX(2577)}; invoke(t221460, NM(196), SITE(140337), t221461, uint32_t(2)); }); });
}
}
Value G17_93335 = TX(12404);
(void)({ const Value t221463 = P15_93332; ({ const Value t221464[] = {G17_93335, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t221463, NM(251), SITE(140338), t221464, uint32_t(4)); }); });
(void)({ const Value t221465 = P15_93332; ({ const Value t221466[] = {G17_93335, Value(0.4), TX(1477), Value(0.8)}; invoke(t221465, NM(198), SITE(140339), t221466, uint32_t(4)); }); });
(void)({ const Value t221467 = P15_93332; ({ const Value t221468[] = {({ const Value t221469[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_4131, undefined, t221469, uint32_t(5)); }), TX(1477)}; invoke(t221467, NM(196), SITE(140340), t221468, uint32_t(2)); }); });
(void)({ const Value t221470[] = {P15_93332, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_4136, undefined, t221470, uint32_t(5)); });
return undefined;
}
// rear 133790
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93798 = c[0]; 
(void)({ const Value t224953 = P15_93798; ({ const Value t224954[] = {({ const Value t224955[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_4082, undefined, t224955, uint32_t(4)); }), TX(1477)}; invoke(t224953, NM(196), SITE(141634), t224954, uint32_t(2)); }); });
(void)({ const Value t224956 = P15_93798; ({ const Value t224957[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t224956, NM(568), SITE(141635), t224957, uint32_t(3)); }); });
(void)({ const Value t224958[] = {P15_93798, ({ const Value t224959[] = {G.E51r_4229}; call(G.half2_4077, undefined, t224959, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_4084, undefined, t224958, uint32_t(6)); });
Value T5_93799 = ({ const Value t224960[] = {TX(13080)}; call(G.half2_4077, undefined, t224960, uint32_t(1)); });
(void)({ const Value t224961 = P15_93798; ({ const Value t224962[] = {T5_93799, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t224961, NM(196), SITE(141636), t224962, uint32_t(2)); }); });
(void)({ const Value t224963 = P15_93798; ({ const Value t224964[] = {T5_93799, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t224963, NM(251), SITE(141637), t224964, uint32_t(4)); }); });
(void)({ const Value t224965 = P15_93798; ({ const Value t224966[] = {({ const Value t224967[] = {TX(13081)}; call(G.half2_4077, undefined, t224967, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t224965, NM(196), SITE(141638), t224966, uint32_t(3)); }); });
(void)({ const Value t224968 = P15_93798; ({ const Value t224969[] = {T5_93799, Value(0.7), TX(1477), Value(0.75)}; invoke(t224968, NM(198), SITE(141639), t224969, uint32_t(4)); }); });
for (Walk t224970(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t224970.next();) { const Value t224971 = listOf(t224970.now()); Value y_93801 = element(t224971, 0.0); Value a2_93802 = element(t224971, 1.0); Value b_93803 = element(t224971, 2.0);
{
Value d_93804 = ({ const Value t224972[] = {glue({b_93803, TX(1), Value((num(y_93801) - 1.1)), TX(9322), a2_93802, TX(1), Value((num(y_93801) - 1.1)), TX(9322), Value((num(a2_93802) - 1.4)), TX(1), add(y_93801, Value(1.0)), TX(9322), b_93803, TX(1), add(y_93801, Value(1.0)), TX(1450)})}; call(G.shut_4079, undefined, t224972, uint32_t(1)); });
(void)({ const Value t224973 = P15_93798; ({ const Value t224974[] = {d_93804, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t224973, NM(121), SITE(141640), t224974, uint32_t(2)); }); });
(void)({ const Value t224975 = P15_93798; ({ const Value t224976[] = {d_93804, Value(0.3), TX(1628), Value(0.4)}; invoke(t224975, NM(1855), SITE(141641), t224976, uint32_t(4)); }); });
}
}
(void)({ const Value t224977 = P15_93798; ({ const Value t224978[] = {({ const Value t224979[] = {TX(13082)}; call(G.half2_4077, undefined, t224979, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t224977, NM(251), SITE(141642), t224978, uint32_t(4)); }); });
for (Walk t224980(listed({Value(85.2), Value(86.1)})); t224980.next();) { Value y_93805 = t224980.now();
(void)({ const Value t224981 = P15_93798; ({ const Value t224982[] = {glue({TX(12994), y_93805, TX(13083)}), Value(0.45), TX(1477), Value(0.75)}; invoke(t224981, NM(1855), SITE(141643), t224982, uint32_t(4)); }); });
}
Value M7_93800 = ({ const Value t224983[] = {TX(13084)}; call(G.half2_4077, undefined, t224983, uint32_t(1)); });
(void)({ const Value t224984 = P15_93798; ({ const Value t224985[] = {M7_93800, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224984, NM(196), SITE(141644), t224985, uint32_t(2)); }); });
(void)({ const Value t224986 = P15_93798; ({ const Value t224987[] = {({ const Value t224988[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_4082, undefined, t224988, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t224986, NM(196), SITE(141645), t224987, uint32_t(3)); }); });
(void)({ const Value t224989 = P15_93798; ({ const Value t224990[] = {({ const Value t224991[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_4082, undefined, t224991, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t224989, NM(196), SITE(141646), t224990, uint32_t(3)); }); });
(void)({ const Value t224992 = P15_93798; ({ const Value t224993[] = {({ const Value t224994[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_4082, undefined, t224994, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t224992, NM(196), SITE(141647), t224993, uint32_t(3)); }); });
{ double y_93806 = 54.0; double q2_93807 = 0.0;
for (; (y_93806 < 78.0); (void)(y_93806 = (y_93806 + 1.5)), (q2_93807 = (q2_93807 + 1.0))) {
{ double x_93808 = (1.0 + (Jmod(q2_93807, 2.0) * 1.1));
for (; (x_93808 < 86.0); (void)(x_93808 = (x_93808 + 2.2))) {
(void)({ const Value t224997 = P15_93798; ({ const Value t224998[] = {({ const Value t224999[] = {Value(x_93808), Value(y_93806), Value(0.55), Value(0.4)}; call(G.ov2_4081, undefined, t224999, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t224997, NM(121), SITE(141648), t224998, uint32_t(3)); }); });
} }
} }
(void)({ const Value t225000 = P15_93798; ({ const Value t225001[] = {M7_93800, Value(0.7), TX(2550), Value(0.8)}; invoke(t225000, NM(198), SITE(141649), t225001, uint32_t(4)); }); });
for (Walk t225002(listed({Value(58.8), Value(77.2)})); t225002.next();) { Value x_93809 = t225002.now();
{
(void)({ const Value t225003 = P15_93798; ({ const Value t225004[] = {({ const Value t225005[] = {x_93809, Value(65.6), Value(9.3)}; call(G.ov2_4081, undefined, t225005, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t225003, NM(121), SITE(141650), t225004, uint32_t(2)); }); });
(void)({ const Value t225006 = P15_93798; ({ const Value t225007[] = {({ const Value t225008[] = {x_93809, Value(65.6), Value(9.0)}; call(G.ov2_4081, undefined, t225008, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t225006, NM(1855), SITE(141651), t225007, uint32_t(4)); }); });
}
}
(void)({ const Value t225009 = P15_93798; ({ const Value t225010[] = {TX(1905), ({ const Value t225011[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_4081, undefined, t225011, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t225009, NM(272), SITE(141652), t225010, uint32_t(3)); }); });
(void)({ const Value t225012 = P15_93798; ({ const Value t225013[] = {({ const Value t225014[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_4081, undefined, t225014, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.25)}; invoke(t225012, NM(1855), SITE(141653), t225013, uint32_t(4)); }); });
(void)({ const Value t225015 = P15_93798; ({ const Value t225016[] = {TX(2569), ({ const Value t225017[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_4081, undefined, t225017, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t225015, NM(272), SITE(141654), t225016, uint32_t(3)); }); });
(void)({ const Value t225018 = P15_93798; ({ const Value t225019[] = {TX(46), ({ const Value t225020[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_4081, undefined, t225020, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t225018, NM(272), SITE(141655), t225019, uint32_t(3)); }); });
(void)({ const Value t225021 = P15_93798; ({ const Value t225022[] = {({ const Value t225023[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_4081, undefined, t225023, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.25)}; invoke(t225021, NM(1855), SITE(141656), t225022, uint32_t(4)); }); });
(void)({ const Value t225024 = P15_93798; ({ const Value t225025[] = {({ const Value t225026[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_4081, undefined, t225026, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t225024, NM(121), SITE(141657), t225025, uint32_t(3)); }); });
for (Walk t225027(listed({Value(58.8), Value(77.2)})); t225027.next();) { Value x_93810 = t225027.now();
(void)({ const Value t225028 = P15_93798; ({ const Value t225029[] = {({ const Value t225030[] = {x_93810, Value(65.6), Value(7.7)}; call(G.ov2_4081, undefined, t225030, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t225028, NM(1856), SITE(141658), t225029, uint32_t(4)); }); });
}
(void)({ const Value t225031 = P15_93798; ({ const Value t225032[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t225031, NM(600), SITE(141659), t225032, uint32_t(4)); }); });
(void)({ const Value t225033 = P15_93798; ({ const Value t225034[] = {({ const Value t225035[] = {TX(13085)}; call(G.half2_4077, undefined, t225035, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t225033, NM(251), SITE(141660), t225034, uint32_t(4)); }); });
(void)({ const Value t225036 = P15_93798; ({ const Value t225037[] = {({ const Value t225038[] = {TX(13086)}; call(G.half2_4077, undefined, t225038, uint32_t(1)); }), TX(1477)}; invoke(t225036, NM(196), SITE(141661), t225037, uint32_t(2)); }); });
(void)({ const Value t225039 = P15_93798; ({ const Value t225040[] = {({ const Value t225041[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_4082, undefined, t225041, uint32_t(5)); }), TX(1477), Value(0.95)}; invoke(t225039, NM(121), SITE(141662), t225040, uint32_t(3)); }); });
(void)({ const Value t225042 = P15_93798; ({ const Value t225043[] = {({ const Value t225044[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_4081, undefined, t225044, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t225042, NM(121), SITE(141663), t225043, uint32_t(2)); }); });
(void)({ const Value t225045 = P15_93798; ({ const Value t225046[] = {({ const Value t225047[] = {TX(13087)}; call(G.half2_4077, undefined, t225047, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t225045, NM(251), SITE(141664), t225046, uint32_t(4)); }); });
(void)({ const Value t225048 = P15_93798; ({ const Value t225049[] = {({ const Value t225050[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_4082, undefined, t225050, uint32_t(5)); }), TX(1477)}; invoke(t225048, NM(121), SITE(141665), t225049, uint32_t(2)); }); });
(void)({ const Value t225051 = P15_93798; ({ const Value t225052[] = {({ const Value t225053[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4082, undefined, t225053, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t225051, NM(121), SITE(141666), t225052, uint32_t(2)); }); });
(void)({ const Value t225054 = P15_93798; ({ const Value t225055[] = {({ const Value t225056[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_4082, undefined, t225056, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t225054, NM(1856), SITE(141667), t225055, uint32_t(4)); }); });
(void)({ const Value t225057 = P15_93798; ({ const Value t225058[] = {({ const Value t225059[] = {TX(13088)}; call(G.half2_4077, undefined, t225059, uint32_t(1)); }), TX(1477)}; invoke(t225057, NM(196), SITE(141668), t225058, uint32_t(2)); }); });
(void)({ const Value t225060 = P15_93798; ({ const Value t225061[] = {({ const Value t225062[] = {TX(13089)}; call(G.shut_4079, undefined, t225062, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t225060, NM(1856), SITE(141669), t225061, uint32_t(4)); }); });
(void)({ const Value t225063 = P15_93798; ({ const Value t225064[] = {({ const Value t225065[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4082, undefined, t225065, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t225063, NM(196), SITE(141670), t225064, uint32_t(2)); }); });
(void)({ const Value t225066 = P15_93798; ({ const Value t225067[] = {({ const Value t225068[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_4082, undefined, t225068, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t225066, NM(198), SITE(141671), t225067, uint32_t(4)); }); });
(void)({ const Value t225069 = P15_93798; ({ const Value t225070[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t225069, NM(772), SITE(141672), t225070, uint32_t(4)); }); });
(void)({ const Value t225071 = P15_93798; ({ const Value t225072[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t225071, NM(772), SITE(141673), t225072, uint32_t(5)); }); });
return undefined;
}
// draw 135259
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94355 = c[0]; Value L3_94356 = c[1]; Value X_94357 = c[2]; 
const Value t227730 = listOf(({ const Value t227729[] = {P15_94355, L3_94356, X_94357, made(SHAPE(2139), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_4251, undefined, t227729, uint32_t(4)); })); Value x_94358 = element(t227730, 0.0); Value y_94359 = element(t227730, 1.0);
(void)({ const Value t227731[] = {P15_94355, ({ const Value t227732[] = {Value((num(x_94358) * 0.5)), Value(0.0), Value((num(x_94358) * 0.38)), y_94359}; call(G.between4_4262, undefined, t227732, uint32_t(4)); }), Value(0.0), y_94359, Value(0.06)}; call(G.raise_4254, undefined, t227731, uint32_t(5)); });
(void)({ const Value t227733[] = {P15_94355, ({ const Value t227734[] = {Value((num(x_94358) * 0.5)), Value(0.0), Value((num(x_94358) * 0.38)), y_94359}; call(G.two7_4260, undefined, t227734, uint32_t(4)); }), Value(0.34)}; call(G.fold_4253, undefined, t227733, uint32_t(3)); });
(void)({ const Value t227735 = P15_94355; ({ const Value t227736[] = {({ const Value t227737[] = {Value(((-num(x_94358)) * 0.36)), Value((num(y_94359) - 1.5)), Value((num(x_94358) * 0.36)), add(y_94359, Value(2.0)), Value(0.8)}; call(G.box8_4257, undefined, t227737, uint32_t(5)); }), TX(1476), Value(0.85)}; invoke(t227735, NM(196), SITE(142542), t227736, uint32_t(3)); }); });
return undefined;
}
// function 136678
Value w16147(const Call& c) { (void)c;     Value c2_95198 = c[0]; 
return Value((num(c2_95198) / 255.0));
}
// white 136904
Value w16170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95331 = c[0]; 
Value m3_95332 = ({ Value t229878; t229878 = ({ const Value t229879 = get(get(self, NM(327), SITE(144083)), NM(3345), SITE(144084)); if (t229879.none()) goto L229877; get(t229879, NM(3341), SITE(144085)); }); L229877: t229878; }); Value inn_95333 = ({ const Value t229881 = ({ const Value t229880[] = {get(self, NM(4), SITE(144086)), s2_95331}; call(G.underAt_2859, undefined, t229880, uint32_t(2)); }); !truthy(t229881) ? t229881 : m3_95332; }); Value D10_95334 = (truthy(inn_95333) ? ({ const Value t229882 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t229883[] = {Value(function(w16171, "", 1, {m3_95332}, 2))}; invoke(t229882, NM(16), SITE(144087), t229883, uint32_t(1)); }); }) : ({ const Value t229887 = ({ Value t229885; t229885 = ({ const Value t229886 = get(get(self, NM(327), SITE(144088)), NM(3345), SITE(144089)); if (t229886.none()) goto L229884; get(t229886, NM(3346), SITE(144090)); }); L229884: t229885; }); truthy(t229887) ? t229887 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_95335 = Jmax(0.0, (0.46 - num(({ const Value t229888 = global(NM(14), SITE(144091)); ({ Arr* t229889 = array(1); spread(t229889, D10_95334); const Value t229889r = invoke(t229888, NM(303), SITE(144092), t229889->a, uint32_t(t229889->n)); keep(t229889); t229889r; }); }))));
return listed({add(element(D10_95334, 0.0), Value(d_95335)), add(element(D10_95334, 1.0), Value((d_95335 * 0.86))), add(element(D10_95334, 2.0), Value((d_95335 * 0.68)))});
}
// solids 138225
Value w16253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95903 = c[0]; Value K_95904 = c[1]; Value L3_95905 = c[2]; 
Value beam2_95906 = Value(function(w16254, "beam2", 1, {A3_95903, K_95904, L3_95905, self}, 2));
for (Walk t231530((truthy(({ const Value t231532 = get(self, NM(872), SITE(145515)); !truthy(t231532) ? t231532 : Value(!truthy(get(A3_95903, NM(3383), SITE(145516)))); })) ? ({ Arr* t231531 = array(2); spread(t231531, get(self, NM(198), SITE(145512))); t231531->push(get(self, NM(872), SITE(145513))); Value{t231531}; }) : get(self, NM(198), SITE(145514)))); t231530.next();) { Value q2_95908 = t231530.now();
{
Value o_95909 = get(q2_95908, NM(137), SITE(145517)); Value lit7_95910 = ({ const Value t231534 = (truthy(o_95909) ? ({ const Value t231533[] = {o_95909}; call(beam2_95906, undefined, t231533, uint32_t(1)); }) : get(q2_95908, NM(219), SITE(145518))); set(q2_95908, NM(262), t231534, SITE(145519)); t231534; }); Value brake_95911 = (truthy(o_95909) ? Value((less(get(o_95909, NM(564), SITE(145520)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_95908, NM(564), SITE(145521)));
double back5_95912 = (truthy(({ const Value t231535[] = {q2_95908, A3_95903}; call(G.shows_4395, undefined, t231535, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t231536 = A3_95903; ({ const Value t231537[] = {({ Value t231538 = get(K_95904, NM(77), SITE(145522)); add(t231538, get(q2_95908, NM(232), SITE(145523))); }), K_95904, get(q2_95908, NM(7), SITE(145524)), get(q2_95908, NM(133), SITE(145525))}; invoke(t231536, NM(2260), SITE(145526), t231537, uint32_t(4)); }); });
(void)({ const Value t231539 = A3_95903; ({ const Value t231540[] = {get(q2_95908, NM(236), SITE(145527)), listed({get(q2_95908, NM(7), SITE(145528)), get(q2_95908, NM(8), SITE(145529)), get(q2_95908, NM(133), SITE(145530))}), get(q2_95908, NM(120), SITE(145531)), get(q2_95908, NM(184), SITE(145532)), get(q2_95908, NM(553), SITE(145533)), listed({Value((less(lit7_95910, Value(0.1), 1) ? back5_95912 : 0.0)), Value((num(brake_95911) * back5_95912)), lit7_95910}), K_95904, L3_95905, Value(less(get(q2_95908, NM(232), SITE(145534)), Value(260.0), 1)), get(q2_95908, NM(3151), SITE(145535)), get(q2_95908, NM(137), SITE(145536))}; invoke(t231539, NM(6), SITE(145537), t231540, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t231541 = get(A3_95903, NM(3383), SITE(145538)); !truthy(t231541) ? t231541 : get(self, NM(872), SITE(145539)); }))) {
{
Value q2_95913 = get(self, NM(872), SITE(145540));
(void)({ const Value t231542 = A3_95903; ({ const Value t231543[] = {get(K_95904, NM(77), SITE(145541)), K_95904, get(q2_95913, NM(7), SITE(145542)), get(q2_95913, NM(133), SITE(145543))}; invoke(t231542, NM(2260), SITE(145544), t231543, uint32_t(4)); }); });
(void)({ const Value t231544 = A3_95903; ({ const Value t231545[] = {get(q2_95913, NM(236), SITE(145545)), listed({get(q2_95913, NM(7), SITE(145546)), get(q2_95913, NM(8), SITE(145547)), get(q2_95913, NM(133), SITE(145548))}), get(q2_95913, NM(120), SITE(145549)), get(q2_95913, NM(184), SITE(145550)), get(q2_95913, NM(553), SITE(145551)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_95904, L3_95905, Value(3.0)}; invoke(t231544, NM(6), SITE(145552), t231545, uint32_t(9)); }); });
}
}
return undefined;
}
// draw 138321
Value w16263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95978 = c[0]; Value K_95979 = c[1]; Value L3_95980 = c[2]; const Value t231657 = c[3]; needObject(t231657); Value E2_95981 = get(t231657, NM(442), SITE(145658)); Value V4_95982 = get(t231657, NM(549), SITE(145659)); Value wind_95983 = get(t231657, NM(288), SITE(145660)); Value dt_95984 = get(t231657, NM(2468), SITE(145661)); Value px3_95985 = get(t231657, NM(1869), SITE(145662)); Value fw_95986 = get(t231657, NM(1723), SITE(145663)); Value y02_95987 = get(t231657, NM(239), SITE(145664)); Value grade_95988 = get(t231657, NM(407), SITE(145665)); Value eaves_95989 = get(t231657, NM(3385), SITE(145666)); 
Value h4_95990 = get(K_95979, NM(145), SITE(145667)); Value gl_95991 = get(self, NM(327), SITE(145668)); Value l_95992 = Value(array()); double r_95993 = ({ Value t231658 = get(h4_95990, NM(128), SITE(145669)); (num(t231658) * (1.0 - num(get(h4_95990, NM(918), SITE(145670))))); }); double q2_95994 = ({ Value t231659 = get(h4_95990, NM(128), SITE(145671)); (num(t231659) * num(get(h4_95990, NM(918), SITE(145672)))); }); Value WHITE34_95995 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_95996 = ({ const Value t231660 = K_95979; ({ const Value t231661[] = {get(L3_95980, NM(289), SITE(145673)), WHITE34_95995, Value((0.08 + (0.27 * num(get(L3_95980, NM(278), SITE(145674))))))}; invoke(t231660, NM(249), SITE(145675), t231661, uint32_t(3)); }); }); double day17_95997 = (0.35 + (0.65 * num(get(L3_95980, NM(278), SITE(145676)))));
if (truthy(({ const Value t231662 = get(K_95979, NM(149), SITE(145677)); truthy(t231662) ? t231662 : get(h4_95990, NM(264), SITE(145678)); }))) {
return Value(0.0);
}
(void)({ const Value t231665 = ({ const Value t231663[] = {({ Value t231664 = get(self, NM(923), SITE(145679)); add(t231664, Value(((less(dt_95984, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_95984)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_224, undefined, t231663, uint32_t(3)); }); set(self, NM(923), t231665, SITE(145680)); t231665; });
if ((r_95993 > 0.015)) {
{
Value c2_96004 = ({ const Value t231666 = K_95979; ({ const Value t231667[] = {sky2_95996, WHITE34_95995, Value((0.05 + (0.25 * num(get(L3_95980, NM(278), SITE(145681))))))}; invoke(t231666, NM(249), SITE(145682), t231667, uint32_t(3)); }); });
(void)({ const Value t231668 = l_95992; ({ const Value t231669[] = {listed({TX(13541), Value((0.12 + (0.7 * r_95993))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_96004, Value(0.62)}), listed({TX(2422), Value((0.15 + (0.85 * r_95993))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_96004, Value(0.5)}), listed({TX(13542), Value((0.1 + (0.7 * r_95993))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_96004, Value(0.34)})}; invoke(t231668, NM(2), SITE(145683), t231669, uint32_t(3)); }); });
}
}
if ((q2_95994 > 0.02)) {
{
Value c2_96005 = ({ const Value t231674 = ({ const Value t231670 = K_95979; ({ const Value t231671[] = {({ const Value t231672 = K_95979; ({ const Value t231673[] = {get(L3_95980, NM(289), SITE(145684)), WHITE34_95995, Value((0.12 + (0.43 * num(get(L3_95980, NM(278), SITE(145685))))))}; invoke(t231672, NM(249), SITE(145686), t231673, uint32_t(3)); }); }), WHITE34_95995, Value((0.08 + (0.67 * num(get(L3_95980, NM(278), SITE(145687))))))}; invoke(t231670, NM(249), SITE(145688), t231671, uint32_t(3)); }); }); ({ const Value t231675[] = {Value(function(w16264, "", 1, {Value(day17_95997)}, 2))}; invoke(t231674, NM(16), SITE(145689), t231675, uint32_t(1)); }); }); Value st4_96006 = ({ const Value t231676 = get(h4_95990, NM(1208), SITE(145690)); truthy(t231676) ? t231676 : Value(0.0); }); double f3_96007 = (1.15 + (1.1 * num(st4_96006)));
(void)({ const Value t231677 = l_95992; ({ const Value t231678[] = {listed({TX(13543), Value((0.08 + (0.5 * q2_95994))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_96007), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_96005, Value(0.92), Value(0.5)}), listed({TX(13544), Value((0.2 + (0.8 * q2_95994))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_96007 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_96005, Value(0.9), Value(0.4)}), listed({TX(13545), Value((0.2 + (0.8 * q2_95994))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_96007 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_96005, Value(0.75), Value(0.3)})}; invoke(t231677, NM(2), SITE(145691), t231678, uint32_t(3)); }); });
}
}
if (less(get(h4_95990, NM(1281), SITE(145692)), Value(0.03), 1)) {
{
Value c2_96009 = ({ const Value t231681 = ({ const Value t231679 = K_95979; ({ const Value t231680[] = {get(L3_95980, NM(48), SITE(145693)), WHITE34_95995, Value(0.75)}; invoke(t231679, NM(249), SITE(145694), t231680, uint32_t(3)); }); }); ({ const Value t231682[] = {Value(function(w16265, "", 1, {Value(day17_95997)}, 2))}; invoke(t231681, NM(16), SITE(145695), t231682, uint32_t(1)); }); });
(void)({ const Value t231683 = l_95992; ({ const Value t231684[] = {listed({TX(13546), Value((0.05 + (0.16 * num(get(h4_95990, NM(1281), SITE(145696)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_96009, Value(0.95)}), listed({TX(13547), Value((0.1 + (0.4 * num(get(h4_95990, NM(1281), SITE(145697)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_96009, Value(0.85)})}; invoke(t231683, NM(2), SITE(145698), t231684, uint32_t(2)); }); });
}
}
if (less(get(h4_95990, NM(204), SITE(145699)), Value(0.06), 1)) {
{
Value c2_96011 = ({ const Value t231685 = L3_95980; ({ const Value t231686[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t231685, NM(282), SITE(145700), t231686, uint32_t(1)); }); });
(void)({ const Value t231687 = l_95992; ({ const Value t231688[] = {listed({TX(13548), Value((0.1 + (0.5 * num(get(h4_95990, NM(204), SITE(145701)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_96011, Value(0.55), Value(0.5)}), listed({TX(13549), Value((0.2 + (0.7 * num(get(h4_95990, NM(204), SITE(145702)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_96011, Value(0.4), Value(0.6)})}; invoke(t231687, NM(2), SITE(145703), t231688, uint32_t(2)); }); });
}
}
Value blow3_95998 = ({ const Value t231689[] = {Value(({ Value t231690 = element(wind_95983, 0.0); Jhypot(num(t231690), num(element(wind_95983, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_227, undefined, t231689, uint32_t(3)); }); Value R4_95999 = ({ Value t231692; t231692 = ({ const Value t231693 = get(K_95979, NM(389), SITE(145704)); if (t231693.none()) goto L231691; element(t231693, get(h4_95990, NM(393), SITE(145705))); }); L231691: t231692; }); double green4_96000 = (truthy(({ const Value t231701 = ({ Value t231696; t231696 = ({ const Value t231697 = R4_95999; if (t231697.none()) goto L231695; get(t231697, NM(497), SITE(145708)); }); L231695: t231696; }); truthy(t231701) ? t231701 : ({ Value t231699; t231699 = ({ const Value t231700 = R4_95999; if (t231700.none()) goto L231698; get(t231700, NM(1435), SITE(145709)); }); L231698: t231699; }); })) ? 0.0 : (less(get(K_95979, NM(295), SITE(145707)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t231694 = get(K_95979, NM(291), SITE(145706)); truthy(t231694) ? t231694 : Value(0.0); })))));
if (((less(blow3_95998, Value(0.03), 1) && (green4_96000 > 0.05)) && !less(get(h4_95990, NM(2970), SITE(145710)), Value(0.4), 1))) {
{
Value C6_96012 = (less(get(K_95979, NM(295), SITE(145711)), Value(0.2), 1) ? G.GOLD4_4401 : G.LEAF5_4400);
(void)({ const Value t231702 = C6_96012; ({ const Value t231703[] = {Value(function(w16266, "", 2, {l_95992, blow3_95998, Value(green4_96000), L3_95980}, 2))}; invoke(t231702, NM(21), SITE(145712), t231703, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_95992, SITE(145713)))) {
return Value(0.0);
}
Value g_96001 = get(gl_95991, NM(251), SITE(145714));
double n3_96002 = 0.0;
(void)({ const Value t231704 = gl_95991; ({ const Value t231705[] = {TX(13505), made(SHAPE(2207), {px3_95985, element(eaves_95989, 0.0), element(eaves_95989, 1.0)})}; invoke(t231704, NM(625), SITE(145715), t231705, uint32_t(2)); }); });
(void)({ const Value t231706 = g_96001; ({ const Value t231707[] = {Value(false)}; invoke(t231706, NM(1728), SITE(145716), t231707, uint32_t(1)); }); });
for (Walk t231708(l_95992); t231708.next();) { const Value t231709 = listOf(t231708.now()); Value id_96015 = element(t231709, 0.0); Value share8_96016 = element(t231709, 1.0); Value box10_96017 = element(t231709, 2.0); Value fall3_96018 = element(t231709, 3.0); Value take3_96019 = element(t231709, 4.0); Value size2_96020 = element(t231709, 5.0); Value expo_96021 = element(t231709, 6.0); Value col_96022 = element(t231709, 7.0); Value a2_96023 = element(t231709, 8.0); Value t231710 = element(t231709, 9.0); if (t231710.undef()) t231710 = Value(0.0); Value wander2_96024 = t231710; Value t231711 = element(t231709, 10.0); if (t231711.undef()) t231711 = Value(0.0); Value leaf4_96025 = t231711;
{
Value w_96026 = ({ const Value t231713 = get(self, NM(105), SITE(145717)); const Value t231714 = id_96015; Value t231712 = element(t231713, t231714); if (!truthy(t231712)) { t231712 = made(SHAPE(2208), {Value(0.0), Value(0.0), Value(0.0)}); put(t231713, t231714, t231712); } t231712; }); Value v_96027 = listed({Value((num(element(wind_95983, 0.0)) * num(take3_96019))), Value((-num(fall3_96018))), Value((num(element(wind_95983, 2.0)) * num(take3_96019)))});
(void)({ const Value t231717 = ({ const Value t231715[] = {({ Value t231716 = get(w_96026, NM(7), SITE(145718)); add(t231716, Value((num(element(v_96027, 0.0)) * num(dt_95984)))); }), element(box10_96017, 0.0)}; call(G.mod3_4398, undefined, t231715, uint32_t(2)); }); set(w_96026, NM(7), t231717, SITE(145719)); t231717; });
(void)({ const Value t231720 = ({ const Value t231718[] = {({ Value t231719 = get(w_96026, NM(8), SITE(145720)); add(t231719, Value((num(element(v_96027, 1.0)) * num(dt_95984)))); }), element(box10_96017, 1.0)}; call(G.mod3_4398, undefined, t231718, uint32_t(2)); }); set(w_96026, NM(8), t231720, SITE(145721)); t231720; });
(void)({ const Value t231723 = ({ const Value t231721[] = {({ Value t231722 = get(w_96026, NM(133), SITE(145722)); add(t231722, Value((num(element(v_96027, 2.0)) * num(dt_95984)))); }), element(box10_96017, 2.0)}; call(G.mod3_4398, undefined, t231721, uint32_t(2)); }); set(w_96026, NM(133), t231723, SITE(145723)); t231723; });
double m3_96028 = Jround(({ double t231726 = ({ Value t231725 = ({ const Value t231724[] = {share8_96016}; call(G.clamp4_224, undefined, t231724, uint32_t(1)); }); (num(t231725) * G.MOST16_4399); }); (t231726 * num(get(self, NM(923), SITE(145724)))); }));
if ((m3_96028 < 4.0)) {
continue;
}
(void)(n3_96002 = (n3_96002 + m3_96028));
double ahead3_96029 = 0.36; Value C6_96030 = listed({Value((({ Value t231727 = element(fw_95986, 0.0); (num(t231727) * num(element(box10_96017, 0.0))); }) * ahead3_96029)), Value((num(element(box10_96017, 1.0)) * 0.22)), Value((({ Value t231728 = element(fw_95986, 2.0); (num(t231728) * num(element(box10_96017, 2.0))); }) * ahead3_96029))});
(void)({ const Value t231729 = gl_95991; ({ const Value t231730[] = {TX(55), box10_96017}; invoke(t231729, NM(194), SITE(145725), t231730, uint32_t(2)); }); });
(void)({ const Value t231731 = gl_95991; ({ const Value t231732[] = {TX(4930), listed({({ const Value t231733[] = {Value(({ Value t231734 = get(w_96026, NM(7), SITE(145726)); (num(t231734) - num(element(E2_95981, 0.0))); })), element(box10_96017, 0.0)}; call(G.mod3_4398, undefined, t231733, uint32_t(2)); }), ({ const Value t231735[] = {Value(({ Value t231736 = get(w_96026, NM(8), SITE(145727)); (num(t231736) - num(element(E2_95981, 1.0))); })), element(box10_96017, 1.0)}; call(G.mod3_4398, undefined, t231735, uint32_t(2)); }), ({ const Value t231737[] = {Value(({ Value t231738 = get(w_96026, NM(133), SITE(145728)); (num(t231738) - num(element(E2_95981, 2.0))); })), element(box10_96017, 2.0)}; call(G.mod3_4398, undefined, t231737, uint32_t(2)); })})}; invoke(t231731, NM(194), SITE(145729), t231732, uint32_t(2)); }); });
(void)({ const Value t231739 = gl_95991; ({ const Value t231740[] = {TX(1475), C6_96030}; invoke(t231739, NM(194), SITE(145730), t231740, uint32_t(2)); }); });
(void)({ const Value t231741 = gl_95991; ({ const Value t231742[] = {TX(13550), listed({Value((({ Value t231743 = element(v_96027, 0.0); (num(t231743) - num(element(V4_95982, 0.0))); }) * num(expo_96021))), Value((({ Value t231744 = element(v_96027, 1.0); (num(t231744) - num(element(V4_95982, 1.0))); }) * num(expo_96021))), Value((({ Value t231745 = element(v_96027, 2.0); (num(t231745) - num(element(V4_95982, 2.0))); }) * num(expo_96021)))})}; invoke(t231741, NM(194), SITE(145731), t231742, uint32_t(2)); }); });
(void)({ const Value t231746 = gl_95991; ({ const Value t231747[] = {TX(13551), listed({Value((num(element(col_96022, 0.0)) / 255.0)), Value((num(element(col_96022, 1.0)) / 255.0)), Value((num(element(col_96022, 2.0)) / 255.0)), a2_96023})}; invoke(t231746, NM(194), SITE(145732), t231747, uint32_t(2)); }); });
(void)({ const Value t231748 = gl_95991; ({ const Value t231749[] = {TX(13517), listed({size2_96020, wander2_96024, leaf4_96025, Value((truthy(({ const bool t231750 = equal(element(id_96015, 0.0), TX(5810)); t231750 ? Value(t231750) : leaf4_96025; })) ? 0.0 : 1.0))})}; invoke(t231748, NM(194), SITE(145733), t231749, uint32_t(2)); }); });
(void)({ const Value t231751 = gl_95991; ({ const Value t231752[] = {get(self, NM(1784), SITE(145734)), Value(0.0), Value((m3_96028 * 6.0))}; invoke(t231751, NM(322), SITE(145735), t231752, uint32_t(3)); }); });
}
}
Value hit2_96003 = ((r_95993 > 0.05) ? ({ const Value t231753[] = {Value((r_95993 * 1.1))}; call(G.clamp4_224, undefined, t231753, uint32_t(1)); }) : (less(get(h4_95990, NM(1281), SITE(145737)), Value(0.05), 1) ? get(h4_95990, NM(1281), SITE(145736)) : Value(0.0)));
if (truthy(hit2_96003)) {
{
bool hail_96031 = (r_95993 <= 0.05); Value box10_96032 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_96033 = Jround(({ double t231754 = (num(hit2_96003) * 1500.0); (t231754 * num(get(self, NM(923), SITE(145738)))); })); Value c2_96034 = ({ const Value t231755 = K_95979; ({ const Value t231756[] = {sky2_95996, WHITE34_95995, Value((0.03 + (0.45 * num(get(L3_95980, NM(278), SITE(145739))))))}; invoke(t231755, NM(249), SITE(145740), t231756, uint32_t(3)); }); });
(void)({ const Value t231757 = gl_95991; ({ const Value t231758[] = {TX(55), box10_96032}; invoke(t231757, NM(194), SITE(145741), t231758, uint32_t(2)); }); });
(void)({ const Value t231759 = gl_95991; ({ const Value t231760[] = {TX(4930), listed({({ const Value t231761[] = {Value((-num(element(E2_95981, 0.0)))), Value(26.0)}; call(G.mod3_4398, undefined, t231761, uint32_t(2)); }), Value(0.0), ({ const Value t231762[] = {Value((-num(element(E2_95981, 2.0)))), Value(26.0)}; call(G.mod3_4398, undefined, t231762, uint32_t(2)); })})}; invoke(t231759, NM(194), SITE(145742), t231760, uint32_t(2)); }); });
(void)({ const Value t231763 = gl_95991; ({ const Value t231764[] = {TX(1475), listed({Value((num(element(fw_95986, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_95986, 2.0)) * 11.0))})}; invoke(t231763, NM(194), SITE(145743), t231764, uint32_t(2)); }); });
(void)({ const Value t231765 = gl_95991; ({ const Value t231766[] = {TX(13550), listed({Value((num(element(fw_95986, 0.0)) * num(grade_95988))), y02_95987, Value((num(element(fw_95986, 2.0)) * num(grade_95988)))})}; invoke(t231765, NM(194), SITE(145744), t231766, uint32_t(2)); }); });
(void)({ const Value t231767 = gl_95991; ({ const Value t231768[] = {TX(13551), listed({Value((num(element(c2_96034, 0.0)) / 255.0)), Value((num(element(c2_96034, 1.0)) / 255.0)), Value((num(element(c2_96034, 2.0)) / 255.0)), Value((hail_96031 ? 0.9 : 0.5))})}; invoke(t231767, NM(194), SITE(145745), t231768, uint32_t(2)); }); });
(void)({ const Value t231769 = gl_95991; ({ const Value t231770[] = {TX(13517), listed({Value((hail_96031 ? 0.012 : 0.03)), Value(0.0), Value((hail_96031 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t231769, NM(194), SITE(145746), t231770, uint32_t(2)); }); });
(void)({ const Value t231771 = gl_95991; ({ const Value t231772[] = {get(self, NM(1784), SITE(145747)), Value(0.0), Value((m3_96033 * 6.0))}; invoke(t231771, NM(322), SITE(145748), t231772, uint32_t(3)); }); });
}
}
(void)({ const Value t231773 = g_96001; ({ const Value t231774[] = {Value(true)}; invoke(t231773, NM(1728), SITE(145749), t231774, uint32_t(1)); }); });
(void)({ G.mix3_225; undefined; });
return Value(n3_96002);
}
// unit2 138887
Value w16300(const Call& c) { (void)c;     Value c2_96194 = c[0]; 
return listed({Value((num(element(c2_96194, 0.0)) / 255.0)), Value((num(element(c2_96194, 1.0)) / 255.0)), Value((num(element(c2_96194, 2.0)) / 255.0))});
}
// function 139312
Value w16345(const Call& c) { (void)c;   const Value s2_96328 = c.fn->held_()[0];  Value q3_96444 = c[0]; 
return ({ const Value t233181 = ({ const bool t233180 = less((truthy(get(q3_96444, NM(667), SITE(146948))) ? ({ Value t233179 = get(q3_96444, NM(108), SITE(146945)); add(t233179, get(q3_96444, NM(238), SITE(146946))); }) : get(q3_96444, NM(108), SITE(146947))), s2_96328, 1); !t233180 ? Value(t233180) : get(q3_96444, NM(147), SITE(146949)); }); !truthy(t233181) ? t233181 : get(q3_96444, NM(250), SITE(146950)); });
}
// at 139930
Value w16410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96859 = c[0]; Value h4_96860 = c[1]; Value t234090 = c[2]; if (t234090.undef()) t234090 = Value(0.0); Value o_96861 = t234090; 
double z_96862 = Jmax(8.0, (num(get(self, NM(133), SITE(147692))) - num(b_96859))); double u0_96863 = (({ double t234091 = G.F4_4445; (t234091 * num(get(self, NM(4), SITE(147693)))); }) / z_96862);
return listed({Value((({ double t234092 = G.F4_4445; (t234092 * (num(get(self, NM(4), SITE(147694))) - num(o_96861))); }) / z_96862)), Value(({ Value t234095 = ({ const Value t234093 = self; ({ const Value t234094[] = {Value(u0_96863)}; invoke(t234093, NM(13), SITE(147695), t234094, uint32_t(1)); }); }); (num(t234095) - ((G.F4_4445 * num(h4_96860)) / z_96862)); }))});
}
// door 140231
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97103 = c[0]; 
(void)({ const Value t234623 = D10_97103; ({ const Value t234624[] = {({ const Value t234625 = D10_97103; ({ const Value t234626[] = {Value(0.0), Value(60.0)}; invoke(t234625, NM(1196), SITE(147987), t234626, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.74)}), listed({Value(0.6), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.04)})})}; invoke(t234623, NM(251), SITE(147988), t234624, uint32_t(2)); }); });
(void)({ const Value t234627 = D10_97103; ({ const Value t234628[] = {TX(13592), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t234627, NM(196), SITE(147989), t234628, uint32_t(2)); }); });
(void)({ const Value t234629 = D10_97103; ({ const Value t234630[] = {TX(13593), Value(0.4), TX(1477), Value(0.7)}; invoke(t234629, NM(198), SITE(147990), t234630, uint32_t(4)); }); });
(void)({ const Value t234631 = D10_97103; ({ const Value t234632[] = {({ const Value t234633 = D10_97103; ({ const Value t234634[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t234633, NM(107), SITE(147991), t234634, uint32_t(5)); }); }), TX(1477)}; invoke(t234631, NM(196), SITE(147992), t234632, uint32_t(2)); }); });
(void)({ const Value t234635 = D10_97103; ({ const Value t234636[] = {({ const Value t234637 = D10_97103; ({ const Value t234638[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t234637, NM(107), SITE(147993), t234638, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.3)}; invoke(t234635, NM(196), SITE(147994), t234636, uint32_t(4)); }); });
Value I2_97104 = TX(13594);
(void)({ const Value t234639 = D10_97103; ({ const Value t234640[] = {I2_97104, Value(0.4), TX(1477), Value(0.6)}; invoke(t234639, NM(47), SITE(147995), t234640, uint32_t(4)); }); });
(void)({ const Value t234641 = D10_97103; ({ const Value t234642[] = {I2_97104, listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.08)})})}; invoke(t234641, NM(251), SITE(147996), t234642, uint32_t(2)); }); });
(void)({ const Value t234643 = D10_97103; ({ const Value t234644[] = {TX(13595), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t234643, NM(196), SITE(147997), t234644, uint32_t(4)); }); });
(void)({ const Value t234645 = D10_97103; ({ const Value t234646[] = {TX(13596), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t234645, NM(198), SITE(147998), t234646, uint32_t(5)); }); });
(void)({ const Value t234647 = D10_97103; ({ const Value t234648[] = {TX(13597), Value(0.5), TX(1477), Value(0.6)}; invoke(t234647, NM(198), SITE(147999), t234648, uint32_t(4)); }); });
(void)({ const Value t234649[] = {D10_97103, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4453, undefined, t234649, uint32_t(5)); });
return undefined;
}
// door 140577
Value w16476(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97153 = c[0]; 
(void)({ const Value t235022 = D10_97153; ({ const Value t235023[] = {TX(13637), Value(0.45), TX(1477), Value(0.6)}; invoke(t235022, NM(198), SITE(148175), t235023, uint32_t(4)); }); });
(void)({ const Value t235024 = D10_97153; ({ const Value t235025[] = {({ const Value t235026 = D10_97153; ({ const Value t235027[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t235026, NM(15), SITE(148176), t235027, uint32_t(3)); }); }), TX(1477)}; invoke(t235024, NM(196), SITE(148177), t235025, uint32_t(2)); }); });
(void)({ const Value t235028 = D10_97153; ({ const Value t235029[] = {({ const Value t235030 = D10_97153; ({ const Value t235031[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t235030, NM(15), SITE(148178), t235031, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t235028, NM(47), SITE(148179), t235029, uint32_t(4)); }); });
(void)({ const Value t235032[] = {D10_97153, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4458, undefined, t235032, uint32_t(4)); });
Value I2_97154 = TX(13658);
(void)({ const Value t235033 = D10_97153; ({ const Value t235034[] = {I2_97154, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t235033, NM(196), SITE(148180), t235034, uint32_t(2)); }); });
(void)({ const Value t235035 = D10_97153; ({ const Value t235036[] = {I2_97154, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.12)})})}; invoke(t235035, NM(251), SITE(148181), t235036, uint32_t(2)); }); });
(void)({ const Value t235037 = D10_97153; ({ const Value t235038[] = {I2_97154, Value(0.4), TX(1477), Value(0.7)}; invoke(t235037, NM(47), SITE(148182), t235038, uint32_t(4)); }); });
(void)({ const Value t235039 = D10_97153; ({ const Value t235040[] = {TX(13659), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t235039, NM(196), SITE(148183), t235040, uint32_t(4)); }); });
(void)({ const Value t235041 = D10_97153; ({ const Value t235042[] = {TX(13660), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t235041, NM(198), SITE(148184), t235042, uint32_t(5)); }); });
(void)({ const Value t235043 = D10_97153; ({ const Value t235044[] = {({ const Value t235045 = D10_97153; ({ const Value t235046[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t235045, NM(107), SITE(148185), t235046, uint32_t(5)); }); }), TX(1477), Value(0.85), Value(5.4)}; invoke(t235043, NM(196), SITE(148186), t235044, uint32_t(4)); }); });
(void)({ const Value t235047[] = {D10_97153, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4457, undefined, t235047, uint32_t(5)); });
return undefined;
}
// worn 141689
Value w16555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// waveBoth 142714
Value w16651(const Call& c) { Globals& G = *now_; (void)c;     Value o_97852 = c[0]; Value u_97853 = c[1]; 
(void)({ const Value t237416[] = {o_97852, Value(G.STAND2_4551), Value((-3.0)), Value((-10.0)), TX(1015), TX(1015)}; call(G.pose2_4567, undefined, t237416, uint32_t(6)); });
double s2_97854 = std::sin(((num(u_97853) * G.TAU63_4524) * 1.1));
(void)({ const Value t237417 = o_97852; const Value t237418 = Value(11.0); const Value t237419 = element(t237417, t237418); const Value t237420 = add(t237419, Value((0.14 * s2_97854))); put(t237417, t237418, t237420); t237420; });
(void)({ const Value t237421 = o_97852; const Value t237422 = Value(9.0); const Value t237423 = element(t237421, t237422); const Value t237424 = add(t237423, Value((0.14 * s2_97854))); put(t237421, t237422, t237424); t237424; });
(void)({ const double t237425 = 1.0; put(o_97852, Value(13.0), Value(t237425)); t237425; });
return undefined;
}
// reset 143458
Value w16704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237937 = self; invoke(t237937, NM(193), SITE(150080), nullptr, uint32_t(0)); });
(void)({ const double t237938 = 0.0; set(get(self, NM(155), SITE(150081)), NM(54), Value(t237938), SITE(150082)); t237938; });
(void)({ const Value t237947 = ({ const Value t237946 = ({ const Value t237945 = ({ const Value t237944 = ({ const Value t237943 = ({ const Value t237942 = ({ const Value t237941 = ({ const Value t237940 = ({ const Value t237939 = null; set(self, NM(727), t237939, SITE(150083)); t237939; }); set(self, NM(1682), t237940, SITE(150084)); t237940; }); set(self, NM(2158), t237941, SITE(150085)); t237941; }); set(self, NM(2922), t237942, SITE(150086)); t237942; }); set(self, NM(2134), t237943, SITE(150087)); t237943; }); set(self, NM(107), t237944, SITE(150088)); t237944; }); set(self, NM(2084), t237945, SITE(150089)); t237945; }); set(self, NM(1824), t237946, SITE(150090)); t237946; }); set(self, NM(2045), t237947, SITE(150091)); t237947; });
(void)({ const double t237948 = (-1.0); set(self, NM(3495), Value(t237948), SITE(150092)); t237948; });
(void)({ const double t237968 = ({ const double t237967 = ({ const double t237966 = ({ const double t237965 = ({ const double t237964 = ({ const double t237963 = ({ const double t237962 = ({ const double t237961 = ({ const double t237960 = ({ const double t237959 = ({ const double t237958 = ({ const double t237957 = ({ const double t237956 = ({ const double t237955 = ({ const double t237954 = ({ const double t237953 = ({ const double t237952 = ({ const double t237951 = ({ const double t237950 = ({ const double t237949 = 0.0; set(self, NM(499), Value(t237949), SITE(150093)); t237949; }); set(self, NM(3496), Value(t237950), SITE(150094)); t237950; }); set(self, NM(3497), Value(t237951), SITE(150095)); t237951; }); set(self, NM(3498), Value(t237952), SITE(150096)); t237952; }); set(self, NM(938), Value(t237953), SITE(150097)); t237953; }); set(self, NM(252), Value(t237954), SITE(150098)); t237954; }); set(self, NM(3499), Value(t237955), SITE(150099)); t237955; }); set(self, NM(1304), Value(t237956), SITE(150100)); t237956; }); set(self, NM(3500), Value(t237957), SITE(150101)); t237957; }); set(self, NM(3501), Value(t237958), SITE(150102)); t237958; }); set(self, NM(3502), Value(t237959), SITE(150103)); t237959; }); set(self, NM(3503), Value(t237960), SITE(150104)); t237960; }); set(self, NM(217), Value(t237961), SITE(150105)); t237961; }); set(self, NM(3504), Value(t237962), SITE(150106)); t237962; }); set(self, NM(1232), Value(t237963), SITE(150107)); t237963; }); set(self, NM(1715), Value(t237964), SITE(150108)); t237964; }); set(self, NM(3505), Value(t237965), SITE(150109)); t237965; }); set(self, NM(1341), Value(t237966), SITE(150110)); t237966; }); set(self, NM(3506), Value(t237967), SITE(150111)); t237967; }); set(self, NM(2257), Value(t237968), SITE(150112)); t237968; });
(void)({ const double t237970 = ({ const double t237969 = (-1.0); set(self, NM(1151), Value(t237969), SITE(150113)); t237969; }); set(self, NM(35), Value(t237970), SITE(150114)); t237970; });
(void)({ const double t237971 = 0.0; set(self, NM(972), Value(t237971), SITE(150115)); t237971; });
(void)({ const bool t237972 = false; set(self, NM(1434), Value(t237972), SITE(150116)); t237972; });
(void)({ const bool t237977 = ({ const bool t237976 = ({ const bool t237975 = ({ const bool t237974 = ({ const bool t237973 = false; set(self, NM(388), Value(t237973), SITE(150117)); t237973; }); set(self, NM(2071), Value(t237974), SITE(150118)); t237974; }); set(self, NM(2070), Value(t237975), SITE(150119)); t237975; }); set(self, NM(2396), Value(t237976), SITE(150120)); t237976; }); set(self, NM(365), Value(t237977), SITE(150121)); t237977; });
(void)({ const bool t237978 = true; set(self, NM(3507), Value(t237978), SITE(150122)); t237978; });
(void)({ const double t237979 = 99.0; set(self, NM(3508), Value(t237979), SITE(150123)); t237979; });
(void)({ const double t237984 = ({ const double t237983 = ({ const double t237982 = ({ const double t237981 = ({ const double t237980 = (-1.0); set(self, NM(3509), Value(t237980), SITE(150124)); t237980; }); set(self, NM(1861), Value(t237981), SITE(150125)); t237981; }); set(self, NM(3510), Value(t237982), SITE(150126)); t237982; }); set(self, NM(3511), Value(t237983), SITE(150127)); t237983; }); set(self, NM(3512), Value(t237984), SITE(150128)); t237984; });
Value p_98041 = get(self, NM(2463), SITE(150129));
(void)({ const double t237994 = ({ const double t237993 = ({ const double t237992 = ({ const double t237991 = ({ const double t237990 = ({ const double t237989 = ({ const double t237988 = ({ const double t237987 = ({ const double t237986 = ({ const double t237985 = 0.0; set(p_98041, NM(846), Value(t237985), SITE(150130)); t237985; }); set(p_98041, NM(2277), Value(t237986), SITE(150131)); t237986; }); set(p_98041, NM(3490), Value(t237987), SITE(150132)); t237987; }); set(p_98041, NM(3513), Value(t237988), SITE(150133)); t237988; }); set(p_98041, NM(1116), Value(t237989), SITE(150134)); t237989; }); set(p_98041, NM(675), Value(t237990), SITE(150135)); t237990; }); set(p_98041, NM(3514), Value(t237991), SITE(150136)); t237991; }); set(p_98041, NM(3489), Value(t237992), SITE(150137)); t237992; }); set(p_98041, NM(3515), Value(t237993), SITE(150138)); t237993; }); set(p_98041, NM(184), Value(t237994), SITE(150139)); t237994; });
(void)({ const bool t237995 = true; set(p_98041, NM(1131), Value(t237995), SITE(150140)); t237995; });
return undefined;
}
// pick 143508
Value w16710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98050 = c[0]; Value list5_98051 = c[1]; 
Value old3_98052 = ({ const Value t238015 = element(get(self, NM(1297), SITE(150187)), name_98050); truthy(t238015) ? t238015 : ({ Value t238014 = get(self, NM(1297), SITE(150188)); ({ const Value t238013 = Value(array()); put(t238014, name_98050, t238013); t238013; }); }); });
Value w_98053 = Value(0.0);
for (Walk t238016(list5_98051); t238016.next();) { Value q2_98055 = t238016.now();
if (!truthy(({ const Value t238017 = old3_98052; ({ const Value t238018[] = {element(q2_98055, 1.0)}; invoke(t238017, NM(292), SITE(150189), t238018, uint32_t(1)); }); }))) {
(void)(w_98053 = ({ Value t238019 = w_98053; add(t238019, element(q2_98055, 0.0)); }));
}
}
if (!truthy(w_98053)) {
{
(void)({ const double t238020 = 0.0; set(old3_98052, NM(54), Value(t238020), SITE(150190)); t238020; });
return ({ const Value t238021 = self; ({ const Value t238022[] = {name_98050, list5_98051}; invoke(t238021, NM(946), SITE(150191), t238022, uint32_t(2)); }); });
}
}
double r_98054 = ({ Value t238023 = call(G.rnd2_3754, undefined, nullptr, uint32_t(0)); (num(t238023) * num(w_98053)); });
for (Walk t238024(list5_98051); t238024.next();) { Value q2_98056 = t238024.now();
if (((less(element(q2_98056, 0.0), Value(0.0), 1) && !truthy(({ const Value t238025 = old3_98052; ({ const Value t238026[] = {element(q2_98056, 1.0)}; invoke(t238025, NM(292), SITE(150192), t238026, uint32_t(1)); }); }))) && ((r_98054 = ({ double t238027 = r_98054; (t238027 - num(element(q2_98056, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t238028 = old3_98052; ({ const Value t238029[] = {element(q2_98056, 1.0)}; invoke(t238028, NM(2), SITE(150193), t238029, uint32_t(1)); }); });
if (({ Value t238030 = lengthOf(old3_98052, SITE(150194)); less(t238030, Value(Jmin(2.0, (num(lengthOf(list5_98051, SITE(150195))) - 1.0))), 1); })) {
(void)({ const Value t238031 = old3_98052; invoke(t238031, NM(257), SITE(150196), nullptr, uint32_t(0)); });
}
return element(q2_98056, 1.0);
}
}
}
return element(element(list5_98051, 0.0), 1.0);
}
// hole 144685
Value w16774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98661 = c[0]; Value ox_98662 = c[1]; Value y_98663 = c[2]; Value k_98664 = c[3]; 
Value q2_98665 = get(self, NM(877), SITE(151959));
for (Walk t240092(get(q2_98665, NM(198), SITE(151960))); t240092.next();) { Value p_98666 = t240092.now();
(void)({ const Value t240093 = x_98661; ({ const Value t240094[] = {add(ox_98662, Value((num(element(p_98666, 0.0)) * num(k_98664)))), Value((num(y_98663) - (num(element(p_98666, 1.0)) * num(k_98664))))}; invoke(t240093, NM(180), SITE(151961), t240094, uint32_t(2)); }); });
}
{ Value i_98667 = lengthOf(get(q2_98665, NM(152), SITE(151962)), SITE(151963));
for (; truthy(({ const double t240096 = num(i_98667); i_98667 = Value((t240096 - 1.0)); t240096; })); ) {
(void)({ const Value t240097 = x_98661; ({ const Value t240098[] = {add(ox_98662, Value((num(element(({ Value t240099 = get(q2_98665, NM(152), SITE(151964)); element(t240099, i_98667); }), 0.0)) * num(k_98664)))), Value((num(y_98663) - (num(element(({ Value t240100 = get(q2_98665, NM(152), SITE(151965)); element(t240100, i_98667); }), 1.0)) * num(k_98664))))}; invoke(t240097, NM(180), SITE(151966), t240098, uint32_t(2)); }); });
} }
(void)({ const Value t240101 = x_98661; invoke(t240101, NM(179), SITE(151967), nullptr, uint32_t(0)); });
return undefined;
}
// P15 145077
double f16808(Value q2_98853, Value X_98848, Value k_98846) { 
return (num(X_98848) - (num(q2_98853) * num(k_98846)));
}
// keys3 146988
Value w16972(const Call& c) { (void)c;     Value id_99840 = c[0]; 
return ({ const Value t243423 = ({ const Value t243421 = global(NM(50), SITE(155069)); ({ const Value t243422[] = {global(NM(3614), SITE(155070))}; invoke(t243421, NM(458), SITE(155071), t243422, uint32_t(1)); }); }); ({ const Value t243424[] = {Value(function(w16973, "", 1, {id_99840}, 2))}; invoke(t243423, NM(52), SITE(155072), t243424, uint32_t(1)); }); });
}
// function 148162
Value w17094(const Call& c) { Globals& G = *now_; (void)c;     Value v_100136 = c[0]; 
return ({ const Value t244647 = get(v_100136, NM(223), SITE(156280)); !truthy(t244647) ? t244647 : Value(!truthy(({ const Value t244645 = G.SAD_4700; ({ const Value t244646[] = {get(v_100136, NM(2156), SITE(156281))}; invoke(t244645, NM(57), SITE(156282), t244646, uint32_t(1)); }); }))); });
}
// G17 148529
Value f17148(double v_100323, Value c2_100308) { 
Value g_100324 = ({ const Value t245373 = c2_100308; invoke(t245373, NM(3719), SITE(156987), nullptr, uint32_t(0)); });
(void)({ const double t245374 = v_100323; set(get(g_100324, NM(657), SITE(156988)), NM(515), Value(t245374), SITE(156989)); t245374; });
return g_100324;
}
// function 148778
Value w17196(const Call& c) { Globals& G = *now_; (void)c;     Value e_100426 = c[0]; 
return Value((({ double t245856 = ({ Value t245853 = ({ Value t245850 = ({ const Value t245848[] = {e_100426, TX(2064), TX(6573)}; call(G.at13_4714, undefined, t245848, uint32_t(3)); }); add(t245850, Value((0.6 * num(({ const Value t245849[] = {e_100426, TX(188), TX(14124)}; call(G.at13_4714, undefined, t245849, uint32_t(3)); }))))); }); (num(t245853) * num(({ const Value t245851 = e_100426; ({ const Value t245852[] = {Value(2.0), Value(8.0)}; invoke(t245851, NM(394), SITE(157361), t245852, uint32_t(2)); }); }))); }); (t245856 * num(({ const Value t245854 = e_100426; ({ const Value t245855[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t245854, NM(411), SITE(157362), t245855, uint32_t(3)); }); }))); }) * 0.5));
}
// function 148824
Value w17239(const Call& c) { Globals& G = *now_; (void)c;     Value e_100469 = c[0]; 
return Value((({ Value t246175 = ({ Value t246172 = ({ const Value t246169 = e_100469; ({ const Value t246170[] = {TX(14133)}; invoke(t246169, NM(53), SITE(157515), t246170, uint32_t(1)); }); }); add(t246172, ({ const Value t246171[] = {e_100469, TX(14134)}; call(G.at13_4714, undefined, t246171, uint32_t(2)); })); }); (num(t246175) * num(({ Value t246174 = ({ Value t246173 = get(e_100469, NM(278), SITE(157516)); add(t246173, get(e_100469, NM(3740), SITE(157517))); }); add(t246174, Value((0.2 * num(get(e_100469, NM(341), SITE(157518)))))); }))); }) * 0.7));
}
// function 148979
Value w17376(const Call& c) { Globals& G = *now_; (void)c;     Value e_100609 = c[0]; 
return Value(({ Value t247077 = get(e_100609, NM(873), SITE(157942)); (num(t247077) * num(({ const Value t247075 = ({ const Value t247074[] = {Value(8.6), Value(16.4)}; call(G.run6_4731, undefined, t247074, uint32_t(2)); }); ({ const Value t247076[] = {e_100609}; call(t247075, undefined, t247076, uint32_t(1)); }); }))); }));
}
// function 149062
Value w17410(const Call& c) { (void)c;     Value e_100648 = c[0]; 
return Value((({ double t247229 = ({ Value t247227 = ({ const Value t247223 = e_100648; ({ const Value t247224[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t247223, NM(411), SITE(158000), t247224, uint32_t(3)); }); }); (num(t247227) * num(({ const Value t247225 = e_100648; ({ const Value t247226[] = {TX(228), TX(14125), TX(1849)}; invoke(t247225, NM(53), SITE(158001), t247226, uint32_t(3)); }); }))); }); (t247229 * num(({ Value t247228 = get(e_100648, NM(278), SITE(158002)); add(t247228, get(e_100648, NM(3740), SITE(158003))); }))); }) * 0.7));
}
// function 149067
Value w17415(const Call& c) { (void)c;     Value e_100653 = c[0]; 
return Value((({ double t247258 = ({ Value t247255 = ({ const Value t247252 = e_100653; ({ const Value t247253[] = {TX(1902), TX(1849)}; invoke(t247252, NM(53), SITE(158014), t247253, uint32_t(2)); }); }); (num(t247255) * num(({ Value t247254 = get(e_100653, NM(341), SITE(158015)); add(t247254, get(e_100653, NM(3740), SITE(158016))); }))); }); (t247258 * num(({ const Value t247256 = e_100653; ({ const Value t247257[] = {Value(120.0), Value(235.0)}; invoke(t247256, NM(411), SITE(158017), t247257, uint32_t(2)); }); }))); }) * 0.4));
}
// function 149071
Value w17419(const Call& c) { (void)c;     Value e_100657 = c[0]; 
return Value((({ double t247288 = ({ double t247285 = ({ Value t247282 = ({ const Value t247280 = e_100657; ({ const Value t247281[] = {TX(1902)}; invoke(t247280, NM(53), SITE(158030), t247281, uint32_t(1)); }); }); (num(t247282) * double((less(get(e_100657, NM(197), SITE(158031)), Value(1000.0), 1) && less(get(e_100657, NM(197), SITE(158032)), Value(2100.0), 0)))); }); (t247285 * num(({ const Value t247283 = e_100657; ({ const Value t247284[] = {Value(0.0), Value(5.0)}; invoke(t247283, NM(394), SITE(158033), t247284, uint32_t(2)); }); }))); }); (t247288 * num(add(Value(0.4), ({ const Value t247286 = e_100657; ({ const Value t247287[] = {Value(210.0), Value(310.0)}; invoke(t247286, NM(411), SITE(158034), t247287, uint32_t(2)); }); })))); }) * 0.8));
}
// function 149075
Value w17423(const Call& c) { (void)c;     Value e_100661 = c[0]; 
return Value((({ double t247326 = ({ double t247323 = ({ Value t247320 = ({ const Value t247318 = e_100661; ({ const Value t247319[] = {TX(1902), TX(14126)}; invoke(t247318, NM(53), SITE(158051), t247319, uint32_t(2)); }); }); (num(t247320) * (equal(get(e_100661, NM(78), SITE(158052)), TX(42)) ? 1.0 : 0.5)); }); (t247323 * num(({ Value t247322 = ({ Value t247321 = get(e_100661, NM(341), SITE(158053)); add(t247321, get(e_100661, NM(3740), SITE(158054))); }); add(t247322, get(e_100661, NM(3739), SITE(158055))); }))); }); (t247326 * num(({ const Value t247324 = e_100661; ({ const Value t247325[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t247324, NM(411), SITE(158056), t247325, uint32_t(3)); }); }))); }) * 2.0));
}
// function 149133
Value w17477(const Call& c) { (void)c;     Value e_100715 = c[0]; 
return Value((({ Value t247680 = ({ const Value t247676 = e_100715; ({ const Value t247677[] = {TX(8310)}; invoke(t247676, NM(53), SITE(158253), t247677, uint32_t(1)); }); }); (num(t247680) * ({ double t247679 = (num(get(e_100715, NM(3739), SITE(158254))) * 1.8); (t247679 + ({ double t247678 = (0.5 * num(get(e_100715, NM(3741), SITE(158255)))); (t247678 * num(get(e_100715, NM(278), SITE(158256)))); })); })); }) * 1.2));
}
// function 149179
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value e_100771 = c[0]; 
return Value(({ double t248094 = ({ double t248092 = ({ Value t248089 = ({ Value t248086 = get(e_100771, NM(341), SITE(158481)); add(t248086, Value((0.6 * num(get(e_100771, NM(3740), SITE(158482)))))); }); (num(t248089) * num(({ const Value t248087 = e_100771; ({ const Value t248088[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t248087, NM(411), SITE(158483), t248088, uint32_t(3)); }); }))); }); (t248092 * num(({ const Value t248090 = e_100771; ({ const Value t248091[] = {TX(3378), TX(204), TX(61)}; invoke(t248090, NM(53), SITE(158484), t248091, uint32_t(3)); }); }))); }); (t248094 * num(({ const Value t248093[] = {get(e_100771, NM(129), SITE(158485)), Value(10.0), Value(16.0)}; call(G.up4_4734, undefined, t248093, uint32_t(3)); }))); }));
}
// clear 149196
Value w17542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t248134 = 0.0; set(self, NM(147), Value(t248134), SITE(158516)); t248134; });
(void)({ const Value t248135 = Value(array()); set(self, NM(818), t248135, SITE(158517)); t248135; });
(void)({ const Value t248136 = Value(array()); set(self, NM(2010), t248136, SITE(158518)); t248136; });
(void)({ const Value t248137 = construct(global(NM(412), SITE(158519)), nullptr, uint32_t(0)); set(self, NM(2940), t248137, SITE(158520)); t248137; });
(void)({ const Value t248138 = construct(global(NM(412), SITE(158521)), nullptr, uint32_t(0)); set(self, NM(12), t248138, SITE(158522)); t248138; });
(void)({ const Value t248139 = construct(global(NM(412), SITE(158523)), nullptr, uint32_t(0)); set(self, NM(3743), t248139, SITE(158524)); t248139; });
(void)({ const Value t248140 = Value(array()); set(self, NM(3744), t248140, SITE(158525)); t248140; });
(void)({ const double t248141 = 0.0; set(self, NM(3418), Value(t248141), SITE(158526)); t248141; });
(void)({ const double t248142 = 0.0; set(self, NM(514), Value(t248142), SITE(158527)); t248142; });
(void)({ const double t248144 = (8.0 + (20.0 * num(({ const Value t248143 = self; invoke(t248143, NM(1295), SITE(158528), nullptr, uint32_t(0)); })))); set(self, NM(476), Value(t248144), SITE(158529)); t248144; });
(void)({ const double t248145 = 0.0; set(self, NM(541), Value(t248145), SITE(158530)); t248145; });
(void)({ const double t248146 = (-9.0); set(self, NM(116), Value(t248146), SITE(158531)); t248146; });
(void)({ const double t248147 = (-1000000000.0); set(self, NM(3248), Value(t248147), SITE(158532)); t248147; });
(void)({ const bool t248148 = false; set(self, NM(3745), Value(t248148), SITE(158533)); t248148; });
(void)({ const Value t248149 = null; set(self, NM(1670), t248149, SITE(158534)); t248149; });
(void)({ const double t248150 = (-1000000000.0); set(self, NM(1361), Value(t248150), SITE(158535)); t248150; });
(void)({ const double t248151 = (-1000000000.0); set(self, NM(2883), Value(t248151), SITE(158536)); t248151; });
(void)({ const Value t248152 = Value(array()); set(self, NM(111), t248152, SITE(158537)); t248152; });
(void)({ const Value t248153 = null; set(self, NM(231), t248153, SITE(158538)); t248153; });
(void)({ const double t248154 = 0.0; set(self, NM(824), Value(t248154), SITE(158539)); t248154; });
(void)({ const double t248155 = 0.0; set(self, NM(3736), Value(t248155), SITE(158540)); t248155; });
(void)({ const Value t248156 = Value(object()); set(self, NM(2040), t248156, SITE(158541)); t248156; });
(void)({ const Value t248157 = Value(object()); set(self, NM(3746), t248157, SITE(158542)); t248157; });
(void)({ const double t248158 = 0.0; set(self, NM(3747), Value(t248158), SITE(158543)); t248158; });
(void)({ const Value t248159 = null; set(self, NM(3748), t248159, SITE(158544)); t248159; });
(void)({ const Value t248160 = null; set(self, NM(396), t248160, SITE(158545)); t248160; });
(void)({ const double t248162 = (70.0 + (90.0 * num(({ const Value t248161 = self; invoke(t248161, NM(1295), SITE(158546), nullptr, uint32_t(0)); })))); set(self, NM(404), Value(t248162), SITE(158547)); t248162; });
(void)({ const Value t248163 = Value(array()); set(self, NM(223), t248163, SITE(158548)); t248163; });
(void)({ const double t248164 = 3.0; set(self, NM(882), Value(t248164), SITE(158549)); t248164; });
(void)({ const Value t248166 = ({ const Value t248165 = get(self, NM(1806), SITE(158550)); !t248165.none() ? t248165 : Value(0.0); }); set(self, NM(1806), t248166, SITE(158551)); t248166; });
return undefined;
}
// home 149291
Value w17554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100819 = c[0]; 
return ({ const Value t248310 = get(self, NM(111), SITE(158648)); ({ const Value t248311[] = {Value(function(w17555, "", 1, {r_100819, self}, 2))}; invoke(t248310, NM(370), SITE(158649), t248311, uint32_t(1)); }); });
}
// whereabouts 150566
Value w17703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_101378 = c[0]; 
Value p_101379 = get(v_101378, NM(236), SITE(160714)); Value e_101380 = ({ const Value t250419 = get(get(self, NM(3786), SITE(160715)), NM(231), SITE(160716)); truthy(t250419) ? t250419 : made(SHAPE(2396), {Value(15.0), TX(35), TX(228)}); }); double dx_101381 = ({ Value t250420 = get(get(p_101379, NM(53), SITE(160717)), NM(7), SITE(160718)); (num(t250420) - num(get(get(self, NM(3786), SITE(160719)), NM(1806), SITE(160720)))); }); double d_101382 = Jmax(5.0, ({ Value t250421 = get(get(p_101379, NM(53), SITE(160721)), NM(133), SITE(160722)); Jhypot({dx_101381, num(t250421), num(get(get(p_101379, NM(53), SITE(160723)), NM(197), SITE(160724)))}); })); Value t_101383 = get(self, NM(147), SITE(160725)); double sway2_101384 = (Jmin(3.2, (d_101382 / 260.0)) * ({ double t250426 = ({ double t250424 = (std::sin(num(({ double t250422 = (num(t_101383) * 0.83); add(Value(t250422), get(p_101379, NM(131), SITE(160726))); }))) * 0.5); (t250424 + (std::sin(({ double t250423 = (num(t_101383) * 2.1); (t250423 + (num(get(p_101379, NM(131), SITE(160727))) * 3.0)); })) * 0.3)); }); (t250426 + (std::sin(({ double t250425 = (num(t_101383) * 0.31); (t250425 + (num(get(p_101379, NM(131), SITE(160728))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2397), {Value(d_101382), ({ const Value t250427[] = {Value(({ double t250433 = (num(({ const Value t250428 = self; ({ const Value t250429[] = {Value(dx_101381), get(get(p_101379, NM(53), SITE(160729)), NM(133), SITE(160730)), get(p_101379, NM(125), SITE(160731))}; invoke(t250428, NM(3814), SITE(160732), t250429, uint32_t(3)); }); })) * 0.85); (t250433 * (1.0 - ({ Value t250432 = ({ const Value t250430 = get(p_101379, NM(314), SITE(160733)); truthy(t250430) ? t250430 : Value(0.0); }); (num(t250432) / num(add(add(Value(d_101382), ({ const Value t250431 = get(p_101379, NM(314), SITE(160734)); truthy(t250431) ? t250431 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4746, undefined, t250427, uint32_t(3)); }), Value(({ double t250435 = (({ Value t250434 = get(p_101379, NM(931), SITE(160735)); (num(t250434) - (14.0 * std::log10((d_101382 / num(get(p_101379, NM(326), SITE(160736))))))); }) + (sway2_101384 * 0.8)); (t250435 + (8.0 * num(get(get(self, NM(3786), SITE(160737)), NM(824), SITE(160738))))); })), Value(({ double t250442 = ({ Value t250439 = get(e_101380, NM(129), SITE(160739)); f5081(Value(d_101382), t250439, ({ Value t250438 = ({ Value t250436 = G.HUMID_4757; element(t250436, get(self, NM(78), SITE(160740))); }); add(t250438, Value((20.0 * num(({ const Value t250437[] = {Value((num(get(self, NM(128), SITE(160741))) * 2.0))}; call(G.lim5_4746, undefined, t250437, uint32_t(1)); }))))); })); }); (t250442 * num(({ const Value t250440 = self; ({ const Value t250441[] = {Value(d_101382), get(p_101379, NM(131), SITE(160742))}; invoke(t250440, NM(3815), SITE(160743), t250441, uint32_t(2)); }); }))); })), ({ const Value t250443 = self; ({ const Value t250444[] = {Value(d_101382), get(get(p_101379, NM(53), SITE(160744)), NM(197), SITE(160745))}; invoke(t250443, NM(381), SITE(160746), t250444, uint32_t(2)); }); }), Value(({ Value t250446 = add(get(({ Value t250445 = G.ECHO_4738; element(t250445, get(e_101380, NM(3753), SITE(160747))); }), NM(508), SITE(160748)), Value((7.0 * std::log10((d_101382 / 300.0))))); (num(t250446) - (truthy(get(e_101380, NM(3752), SITE(160749))) ? 9.0 : 0.0)); })), (truthy(get(p_101379, NM(2701), SITE(160753))) ? Value(({ double t250449 = ({ Value t250447 = get(p_101379, NM(1614), SITE(160750)); (num(t250447) * G.SOUND_4749); }); (t250449 / ({ double t250448 = G.SOUND_4749; (t250448 + ((dx_101381 * num(get(p_101379, NM(2701), SITE(160751)))) / d_101382)); })); })) : get(p_101379, NM(1614), SITE(160752)))});
}
// constructor 151196
Value w17758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101667 = c[0]; Value t251302 = c[1]; if (t251302.undef()) t251302 = get(global(NM(14), SITE(161544)), NM(1296), SITE(161545)); Value rnd5_101668 = t251302; 
(void)({ const Value t251303 = host4_101667; set(self, NM(197), t251303, SITE(161546)); t251303; });
(void)({ const Value t251304 = rnd5_101668; set(self, NM(1295), t251304, SITE(161547)); t251304; });
(void)({ const Value t251305 = made(SHAPE(2408), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(194), t251305, SITE(161548)); t251305; });
(void)({ const Value t251306 = Value(array()); set(self, NM(1007), t251306, SITE(161549)); t251306; });
(void)({ const Value t251307 = Value(object()); set(self, NM(182), t251307, SITE(161550)); t251307; });
(void)({ const Value t251308 = self; invoke(t251308, NM(3833), SITE(161551), nullptr, uint32_t(0)); });
(void)({ const double t251309 = 0.0; set(self, NM(962), Value(t251309), SITE(161552)); t251309; });
(void)({ const Value t251311 = ({ const Value t251310 = global(NM(1058), SITE(161553)); invoke(t251310, NM(966), SITE(161554), nullptr, uint32_t(0)); }); set(self, NM(2166), t251311, SITE(161555)); t251311; });
(void)({ const Value t251312 = Value(array()); set(self, NM(1977), t251312, SITE(161556)); t251312; });
return self;
}
// names 151240
Value w17768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(194), SITE(161620)), NM(936), SITE(161621)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1007), SITE(161622)), SITE(161623))))) {
return listed({TX(1816)});
}
if (!truthy(get(self, NM(3834), SITE(161624)))) {
{
double n3_101690 = ({ Value t251391 = ({ const Value t251388 = self; invoke(t251388, NM(1295), SITE(161625), nullptr, uint32_t(0)); }); (num(t251391) * num(({ const Value t251389 = get(self, NM(1007), SITE(161626)); ({ const Value t251390[] = {Value(function(w17769, "", 2, {}, 2)), Value(0.0)}; invoke(t251389, NM(459), SITE(161627), t251390, uint32_t(2)); }); }))); }); double k_101691 = 0.0;
while ((({ double t251392 = k_101691; (t251392 < (num(lengthOf(get(self, NM(1007), SITE(161628)), SITE(161629))) - 1.0)); }) && ((n3_101690 = ({ double t251394 = n3_101690; (t251394 - num(element(({ Value t251393 = get(self, NM(1007), SITE(161630)); element(t251393, k_101691); }), 1.0))); })) > 0.0))) {
(k_101691 = (k_101691 + 1.0));
}
(void)({ const Value t251396 = element(({ Value t251395 = get(self, NM(1007), SITE(161631)); element(t251395, k_101691); }), 0.0); set(self, NM(3834), t251396, SITE(161632)); t251396; });
}
}
return listed({TX(1816), get(self, NM(3834), SITE(161633))});
}
// function 151513
Value w17846(const Call& c) { (void)c;     Value c2_101898 = c[0]; 
return ({ const Value t251996 = get(c2_101898, NM(2386), SITE(162064)); !t251996.none() ? t251996 : Value(1.0); });
}
// reply 151533
Value w17851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101904 = c[0]; Value t252027 = c[1]; if (t252027.undef()) t252027 = Value(0.5); Value chance_101905 = t252027; 
Value l_101906 = ({ const Value t252028 = global(NM(50), SITE(162078)); ({ const Value t252029[] = {get(self, NM(966), SITE(162079))}; invoke(t252028, NM(458), SITE(162080), t252029, uint32_t(1)); }); });
if (((less(lengthOf(l_101906, SITE(162081)), Value(2.0), 0) || !truthy(get(get(self, NM(194), SITE(162082)), NM(2343), SITE(162083)))) || ({ Value t252032 = ({ const Value t252030 = self; invoke(t252030, NM(1295), SITE(162084), nullptr, uint32_t(0)); }); less(t252032, Value((num(chance_101905) * num(element(({ Value t252031 = G.CHANCE_4776; element(t252031, get(get(self, NM(194), SITE(162085)), NM(2343), SITE(162086))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_101907 = get(self, NM(2224), SITE(162087)); Value who4_101908 = (equal(get(self, NM(936), SITE(162088)), o_101907) ? TX(1816) : o_101907); Value c2_101909 = ({ const Value t252033 = self; ({ const Value t252034[] = {who4_101908, g_101904}; invoke(t252033, NM(946), SITE(162089), t252034, uint32_t(2)); }); });
return (truthy(c2_101909) ? ({ const Value t252035 = self; ({ const Value t252036[] = {listed({Value(0.18), c2_101909}), Value(false), who4_101908}; invoke(t252035, NM(919), SITE(162090), t252036, uint32_t(3)); }); }) : Value(false));
}
// function 151563
Value w17862(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_101940 = c[0]; 
return Value(({ Value t252129 = get(c3_101940, NM(1071), SITE(162162)); less(t252129, add(({ Value t252128 = G.LIMIT_4779; element(t252128, get(get(self, NM(194), SITE(162163)), NM(1071), SITE(162164))); }), Value(0.001)), 2); }));
}
// stand 152196
Value w17909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102184 = c[0]; Value c2_102185 = c[1]; Value B13_102186 = c[2]; Value k_102187 = c[3]; Value box10_102188 = c[4]; Value foot8_102189 = c[5]; 
(void)({ const Value t252884[] = {c2_102185, B13_102186, Value((0.6 * num(k_102187)))}; call(foot8_102189, undefined, t252884, uint32_t(3)); });
(void)({ const Value t252885 = G.DARK13_4796; set(x_102184, NM(173), t252885, SITE(162836)); t252885; });
(void)({ const double t252886 = Jmax(1.5, (0.06 * num(k_102187))); set(x_102184, NM(177), Value(t252886), SITE(162837)); t252886; });
(void)({ const Value t252887 = x_102184; invoke(t252887, NM(174), SITE(162838), nullptr, uint32_t(0)); });
(void)({ const Value t252888 = x_102184; ({ const Value t252889[] = {Value((num(c2_102185) - (0.5 * num(k_102187)))), Value((num(B13_102186) - (0.05 * num(k_102187))))}; invoke(t252888, NM(181), SITE(162839), t252889, uint32_t(2)); }); });
(void)({ const Value t252890 = x_102184; ({ const Value t252891[] = {add(c2_102185, Value((0.5 * num(k_102187)))), Value((num(B13_102186) - (0.05 * num(k_102187))))}; invoke(t252890, NM(180), SITE(162840), t252891, uint32_t(2)); }); });
(void)({ const Value t252892 = x_102184; ({ const Value t252893[] = {add(c2_102185, Value((0.4 * num(k_102187)))), Value((num(B13_102186) - (0.05 * num(k_102187))))}; invoke(t252892, NM(181), SITE(162841), t252893, uint32_t(2)); }); });
(void)({ const Value t252894 = x_102184; ({ const Value t252895[] = {add(c2_102185, Value((0.4 * num(k_102187)))), Value((num(B13_102186) - (0.85 * num(k_102187))))}; invoke(t252894, NM(180), SITE(162842), t252895, uint32_t(2)); }); });
(void)({ const Value t252896 = x_102184; ({ const Value t252897[] = {add(c2_102185, Value((0.28 * num(k_102187)))), Value((num(B13_102186) - (0.85 * num(k_102187))))}; invoke(t252896, NM(180), SITE(162843), t252897, uint32_t(2)); }); });
(void)({ const Value t252898 = x_102184; invoke(t252898, NM(178), SITE(162844), nullptr, uint32_t(0)); });
(void)({ const Value t252899 = G.INK8_4792; set(x_102184, NM(25), t252899, SITE(162845)); t252899; });
for (Walk t252900(listed({Value((-0.48)), Value(0.48)})); t252900.next();) { Value d_102190 = t252900.now();
{
(void)({ const Value t252901 = x_102184; invoke(t252901, NM(174), SITE(162846), nullptr, uint32_t(0)); });
(void)({ const Value t252902 = x_102184; ({ const Value t252903[] = {add(c2_102185, Value((num(d_102190) * num(k_102187)))), Value((num(B13_102186) - (0.03 * num(k_102187)))), Value((0.05 * num(k_102187))), Value(0.0), Value(G.TAU66_4790)}; invoke(t252902, NM(190), SITE(162847), t252903, uint32_t(5)); }); });
(void)({ const Value t252904 = x_102184; invoke(t252904, NM(176), SITE(162848), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252905[] = {Value((num(c2_102185) - (0.45 * num(k_102187)))), Value((num(B13_102186) - (1.02 * num(k_102187)))), Value((0.74 * num(k_102187))), Value((0.34 * num(k_102187))), TX(3936), G.INK8_4792, Value(0.9), Value(1.0)}; call(box10_102188, undefined, t252905, uint32_t(8)); });
(void)({ const Value t252906[] = {Value((num(c2_102185) - (0.42 * num(k_102187)))), Value((num(B13_102186) - (0.68 * num(k_102187)))), Value((0.66 * num(k_102187))), Value((0.13 * num(k_102187))), TX(3957), G.INK8_4792, Value(0.8), Value(1.5)}; call(box10_102188, undefined, t252906, uint32_t(8)); });
(void)({ const Value t252907[] = {Value((num(c2_102185) - (0.43 * num(k_102187)))), Value((num(B13_102186) - (1.17 * num(k_102187)))), Value((0.7 * num(k_102187))), Value((0.15 * num(k_102187))), TX(1680), G.INK8_4792, Value(0.8), Value(1.5)}; call(box10_102188, undefined, t252907, uint32_t(8)); });
{ double n3_102191 = 0.0;
for (; (n3_102191 < 6.0); (n3_102191 = (n3_102191 + 1.0))) {
{
(void)({ const Value t252909 = TX(1712); set(x_102184, NM(25), t252909, SITE(162849)); t252909; });
(void)({ const Value t252910 = x_102184; ({ const Value t252911[] = {Value(({ double t252912 = (num(c2_102185) - (0.38 * num(k_102187))); (t252912 + ((n3_102191 * 0.115) * num(k_102187))); })), Value((num(B13_102186) - (1.23 * num(k_102187)))), Value((0.035 * num(k_102187))), Value((0.06 * num(k_102187)))}; invoke(t252910, NM(44), SITE(162850), t252911, uint32_t(4)); }); });
}
} }
(void)({ const Value t252913 = TX(1680); set(x_102184, NM(25), t252913, SITE(162851)); t252913; });
(void)({ const Value t252914 = G.INK8_4792; set(x_102184, NM(173), t252914, SITE(162852)); t252914; });
(void)({ const Value t252915 = x_102184; invoke(t252915, NM(174), SITE(162853), nullptr, uint32_t(0)); });
(void)({ const Value t252916 = x_102184; ({ const Value t252917[] = {Value((num(c2_102185) - (0.47 * num(k_102187)))), Value((num(B13_102186) - (0.78 * num(k_102187)))), Value((0.1 * num(k_102187))), Value(0.0), Value(G.TAU66_4790)}; invoke(t252916, NM(190), SITE(162854), t252917, uint32_t(5)); }); });
(void)({ const Value t252918 = x_102184; invoke(t252918, NM(176), SITE(162855), nullptr, uint32_t(0)); });
(void)({ const Value t252919 = x_102184; invoke(t252919, NM(178), SITE(162856), nullptr, uint32_t(0)); });
return undefined;
}
// function 152513
Value w17930(const Call& c) { (void)c;   const Value x_102302 = c.fn->held_()[0]; const Value a3_102332 = c.fn->held_()[1]; const double y2_102333 = num(c.fn->held_()[2]); const Value k_102304 = c.fn->held_()[3]; const double shake_102311 = num(c.fn->held_()[4]);   
(void)({ const Value t253301 = x_102302; invoke(t253301, NM(174), SITE(163178), nullptr, uint32_t(0)); });
(void)({ const Value t253302 = x_102302; ({ const Value t253303[] = {a3_102332, Value((y2_102333 - (0.12 * num(k_102304))))}; invoke(t253302, NM(181), SITE(163179), t253303, uint32_t(2)); }); });
(void)({ const Value t253304 = x_102302; ({ const Value t253305[] = {add(a3_102332, Value(shake_102311)), Value((-9.0))}; invoke(t253304, NM(180), SITE(163180), t253305, uint32_t(2)); }); });
return undefined;
}
// clock 152683
Value w17937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102395 = c[0]; 
const Value t253512 = listOf(get(self, NM(2117), SITE(163313))); Value a2_102396 = element(t253512, 0.0); Value b_102397 = element(t253512, 1.0); Value r_102398 = element(t253512, 2.0);
if (less(r_102398, Value(5.0), 0)) {
return undefined;
}
Value d_102399 = construct(global(NM(529), SITE(163314)), nullptr, uint32_t(0)); Value m3_102400 = ({ Value t253515 = ({ const Value t253513 = d_102399; invoke(t253513, NM(1294), SITE(163315), nullptr, uint32_t(0)); }); add(t253515, Value((num(({ const Value t253514 = d_102399; invoke(t253514, NM(3844), SITE(163316), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_102401 = ({ double t253517 = Jmod(num(({ const Value t253516 = d_102399; invoke(t253516, NM(1293), SITE(163317), nullptr, uint32_t(0)); })), 12.0); (t253517 + (num(m3_102400) / 60.0)); });
(void)({ const Value t253518 = x_102395; invoke(t253518, NM(174), SITE(163318), nullptr, uint32_t(0)); });
(void)({ const Value t253519 = x_102395; ({ const Value t253520[] = {a2_102396, b_102397, r_102398, Value(0.0), Value(G.TAU66_4790)}; invoke(t253519, NM(190), SITE(163319), t253520, uint32_t(5)); }); });
(void)({ const Value t253521 = TX(5894); set(x_102395, NM(25), t253521, SITE(163320)); t253521; });
(void)({ const Value t253522 = x_102395; invoke(t253522, NM(176), SITE(163321), nullptr, uint32_t(0)); });
(void)({ const Value t253523 = G.INK8_4792; set(x_102395, NM(173), t253523, SITE(163322)); t253523; });
(void)({ const double t253524 = 1.5; set(x_102395, NM(177), Value(t253524), SITE(163323)); t253524; });
(void)({ const Value t253525 = x_102395; invoke(t253525, NM(178), SITE(163324), nullptr, uint32_t(0)); });
(void)({ const double t253526 = 0.8; set(x_102395, NM(177), Value(t253526), SITE(163325)); t253526; });
(void)({ const Value t253527 = x_102395; invoke(t253527, NM(174), SITE(163326), nullptr, uint32_t(0)); });
{ double n3_102407 = 0.0;
for (; (n3_102407 < 12.0); (n3_102407 = (n3_102407 + 1.0))) {
{
double u_102408 = (({ double t253529 = n3_102407; (t253529 * G.TAU66_4790); }) / 12.0);
(void)({ const Value t253530 = x_102395; ({ const Value t253531[] = {add(a2_102396, Value(((std::cos(u_102408) * num(r_102398)) * 0.78))), add(b_102397, Value(((std::sin(u_102408) * num(r_102398)) * 0.78)))}; invoke(t253530, NM(181), SITE(163327), t253531, uint32_t(2)); }); });
(void)({ const Value t253532 = x_102395; ({ const Value t253533[] = {add(a2_102396, Value(((std::cos(u_102408) * num(r_102398)) * 0.9))), add(b_102397, Value(((std::sin(u_102408) * num(r_102398)) * 0.9)))}; invoke(t253532, NM(180), SITE(163328), t253533, uint32_t(2)); }); });
}
} }
(void)({ const Value t253534 = x_102395; invoke(t253534, NM(178), SITE(163329), nullptr, uint32_t(0)); });
(void)f17938((h4_102401 / 12.0), 0.48, 1.5, undefined, x_102395, a2_102396, b_102397, r_102398);
(void)f17938((num(m3_102400) / 60.0), 0.72, 1.1, undefined, x_102395, a2_102396, b_102397, r_102398);
(void)({ double t253536 = (num(({ const Value t253535 = d_102399; invoke(t253535, NM(3844), SITE(163330), nullptr, uint32_t(0)); })) / 60.0); f17938(t253536, 0.76, 0.6, G.RED19_4797, x_102395, a2_102396, b_102397, r_102398); });
return undefined;
}
// constructor 153733
Value w18073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_103140 = c[0]; 
(void)({ const Value t255272 = world_103140; set(self, NM(4), t255272, SITE(164858)); t255272; });
(void)({ const double t255273 = 0.0; set(self, NM(879), Value(t255273), SITE(164859)); t255273; });
(void)({ const double t255274 = 0.0; set(self, NM(113), Value(t255274), SITE(164860)); t255274; });
(void)({ const double t255275 = 0.0; set(self, NM(878), Value(t255275), SITE(164861)); t255275; });
(void)({ const double t255276 = 0.0; set(self, NM(636), Value(t255276), SITE(164862)); t255276; });
(void)({ const double t255277 = 0.0; set(self, NM(1313), Value(t255277), SITE(164863)); t255277; });
(void)({ const Value t255278 = construct(G.Aside_1188, nullptr, uint32_t(0)); set(self, NM(2293), t255278, SITE(164864)); t255278; });
(void)({ const bool t255279 = false; set(self, NM(447), Value(t255279), SITE(164865)); t255279; });
(void)({ const bool t255280 = false; set(self, NM(1213), Value(t255280), SITE(164866)); t255280; });
(void)({ const bool t255281 = false; set(self, NM(380), Value(t255281), SITE(164867)); t255281; });
(void)({ const bool t255282 = false; set(self, NM(1226), Value(t255282), SITE(164868)); t255282; });
(void)({ const bool t255283 = false; set(self, NM(2934), Value(t255283), SITE(164869)); t255283; });
(void)({ const Value t255284 = null; set(self, NM(514), t255284, SITE(164870)); t255284; });
(void)({ const double t255285 = 0.0; set(self, NM(147), Value(t255285), SITE(164871)); t255285; });
(void)({ const Value t255286 = null; set(self, NM(1297), t255286, SITE(164872)); t255286; });
(void)({ const Value t255287 = made(SHAPE(2454), {TX(226), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(457), t255287, SITE(164873)); t255287; });
return self;
}
// blinking 154871
Value w18168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_103519 = get(self, NM(914), SITE(166579));
return ({ const bool t256805 = !!truthy(D10_103519); !t256805 ? Value(t256805) : ({ const Value t256804 = ({ const Value t256802 = ({ const Value t256797 = get(D10_103519, NM(380), SITE(166580)); !truthy(t256797) ? t256797 : Value(!truthy(get(D10_103519, NM(447), SITE(166581)))); }); !truthy(t256802) ? t256802 : Value((equal(get(get(self, NM(457), SITE(166582)), NM(538), SITE(166583)), TX(228)) || (equal(({ Value t256799; t256799 = ({ const Value t256800 = get(self, NM(104), SITE(166584)); if (t256800.none()) goto L256798; get(t256800, NM(158), SITE(166585)); }); L256798: t256799; }), TX(2461)) && (({ Value t256801 = get(self, NM(148), SITE(166586)); (num(t256801) - num(get(get(self, NM(104), SITE(166587)), NM(147), SITE(166588)))); }) < 2.28)))); }); truthy(t256804) ? t256804 : ({ const Value t256803 = get(D10_103519, NM(447), SITE(166589)); !truthy(t256803) ? t256803 : Value((std::fabs(num(get(D10_103519, NM(879), SITE(166590)))) < 13.0)); }); }); });
}
// $2 155713
Value f18262(Value q2_103994, Value el2_103975) { 
return ({ const Value t258082 = el2_103975; ({ const Value t258083[] = {q2_103994}; invoke(t258082, NM(2425), SITE(167947), t258083, uint32_t(1)); }); });
}
// band6 156023
Value f18301(double a2_104120, double b_104121, Value col_104122, Value x_104082, Value ZS_104104, double vx_104089, double eye4_104101, double bend3_104097, double K_104099, double hy2_104090, double high4_104095) { 
(void)({ const Value t258497 = col_104122; set(x_104082, NM(25), t258497, SITE(168400)); t258497; });
(void)({ const Value t258498 = x_104082; invoke(t258498, NM(174), SITE(168401), nullptr, uint32_t(0)); });
{ double i_104123 = 0.0;
for (; ({ double t258500 = i_104123; less(Value(t258500), lengthOf(ZS_104104, SITE(168402)), 0); }); (i_104123 = (i_104123 + 1.0))) {
if (truthy(i_104123)) { (void)({ const Value t258501 = x_104082; ({ const Value t258502[] = {Value(f18299(a2_104120, element(ZS_104104, i_104123), vx_104089, eye4_104101, bend3_104097, K_104099)), Value(f18300(element(ZS_104104, i_104123), hy2_104090, high4_104095, K_104099))}; invoke(t258501, NM(180), SITE(168403), t258502, uint32_t(2)); }); });
 } else { (void)({ const Value t258503 = x_104082; ({ const Value t258504[] = {Value(f18299(a2_104120, element(ZS_104104, i_104123), vx_104089, eye4_104101, bend3_104097, K_104099)), Value(f18300(element(ZS_104104, i_104123), hy2_104090, high4_104095, K_104099))}; invoke(t258503, NM(181), SITE(168404), t258504, uint32_t(2)); }); });
 }
} }
{ double i_104124 = (num(lengthOf(ZS_104104, SITE(168405))) - 1.0);
for (; (i_104124 >= 0.0); (i_104124 = (i_104124 - 1.0))) {
(void)({ const Value t258506 = x_104082; ({ const Value t258507[] = {Value(f18299(b_104121, element(ZS_104104, i_104124), vx_104089, eye4_104101, bend3_104097, K_104099)), Value(f18300(element(ZS_104104, i_104124), hy2_104090, high4_104095, K_104099))}; invoke(t258506, NM(180), SITE(168406), t258507, uint32_t(2)); }); });
} }
(void)({ const Value t258508 = x_104082; invoke(t258508, NM(176), SITE(168407), nullptr, uint32_t(0)); });
return undefined;
}
// rail3 156054
Value f18303(double y02_104137, double y12_104138, Value col_104139, Value x_104082, Value ZS_104104, double K_104099, Value s2_104135, double hy2_104090, double high4_104095, double vx_104089, double eye4_104101, double bend3_104097) { 
(void)({ const Value t258522 = col_104139; set(x_104082, NM(25), t258522, SITE(168416)); t258522; });
(void)({ const Value t258523 = x_104082; invoke(t258523, NM(174), SITE(168417), nullptr, uint32_t(0)); });
{ double i_104140 = 0.0;
for (; ({ double t258525 = i_104140; less(Value(t258525), lengthOf(ZS_104104, SITE(168418)), 0); }); (i_104140 = (i_104140 + 1.0))) {
{
Value z_104141 = element(ZS_104104, i_104140); double q2_104142 = ({ double t258526 = f18300(z_104141, hy2_104090, high4_104095, K_104099); (t258526 - ((y12_104138 * K_104099) / num(z_104141))); });
if (truthy(i_104140)) { (void)({ const Value t258527 = x_104082; ({ const Value t258528[] = {Value(f18299((num(s2_104135) * 7.1), z_104141, vx_104089, eye4_104101, bend3_104097, K_104099)), Value(q2_104142)}; invoke(t258527, NM(180), SITE(168419), t258528, uint32_t(2)); }); });
 } else { (void)({ const Value t258529 = x_104082; ({ const Value t258530[] = {Value(f18299((num(s2_104135) * 7.1), z_104141, vx_104089, eye4_104101, bend3_104097, K_104099)), Value(q2_104142)}; invoke(t258529, NM(181), SITE(168420), t258530, uint32_t(2)); }); });
 }
}
} }
{ double i_104143 = (num(lengthOf(ZS_104104, SITE(168421))) - 1.0);
for (; (i_104143 >= 0.0); (i_104143 = (i_104143 - 1.0))) {
(void)({ const Value t258532 = x_104082; ({ const Value t258533[] = {Value(({ double t258534 = (num(s2_104135) * 7.1); f18299(t258534, element(ZS_104104, i_104143), vx_104089, eye4_104101, bend3_104097, K_104099); })), Value(({ double t258535 = f18300(element(ZS_104104, i_104143), hy2_104090, high4_104095, K_104099); (t258535 - ((y02_104137 * K_104099) / num(element(ZS_104104, i_104143)))); }))}; invoke(t258532, NM(180), SITE(168422), t258533, uint32_t(2)); }); });
} }
(void)({ const Value t258536 = x_104082; invoke(t258536, NM(176), SITE(168423), nullptr, uint32_t(0)); });
return undefined;
}
// ball4 156197
Value f18308(Value X_104207, double Y_104208, double r_104209, Value l_104210, Value x_104192) { 
Value g_104211 = ({ const Value t258638 = x_104192; ({ const Value t258639[] = {X_104207, Value(Y_104208), Value(0.0), X_104207, Value(Y_104208), Value(r_104209)}; invoke(t258638, NM(42), SITE(168491), t258639, uint32_t(6)); }); });
for (Walk t258640(l_104210); t258640.next();) { const Value t258641 = listOf(t258640.now()); Value a2_104212 = element(t258641, 0.0); Value c2_104213 = element(t258641, 1.0);
(void)({ const Value t258642 = g_104211; ({ const Value t258643[] = {a2_104212, c2_104213}; invoke(t258642, NM(43), SITE(168492), t258643, uint32_t(2)); }); });
}
return g_104211;
}
// function 156336
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value b_104259 = c[0]; 
return ({ const Value t258848 = get(b_104259, NM(3894), SITE(168667)); truthy(t258848) ? t258848 : Value(({ Value t258847 = get(b_104259, NM(515), SITE(168668)); less(t258847, Value(G.ON2_4896), 1); })); });
}
// log 157284
Value w18391(const Call& c) { (void)c;     Value x_104378 = c[0]; Value k_104379 = c[1]; 
return glue({TX(14641), (equal(k_104379, TX(14630)) ? TX(14642) : TX(14643))});
}
// none 157285
Value w18392(const Call& c) { (void)c;      
return TX(14644);
}
// then 157325
Value w18403(const Call& c) { (void)c;     Value x_104386 = c[0]; Value k_104387 = c[1]; 
return (equal(k_104387, TX(3274)) ? listed({listed({TX(3213), TX(14692), TX(14595)})}) : listed({listed({TX(3213), TX(14693), TX(14694)})}));
}
// log 157379
Value w18421(const Call& c) { (void)c;     Value x_104403 = c[0]; Value k_104404 = c[1]; 
return (equal(k_104404, TX(142)) ? TX(14747) : TX(14748));
}
// tease 157541
Value w18467(const Call& c) { (void)c;      
return TX(14975);
}
// lines 157994
Value w18599(const Call& c) { (void)c;     Value x_104583 = c[0]; 
return listed({listed({TX(2), TX(15486)}), listed({TX(2499), TX(15487), TX(15311)}), listed({TX(2499), TX(15488), TX(15311)}), listed({TX(2), TX(15489)})});
}
// log 158006
Value w18606(const Call& c) { (void)c;      
return TX(15505);
}
// function 158701
Value w18736(const Call& c) { (void)c;     Value x_104797 = c[0]; Value y_104798 = c[1]; 
return Value((num(x_104797) - num(y_104798)));
}
// hornOf 158823
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104858 = c[0]; 
return (truthy(({ const Value t259663 = car3_104858; !truthy(t259663) ? t259663 : ({ const Value t259662[] = {get(car3_104858, NM(815), SITE(169493))}; call(G.hornAt_5068, undefined, t259662, uint32_t(1)); }); })) ? get(car3_104858, NM(815), SITE(169492)) : Value(0.0));
}
// function 159284
Value w18896(const Call& c) { (void)c;     Value x_104997 = c[0]; 
return Value(!truthy(get(x_104997, NM(1940), SITE(169718))));
}
// bottle 159729
Value w18961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105162 = c[0]; Value id_105163 = c[1]; 
(void)({ const Value t260525[] = {s2_105162}; call(G.free2_5129, undefined, t260525, uint32_t(1)); });
Value c2_105164 = ({ const Value t260526[] = {s2_105162, id_105163}; call(G.own8_5056, undefined, t260526, uint32_t(2)); });
(void)({ const Value t260527[] = {({ const Value t260531 = ({ Value t260529; t260529 = get(({ const Value t260530 = c2_105164; if (t260530.none()) goto L260528; get(t260530, NM(560), SITE(170142)); }), NM(2114), SITE(170143)); L260528: t260529; }); !truthy(t260531) ? t260531 : Value(less(get(c2_105164, NM(706), SITE(170144)), Value(5.0), 0)); }), TX(15711)}; call(G.need2_5128, undefined, t260527, uint32_t(2)); });
(void)({ const Value t260532[] = {s2_105162, Value(90.0)}; call(G.cash_5131, undefined, t260532, uint32_t(2)); });
(void)f5281(s2_105162, Value((-90.0)), TX(2964));
(void)({ const double t260533 = 5.0; set(c2_105164, NM(706), Value(t260533), SITE(170145)); t260533; });
return undefined;
}
// function 159918
Value w18984(const Call& c) { (void)c;   const Value c2_105225 = c.fn->held_()[0];  Value x_105228 = c[0]; 
return Value(!equal(x_105228, c2_105225));
}
// finalName 160203
Value w19018(const Call& c) { Globals& G = *now_; (void)c;     Value i_105310 = c[0]; Value f3_105311 = c[1]; 
Value w_105312 = (truthy(({ const Value t261185[] = {i_105310}; call(G.bikey_4966, undefined, t261185, uint32_t(1)); })) ? (equal(({ const Value t261184[] = {i_105310}; call(G.bodyOf_91, undefined, t261184, uint32_t(1)); }), Value(12.0)) ? TX(15841) : TX(15842)) : TX(2));
return (truthy(w_105312) ? element(made(SHAPE(2541), {add(TX(15843), w_105312), add(TX(15844), w_105312), add(TX(15845), w_105312)}), f3_105311) : element(made(SHAPE(2541), {TX(15846), TX(15847), TX(15848)}), f3_105311));
}
// function 161426
Value w19125(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105554 = c[0]; 
return ({ const Value t262053[] = {get(c3_105554, NM(135), SITE(171547))}; call(G.roadable_5028, undefined, t262053, uint32_t(1)); });
}
// thing 161576
Value w19234(const Call& c) { (void)c;     Value s2_105738 = c[0]; Value n3_105739 = c[1]; Value t_105740 = c[2]; 
(void)({ const Value t262832 = ({ const Value t262831 = get(s2_105738, NM(2047), SITE(172338)); Value t262830 = get(t262831, NM(1385), SITE(172336)); if (!truthy(t262830)) { t262830 = Value(array()); set(t262831, NM(1385), t262830, SITE(172337)); } t262830; }); ({ const Value t262833[] = {made(SHAPE(1250), {n3_105739, t_105740})}; invoke(t262832, NM(2), SITE(172339), t262833, uint32_t(1)); }); });
return undefined;
}
// function 162534
Value w19346(const Call& c) { (void)c;   const Value c2_105988 = c.fn->held_()[0];  Value p_105989 = c[0]; 
return ({ const Value t263537 = p_105989; ({ const Value t263538[] = {Value(0.0), Value(0.0), Value(function(w19347, "", 1, {c2_105988}, 2)), Value(0.0), Value(0.9)}; invoke(t263537, NM(447), SITE(173211), t263538, uint32_t(5)); }); });
}
// blow2 163112
Value w19424(const Call& c) { (void)c;     Value t_106226 = c[0]; Value hits2_106227 = c[1]; Value a2_106228 = c[2]; 
return Value((num(a2_106228) * num(({ const Value t264138 = global(NM(14), SITE(173813)); ({ Arr* t264139 = array(2); t264139->push(Value(1.0)); spread(t264139, ({ const Value t264140 = hits2_106227; ({ const Value t264141[] = {Value(function(w19425, "", 1, {t_106226}, 2))}; invoke(t264140, NM(16), SITE(173814), t264141, uint32_t(1)); }); })); const Value t264139r = invoke(t264138, NM(302), SITE(173815), t264139->a, uint32_t(t264139->n)); keep(t264139); t264139r; }); }))));
}
// wood3 163212
Value w19477(const Call& c) { (void)c;     Value p_106270 = c[0]; Value y_106271 = c[1]; 
return ({ const Value t264202 = p_106270; ({ const Value t264203[] = {Value((-0.1)), y_106271, Value(0.14), Value(0.035), TX(4095)}; invoke(t264202, NM(152), SITE(173879), t264203, uint32_t(5)); }); });
}
// function 163961
Value w19540(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106459 = c.fn->held_()[0];  Value p_106460 = c[0]; 
if (!truthy(get(get(c2_106459, NM(77), SITE(174199)), NM(4017), SITE(174200)))) {
(void)({ const Value t264757[] = {p_106460, get(c2_106459, NM(147), SITE(174201)), get(get(c2_106459, NM(77), SITE(174202)), NM(4018), SITE(174203))}; call(G.kettle_5309, undefined, t264757, uint32_t(3)); });
}
return undefined;
}
// mixc16 164434
Value w19679(const Call& c) { (void)c;     Value a2_106700 = c[0]; Value b_106701 = c[1]; Value u_106702 = c[2]; 
return ({ const Value t265347 = a2_106700; ({ const Value t265348[] = {Value(function(w19680, "", 2, {b_106701, u_106702}, 2))}; invoke(t265347, NM(16), SITE(174668), t265348, uint32_t(1)); }); });
}
// homeOf 164958
Value w19723(const Call& c) { (void)c;     Value s2_106823 = c[0]; 
return made(SHAPE(2656), {Value(Jround(num(({ const Value t265623 = get(s2_106823, NM(2035), SITE(174935)); !t265623.none() ? t265623 : Value(25.0); })))), ({ Obj* t265624 = object(1); copyInto(t265624, get(s2_106823, NM(35), SITE(174936))); Value{t265624}; }), lengthOf(({ const Value t265625 = get(s2_106823, NM(2100), SITE(174937)); truthy(t265625) ? t265625 : Value(array()); }), SITE(174938)), lengthOf(({ const Value t265626 = global(NM(50), SITE(174939)); ({ const Value t265627[] = {({ const Value t265628 = get(s2_106823, NM(1040), SITE(174940)); truthy(t265628) ? t265628 : Value(object()); })}; invoke(t265626, NM(458), SITE(174941), t265627, uint32_t(1)); }); }), SITE(174942)), ({ const Value t265633 = ({ const Value t265632 = ({ Value t265630; t265630 = ({ const Value t265631 = get(s2_106823, NM(1112), SITE(174943)); if (t265631.none()) goto L265629; get(t265631, NM(2033), SITE(174944)); }); L265629: t265630; }); truthy(t265632) ? t265632 : Value(array()); }); ({ const Value t265634[] = {Value(function(w19724, "", 1, {}, 2))}; invoke(t265633, NM(16), SITE(174945), t265634, uint32_t(1)); }); }), ({ const Value t265639 = ({ const Value t265638 = ({ Value t265636; t265636 = ({ const Value t265637 = get(s2_106823, NM(1112), SITE(174946)); if (t265637.none()) goto L265635; get(t265637, NM(1385), SITE(174947)); }); L265635: t265636; }); truthy(t265638) ? t265638 : Value(array()); }); ({ const Value t265640[] = {Value(function(w19725, "", 1, {}, 2))}; invoke(t265639, NM(16), SITE(174948), t265640, uint32_t(1)); }); }), ({ const Value t265645 = ({ Value t265642; t265642 = lengthOf(({ const Value t265643 = get(s2_106823, NM(1417), SITE(174949)); if (t265643.none()) goto L265641; ({ const Value t265644[] = {Value(function(w19726, "", 1, {}, 2))}; invoke(t265643, NM(52), SITE(174950), t265644, uint32_t(1)); }); }), SITE(174951)); L265641: t265642; }); truthy(t265645) ? t265645 : Value(0.0); })});
}
// function 165618
Value w19790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106986 = c[0]; 
double u_106987 = Jmod((num(get(c2_106986, NM(147), SITE(175282))) * 0.13), 1.0); Value a2_106988 = ({ const Value t266175[] = {Value((num(get(get(c2_106986, NM(663), SITE(175283)), NM(12), SITE(175284))) - 0.1)), add(get(get(c2_106986, NM(663), SITE(175285)), NM(12), SITE(175286)), Value(0.9)), Value(((u_106987 < 0.7) ? (u_106987 / 0.7) : 1.0))}; call(G.mix24_5373, undefined, t266175, uint32_t(3)); });
if ((!equal(get(get(c2_106986, NM(77), SITE(175287)), NM(1370), SITE(175288)), TX(4103)) && !equal(get(get(c2_106986, NM(77), SITE(175289)), NM(1370), SITE(175290)), TX(4106)))) {
return undefined;
}
(void)({ const Value t266176 = get(c2_106986, NM(236), SITE(175291)); ({ const Value t266177[] = {({ const Value t266178 = c2_106986; ({ const Value t266179[] = {a2_106988}; invoke(t266178, NM(108), SITE(175292), t266179, uint32_t(1)); }); }), Value(({ Value t266181 = get(get(c2_106986, NM(549), SITE(175293)), NM(8), SITE(175294)); (num(t266181) - ({ double t266180 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_106986, NM(147), SITE(175295))) * 2.0)))) * ((u_106987 < 0.7) ? 1.0 : 0.0))); (t266180 * num(get(get(c2_106986, NM(549), SITE(175296)), NM(158), SITE(175297)))); })); })), Value(function(w19791, "", 1, {c2_106986, Value(u_106987)}, 2))}; invoke(t266176, NM(53), SITE(175298), t266177, uint32_t(3)); }); });
return undefined;
}
// function 166434
Value w19930(const Call& c) { (void)c;     Value a3_107377 = c[0]; Value b_107378 = c[1]; 
return (({ Value t267333 = element(b_107378, 0.0); less(t267333, element(a3_107377, 0.0), 1); }) ? b_107378 : a3_107377);
}
// play 166462
Value w19951(const Call& c) { (void)c;   const Value d_107413 = c.fn->held_()[0];  Value c2_107416 = c[0]; 
return f5933(c2_107416, d_107413);
}
// nuts 167241
Value w19998(const Call& c) { Globals& G = *now_; (void)c;     Value p_107547 = c[0]; Value x_107548 = c[1]; Value y_107549 = c[2]; Value t_107550 = c[3]; Value t267623 = c[4]; if (t267623.undef()) t267623 = Value(0.054); Value r_107551 = t267623; Value one9_107552 = c[5]; 
if (truthy(one9_107552)) {
{
if (less(t_107550, Value(0.8), 0)) {
(void)({ const Value t267624 = p_107547; ({ const Value t267625[] = {x_107548, y_107549, Value(0.02), TX(3801), Value(0.8)}; invoke(t267624, NM(137), SITE(176198), t267625, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_107553 = 0.0;
for (; (n3_107553 < 5.0); (n3_107553 = (n3_107553 + 1.0))) {
if (less(t_107550, Value(({ double t267627 = (n3_107553 + 1.0); (t267627 * G.NUT_5485); })), 0)) {
{
double a2_107554 = ((({ double t267628 = n3_107553; (t267628 * num(G.TAU77_5482)); }) / 5.0) + 0.3);
(void)({ const Value t267629 = p_107547; ({ const Value t267630[] = {add(x_107548, Value((std::cos(a2_107554) * num(r_107551)))), add(y_107549, Value((std::sin(a2_107554) * num(r_107551)))), Value(0.012), TX(3801), Value(0.6)}; invoke(t267629, NM(137), SITE(176199), t267630, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 168044
Value w20058(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107694 = c[0]; 
Value w_107695 = ({ const Value t267880[] = {TX(2929), get(get(c2_107694, NM(663), SITE(176392)), NM(465), SITE(176393))}; construct(G.Way2_5266, t267880, uint32_t(2)); });
(void)({ const Value t267889 = ({ const Value t267887 = ({ const Value t267885 = ({ const Value t267883 = ({ const Value t267881 = w_107695; ({ const Value t267882[] = {Value(1.0)}; invoke(t267881, NM(674), SITE(176394), t267882, uint32_t(1)); }); }); ({ const Value t267884[] = {TX(64), Value(7.0), made(SHAPE(925), {made(SHAPE(2691), {Value(0.1), Value(0.75)})})}; invoke(t267883, NM(949), SITE(176395), t267884, uint32_t(3)); }); }); ({ const Value t267886[] = {TX(983), Value(0.8)}; invoke(t267885, NM(949), SITE(176396), t267886, uint32_t(2)); }); }); ({ const Value t267888[] = {TX(729), Value(2.0)}; invoke(t267887, NM(949), SITE(176397), t267888, uint32_t(2)); }); }); invoke(t267889, NM(75), SITE(176398), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107695, NM(147), SITE(176399)), listed({listed({Value(8.0), TX(2929), TX(16883)})}), listed({listed({Value(0.98), TX(1063), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1063), Value(0.0), Value(0.2)})}), Value(function(w20059, "at", 1, {w_107695, c2_107694}, 2))});
}
// function 168181
Value w20100(const Call& c) { (void)c;   const Value f3_107817 = c.fn->held_()[0];  Value p2_107820 = c[0]; 
return ({ const Value t268194 = p2_107820; ({ const Value t268195[] = {Value(0.0), Value(0.0), Value(function(w20101, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_107817)) * 5.0)))}; invoke(t268194, NM(447), SITE(176653), t268195, uint32_t(4)); }); });
}
// function 168587
Value w20178(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_108015 = c.fn->held_()[0]; Box* kind3_108014 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_108017 = ({ const Value t268739 = x_108015; invoke(t268739, NM(3823), SITE(177119), nullptr, uint32_t(0)); }); Value h4_108018 = ({ Value t268740 = kind3_108014->v; f6170(t268740, get(x_108015, NM(3820), SITE(177120)), undefined); }); Value b_108019 = ({ const Value t268741 = x_108015; ({ const Value t268742[] = {Value(2.0), lengthOf(element(h4_108018, 0.0), SITE(177121)), get(x_108015, NM(3820), SITE(177122))}; invoke(t268741, NM(3821), SITE(177123), t268742, uint32_t(3)); }); });
(void)({ const Value t268743 = h4_108018; ({ const Value t268744[] = {Value(function(w20179, "", 2, {b_108019}, 2))}; invoke(t268743, NM(21), SITE(177124), t268744, uint32_t(1)); }); });
(void)({ const bool t268745 = false; set(c2_108017, NM(3824), Value(t268745), SITE(177125)); t268745; });
(void)({ const Value t268746 = b_108019; set(c2_108017, NM(1685), t268746, SITE(177126)); t268746; });
Value l_108020 = ({ const Value t268747 = x_108015; invoke(t268747, NM(3720), SITE(177127), nullptr, uint32_t(0)); });
(void)({ const Value t268748 = TX(14118); set(l_108020, NM(114), t268748, SITE(177128)); t268748; });
(void)({ const double t268749 = 160.0; set(get(l_108020, NM(3721), SITE(177129)), NM(515), Value(t268749), SITE(177130)); t268749; });
(void)({ const Value t268750 = l_108020; ({ const Value t268751[] = {c2_108017}; invoke(t268750, NM(3711), SITE(177131), t268751, uint32_t(1)); }); });
(void)({ const Value t268752 = c2_108017; ({ const Value t268753[] = {get(self, NM(615), SITE(177132))}; invoke(t268752, NM(3711), SITE(177133), t268753, uint32_t(1)); }); });
return l_108020;
}
// fire4 169194
Value w20251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_108215 = c[0]; Value a2_108216 = c[1]; Value b_108217 = c[2]; 
for (Walk t269572(get(o_108215, NM(261), SITE(177942))); t269572.next();) { Value l_108218 = t269572.now();
if ((less(element(l_108218, 0.0), a2_108216, 1) && less(element(l_108218, 0.0), b_108217, 2))) {
(void)({ const Value t269573 = self; ({ const Value t269574[] = {element(l_108218, 1.0), element(l_108218, 2.0)}; invoke(t269573, NM(48), SITE(177943), t269574, uint32_t(2)); }); });
}
}
return undefined;
}
// function 169299
Value w20269(const Call& c) { (void)c;     Value q2_108250 = c[0]; 
return Value(!truthy(({ const Value t269717 = listed({TX(172), TX(3838), TX(3945), TX(173)}); ({ const Value t269718[] = {get(q2_108250, NM(49), SITE(178082))}; invoke(t269717, NM(292), SITE(178083), t269718, uint32_t(1)); }); })));
}
// function 169496
Value w20306(const Call& c) { Globals& G = *now_; (void)c;   const double up6_108334 = num(c.fn->held_()[0]); const Value G17_108326 = c.fn->held_()[1];  Value p3_108382 = c[0]; 
return ({ const Value t270253[] = {p3_108382, add(Value(up6_108334), get(G17_108326, NM(557), SITE(178595)))}; call(G.boxstand_1695, undefined, t270253, uint32_t(2)); });
}
// make6 169566
Value w20316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_108411 = c.fn->held_()[0]; const Value d_108413 = c.fn->held_()[1]; const Value h4_108412 = c.fn->held_()[2]; const Value s2_108417 = c.fn->held_()[3];  Value z2_108422 = c[0]; Value ox2_108423 = c[1]; Value oy2_108424 = c[2]; 
Value c2_108425 = ((!equal(Value(kindOf(globalOr(NM(1932)))), TX(0)) && !truthy(get(self, NM(2714), SITE(178675)))) ? ({ const Value t270305[] = {Value(Jround((num(w_108411) * num(d_108413)))), Value(Jround((num(h4_108412) * num(d_108413))))}; construct(global(NM(1932), SITE(178670)), t270305, uint32_t(2)); }) : ({ const Value t270306 = global(NM(50), SITE(178671)); ({ const Value t270307[] = {({ const Value t270308 = global(NM(5), SITE(178672)); ({ const Value t270309[] = {TX(18)}; invoke(t270308, NM(39), SITE(178673), t270309, uint32_t(1)); }); }), made(SHAPE(656), {Value(Jround((num(w_108411) * num(d_108413)))), Value(Jround((num(h4_108412) * num(d_108413))))})}; invoke(t270306, NM(443), SITE(178674), t270307, uint32_t(2)); }); })); Value b_108426 = ({ const Value t270310 = c2_108425; ({ const Value t270311[] = {TX(19)}; invoke(t270310, NM(41), SITE(178676), t270311, uint32_t(1)); }); });
(void)({ const Value t270312 = b_108426; ({ const Value t270313[] = {Value((num(d_108413) * num(z2_108422))), Value(0.0), Value(0.0), Value((num(d_108413) * num(z2_108422))), Value((num(d_108413) * num(ox2_108423))), Value((num(d_108413) * num(oy2_108424)))}; invoke(t270312, NM(1069), SITE(178677), t270313, uint32_t(6)); }); });
if (truthy(get(s2_108417, NM(2235), SITE(178678)))) {
(void)({ const Value t270314[] = {b_108426}; call(G.readable_5559, undefined, t270314, uint32_t(1)); });
}
Value was_108427 = get(G.Pen2_1684, NM(133), SITE(178679));
(void)({ const Value t270315 = z2_108422; set(G.Pen2_1684, NM(133), t270315, SITE(178680)); t270315; });
if (truthy(({ Value t270316 = G.PLACE5_5466; element(t270316, get(self, NM(435), SITE(178681))); }))) {
(void)({ const Value t270318 = ({ Value t270317 = G.PLACE5_5466; element(t270317, get(self, NM(435), SITE(178682))); }); ({ const Value t270319[] = {b_108426, get(self, NM(549), SITE(178683)), get(self, NM(463), SITE(178684)), s2_108417, self}; invoke(t270318, NM(541), SITE(178685), t270319, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(435), SITE(178686)), TX(2929))) {
(void)({ Value t270320 = get(self, NM(549), SITE(178687)); f5544(b_108426, t270320, get(self, NM(463), SITE(178688)), s2_108417); });
} else {
(void)({ Value t270321 = get(self, NM(549), SITE(178689)); Value t270322 = get(self, NM(463), SITE(178690)); f5608(b_108426, t270321, t270322, s2_108417, get(self, NM(1608), SITE(178691))); });
}
}
(void)({ const Value t270323 = was_108427; set(G.Pen2_1684, NM(133), t270323, SITE(178692)); t270323; });
return c2_108425;
}
// function 169613
Value w20321(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_108448 = num(c.fn->held_()[0]);  Value p2_108450 = c[0]; 
return ({ const Value t270373 = p2_108450; ({ const Value t270374[] = {Value(0.0), Value(0.02), Value(function(w20322, "", 1, {Value(w_108448), self}, 2)), Value(0.13)}; invoke(t270373, NM(447), SITE(178758), t270374, uint32_t(4)); }); });
}
// at15 169629
Value f20325(Value m3_108475, Value y_108476, Value f3_108477, Value p_108466, Value X_108469, Value B13_108472, Value k_108473) { 
return ({ const Value t270437 = p_108466; ({ const Value t270438[] = {({ const Value t270439[] = {m3_108475}; call(X_108469, undefined, t270439, uint32_t(1)); }), Value((num(B13_108472) - (num(y_108476) * num(k_108473)))), f3_108477}; invoke(t270437, NM(53), SITE(178830), t270438, uint32_t(3)); }); });
}
Value w20325(const Call& c) { (void)c; const Value p_108466 = c.fn->held_()[0]; const Value X_108469 = c.fn->held_()[1]; const Value B13_108472 = c.fn->held_()[2]; const Value k_108473 = c.fn->held_()[3]; return Value(f20325(c[0], c[1], c[2], p_108466, X_108469, B13_108472, k_108473)); }
// function 169667
Value w20335(const Call& c) { (void)c;     Value p2_108493 = c[0]; 
for (Walk t270470(listed({Value(0.03), Value(0.022), Value(0.014)})); t270470.next();) { Value r_108494 = t270470.now();
(void)({ const Value t270471 = p2_108493; ({ const Value t270472[] = {Value(0.0), Value(0.0), Value((num(r_108494) * 0.72)), r_108494, Value(0.0), TX(16959), Value(0.006)}; invoke(t270471, NM(231), SITE(178843), t270472, uint32_t(7)); }); });
}
return undefined;
}
// tractor 170670
Value w20516(const Call& c) { Globals& G = *now_; (void)c;     Value p_108941 = c[0]; Value t271554 = c[1]; if (t271554.undef()) t271554 = Value(object()); Value o_108942 = t271554; 
Value red_108943 = ({ const Value t271555 = get(o_108942, NM(1126), SITE(179753)); truthy(t271555) ? t271555 : TX(17057); }); Value cream_108944 = TX(17058);
(void)({ const Value t271556 = p_108941; ({ const Value t271557[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5624)}; invoke(t271556, NM(236), SITE(179754), t271557, uint32_t(2)); }); });
(void)({ const Value t271558 = p_108941; ({ const Value t271559[] = {TX(17059), red_108943}; invoke(t271558, NM(232), SITE(179755), t271559, uint32_t(2)); }); });
(void)({ const Value t271560 = p_108941; ({ const Value t271561[] = {TX(17060), TX(4570)}; invoke(t271560, NM(232), SITE(179756), t271561, uint32_t(2)); }); });
for (Walk t271562(listed({Value(0.86), Value(0.97), Value(1.08)})); t271562.next();) { Value y_108951 = t271562.now();
(void)({ const Value t271563 = p_108941; ({ const Value t271564[] = {listed({listed({Value(1.1), y_108951}), listed({Value(2.05), y_108951})}), TX(17061), Value(0.03)}; invoke(t271563, NM(198), SITE(179757), t271564, uint32_t(3)); }); });
}
(void)({ const Value t271565 = p_108941; ({ const Value t271566[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5624), Value(0.07)}; invoke(t271565, NM(270), SITE(179758), t271566, uint32_t(3)); }); });
(void)({ const Value t271567 = p_108941; ({ const Value t271568[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4570), Value(0.04)}; invoke(t271567, NM(270), SITE(179759), t271568, uint32_t(3)); }); });
(void)({ const Value t271569 = p_108941; ({ const Value t271570[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_5621, Value(0.05)}; invoke(t271569, NM(198), SITE(179760), t271570, uint32_t(3)); }); });
(void)({ const Value t271571 = p_108941; ({ const Value t271572[] = {TX(17062), TX(4570)}; invoke(t271571, NM(232), SITE(179761), t271572, uint32_t(2)); }); });
(void)({ const Value t271573 = p_108941; ({ const Value t271574[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4570), Value(0.06)}; invoke(t271573, NM(198), SITE(179762), t271574, uint32_t(3)); }); });
(void)f20517(0.0, 0.72, 16.0, p_108941, cream_108944, red_108943, o_108942);
(void)f20517(2.05, 0.4, 12.0, p_108941, cream_108944, red_108943, o_108942);
(void)({ const Value t271575 = p_108941; ({ const Value t271576[] = {TX(17063), red_108943}; invoke(t271575, NM(232), SITE(179763), t271576, uint32_t(2)); }); });
(void)({ const Value t271577 = p_108941; ({ const Value t271578[] = {Value(2.5), Value(1.2), Value(0.09), TX(17064)}; invoke(t271577, NM(137), SITE(179764), t271578, uint32_t(4)); }); });
return undefined;
}
// function 171995
Value w20659(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_109627 = c.fn->held_()[0];  Value p2_109631 = c[0]; 
(void)({ const Value t273527 = p2_109631; ({ const Value t273528[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t273529 = p2_109631; ({ const Value t273530[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17283)}), listed({Value(0.5), TX(17284)}), listed({Value(1.0), TX(17285)})}; invoke(t273529, NM(251), SITE(181270), t273530, uint32_t(7)); }); })}; invoke(t273527, NM(236), SITE(181271), t273528, uint32_t(2)); }); });
(void)({ const Value t273531 = p2_109631; ({ const Value t273532[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17286)}; invoke(t273531, NM(152), SITE(181272), t273532, uint32_t(5)); }); });
{ double i_109632 = 0.0;
for (; (i_109632 < 11.0); (i_109632 = (i_109632 + 1.0))) {
{
double a2_109633 = ({ double t273535 = ((-1.0) + (i_109632 * 0.2)); (t273535 + (0.02 * std::sin(({ double t273534 = (num(T5_109627) * 0.6); (t273534 + i_109632); })))); }); double l_109634 = (0.07 + (0.05 * num(({ const Value t273536[] = {Value(4.0), Value(i_109632)}; call(G.hash_228, undefined, t273536, uint32_t(2)); })))); Value e_109635 = listed({Value((std::sin(a2_109633) * l_109634)), Value((0.1 + (std::cos(a2_109633) * l_109634)))});
(void)({ const Value t273537 = p2_109631; ({ const Value t273538[] = {listed({listed({Value((std::sin(a2_109633) * 0.015)), Value(0.095)}), e_109635}), TX(17287), Value(0.006)}; invoke(t273537, NM(198), SITE(181273), t273538, uint32_t(3)); }); });
for (Walk t273539(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t273539.next();) { const Value t273540 = listOf(t273539.now()); Value u_109636 = element(t273540, 0.0); Value v_109637 = element(t273540, 1.0);
(void)({ const Value t273541 = p2_109631; ({ const Value t273542[] = {add(element(e_109635, 0.0), u_109636), add(element(e_109635, 1.0), v_109637), Value(0.0125), ({ Value t273543 = listed({TX(17288), TX(17289), TX(17290)}); element(t273543, Jmod(i_109632, 3.0)); }), Value(0.0)}; invoke(t273541, NM(137), SITE(181274), t273542, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// st3 172278
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value t_109875 = c[0]; Value a2_109876 = c[1]; Value b_109877 = c[2]; 
return ({ const Value t274002[] = {Value(({ double t274003 = (num(t_109875) - num(a2_109876)); (t274003 / (num(b_109877) - num(a2_109876))); }))}; call(G.ease25_5706, undefined, t274002, uint32_t(1)); });
}
// function 172598
Value w20756(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_109987 = c.fn->held_()[0];  Value p2_109988 = c[0]; 
(void)({ const Value t274339 = p2_109988; ({ const Value t274340[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t274339, NM(330), SITE(181829), t274340, uint32_t(4)); }); });
(void)({ const Value t274341 = p2_109988; ({ const Value t274342[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6244)}; invoke(t274341, NM(236), SITE(181830), t274342, uint32_t(2)); }); });
(void)({ const Value t274343 = p2_109988; ({ const Value t274344[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t274345 = p2_109988; ({ const Value t274346[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17390)}), listed({Value(0.5), TX(17391)}), listed({Value(1.0), TX(17392)})}; invoke(t274345, NM(251), SITE(181831), t274346, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t274343, NM(152), SITE(181832), t274344, uint32_t(7)); }); });
(void)({ const Value t274347 = p2_109988; ({ const Value t274348[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17393), G.INK19_5703, Value(0.0), Value(0.0016)}; invoke(t274347, NM(152), SITE(181833), t274348, uint32_t(8)); }); });
(void)({ const Value t274349 = p2_109988; ({ const Value t274350[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w20757, "", 1, {q2_109987}, 2))}; invoke(t274349, NM(305), SITE(181834), t274350, uint32_t(5)); }); });
(void)({ const Value t274351 = p2_109988; ({ const Value t274352[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1758), Value(0.003)}; invoke(t274351, NM(198), SITE(181835), t274352, uint32_t(3)); }); });
(void)({ const Value t274353 = p2_109988; ({ const Value t274354[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13860), Value(0.003)}; invoke(t274353, NM(198), SITE(181836), t274354, uint32_t(3)); }); });
return undefined;
}
// night10 173182
Value w20836(const Call& c) { (void)c;     Value p_110359 = c[0]; Value w_110360 = c[1]; Value h4_110361 = c[2]; Value a2_110362 = c[3]; Value b_110363 = c[4]; 
(void)({ const Value t275179 = p_110359; ({ const Value t275180[] = {Value((-0.1)), Value((-0.1)), add(w_110360, Value(0.2)), add(h4_110361, Value(0.2)), ({ const Value t275181 = p_110359; ({ const Value t275182[] = {Value(0.0), Value(0.0), Value(0.0), h4_110361, listed({Value(0.0), b_110363}), listed({Value(1.0), a2_110362})}; invoke(t275181, NM(251), SITE(182371), t275182, uint32_t(6)); }); }), Value(0.0)}; invoke(t275179, NM(152), SITE(182372), t275180, uint32_t(6)); }); });
return undefined;
}
// boy 173218
Value w20843(const Call& c) { Globals& G = *now_; (void)c;     Value p_110394 = c[0]; Value a2_110395 = c[1]; Value t_110396 = c[2]; Value gone2_110397 = c[3]; 
for (Walk t275244(listed({Value((num(a2_110395) - 0.42)), add(a2_110395, Value(0.42))})); t275244.next();) { Value x_110398 = t275244.now();
{
(void)({ const Value t275245 = p_110394; ({ const Value t275246[] = {x_110398, Value(0.3), Value(0.27), Value(0.0), TX(4550), Value(0.035)}; invoke(t275245, NM(137), SITE(182393), t275246, uint32_t(6)); }); });
(void)({ const Value t275247 = p_110394; ({ const Value t275248[] = {x_110398, Value(0.3), Value(0.03), TX(4205), Value(0.0)}; invoke(t275247, NM(137), SITE(182394), t275248, uint32_t(5)); }); });
}
}
(void)({ const Value t275249 = p_110394; ({ const Value t275250[] = {listed({listed({Value((num(a2_110395) - 0.42)), Value(0.3)}), listed({Value((num(a2_110395) - 0.1)), Value(0.3)}), listed({Value((num(a2_110395) - 0.2)), Value(0.68)}), listed({Value((num(a2_110395) - 0.42)), Value(0.3)})}), TX(17475), Value(0.035)}; invoke(t275249, NM(270), SITE(182395), t275250, uint32_t(3)); }); });
(void)({ const Value t275251 = p_110394; ({ const Value t275252[] = {listed({listed({Value((num(a2_110395) - 0.1)), Value(0.3)}), listed({add(a2_110395, Value(0.3)), Value(0.66)}), listed({Value((num(a2_110395) - 0.19)), Value(0.64)})}), TX(17475), Value(0.035)}; invoke(t275251, NM(270), SITE(182396), t275252, uint32_t(3)); }); });
(void)({ const Value t275253 = p_110394; ({ const Value t275254[] = {listed({listed({add(a2_110395, Value(0.42)), Value(0.3)}), listed({add(a2_110395, Value(0.3)), Value(0.78)}), listed({add(a2_110395, Value(0.36)), Value(0.86)})}), TX(17475), Value(0.03)}; invoke(t275253, NM(270), SITE(182397), t275254, uint32_t(3)); }); });
(void)({ const Value t275255 = p_110394; ({ const Value t275256[] = {Value((num(a2_110395) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4521), G.INK21_5750, Value(0.02)}; invoke(t275255, NM(152), SITE(182398), t275256, uint32_t(7)); }); });
(void)({ const Value t275257[] = {p_110394, Value((num(a2_110395) - 0.2)), TX(3359), made(SHAPE(2781), {t_110396, Value(0.8), Value(1.0), Value(0.0), TX(16744), Value((-1.0)), (truthy(gone2_110397) ? TX(836) : TX(921)), (truthy(gone2_110397) ? ({ 0.0; undefined; }) : made(SHAPE(1450), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5760, undefined, t275257, uint32_t(5)); });
return undefined;
}
// function 173467
Value w20871(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_110518 = truthy(c.fn->held_()[0]); const double hit2_110520 = num(c.fn->held_()[1]); const Value on13_110519 = c.fn->held_()[2];  Value p3_110523 = c[0]; 
(void)({ const Value t275632 = p3_110523; ({ const Value t275633[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17548), G.INK21_5750, Value(0.01)}; invoke(t275632, NM(152), SITE(182544), t275633, uint32_t(7)); }); });
(void)({ const Value t275634 = p3_110523; ({ const Value t275635[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17509), Value(0.0)}; invoke(t275634, NM(152), SITE(182545), t275635, uint32_t(6)); }); });
(void)({ const Value t275636 = p3_110523; ({ const Value t275637[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_110518 ? TX(17549) : TX(17541)), Value(0.0)}; invoke(t275636, NM(137), SITE(182546), t275637, uint32_t(5)); }); });
(void)({ const Value t275638 = p3_110523; ({ const Value t275639[] = {Value(0.0), Value((hit2_110520 * (-0.008))), Value(function(w20872, "", 1, {Value(dead2_110518), on13_110519}, 2))}; invoke(t275638, NM(447), SITE(182547), t275639, uint32_t(3)); }); });
return undefined;
}
// phorn 173822
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110671 = c[0]; 
return (truthy(get(q2_110671, NM(2131), SITE(182720))) ? made(SHAPE(2797), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6781), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(989), Value((-13.0)), Value(0.5)})}), Value(function(w20931, "back", 1, {}, 2)), Value(function(w20932, "live", 2, {}, 2))}) : made(SHAPE(2800), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5777, listed({listed({Value(0.4), TX(14220), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14221), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14222), Value((-7.0)), Value(0.6)})}), Value(function(w20934, "back", 3, {}, 2)), Value(function(w20935, "live", 2, {}, 2))}));
}
// function 173901
Value w20946(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110704 = c[0]; 
(void)({ const Value t276093[] = {p3_110704, made(SHAPE(919), {TX(17596)})}; call(G.drum_1723, undefined, t276093, uint32_t(2)); });
(void)({ const Value t276094 = p3_110704; ({ const Value t276095[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17597), G.INK21_5750, Value(0.01)}; invoke(t276094, NM(152), SITE(182747), t276095, uint32_t(7)); }); });
(void)({ const Value t276096 = p3_110704; ({ const Value t276097[] = {TX(17598), TX(7061), G.INK21_5750, Value(0.008)}; invoke(t276096, NM(232), SITE(182748), t276097, uint32_t(4)); }); });
(void)({ const Value t276098 = p3_110704; ({ const Value t276099[] = {Value(0.255), Value(0.465), Value(0.011), TX(17540), Value(0.0)}; invoke(t276098, NM(137), SITE(182749), t276099, uint32_t(5)); }); });
(void)({ const Value t276100 = p3_110704; ({ const Value t276101[] = {Value(0.325), Value(0.465), Value(0.011), TX(17540), Value(0.0)}; invoke(t276100, NM(137), SITE(182750), t276101, uint32_t(5)); }); });
(void)({ const Value t276102 = p3_110704; ({ const Value t276103[] = {Value(0.29), Value(0.37), Value(0.014), TX(1761), Value(0.0)}; invoke(t276102, NM(137), SITE(182751), t276103, uint32_t(5)); }); });
return undefined;
}
// function 173928
Value w20951(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110707 = c.fn->held_()[0];  Value p3_110714 = c[0]; 
return ({ const Value t276123[] = {p3_110714, made(SHAPE(2812), {t_110707, TX(921), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1734, undefined, t276123, uint32_t(2)); });
}
// back 174255
Value w21007(const Call& c) { Globals& G = *now_; (void)c;     Value p_110857 = c[0]; Value w_110858 = c[1]; Value h4_110859 = c[2]; 
(void)({ const Value t276586[] = {p_110857, Value((-0.1)), add(w_110858, Value(0.2)), h4_110859, TX(17675)}; call(G.block6_5772, undefined, t276586, uint32_t(5)); });
(void)({ const Value t276587 = p_110857; ({ const Value t276588[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t276589 = p_110857; ({ const Value t276590[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17676)}), listed({Value(0.45), TX(17677)}), listed({Value(1.0), TX(1781)})}; invoke(t276589, NM(251), SITE(182911), t276590, uint32_t(7)); }); }), G.INK21_5750}; invoke(t276587, NM(152), SITE(182912), t276588, uint32_t(6)); }); });
(void)({ const Value t276591 = p_110857; ({ const Value t276592[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17678), Value(0.0)}; invoke(t276591, NM(236), SITE(182913), t276592, uint32_t(3)); }); });
(void)({ const Value t276593 = p_110857; ({ const Value t276594[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17679), Value(0.0)}; invoke(t276593, NM(152), SITE(182914), t276594, uint32_t(6)); }); });
(void)({ const Value t276595 = p_110857; ({ const Value t276596[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4171)}; invoke(t276595, NM(152), SITE(182915), t276596, uint32_t(5)); }); });
(void)({ const Value t276597 = p_110857; ({ const Value t276598[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4171)}; invoke(t276597, NM(152), SITE(182916), t276598, uint32_t(5)); }); });
(void)({ const Value t276599[] = {p_110857, Value(0.2), Value(1.16), Value(2.05), TX(4659), Value(0.23), Value(0.02)}; call(G.planks3_5781, undefined, t276599, uint32_t(7)); });
(void)({ const Value t276600 = p_110857; ({ const Value t276601[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17680), Value(0.1)}; invoke(t276600, NM(198), SITE(182917), t276601, uint32_t(3)); }); });
(void)({ const Value t276602[] = {p_110857, w_110858, TX(17617), Value(0.08)}; call(G.tarmac2_5771, undefined, t276602, uint32_t(4)); });
(void)({ const Value t276603 = p_110857; ({ const Value t276604[] = {Value(4.0), Value(1.08), Value(function(w21008, "", 1, {}, 2))}; invoke(t276603, NM(447), SITE(182918), t276604, uint32_t(3)); }); });
return undefined;
}
// front6 174421
Value f21034(Value p2_110927, double W9_110910, double H6_110911) { Globals& G = *now_; 
return ({ const Value t276816[] = {p2_110927, Value(W9_110910), Value(H6_110911), Value(1.0), Value(function(w21035, "", 1, {Value(W9_110910), Value(H6_110911)}, 2))}; call(G.page3_5783, undefined, t276816, uint32_t(5)); });
}
Value w21034(const Call& c) { (void)c; const double W9_110910 = num(c.fn->held_()[0]); const double H6_110911 = num(c.fn->held_()[1]); return Value(f21034(c[0], W9_110910, H6_110911)); }
// function 177090
Value w21488(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_112307 = c.fn->held_()[0]; const Value t_112309 = c.fn->held_()[1];  Value p2_112313 = c[0]; 
if (truthy(get(E2_112307, NM(3171), SITE(184818)))) {
(void)({ Arr* t280357 = array(3); t280357->push(p2_112313); spread(t280357, get(E2_112307, NM(3171), SITE(184819))); t280357->push(t_112309); const Value t280357r = call(G.pennant_5822, undefined, t280357->a, uint32_t(t280357->n)); keep(t280357); t280357r; });
}
(void)({ const Value t280358 = E2_112307; ({ const Value t280359[] = {p2_112313, t_112309, self}; invoke(t280358, NM(818), SITE(184820), t280359, uint32_t(3)); }); });
if (truthy(({ const Value t280360 = get(E2_112307, NM(2341), SITE(184821)); !truthy(t280360) ? t280360 : Value(!truthy(get(self, NM(1720), SITE(184822)))); }))) {
{
(void)({ const Value t280361[] = {p2_112313, t_112309, element(get(E2_112307, NM(2341), SITE(184823)), 0.0), element(get(E2_112307, NM(2341), SITE(184824)), 1.0), ({ const Value t280362 = element(get(E2_112307, NM(2341), SITE(184825)), 2.0); truthy(t280362) ? t280362 : Value(0.22); }), ({ const Value t280363 = element(get(E2_112307, NM(2341), SITE(184826)), 3.0); truthy(t280363) ? t280363 : Value(1.7); })}; call(G.moth_5802, undefined, t280361, uint32_t(6)); });
}
}
return undefined;
}
// bars5 177407
Value w21533(const Call& c) { (void)c;     Value c2_112392 = c[0]; 
return glue({TX(18309), ({ const Value t280744 = ({ const Value t280742 = listed({listed({TX(2705), get(c2_112392, NM(1901), SITE(185243))}), listed({TX(2723), get(c2_112392, NM(1908), SITE(185244))}), listed({TX(4888), get(c2_112392, NM(1983), SITE(185245))}), listed({TX(2738), ({ const Value t280741 = get(get(c2_112392, NM(1745), SITE(185246)), NM(12), SITE(185247)); !t280741.none() ? t280741 : get(c2_112392, NM(1745), SITE(185248)); })})}); ({ const Value t280743[] = {Value(function(w21534, "", 1, {}, 2))}; invoke(t280742, NM(16), SITE(185249), t280743, uint32_t(1)); }); }); ({ const Value t280745[] = {TX(2)}; invoke(t280744, NM(17), SITE(185250), t280745, uint32_t(1)); }); }), TX(2740)});
}
// goto 177521
Value w21557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_112419 = restArgs(c, 0); 
(void)({ const Value t280912 = self; invoke(t280912, NM(2166), SITE(185409), nullptr, uint32_t(0)); });
(void)({ const Value t280913 = self; invoke(t280913, NM(928), SITE(185410), nullptr, uint32_t(0)); });
(void)({ const Value t280914 = at15_112419; set(self, NM(53), t280914, SITE(185411)); t280914; });
(void)({ const Value t280915 = null; set(self, NM(316), t280915, SITE(185412)); t280915; });
(void)({ const Value t280916 = self; invoke(t280916, NM(322), SITE(185413), nullptr, uint32_t(0)); });
return undefined;
}
// function 177557
Value w21561(const Call& c) { (void)c;   const double id_112425 = num(c.fn->held_()[0]);  Value l_112430 = c[0]; 
return Value(equal(get(l_112430, NM(49), SITE(185504)), Value(id_112425)));
}
// function 177813
Value w21595(const Call& c) { (void)c;   const Value e_112485 = c.fn->held_()[0];  Value t_112501 = c[0]; 
return ({ const Value t281389 = get(e_112485, NM(2002), SITE(185985)); ({ const Value t281390[] = {t_112501}; invoke(t281389, NM(292), SITE(185986), t281390, uint32_t(1)); }); });
}
// on13 178133
Value w21737(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_112805 = c.fn->held_()[0]; Box* k_112811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_112807 = c.fn->held_()[2]; const Value q2_112803 = c.fn->held_()[3]; const Value room8_112806 = c.fn->held_()[4]; Box* on13_112812 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_112805, get(self, NM(380), SITE(186974))) || ({ Value t282404 = k_112811->v; less(t282404, lengthOf(l_112807, SITE(186975)), 3); }))) {
return undefined;
}
const Value t282406 = listOf(element(l_112807, ({ const double t282405 = num(k_112811->v); k_112811->v = Value((t282405 + 1.0)); t282405; }))); Value w_112815 = element(t282406, 0.0); Value t_112816 = element(t282406, 1.0); Value len2_112817 = ({ const Value t282407 = get(self, NM(182), SITE(186976)); ({ const Value t282408[] = {({ const Value t282409[] = {get(q2_112803, NM(49), SITE(186977)), w_112815, t_112816}; call(G.lineId_4933, undefined, t282409, uint32_t(3)); }), made(SHAPE(2951), {room8_112806, Value((num(({ const Value t282410 = self; ({ const Value t282411[] = {w_112815}; invoke(t282410, NM(109), SITE(186978), t282411, uint32_t(1)); }); })) * 1.6))})}; invoke(t282407, NM(994), SITE(186979), t282408, uint32_t(2)); }); });
if (truthy(len2_112817)) {
(void)({ const Value t282413 = ({ const Value t282412[] = {on13_112812->v, Value((num(add(len2_112817, Value(0.3))) * 1000.0))}; call(global(NM(1060), SITE(186980)), undefined, t282412, uint32_t(2)); }); set(self, NM(514), t282413, SITE(186981)); t282413; });
}
return undefined;
}
// function 178293
Value w21760(const Call& c) { (void)c;   const Value c2_112851 = c.fn->held_()[0];  Value b_112852 = c[0]; 
return Value(({ Value t282525 = get(b_112852, NM(135), SITE(187100)); equal(t282525, get(c2_112851, NM(135), SITE(187101))); }));
}
// function 179611
Value w21916(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113012 = c.fn->held_()[0];   
return ({ const Value t283474[] = {e_113012}; call(G.atLine_6090, undefined, t283474, uint32_t(1)); });
}
// function 179892
Value w21952(const Call& c) { (void)c;     Value d_113057 = c[0]; 
return get(d_113057, NM(64), SITE(188181));
}
// function 180654
Value w22136(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t284624 = equal(get(G.S36_5921, NM(1047), SITE(189063)), TX(2832)); !t284624 ? Value(t284624) : call(G.togDemo_6107, undefined, nullptr, uint32_t(0)); });
}
// function 180675
Value w22157(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5921, NM(1047), SITE(189068)), TX(2243)) && !truthy(({ const Value t284634 = get(G.body2_5895, NM(18), SITE(189069)); ({ const Value t284635[] = {TX(4970)}; invoke(t284634, NM(2401), SITE(189070), t284635, uint32_t(1)); }); })))) {
return call(G.togDemo_6107, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t284636[] = {G.againT_6187}; call(global(NM(1240), SITE(189071)), undefined, t284636, uint32_t(1)); });
if (((equal(get(G.S36_5921, NM(1047), SITE(189072)), TX(38)) && less(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6082, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_6187 = ({ const Value t284637[] = {G.again2_6190, Value(600.0)}; call(global(NM(1060), SITE(189073)), undefined, t284637, uint32_t(2)); }));
} else {
(void)call(G.again2_6190, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 180728
Value w22173(const Call& c) { (void)c;     Value q2_113262 = c[0]; 
return element(q2_113262, 0.0);
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f7, "draw.js:153 ground"},
{(const void*)w102, "leafwork.js:36 function"},
{(const void*)w112, "mould.js:22 lineTo"},
{(const void*)f189, "waterface.js:40 body3"},
{(const void*)f246, "alpsview.js:27 r"},
{(const void*)f261, "alpsview.js:184 H6"},
{(const void*)w333, "road.js:126 function"},
{(const void*)w356, "road.js:142 function"},
{(const void*)w448, "road.js:212 function"},
{(const void*)f472, "edgelight.js:5 crest"},
{(const void*)w524, "roadkit.js:74 function"},
{(const void*)w528, "roadsolid.js:22 function"},
{(const void*)w670, "figure.js:215 skis"},
{(const void*)f722, "fauna.js:280 edge5"},
{(const void*)f897, "restplace.js:41 stay"},
{(const void*)g957, "stationlocal.js:59 function"}, {(const void*)w957, "stationlocal.js:59 function"},
{(const void*)w974, "stationlocal.js:69 n"},
{(const void*)w1027, "stationlocal.js:108 function"},
{(const void*)g1071, "stationlocal.js:128 function"}, {(const void*)w1071, "stationlocal.js:128 function"},
{(const void*)w1126, "stationlocal.js:163 function"},
{(const void*)w1199, "stationwild.js:39 function"},
{(const void*)g1335, "stationrest.js:63 function"}, {(const void*)w1335, "stationrest.js:63 function"},
{(const void*)g1365, "stationrest.js:75 function"}, {(const void*)w1365, "stationrest.js:75 function"},
{(const void*)g1415, "stationplays.js:21 bring"}, {(const void*)w1415, "stationplays.js:21 bring"},
{(const void*)w1468, "stationmoon.js:25 function"},
{(const void*)w1577, "carlines.js:81 function"},
{(const void*)w1583, "carforms.js:384 function"},
{(const void*)f1622, "carart.js:1178 trace2"},
{(const void*)w1690, "carart.js:1356 function"},
{(const void*)f1721, "carart.js:1419 seg2"},
{(const void*)f1735, "carart.js:1439 dots3"},
{(const void*)w1910, "roadpaint.js:36 function"},
{(const void*)w1956, "roadpaint.js:75 function"},
{(const void*)w1958, "roadpaint.js:76 function"},
{(const void*)f2042, "roadview.js:255 at15"},
{(const void*)w2063, "roadview.js:367 function"},
{(const void*)w2064, "roadview.js:368 function"},
{(const void*)f2208, "roadview.js:601 dust2"}, {(const void*)w2208, "roadview.js:601 dust2"},
{(const void*)f2230, "roadview.js:670 tall2"},
{(const void*)f2235, "roadview.js:677 strip5"},
{(const void*)w2246, "roadview.js:687 function"},
{(const void*)w2253, "roadview.js:696 function"},
{(const void*)f2358, "roadview.js:223 coastOf"},
{(const void*)w2400, "roadview.js:345 function"},
{(const void*)w2414, "roadview.js:657 function"},
{(const void*)f2446, "roadview.js:872 feet4"},
{(const void*)f2491, "alpsland.js:76 h4"},
{(const void*)f2505, "nevadaview.js:77 tint4"},
{(const void*)w2525, "nevadaview.js:120 function"},
{(const void*)f2660, "nevadalittles.js:192 ride4"},
{(const void*)w2695, "nevadacity.js:161 function"},
{(const void*)f2711, "africahouses.js:36 plant3"},
{(const void*)f2812, "asiaview.js:93 path4"},
{(const void*)w2930, "asiaplaces.js:133 function"},
{(const void*)w2936, "asiaplaces.js:139 function"},
{(const void*)w3057, "floridaplaces.js:63 function"},
{(const void*)w3214, "mooncity.js:110 function"},
{(const void*)f3225, "mooncity.js:116 t"},
{(const void*)f3245, "mooncity.js:136 drill"}, {(const void*)w3245, "mooncity.js:136 drill"},
{(const void*)f3294, "mooncity.js:199 lining"},
{(const void*)f3353, "moonsky.js:39 earth"},
{(const void*)w3554, "japantokyo.js:101 function"},
{(const void*)w3587, "japantokyo.js:161 function"},
{(const void*)f3597, "japantokyo.js:170 deck"},
{(const void*)f3621, "japantokyo.js:206 poles"},
{(const void*)w3640, "japantokyo.js:231 skip"},
{(const void*)w3771, "coarse.js:47 function"},
{(const void*)f3797, "gorge.js:12 lump"},
{(const void*)w3811, "gorge.js:47 function"},
{(const void*)w3922, "earth.js:76 function"},
{(const void*)w3930, "earth.js:78 function"},
{(const void*)f3940, "earth.js:83 under6"},
{(const void*)f4029, "portal.js:54 f3"},
{(const void*)f4031, "borewall.js:6 F6"},
{(const void*)w4042, "borewall.js:16 function"},
{(const void*)f4079, "fans.js:35 P15"},
{(const void*)f4151, "mend.js:20 flat11"},
{(const void*)f4187, "stop.js:18 mine5"},
{(const void*)w4233, "form3.js:69 function"},
{(const void*)f4305, "form3.js:127 wall22"},
{(const void*)f4408, "lineup.js:19 gap"},
{(const void*)f4420, "storypeople.js:12 stand5"},
{(const void*)f4435, "storypeople.js:36 Y"},
{(const void*)f4519, "meet.js:128 line8"},
{(const void*)w4764, "solid.js:77 function"},
{(const void*)f4770, "solid.js:82 at15"},
{(const void*)f4784, "solid.js:93 P15"},
{(const void*)w4817, "solid.js:136 rim4"},
{(const void*)f4831, "solid.js:148 sit2"},
{(const void*)w4923, "out.js:83 function"},
{(const void*)w5069, "ground.js:39 longer"},
{(const void*)f5217, "builder.js:98 steps3"},
{(const void*)w5244, "story.js:573 function"},
{(const void*)w5245, "story.js:573 function"},
{(const void*)f5264, "story.js:587 away3"}, {(const void*)w5264, "story.js:587 away3"},
{(const void*)f5284, "career.js:196 q2"},
{(const void*)w5314, "career.js:360 function"},
{(const void*)w5406, "career.js:728 function"},
{(const void*)w5465, "career.js:886 south"},
{(const void*)w5491, "career.js:924 function"},
{(const void*)w5602, "shopcar.js:54 function"},
{(const void*)f5625, "shopunder.js:15 down3"},
{(const void*)w5634, "shopunder.js:28 function"},
{(const void*)w5799, "shophome.js:55 function"},
{(const void*)w5819, "shophome.js:64 function"},
{(const void*)w5826, "shophome.js:64 function"},
{(const void*)w5951, "shopshed.js:226 fx"},
{(const void*)w5985, "shopshed.js:263 function"},
{(const void*)w6015, "shopshed.js:280 function"},
{(const void*)w6056, "shoppaint.js:56 room5"},
{(const void*)w6071, "shopacts.js:29 at"},
{(const void*)w6074, "shopacts.js:36 at"},
{(const void*)w6110, "shopacts.js:76 function"},
{(const void*)w6146, "shopacts.js:147 at"},
{(const void*)w6155, "shopacts.js:174 function"},
{(const void*)f6386, "main.js:548 hud"},
{(const void*)w6394, "main.js:645 function"},
{(const void*)w6417, "clocks.js:1 Clocks"},
{(const void*)w6427, "units.js:11 own"},
{(const void*)w6493, "draw.js:170 roomy"},
{(const void*)w6526, "draw.js:204 function"},
{(const void*)w6552, "draw.js:260 Y"},
{(const void*)w6594, "dials2.js:57 function"},
{(const void*)w6625, "dials2.js:151 back"},
{(const void*)w6656, "dials2.js:230 live"},
{(const void*)w6740, "dials2.js:427 function"},
{(const void*)w6858, "dials.js:179 live"},
{(const void*)w6879, "dials.js:232 back"},
{(const void*)w7075, "clocks.js:19 v"},
{(const void*)w7099, "clocks.js:91 on"},
{(const void*)w7142, "clocks.js:220 function"},
{(const void*)w7161, "clocks.js:250 function"},
{(const void*)w7172, "clocks.js:271 depth"},
{(const void*)w7332, "peoples.js:13 pumpsOf"},
{(const void*)w7392, "sightnames.js:46 sightOf"},
{(const void*)f7462, "water.js:52 r"},
{(const void*)w7554, "germanchurches.js:29 draw"},
{(const void*)f7612, "germanydom.js:67 rib"},
{(const void*)w7837, "alpsview.js:160 krampus"},
{(const void*)w7855, "germanysights.js:6 function"},
{(const void*)w8089, "germanylittles.js:71 disc"},
{(const void*)w8165, "roadlean.js:10 secs"},
{(const void*)w8196, "roadcars.js:70 isCar"},
{(const void*)w8201, "roadcars.js:84 sledge"},
{(const void*)w8360, "roadroom.js:15 brave"},
{(const void*)w8466, "traffic.js:28 function"},
{(const void*)w8551, "figure.js:29 sneeze"},
{(const void*)w8719, "nature.js:6 out2"},
{(const void*)w8727, "roadside.js:25 much"},
{(const void*)w8749, "roadside.js:67 fits"},
{(const void*)w8786, "roadyard.js:60 step"},
{(const void*)g8829, "stationroom.js:50 keep"}, {(const void*)w8829, "stationroom.js:50 keep"},
{(const void*)f8875, "stationkinds.js:151 at15"},
{(const void*)w8954, "restplace.js:62 reach3"},
{(const void*)g9066, "stationplays.js:105 function"}, {(const void*)w9066, "stationplays.js:105 function"},
{(const void*)g9076, "stationplays.js:110 function"}, {(const void*)w9076, "stationplays.js:110 function"},
{(const void*)g9101, "stationplays.js:124 function"}, {(const void*)w9101, "stationplays.js:124 function"},
{(const void*)f9173, "stationlife.js:106 z"},
{(const void*)w9234, "stationlife.js:177 function"},
{(const void*)w9245, "stationlife.js:186 function"},
{(const void*)w9442, "paint.js:72 hills"},
{(const void*)w9539, "carart.js:1336 function"},
{(const void*)w9581, "shopthings.js:1 boxjack"},
{(const void*)w9609, "shopthings.js:1 lying"},
{(const void*)w9639, "roadage.js:49 function"},
{(const void*)w9682, "roadage.js:90 function"},
{(const void*)g9823, "clouds.js:143 relight"}, {(const void*)w9823, "clouds.js:143 relight"},
{(const void*)w9926, "wild.js:85 function"},
{(const void*)f10366, "alpssights.js:15 leaf4"},
{(const void*)w10411, "alpssights.js:89 liftstation"},
{(const void*)w10482, "alpsland.js:8 jags"},
{(const void*)f10513, "alpsland.js:37 up6"},
{(const void*)w10522, "alpsland.js:65 function"},
{(const void*)w10559, "alpslittles.js:4 snowy3"},
{(const void*)w10565, "alpslittles.js:9 Pk"},
{(const void*)w10647, "nevadaview.js:9 function"},
{(const void*)w10688, "nevadaview.js:62 rig"},
{(const void*)w10739, "nevadaview.js:250 cowboy"},
{(const void*)w10771, "nevadaview.js:280 bikers"},
{(const void*)w10855, "nevadaland.js:125 greats"},
{(const void*)w10970, "nevadasights.js:47 natbridge"},
{(const void*)w11065, "nevadasights.js:155 function"},
{(const void*)w11079, "nevadalittles.js:9 function"},
{(const void*)w11229, "nevadacity.js:5 kit4"},
{(const void*)w11245, "nevadacity.js:19 blackpyramid"},
{(const void*)w11390, "africalittles.js:4 some"},
{(const void*)w11424, "africalittles.js:43 each"},
{(const void*)w11513, "africaview.js:27 function"},
{(const void*)w11535, "africaview.js:45 domes"},
{(const void*)w11566, "africaview.js:71 deadpan"},
{(const void*)w11646, "africamarket.js:23 hens"},
{(const void*)w11663, "africamarket.js:35 craft"},
{(const void*)w11708, "asiaview.js:19 tube4"},
{(const void*)w11717, "asiaview.js:33 many3"},
{(const void*)w11828, "asiaview.js:320 function"},
{(const void*)w11897, "asiaplaces.js:29 plain3"},
{(const void*)w12053, "africaplaces.js:156 tentsouk"},
{(const void*)w12115, "africaplaces.js:233 woolmules"},
{(const void*)w12241, "asiabazaar.js:58 function"},
{(const void*)w12660, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12724, "florida.js:5 night6"},
{(const void*)w12787, "grains.js:4 fresh"},
{(const void*)w12798, "moonlock.js:28 fresh2"},
{(const void*)w12799, "moonlock.js:28 function"},
{(const void*)w12918, "moontown.js:56 swing"},
{(const void*)w13208, "dreamview.js:118 bigdig"},
{(const void*)w13344, "japankit.js:119 high2"},
{(const void*)w13400, "japantokyo.js:190 function"},
{(const void*)w13420, "japansights.js:8 crowd"},
{(const void*)w13487, "japanplaces.js:69 function"},
{(const void*)w13523, "japanroad.js:27 veil3"},
{(const void*)w13544, "japanlittles.js:40 neon"},
{(const void*)w13656, "japancars.js:6 P29"},
{(const void*)f13668, "japancars.js:43 mat5"},
{(const void*)w13800, "coarse.js:6 mixc5"},
{(const void*)w13814, "gorge.js:63 function"},
{(const void*)f13916, "rails.js:30 quad2"},
{(const void*)w13933, "rails.js:74 function"},
{(const void*)f14097, "sites.js:219 put7"},
{(const void*)w14290, "moon.js:108 function"},
{(const void*)f14327, "moon.js:131 e"},
{(const void*)w14351, "moon.js:152 function"},
{(const void*)f14442, "moon.js:207 Y"},
{(const void*)w14467, "moon.js:238 put7"},
{(const void*)w14671, "scene.js:100 eased"},
{(const void*)w14674, "scene.js:110 dip"},
{(const void*)w14751, "scene.js:190 function"},
{(const void*)w14899, "scene.js:339 function"},
{(const void*)w14999, "pen.js:25 b"},
{(const void*)w15012, "pen.js:36 function"},
{(const void*)w15138, "traffic.js:223 nose"},
{(const void*)w15172, "traffic.js:273 face"},
{(const void*)w15309, "traffic.js:504 back"},
{(const void*)w15541, "young.js:35 hat2"},
{(const void*)w15590, "young.js:533 draw"},
{(const void*)w15625, "street.js:7 box7"},
{(const void*)w15651, "street.js:230 front"},
{(const void*)w15700, "icons.js:15 mir"},
{(const void*)w15750, "icons.js:510 draw"},
{(const void*)w15782, "cars3.js:42 rear"},
{(const void*)w15796, "cars3.js:145 dash"},
{(const void*)w15860, "cars2.js:271 rear"},
{(const void*)w15947, "hoods.js:72 draw"},
{(const void*)w16147, "moonview.js:23 function"},
{(const void*)w16170, "moonview.js:85 white"},
{(const void*)w16253, "others.js:56 solids"},
{(const void*)w16263, "fall.js:10 draw"},
{(const void*)w16300, "view.js:5 unit2"},
{(const void*)w16345, "view.js:72 function"},
{(const void*)w16410, "room.js:23 at"},
{(const void*)w16459, "young.js:27 door"},
{(const void*)w16476, "street.js:53 door"},
{(const void*)w16555, "cab.js:26 worn"},
{(const void*)w16651, "scene.js:131 waveBoth"},
{(const void*)w16704, "scene.js:281 reset"},
{(const void*)w16710, "scene.js:293 pick"},
{(const void*)w16774, "scene.js:597 hole"},
{(const void*)f16808, "scene.js:663 P15"},
{(const void*)w16972, "profile.js:5 keys3"},
{(const void*)w17094, "crowd.js:154 function"},
{(const void*)f17148, "crowd.js:271 G17"},
{(const void*)w17196, "surroundlife.js:34 function"},
{(const void*)w17239, "surroundlife.js:79 function"},
{(const void*)w17376, "surroundlife.js:210 function"},
{(const void*)w17410, "surround.js:49 function"},
{(const void*)w17415, "surround.js:54 function"},
{(const void*)w17419, "surround.js:58 function"},
{(const void*)w17423, "surround.js:62 function"},
{(const void*)w17477, "surround.js:119 function"},
{(const void*)w17533, "surround.js:165 function"},
{(const void*)w17542, "surround.js:177 clear"},
{(const void*)w17554, "surround.js:190 home"},
{(const void*)w17703, "station.js:178 whereabouts"},
{(const void*)w17758, "announcer.js:21 constructor"},
{(const void*)w17768, "announcer.js:29 names"},
{(const void*)w17846, "announcer.js:104 function"},
{(const void*)w17851, "announcer.js:110 reply"},
{(const void*)w17862, "announcer.js:117 function"},
{(const void*)w17909, "stage.js:110 stand"},
{(const void*)w17930, "stage.js:147 function"},
{(const void*)w17937, "stage.js:164 clock"},
{(const void*)w18073, "roaddock.js:19 constructor"},
{(const void*)w18168, "tour.js:119 blinking"},
{(const void*)f18262, "hello.js:29 $2"},
{(const void*)f18301, "hello.js:76 band6"},
{(const void*)f18303, "hello.js:81 rail3"},
{(const void*)f18308, "hello.js:101 ball4"},
{(const void*)w18332, "pad.js:45 function"},
{(const void*)w18391, "story.js:69 log"},
{(const void*)w18392, "story.js:70 none"},
{(const void*)w18403, "story.js:93 then"},
{(const void*)w18421, "story.js:123 log"},
{(const void*)w18467, "story.js:216 tease"},
{(const void*)w18599, "story.js:431 lines"},
{(const void*)w18606, "story.js:437 log"},
{(const void*)w18736, "career.js:240 function"},
{(const void*)w18765, "career.js:299 hornOf"},
{(const void*)w18896, "career.js:501 function"},
{(const void*)w18961, "career.js:580 bottle"},
{(const void*)w18984, "career.js:602 function"},
{(const void*)w19018, "career.js:642 finalName"},
{(const void*)w19125, "career.js:999 function"},
{(const void*)w19234, "career.js:1064 thing"},
{(const void*)w19346, "shoprudy.js:70 function"},
{(const void*)w19424, "shopway.js:17 blow2"},
{(const void*)w19477, "shopunder.js:10 wood3"},
{(const void*)w19540, "shopollie.js:105 function"},
{(const void*)w19679, "shopdrive.js:6 mixc16"},
{(const void*)w19723, "shophome.js:8 homeOf"},
{(const void*)w19790, "shophome.js:98 function"},
{(const void*)w19930, "shopshed.js:101 function"},
{(const void*)w19951, "shopshed.js:114 play"},
{(const void*)w19998, "shopacts.js:10 nuts"},
{(const void*)w20058, "shoplife.js:27 function"},
{(const void*)w20100, "shoplife.js:38 function"},
{(const void*)w20178, "shopvoice.js:68 function"},
{(const void*)w20251, "shop.js:38 fire4"},
{(const void*)w20269, "shop.js:57 function"},
{(const void*)w20306, "shop.js:92 function"},
{(const void*)w20316, "shop.js:102 make6"},
{(const void*)w20321, "shop.js:107 function"},
{(const void*)f20325, "shop.js:111 at15"}, {(const void*)w20325, "shop.js:111 at15"},
{(const void*)w20335, "shop.js:116 function"},
{(const void*)w20516, "firstplaces.js:21 tractor"},
{(const void*)w20659, "firstevening.js:143 function"},
{(const void*)w20716, "tin.js:7 st3"},
{(const void*)w20756, "tin.js:86 function"},
{(const void*)w20836, "weekcard.js:32 night10"},
{(const void*)w20843, "weekcard.js:40 boy"},
{(const void*)w20871, "weekcard.js:84 function"},
{(const void*)w20930, "weekcard.js:126 phorn"},
{(const void*)w20946, "weekcard.js:135 function"},
{(const void*)w20951, "weekcard.js:138 function"},
{(const void*)w21007, "weekcard.js:178 back"},
{(const void*)f21034, "weekcard.js:192 front6"}, {(const void*)w21034, "weekcard.js:192 front6"},
{(const void*)w21488, "storyart.js:267 function"},
{(const void*)w21533, "careerview.js:65 bars5"},
{(const void*)w21557, "careerview.js:82 goto"},
{(const void*)w21561, "careerview.js:92 function"},
{(const void*)w21595, "careerview.js:141 function"},
{(const void*)w21737, "storyvoice.js:26 on13"},
{(const void*)w21760, "main.js:56 function"},
{(const void*)w21916, "main.js:305 function"},
{(const void*)w21952, "main.js:355 function"},
{(const void*)w22136, "main.js:502 function"},
{(const void*)w22157, "main.js:503 function"},
{(const void*)w22173, "main.js:509 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
