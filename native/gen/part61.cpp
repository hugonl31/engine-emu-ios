#include "game.hpp"
// h4 578
Value f10(double e_6537, Value seed2_6510, Value id_6511, Box* k_6530) { Globals& G = *now_; 
return ({ const Value t96[] = {seed2_6510, Value((990.0 + e_6537)), id_6511, k_6530->v}; call(G.hash_29, undefined, t96, uint32_t(4)); });
}
// at14 7482
double f29(double X2_6677, Value m4_6678, Value w_6643, Value side7_6647, bool front6_6660, Value q2_6651) { Globals& G = *now_; 
Value S37_6679 = ({ const Value t289 = w_6643; ({ const Value t290[] = {Value(X2_6677)}; invoke(t289, NM(98), SITE(239), t290, uint32_t(1)); }); }); double k2_6680 = (less(side7_6647, Value(0.0), 0) ? (num(({ const Value t291[] = {S37_6679}; call(G.farOf_43, undefined, t291, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t292[] = {S37_6679}; call(G.nearOf_42, undefined, t292, uint32_t(1)); }))));
return (front6_6660 ? (truthy(get(q2_6651, NM(85), SITE(240))) ? ((k2_6680 + 7.2) + (2.9 * num(m4_6678))) : Jmax((k2_6680 + 2.0), (27.4 - (3.2 * num(m4_6678))))) : ((k2_6680 + 1.5) + (4.2 * num(m4_6678))));
}
// out8 7964
double f65(double u_6922, double foot7_6911, double soft9_6910, double ray_6916) { 
return (foot7_6911 + ((soft9_6910 * ray_6916) * u_6922));
}
// function 8588
Value w124(const Call& c) { (void)c;   const Value Y_7398 = c.fn->held_()[0];  Value d_7418 = c[0]; Value i_7419 = c[1]; 
return add(element(Y_7398, i_7419), d_7418);
}
// P14 11896
Value f209(double t_8213, Value X_8196, double d_8199, double W8_8201, Value m3_8195, Value y_8197, double H6_8202) { 
return listed({add(X_8196, Value((((d_8199 * W8_8201) * t_8213) * num(m3_8195)))), Value((num(y_8197) - ((9.0 + (H6_8202 * Jpow(t_8213, 1.15))) * num(m3_8195))))});
}
// function 17283
Value w321(const Call& c) { (void)c;     Value a2_9009 = c[0]; Value b_9010 = c[1]; 
return Value(({ Value t4674 = get(a2_9009, NM(0), SITE(2936)); (num(t4674) - num(get(b_9010, NM(0), SITE(2937)))); }));
}
// function 22644
Value w509(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value o_10049 = c.fn->held_()[1]; const Value R3_10084 = c.fn->held_()[2]; const Value L2_10085 = c.fn->held_()[3];   
return f514(kit5_10079, get(o_10049, NM(10), SITE(4828)), R3_10084, false, L2_10085);
}
// cash 22995
Value w554(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7480 = (num(x_10205) - 0.02); f515(Value(t7480), y_10206, 0.13, 0.06, ({ const Value t7479[] = {TX(367)}; call(tint4_10197, undefined, t7479, uint32_t(1)); }), undefined, area5_10200); });
return undefined;
}
// I2 27077
Value f727(Value v_11392, Value T4_11364, Value n3_11376) { 
Value o2_11393 = ({ const Value t12095 = T4_11364; ({ const Value t12096[] = {v_11392}; invoke(t12095, NM(614), SITE(7731), t12096, uint32_t(1)); }); }); double k_11394 = (0.34 + (0.62 * num(n3_11376)));
return ({ const Value t12097 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12098[] = {Value(function(w728, "", 1, {o2_11393, Value(k_11394), v_11392, n3_11376}, 2))}; invoke(t12097, NM(41), SITE(7732), t12098, uint32_t(1)); }); });
}
Value w727(const Call& c) { (void)c; const Value T4_11364 = c.fn->held_()[0]; const Value n3_11376 = c.fn->held_()[1]; return Value(f727(c[0], T4_11364, n3_11376)); }
// function 27108
Value w731(const Call& c) { (void)c;   const Value c2_11370 = c.fn->held_()[0];  const Value t12109 = listOf(c[0]); Value V3_11428 = element(t12109, 0.0); Value x_11429 = element(t12109, 1.0); Value y_11430 = element(t12109, 2.0); Value e_11431 = c[1]; 
return ({ const Value t12110 = c2_11370; const Value t12111 = element(t12110, (truthy(e_11431) ? TX(89) : TX(90))); ({ const Value t12112[] = {({ const Value t12113 = V3_11428; ({ const Value t12114[] = {x_11429}; invoke(t12113, NM(90), SITE(7738), t12114, uint32_t(1)); }); }), ({ const Value t12115 = V3_11428; ({ const Value t12116[] = {y_11430, x_11429}; invoke(t12115, NM(207), SITE(7739), t12116, uint32_t(2)); }); })}; call(t12111, t12110, t12112, uint32_t(2)); }); });
}
// function 27456
Value w774(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11620 = c.fn->held_()[0];  const Value t12379 = listOf(c[0]); Value x_11657 = element(t12379, 0.0); Value y_11658 = element(t12379, 1.0); Value q2_11659 = c[1]; 
return ({ const Value t12380 = c2_11620; const Value t12381 = element(t12380, (truthy(q2_11659) ? TX(89) : TX(90))); ({ const Value t12382[] = {({ const Value t12383 = self; ({ const Value t12384[] = {x_11657}; invoke(t12383, NM(90), SITE(7917), t12384, uint32_t(1)); }); }), ({ const Value t12385 = self; ({ const Value t12386[] = {y_11658}; invoke(t12385, NM(207), SITE(7918), t12386, uint32_t(1)); }); })}; call(t12381, t12380, t12382, uint32_t(2)); }); });
}
// function 28658
static Sleeper g851(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12048 = c[0]; 
Value o_12049 = ({ const Value t13444 = S37_12048; ({ const Value t13445[] = {({ const Value t13446 = S37_12048; ({ const Value t13447[] = {TX(16), TX(662), TX(711)}; invoke(t13446, NM(899), SITE(8514), t13447, uint32_t(3)); }); }), ({ const Value t13448 = S37_12048; ({ const Value t13449[] = {TX(35), TX(32)}; invoke(t13448, NM(899), SITE(8515), t13449, uint32_t(2)); }); })}; invoke(t13444, NM(900), SITE(8516), t13445, uint32_t(2)); }); }); Value g_12050 = ({ const Value t13450 = S37_12048; ({ const Value t13451[] = {TX(686), o_12049, made(SHAPE(176), {TX(914)})}; invoke(t13450, NM(901), SITE(8517), t13451, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13452 = o_12049; ({ const Value t13453[] = {get(S37_12048, NM(0), SITE(8518)), get(S37_12048, NM(88), SITE(8519)), made(SHAPE(175), {Value(0.9)})}; invoke(t13452, NM(898), SITE(8520), t13453, uint32_t(3)); }); })});
(void)({ const Value t13454 = S37_12048; ({ const Value t13455[] = {TX(686), Value((-16.0)), g_12050}; invoke(t13454, NM(882), SITE(8521), t13455, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13456[] = {S37_12048, g_12050, Value(3.0)}; call(G.sniff_5573, undefined, t13456, uint32_t(3)); })});
(void)({ const bool t13457 = true; set(g_12050, NM(903), Value(t13457), SITE(8522)); t13457; });
Value b_12051 = ({ const Value t13458 = S37_12048; ({ const Value t13459[] = {TX(674), TX(32)}; invoke(t13458, NM(900), SITE(8523), t13459, uint32_t(2)); }); });
(void)({ const Value t13460 = TX(683); set(b_12051, NM(10), t13460, SITE(8524)); t13460; });
(void)(co_await Each{({ const Value t13461 = b_12051; ({ const Value t13462[] = {add(get(S37_12048, NM(0), SITE(8525)), Value(1.6)), get(S37_12048, NM(88), SITE(8526))}; invoke(t13461, NM(898), SITE(8527), t13462, uint32_t(2)); }); })});
(void)({ const Value t13463 = TX(915); set(b_12051, NM(95), t13463, SITE(8528)); t13463; });
(void)(co_await Each{({ const Value t13464 = g_12050; ({ const Value t13465[] = {Value((num(get(b_12051, NM(0), SITE(8529))) - 0.5)), Value((num(get(S37_12048, NM(88), SITE(8530))) - 0.05)), made(SHAPE(175), {Value(0.8)})}; invoke(t13464, NM(898), SITE(8531), t13465, uint32_t(3)); }); })});
(void)({ const double t13466 = 1.0; set(g_12050, NM(96), Value(t13466), SITE(8532)); t13466; });
(void)({ const double t13467 = 0.3; set(g_12050, NM(738), Value(t13467), SITE(8533)); t13467; });
(void)(co_await Each{({ const Value t13468 = S37_12048; ({ const Value t13469[] = {Value(1.5)}; invoke(t13468, NM(835), SITE(8534), t13469, uint32_t(1)); }); })});
(void)({ const Value t13470 = ({ 0.0; undefined; }); set(b_12051, NM(10), t13470, SITE(8535)); t13470; });
(void)(co_await Each{({ const Value t13471 = b_12051; ({ const Value t13472[] = {TX(916), Value(2.0)}; invoke(t13471, NM(902), SITE(8536), t13472, uint32_t(2)); }); })});
(void)({ const double t13473 = 1.0; set(g_12050, NM(738), Value(t13473), SITE(8537)); t13473; });
(void)({ const Value t13474 = S37_12048; ({ const Value t13475[] = {TX(686), Value((-18.0)), g_12050}; invoke(t13474, NM(882), SITE(8538), t13475, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13476 = S37_12048; ({ const Value t13477[] = {({ const Value t13478 = o_12049; ({ const Value t13479[] = {TX(917), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t13478, NM(902), SITE(8539), t13479, uint32_t(3)); }); }), ({ const Value t13480 = b_12051; ({ const Value t13481[] = {TX(913), Value(3.0)}; invoke(t13480, NM(902), SITE(8540), t13481, uint32_t(2)); }); })}; invoke(t13476, NM(240), SITE(8541), t13477, uint32_t(2)); }); })});
(void)({ const double t13482 = 0.0; set(g_12050, NM(738), Value(t13482), SITE(8542)); t13482; });
(void)({ const bool t13483 = false; set(g_12050, NM(903), Value(t13483), SITE(8543)); t13483; });
(void)(co_await Each{({ const Value t13484[] = {S37_12048, g_12050}; call(G.pee_5574, undefined, t13484, uint32_t(2)); })});
(void)({ const Value t13485 = S37_12048; ({ const Value t13486[] = {({ const Value t13487 = b_12051; ({ const Value t13488[] = {Value(1.0)}; invoke(t13487, NM(904), SITE(8544), t13488, uint32_t(1)); }); })}; invoke(t13485, NM(291), SITE(8545), t13486, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13489 = o_12049; ({ const Value t13490[] = {Value((-1.0))}; invoke(t13489, NM(904), SITE(8546), t13490, uint32_t(1)); }); })});
co_return undefined;
}
Value w851(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g851(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 28870
Value w884(const Call& c) { (void)c;     Value S37_12123 = c[0]; 
return ({ const Value t13908 = S37_12123; ({ const Value t13909[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t13908, NM(899), SITE(8826), t13909, uint32_t(3)); }); });
}
// function 28878
Value w886(const Call& c) { (void)c;   const Value d_12126 = c.fn->held_()[0]; const Value S37_12124 = c.fn->held_()[1];  Value a2_12128 = c[0]; Value i_12129 = c[1]; 
return ({ const Value t13950 = a2_12128; ({ const Value t13951[] = {({ Value t13952 = add(get(d_12126, NM(0), SITE(8850)), Value(0.8)); add(t13952, Value((num(i_12129) * 0.6))); }), get(S37_12124, NM(88), SITE(8851)), made(SHAPE(185), {Value(true)})}; invoke(t13950, NM(898), SITE(8852), t13951, uint32_t(3)); }); });
}
// function 29599
Value w1015(const Call& c) { (void)c;   const Value S37_12378 = c.fn->held_()[0];  Value a2_12382 = c[0]; Value i_12383 = c[1]; 
return ({ const Value t15513 = a2_12382; ({ const Value t15514[] = {add(Value((num(get(S37_12378, NM(0), SITE(9940))) - 1.0)), i_12383), get(S37_12378, NM(88), SITE(9941))}; invoke(t15513, NM(898), SITE(9942), t15514, uint32_t(2)); }); });
}
// function 29686
static Sleeper g1026(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12410 = c[0]; 
bool cold3_12411 = less(get(get(S37_12410, NM(919), SITE(10056)), NM(84), SITE(10057)), Value(14.0), 0); Value a2_12412 = ({ const Value t15692 = S37_12410; ({ const Value t15693[] = {({ const Value t15694 = S37_12410; ({ const Value t15695[] = {TX(902), TX(669), TX(679), TX(708), TX(661)}; invoke(t15694, NM(899), SITE(10058), t15695, uint32_t(5)); }); })}; invoke(t15692, NM(900), SITE(10059), t15693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15696 = a2_12412; ({ const Value t15697[] = {get(S37_12410, NM(0), SITE(10060)), get(S37_12410, NM(88), SITE(10061))}; invoke(t15696, NM(898), SITE(10062), t15697, uint32_t(2)); }); })});
(void)({ const Value t15698 = S37_12410; ({ const Value t15699[] = {TX(1045), Value((-19.0)), a2_12412, Value(0.9)}; invoke(t15698, NM(882), SITE(10063), t15699, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15700 = a2_12412; ({ const Value t15701[] = {TX(459), Value(1.8)}; invoke(t15700, NM(902), SITE(10064), t15701, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15702 = a2_12412; ({ const Value t15703[] = {TX(173), Value(1.4)}; invoke(t15702, NM(902), SITE(10065), t15703, uint32_t(2)); }); })});
if (cold3_12411) {
(void)(co_await Each{({ const Value t15704 = a2_12412; ({ const Value t15705[] = {TX(909), ({ const Value t15706 = S37_12410; ({ const Value t15707[] = {Value(3.0), Value(5.0)}; invoke(t15706, NM(97), SITE(10066), t15707, uint32_t(2)); }); }), made(SHAPE(98), {TX(684)})}; invoke(t15704, NM(902), SITE(10067), t15705, uint32_t(3)); }); })});
}
(void)({ const Value t15708 = S37_12410; ({ const Value t15709[] = {TX(774), Value((-21.0)), a2_12412}; invoke(t15708, NM(882), SITE(10068), t15709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15710 = a2_12412; ({ const Value t15711[] = {TX(664), ({ const Value t15712 = S37_12410; ({ const Value t15713[] = {Value(8.0), Value(14.0)}; invoke(t15712, NM(97), SITE(10069), t15713, uint32_t(2)); }); }), made(SHAPE(98), {TX(684)})}; invoke(t15710, NM(902), SITE(10070), t15711, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15714 = a2_12412; ({ const Value t15715[] = {TX(50), Value(3.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15714, NM(902), SITE(10071), t15715, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15716 = a2_12412; ({ const Value t15717[] = {Value(1.0)}; invoke(t15716, NM(904), SITE(10072), t15717, uint32_t(1)); }); })});
co_return undefined;
}
Value w1026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29848
static Sleeper g1053(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12465 = c.fn->held_()[0]; const Value i_12470 = c.fn->held_()[1]; const Value r_12469 = c.fn->held_()[2]; const Value v_12468 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16041 = S37_12465; ({ const Value t16042[] = {Value((num(i_12470) * 0.7))}; invoke(t16041, NM(835), SITE(10272), t16042, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16043 = r_12469; ({ const Value t16044[] = {Value(({ double t16045 = (num(get(v_12468, NM(0), SITE(10273))) - 0.2); (t16045 - (num(i_12470) * 0.5)); })), get(v_12468, NM(91), SITE(10274)), made(SHAPE(180), {Value(true), Value(1.1)})}; invoke(t16043, NM(898), SITE(10275), t16044, uint32_t(3)); }); })});
(void)({ const bool t16046 = true; set(r_12469, NM(908), Value(t16046), SITE(10276)); t16046; });
co_return undefined;
}
Value w1053(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1053(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30221
static Sleeper g1097(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12577 = c.fn->held_()[0]; const Value S37_12572 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16934 = o_12577; ({ const Value t16935[] = {add(get(S37_12572, NM(0), SITE(10857)), Value(2.0)), get(S37_12572, NM(88), SITE(10858))}; invoke(t16934, NM(898), SITE(10859), t16935, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16936 = o_12577; ({ const Value t16937[] = {TX(752), Value(2.0)}; invoke(t16936, NM(902), SITE(10860), t16937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16938 = o_12577; invoke(t16938, NM(904), SITE(10861), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30427
Value w1129(const Call& c) { (void)c;   const Value a2_12634 = c.fn->held_()[0];  Value q2_12639 = c[0]; 
return Value(!equal(q2_12639, a2_12634));
}
// function 31837
static Sleeper g1284(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13050 = c[0]; 
Value a2_13051 = ({ const Value t20205 = S37_13050; ({ const Value t20206[] = {({ const Value t20207 = S37_13050; ({ const Value t20208[] = {TX(876), TX(662)}; invoke(t20207, NM(899), SITE(13047), t20208, uint32_t(2)); }); }), TX(35)}; invoke(t20205, NM(900), SITE(13048), t20206, uint32_t(2)); }); }); Value b_13052 = ({ const Value t20209 = S37_13050; ({ const Value t20210[] = {({ const Value t20211 = S37_13050; ({ const Value t20212[] = {TX(16), TX(661), TX(708)}; invoke(t20211, NM(899), SITE(13049), t20212, uint32_t(3)); }); }), TX(32)}; invoke(t20209, NM(900), SITE(13050), t20210, uint32_t(2)); }); }); Value p_13053 = ({ const Value t20213 = S37_13050; ({ const Value t20214[] = {({ const Value t20215 = S37_13050; ({ const Value t20216[] = {G.DOGS_981}; invoke(t20215, NM(899), SITE(13051), t20216, uint32_t(1)); }); }), a2_13051}; invoke(t20213, NM(901), SITE(13052), t20214, uint32_t(2)); }); }); Value q2_13054 = ({ const Value t20217 = S37_13050; ({ const Value t20218[] = {({ const Value t20219 = S37_13050; ({ const Value t20220[] = {G.DOGS_981}; invoke(t20219, NM(899), SITE(13053), t20220, uint32_t(1)); }); }), b_13052}; invoke(t20217, NM(901), SITE(13054), t20218, uint32_t(2)); }); });
(void)({ const Value t20222 = ({ const Value t20221 = ({ 0.0; undefined; }); set(b_13052, NM(10), t20221, SITE(13055)); t20221; }); set(a2_13051, NM(10), t20222, SITE(13056)); t20222; });
(void)(co_await Each{({ const Value t20223 = S37_13050; ({ const Value t20224[] = {({ const Value t20225 = a2_13051; ({ const Value t20226[] = {Value((num(get(S37_13050, NM(0), SITE(13057))) - 1.2)), get(S37_13050, NM(88), SITE(13058)), G.slow_980}; invoke(t20225, NM(898), SITE(13059), t20226, uint32_t(3)); }); }), ({ const Value t20227 = b_13052; ({ const Value t20228[] = {add(get(S37_13050, NM(0), SITE(13060)), Value(1.2)), get(S37_13050, NM(88), SITE(13061)), G.slow_980}; invoke(t20227, NM(898), SITE(13062), t20228, uint32_t(3)); }); })}; invoke(t20223, NM(240), SITE(13063), t20224, uint32_t(2)); }); })});
(void)({ const bool t20230 = ({ const bool t20229 = true; set(q2_13054, NM(903), Value(t20229), SITE(13064)); t20229; }); set(p_13053, NM(903), Value(t20230), SITE(13065)); t20230; });
(void)(co_await Each{({ const Value t20231 = S37_13050; ({ const Value t20232[] = {({ const Value t20233 = p_13053; ({ const Value t20234[] = {Value((num(get(S37_13050, NM(0), SITE(13066))) - 0.45)), Value((num(get(S37_13050, NM(88), SITE(13067))) - 0.1)), made(SHAPE(175), {Value(0.7)})}; invoke(t20233, NM(898), SITE(13068), t20234, uint32_t(3)); }); }), ({ const Value t20235 = q2_13054; ({ const Value t20236[] = {add(get(S37_13050, NM(0), SITE(13069)), Value(0.45)), Value((num(get(S37_13050, NM(88), SITE(13070))) - 0.1)), made(SHAPE(175), {Value(0.7)})}; invoke(t20235, NM(898), SITE(13071), t20236, uint32_t(3)); }); })}; invoke(t20231, NM(240), SITE(13072), t20232, uint32_t(2)); }); })});
(void)({ const double t20237 = 1.0; set(p_13053, NM(96), Value(t20237), SITE(13073)); t20237; });
(void)({ const double t20238 = (-1.0); set(q2_13054, NM(96), Value(t20238), SITE(13074)); t20238; });
(void)({ const double t20240 = ({ const double t20239 = 9.0; set(q2_13054, NM(731), Value(t20239), SITE(13075)); t20239; }); set(p_13053, NM(731), Value(t20240), SITE(13076)); t20240; });
(void)(co_await Each{({ const Value t20241[] = {S37_13050, a2_13051, b_13052, ({ const Value t20242 = S37_13050; ({ const Value t20243[] = {Value(9.0), Value(18.0)}; invoke(t20242, NM(97), SITE(13077), t20243, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t20241, uint32_t(4)); })});
(void)({ const bool t20245 = ({ const bool t20244 = false; set(q2_13054, NM(903), Value(t20244), SITE(13078)); t20244; }); set(p_13053, NM(903), Value(t20245), SITE(13079)); t20245; });
(void)({ const double t20247 = ({ const double t20246 = 5.0; set(q2_13054, NM(731), Value(t20246), SITE(13080)); t20246; }); set(p_13053, NM(731), Value(t20247), SITE(13081)); t20247; });
(void)(co_await Each{({ const Value t20248 = S37_13050; ({ const Value t20249[] = {({ const Value t20250 = a2_13051; ({ const Value t20251[] = {Value(1.0), G.slow_980}; invoke(t20250, NM(904), SITE(13082), t20251, uint32_t(2)); }); }), ({ const Value t20252 = b_13052; ({ const Value t20253[] = {Value((-1.0)), G.slow_980}; invoke(t20252, NM(904), SITE(13083), t20253, uint32_t(2)); }); })}; invoke(t20248, NM(240), SITE(13084), t20249, uint32_t(2)); }); })});
co_return undefined;
}
Value w1284(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1284(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32028
Value w1299(const Call& c) { (void)c;     Value a2_13104 = c[0]; Value i_13105 = c[1]; 
return Value(({ const double t20637 = (truthy(i_13105) ? (-1.0) : 1.0); set(a2_13104, NM(96), Value(t20637), SITE(13325)); t20637; }));
}
// function 32124
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13144 = c.fn->held_()[0];  Value a2_13146 = c[0]; Value i_13147 = c[1]; 
return ({ const Value t20937 = a2_13146; ({ const Value t20938[] = {Value(({ double t20939 = (num(get(S37_13144, NM(0), SITE(13503))) - 1.5); (t20939 + (num(i_13147) * 1.5)); })), get(S37_13144, NM(88), SITE(13504)), G.slow_980}; invoke(t20937, NM(898), SITE(13505), t20938, uint32_t(3)); }); });
}
// r 34030
Value f1419(Value n3_13461, Value P14_13446) { Globals& G = *now_; 
return ({ const Value t22709[] = {({ const Value t22710 = get(P14_13446, NM(86), SITE(14676)); truthy(t22710) ? t22710 : Value(1.0); }), n3_13461}; call(G.hash_29, undefined, t22709, uint32_t(2)); });
}
// function 41869
Value w1586(const Call& c) { (void)c;     Value w_14748 = c[0]; 
return f1557(get(w_14748, NM(46), SITE(16631)));
}
// hatOf 41989
Value f1598(Value P14_14766, Value tone3_14767, Value d_14756) { 
return (truthy(P14_14766) ? ({ const Value t25708[] = {({ const Value t25709 = get(d_14756, NM(125), SITE(16925)); truthy(t25709) ? t25709 : TX(1437); })}; call(tone3_14767, undefined, t25708, uint32_t(1)); }) : ({ const Value t25710 = get(d_14756, NM(125), SITE(16926)); truthy(t25710) ? t25710 : TX(1460); }));
}
// function 42046
Value w1603(const Call& c) { (void)c;   const Value p_14757 = c.fn->held_()[0]; const Value tone3_14767 = c.fn->held_()[1]; const Value ctx_14749 = c.fn->held_()[2];  Value c2_14871 = c[0]; Value n3_14872 = c[1]; 
return ({ const Value t25882 = element(p_14757, add(TX(166), n3_14872)); !truthy(t25882) ? t25882 : ({ ({ const Value t25878 = ({ const Value t25877[] = {c2_14871}; call(tone3_14767, undefined, t25877, uint32_t(1)); }); set(ctx_14749, NM(140), t25878, SITE(17072)); t25878; }); ({ const double t25879 = 1.5; set(ctx_14749, NM(144), Value(t25879), SITE(17073)); t25879; }); (({ const Value t25880 = ctx_14749; ({ const Value t25881[] = {element(p_14757, add(TX(166), n3_14872))}; invoke(t25880, NM(145), SITE(17074), t25881, uint32_t(1)); }); })); }); });
}
// pool 44752
Value f1669(Value K_15683, Value H6_15684, Value bot_15685) { Globals& G = *now_; 
Value p_15686 = ({ Value t27828; t27828 = ({ const Value t27829 = H6_15684; if (t27829.none()) goto L27827; get(t27829, NM(993), SITE(18142)); }); L27827: t27828; });
if (!truthy(p_15686)) {
return undefined;
}
const Value t27830 = K_15683; needObject(t27830); Value c2_15687 = get(t27830, NM(110), SITE(18143)); Value box10_15688 = get(t27830, NM(212), SITE(18144)); Value right_15689 = get(t27830, NM(272), SITE(18145)); Value yh_15690 = get(t27830, NM(587), SITE(18146));
(void)({ const Value t27831 = c2_15687; invoke(t27831, NM(54), SITE(18147), nullptr, uint32_t(0)); });
(void)({ const Value t27832 = TX(1509); set(c2_15687, NM(281), t27832, SITE(18148)); t27832; });
(void)({ const Value t27834 = ({ const Value t27833[] = {Value((0.8 * num(get(p_15686, NM(75), SITE(18149)))))}; call(G.clamp_25, undefined, t27833, uint32_t(1)); }); set(c2_15687, NM(163), t27834, SITE(18150)); t27834; });
(void)({ const Value t27835 = c2_15687; ({ const Value t27836[] = {get(p_15686, NM(653), SITE(18151)), get(box10_15688, NM(0), SITE(18152)), add(yh_15690, Value(0.5)), Value((num(right_15689) - num(get(box10_15688, NM(0), SITE(18153))))), Value(((num(bot_15685) - num(yh_15690)) * 0.62))}; invoke(t27835, NM(164), SITE(18154), t27836, uint32_t(5)); }); });
(void)({ const Value t27837 = c2_15687; invoke(t27837, NM(61), SITE(18155), nullptr, uint32_t(0)); });
return undefined;
}
// verge2 49708
Value w1786(const Call& c) { (void)c;     Value world_16670 = c[0]; Value s2_16671 = c[1]; Value t29696 = c[2]; if (t29696.undef()) t29696 = Value(object()); const Value t29697 = t29696; needObject(t29697); Value t29698 = get(t29697, NM(307), SITE(19236)); if (t29698.undef()) t29698 = Value(0.0); Value white2_16672 = t29698; Value t29699 = get(t29697, NM(468), SITE(19237)); if (t29699.undef()) t29699 = Value(0.0); Value wet6_16673 = t29699; 
Value L2_16674 = get(world_16670, NM(63), SITE(19238));
if (truthy(({ const Value t29702 = get(L2_16674, NM(865), SITE(19239)); !truthy(t29702) ? t29702 : Value(!truthy(({ const Value t29700 = L2_16674; ({ const Value t29701[] = {world_16670, s2_16671}; invoke(t29700, NM(865), SITE(19240), t29701, uint32_t(2)); }); }))); }))) {
return TX(1559);
}
if (less(white2_16672, Value(0.3), 1)) {
return TX(1726);
}
Value R3_16675 = ({ const Value t29703 = world_16670; ({ const Value t29704[] = {s2_16671}; invoke(t29703, NM(385), SITE(19241), t29704, uint32_t(1)); }); });
if (truthy(get(R3_16675, NM(1272), SITE(19242)))) {
return ((less(wet6_16673, Value(0.5), 1) && !equal(get(R3_16675, NM(1272), SITE(19244)), TX(187))) ? TX(1727) : get(R3_16675, NM(1272), SITE(19243)));
}
if (truthy(get(R3_16675, NM(458), SITE(19245)))) {
return (equal(get(L2_16674, NM(1), SITE(19249)), TX(11)) ? TX(187) : (less(wet6_16673, Value(0.5), 1) ? TX(1727) : (truthy(({ const bool t29707 = equal(get(L2_16674, NM(1), SITE(19246)), TX(41)); !t29707 ? Value(t29707) : ({ const Value t29705 = regex(TX(1730), "i"); ({ const Value t29706[] = {get(R3_16675, NM(18), SITE(19247))}; invoke(t29705, NM(196), SITE(19248), t29706, uint32_t(1)); }); }); })) ? TX(1728) : TX(1729))));
}
if (truthy(({ const Value t29711 = get(R3_16675, NM(1273), SITE(19250)); truthy(t29711) ? t29711 : ({ const Value t29710 = ({ const Value t29708 = regex(TX(1731), "i"); ({ const Value t29709[] = {get(R3_16675, NM(18), SITE(19251))}; invoke(t29708, NM(196), SITE(19252), t29709, uint32_t(1)); }); }); !truthy(t29710) ? t29710 : Value(equal(get(L2_16674, NM(1), SITE(19253)), TX(10))); }); }))) {
return TX(1728);
}
return (less(wet6_16673, Value(0.5), 1) ? TX(1727) : TX(659));
}
// function 49905
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_16696 = c.fn->held_()[0]; const Value world_16681 = c.fn->held_()[1];  Value X_16712 = c[0]; 
return Value(({ Value t29863 = f1789(X_16712, world_16681); (num(t29863) - G.OURS_33); }));
}
// q3 50791
Value f1893(Value p_17408, Value u_17409, double b_17406) { Globals& G = *now_; 
return ({ const Value t31041[] = {({ const Value t31042[] = {element(p_17408, 0.0), Value((num(element(u_17409, 0.0)) * 0.86)), Value(b_17406)}; call(G.mix_26, undefined, t31042, uint32_t(3)); }), ({ const Value t31043[] = {element(p_17408, 1.0), Value(((num(element(u_17409, 1.0)) * 0.7) + 0.004)), Value(b_17406)}; call(G.mix_26, undefined, t31043, uint32_t(3)); }), ({ const Value t31044[] = {element(p_17408, 2.0), Value(Jmin(num(element(u_17409, 2.0)), (-0.034))), Value(b_17406)}; call(G.mix_26, undefined, t31044, uint32_t(3)); })}; call(G.rgb2_1479, undefined, t31041, uint32_t(3)); });
}
// dazzle 51257
Value f1917(Value K_17674, double d_17675) { 
if ((std::fabs(d_17675) < 0.012)) {
return undefined;
}
const Value t31425 = K_17674; needObject(t31425); Value c2_17676 = get(t31425, NM(110), SITE(20201)); Value css11_17677 = get(t31425, NM(198), SITE(20202)); Value box10_17678 = get(t31425, NM(212), SITE(20203)); Value L2_17679 = get(t31425, NM(154), SITE(20204)); Value mixc14_17680 = get(t31425, NM(199), SITE(20205)); Value WHITE30_17681 = get(t31425, NM(1004), SITE(20206));
(void)({ const Value t31429 = ((d_17675 > 0.0) ? ({ const Value t31426[] = {({ const Value t31427[] = {get(L2_17679, NM(246), SITE(20207)), WHITE30_17681, Value(0.55)}; call(mixc14_17680, undefined, t31427, uint32_t(3)); }), Value(Jmin(0.42, (d_17675 * 0.55)))}; call(css11_17677, undefined, t31426, uint32_t(2)); }) : ({ const Value t31428[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_17675) * 0.62)))}; call(css11_17677, undefined, t31428, uint32_t(2)); })); set(c2_17676, NM(49), t31429, SITE(20208)); t31429; });
(void)({ const Value t31430 = c2_17676; ({ const Value t31431[] = {get(box10_17678, NM(0), SITE(20209)), get(box10_17678, NM(33), SITE(20210)), get(box10_17678, NM(30), SITE(20211)), get(box10_17678, NM(167), SITE(20212))}; invoke(t31430, NM(243), SITE(20213), t31431, uint32_t(4)); }); });
return undefined;
}
// function 51837
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17701 = c.fn->held_()[0];  Value q2_17703 = c[0]; 
return ({ const Value t31475 = ({ const Value t31472 = G.DOGGY_1579; ({ const Value t31473[] = {get(q2_17703, NM(18), SITE(20250))}; invoke(t31472, NM(10), SITE(20251), t31473, uint32_t(1)); }); }); !truthy(t31475) ? t31475 : Value((std::fabs(({ Value t31474 = get(q2_17703, NM(64), SITE(20252)); (num(t31474) - num(get(get(l_17701, NM(560), SITE(20253)), NM(64), SITE(20254)))); })) < 130.0)); });
}
// function 51945
Value w2163(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19762 = c[0]; Value i_19763 = c[1]; 
return Value(Jmax(num(q2_19762), num(({ const Value t37716[] = {Value((num(get(i_19763, NM(65), SITE(24067))) - num(own8_17722->v))), Value(6.0), Value(60.0)}; call(G.ease_28, undefined, t37716, uint32_t(3)); }))));
}
// open10 52586
Value f2225(Value k2_19983, Box* land_17732, Box* n3_19956, Box* f3_17735, double i0_19959, Value R3_19962, Value lv_19980) { 
Value q2_19984 = ({ const Value t38018 = land_17732->v; ({ const Value t38019[] = {n3_19956->v, f3_17735->v, add(Value(i0_19959), k2_19983)}; invoke(t38018, NM(1363), SITE(24272), t38019, uint32_t(3)); }); });
return ({ const Value t38021 = element(get(R3_19962, NM(439), SITE(24273)), q2_19984); !truthy(t38021) ? t38021 : Value(({ Value t38020 = element(get(R3_19962, NM(167), SITE(24274)), q2_19984); less(t38020, add(lv_19980, Value(0.1)), 0); })); });
}
Value w2225(const Call& c) { (void)c; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_19959 = num(c.fn->held_()[3]); const Value R3_19962 = c.fn->held_()[4]; const Value lv_19980 = c.fn->held_()[5]; return Value(f2225(c[0], land_17732, n3_19956, f3_17735, i0_19959, R3_19962, lv_19980)); }
// function 55869
Value w2275(const Call& c) { (void)c;     Value p2_20298 = c[0]; Value q2_20299 = c[1]; 
return Value(({ Value t38463 = get(p2_20298, NM(64), SITE(24647)); (num(t38463) - num(get(q2_20299, NM(64), SITE(24648)))); }));
}
// tint4 66910
Value f2533(Value q2_22031, Value K_22021) { 
return ({ const Value t42154 = K_22021; ({ const Value t42155[] = {({ const Value t42156 = K_22021; ({ const Value t42157[] = {({ const Value t42158 = get(K_22021, NM(154), SITE(26913)); ({ const Value t42159[] = {({ const Value t42160 = K_22021; ({ const Value t42161[] = {q2_22031}; invoke(t42160, NM(1452), SITE(26914), t42161, uint32_t(1)); }); })}; invoke(t42158, NM(237), SITE(26915), t42159, uint32_t(1)); }); }), get(get(K_22021, NM(154), SITE(26916)), NM(63), SITE(26917)), Value(0.15)}; invoke(t42156, NM(199), SITE(26918), t42157, uint32_t(3)); }); })}; invoke(t42154, NM(198), SITE(26919), t42155, uint32_t(1)); }); });
}
Value w2533(const Call& c) { (void)c; const Value K_22021 = c.fn->held_()[0]; return Value(f2533(c[0], K_22021)); }
// function 79952
Value w2830(const Call& c) { (void)c;   const Value f3_24642 = c.fn->held_()[0];  Value c2_24643 = c[0]; Value dim10_24644 = c[1]; Value x02_24645 = c[2]; Value q2_24646 = c[3]; 
(void)({ const Value t47606 = c2_24643; ({ const Value t47607[] = {Value((-num(x02_24645))), Value(0.0)}; invoke(t47606, NM(165), SITE(30134), t47607, uint32_t(2)); }); });
(void)({ const Value t47608[] = {c2_24643, dim10_24644, Value(function(w2831, "", 2, {dim10_24644, c2_24643}, 2)), q2_24646}; call(f3_24642, undefined, t47608, uint32_t(4)); });
return undefined;
}
// hotel2 80024
Value f2844(Value K_24716, Value P14_24717, Value r_24718, Value mat5_24719, Value i_24720, Value G15_24721, Value X_24722) { Globals& G = *now_; 
const Value t47700 = K_24716; needObject(t47700); Value L2_24723 = get(t47700, NM(154), SITE(30218)); double fl_24724 = (2.0 + double(i32((num(({ const Value t47701[] = {Value(1.0)}; call(r_24718, undefined, t47701, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_24725 = 3.1; double y02_24726 = 4.0; double top2_24727 = (y02_24726 + (fl_24724 * h4_24725)); double a2_24728 = 0.7; double w_24729 = ({ double t47703 = (num(G15_24721) - 1.6); (t47703 - (2.4 * num(({ const Value t47702[] = {Value(2.0)}; call(r_24718, undefined, t47702, uint32_t(1)); })))); }); double mid__24730 = (a2_24728 + (w_24729 / 2.0)); double kind3_24731 = double(i32((num(({ const Value t47704[] = {Value(3.0)}; call(r_24718, undefined, t47704, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_24732 = ({ const Value t47705[] = {({ Value t47707 = G.PASTEL_2308; element(t47707, double(i32((num(({ const Value t47706[] = {Value(4.0)}; call(r_24718, undefined, t47706, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24719, undefined, t47705, uint32_t(1)); }); Value trim_24733 = ({ const Value t47708[] = {({ Value t47710 = G.TRIM_2309; element(t47710, double(i32((num(({ const Value t47709[] = {Value(5.0)}; call(r_24718, undefined, t47709, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24719, undefined, t47708, uint32_t(1)); }); Value pale2_24734 = ({ const Value t47711[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24719, undefined, t47711, uint32_t(1)); }); Value col_24735 = ({ Value t47714 = G.NEON3_2073; element(t47714, ({ Value t47713 = G.TUBES_2310; element(t47713, double(i32((num(({ const Value t47712[] = {Value(6.0)}; call(r_24718, undefined, t47712, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two6_24736 = ({ Value t47717 = G.NEON3_2073; element(t47717, ({ Value t47716 = G.TUBES_2310; element(t47716, double(i32((num(({ const Value t47715[] = {Value(7.0)}; call(r_24718, undefined, t47715, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_24737 = ({ Value t47719 = G.HOTELS_2364; element(t47719, Jmod((Jmod(({ double t47718 = (num(i_24720) * 5.0); (t47718 + double(i32(num(get(get(K_24716, NM(101), SITE(30219)), NM(86), SITE(30220)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_24738 = less(get(P14_24717, NM(200), SITE(30221)), Value(4.0), 1); bool vert_24739 = ((kind3_24731 == 2.0) || ((!(kind3_24731 == 1.0) && less(lengthOf(name_24737, SITE(30222)), Value(8.0), 0)) && less(({ const Value t47720[] = {Value(15.0)}; call(r_24718, undefined, t47720, uint32_t(1)); }), Value(0.6), 0))); Value sign4_24740 = ({ const Value t47721 = K_24716; ({ const Value t47722[] = {({ const Value t47723 = col_24735; ({ const Value t47724[] = {Value(function(w2845, "", 1, {}, 2))}; invoke(t47723, NM(41), SITE(30223), t47724, uint32_t(1)); }); }), col_24735, ({ const Value t47725[] = {get(L2_24723, NM(189), SITE(30224)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t47725, uint32_t(3)); })}; invoke(t47721, NM(199), SITE(30225), t47722, uint32_t(3)); }); }); double W8_24741 = ((kind3_24731 == 2.0) ? (w_24729 * 0.3) : (w_24729 * 0.26)); bool night10_24742 = less(get(L2_24723, NM(189), SITE(30226)), Value(0.01), 1);
if ((kind3_24731 == 1.0)) {
(void)({ const Value t47726 = P14_24717; ({ const Value t47727[] = {listed({listed({Value(a2_24728), Value(0.0)}), listed({Value(a2_24728), Value(top2_24727)}), listed({Value(((a2_24728 + w_24729) - 2.4)), Value(top2_24727)}), listed({Value((a2_24728 + w_24729)), Value(top2_24727), Value((a2_24728 + w_24729)), Value((top2_24727 - 2.4))}), listed({Value((a2_24728 + w_24729)), Value(0.0)})}), wall4_24732}; invoke(t47726, NM(461), SITE(30227), t47727, uint32_t(2)); }); });
} else {
(void)({ const Value t47728 = P14_24717; ({ const Value t47729[] = {Value(a2_24728), Value(0.0), Value(w_24729), Value(top2_24727), wall4_24732}; invoke(t47728, NM(212), SITE(30228), t47729, uint32_t(5)); }); });
}
double cx_24743 = ((kind3_24731 == 2.0) ? ((a2_24728 + (W8_24741 / 2.0)) + 0.6) : mid__24730); double H6_24744 = ((kind3_24731 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t47730[] = {Value(9.0)}; call(r_24718, undefined, t47730, uint32_t(1)); })))));
(void)({ const Value t47731 = P14_24717; ({ const Value t47732[] = {Value((a2_24728 - 0.1)), Value((top2_24727 - 0.15)), Value((w_24729 + ((kind3_24731 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_24733}; invoke(t47731, NM(212), SITE(30229), t47732, uint32_t(5)); }); });
if (!(kind3_24731 == 1.0)) {
{
(void)({ const Value t47733 = P14_24717; ({ const Value t47734[] = {listed({listed({Value((cx_24743 - W8_24741)), Value(top2_24727)}), listed({Value((cx_24743 - W8_24741)), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 - (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 - (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 - (W8_24741 * 0.3))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 - (W8_24741 * 0.3))), Value((top2_24727 + H6_24744))}), listed({Value((cx_24743 + (W8_24741 * 0.3))), Value((top2_24727 + H6_24744))}), listed({Value((cx_24743 + (W8_24741 * 0.3))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 + (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 + (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 + W8_24741)), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 + W8_24741)), Value(top2_24727)})}), wall4_24732}; invoke(t47733, NM(211), SITE(30230), t47734, uint32_t(2)); }); });
(void)({ const Value t47735 = P14_24717; ({ const Value t47736[] = {Value((cx_24743 - (W8_24741 * 0.62))), Value((y02_24726 - 0.4)), Value((W8_24741 * 1.24)), Value(((top2_24727 - y02_24726) + (H6_24744 * 0.75))), wall4_24732, Value(true)}; invoke(t47735, NM(212), SITE(30231), t47736, uint32_t(6)); }); });
}
}
{ double e_24750 = 0.0;
for (; (e_24750 < fl_24724); (e_24750 = (e_24750 + 1.0))) {
{
double y_24751 = ((y02_24726 + (e_24750 * h4_24725)) + 0.75);
if ((kind3_24731 == 1.0)) {
{
{ double q2_24752 = 0.0;
for (; (q2_24752 < 6.0); (q2_24752 = (q2_24752 + 1.0))) {
(void)({ const Value t47739 = P14_24717; ({ const Value t47740[] = {Value(((a2_24728 + 0.8) + ((q2_24752 * (w_24729 - 1.6)) / 6.0))), Value(y_24751), Value((((w_24729 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t47741[] = {K_24716, ({ const Value t47742[] = {i_24720, Value(e_24750), Value(q2_24752)}; call(G.hash_29, undefined, t47742, uint32_t(3)); })}; call(G.pane3_2077, undefined, t47741, uint32_t(2)); }), Value(big3_24738)}; invoke(t47739, NM(212), SITE(30232), t47740, uint32_t(6)); }); });
} }
(void)({ const Value t47743 = P14_24717; ({ const Value t47744[] = {Value((a2_24728 - 0.1)), Value((y_24751 + 1.62)), Value((w_24729 + 0.3)), Value(0.22), trim_24733}; invoke(t47743, NM(212), SITE(30233), t47744, uint32_t(5)); }); });
(void)({ const Value t47745 = P14_24717; ({ const Value t47746[] = {Value((a2_24728 - 0.1)), Value((y_24751 - 0.3)), Value((w_24729 + 0.3)), Value(0.16), pale2_24734, Value(false)}; invoke(t47745, NM(212), SITE(30234), t47746, uint32_t(6)); }); });
}
} else {
{
Value l_24753 = listed({listed({Value((a2_24728 + 0.8)), Value(((cx_24743 - (W8_24741 * 0.62)) - 0.4))}), listed({Value(((cx_24743 + (W8_24741 * 0.62)) + 0.4)), Value(((a2_24728 + w_24729) - 0.8))})});
for (Walk t47747(l_24753); t47747.next();) { const Value t47748 = listOf(t47747.now()); Value p_24754 = element(t47748, 0.0); Value q2_24755 = element(t47748, 1.0);
{
double n3_24756 = Jmax(0.0, std::floor(((num(q2_24755) - num(p_24754)) / 2.3)));
{ double v_24757 = 0.0;
for (; (v_24757 < n3_24756); (v_24757 = (v_24757 + 1.0))) {
{
double x_24758 = (num(add(p_24754, Value((({ double t47750 = (v_24757 + 0.5); (t47750 * (num(q2_24755) - num(p_24754))); }) / n3_24756)))) - 0.85);
(void)({ const Value t47751 = P14_24717; ({ const Value t47752[] = {Value(x_24758), Value(y_24751), Value(1.7), Value(1.5), ({ const Value t47753[] = {K_24716, ({ const Value t47754[] = {i_24720, Value(e_24750), Value(double(i32(num(add(Value(v_24757), p_24754))) | i32(0.0)))}; call(G.hash_29, undefined, t47754, uint32_t(3)); })}; call(G.pane3_2077, undefined, t47753, uint32_t(2)); }), Value(big3_24738)}; invoke(t47751, NM(212), SITE(30235), t47752, uint32_t(6)); }); });
if (big3_24738) {
(void)({ const Value t47755 = P14_24717; ({ const Value t47756[] = {listed({listed({listed({Value((x_24758 + 0.85)), Value(y_24751)}), listed({Value((x_24758 + 0.85)), Value((y_24751 + 1.5))})})}), ({ const Value t47757 = K_24716; ({ const Value t47758[] = {G.BLACK14_2306, Value(0.3)}; invoke(t47757, NM(198), SITE(30236), t47758, uint32_t(2)); }); }), Value(0.7)}; invoke(t47755, NM(213), SITE(30237), t47756, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_24756)) {
(void)({ const Value t47759 = P14_24717; ({ const Value t47760[] = {Value((num(p_24754) - 0.2)), Value((y_24751 + 1.62)), Value(((num(q2_24755) - num(p_24754)) + 0.4)), Value(0.24), pale2_24734}; invoke(t47759, NM(212), SITE(30238), t47760, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t47761[] = {Value(10.0)}; call(r_24718, undefined, t47761, uint32_t(1)); }), Value(0.5), 0) && !(kind3_24731 == 2.0)) && !(less(lengthOf(name_24737, SITE(30239)), Value(8.0), 0) && less(({ const Value t47762[] = {Value(15.0)}; call(r_24718, undefined, t47762, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t47763 = P14_24717; ({ const Value t47764[] = {Value((cx_24743 - 0.9)), Value(y_24751), Value(1.8), Value(1.5), ({ const Value t47765[] = {K_24716, ({ const Value t47766[] = {i_24720, Value(e_24750), Value(77.0)}; call(G.hash_29, undefined, t47766, uint32_t(3)); })}; call(G.pane3_2077, undefined, t47765, uint32_t(2)); }), Value(big3_24738)}; invoke(t47763, NM(212), SITE(30240), t47764, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_24731 == 1.0)) {
{
Value fins_24759 = (less(({ const Value t47767[] = {Value(10.0)}; call(r_24718, undefined, t47767, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W8_24741) * 0.5)), Value((W8_24741 * 0.5))}) : (vert_24739 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t47768 = P14_24717; ({ const Value t47769[] = {({ const Value t47770 = fins_24759; ({ const Value t47771[] = {Value(function(w2846, "", 1, {Value(cx_24743), Value(y02_24726), Value(top2_24727), Value(H6_24744)}, 2))}; invoke(t47770, NM(41), SITE(30241), t47771, uint32_t(1)); }); }), trim_24733, Value(Jmax(1.4, (0.26 * num(get(P14_24717, NM(200), SITE(30242))))))}; invoke(t47768, NM(213), SITE(30243), t47769, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t47772 = P14_24717; ({ const Value t47773[] = {({ Arr* t47774 = array(3); t47774->push(listed({listed({Value((a2_24728 + 1.0)), Value((top2_24727 + 1.1))}), listed({Value(((a2_24728 + w_24729) - 3.0)), Value((top2_24727 + 1.1))})})); t47774->push(listed({listed({Value((a2_24728 + 1.0)), Value((top2_24727 + 0.6))}), listed({Value(((a2_24728 + w_24729) - 3.0)), Value((top2_24727 + 0.6))})})); spread(t47774, ({ const Value t47775 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47776[] = {Value(function(w2847, "", 1, {Value(a2_24728), Value(w_24729), Value(top2_24727)}, 2))}; invoke(t47775, NM(41), SITE(30244), t47776, uint32_t(1)); }); })); Value{t47774}; }), pale2_24734, Value(1.1)}; invoke(t47772, NM(213), SITE(30245), t47773, uint32_t(3)); }); });
(void)({ const Value t47777 = P14_24717; ({ const Value t47778[] = {listed({listed({listed({Value((a2_24728 + 3.0)), Value((top2_24727 + 0.4))}), listed({Value((a2_24728 + 3.0)), Value((top2_24727 + 6.0))})})}), trim_24733, Value(1.5)}; invoke(t47777, NM(213), SITE(30246), t47778, uint32_t(3)); }); });
for (Walk t47779(listed({Value(1.4), Value(2.8)})); t47779.next();) { Value x_24762 = t47779.now();
(void)({ const Value t47780 = P14_24717; ({ const Value t47781[] = {Value(((a2_24728 + w_24729) - num(x_24762))), Value(2.2), Value(0.45), ({ const Value t47782[] = {K_24716, ({ const Value t47783[] = {Value(11.0)}; call(r_24718, undefined, t47783, uint32_t(1)); })}; call(G.pane3_2077, undefined, t47782, uint32_t(2)); })}; invoke(t47780, NM(215), SITE(30247), t47781, uint32_t(4)); }); });
}
}
}
(void)({ const Value t47784 = P14_24717; ({ const Value t47785[] = {Value((a2_24728 + 0.5)), Value(0.5), Value((w_24729 - 1.0)), Value(2.6), ({ const Value t47786 = K_24716; ({ const Value t47787[] = {({ const Value t47788 = K_24716; ({ const Value t47789[] = {({ const Value t47790 = L2_24723; ({ const Value t47791[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t47790, NM(237), SITE(30248), t47791, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L2_24723, NM(189), SITE(30249)))))}; invoke(t47788, NM(199), SITE(30250), t47789, uint32_t(3)); }); })}; invoke(t47786, NM(198), SITE(30251), t47787, uint32_t(1)); }); })}; invoke(t47784, NM(212), SITE(30252), t47785, uint32_t(5)); }); });
{ double e_24763 = 0.0;
for (; (e_24763 < 4.0); (e_24763 = (e_24763 + 1.0))) {
(void)({ const Value t47793 = P14_24717; ({ const Value t47794[] = {Value(((a2_24728 + 1.2) + ((e_24763 * (w_24729 - 2.6)) / 4.0))), Value(0.7), Value((((w_24729 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t47795 = K_24716; ({ const Value t47796[] = {({ const Value t47797 = K_24716; ({ const Value t47798[] = {({ const Value t47799 = L2_24723; ({ const Value t47800[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t47799, NM(237), SITE(30253), t47800, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_24723, NM(189), SITE(30254)))))}; invoke(t47797, NM(199), SITE(30255), t47798, uint32_t(3)); }); })}; invoke(t47795, NM(198), SITE(30256), t47796, uint32_t(1)); }); }), Value(false)}; invoke(t47793, NM(212), SITE(30257), t47794, uint32_t(6)); }); });
} }
(void)f229(K_24716, P14_24717, Value((a2_24728 + 1.0)), 0.7, (w_24729 - 2.4), 2.1, i_24720, get(L2_24723, NM(189), SITE(30258)));
(void)({ const Value t47801 = P14_24717; ({ const Value t47802[] = {Value((a2_24728 - 0.5)), Value(3.1), Value((w_24729 + 1.0)), Value(0.5), pale2_24734}; invoke(t47801, NM(212), SITE(30259), t47802, uint32_t(5)); }); });
(void)({ const Value t47803 = P14_24717; ({ const Value t47804[] = {Value((a2_24728 - 0.5)), Value(3.1), Value((w_24729 + 1.0)), Value(0.16), trim_24733, Value(false)}; invoke(t47803, NM(212), SITE(30260), t47804, uint32_t(6)); }); });
(void)({ const Value t47805 = P14_24717; ({ const Value t47806[] = {({ const Value t47807 = global(NM(136), SITE(30261)); ({ const Value t47808[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w2848, "", 2, {Value(a2_24728), Value(w_24729)}, 2))}; invoke(t47807, NM(80), SITE(30262), t47808, uint32_t(2)); }); }), pale2_24734, Value(Jmax(1.3, (0.2 * num(get(P14_24717, NM(200), SITE(30263))))))}; invoke(t47805, NM(213), SITE(30264), t47806, uint32_t(3)); }); });
(void)({ const Value t47809 = P14_24717; ({ const Value t47810[] = {Value((a2_24728 - 0.3)), Value(0.0), Value((w_24729 + 0.6)), Value(0.75), ({ const Value t47811[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_24719, undefined, t47811, uint32_t(1)); })}; invoke(t47809, NM(212), SITE(30265), t47810, uint32_t(5)); }); });
if (less(({ const Value t47812[] = {Value(12.0)}; call(r_24718, undefined, t47812, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_24766 = ({ const Value t47813[] = {({ Value t47815 = G.SHADE_2311; element(t47815, double(i32((num(({ const Value t47814[] = {Value(13.0)}; call(r_24718, undefined, t47814, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24719, undefined, t47813, uint32_t(1)); });
{ double e_24767 = 0.0;
for (; (e_24767 < 3.0); (e_24767 = (e_24767 + 1.0))) {
(void)({ const Value t47817[] = {K_24716, P14_24717, Value(((a2_24728 + 2.0) + ((e_24767 * (w_24729 - 4.0)) / 2.0))), Value(2.9), q2_24766, Value(0.0)}; call(G.parasol2_2352, undefined, t47817, uint32_t(6)); });
} }
}
}
if (less(get(L2_24723, NM(189), SITE(30266)), Value(0.97), 0)) {
{
{ double e_24768 = 0.0;
for (; (e_24768 < 3.0); (e_24768 = (e_24768 + 1.0))) {
if (less(({ const Value t47819[] = {Value((20.0 + e_24768))}; call(r_24718, undefined, t47819, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47820 = K_24716; ({ const Value t47821[] = {({ Value t47822 = add(add(X_24722, Value(a2_24728)), Value(2.6)); add(t47822, Value(((e_24768 * w_24729) * 0.3))); }), Value(58.6), ({ Obj* t47823 = object(3); copyInto(t47823, ({ const Value t47824 = K_24716; ({ const Value t47825[] = {Value(({ double t47826 = (num(i_24720) * 3.0); (t47826 + e_24768); }))}; invoke(t47824, NM(330), SITE(30267), t47825, uint32_t(1)); }); })); t47823->put(NM(95), (truthy(double(i32(e_24768) & i32(1.0))) ? TX(856) : TX(51))); t47823->put(NM(96), Value((less(({ const Value t47827[] = {Value((24.0 + e_24768))}; call(r_24718, undefined, t47827, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47823}; })}; invoke(t47820, NM(107), SITE(30268), t47821, uint32_t(3)); }); });
}
} }
}
}
double t_24745 = Jmod((Jmod(num(get(get(K_24716, NM(103), SITE(30269)), NM(104), SITE(30270))), 24.0) + 24.0), 24.0); double on13_24746 = ({ Value t47832 = ({ const Value t47828[] = {Value(t_24745), Value(16.5), Value(17.5)}; call(G.ease_28, undefined, t47828, uint32_t(3)); }); Jmax(num(t47832), (1.0 - num(({ const Value t47829[] = {Value(t_24745), Value((3.0 + (2.0 * num(({ const Value t47830[] = {Value(14.0)}; call(r_24718, undefined, t47830, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t47831[] = {Value(14.0)}; call(r_24718, undefined, t47831, uint32_t(1)); })))))}; call(G.ease_28, undefined, t47829, uint32_t(3)); })))); }); double wink_24747 = ((less(({ const Value t47833[] = {i_24720, Value(5.0)}; call(G.hash_29, undefined, t47833, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t47834[] = {i_24720, Value(std::floor((num(get(K_24716, NM(105), SITE(30271))) * 7.0)))}; call(G.hash_29, undefined, t47834, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_24748 = (on13_24746 * wink_24747);
if ((kind3_24731 == 1.0)) {
(void)({ const Value t47835[] = {K_24716, P14_24717, name_24737, Value((mid__24730 - 0.6)), Value((top2_24727 + 1.5)), Value(1.35), sign4_24740, Value(lit6_24748)}; call(G.neonText2_2081, undefined, t47835, uint32_t(8)); });
} else {
if (vert_24739) {
{
Value n3_24769 = lengthOf(name_24737, SITE(30272)); double sh3_24770 = Jmin(1.1, ((((top2_24727 + (H6_24744 * 0.6)) - y02_24726) - 0.4) / num(n3_24769)));
{ double q2_24771 = 0.0;
for (; less(Value(q2_24771), n3_24769, 0); (q2_24771 = (q2_24771 + 1.0))) {
(void)({ const Value t47837[] = {K_24716, P14_24717, element(name_24737, q2_24771), Value(cx_24743), Value(((top2_24727 + (H6_24744 * 0.62)) - ((q2_24771 + 1.0) * sh3_24770))), Value((sh3_24770 * 0.92)), sign4_24740, Value(lit6_24748)}; call(G.neonText2_2081, undefined, t47837, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t47838[] = {K_24716, P14_24717, name_24737, Value(cx_24743), Value(3.75), Value(1.15), sign4_24740, Value(lit6_24748)}; call(G.neonText2_2081, undefined, t47838, uint32_t(8)); });
}
}
if ((night10_24742 || (kind3_24731 == 1.0))) {
{ double e_24772 = 0.0;
for (; (e_24772 < fl_24724); (e_24772 = (e_24772 + 1.0))) {
{
double y_24773 = ((y02_24726 + (e_24772 * h4_24725)) + 2.4);
(void)({ const Value t47840[] = {K_24716, P14_24717, ((kind3_24731 == 1.0) ? listed({listed({listed({Value(a2_24728), Value((y_24773 + 0.3))}), listed({Value((a2_24728 + w_24729)), Value((y_24773 + 0.3))})})}) : listed({listed({listed({Value((a2_24728 + 0.6)), Value((y_24773 + 0.24))}), listed({Value(((cx_24743 - (W8_24741 * 0.62)) - 0.2)), Value((y_24773 + 0.24))})}), listed({listed({Value(((cx_24743 + (W8_24741 * 0.62)) + 0.2)), Value((y_24773 + 0.24))}), listed({Value(((a2_24728 + w_24729) - 0.6)), Value((y_24773 + 0.24))})})})), (truthy(double(i32(e_24772) & i32(1.0))) ? two6_24736 : col_24735), Value(1.2), Value(lit6_24748)}; call(G.tube4_2080, undefined, t47840, uint32_t(6)); });
}
} }
}
if (night10_24742) {
{
(void)({ const Value t47841[] = {K_24716, P14_24717, listed({listed({listed({Value((a2_24728 - 0.5)), Value(3.06)}), listed({Value(((a2_24728 + w_24729) + 0.5)), Value(3.06)})})}), two6_24736, Value(1.3), Value(lit6_24748)}; call(G.tube4_2080, undefined, t47841, uint32_t(6)); });
if (!(kind3_24731 == 1.0)) {
(void)({ const Value t47842[] = {K_24716, P14_24717, listed({listed({listed({Value((cx_24743 - W8_24741)), Value((top2_24727 + 0.1))}), listed({Value((cx_24743 - W8_24741)), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 - (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 - (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 - (W8_24741 * 0.3))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 - (W8_24741 * 0.3))), Value((top2_24727 + H6_24744))}), listed({Value((cx_24743 + (W8_24741 * 0.3))), Value((top2_24727 + H6_24744))}), listed({Value((cx_24743 + (W8_24741 * 0.3))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 + (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.75)))}), listed({Value((cx_24743 + (W8_24741 * 0.62))), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 + W8_24741)), Value((top2_24727 + (H6_24744 * 0.4)))}), listed({Value((cx_24743 + W8_24741)), Value((top2_24727 + 0.1))})})}), col_24735, Value(1.3), Value(lit6_24748)}; call(G.tube4_2080, undefined, t47842, uint32_t(6)); });
}
(void)({ const Value t47843[] = {K_24716, ({ const Value t47844 = P14_24717; ({ const Value t47845[] = {Value(cx_24743)}; invoke(t47844, NM(90), SITE(30273), t47845, uint32_t(1)); }); }), ({ const Value t47846 = P14_24717; ({ const Value t47847[] = {Value((top2_24727 - 2.0))}; invoke(t47846, NM(207), SITE(30274), t47847, uint32_t(1)); }); }), Value((9.0 * num(get(P14_24717, NM(200), SITE(30275))))), col_24735, Value(((0.24 * num(get(L2_24723, NM(189), SITE(30276)))) * lit6_24748))}; call(G.glow2_2079, undefined, t47843, uint32_t(6)); });
}
}
(void)({ double t47851 = (9.0 + (4.0 * num(({ const Value t47848[] = {Value(16.0)}; call(r_24718, undefined, t47848, uint32_t(1)); })))); double t47852 = ((num(i_24720) * 7.0) + 1.0); Value t47853 = ({ const Value t47849[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_24719, undefined, t47849, uint32_t(1)); }); f2823(K_24716, P14_24717, Value((-0.4)), Value(t47851), Value(t47852), t47853, (less(({ const Value t47850[] = {Value(17.0)}; call(r_24718, undefined, t47850, uint32_t(1)); }), Value(0.6), 0) ? TX(2032) : TX(2033))); });
return undefined;
}
Value w2844(const Call& c) { (void)c;  return Value(f2844(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lay 84316
Value w2935(const Call& c) { Globals& G = *now_; (void)c;     Value K_25553 = c[0]; Value key7_25554 = c[1]; Value w_25555 = c[2]; Value lo_25556 = c[3]; Value hi_25557 = c[4]; Value x_25558 = c[5]; Value y_25559 = c[6]; Value m3_25560 = c[7]; Value paint4_25561 = c[8]; Value t49796 = c[9]; if (t49796.undef()) t49796 = get(get(K_25553, NM(154), SITE(31342)), NM(189), SITE(31343)); Value n3_25562 = t49796; Value t49797 = c[10]; if (t49797.undef()) t49797 = Value(object()); const Value t49798 = t49797; needObject(t49798); Value t49799 = get(t49798, NM(741), SITE(31344)); if (t49799.undef()) t49799 = Value(false); Value down5_25563 = t49799; Value t49800 = get(t49798, NM(75), SITE(31345)); if (t49800.undef()) t49800 = Value(1.0); Value a2_25564 = t49800; Value t49801 = get(t49798, NM(965), SITE(31346)); if (t49801.undef()) t49801 = Value(false); Value flip4_25565 = t49801; 
if (truthy(get(K_25553, NM(1574), SITE(31347)))) {
{
(void)({ const Value t49802 = K_25553; ({ const Value t49803[] = {TX(2092), made(SHAPE(457), {key7_25554, w_25555, lo_25556, hi_25557, x_25558, Value((1.0 / num(m3_25560))), Value((-num(y_25559))), paint4_25561, down5_25563, a2_25564, flip4_25565})}; invoke(t49802, NM(1574), SITE(31348), t49803, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t49805 = ({ Value t49804 = x_25558; add(t49804, Value(((num(w_25555) * num(m3_25560)) / 2.0))); }); less(t49805, Value((num(get(get(K_25553, NM(212), SITE(31349)), NM(0), SITE(31350))) - 2.0)), 0); }) || ({ double t49807 = ({ Value t49806 = x_25558; (num(t49806) - ((num(w_25555) * num(m3_25560)) / 2.0)); }); less(Value(t49807), add(get(K_25553, NM(272), SITE(31351)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t49808 = K_25553; needObject(t49808); Value c2_25566 = get(t49808, NM(110), SITE(31352)); Value S37_25567 = f2933(key7_25554, w_25555, lo_25556, hi_25557, m3_25560, paint4_25561); Value o_25568 = get(c2_25566, NM(163), SITE(31353));
if (!truthy(S37_25567)) {
{
(void)({ const Value t49809 = c2_25566; invoke(t49809, NM(54), SITE(31354), nullptr, uint32_t(0)); });
(void)({ const Value t49810 = c2_25566; ({ const Value t49811[] = {x_25558, y_25559}; invoke(t49810, NM(165), SITE(31355), t49811, uint32_t(2)); }); });
(void)({ const Value t49812 = c2_25566; ({ const Value t49813[] = {(truthy(flip4_25565) ? Value((-num(m3_25560))) : m3_25560), (truthy(down5_25563) ? m3_25560 : Value((-num(m3_25560))))}; invoke(t49812, NM(137), SITE(31356), t49813, uint32_t(2)); }); });
(void)({ const double t49814 = (num(o_25568) * num(a2_25564)); set(c2_25566, NM(163), Value(t49814), SITE(31357)); t49814; });
(void)({ const Value t49815[] = {({ const Value t49816[] = {c2_25566, Value((less(n3_25562, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_25560)))}; construct(G.Brush_2529, t49816, uint32_t(3)); })}; call(paint4_25561, undefined, t49815, uint32_t(1)); });
(void)({ const Value t49817 = c2_25566; invoke(t49817, NM(61), SITE(31358), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t49818 = down5_25563; truthy(t49818) ? t49818 : flip4_25565; }))) {
{
(void)({ const Value t49819 = c2_25566; invoke(t49819, NM(54), SITE(31359), nullptr, uint32_t(0)); });
(void)({ const Value t49820 = c2_25566; ({ const Value t49821[] = {x_25558, y_25559}; invoke(t49820, NM(165), SITE(31360), t49821, uint32_t(2)); }); });
(void)({ const Value t49822 = c2_25566; ({ const Value t49823[] = {Value((truthy(flip4_25565) ? (-1.0) : 1.0)), Value((truthy(down5_25563) ? (-1.0) : 1.0))}; invoke(t49822, NM(137), SITE(31361), t49823, uint32_t(2)); }); });
(void)(x_25558 = (y_25559 = Value(0.0)));
}
}
double X_25569 = ({ Value t49824 = x_25558; (num(t49824) - ((num(get(S37_25567, NM(30), SITE(31362))) / 2.0) * num(m3_25560))); }); double Y_25570 = ({ Value t49825 = y_25559; (num(t49825) - (num(get(S37_25567, NM(616), SITE(31363))) * num(m3_25560))); }); double W8_25571 = (num(get(S37_25567, NM(30), SITE(31364))) * num(m3_25560)); double H6_25572 = (num(get(S37_25567, NM(167), SITE(31365))) * num(m3_25560));
(void)({ const double t49826 = (num(o_25568) * num(a2_25564)); set(c2_25566, NM(163), Value(t49826), SITE(31366)); t49826; });
if ((less(n3_25562, Value(0.995), 0) || less(a2_25564, Value(1.0), 0))) {
(void)({ const Value t49827 = c2_25566; ({ const Value t49828[] = {get(S37_25567, NM(231), SITE(31367)), Value(X_25569), Value(Y_25570), Value(W8_25571), Value(H6_25572)}; invoke(t49827, NM(164), SITE(31368), t49828, uint32_t(5)); }); });
}
if (less(n3_25562, Value(0.005), 1)) {
{
(void)({ const double t49829 = ((num(o_25568) * num(a2_25564)) * num(n3_25562)); set(c2_25566, NM(163), Value(t49829), SITE(31369)); t49829; });
(void)({ const Value t49830 = c2_25566; ({ const Value t49831[] = {get(S37_25567, NM(300), SITE(31370)), Value(X_25569), Value(Y_25570), Value(W8_25571), Value(H6_25572)}; invoke(t49830, NM(164), SITE(31371), t49831, uint32_t(5)); }); });
}
}
(void)({ const Value t49832 = o_25568; set(c2_25566, NM(163), t49832, SITE(31372)); t49832; });
if (truthy(({ const Value t49833 = down5_25563; truthy(t49833) ? t49833 : flip4_25565; }))) {
(void)({ const Value t49834 = c2_25566; invoke(t49834, NM(61), SITE(31373), nullptr, uint32_t(0)); });
}
return undefined;
}
// under3 87032
Value f3117(Value K_26753, Value Q_26754, Value far6_26755, Value z_26756, Value z2_26757, Value P14_26758) { Globals& G = *now_; 
{ double i_26759 = 0.0;
for (; ({ double t52706 = i_26759; less(Value(t52706), lengthOf(G.DZ_2615, SITE(33139)), 0); }); (i_26759 = (i_26759 + 1.0))) {
{
Value Z6_26760 = ({ Value t52707 = G.DZ_2615; element(t52707, i_26759); });
if (((less(Z6_26760, z_26756, 3) || less(Z6_26760, z2_26757, 0)) || less(Z6_26760, Value((num(far6_26755) - 90.0)), 1))) {
continue;
}
double u_26761 = (num(Z6_26760) / 1500.0);
(void)({ Value t52709 = add(Z6_26760, Value(24.0)); f2963(K_26753, Q_26754, t52709, ({ const Value t52708[] = {((Jmod(i_26759, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_26759, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_26758, undefined, t52708, uint32_t(1)); }), MISSING); });
if ((i_26759 == 4.0)) {
(void)f3121(K_26753, Q_26754, add(Z6_26760, Value(30.0)));
}
if (truthy(Jmod(i_26759, 2.0))) {
(void)f2970(K_26753, Q_26754, add(Z6_26760, Value(18.0)), 0.6);
}
if (less(Z6_26760, Value(200.0), 1)) {
(void)f2954(K_26753, Q_26754, Z6_26760, made(SHAPE(477), {Value((40.0 + (num(Z6_26760) * 0.02))), Value((0.82 - (0.3 * double((i_26759 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_26761)) + 40.0))}), Value(0.12)}));
} else {
(void)f2954(K_26753, Q_26754, Z6_26760, made(SHAPE(482), {(less(Z6_26760, Value(120.0), 1) ? TX(1400) : TX(173)), Value(46.0), Value(0.6), (less(Z6_26760, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t52710 = (num(Z6_26760) - 10.0); f3069(K_26753, Q_26754, t52710, (less(Z6_26760, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_26759 == 5.0)) {
(void)f2971(K_26753, Q_26754, (num(Z6_26760) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// heaven3 87412
Value f3164(Value E2_27005) { Globals& G = *now_; 
const Value t53140 = E2_27005; needObject(t53140); Value w_27006 = get(t53140, NM(101), SITE(33449)); Value s2_27007 = get(t53140, NM(64), SITE(33450)); Value c2_27008 = get(t53140, NM(110), SITE(33451)); Value L2_27009 = get(t53140, NM(154), SITE(33452)); Value box10_27010 = get(t53140, NM(212), SITE(33453)); Value right_27011 = get(t53140, NM(272), SITE(33454)); Value yh_27012 = get(t53140, NM(587), SITE(33455)); Value turn4_27013 = get(t53140, NM(341), SITE(33456)); Value f3_27014 = get(t53140, NM(166), SITE(33457)); Value time_27015 = get(t53140, NM(105), SITE(33458)); double view10_27016 = (num(({ const Value t53141 = w_27006; ({ const Value t53142[] = {s2_27007}; invoke(t53141, NM(390), SITE(33459), t53142, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_27017 = (num(f3_27014) / 444.0); double near13_27018 = M_PI;
if (less(get(L2_27009, NM(300), SITE(33460)), Value(0.02), 1)) {
{
Value el2_27024 = f3162(get(w_27006, NM(86), SITE(33461))); double px3_27025 = (truthy(get(get(E2_27005, NM(103), SITE(33464)), NM(40), SITE(33465))) ? Jmin((M_PI * 0.99), (((num(right_27011) - num(get(box10_27010, NM(0), SITE(33462)))) / 2.0) / num(f3_27014))) : std::atan((((num(right_27011) - num(get(box10_27010, NM(0), SITE(33463)))) / 2.0) / num(f3_27014)))); double top2_27026 = std::atan(((num(yh_27012) - num(get(box10_27010, NM(33), SITE(33466)))) / num(f3_27014)));
if (truthy(el2_27024)) {
{
double X02_27027 = ({ double t53143 = Jmod((Jmod(((view10_27016 - px3_27025) / G.TAU47_2621), 1.0) + 1.0), 1.0); (t53143 * G.NW_2635); }); double W8_27028 = ({ double t53144 = ((2.0 * px3_27025) / G.TAU47_2621); (t53144 * G.NW_2635); }); double y02_27029 = Jmax(0.0, ((0.5 - (top2_27026 / 2.2)) * G.NH_2636)); double y12_27030 = (0.5 * G.NH_2636); double one7_27031 = Jmin(W8_27028, (G.NW_2635 - X02_27027)); double cut3_27032 = ((one7_27031 / W8_27028) * (num(right_27011) - num(get(box10_27010, NM(0), SITE(33467)))));
(void)({ const double t53145 = (0.8 * num(get(L2_27009, NM(300), SITE(33468)))); set(c2_27008, NM(163), Value(t53145), SITE(33469)); t53145; });
(void)({ const Value t53146 = TX(290); set(c2_27008, NM(281), t53146, SITE(33470)); t53146; });
(void)({ const bool t53147 = true; set(c2_27008, NM(1136), Value(t53147), SITE(33471)); t53147; });
(void)({ const Value t53148 = c2_27008; ({ const Value t53149[] = {el2_27024, Value(X02_27027), Value(y02_27029), Value(one7_27031), Value((y12_27030 - y02_27029)), get(box10_27010, NM(0), SITE(33472)), get(box10_27010, NM(33), SITE(33473)), Value(cut3_27032), Value((num(yh_27012) - num(get(box10_27010, NM(33), SITE(33474)))))}; invoke(t53148, NM(164), SITE(33475), t53149, uint32_t(9)); }); });
if ((one7_27031 < (W8_27028 - 0.01))) {
(void)({ const Value t53150 = c2_27008; ({ const Value t53151[] = {el2_27024, Value(0.0), Value(y02_27029), Value((W8_27028 - one7_27031)), Value((y12_27030 - y02_27029)), add(get(box10_27010, NM(0), SITE(33476)), Value(cut3_27032)), get(box10_27010, NM(33), SITE(33477)), Value(((num(right_27011) - num(get(box10_27010, NM(0), SITE(33478)))) - cut3_27032)), Value((num(yh_27012) - num(get(box10_27010, NM(33), SITE(33479)))))}; invoke(t53150, NM(164), SITE(33480), t53151, uint32_t(9)); }); });
}
(void)({ const double t53152 = 1.0; set(c2_27008, NM(163), Value(t53152), SITE(33481)); t53152; });
(void)({ const Value t53153 = TX(99); set(c2_27008, NM(281), t53153, SITE(33482)); t53153; });
}
}
}
}
{
double sway_27033 = ({ double t53156 = ({ double t53154 = ((num(get(get(E2_27005, NM(103), SITE(33483)), NM(104), SITE(33484))) / 24.0) / 27.3); (t53154 * G.TAU47_2621); }); (t53156 + (6.0 * num(({ const Value t53155[] = {get(w_27006, NM(86), SITE(33485)), Value(1.0)}; call(G.hash_29, undefined, t53155, uint32_t(2)); })))); }); double az_27034 = (f3165((near13_27018 + (0.06 * std::sin(sway_27033))), MISSING, view10_27016) - 0.1); double el2_27035 = (0.245 + (0.035 * std::cos(sway_27033))); Value p_27036 = ({ const Value t53157[] = {Value(az_27034), Value(el2_27035)}; call(turn4_27013, undefined, t53157, uint32_t(2)); }); double r_27037 = (19.0 * big3_27017);
if (truthy(p_27036)) {
{
Value sun_27038 = get(get(E2_27005, NM(295), SITE(33486)), NM(230), SITE(33487)); Value li_27039 = f3157(made(SHAPE(496), {made(SHAPE(497), {({ Obj* t53158 = object(2); copyInto(t53158, sun_27038); t53158->put(NM(301), Value((view10_27016 + (1.35 * std::atan((1.5 * ({ double t53161 = (num(get(sun_27038, NM(301), SITE(33488))) - view10_27016); (t53161 - ({ double t53160 = G.TAU47_2621; (t53160 * Jround(({ double t53159 = (num(get(sun_27038, NM(301), SITE(33489))) - view10_27016); (t53159 / G.TAU47_2621); }))); })); }))))))); Value{t53158}; })})}), az_27034, el2_27035, undefined);
(void)({ const double t53162 = Jmax(0.2, num(element(li_27039, 1.0))); put(li_27039, Value(1.0), Value(t53162)); t53162; });
(void)({ Value t53165 = glue({TX(2145), Value(Jround((r_27037 * 4.0))), TX(477), ({ const Value t53163 = element(li_27039, 0.0); ({ const Value t53164[] = {Value(2.0)}; invoke(t53163, NM(157), SITE(33490), t53164, uint32_t(1)); }); }), TX(477), element(li_27039, 1.0)}); Value t53166 = element(p_27036, 0.0); Value t53167 = element(p_27036, 1.0); f3156(E2_27005, t53165, t53166, t53167, (56.0 * big3_27017), (56.0 * big3_27017), 1.0, Value(function(w3166, "", 1, {Value(r_27037), li_27039}, 2))); });
}
}
}
Value C4_27020 = f3154(w_27006, s2_27007);
if (truthy(C4_27020)) {
{
double az_27042 = f3165((near13_27018 + ({ double t53168 = (less(f3167(2.0, C4_27020), Value(0.5), 0) ? (-1.0) : 1.0); (t53168 * (0.5 + (0.4 * num(f3167(3.0, C4_27020))))); })), MISSING, view10_27016); double el2_27043 = (0.2 + (0.14 * num(f3167(4.0, C4_27020)))); Value p_27044 = ({ const Value t53169[] = {Value(az_27042), Value(el2_27043)}; call(turn4_27013, undefined, t53169, uint32_t(2)); }); Value q2_27045 = ({ const Value t53170[] = {get(get(get(E2_27005, NM(295), SITE(33491)), NM(230), SITE(33492)), NM(301), SITE(33493)), get(get(get(E2_27005, NM(295), SITE(33494)), NM(230), SITE(33495)), NM(298), SITE(33496))}; call(turn4_27013, undefined, t53170, uint32_t(2)); }); const Value t53171 = listOf(f3157(E2_27005, az_27042, el2_27043, undefined)); Value a2_27046 = element(t53171, 0.0);
if (truthy(p_27044)) {
{
Value away3_27048 = (truthy(q2_27045) ? Value(({ double t53174 = ({ Value t53172 = element(p_27044, 1.0); (num(t53172) - num(element(q2_27045, 1.0))); }); std::atan2(t53174, ({ Value t53173 = element(p_27044, 0.0); (num(t53173) - num(element(q2_27045, 0.0))); })); })) : add(a2_27046, Value(M_PI)));
(void)({ const Value t53175 = c2_27008; invoke(t53175, NM(54), SITE(33497), nullptr, uint32_t(0)); });
(void)({ const Value t53176 = c2_27008; ({ const Value t53177[] = {element(p_27044, 0.0), element(p_27044, 1.0)}; invoke(t53176, NM(165), SITE(33498), t53177, uint32_t(2)); }); });
(void)({ const Value t53178 = c2_27008; ({ const Value t53179[] = {away3_27048}; invoke(t53178, NM(531), SITE(33499), t53179, uint32_t(1)); }); });
double W8_27049 = ((110.0 + (70.0 * num(f3167(5.0, C4_27020)))) * big3_27017);
(void)({ const Value t53181 = ({ const Value t53180[] = {Value(0.7), Value(1.0), get(L2_27009, NM(300), SITE(33500))}; call(G.mix_26, undefined, t53180, uint32_t(3)); }); set(c2_27008, NM(163), t53181, SITE(33501)); t53181; });
if (less(f3167(6.0, C4_27020), Value(0.5), 0)) {
(void)({ const Value t53182 = c2_27008; ({ const Value t53183[] = {Value(1.0), Value((-1.0))}; invoke(t53182, NM(137), SITE(33502), t53183, uint32_t(2)); }); });
}
(void)f3160(c2_27008, W8_27049);
(void)({ const Value t53184 = c2_27008; invoke(t53184, NM(61), SITE(33503), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3168(E2_27005, view10_27016, turn4_27013, big3_27017);
return undefined;
}
Value w3164(const Call& c) { (void)c;  return Value(f3164(c[0])); }
// function 89344
Value w3241(const Call& c) { (void)c;     Value R4_27684 = c[0]; 
return Value((truthy(get(R4_27684, NM(79), SITE(34393))) ? 1.0 : 0.0));
}
// function 91894
Value w3369(const Call& c) { (void)c;   const Value a2_28683 = c.fn->held_()[0]; const Value w_28684 = c.fn->held_()[1]; const double n3_28696 = num(c.fn->held_()[2]); const double g_28693 = num(c.fn->held_()[3]); const double top2_28694 = num(c.fn->held_()[4]);  Value __28705 = c[0]; Value k_28706 = c[1]; 
return listed({listed({({ Value t56891 = add(a2_28683, Value(0.1)); add(t56891, Value(((num(k_28706) * (num(w_28684) - 0.2)) / n3_28696))); }), Value(g_28693)}), listed({({ Value t56892 = add(a2_28683, Value(0.1)); add(t56892, Value(((num(k_28706) * (num(w_28684) - 0.2)) / n3_28696))); }), Value(top2_28694)})});
}
// X 93550
double f3524(double u_29814, double a2_29797, Value L__29805, Value w_29801) { Globals& G = *now_; 
return ((a2_29797 + 0.15) + ({ double t60046 = (num(L__29805) * u_29814); (t60046 * num(({ const Value t60045[] = {Value(0.42), Value(1.0), w_29801}; call(G.mix_26, undefined, t60045, uint32_t(3)); }))); }));
}
// function 94621
Value w3538(const Call& c) { (void)c;   const double n3_29907 = num(c.fn->held_()[0]); const Value t_29908 = c.fn->held_()[1]; const Value PX_29902 = c.fn->held_()[2]; const double len_29910 = num(c.fn->held_()[3]); const Value K_29898 = c.fn->held_()[4]; const Value PY_29903 = c.fn->held_()[5]; const Value c2_29899 = c.fn->held_()[6]; const Value css11_29901 = c.fn->held_()[7]; const Value f3_29905 = c.fn->held_()[8]; const Value dz_29906 = c.fn->held_()[9]; const Value world_29904 = c.fn->held_()[10];  const Value t60314 = listOf(c[0]); Value X_29925 = element(t60314, 0.0); Value q2_29926 = element(t60314, 1.0); Value k_29927 = element(t60314, 2.0); Value e_29928 = c[1]; 
(void)({ double t60315 = (3.3 + (Jmod(num(e_29928), 3.0) * 1.6)); f3537(X_29925, 60.0, t60315, 0.34, q2_29926, (((0.34 * n3_29907) * num(k_29927)) * num(t_29908)), PX_29902, len_29910, K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904); });
(void)f3537(X_29925, 40.2, 0.06, 0.3, q2_29926, (((0.3 * n3_29907) * num(k_29927)) * num(t_29908)), PX_29902, len_29910, K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904);
return undefined;
}
// function 97554
Value w3579(const Call& c) { (void)c;     Value q3_30246 = c[0]; 
return Value((truthy(get(q3_30246, NM(1530), SITE(37568))) ? 1.0 : 0.0));
}
// band5 98568
Value f3657(Value o0_30824, double y02_30825, Value o1_30826, double y12_30827, Value col_30828, Value R3_30801, Value p_30821, Value q2_30822, Value at__30793, Value L2_30791) { 
return ({ Value t61704 = f3655(p_30821, ({ const Value t61700[] = {p_30821}; call(o0_30824, undefined, t61700, uint32_t(1)); }), Value(y02_30825), at__30793); Value t61705 = f3655(q2_30822, ({ const Value t61701[] = {q2_30822}; call(o0_30824, undefined, t61701, uint32_t(1)); }), Value(y02_30825), at__30793); Value t61706 = f3655(q2_30822, ({ const Value t61702[] = {q2_30822}; call(o1_30826, undefined, t61702, uint32_t(1)); }), Value(y12_30827), at__30793); f3656(t61704, t61705, t61706, f3655(p_30821, ({ const Value t61703[] = {p_30821}; call(o1_30826, undefined, t61703, uint32_t(1)); }), Value(y12_30827), at__30793), col_30828, L2_30791); });
}
// patch4 99763
Value f3705(Value X_31148, Value o_31149, double l_31150, double w_31151, Value f3_31152, double k_31153, Value out8_31140) { if (missing(k_31153)) k_31153 = 0.0; 
return ({ const Value t62147 = out8_31140; ({ const Value t62148[] = {made(SHAPE(576), {listed({listed({X_31148, add(o_31149, Value(k_31153))}), listed({add(X_31148, Value((l_31150 * 0.3))), Value((num(o_31149) - (w_31151 * 0.1)))}), listed({add(X_31148, Value(l_31150)), add(o_31149, Value((k_31153 * 0.5)))}), listed({add(X_31148, Value((l_31150 * 0.85))), add(o_31149, Value((w_31151 * 0.9)))}), listed({add(X_31148, Value((l_31150 * 0.2))), add(o_31149, Value(w_31151))})}), f3_31152})}; invoke(t62147, NM(5), SITE(38239), t62148, uint32_t(1)); }); });
}
// at 102839
Value w3921(const Call& c) { (void)c;   const Value at14_32402 = c.fn->held_()[0]; const Value y02_32428 = c.fn->held_()[1]; const Value out8_32392 = c.fn->held_()[2]; const Value off3_32394 = c.fn->held_()[3]; const Value sg_32398 = c.fn->held_()[4]; const Value cols_32400 = c.fn->held_()[5]; const Value sc_32390 = c.fn->held_()[6]; const Value M7_32399 = c.fn->held_()[7];  Value x_32431 = c[0]; Value y_32432 = c[1]; Value b_32433 = c[2]; 
Value q2_32434 = f3916(x_32431, b_32433, off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, out8_32392);
return listed({element(q2_32434, 0.0), add(Value((num(y02_32428) - num(get(out8_32392, NM(33), SITE(40082))))), y_32432), element(q2_32434, 1.0)});
}
// function 103256
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const double j_32621 = num(c.fn->held_()[0]); const double m3_32622 = num(c.fn->held_()[1]);  Value e_32626 = c[0]; 
return Value(double(i32(num(({ Value t64825 = element(element(G.HEAT_3290, j_32621), e_32626); add(t64825, Value((({ Value t64824 = element(element(G.HEAT_3290, (j_32621 + 1.0)), e_32626); (num(t64824) - num(element(element(G.HEAT_3290, j_32621), e_32626))); }) * m3_32622))); }))) | i32(0.0)));
}
// h4 103591
Value f3983(double e_32799, Box* n3_32779, Value s2_32780, Box* r_32795, Box* i_32796) { Globals& G = *now_; 
return ({ const Value t65148[] = {Value(({ double t65149 = (num(n3_32779->v) * 2.0); (t65149 + (less(s2_32780, Value(0.0), 1) ? 1.0 : 0.0)); })), r_32795->v, i_32796->v, Value(e_32799)}; call(G.hash_29, undefined, t65148, uint32_t(4)); });
}
// board6 103719
Value f3984(Value text2_32829, Value warn_32830) { 
Value c2_32831 = ({ const Value t65150 = global(NM(31), SITE(40461)); ({ const Value t65151[] = {TX(310)}; invoke(t65150, NM(604), SITE(40462), t65151, uint32_t(1)); }); });
(void)({ const double t65152 = 256.0; set(c2_32831, NM(51), Value(t65152), SITE(40463)); t65152; });
(void)({ const double t65153 = 128.0; set(c2_32831, NM(344), Value(t65153), SITE(40464)); t65153; });
Value x_32832 = ({ const Value t65154 = c2_32831; ({ const Value t65155[] = {TX(311)}; invoke(t65154, NM(605), SITE(40465), t65155, uint32_t(1)); }); });
(void)({ const Value t65156 = (truthy(warn_32830) ? TX(2414) : TX(2415)); set(x_32832, NM(49), t65156, SITE(40466)); t65156; });
(void)({ const Value t65157 = x_32832; ({ const Value t65158[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t65157, NM(243), SITE(40467), t65158, uint32_t(4)); }); });
(void)({ const Value t65159 = TX(2416); set(x_32832, NM(140), t65159, SITE(40468)); t65159; });
(void)({ const double t65160 = 6.0; set(x_32832, NM(144), Value(t65160), SITE(40469)); t65160; });
(void)({ const Value t65161 = x_32832; ({ const Value t65162[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t65161, NM(338), SITE(40470), t65162, uint32_t(4)); }); });
(void)({ const Value t65163 = TX(2417); set(x_32832, NM(49), t65163, SITE(40471)); t65163; });
(void)({ const Value t65164 = TX(2418); set(x_32832, NM(48), t65164, SITE(40472)); t65164; });
(void)({ const Value t65165 = TX(34); set(x_32832, NM(52), t65165, SITE(40473)); t65165; });
(void)({ const Value t65166 = TX(2388); set(x_32832, NM(1700), t65166, SITE(40474)); t65166; });
(void)({ const Value t65167 = x_32832; ({ const Value t65168[] = {text2_32829, Value(128.0), Value(69.0)}; invoke(t65167, NM(53), SITE(40475), t65168, uint32_t(3)); }); });
return c2_32831;
}
Value w3984(const Call& c) { (void)c;  return Value(f3984(c[0], c[1])); }
// paint 104189
Value w4046(const Call& c) { (void)c;   const Value i_33241 = c.fn->held_()[0]; Box* x_33240 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_33235 = c.fn->held_()[2];  Value K_33242 = c[0]; 
return f3762(K_33242, i_33241, ({ Value t65796 = x_33240->v; add(t65796, Value((num(W8_33235) / 2.0))); }));
}
// function 106368
Value w4093(const Call& c) { (void)c;   const Value poly2_33480 = c.fn->held_()[0]; const Value v_33482 = c.fn->held_()[1]; const Value a2_33483 = c.fn->held_()[2]; const Value b_33484 = c.fn->held_()[3];  Value q2_33488 = c[0]; Value i_33489 = c[1]; 
Value r_33490 = element(poly2_33480, ({ Value t66056 = add(i_33489, Value(1.0)); Jmod(num(t66056), num(lengthOf(poly2_33480, SITE(41080)))); })); Value s2_33491 = element(v_33482, i_33489); Value t_33492 = element(v_33482, ({ Value t66057 = add(i_33489, Value(1.0)); Jmod(num(t66057), num(lengthOf(poly2_33480, SITE(41081)))); }));
if (less(s2_33491, Value(0.0), 2)) {
(void)({ const Value t66058 = a2_33483; ({ const Value t66059[] = {q2_33488}; invoke(t66058, NM(5), SITE(41082), t66059, uint32_t(1)); }); });
}
if (less(s2_33491, Value(0.0), 3)) {
(void)({ const Value t66060 = b_33484; ({ const Value t66061[] = {q2_33488}; invoke(t66060, NM(5), SITE(41083), t66061, uint32_t(1)); }); });
}
if (((num(s2_33491) * num(t_33492)) < 0.0)) {
{
double k_33493 = (num(s2_33491) / (num(s2_33491) - num(t_33492))); Value m3_33494 = made(SHAPE(614), {({ const Value t66062 = get(q2_33488, NM(584), SITE(41084)); ({ const Value t66063[] = {Value(function(w4094, "", 2, {r_33490, Value(k_33493)}, 2))}; invoke(t66062, NM(41), SITE(41085), t66063, uint32_t(1)); }); }), ({ const Value t66064 = get(q2_33488, NM(97), SITE(41086)); ({ const Value t66065[] = {Value(function(w4095, "", 2, {r_33490, Value(k_33493)}, 2))}; invoke(t66064, NM(41), SITE(41087), t66065, uint32_t(1)); }); })});
(void)({ const Value t66066 = a2_33483; ({ const Value t66067[] = {m3_33494}; invoke(t66066, NM(5), SITE(41088), t66067, uint32_t(1)); }); });
(void)({ const Value t66068 = b_33484; ({ const Value t66069[] = {m3_33494}; invoke(t66068, NM(5), SITE(41089), t66069, uint32_t(1)); }); });
}
}
return undefined;
}
// weld 106380
Value w4096(const Call& c) { Globals& G = *now_; (void)c;     Value c2_33499 = c[0]; const Value t66072 = c[1]; needObject(t66072); Value own8_33500 = get(t66072, NM(74), SITE(41092)); Value S37_33501 = get(t66072, NM(575), SITE(41093)); Value high4_33502 = get(t66072, NM(407), SITE(41094)); Value A3_33503 = get(t66072, NM(91), SITE(41095)); Value ends4_33504 = get(t66072, NM(483), SITE(41096)); Value len_33505 = get(t66072, NM(11), SITE(41097)); Value base9_33506 = get(t66072, NM(67), SITE(41098)); Value belt2_33507 = get(t66072, NM(636), SITE(41099)); Value body3_33508 = get(t66072, NM(32), SITE(41100)); Value trim_33509 = get(t66072, NM(1037), SITE(41101)); Value two6_33510 = get(t66072, NM(477), SITE(41102)); Value edge5_33511 = get(t66072, NM(172), SITE(41103)); Value first3_33512 = get(t66072, NM(436), SITE(41104)); Value last3_33513 = get(t66072, NM(1252), SITE(41105)); Value pipe6_33514 = get(t66072, NM(720), SITE(41106)); Value cuts2_33515 = get(t66072, NM(1339), SITE(41107)); Value joints_33516 = get(t66072, NM(1735), SITE(41108)); 
Value im_33517 = ({ const Value t66073 = c2_33499; ({ const Value t66074[] = {Value(0.0), Value(0.0), S37_33501, high4_33502}; invoke(t66073, NM(1021), SITE(41109), t66074, uint32_t(4)); }); }); Value D9_33518 = get(im_33517, NM(607), SITE(41110)); Value body__33523 = f4100(body3_33508); Value trim__33524 = ({ const Value t66075 = trim_33509; !truthy(t66075) ? t66075 : f4100(trim_33509); });



for (Walk t66076(cuts2_33515); t66076.next();) { const Value t66077 = listOf(t66076.now()); Value z0_33582 = element(t66077, 0.0); Value z1_33583 = element(t66077, 1.0); Value y02_33584 = element(t66077, 2.0); Value y12_33585 = element(t66077, 3.0);
{
Value a2_33587 = f4110(z0_33582, (-1.0), y02_33584, y12_33585, trim__33524, two6_33510, body__33523, D9_33518, A3_33503, high4_33502, S37_33501); Value b_33588 = f4110(z1_33583, 1.0, y02_33584, y12_33585, trim__33524, two6_33510, body__33523, D9_33518, A3_33503, high4_33502, S37_33501);
if ((!truthy(a2_33587) && !truthy(b_33588))) {
continue;
}
{ double Y_33598 = std::ceil(f4099(y12_33585, A3_33503));
for (; ({ double t66079 = Y_33598; (t66079 < f4099(y02_33584, A3_33503)); }); (Y_33598 = (Y_33598 + 1.0))) {
{
Value n3_33599 = ({ const Value t66080[] = {Value(Jround(((({ double t66082 = ({ Value t66081 = get(A3_33503, NM(33), SITE(41111)); (num(t66081) - Y_33598); }); (t66082 / num(get(A3_33503, NM(117), SITE(41112)))); }) - num(y02_33584)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_33585) - num(y02_33584)) * 2.0)) - 1.0))}; call(G.clamp_25, undefined, t66080, uint32_t(3)); }); double X02_33600 = Jround(num(f4098(z0_33582, A3_33503))); double X12_33601 = Jround(num(f4098(z1_33583, A3_33503)));
{ double X_33602 = X02_33600;
for (; (X_33602 <= X12_33601); (X_33602 = (X_33602 + 1.0))) {
{
double i_33603 = (({ double t66084 = (Y_33598 * num(S37_33501)); (t66084 + X_33602); }) * 4.0); double u_33604 = ((X_33602 - X02_33600) / (X12_33601 - X02_33600));
if (less(element(D9_33518, (i_33603 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_33605 = 0.0;
for (; (e_33605 < 3.0); (e_33605 = (e_33605 + 1.0))) {
(void)({ double t66092 = (i_33603 + e_33605); ({ const Value t66091 = ({ const Value t66086[] = {element(({ Value t66088 = ({ const Value t66087 = a2_33587; truthy(t66087) ? t66087 : b_33588; }); element(t66088, e_33605); }), n3_33599), element(({ Value t66090 = ({ const Value t66089 = b_33588; truthy(t66089) ? t66089 : a2_33587; }); element(t66090, e_33605); }), n3_33599), Value(u_33604)}; call(G.mix_26, undefined, t66086, uint32_t(3)); }); put(D9_33518, Value(t66092), t66091); t66091; }); });
} }
(void)({ const double t66093 = 255.0; put(D9_33518, Value((i_33603 + 3.0)), Value(t66093)); t66093; });
}
} }
}
} }
}
}
{ Value y_33606 = base9_33506;
for (; ({ Value t66096 = y_33606; less(t66096, add(belt2_33507, Value((truthy(own8_33500) ? 60.0 : 0.0))), 0); }); (void)(y_33606 = ({ Value t66094 = y_33606; add(t66094, Value((1.0 / num(get(A3_33503, NM(117), SITE(41113)))))); }))) {
{
Value a2_33607 = ({ const Value t66097[] = {y_33606}; call(first3_33512, undefined, t66097, uint32_t(1)); }); Value b_33608 = ({ const Value t66098[] = {y_33606}; call(last3_33513, undefined, t66098, uint32_t(1)); });
if (equal(a2_33607, null)) {
continue;
}
Value z0_33609 = (({ Value t66100 = y_33606; less(t66100, element(pipe6_33514, 1.0), 0); }) ? Value(({ Value t66099 = add(a2_33607, Value(2.0)); Jmax(num(t66099), num(add(element(pipe6_33514, 0.0), Value(1.0)))); })) : add(a2_33607, Value(2.0)));
(void)({ Value t66102 = y_33606; f4103((-1.0), z0_33609, t66102, ({ Value t66101 = f4098(z0_33609, A3_33503); f4097(t66101, f4099(y_33606, A3_33503), high4_33502, S37_33501); }), D9_33518, high4_33502, S37_33501, A3_33503); });
(void)({ double t66104 = (num(b_33608) - 2.0); Value t66105 = add(len_33505, Value(1.0)); Value t66106 = y_33606; f4103(t66104, t66105, t66106, ({ Value t66103 = f4098(Value((num(b_33608) - 2.0)), A3_33503); f4097(t66103, f4099(y_33606, A3_33503), high4_33502, S37_33501); }), D9_33518, high4_33502, S37_33501, A3_33503); });
}
} }
Value one7_33530 = listed({Value(0.0)});
for (Walk t66107(ends4_33504); t66107.next();) { Value q2_33623 = t66107.now();
{
double N8_33624 = std::floor((num(get(edge5_33511, NM(407), SITE(41114))) - num(base9_33506))); Value l_33625 = Value(array());
{ double n3_33634 = 0.0;
for (; (n3_33634 < N8_33624); (n3_33634 = (n3_33634 + 1.0))) {
{
Value y_33635 = add(add(base9_33506, Value(n3_33634)), Value(0.5)); Value z_33636 = ({ const Value t66109 = q2_33623; ({ const Value t66110[] = {y_33635}; invoke(t66109, NM(464), SITE(41115), t66110, uint32_t(1)); }); }); Value x_33637 = ({ const Value t66111 = q2_33623; ({ const Value t66112[] = {y_33635}; invoke(t66111, NM(271), SITE(41116), t66112, uint32_t(1)); }); }); Value p_33638 = f4101(y_33635, trim__33524, two6_33510, body__33523); Value r_33639 = Value(array()); Value s2_33640 = Value(array());
{ double d2_33643 = 1.0;
for (; (d2_33643 < 6.0); (void)(d2_33643 = (d2_33643 + 0.5))) {
{
(void)({ const Value t66114 = r_33639; ({ const Value t66115[] = {Value(({ Value t66119 = ({ Value t66117 = element(get(q2_33623, NM(0), SITE(41117)), 0.0); add(t66117, Value(({ double t66116 = (num(x_33637) - d2_33643); (t66116 * num(get(q2_33623, NM(117), SITE(41118)))); }))); }); f4097(t66119, ({ Value t66118 = get(q2_33623, NM(33), SITE(41119)); (num(t66118) - (num(y_33635) * num(get(q2_33623, NM(117), SITE(41120))))); }), high4_33502, S37_33501); }))}; invoke(t66114, NM(5), SITE(41121), t66115, uint32_t(1)); }); });
(void)({ const Value t66120 = s2_33640; ({ const Value t66121[] = {Value(({ Value t66123 = f4098(add(z_33636, Value(({ Value t66122 = get(q2_33623, NM(96), SITE(41122)); (num(t66122) * d2_33643); }))), A3_33503); f4097(t66123, f4099(y_33635, A3_33503), high4_33502, S37_33501); }))}; invoke(t66120, NM(5), SITE(41123), t66121, uint32_t(1)); }); });
}
} }
Value a2_33641 = f4104(r_33639, p_33638, undefined, D9_33518); Value b_33642 = f4104(s2_33640, p_33638, undefined, D9_33518);
(void)({ const Value t66124 = l_33625; ({ const Value t66125[] = {(truthy(({ const Value t66128 = a2_33641; !truthy(t66128) ? t66128 : b_33642; })) ? ({ const Value t66126 = a2_33641; ({ const Value t66127[] = {Value(function(w4115, "", 2, {b_33642}, 2))}; invoke(t66126, NM(41), SITE(41124), t66127, uint32_t(1)); }); }) : null)}; invoke(t66124, NM(5), SITE(41125), t66125, uint32_t(1)); }); });
}
} }
Value d_33626 = f4105(l_33625, 4.0);
if (!truthy(d_33626)) {
continue;
}
double near13_33627 = 20.0; double far6_33628 = 30.0; Value W22_33629 = ({ const Value t66129[] = {Value(257.0)}; construct(global(NM(403), SITE(41126)), t66129, uint32_t(1)); });
{ double i_33647 = 0.0;
for (; (i_33647 < 257.0); (i_33647 = (i_33647 + 1.0))) {
(void)({ double t66133 = i_33647; ({ const double t66132 = (0.5 * num(({ const Value t66131[] = {Value((i_33647 / 256.0))}; call(G.soft8_3400, undefined, t66131, uint32_t(1)); }))); put(W22_33629, Value(t66133), Value(t66132)); t66132; }); });
} }
Value more7_33632 = ({ const Value t66134 = get(q2_33623, NM(0), SITE(41127)); ({ const Value t66135[] = {Value(function(w4118, "", 1, {q2_33623}, 2))}; invoke(t66134, NM(41), SITE(41128), t66135, uint32_t(1)); }); });
{ double Y_33650 = std::ceil(({ Value t66138 = get(q2_33623, NM(33), SITE(41129)); (num(t66138) - ({ Value t66137 = add(base9_33506, Value(N8_33624)); (num(t66137) * num(get(q2_33623, NM(117), SITE(41130)))); })); }));
for (; ({ double t66140 = Y_33650; (t66140 < ({ Value t66139 = get(q2_33623, NM(33), SITE(41131)); (num(t66139) - (num(base9_33506) * num(get(q2_33623, NM(117), SITE(41132))))); })); }); (Y_33650 = (Y_33650 + 1.0))) {
{
double y_33651 = ({ double t66142 = ({ Value t66141 = get(q2_33623, NM(33), SITE(41133)); (num(t66141) - Y_33650); }); (t66142 / num(get(q2_33623, NM(117), SITE(41134)))); }); Value n3_33652 = ({ const Value t66143[] = {Value(std::floor((y_33651 - num(base9_33506)))), Value(0.0), Value((N8_33624 - 1.0))}; call(G.clamp_25, undefined, t66143, uint32_t(3)); });
if (!f4116(n3_33652, d_33626)) {
continue;
}
Value x_33653 = ({ const Value t66144 = q2_33623; ({ const Value t66145[] = {Value(y_33651)}; invoke(t66144, NM(271), SITE(41135), t66145, uint32_t(1)); }); }); Value p_33654 = f4101(Value(y_33651), trim__33524, two6_33510, body__33523); double a2_33655 = Jmax(0.0, ({ double t66146 = (num(x_33653) - near13_33627); (t66146 * num(get(q2_33623, NM(117), SITE(41136)))); })); double b_33656 = ({ Value t66147 = add(x_33653, Value(4.0)); (num(t66147) * num(get(q2_33623, NM(117), SITE(41137)))); });
for (Walk t66148(listed({Value(1.0), Value((-1.0))})); t66148.next();) { Value s2_33657 = t66148.now();
{ double v_33658 = std::floor(a2_33655);
for (; (v_33658 < b_33656); (v_33658 = (v_33658 + 1.0))) {
{
double X_33659 = Jround(num(({ Value t66150 = element(get(q2_33623, NM(0), SITE(41138)), 0.0); add(t66150, Value((num(s2_33657) * v_33658))); })));
if (({ double t66151 = std::fabs((X_33659 - num(element(get(q2_33623, NM(0), SITE(41139)), 0.0)))); (t66151 >= (num(get(q2_33623, NM(321), SITE(41140))) - 1.0)); })) {
break;
}
(void)({ double t66153 = (((Y_33650 * num(S37_33501)) + X_33659) * 4.0); Value t66154 = f4117(((num(x_33653) - ({ double t66152 = v_33658; (t66152 / num(get(q2_33623, NM(117), SITE(41141)))); })) / near13_33627), W22_33629); f4114(t66153, t66154, d_33626, n3_33652, p_33654, more7_33632, (less(Value(y_33651), add(belt2_33507, Value(3.0)), 1) ? 0.5 : 0.16), one7_33530, D9_33518); });
}
} }
}
}
} }
Value neg_33633 = ({ const Value t66155 = d_33626; ({ const Value t66156[] = {Value(function(w4119, "", 1, {}, 2))}; invoke(t66155, NM(41), SITE(41142), t66156, uint32_t(1)); }); });
{ double Y_33662 = std::ceil(f4099(add(base9_33506, Value(N8_33624)), A3_33503));
for (; ({ double t66158 = Y_33662; (t66158 < f4099(base9_33506, A3_33503)); }); (Y_33662 = (Y_33662 + 1.0))) {
{
double y_33663 = ({ double t66160 = ({ Value t66159 = get(A3_33503, NM(33), SITE(41143)); (num(t66159) - Y_33662); }); (t66160 / num(get(A3_33503, NM(117), SITE(41144)))); }); Value n3_33664 = ({ const Value t66161[] = {Value(std::floor((y_33663 - num(base9_33506)))), Value(0.0), Value((N8_33624 - 1.0))}; call(G.clamp_25, undefined, t66161, uint32_t(3)); });
if (!f4116(n3_33664, d_33626)) {
continue;
}
Value z_33665 = ({ const Value t66162 = q2_33623; ({ const Value t66163[] = {Value(y_33663)}; invoke(t66162, NM(464), SITE(41145), t66163, uint32_t(1)); }); }); Value p_33666 = f4101(Value(y_33663), trim__33524, two6_33510, body__33523); Value a2_33667 = f4098(Value((less(get(q2_33623, NM(96), SITE(41146)), Value(0.0), 1) ? (num(z_33665) - 4.0) : (num(z_33665) - far6_33628))), A3_33503); Value b_33668 = f4098((less(get(q2_33623, NM(96), SITE(41147)), Value(0.0), 1) ? add(z_33665, Value(far6_33628)) : add(z_33665, Value(4.0))), A3_33503);
{ double X_33669 = Jmax(0.0, std::floor(num(a2_33667)));
for (; (X_33669 < Jmin(num(S37_33501), num(b_33668))); (X_33669 = (X_33669 + 1.0))) {
(void)({ double t66169 = (({ double t66165 = (Y_33662 * num(S37_33501)); (t66165 + X_33669); }) * 4.0); Value t66170 = f4117((({ double t66168 = (({ double t66167 = ({ double t66166 = X_33669; (t66166 - num(get(A3_33503, NM(0), SITE(41148)))); }); (t66167 / num(get(A3_33503, NM(117), SITE(41149)))); }) - num(z_33665)); (t66168 * num(get(q2_33623, NM(96), SITE(41150)))); }) / far6_33628), W22_33629); f4114(t66169, t66170, neg_33633, n3_33664, p_33666, one7_33530, (less(Value(y_33663), add(belt2_33507, Value(3.0)), 1) ? 0.5 : 0.16), one7_33530, D9_33518); });
} }
}
} }
}
}
{
double N8_33670 = std::floor(num(len_33505)); Value l_33671 = Value(array()); Value h4_33672 = Value(array());
{ double n3_33675 = 0.0;
for (; (n3_33675 < N8_33670); (n3_33675 = (n3_33675 + 1.0))) {
{
Value y_33676 = ({ const Value t66172[] = {Value((n3_33675 + 0.5))}; call(edge5_33511, undefined, t66172, uint32_t(1)); });
(void)({ const Value t66173 = h4_33672; ({ const Value t66174[] = {y_33676}; invoke(t66173, NM(5), SITE(41151), t66174, uint32_t(1)); }); });
if (equal(y_33676, null)) {
{
(void)({ const Value t66175 = l_33671; ({ const Value t66176[] = {null}; invoke(t66175, NM(5), SITE(41152), t66176, uint32_t(1)); }); });
continue;
}
}
Value s2_33677 = Value(array());
{ double d2_33679 = 0.5;
for (; (d2_33679 < 5.0); (void)(d2_33679 = (d2_33679 + 0.5))) {
(void)({ const Value t66178 = s2_33677; ({ const Value t66179[] = {Value(({ Value t66180 = f4098(Value((n3_33675 + 0.5)), A3_33503); f4097(t66180, f4099(Value((num(y_33676) - d2_33679)), A3_33503), high4_33502, S37_33501); }))}; invoke(t66178, NM(5), SITE(41153), t66179, uint32_t(1)); }); });
} }
Value m3_33678 = f4104(s2_33677, f4101(y_33676, trim__33524, two6_33510, body__33523), undefined, D9_33518);
(void)({ const Value t66181 = l_33671; ({ const Value t66182[] = {({ const Value t66185 = m3_33678; !truthy(t66185) ? t66185 : ({ const Value t66183 = m3_33678; ({ const Value t66184[] = {Value(function(w4121, "", 2, {y_33676, trim__33524, two6_33510, body__33523}, 2))}; invoke(t66183, NM(41), SITE(41154), t66184, uint32_t(1)); }); }); })}; invoke(t66181, NM(5), SITE(41155), t66182, uint32_t(1)); }); });
}
} }
Value d_33673 = f4105(l_33671, 5.0); Value on13_33674 = ({ const Value t66186[] = {({ const Value t66187 = h4_33672; ({ const Value t66188[] = {Value(function(w4122, "", 1, {}, 2))}; invoke(t66187, NM(41), SITE(41156), t66188, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3401, undefined, t66186, uint32_t(2)); });
if (truthy(d_33673)) {
{ double X_33683 = Jmax(0.0, std::ceil(num(f4098(Value(0.0), A3_33503))));
for (; ({ double t66190 = X_33683; (t66190 < Jmin(num(S37_33501), num(f4098(Value(N8_33670), A3_33503)))); }); (X_33683 = (X_33683 + 1.0))) {
{
Value n3_33684 = ({ const Value t66191[] = {Value(std::floor(({ double t66193 = ({ double t66192 = X_33683; (t66192 - num(get(A3_33503, NM(0), SITE(41157)))); }); (t66193 / num(get(A3_33503, NM(117), SITE(41158)))); }))), Value(0.0), Value((N8_33670 - 1.0))}; call(G.clamp_25, undefined, t66191, uint32_t(3)); }); Value y_33685 = element(h4_33672, n3_33684);
if (equal(y_33685, null)) {
continue;
}
Value p_33686 = f4101(y_33685, trim__33524, two6_33510, body__33523); Value w_33687 = ({ const Value t66194[] = {Value(((num(element(on13_33674, n3_33684)) * 2.0) - 1.0))}; call(G.clamp_25, undefined, t66194, uint32_t(1)); });
{ double Y_33688 = std::floor(f4099(add(y_33685, Value(4.0)), A3_33503));
for (; ({ double t66196 = Y_33688; (t66196 < f4099(Value((num(y_33685) - 11.0)), A3_33503)); }); (Y_33688 = (Y_33688 + 1.0))) {
(void)({ double t66201 = (({ double t66197 = (Y_33688 * num(S37_33501)); (t66197 + X_33683); }) * 4.0); f4114(t66201, Value((num(w_33687) * num(({ const Value t66198[] = {Value(((num(y_33685) - ({ double t66200 = ({ Value t66199 = get(A3_33503, NM(33), SITE(41159)); (num(t66199) - Y_33688); }); (t66200 / num(get(A3_33503, NM(117), SITE(41160)))); })) / 11.0))}; call(G.soft8_3400, undefined, t66198, uint32_t(1)); })))), d_33673, n3_33684, p_33686, undefined, MISSING, one7_33530, D9_33518); });
} }
}
} }
}
}
if (truthy(({ const Value t66202 = own8_33500; !truthy(t66202) ? t66202 : Value(less(element(f4101(add(belt2_33507, Value(9.0)), trim__33524, two6_33510, body__33523), 4.0), Value(90.0), 1)); }))) {
{
Value q2_33689 = element(ends4_33504, 0.0); Value more7_33690 = ({ const Value t66203 = get(q2_33689, NM(0), SITE(41161)); ({ const Value t66204[] = {Value(function(w4123, "", 1, {q2_33689}, 2))}; invoke(t66203, NM(41), SITE(41162), t66204, uint32_t(1)); }); }); double half5_33691 = ({ double t66208 = (num(get(q2_33689, NM(321), SITE(41163))) - 2.0); Jmin(t66208, ({ Value t66207 = ({ const Value t66205 = q2_33689; ({ const Value t66206[] = {belt2_33507}; invoke(t66205, NM(271), SITE(41164), t66206, uint32_t(1)); }); }); (num(t66207) * num(get(q2_33689, NM(117), SITE(41165)))); })); });
{ double Y_33693 = std::floor(({ Value t66211 = get(q2_33689, NM(33), SITE(41166)); (num(t66211) - ({ Value t66210 = add(get(edge5_33511, NM(407), SITE(41167)), Value(16.0)); (num(t66210) * num(get(q2_33689, NM(117), SITE(41168)))); })); }));
for (; ({ double t66214 = Y_33693; (t66214 < ({ Value t66213 = get(q2_33689, NM(33), SITE(41169)); (num(t66213) - ({ Value t66212 = add(belt2_33507, Value(1.0)); (num(t66212) * num(get(q2_33689, NM(117), SITE(41170)))); })); })); }); (Y_33693 = (Y_33693 + 1.0))) {
{
double y_33694 = ({ double t66216 = ({ Value t66215 = get(q2_33689, NM(33), SITE(41171)); (num(t66215) - Y_33693); }); (t66216 / num(get(q2_33689, NM(117), SITE(41172)))); }); Value p_33695 = f4101(Value(y_33694), trim__33524, two6_33510, body__33523); double w_33696 = (0.9 * num(({ const Value t66217[] = {Value((((y_33694 - num(belt2_33507)) - 1.0) / 9.0))}; call(G.clamp_25, undefined, t66217, uint32_t(1)); })));
{ double X_33697 = std::ceil((-half5_33691));
for (; (X_33697 < half5_33691); (X_33697 = (X_33697 + 1.0))) {
{
double i_33698 = (({ double t66220 = (Y_33693 * num(S37_33501)); (t66220 + Jround(num(({ Value t66219 = element(get(q2_33689, NM(0), SITE(41173)), 0.0); add(t66219, Value(X_33697)); })))); }) * 4.0); double k_33699 = (f4102(Value(i_33698), p_33695, Value(0.6), D9_33518) * w_33696);
if ((k_33699 > 0.01)) {
{ double e_33700 = 0.0;
for (; (e_33700 < 3.0); (e_33700 = (e_33700 + 1.0))) {
{
double d_33701 = (({ Value t66222 = element(p_33695, e_33700); (num(t66222) - num(element(D9_33518, (i_33698 + e_33700)))); }) * k_33699);
for (Walk t66223(more7_33690); t66223.next();) { Value o_33702 = t66223.now();
(void)({ const Value t66224 = D9_33518; const Value t66225 = ({ Value t66228 = add(Value(i_33698), o_33702); add(t66228, Value(e_33700)); }); const Value t66226 = element(t66224, t66225); const Value t66227 = add(t66226, Value(d_33701)); put(t66224, t66225, t66227); t66227; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_33703 = element(ends4_33504, 0.0); double half5_33704 = std::floor(num(add(({ const Value t66229 = q2_33703; ({ const Value t66230[] = {belt2_33507}; invoke(t66229, NM(271), SITE(41174), t66230, uint32_t(1)); }); }), Value(4.0)))); Value more7_33705 = ({ const Value t66231 = get(q2_33703, NM(0), SITE(41175)); ({ const Value t66232[] = {Value(function(w4124, "", 1, {q2_33703}, 2))}; invoke(t66231, NM(41), SITE(41176), t66232, uint32_t(1)); }); });
for (Walk t66233(joints_33516); t66233.next();) { const Value t66234 = listOf(t66233.now()); Value y_33707 = element(t66234, 0.0); Value s2_33708 = element(t66234, 1.0);
{
Value p_33709 = f4101(y_33707, trim__33524, two6_33510, body__33523); Value l_33710 = Value(array());
{ double x_33712 = 0.0;
for (; (x_33712 < half5_33704); (x_33712 = (x_33712 + 1.0))) {
{
Value g_33713 = Value(array());
{ double d2_33715 = 0.6;
for (; (d2_33715 < 4.0); (void)(d2_33715 = (d2_33715 + 0.7))) {
(void)({ const Value t66237 = g_33713; ({ const Value t66238[] = {Value(({ Value t66243 = ({ Value t66240 = element(get(q2_33703, NM(0), SITE(41177)), 0.0); add(t66240, Value(({ double t66239 = (x_33712 + 0.5); (t66239 * num(get(q2_33703, NM(117), SITE(41178)))); }))); }); f4097(t66243, ({ Value t66242 = get(q2_33703, NM(33), SITE(41179)); (num(t66242) - ({ double t66241 = (num(y_33707) - (num(s2_33708) * d2_33715)); (t66241 * num(get(q2_33703, NM(117), SITE(41180)))); })); }), high4_33502, S37_33501); }))}; invoke(t66237, NM(5), SITE(41181), t66238, uint32_t(1)); }); });
} }
Value m3_33714 = f4104(g_33713, p_33709, Value(0.6), D9_33518);
(void)({ const Value t66244 = l_33710; ({ const Value t66245[] = {({ const Value t66248 = m3_33714; !truthy(t66248) ? t66248 : ({ const Value t66246 = m3_33714; ({ const Value t66247[] = {Value(function(w4125, "", 2, {p_33709}, 2))}; invoke(t66246, NM(41), SITE(41182), t66247, uint32_t(1)); }); }); })}; invoke(t66244, NM(5), SITE(41183), t66245, uint32_t(1)); }); });
}
} }
Value d_33711 = ({ const bool t66251 = less(lengthOf(({ const Value t66249 = l_33710; ({ const Value t66250[] = {Value(function(w4126, "", 1, {}, 2))}; invoke(t66249, NM(4), SITE(41184), t66250, uint32_t(1)); }); }), SITE(41185)), Value((half5_33704 * 0.15)), 1); !t66251 ? Value(t66251) : f4105(l_33710, 3.0); });
if (truthy(d_33711)) {
{ double Y_33719 = std::floor(({ Value t66254 = get(q2_33703, NM(33), SITE(41186)); (num(t66254) - ({ Value t66253 = add(y_33707, Value((less(s2_33708, Value(0.0), 1) ? 3.0 : 12.0))); (num(t66253) * num(get(q2_33703, NM(117), SITE(41187)))); })); }));
for (; ({ double t66257 = Y_33719; (t66257 < ({ Value t66256 = get(q2_33703, NM(33), SITE(41188)); (num(t66256) - ({ double t66255 = (num(y_33707) - (less(s2_33708, Value(0.0), 1) ? 12.0 : 3.0)); (t66255 * num(get(q2_33703, NM(117), SITE(41189)))); })); })); }); (Y_33719 = (Y_33719 + 1.0))) {
{
Value w_33720 = ({ const Value t66258[] = {Value((((num(y_33707) - ({ double t66260 = ({ Value t66259 = get(q2_33703, NM(33), SITE(41190)); (num(t66259) - Y_33719); }); (t66260 / num(get(q2_33703, NM(117), SITE(41191)))); })) * num(s2_33708)) / 12.0))}; call(G.soft8_3400, undefined, t66258, uint32_t(1)); });
{ double X_33721 = std::ceil(((-half5_33704) * num(get(q2_33703, NM(117), SITE(41192)))));
for (; ({ double t66262 = X_33721; (t66262 < (half5_33704 * num(get(q2_33703, NM(117), SITE(41193))))); }); (X_33721 = (X_33721 + 1.0))) {
(void)({ double t66266 = (({ double t66264 = (Y_33719 * num(S37_33501)); (t66264 + Jround(num(({ Value t66263 = element(get(q2_33703, NM(0), SITE(41194)), 0.0); add(t66263, Value(X_33721)); })))); }) * 4.0); f4114(t66266, w_33720, d_33711, Value(Jmin((half5_33704 - 1.0), std::floor(({ double t66265 = std::fabs(X_33721); (t66265 / num(get(q2_33703, NM(117), SITE(41195)))); })))), p_33709, more7_33705, 0.6, one7_33530, D9_33518); });
} }
}
} }
}
}
}
}
(void)({ const Value t66267 = c2_33499; ({ const Value t66268[] = {im_33517, Value(0.0), Value(0.0)}; invoke(t66267, NM(608), SITE(41196), t66268, uint32_t(3)); }); });
return undefined;
}
// function 106490
Value w4120(const Call& c) { (void)c;     Value v_33661 = c[0]; 
return Value((-num(v_33661)));
}
// Y 106712
double f4164(Value v_33887, double y_33879, double th_33834, double kE_33835) { 
return (((y_33879 + th_33834) - 2.0) - (num(v_33887) * kE_33835));
}
// prof 106908
Value f4194(Value z_34089, Value O2_34039, Value len_33829, Box* topH_33862, Value base9_34041, Value roof4_34042, Value E2_33818, Value bay4_34043) { Globals& G = *now_; 
const Value t67273 = listOf(({ const Value t67270 = O2_34039; ({ const Value t67271[] = {({ const Value t67272[] = {z_34089, Value(1.0), Value((num(len_33829) - 1.0))}; call(G.clamp_25, undefined, t67272, uint32_t(3)); })}; invoke(t67270, NM(6), SITE(41758), t67271, uint32_t(1)); }); })); Value t_34090 = element(t67273, 0.0); Value b_34091 = element(t67273, 1.0);
(void)(t_34090 = ({ const Value t67278 = ({ Value t67275; t67275 = ({ const Value t67276 = topH_33862->v; if (t67276.none()) goto L67274; ({ const Value t67277[] = {z_34089}; call(t67276, undefined, t67277, uint32_t(1)); }); }); L67274: t67275; }); !t67278.none() ? t67278 : t_34090; }));
(void)(b_34091 = Value(Jmax(num(base9_34041), ({ Value t67279 = b_34091; Jmin(num(t67279), (num(t_34090) - 6.0)); }))));
(void)(t_34090 = Value(Jmin(({ Value t67280 = t_34090; Jmax(num(t67280), num(add(b_34091, Value(5.0)))); }), num(roof4_34042))));
if (truthy(({ const Value t67283 = get(E2_33818, NM(1126), SITE(41759)); !truthy(t67283) ? t67283 : Value(less(z_34089, element(({ const Value t67281 = get(E2_33818, NM(1126), SITE(41760)); ({ const Value t67282[] = {Value((-1.0))}; invoke(t67281, NM(6), SITE(41761), t67282, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_34090 = Value(({ Value t67286 = t_34090; Jmin(num(t67286), ({ Value t67285 = add(b_34091, Value(5.0)); Jmax(num(t67285), num(({ const Value t67284[] = {get(E2_33818, NM(1126), SITE(41762)), z_34089}; call(G.line4_3406, undefined, t67284, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t67288 = ({ const Value t67287 = get(E2_33818, NM(173), SITE(41763)); !truthy(t67287) ? t67287 : Value(less(z_34089, element(get(E2_33818, NM(173), SITE(41764)), 0.0), 1)); }); !truthy(t67288) ? t67288 : Value(less(z_34089, element(get(E2_33818, NM(173), SITE(41765)), 1.0), 0)); }))) {
(void)(t_34090 = Value(({ Value t67289 = t_34090; Jmax(num(t67289), num(element(get(E2_33818, NM(173), SITE(41766)), 2.0))); })));
}
if (truthy(({ const Value t67291 = ({ const Value t67290 = bay4_34043; !truthy(t67290) ? t67290 : Value(less(z_34089, element(bay4_34043, 0.0), 1)); }); !truthy(t67291) ? t67291 : Value(less(z_34089, element(bay4_34043, 1.0), 0)); }))) {
(void)(t_34090 = Value(({ Value t67292 = t_34090; Jmin(num(t67292), num(get(get(E2_33818, NM(1742), SITE(41767)), NM(38), SITE(41768)))); })));
}
return listed({t_34090, b_34091});
}
// f3 106959
Value w4211(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 109604
Value w4337(const Call& c) { (void)c;     Value v_34775 = c[0]; 
return Value((num(v_34775) * 0.45));
}
// foot6 131211
Value f4433(Value c2_35335, Value L2_35336, Value amp_35337, Value run9_35338) { Globals& G = *now_; 
(void)(c2_35335 = Value(({ Value t69379 = c2_35335; (num(t69379) - std::floor(num(c2_35335))); })));
double u_35339 = (num(c2_35335) * 20.0); double i_35340 = Jmin(19.0, double(i32(u_35339) | i32(0.0))); double off3_35341 = (truthy(run9_35338) ? 0.33 : 0.6); double mid6_35342 = (truthy(run9_35338) ? 0.12 : 0.26); double a2_35343 = Jmin(1.0, num(amp_35337)); double t_35344 = ({ double t69381 = (num(({ const Value t69380[] = {(truthy(run9_35338) ? G.RPITCH_4011 : G.PITCH_4008), Value(i_35340), Value((u_35339 - i_35340))}; call(G.smooth2_4014, undefined, t69380, uint32_t(3)); })) * a2_35343); (t69381 * G.D5_3978); });
(void)({ const double t69382 = t_35344; put(G._f_4017, Value(2.0), Value(t69382)); t69382; });
if (less(c2_35335, Value(off3_35341), 2)) {
{
(void)f4434((num(L2_35336) * (mid6_35342 - num(c2_35335))), t_35344);
return undefined;
}
}
if (truthy(run9_35338)) {
{
double w2_35349 = ((num(c2_35335) - 0.3) * 20.0); double j2_35350 = Jmin(13.0, double(i32(w2_35349) | i32(0.0)));
(void)({ Value t69385 = G._f_4017; ({ const Value t69384 = ({ const Value t69383[] = {G.RX_4012, Value(j2_35350), Value((w2_35349 - j2_35350))}; call(G.smooth2_4014, undefined, t69383, uint32_t(3)); }); put(t69385, Value(0.0), t69384); t69384; }); });
(void)({ Value t69388 = G._f_4017; ({ const Value t69387 = ({ const Value t69386[] = {G.RY_4013, Value(j2_35350), Value((w2_35349 - j2_35350))}; call(G.smooth2_4014, undefined, t69386, uint32_t(3)); }); put(t69388, Value(1.0), t69387); t69387; }); });
return undefined;
}
}
double w_35345 = ((num(c2_35335) - 0.6) * 20.0); double j_35346 = Jmin(7.0, double(i32(w_35345) | i32(0.0)));
(void)({ double t69390 = (num(L2_35336) * (mid6_35342 - off3_35341)); f4434(t69390, ({ double t69389 = (num(element(G.PITCH_4008, 12.0)) * a2_35343); (t69389 * G.D5_3978); })); });
Value x02_35347 = element(G._f_4017, 0.0);
(void)({ double t69392 = (num(L2_35336) * mid6_35342); f4434(t69392, ({ double t69391 = (num(element(G.PITCH_4008, 0.0)) * a2_35343); (t69391 * G.D5_3978); })); });
Value x12_35348 = element(G._f_4017, 0.0);
(void)({ Value t69396 = G._f_4017; ({ const Value t69395 = add(x02_35347, Value(({ double t69394 = (num(x12_35348) - num(x02_35347)); (t69394 * num(({ const Value t69393[] = {G.SWX_4009, Value(j_35346), Value((w_35345 - j_35346))}; call(G.smooth2_4014, undefined, t69393, uint32_t(3)); }))); }))); put(t69396, Value(0.0), t69395); t69395; }); });
(void)({ Value t69401 = G._f_4017; ({ const double t69400 = ({ double t69399 = G.AN_3998; (t69399 + (({ Value t69398 = ({ const Value t69397[] = {G.SWY_4010, Value(j_35346), Value((w_35345 - j_35346))}; call(G.smooth2_4014, undefined, t69397, uint32_t(3)); }); (num(t69398) - G.AN_3998); }) * std::sqrt(a2_35343))); }); put(t69401, Value(1.0), Value(t69400)); t69400; }); });
(void)({ const double t69402 = t_35344; put(G._f_4017, Value(2.0), Value(t69402)); t69402; });
return undefined;
}
Value w4433(const Call& c) { (void)c;  return Value(f4433(c[0], c[1], c[2], c[3])); }
// knows 143363
Value f4576(Value s2_36178, Value k_36179, double v_36180) { if (missing(v_36180)) v_36180 = 1.0; 
(void)({ const double t71078 = v_36180; put(({ const Value t71077 = get(s2_36178, NM(1852), SITE(44059)); Value t71076 = get(t71077, NM(1800), SITE(44057)); if (!truthy(t71076)) { t71076 = Value(object()); set(t71077, NM(1800), t71076, SITE(44058)); } t71076; }), k_36179, Value(t71078)); t71078; });
return undefined;
}
// function 146466
Value w4829(const Call& c) { Globals& G = *now_; (void)c;     Value c3_37018 = c[0]; 
return ({ const Value t74189[] = {c3_37018}; call(G.winterCar_4538, undefined, t74189, uint32_t(1)); });
}
// function 146591
Value w4847(const Call& c) { (void)c;     Value x_37065 = c[0]; Value y_37066 = c[1]; 
return Value(({ double t74391 = f4665(x_37065, undefined, undefined); (t74391 - f4665(y_37066, undefined, undefined)); }));
}
// function 147490
Value w4901(const Call& c) { (void)c;     Value q2_37272 = c[0]; 
return listed({get(q2_37272, NM(1), SITE(47533)), q2_37272});
}
// function 147697
Value w4953(const Call& c) { (void)c;     Value p3_37398 = c[0]; 
(void)({ const Value t75175 = p3_37398; ({ const Value t75176[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3629)}; invoke(t75175, NM(584), SITE(47704), t75176, uint32_t(2)); }); });
(void)({ const Value t75177 = p3_37398; ({ const Value t75178[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1679), Value(0.01)}; invoke(t75177, NM(158), SITE(47705), t75178, uint32_t(7)); }); });
return undefined;
}
// function 148479
Value w4985(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37548 = c.fn->held_()[0]; const Value y_37557 = c.fn->held_()[1]; const double v_37556 = num(c.fn->held_()[2]); const double d_37549 = num(c.fn->held_()[3]); const Value G15_37546 = c.fn->held_()[4]; const Value show3_37558 = c.fn->held_()[5]; const Value x_37552 = c.fn->held_()[6]; const bool clu_37553 = truthy(c.fn->held_()[7]); const Value t_37555 = c.fn->held_()[8];  Value p_37562 = c[0]; 
(void)({ const Value t75488 = p_37562; ({ const Value t75489[] = {X_37548, Value(0.0), Value(function(w4986, "", 1, {y_37557, Value(v_37556)}, 2)), Value(0.0), Value((-d_37549)), Value(1.0)}; invoke(t75488, NM(410), SITE(47954), t75489, uint32_t(6)); }); });
(void)({ const Value t75490 = p_37562; ({ const Value t75491[] = {X_37548, y_37557, Value(function(w4987, "", 1, {G15_37546, Value(v_37556)}, 2)), Value(0.0), get(G15_37546, NM(2073), SITE(47955)), Value(1.0)}; invoke(t75490, NM(410), SITE(47956), t75491, uint32_t(6)); }); });
if (truthy(show3_37558)) {
(void)({ const Value t75492 = p_37562; ({ const Value t75493[] = {Value((num(x_37552) - (d_37549 * 0.5))), Value((G.LIE_4622 + 0.36)), Value(function(w4988, "", 1, {Value(clu_37553), t_37555}, 2)), Value((clu_37553 ? 0.0 : (0.1 * std::sin((num(t_37555) * 2.0))))), Value((clu_37553 ? 1.1 : 0.9))}; invoke(t75492, NM(410), SITE(47957), t75493, uint32_t(5)); }); });
}
return undefined;
}
// function 148513
Value w4994(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_37570 = truthy(c.fn->held_()[0]); const Value t_37572 = c.fn->held_()[1];  Value p2_37578 = c[0]; 
return (clu_37570 ? ({ const Value t75524[] = {p2_37578, made(SHAPE(808), {Value(less(t_37572, Value(2.5), 1))})}; call(G.clutch_1357, undefined, t75524, uint32_t(2)); }) : ({ const Value t75525[] = {p2_37578}; call(G.gears_1394, undefined, t75525, uint32_t(1)); }));
}
// function 148932
Value w5039(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37752 = c[0]; 
(void)({ const Value t75889 = p2_37752; ({ const Value t75890[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3733)}; invoke(t75889, NM(108), SITE(48164), t75890, uint32_t(5)); }); });
(void)({ const Value t75891 = p2_37752; ({ const Value t75892[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(3760)}; invoke(t75891, NM(108), SITE(48165), t75892, uint32_t(5)); }); });
(void)({ const Value t75893 = p2_37752; ({ const Value t75894[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(3761), Value(0.0)}; invoke(t75893, NM(599), SITE(48166), t75894, uint32_t(6)); }); });
Value C4_37753 = TX(3762); Value q3_37754 = ({ const Value t75897 = ({ Value t75896 = G.SAID_4664; element(t75896, ({ const Value t75895 = get(s2_37676, NM(2097), SITE(48167)); !t75895.none() ? t75895 : Value(0.0); })); }); ({ const Value t75898[] = {TX(477)}; invoke(t75897, NM(45), SITE(48168), t75898, uint32_t(1)); }); });
(void)({ const Value t75899 = p2_37752; ({ const Value t75900[] = {element(q3_37754, 0.0), Value(0.43), Value(0.45), Value(0.095), C4_37753}; invoke(t75899, NM(104), SITE(48169), t75900, uint32_t(5)); }); });
(void)({ const Value t75901 = p2_37752; ({ const Value t75902[] = {element(q3_37754, 1.0), Value(0.43), Value(0.33), Value(0.095), C4_37753}; invoke(t75901, NM(104), SITE(48170), t75902, uint32_t(5)); }); });
(void)({ const Value t75903 = p2_37752; ({ const Value t75904[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(3763), Value(0.008)}; invoke(t75903, NM(168), SITE(48171), t75904, uint32_t(3)); }); });
(void)({ const Value t75905 = p2_37752; ({ const Value t75906[] = {TX(3764), Value(0.2), Value(0.17), Value(0.06), TX(3765)}; invoke(t75905, NM(104), SITE(48172), t75906, uint32_t(5)); }); });
(void)({ const Value t75907 = p2_37752; ({ const Value t75908[] = {TX(3766), Value(0.2), Value(0.1), Value(0.06), TX(3765)}; invoke(t75907, NM(104), SITE(48173), t75908, uint32_t(5)); }); });
(void)({ const Value t75909 = p2_37752; ({ const Value t75910[] = {TX(3767), Value(0.2), Value(0.03), Value(0.06), TX(3765)}; invoke(t75909, NM(104), SITE(48174), t75910, uint32_t(5)); }); });
{ double n3_37755 = 0.0;
for (; ({ double t75913 = n3_37755; less(Value(t75913), ({ const Value t75912 = get(s2_37676, NM(2098), SITE(48175)); truthy(t75912) ? t75912 : Value(1.0); }), 0); }); (n3_37755 = (n3_37755 + 1.0))) {
{
double a2_37756 = ({ double t75914 = (0.46 + (n3_37755 * 0.035)); (t75914 + (double(i32((n3_37755 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_37755, 5.0) == 4.0)) {
(void)({ const Value t75915 = p2_37752; ({ const Value t75916[] = {listed({listed({Value((a2_37756 - 0.13)), Value(0.07)}), listed({Value((a2_37756 - 0.02)), Value(0.15)})}), C4_37753, Value(0.008)}; invoke(t75915, NM(168), SITE(48176), t75916, uint32_t(3)); }); });
} else {
(void)({ const Value t75917 = p2_37752; ({ const Value t75918[] = {listed({listed({Value(a2_37756), Value(0.06)}), listed({Value((a2_37756 + 0.004)), Value(0.16)})}), C4_37753, Value(0.008)}; invoke(t75917, NM(168), SITE(48177), t75918, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t75919 = p2_37752; ({ const Value t75920[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(3768)}; invoke(t75919, NM(108), SITE(48178), t75920, uint32_t(5)); }); });
(void)({ const Value t75921 = p2_37752; ({ const Value t75922[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(3769)}; invoke(t75921, NM(108), SITE(48179), t75922, uint32_t(5)); }); });
return undefined;
}
// function 149950
Value w5130(const Call& c) { (void)c;     Value p3_38069 = c[0]; 
(void)({ const Value t76852 = p3_38069; ({ const Value t76853[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(3866)}; invoke(t76852, NM(108), SITE(48643), t76853, uint32_t(5)); }); });
(void)({ const Value t76854 = p3_38069; ({ const Value t76855[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(3866)}; invoke(t76854, NM(108), SITE(48644), t76855, uint32_t(5)); }); });
(void)({ const Value t76856 = p3_38069; ({ const Value t76857[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(3909), Value(0.0)}; invoke(t76856, NM(108), SITE(48645), t76857, uint32_t(6)); }); });
return undefined;
}
// function 149975
Value w5134(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38073 = c[0]; 
(void)({ const Value t76890 = p2_38073; ({ const Value t76891[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t76890, NM(289), SITE(48660), t76891, uint32_t(3)); }); });
(void)({ const Value t76892 = p2_38073; ({ const Value t76893[] = {TX(3917), ({ const Value t76894[] = {TX(3918)}; call(dim10_37963, undefined, t76894, uint32_t(1)); })}; invoke(t76892, NM(766), SITE(48661), t76893, uint32_t(2)); }); });
(void)({ const Value t76895 = p2_38073; ({ const Value t76896[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t76897[] = {TX(3919)}; call(dim10_37963, undefined, t76897, uint32_t(1)); })}; invoke(t76895, NM(94), SITE(48662), t76896, uint32_t(4)); }); });
(void)({ const Value t76898 = p2_38073; ({ const Value t76899[] = {TX(3920), ({ const Value t76900[] = {TX(3429)}; call(dim10_37963, undefined, t76900, uint32_t(1)); })}; invoke(t76898, NM(766), SITE(48663), t76899, uint32_t(2)); }); });
(void)({ const Value t76901 = p2_38073; ({ const Value t76902[] = {TX(3921), ({ const Value t76903[] = {TX(3922)}; call(dim10_37963, undefined, t76903, uint32_t(1)); })}; invoke(t76901, NM(766), SITE(48664), t76902, uint32_t(2)); }); });
(void)({ const Value t76904 = p2_38073; ({ const Value t76905[] = {Value(0.22), Value(0.08), Value(function(w5135, "", 1, {dim10_37963}, 2)), Value(0.3)}; invoke(t76904, NM(410), SITE(48665), t76905, uint32_t(4)); }); });
return undefined;
}
// function 150496
Value w5147(const Call& c) { (void)c;     Value p3_38149 = c[0]; 
(void)({ const Value t77182 = p3_38149; ({ const Value t77183[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(3975), Value(1.0), Value(0.02)}; invoke(t77182, NM(108), SITE(48833), t77183, uint32_t(7)); }); });
(void)({ const Value t77184 = p3_38149; ({ const Value t77185[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(204), Value(1.0), Value(0.02)}; invoke(t77184, NM(108), SITE(48834), t77185, uint32_t(7)); }); });
{ double n3_38150 = 0.0;
for (; (n3_38150 < 4.0); (n3_38150 = (n3_38150 + 1.0))) {
(void)({ const Value t77187 = p3_38149; ({ const Value t77188[] = {Value((0.06 + (n3_38150 * 0.06))), Value(0.06), Value(0.014), TX(1643), Value(0.0)}; invoke(t77187, NM(94), SITE(48835), t77188, uint32_t(5)); }); });
} }
return undefined;
}
// function 150957
Value w5204(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p2_38257 = c[0]; 
(void)({ const Value t77517 = p2_38257; ({ const Value t77518[] = {Value(0.0), Value(0.0), Value(function(w5205, "", 1, {t_38248}, 2)), Value((0.06 * std::sin((num(t_38248) * 1.4))))}; invoke(t77517, NM(410), SITE(49024), t77518, uint32_t(4)); }); });
return undefined;
}
// function 151728
Value w5228(const Call& c) { (void)c;   const Value X_38344 = c.fn->held_()[0];  Value p_38352 = c[0]; 
return ({ const Value t77774 = p_38352; ({ const Value t77775[] = {X_38344, Value(0.122), Value(function(w5229, "", 1, {}, 2))}; invoke(t77774, NM(410), SITE(49136), t77775, uint32_t(3)); }); });
}
// ribbonAt 151796
Value f5257(Value G15_38398) { 
return listed({Value((({ double t77963 = (num(get(G15_38398, NM(512), SITE(49212))) - 1.2); Jmin(t77963, ((num(({ Value t77962 = get(get(G15_38398, NM(336), SITE(49213)), NM(0), SITE(49214)); add(t77962, get(G15_38398, NM(110), SITE(49215))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// drop2 152659
Value f5462(Value c2_39135, Value what_39136) { Globals& G = *now_; 
const Value t79255 = c2_39135; needObject(t79255); Value G15_39137 = get(t79255, NM(404), SITE(50087)); bool lift6_39138 = equal(get(c2_39135, NM(889), SITE(50088)), TX(2732)); double up6_39139 = (lift6_39138 ? 1.62 : 0.0); double F6_39140 = (lift6_39138 ? 0.0 : (-G.DEEP4_4579)); bool engine3_39141 = equal(what_39136, TX(1100)); Value X_39142 = (engine3_39141 ? get(G15_39137, NM(1842), SITE(50089)) : ({ const Value t79256[] = {get(G15_39137, NM(212), SITE(50090)), Value((num(get(G15_39137, NM(110), SITE(50091))) - 1.3)), add(get(G15_39137, NM(110), SITE(50092)), Value(1.3))}; call(G.clamp40_4828, undefined, t79256, uint32_t(3)); })); double y02_39143 = (up6_39139 + (engine3_39141 ? 0.22 : (num(get(G15_39137, NM(508), SITE(50093))) - 0.03))); double y12_39144 = (F6_39140 + (engine3_39141 ? 0.98 : 1.0)); Value mx_39145 = add(X_39142, Value((({ Value t79257 = (engine3_39141 ? X_39142 : get(G15_39137, NM(212), SITE(50094))); less(t79257, get(G15_39137, NM(110), SITE(50095)), 1); }) ? (-0.62) : 0.62))); double dir_39146 = Jsign((num(X_39142) - num(mx_39145))); double k_39147 = (engine3_39141 ? 0.5 : 1.0);
return made(SHAPE(805), {what_39136, listed({X_39142, Value((lift6_39138 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_39136, TX(2572)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_39135, NM(889), SITE(50096)), (equal(what_39136, TX(2572)) ? TX(2572) : (equal(what_39136, TX(1100)) ? (equal(get(c2_39135, NM(889), SITE(50097)), TX(2730)) ? TX(4257) : TX(1100)) : TX(2571)))})}), ({ Arr* t79258 = array(3); t79258->push(listed({Value(0.02), TX(3677)})); t79258->push(listed({Value(0.86), TX(3678), Value(0.0), Value(0.5), Value(1.85)})); spread(t79258, (engine3_39141 ? Value(array()) : listed({listed({Value(3.36), TX(197)}), listed({Value(3.8), TX(197)}), listed({Value(4.22), TX(3677)})}))); Value{t79258}; }), Value(function(w5463, "at", 1, {Value(engine3_39141), Value(y02_39143), Value(y12_39144), what_39136, c2_39135, mx_39145, Value(dir_39146), Value(F6_39140), X_39142, Value(up6_39139), Value(lift6_39138), G15_39137}, 0))});
}
// function 152675
Value w5468(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh4_39152 = truthy(c.fn->held_()[0]);  Value p2_39159 = c[0]; 
return ({ const Value t79284[] = {p2_39159, made(SHAPE(808), {Value(fresh4_39152)})}; call(G.clutch_1357, undefined, t79284, uint32_t(2)); });
}
// function 155163
Value w5547(const Call& c) { (void)c;     Value a3_39501 = c[0]; Value b2_39502 = c[1]; 
return Value(({ Value t79891 = element(a3_39501, 1.0); (num(t79891) - num(element(b2_39502, 1.0))); }));
}
// function 155462
Value w5586(const Call& c) { (void)c;      
return Value(0.3);
}
// function 108
Value w5754(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_40187 = c[0]; 
return ({ const Value t82303 = self; ({ const Value t82304[] = {TX(4671), v_40187}; invoke(t82303, NM(1934), SITE(53001), t82304, uint32_t(2)); }); });
}
// open 884
Value w5840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40528 = c[0]; Value X_40529 = c[1]; 
for (Walk t83175(get(K_40528, NM(183), SITE(53735))); t83175.next();) { Value i_40530 = t83175.now();
if ((equal(get(i_40530, NM(9), SITE(53742)), TX(17)) ? (std::fabs((num(X_40529) - num(get(i_40530, NM(64), SITE(53736))))) < 170.0) : ((((({ Value t83176 = get(i_40530, NM(65), SITE(53737)); !equal(t83176, ({ 0.0; undefined; })); }) && !equal(get(i_40530, NM(9), SITE(53738)), TX(169))) && !equal(get(i_40530, NM(9), SITE(53739)), TX(165))) && less(X_40529, Value((num(get(i_40530, NM(64), SITE(53740))) - 14.0)), 1)) && less(X_40529, add(get(i_40530, NM(65), SITE(53741)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// function 1701
Value w5921(const Call& c) { (void)c;     Value g_40977 = c[0]; 
return element(g_40977, 1.0);
}
// function 1703
Value w5924(const Call& c) { Globals& G = *now_; (void)c;     Value a2_40980 = c[0]; Value b_40981 = c[1]; 
return Value(({ Value t84168 = ({ const Value t84164 = G.GROUPED_151; ({ const Value t84165[] = {a2_40980}; invoke(t84164, NM(334), SITE(54667), t84165, uint32_t(1)); }); }); (num(t84168) - num(({ const Value t84166 = G.GROUPED_151; ({ const Value t84167[] = {b_40981}; invoke(t84166, NM(334), SITE(54668), t84167, uint32_t(1)); }); }))); }));
}
// wide4 1724
Value f5930(Value v_41007, Value dec_41003, double dot3_41000, double minus_41001, double n3_40999) { Globals& G = *now_; 
Value s2_41008 = ({ const Value t84210[] = {v_41007, dec_41003}; call(G.fix_115, undefined, t84210, uint32_t(2)); });
return ({ const Value t84212 = ({ Arr* t84211 = array(1); spread(t84211, s2_41008); Value{t84211}; }); ({ const Value t84213[] = {Value(function(w5931, "", 2, {Value(dot3_41000), Value(minus_41001), Value(n3_40999)}, 2)), Value(0.0)}; invoke(t84212, NM(478), SITE(54713), t84213, uint32_t(2)); }); });
}
// draw 1849
Value w5945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41095 = c[0]; 
Value x_41096 = ({ const Value t84387 = get(self, NM(64), SITE(54863)); invoke(t84387, NM(1169), SITE(54864), nullptr, uint32_t(0)); });
if ((!truthy(x_41096) || !truthy(get(self, NM(380), SITE(54865))))) {
return undefined;
}
const Value t84388 = get(self, NM(64), SITE(54866)); needObject(t84388); Value w_41097 = get(t84388, NM(30), SITE(54867)); Value h4_41098 = get(t84388, NM(167), SITE(54868)); double lh_41099 = (num(h4_41098) / num(lengthOf(get(self, NM(380), SITE(54869)), SITE(54870)))); double L2_41100 = 0.0; double R3_41101 = ((lh_41099 < 40.0) ? 84.0 : 62.0); double W8_41102 = (num(w_41097) - R3_41101);
(void)({ const Value t84389 = get(self, NM(64), SITE(54871)); ({ const Value t84390[] = {Value(function(w5946, "", 1, {Value(L2_41100), Value(lh_41099), w_41097, Value(R3_41101), Value(W8_41102), h4_41098, self}, 2))}; invoke(t84389, NM(2443), SITE(54872), t84390, uint32_t(1)); }); });
double cnt_41103 = ({ Value t84391 = get(self, NM(92), SITE(54873)); Jmin(num(t84391), num(get(self, NM(97), SITE(54874)))); }); double dx_41104 = (W8_41102 / (num(get(self, NM(97), SITE(54875))) - 1.0));
(void)({ const Value t84392 = get(self, NM(380), SITE(54876)); ({ const Value t84393[] = {Value(function(w5948, "", 2, {Value(lh_41099), x_41096, Value(cnt_41103), Value(W8_41102), Value(dx_41104), t_41095, w_41097, self}, 2))}; invoke(t84392, NM(12), SITE(54877), t84393, uint32_t(1)); }); });
return undefined;
}
// Y 2029
double f5976(Value r_41234, Value h4_41221, double foot7_41223, Value red_41224) { 
return ({ double t84665 = (num(h4_41221) - foot7_41223); (t84665 - ({ double t84664 = (num(r_41234) / (num(red_41224) * 1.08)); (t84664 * ((num(h4_41221) - foot7_41223) - 6.0)); })); });
}
// live 2891
Value w6044(const Call& c) { (void)c; Value self = c.self;  const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41696 = c[0]; Value S37_41697 = c[1]; Value D9_41698 = c[2]; Value v_41699 = c[3]; 
Value t_41700 = get(v_41699, NM(104), SITE(55813)); Value N8_41701 = TX(5130); Value hub2_41702 = TX(5131);
(void)({ const Value t85893 = listed({({ const Value t85891[] = {t_41700}; call(water5_41247, undefined, t85891, uint32_t(1)); }), ({ const Value t85892[] = {t_41700, D9_41698}; call(fuel2_41248, undefined, t85892, uint32_t(2)); })}); ({ const Value t85894[] = {Value(function(w6045, "", 2, {p_41696, clk2_41242, clamp51_41244, N8_41701, hub2_41702, self}, 2))}; invoke(t85893, NM(12), SITE(55814), t85894, uint32_t(1)); }); });
(void)({ const Value t85900 = listed({listed({TX(5132), ({ const Value t85895 = get(v_41699, NM(81), SITE(55815)); !truthy(t85895) ? t85895 : Value(!truthy(get(t_41700, NM(2211), SITE(55816)))); })}), listed({TX(5132), ({ const Value t85898 = ({ const Value t85896 = get(v_41699, NM(81), SITE(55817)); !truthy(t85896) ? t85896 : get(t_41700, NM(2211), SITE(55818)); }); !truthy(t85898) ? t85898 : Value(less(({ const Value t85897 = get(t_41700, NM(2453), SITE(55819)); truthy(t85897) ? t85897 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t85899 = get(v_41699, NM(81), SITE(55820)); !truthy(t85899) ? t85899 : Value(!!truthy(get(t_41700, NM(2478), SITE(55821)))); })}), listed({TX(5132), Value(!!truthy(get(t_41700, NM(527), SITE(55822))))})}); ({ const Value t85901[] = {Value(function(w6046, "", 2, {p_41696}, 2))}; invoke(t85900, NM(12), SITE(55823), t85901, uint32_t(1)); }); });
(void)f5979(p_41696, get(v_41699, NM(879), SITE(55824)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t85902 = p_41696; ({ const Value t85903[] = {get(v_41699, NM(57), SITE(55825)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t85904 = v_41699; ({ const Value t85905[] = {TX(5120), TX(5133)}; invoke(t85904, NM(205), SITE(55826), t85905, uint32_t(2)); }); }), ({ Obj* t85906 = object(2); copyInto(t85906, SANS3_41255); t85906->put(NM(2435), Value(14.0)); Value{t85906}; })}; invoke(t85902, NM(2464), SITE(55827), t85903, uint32_t(6)); }); });
for (Walk t85907(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t85909 = p_41696; ({ const Value t85910[] = {S37_41697, get(v_41699, NM(28), SITE(55828))}; invoke(t85909, NM(1369), SITE(55829), t85910, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t85911[] = {Value(((-126.0) + (252.0 * num(f5984(v_41699, f5980(D9_41698), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85911, uint32_t(1)); })})})); t85907.next();) { const Value t85908 = listOf(t85907.now()); Value X_41710 = element(t85908, 0.0); Value y_41711 = element(t85908, 1.0); Value L2_41712 = element(t85908, 2.0); Value w_41713 = element(t85908, 3.0);
{
(void)({ const Value t85912 = p_41696; ({ const Value t85913[] = {X_41710, y_41711, w_41713, TX(4837), L2_41712, Value(4.0), N8_41701, Value(6.0)}; invoke(t85912, NM(527), SITE(55830), t85913, uint32_t(8)); }); });
(void)({ const Value t85914 = p_41696; ({ const Value t85915[] = {X_41710, y_41711, Value(11.0), hub2_41702}; invoke(t85914, NM(215), SITE(55831), t85915, uint32_t(4)); }); });
(void)({ const Value t85916 = p_41696; ({ const Value t85917[] = {X_41710, y_41711, Value(11.0), Value(0.9), TX(4276)}; invoke(t85916, NM(313), SITE(55832), t85917, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2893
Value w6045(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_41696 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_41701 = c.fn->held_()[3]; const Value hub2_41702 = c.fn->held_()[4];  Value f3_41703 = c[0]; Value i_41704 = c[1]; 
const Value t85918 = listOf(element(get(self, NM(1135), SITE(55833)), i_41704)); Value X_41705 = element(t85918, 0.0); Value y_41706 = element(t85918, 1.0);
(void)({ const Value t85919 = p_41696; ({ const Value t85920[] = {X_41705, add(y_41706, Value(4.0)), ({ const Value t85921[] = {Value(((-60.0) + (120.0 * num(({ const Value t85922[] = {f3_41703, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t85922, uint32_t(3)); })))))}; call(clk2_41242, undefined, t85921, uint32_t(1)); }), TX(4837), Value(23.0), Value(2.6), N8_41701, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85919, NM(527), SITE(55834), t85920, uint32_t(9)); }); });
(void)({ const Value t85923 = p_41696; ({ const Value t85924[] = {X_41705, add(y_41706, Value(4.0)), Value(5.4), hub2_41702}; invoke(t85923, NM(215), SITE(55835), t85924, uint32_t(4)); }); });
return undefined;
}
// live 4014
Value w6146(const Call& c) { (void)c; Value self = c.self;  const Value volt2_41250 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value oilP2_41245 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6]; const Value SOFT7_41259 = c.fn->held_()[7];  Value p_42434 = c[0]; Value S37_42435 = c[1]; Value D9_42436 = c[2]; Value v_42437 = c[3]; 
Value t_42438 = get(v_42437, NM(104), SITE(56811)); Value N8_42439 = TX(4781); Value hub2_42440 = TX(5106); Value x_42441 = get(p_42434, NM(0), SITE(56812));
(void)({ const Value t87639 = listed({({ const Value t87635[] = {t_42438}; call(volt2_41250, undefined, t87635, uint32_t(1)); }), ({ const Value t87636[] = {t_42438}; call(water5_41247, undefined, t87636, uint32_t(1)); }), ({ const Value t87637[] = {t_42438}; call(oilP2_41245, undefined, t87637, uint32_t(1)); }), ({ const Value t87638[] = {t_42438, D9_42436}; call(fuel2_41248, undefined, t87638, uint32_t(2)); })}); ({ const Value t87640[] = {Value(function(w6147, "", 2, {clk2_41242, clamp51_41244, p_42434, N8_42439, self}, 2))}; invoke(t87639, NM(12), SITE(56813), t87640, uint32_t(1)); }); });
(void)({ const Value t87646 = listed({listed({TX(4858), ({ const Value t87641 = get(v_42437, NM(81), SITE(56814)); !truthy(t87641) ? t87641 : Value(!!truthy(get(t_42438, NM(2478), SITE(56815)))); })}), listed({TX(5132), ({ const Value t87642 = get(v_42437, NM(81), SITE(56816)); !truthy(t87642) ? t87642 : Value(!truthy(get(t_42438, NM(2211), SITE(56817)))); })}), listed({TX(5132), ({ const Value t87645 = ({ const Value t87643 = get(v_42437, NM(81), SITE(56818)); !truthy(t87643) ? t87643 : get(t_42438, NM(2211), SITE(56819)); }); !truthy(t87645) ? t87645 : Value(less(({ const Value t87644 = get(t_42438, NM(2453), SITE(56820)); truthy(t87644) ? t87644 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5132), Value(!!truthy(get(t_42438, NM(527), SITE(56821))))})}); ({ const Value t87647[] = {Value(function(w6148, "", 2, {p_42434}, 2))}; invoke(t87646, NM(12), SITE(56822), t87647, uint32_t(1)); }); });
(void)f5979(p_42434, get(v_42437, NM(879), SITE(56823)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87648 = p_42434; ({ const Value t87649[] = {get(U2_41253, NM(97), SITE(56824)), Value(67.0), Value(33.0), Value(7.0), TX(5398), made(SHAPE(102), {Value(4.0)})}; invoke(t87648, NM(570), SITE(56825), t87649, uint32_t(6)); }); });
(void)({ Value t87652 = get(v_42437, NM(57), SITE(56826)); f5979(p_42434, t87652, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t87650 = v_42437; ({ const Value t87651[] = {TX(4816), TX(5245)}; invoke(t87650, NM(205), SITE(56827), t87651, uint32_t(2)); }); }), undefined, SOFT7_41259); });
for (Walk t87653(listed({listed({Value(67.0), ({ const Value t87655[] = {Value(((-110.0) + (2.75 * (num(({ const Value t87656[] = {Value((num(get(v_42437, NM(1777), SITE(56828))) / 1.609)), Value(0.0), Value(88.0)}; call(clamp51_41244, undefined, t87656, uint32_t(3)); })) - 5.0))))}; call(clk2_41242, undefined, t87655, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t87657 = p_42434; ({ const Value t87658[] = {S37_42435, get(v_42437, NM(28), SITE(56829))}; invoke(t87657, NM(1369), SITE(56830), t87658, uint32_t(2)); }); })})})); t87653.next();) { const Value t87654 = listOf(t87653.now()); Value X_42453 = element(t87654, 0.0); Value w_42454 = element(t87654, 1.0);
{
(void)({ const Value t87659 = p_42434; ({ const Value t87660[] = {X_42453, Value(6.0), w_42454, TX(4837), Value(55.0), Value(4.4), N8_42439, Value(0.0)}; invoke(t87659, NM(527), SITE(56831), t87660, uint32_t(8)); }); });
(void)({ const Value t87661 = p_42434; ({ const Value t87662[] = {X_42453, Value(6.0), add(w_42454, Value(M_PI)), TX(924), Value(17.0), Value(3.6), TX(4985), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87661, NM(527), SITE(56832), t87662, uint32_t(9)); }); });
(void)({ const Value t87663 = p_42434; ({ const Value t87664[] = {X_42453, Value(6.0), Value(10.5), hub2_42440}; invoke(t87663, NM(215), SITE(56833), t87664, uint32_t(4)); }); });
(void)({ const Value t87665 = p_42434; ({ const Value t87666[] = {X_42453, Value(6.0), Value(10.5), Value(0.8), TX(4817)}; invoke(t87665, NM(313), SITE(56834), t87666, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5482
Value w6240(const Call& c) { (void)c; Value self = c.self;    Value p_43004 = c[0]; Value S37_43005 = c[1]; Value D9_43006 = c[2]; Value v_43007 = c[3]; 
{ double i_43008 = 0.0;
for (; (i_43008 < 9.0); (i_43008 = (i_43008 + 1.0))) {
{
Value c2_43009 = ((i_43008 < 3.0) ? TX(5530) : ((i_43008 < 6.0) ? TX(5531) : TX(5532))); Value on13_43010 = ({ const bool t88856 = ({ Value t88855 = get(v_43007, NM(143), SITE(57602)); less(t88855, Value(((i_43008 + 0.5) / 9.0)), 1); }); t88856 ? Value(t88856) : get(v_43007, NM(208), SITE(57603)); });
(void)({ const Value t88857 = p_43004; ({ const Value t88858[] = {Value(((-72.0) + (i_43008 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_43010) ? c2_43009 : TX(5533))}; invoke(t88857, NM(215), SITE(57604), t88858, uint32_t(4)); }); });
if (truthy(on13_43010)) {
(void)({ const Value t88859 = p_43004; ({ const Value t88860[] = {Value(((-73.4) + (i_43008 * 18.0))), Value((-83.6)), Value(2.0), TX(318)}; invoke(t88859, NM(215), SITE(57605), t88860, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t88861 = TX(5534); set(get(p_43004, NM(0), SITE(57606)), NM(49), t88861, SITE(57607)); t88861; });
{ double i_43011 = 0.0;
for (; (i_43011 < 44.0); (i_43011 = (i_43011 + 1.0))) {
if (truthy(({ const Value t88863 = v_43007; ({ const Value t88864[] = {Value(({ double t88865 = ((i_43011 + 0.5) / 44.0); (t88865 * num(get(S37_43005, NM(260), SITE(57608)))); }))}; invoke(t88863, NM(190), SITE(57609), t88864, uint32_t(1)); }); }))) {
(void)({ const Value t88866 = get(p_43004, NM(0), SITE(57610)); ({ const Value t88867[] = {({ const Value t88868 = self; ({ const Value t88869[] = {Value((i_43011 / 44.0))}; invoke(t88868, NM(90), SITE(57611), t88869, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t88866, NM(243), SITE(57612), t88867, uint32_t(4)); }); });
}
} }
(void)({ const Value t88870 = p_43004; ({ const Value t88871[] = {get(v_43007, NM(57), SITE(57613)), Value(0.0), Value(3.0), Value(46.0), ({ const Value t88872 = v_43007; ({ const Value t88873[] = {TX(5534), TX(5535)}; invoke(t88872, NM(205), SITE(57614), t88873, uint32_t(2)); }); }), TX(5536), made(SHAPE(1071), {Value(44.0)})}; invoke(t88870, NM(2472), SITE(57615), t88871, uint32_t(7)); }); });
(void)({ const Value t88874 = p_43004; ({ const Value t88875[] = {get(v_43007, NM(879), SITE(57616)), Value((-55.0)), Value(2.0), Value(22.0), TX(5534), TX(5536), made(SHAPE(1072), {Value(3.0), Value(48.0)})}; invoke(t88874, NM(2472), SITE(57617), t88875, uint32_t(7)); }); });
(void)({ const Value t88876 = p_43004; ({ const Value t88877[] = {get(v_43007, NM(2488), SITE(57618)), Value(54.0), Value(2.0), Value(17.0), TX(5534), TX(5536), made(SHAPE(1072), {Value(5.0), Value(50.0)})}; invoke(t88876, NM(2472), SITE(57619), t88877, uint32_t(7)); }); });
return undefined;
}
// X 5898
Value w6263(const Call& c) { (void)c;     Value f3_43166 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_43166))));
}
// live 6376
Value w6299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43369 = c[0]; Value S37_43370 = c[1]; Value D9_43371 = c[2]; Value v_43372 = c[3]; 
(void)({ const Value t90184 = self; ({ const Value t90185[] = {p_43369, S37_43370, Value(function(w6300, "", 1, {v_43372}, 2))}; invoke(t90184, NM(158), SITE(58418), t90185, uint32_t(3)); }); });
(void)({ const Value t90186 = p_43369; ({ const Value t90187[] = {get(v_43372, NM(57), SITE(58419)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t90188 = v_43372; ({ const Value t90189[] = {TX(5787), TX(5797)}; invoke(t90188, NM(205), SITE(58420), t90189, uint32_t(2)); }); }), TX(5798), made(SHAPE(1101), {Value(40.0), Value(0.06)})}; invoke(t90186, NM(2472), SITE(58421), t90187, uint32_t(7)); }); });
(void)({ const Value t90190 = p_43369; ({ const Value t90191[] = {get(v_43372, NM(879), SITE(58422)), Value((-64.0)), Value(36.0), Value(21.0), TX(5787), TX(5798), made(SHAPE(1100), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t90190, NM(2472), SITE(58423), t90191, uint32_t(7)); }); });
(void)({ const Value t90192 = p_43369; ({ const Value t90193[] = {get(v_43372, NM(2473), SITE(58424)), Value((-39.0)), Value(17.0), Value(7.4), TX(5787), made(SHAPE(1109), {TX(5276), Value(700.0), Value(25.0)})}; invoke(t90192, NM(60), SITE(58425), t90193, uint32_t(6)); }); });
(void)({ const Value t90194 = p_43369; ({ const Value t90195[] = {get(v_43372, NM(2488), SITE(58426)), Value(64.0), Value(36.0), Value(17.0), TX(5787), TX(5798), made(SHAPE(1100), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t90194, NM(2472), SITE(58427), t90195, uint32_t(7)); }); });
(void)({ const Value t90196 = p_43369; ({ const Value t90197[] = {TX(4832), Value(39.0), Value(17.0), Value(7.4), TX(5787), made(SHAPE(1109), {TX(5276), Value(700.0), Value(25.0)})}; invoke(t90196, NM(60), SITE(58428), t90197, uint32_t(6)); }); });
(void)({ const Value t90198 = p_43369; ({ const Value t90199[] = {(truthy(get(v_43372, NM(81), SITE(58432))) ? Value(Jround(num(({ const Value t90200 = G.U_107; ({ const Value t90201[] = {TX(4603), get(get(v_43372, NM(104), SITE(58429)), NM(2471), SITE(58430))}; invoke(t90200, NM(274), SITE(58431), t90201, uint32_t(2)); }); })))) : TX(26)), Value((-46.0)), Value(60.5), Value(13.0), TX(5787), TX(5798), made(SHAPE(1100), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t90198, NM(2472), SITE(58433), t90199, uint32_t(7)); }); });
(void)({ const Value t90202 = p_43369; ({ const Value t90203[] = {(truthy(get(v_43372, NM(81), SITE(58437))) ? Value(Jround(num(({ const Value t90204 = G.U_107; ({ const Value t90205[] = {TX(4603), get(get(v_43372, NM(104), SITE(58434)), NM(2212), SITE(58435))}; invoke(t90204, NM(274), SITE(58436), t90205, uint32_t(2)); }); })))) : TX(26)), Value(60.0), Value(60.5), Value(13.0), TX(5787), TX(5798), made(SHAPE(1100), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t90202, NM(2472), SITE(58438), t90203, uint32_t(7)); }); });
for (Walk t90206(listed({Value((-1.0)), Value(1.0)})); t90206.next();) { Value m3_43374 = t90206.now();
(void)({ const Value t90207 = p_43369; ({ const Value t90208[] = {Value((num(m3_43374) * 118.0)), Value((-58.0)), Value(8.0), TX(5799), get(v_43372, NM(208), SITE(58439)), TX(5800)}; invoke(t90207, NM(225), SITE(58440), t90208, uint32_t(6)); }); });
}
return undefined;
}
// n 7718
Value w6424(const Call& c) { (void)c;      
return Value(11.0);
}
// make 7743
Value w6429(const Call& c) { Globals& G = *now_; (void)c;     Value r_43922 = c[0]; Value g_43923 = c[1]; Value b_43924 = c[2]; Value n3_43925 = c[3]; 
Value cv_43926 = ({ const Value t91689 = global(NM(31), SITE(59601)); ({ const Value t91690[] = {TX(310)}; invoke(t91689, NM(604), SITE(59602), t91690, uint32_t(1)); }); });
(void)({ const double t91692 = ({ const double t91691 = G.S2_240; set(cv_43926, NM(344), Value(t91691), SITE(59603)); t91691; }); set(cv_43926, NM(51), Value(t91692), SITE(59604)); t91692; });
Value c2_43927 = ({ const Value t91693 = cv_43926; ({ const Value t91694[] = {TX(311)}; invoke(t91693, NM(605), SITE(59605), t91694, uint32_t(1)); }); });
if (!truthy(({ Value t91696; t91696 = ({ const Value t91697 = c2_43927; if (t91697.none()) goto L91695; get(t91697, NM(244), SITE(59606)); }); L91695: t91696; }))) {
return null;
}
double turn4_43928 = (num(n3_43925) * 2.1); double q2_43929 = (1.0 + (0.12 * (num(n3_43925) - 1.0)));
for (Walk t91698(({ const Value t91701 = G.LOBES_241; invoke(t91701, NM(3), SITE(59607), nullptr, uint32_t(0)); })); t91698.next();) { const Value t91699 = listOf(t91698.now()); Value i_43930 = element(t91699, 0.0); const Value t91700 = listOf(element(t91699, 1.0)); Value x_43931 = element(t91700, 0.0); Value y_43932 = element(t91700, 1.0); Value w_43933 = element(t91700, 2.0);
{
double X_43934 = ({ double t91704 = (G.S2_240 / 2.0); (t91704 + ((({ double t91703 = ({ double t91702 = (num(x_43931) * std::cos(turn4_43928)); (t91702 - (num(y_43932) * std::sin(turn4_43928))); }); (t91703 * G.S2_240); }) / 2.0) * q2_43929)); }); double Y_43935 = ({ double t91707 = (G.S2_240 / 2.0); (t91707 + (({ double t91706 = ({ double t91705 = (num(x_43931) * std::sin(turn4_43928)); (t91705 + (num(y_43932) * std::cos(turn4_43928))); }); (t91706 * G.S2_240); }) / 2.0)); }); double R3_43936 = ({ double t91709 = ((num(w_43933) * G.S2_240) / 2.0); (t91709 * (1.0 + (0.1 * (Jmod(({ double t91708 = (num(i_43930) * 7.0); (t91708 + (num(n3_43925) * 3.0)); }), 3.0) - 1.0)))); }); Value t_43937 = ({ const Value t91710 = c2_43927; ({ const Value t91711[] = {Value(X_43934), Value(Y_43935), Value(0.0), Value(X_43934), Value(Y_43935), Value(R3_43936)}; invoke(t91710, NM(244), SITE(59608), t91711, uint32_t(6)); }); });
(void)({ const Value t91712 = t_43937; ({ const Value t91713[] = {Value(0.0), glue({TX(75), r_43922, TX(25), g_43923, TX(25), b_43924, TX(5991)})}; invoke(t91712, NM(234), SITE(59609), t91713, uint32_t(2)); }); });
(void)({ const Value t91714 = t_43937; ({ const Value t91715[] = {Value(0.55), glue({TX(75), r_43922, TX(25), g_43923, TX(25), b_43924, TX(1354)})}; invoke(t91714, NM(234), SITE(59610), t91715, uint32_t(2)); }); });
(void)({ const Value t91716 = t_43937; ({ const Value t91717[] = {Value(1.0), glue({TX(75), r_43922, TX(25), g_43923, TX(25), b_43924, TX(248)})}; invoke(t91716, NM(234), SITE(59611), t91717, uint32_t(2)); }); });
(void)({ const Value t91718 = t_43937; set(c2_43927, NM(49), t91718, SITE(59612)); t91718; });
(void)({ const Value t91719 = c2_43927; ({ const Value t91720[] = {Value(0.0), Value(0.0), Value(G.S2_240), Value(G.S2_240)}; invoke(t91719, NM(243), SITE(59613), t91720, uint32_t(4)); }); });
}
}
return cv_43926;
}
// round 8079
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value l_43985 = c[0]; 
double p_43986 = 0.0;
{ double i_43987 = 0.0; double j_43988 = (num(lengthOf(l_43985, SITE(59638))) - 1.0);
for (; ({ double t91761 = i_43987; less(Value(t91761), lengthOf(l_43985, SITE(59639)), 0); }); (void)(j_43988 = ({ const double t91759 = i_43987; i_43987 = (t91759 + 1.0); t91759; }))) {
(void)(p_43986 = ({ double t91765 = p_43986; (t91765 + ({ double t91764 = ({ Value t91762 = element(element(l_43985, i_43987), 0.0); (num(t91762) - num(element(element(l_43985, j_43988), 0.0))); }); Jhypot(t91764, ({ Value t91763 = element(element(l_43985, i_43987), 1.0); (num(t91763) - num(element(element(l_43985, j_43988), 1.0))); })); })); }));
} }
return Value(({ Value t91769 = ({ const Value t91766[] = {l_43985}; call(G.area_266, undefined, t91766, uint32_t(1)); }); (num(t91769) / ({ const double t91768 = ({ double t91767 = p_43986; (t91767 * p_43986); }); truthy(t91768) ? t91768 : 1.0; })); }));
}
// ellipse 8883
Value w6468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44091 = c[0]; Value y_44092 = c[1]; Value r_44093 = c[2]; Value s2_44094 = c[3]; Value t_44095 = c[4]; Value a2_44096 = c[5]; Value b_44097 = c[6]; Value q2_44098 = c[7]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91902[] = {Value((num(x_44091) - num(r_44093))), Value((num(y_44092) - num(s2_44094)))}; call(G.see_300, undefined, t91902, uint32_t(2)); });
(void)({ const Value t91903[] = {add(x_44091, r_44093), add(y_44092, s2_44094)}; call(G.see_300, undefined, t91903, uint32_t(2)); });
(void)({ const Value t91904 = get(G.P_287, NM(142), SITE(59716)); ({ const Value t91905[] = {self, x_44091, y_44092, r_44093, s2_44094, t_44095, a2_44096, b_44097, q2_44098}; invoke(t91904, NM(280), SITE(59717), t91905, uint32_t(9)); }); });
return undefined;
}
// save 8953
Value w6481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t91939 = G.stack_299; ({ const Value t91940[] = {G.kx_297, G.ky_298}; invoke(t91939, NM(5), SITE(59748), t91940, uint32_t(2)); }); });
(void)({ const Value t91941 = get(G.P_287, NM(54), SITE(59749)); ({ const Value t91942[] = {self}; invoke(t91941, NM(280), SITE(59750), t91942, uint32_t(1)); }); });
return undefined;
}
// function 9201
Value w6500(const Call& c) { (void)c;     Value p_44207 = c[0]; Value q2_44208 = c[1]; 
return Value(({ Value t92102 = get(p_44207, NM(92), SITE(59904)); (num(t92102) - num(get(q2_44208, NM(92), SITE(59905)))); }));
}
// draw 10293
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44743 = c[0]; Value r_44744 = c[1]; Value s2_44745 = c[2]; 
Value q2_44746 = (less(({ const Value t93436[] = {Value(1.0)}; call(r_44744, undefined, t93436, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_365 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_44747 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t93437 = P14_44743; ({ const Value t93438[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_44746}; invoke(t93437, NM(212), SITE(60782), t93438, uint32_t(5)); }); });
(void)({ const Value t93439 = P14_44743; ({ const Value t93440[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t93441 = P14_44743; ({ const Value t93442[] = {G.TILE2_369}; invoke(t93441, NM(217), SITE(60783), t93442, uint32_t(1)); }); })}; invoke(t93439, NM(211), SITE(60784), t93440, uint32_t(2)); }); });
(void)({ const Value t93443[] = {P14_44743, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_44745, Value(0.3)}; call(G.win_372, undefined, t93443, uint32_t(9)); });
(void)({ const Value t93444 = P14_44743; ({ const Value t93445[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_44746}; invoke(t93444, NM(212), SITE(60785), t93445, uint32_t(5)); }); });
(void)({ const Value t93446 = P14_44743; ({ const Value t93447[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_44746}; invoke(t93446, NM(211), SITE(60786), t93447, uint32_t(2)); }); });
(void)({ const Value t93448 = P14_44743; ({ const Value t93449[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK_378}; invoke(t93448, NM(215), SITE(60787), t93449, uint32_t(4)); }); });
(void)({ const Value t93450 = P14_44743; ({ const Value t93451[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t93450, NM(212), SITE(60788), t93451, uint32_t(5)); }); });
(void)({ const Value t93452[] = {P14_44743, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_44745, Value(1.0)), Value(0.3)}; call(G.win_372, undefined, t93452, uint32_t(9)); });
for (Walk t93453(listed({Value(0.0), Value(19.0)})); t93453.next();) { Value a2_44748 = t93453.now();
{
(void)({ const Value t93454 = P14_44743; ({ const Value t93455[] = {a2_44748, Value((-2.0)), Value(7.6), Value(34.0), q2_44746}; invoke(t93454, NM(212), SITE(60789), t93455, uint32_t(5)); }); });
for (Walk t93456(listed({Value(11.0), Value(22.0), Value(31.0)})); t93456.next();) { Value b_44749 = t93456.now();
(void)({ const Value t93457 = P14_44743; ({ const Value t93458[] = {Value((num(a2_44748) - 0.3)), b_44749, Value(8.2), Value(0.8), w_44747}; invoke(t93457, NM(212), SITE(60790), t93458, uint32_t(5)); }); });
}
(void)({ const Value t93459[] = {P14_44743, add(a2_44748, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_44745, a2_44748), Value(0.2)}; call(G.win_372, undefined, t93459, uint32_t(9)); });
(void)({ const Value t93460[] = {P14_44743, add(a2_44748, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_44745, a2_44748), Value(1.0)), Value(0.2)}; call(G.win_372, undefined, t93460, uint32_t(9)); });
(void)({ const Value t93461[] = {P14_44743, add(a2_44748, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_374, undefined, t93461, uint32_t(4)); });
(void)({ const Value t93462[] = {P14_44743, a2_44748, Value(32.0), Value(7.6), G.COPPER_367}; call(G.onion_376, undefined, t93462, uint32_t(5)); });
}
}
return undefined;
}
// ibex 12023
Value w6723(const Call& c) { (void)c;     Value K_45563 = c[0]; Value q2_45564 = c[1]; 
(void)({ const Value t95518 = K_45563; ({ const Value t95519[] = {q2_45564, TX(468), made(SHAPE(230), {Value(10.0)})}; invoke(t95518, NM(1429), SITE(62173), t95519, uint32_t(3)); }); });
return undefined;
}
// skiers 12506
Value w6748(const Call& c) { Globals& G = *now_; (void)c;     Value K_45783 = c[0]; Value q2_45784 = c[1]; Value T4_45785 = c[2]; 
{ double j_45786 = 0.0;
for (; (j_45786 < 3.0); (j_45786 = (j_45786 + 1.0))) {
{
Value a2_45787 = ({ const Value t96366[] = {K_45783, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t96367 = T4_45785; ({ const Value t96368[] = {Value(1.0)}; invoke(t96367, NM(108), SITE(62830), t96368, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96366, uint32_t(5)); });
(void)({ const Value t96369 = K_45783; ({ const Value t96370[] = {Value(({ Value t96373 = ({ Value t96371 = get(q2_45784, NM(64), SITE(62831)); add(t96371, get(a2_45787, NM(0), SITE(62832))); }); (num(t96373) - (({ Value t96372 = get(a2_45787, NM(96), SITE(62833)); (num(t96372) * j_45786); }) * 1.5)); })), get(q2_45784, NM(88), SITE(62834)), ({ Obj* t96374 = object(7); copyInto(t96374, ({ const Value t96375 = K_45783; ({ const Value t96376[] = {({ Value t96377 = get(q2_45784, NM(92), SITE(62835)); add(t96377, Value(j_45786)); })}; invoke(t96375, NM(330), SITE(62836), t96376, uint32_t(1)); }); })); t96374->put(NM(93), Value(({ double t96378 = ((num(get(a2_45787, NM(1180), SITE(62837))) / 0.72) * M_PI); (t96378 + j_45786); }))); t96374->put(NM(10), TX(618)); t96374->put(NM(125), Value(3.0)); t96374->put(NM(126), ({ Value t96379 = G.HATS_437; element(t96379, j_45786); })); t96374->put(NM(96), get(a2_45787, NM(96), SITE(62838))); t96374->put(NM(117), Value(((j_45786 == 2.0) ? 0.7 : 1.0))); Value{t96374}; })}; invoke(t96369, NM(107), SITE(62839), t96370, uint32_t(3)); }); });
}
} }
return undefined;
}
// winding 13135
Value w6778(const Call& c) { Globals& G = *now_; (void)c;     Value K_46005 = c[0]; Value i_46006 = c[1]; Value T4_46007 = c[2]; 
Value P14_46008 = f92(K_46005, T4_46007, made(SHAPE(1187), {Value((less(({ const Value t97051 = T4_46007; ({ const Value t97052[] = {Value(1.0)}; invoke(t97051, NM(108), SITE(63348), t97052, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_46009 = (48.0 + (12.0 * num(({ const Value t97053 = T4_46007; ({ const Value t97054[] = {Value(2.0)}; invoke(t97053, NM(108), SITE(63349), t97054, uint32_t(1)); }); })))); Value red_46010 = (less(({ const Value t97055 = T4_46007; ({ const Value t97056[] = {Value(3.0)}; invoke(t97055, NM(108), SITE(63350), t97056, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_46011 = Jmax(1.1, (1.3 * num(get(T4_46007, NM(200), SITE(63351))))); double t_46012 = (num(get(K_46005, NM(105), SITE(63352))) * 0.5); bool turn4_46013 = less(get(get(K_46005, NM(154), SITE(63353)), NM(328), SITE(63354)), Value((-3.0)), 1);
(void)({ const Value t97057 = P14_46008; ({ const Value t97058[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_277}; invoke(t97057, NM(212), SITE(63355), t97058, uint32_t(5)); }); });
(void)({ const Value t97059 = P14_46008; ({ const Value t97060[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t97059, NM(212), SITE(63356), t97060, uint32_t(5)); }); });
(void)({ const Value t97061 = P14_46008; ({ const Value t97062[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_46006, NM(86), SITE(63357))}; invoke(t97061, NM(222), SITE(63358), t97062, uint32_t(9)); }); });
(void)({ const Value t97063 = P14_46008; ({ const Value t97064[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_46006, NM(86), SITE(63359)), Value(3.0))}; invoke(t97063, NM(222), SITE(63360), t97064, uint32_t(9)); }); });
(void)({ const Value t97065 = P14_46008; ({ const Value t97066[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_277}; invoke(t97065, NM(212), SITE(63361), t97066, uint32_t(5)); }); });
(void)({ const Value t97067 = P14_46008; ({ const Value t97068[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_46006, NM(86), SITE(63362)), Value(5.0))}; invoke(t97067, NM(222), SITE(63363), t97068, uint32_t(9)); }); });
for (Walk t97069(listed({Value((-1.0)), Value(1.0)})); t97069.next();) { Value d_46014 = t97069.now();
{
(void)({ const Value t97070 = P14_46008; ({ const Value t97071[] = {listed({listed({listed({Value((num(d_46014) * 23.0)), Value(0.0)}), listed({Value((num(d_46014) * 3.4)), Value(h4_46009)})}), listed({listed({Value((num(d_46014) * 15.0)), Value(0.0)}), listed({Value((num(d_46014) * 3.0)), Value((h4_46009 - 5.0))})})}), red_46010, Value((w_46011 * 1.25))}; invoke(t97070, NM(213), SITE(63364), t97071, uint32_t(3)); }); });
(void)({ const Value t97072 = P14_46008; ({ const Value t97073[] = {listed({listed({Value((num(d_46014) * 23.0)), Value(0.0)}), listed({Value((num(d_46014) * 3.4)), Value(h4_46009)})}), listed({listed({Value((num(d_46014) * 15.0)), Value(0.0)}), listed({Value((num(d_46014) * 3.0)), Value((h4_46009 - 5.0))})}), Value(7.0), red_46010, Value((w_46011 * 0.5))}; invoke(t97072, NM(224), SITE(63365), t97073, uint32_t(5)); }); });
}
}
(void)({ const Value t97074 = P14_46008; ({ const Value t97075[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_46009)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_46009)})}), Value(9.0), red_46010, Value((w_46011 * 0.6))}; invoke(t97074, NM(224), SITE(63366), t97075, uint32_t(5)); }); });
(void)({ const Value t97076 = P14_46008; ({ const Value t97077[] = {listed({listed({listed({Value((-8.0)), Value((h4_46009 - 6.0))}), listed({Value(8.0), Value((h4_46009 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_46009 - 13.0))}), listed({Value(7.0), Value((h4_46009 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_46009)}), listed({Value(7.0), Value(h4_46009)})})}), red_46010, Value(w_46011)}; invoke(t97076, NM(213), SITE(63367), t97077, uint32_t(3)); }); });
for (Walk t97078(listed({listed({Value((-3.7)), Value((h4_46009 - 2.0))}), listed({Value(3.7), Value((h4_46009 - 2.0))}), listed({Value((-3.7)), Value((h4_46009 - 9.4))}), listed({Value(3.7), Value((h4_46009 - 9.4))})})); t97078.next();) { const Value t97079 = listOf(t97078.now()); Value a2_46015 = element(t97079, 0.0); Value b_46016 = element(t97079, 1.0);
{
(void)({ const Value t97080 = P14_46008; ({ const Value t97081[] = {a2_46015, b_46016, Value(3.4), null}; invoke(t97080, NM(215), SITE(63368), t97081, uint32_t(4)); }); });
Value l_46017 = Value(array());
{ double e_46018 = 0.0;
for (; (e_46018 < 4.0); (e_46018 = (e_46018 + 1.0))) {
{
double q2_46019 = ((({ double t97083 = e_46018; (t97083 * G.TAU6_273); }) / 8.0) + (turn4_46013 ? (t_46012 * Jsign(num(a2_46015))) : 0.0));
(void)({ const Value t97084 = l_46017; ({ const Value t97085[] = {listed({listed({Value((num(a2_46015) - (std::cos(q2_46019) * 3.4))), Value((num(b_46016) - (std::sin(q2_46019) * 3.4)))}), listed({add(a2_46015, Value((std::cos(q2_46019) * 3.4))), add(b_46016, Value((std::sin(q2_46019) * 3.4)))})})}; invoke(t97084, NM(5), SITE(63369), t97085, uint32_t(1)); }); });
}
} }
(void)({ const Value t97086 = P14_46008; ({ const Value t97087[] = {l_46017, get(P14_46008, NM(205), SITE(63370)), Value(0.6)}; invoke(t97086, NM(213), SITE(63371), t97087, uint32_t(3)); }); });
}
}
(void)({ const Value t97088 = P14_46008; ({ const Value t97089[] = {listed({listed({listed({Value((-7.0)), Value((h4_46009 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_46009 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P14_46008, NM(205), SITE(63372)), Value(0.7)}; invoke(t97088, NM(213), SITE(63373), t97089, uint32_t(3)); }); });
(void)({ const Value t97090 = P14_46008; ({ const Value t97091[] = {Value(0.0), Value((h4_46009 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t97090, NM(225), SITE(63374), t97091, uint32_t(6)); }); });
(void)({ const Value t97092 = P14_46008; ({ const Value t97093[] = {Value(0.0), Value((h4_46009 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t97092, NM(227), SITE(63375), t97093, uint32_t(5)); }); });
return undefined;
}
// function 13541
Value w6800(const Call& c) { (void)c;     Value e_46238 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_46238)}), listed({Value(12.8), add(Value(12.8), e_46238)})});
}
// rhine 14349
Value w6858(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46703 = c[0]; Value X_46704 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t99312[] = {sd_46703, Value(1425.0), Value((num(X_46704) / 2400.0))}; call(G.noise_30, undefined, t99312, uint32_t(3)); })))));
}
// slab 14595
Value w6881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46896 = c[0]; Value r_46897 = c[1]; Value s2_46898 = c[2]; 
{ double e_46899 = 0.0;
for (; ({ double t99705 = e_46899; (t99705 < (1.0 + double(i32((num(({ const Value t99704[] = {Value(2.0)}; call(r_46897, undefined, t99704, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_46899 = (e_46899 + 1.0))) {
{
double a2_46900 = ((-22.0) + (e_46899 * 24.0)); double f3_46901 = (6.0 + double(i32((num(({ const Value t99706[] = {s2_46898, Value(e_46899)}; call(G.hash_29, undefined, t99706, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_46902 = (16.0 + (5.0 * num(({ const Value t99707[] = {s2_46898, Value(e_46899), Value(1.0)}; call(G.hash_29, undefined, t99707, uint32_t(3)); }))));
(void)({ const Value t99708 = P14_46896; ({ const Value t99709[] = {Value(a2_46900), Value((-1.0)), Value(w_46902), Value(((f3_46901 * 2.9) + 2.0)), ({ Value t99711 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t99711, double(i32((num(({ const Value t99710[] = {s2_46898, Value(e_46899), Value(2.0)}; call(G.hash_29, undefined, t99710, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t99708, NM(212), SITE(64922), t99709, uint32_t(5)); }); });
(void)({ const Value t99712 = P14_46896; ({ const Value t99713[] = {Value((a2_46900 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_46902 / 3.4)) | i32(0.0)))), Value(f3_46901), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_46898, Value((e_46899 * 3.0)))}; invoke(t99712, NM(222), SITE(64923), t99713, uint32_t(9)); }); });
(void)({ const Value t99714 = P14_46896; ({ const Value t99715[] = {Value((a2_46900 + (w_46902 * 0.4))), Value(((f3_46901 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t99714, NM(212), SITE(64924), t99715, uint32_t(5)); }); });
}
} }
return undefined;
}
// silo 14623
Value w6884(const Call& c) { (void)c;     Value P14_46920 = c[0]; Value r_46921 = c[1]; Value s2_46922 = c[2]; 
double n3_46923 = (5.0 + double(i32((num(({ const Value t99747[] = {Value(2.0)}; call(r_46921, undefined, t99747, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_46924 = 0.0;
for (; (e_46924 < n3_46923); (e_46924 = (e_46924 + 1.0))) {
(void)({ const Value t99749 = P14_46920; ({ const Value t99750[] = {Value(((e_46924 - (n3_46923 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t99749, NM(223), SITE(64935), t99750, uint32_t(5)); }); });
} }
(void)({ const Value t99751 = P14_46920; ({ const Value t99752[] = {Value(((-n3_46923) * 4.0)), Value(33.0), Value((n3_46923 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t99751, NM(212), SITE(64936), t99752, uint32_t(5)); }); });
(void)({ const Value t99753 = P14_46920; ({ const Value t99754[] = {Value((n3_46923 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t99753, NM(212), SITE(64937), t99754, uint32_t(5)); }); });
(void)({ const Value t99755 = P14_46920; ({ const Value t99756[] = {Value(((n3_46923 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_46922}; invoke(t99755, NM(222), SITE(64938), t99756, uint32_t(9)); }); });
(void)({ const Value t99757 = P14_46920; ({ const Value t99758[] = {Value(((n3_46923 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t99757, NM(225), SITE(64939), t99758, uint32_t(4)); }); });
return undefined;
}
// canoes 15981
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value K_47383 = c[0]; Value q2_47384 = c[1]; Value T4_47385 = c[2]; 
Value P14_47386 = f92(K_47383, T4_47385, undefined);
{ double e_47387 = 0.0;
for (; (e_47387 < 4.0); (e_47387 = (e_47387 + 1.0))) {
{
double b_47388 = (0.5 + (e_47387 * 0.55));
(void)({ const Value t100726 = P14_47386; ({ const Value t100727[] = {listed({listed({Value((-3.6)), Value((b_47388 + 0.15))}), listed({Value((-3.0)), Value(b_47388)}), listed({Value(2.8), Value(b_47388)}), listed({Value(3.4), Value((b_47388 + 0.15))}), listed({Value(2.8), Value((b_47388 + 0.34))}), listed({Value((-3.0)), Value((b_47388 + 0.34))})}), ({ Value t100728 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t100728, e_47387); })}; invoke(t100726, NM(211), SITE(65583), t100727, uint32_t(2)); }); });
}
} }
(void)({ const Value t100729 = P14_47386; ({ const Value t100730[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_47386, NM(205), SITE(65584)), Value(1.3)}; invoke(t100729, NM(213), SITE(65585), t100730, uint32_t(3)); }); });
if (truthy(({ const Value t100733 = ({ const Value t100731[] = {K_47383}; call(G.out_521, undefined, t100731, uint32_t(1)); }); !truthy(t100733) ? t100733 : ({ const Value t100732[] = {K_47383}; call(G.warm2_522, undefined, t100732, uint32_t(1)); }); }))) {
{ double e_47389 = 0.0;
for (; (e_47389 < 3.0); (e_47389 = (e_47389 + 1.0))) {
(void)({ const Value t100735 = K_47383; ({ const Value t100736[] = {({ Value t100737 = add(get(q2_47384, NM(64), SITE(65586)), Value(4.6)); add(t100737, Value((e_47389 * 1.3))); }), get(q2_47384, NM(88), SITE(65587)), ({ Obj* t100738 = object(5); copyInto(t100738, ({ const Value t100739 = K_47383; ({ const Value t100740[] = {({ Value t100741 = get(q2_47384, NM(92), SITE(65588)); add(t100741, Value(e_47389)); })}; invoke(t100739, NM(330), SITE(65589), t100740, uint32_t(1)); }); })); t100738->put(NM(112), TX(6141)); t100738->put(NM(10), TX(924)); t100738->put(NM(96), Value((truthy(double(i32(e_47389) & i32(1.0))) ? (-1.0) : 1.0))); t100738->put(NM(117), Value(((e_47389 == 2.0) ? 0.7 : 1.0))); Value{t100738}; })}; invoke(t100735, NM(107), SITE(65590), t100736, uint32_t(3)); }); });
} }
}
return undefined;
}
// pt 16186
Value f7009(double a2_47508, Value o_47509, Value T4_47496, Value X_47498, Value d_47499, Value K_47494, Value P14_47502) { 
const Value t101063 = listOf(({ const Value t101060 = T4_47496; ({ const Value t101061[] = {Value(({ double t101062 = (num(X_47498) - (num(d_47499) * 3.8)); (t101062 + (a2_47508 * num(d_47499))); }))}; invoke(t101060, NM(6), SITE(65799), t101061, uint32_t(1)); }); })); Value x12_47510 = element(t101063, 0.0); Value y12_47511 = element(t101063, 1.0);
(void)({ const Value t101064 = K_47494; ({ const Value t101065[] = {get(P14_47502, NM(110), SITE(65800)), x12_47510, Value((num(y12_47511) - (0.62 * num(get(T4_47496, NM(200), SITE(65801)))))), get(T4_47496, NM(200), SITE(65802)), ({ Obj* t101066 = object(9); copyInto(t101066, o_47509); t101066->put(NM(112), ({ const Value t101067 = T4_47496; ({ const Value t101068[] = {get(o_47509, NM(110), SITE(65803))}; invoke(t101067, NM(143), SITE(65804), t101068, uint32_t(1)); }); })); t101066->put(NM(113), ({ const Value t101069 = T4_47496; ({ const Value t101070[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t101069, NM(143), SITE(65805), t101070, uint32_t(1)); }); })); t101066->put(NM(115), ({ const Value t101071 = T4_47496; ({ const Value t101072[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t101071, NM(143), SITE(65806), t101072, uint32_t(1)); }); })); t101066->put(NM(126), ({ const Value t101073 = T4_47496; ({ const Value t101074[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t101073, NM(143), SITE(65807), t101074, uint32_t(1)); }); })); t101066->put(NM(95), TX(856)); t101066->put(NM(96), d_47499); t101066->put(NM(204), get(T4_47496, NM(205), SITE(65808))); t101066->put(NM(105), get(K_47494, NM(105), SITE(65809))); Value{t101066}; })}; invoke(t101064, NM(1464), SITE(65810), t101065, uint32_t(5)); }); });
return undefined;
}
// boars 16396
Value w7026(const Call& c) { (void)c;     Value K_47627 = c[0]; Value q2_47628 = c[1]; Value T4_47629 = c[2]; 
(void)({ const Value t101482 = K_47627; ({ const Value t101483[] = {q2_47628, TX(1806), made(SHAPE(1154), {Value((4.0 + double(i32((num(({ const Value t101484 = T4_47629; ({ const Value t101485[] = {Value(1.0)}; invoke(t101484, NM(108), SITE(66072), t101485, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(624)}), listed({TX(6167)}), listed({TX(6168)})})})}; invoke(t101482, NM(1429), SITE(66073), t101483, uint32_t(3)); }); });
return undefined;
}
// line2 17597
Value w7065(const Call& c) { (void)c;     Value c2_47746 = c[0]; Value p_47747 = c[1]; 
(void)({ const Value t101650 = c2_47746; invoke(t101650, NM(141), SITE(66140), nullptr, uint32_t(0)); });
(void)({ const Value t101651 = p_47747; ({ const Value t101652[] = {Value(function(w7066, "", 2, {c2_47746}, 2))}; invoke(t101651, NM(12), SITE(66141), t101652, uint32_t(1)); }); });
return undefined;
}
// function 18420
Value w7098(const Call& c) { (void)c;   const Value h4_47841 = c.fn->held_()[0];  Value n3_47842 = c[0]; 
return ({ const Value t101845[] = {({ const Value t101846 = h4_47841; ({ const Value t101847[] = {n3_47842, add(n3_47842, Value(2.0))}; invoke(t101846, NM(197), SITE(66234), t101847, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(66233)), undefined, t101845, uint32_t(2)); });
}
// side 18674
Value w7109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47859 = c[0]; 
Value T4_47860 = get(self, NM(809), SITE(66262));
if (({ Value t101878 = get(o_47859, NM(88), SITE(66263)); !equal(t101878, ({ 0.0; undefined; })); })) {
return ({ double t101879 = (num(get(o_47859, NM(88), SITE(66264))) - 30.0); add(Value(t101879), get(T4_47860, NM(208), SITE(66265))); });
}
return Value(({ Value t101885 = ({ double t101882 = (num(({ const Value t101880 = get(T4_47860, NM(30), SITE(66266)); ({ const Value t101881[] = {get(o_47859, NM(64), SITE(66267)), get(o_47859, NM(6), SITE(66268)), get(o_47859, NM(96), SITE(66269))}; invoke(t101880, NM(88), SITE(66270), t101881, uint32_t(3)); }); })) - 30.0); add(Value(t101882), get(T4_47860, NM(208), SITE(66271))); }); (num(t101885) - (less(get(T4_47860, NM(904), SITE(66275)), Value(0.0), 1) ? (3.7 * num(({ const Value t101883 = T4_47860; ({ const Value t101884[] = {get(T4_47860, NM(904), SITE(66272))}; invoke(t101883, NM(459), SITE(66273), t101884, uint32_t(1)); }); }))) : (2.4 * num(get(T4_47860, NM(904), SITE(66274)))))); }));
}
// function 19137
Value w7144(const Call& c) { (void)c;   const Value s2_47971 = c.fn->held_()[0];  Value o_47984 = c[0]; 
return ({ const Value t102288 = ({ const Value t102286 = ({ const Value t102285 = ({ const Value t102284 = ({ const Value t102283 = get(o_47984, NM(2565), SITE(66712)); !truthy(t102283) ? t102283 : Value(less(get(o_47984, NM(96), SITE(66713)), Value(0.0), 1)); }); !truthy(t102284) ? t102284 : Value(!truthy(get(o_47984, NM(502), SITE(66714)))); }); !truthy(t102285) ? t102285 : Value(((num(get(o_47984, NM(64), SITE(66715))) - num(s2_47971)) < 260.0)); }); !truthy(t102286) ? t102286 : Value(((num(get(o_47984, NM(64), SITE(66716))) - num(s2_47971)) > (-650.0))); }); !truthy(t102288) ? t102288 : Value((({ Value t102287 = get(o_47984, NM(64), SITE(66717)); less(t102287, add(s2_47971, Value(30.0)), 0); }) || less(get(o_47984, NM(6), SITE(66718)), Value(0.1), 1))); });
}
// flee 20680
Value w7297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48818 = c[0]; Value r_48819 = c[1]; Value t_48820 = c[2]; Value why_48821 = c[3]; Value how_48822 = c[4]; 
Value T4_48823 = get(self, NM(809), SITE(68849)); Value S37_48824 = get(self, NM(575), SITE(68850)); bool first3_48825 = ({ Value t104341 = get(o_48818, NM(2577), SITE(68851)); equal(t104341, ({ 0.0; undefined; })); });
if (truthy(get(r_48819, NM(291), SITE(68852)))) {
{
Value q2_48827 = get(r_48819, NM(291), SITE(68853)); Value was_48828 = get(q2_48827, NM(2577), SITE(68854));
(void)({ const Value t104342 = ({ 0.0; undefined; }); set(q2_48827, NM(1935), t104342, SITE(68855)); t104342; });
(void)({ const double t104343 = 0.0; set(q2_48827, NM(2575), Value(t104343), SITE(68856)); t104343; });
(void)({ const Value t104346 = ({ const Value t104344 = S37_48824; ({ const Value t104345[] = {q2_48827, get(r_48819, NM(484), SITE(68857))}; invoke(t104344, NM(1935), SITE(68858), t104345, uint32_t(2)); }); }); set(q2_48827, NM(2577), t104346, SITE(68859)); t104346; });
(void)({ const Value t104347 = get(T4_48823, NM(812), SITE(68860)); ({ const Value t104348[] = {q2_48827, get(q2_48827, NM(2577), SITE(68861)), Value(1.1), Value(true)}; invoke(t104347, NM(1935), SITE(68862), t104348, uint32_t(4)); }); });
if (truthy(({ const bool t104349 = equal(was_48828, ({ 0.0; undefined; })); t104349 ? Value(t104349) : get(r_48819, NM(1180), SITE(68863)); }))) {
{
({ const Value t104350 = get(self, NM(2180), SITE(68864)); const Value t104351 = (truthy(get(r_48819, NM(1180), SITE(68865))) ? TX(6206) : TX(6207)); const Value t104352 = element(t104350, t104351); const double t104353 = (num(t104352) + 1.0); put(t104350, t104351, Value(t104353)); t104353; });
(void)({ const Value t104354 = self; ({ const Value t104355[] = {q2_48827, Value(G.LONG_626), TX(6205), Value(0.15)}; invoke(t104354, NM(2015), SITE(68866), t104355, uint32_t(4)); }); });
}
}
if (truthy(get(r_48819, NM(1180), SITE(68867)))) {
(void)({ const Value t104356 = get(get(r_48819, NM(1180), SITE(68868)), NM(833), SITE(68869)); set(q2_48827, NM(833), t104356, SITE(68870)); t104356; });
}
(void)({ const Value t104357 = add(get(T4_48823, NM(105), SITE(68871)), Value(1.2)); set(q2_48827, NM(2617), t104357, SITE(68872)); t104357; });
(void)({ Value t104359; t104359 = ({ const Value t104360 = self; const Value t104361 = get(t104360, NM(1839), SITE(68873)); if (t104361.none()) goto L104358; ({ const Value t104362[] = {made(SHAPE(1268), {q2_48827, (truthy(get(r_48819, NM(1180), SITE(68874))) ? Value(9.0) : t_48820), ({ const Value t104363 = get(r_48819, NM(1180), SITE(68875)); truthy(t104363) ? t104363 : made(SHAPE(1269), {get(r_48819, NM(484), SITE(68876)), Value(false)}); }), (truthy(get(r_48819, NM(1180), SITE(68877))) ? TX(6206) : TX(6207))})}; call(t104361, t104360, t104362, uint32_t(1)); }); }); L104358: t104359; });
}
}
Value l_48826 = ({ const Value t104364 = S37_48824; ({ const Value t104365[] = {o_48818, get(r_48819, NM(88), SITE(68878))}; invoke(t104364, NM(1935), SITE(68879), t104365, uint32_t(2)); }); });
(void)({ const Value t104366 = ({ 0.0; undefined; }); set(o_48818, NM(1935), t104366, SITE(68880)); t104366; });
(void)({ const double t104367 = 0.0; set(o_48818, NM(2575), Value(t104367), SITE(68881)); t104367; });
(void)({ const Value t104368 = l_48826; set(o_48818, NM(2577), t104368, SITE(68882)); t104368; });
(void)({ const Value t104369 = get(r_48819, NM(833), SITE(68883)); set(o_48818, NM(2618), t104369, SITE(68884)); t104369; });
(void)({ const Value t104370 = (truthy(get(r_48819, NM(1252), SITE(68886))) ? get(r_48819, NM(88), SITE(68885)) : ({ 0.0; undefined; })); set(o_48818, NM(2614), t104370, SITE(68887)); t104370; });
(void)({ const Value t104371 = get(T4_48823, NM(812), SITE(68888)); ({ const Value t104372[] = {o_48818, l_48826, Value(Jmax(0.7, Jmin(3.0, num(add(t_48820, Value(0.5)))))), Value(true)}; invoke(t104371, NM(1935), SITE(68889), t104372, uint32_t(4)); }); });
if ((((!truthy(get(r_48819, NM(833), SITE(68890))) && (std::fabs((num(l_48826) - Jround(num(l_48826)))) < 0.2)) && less(l_48826, Value((-0.2)), 1)) && less(l_48826, Value((num(({ const Value t104373[] = {get(o_48818, NM(529), SITE(68891)), get(o_48818, NM(96), SITE(68892))}; call(G.lanesOf_44, undefined, t104373, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t104374 = Jround(num(l_48826)); set(o_48818, NM(498), Value(t104374), SITE(68893)); t104374; });
(void)({ const double t104375 = 0.0; set(o_48818, NM(2592), Value(t104375), SITE(68894)); t104375; });
}
}
(void)({ Value t104377; t104377 = ({ const Value t104378 = self; const Value t104379 = get(t104378, NM(1839), SITE(68895)); if (t104379.none()) goto L104376; ({ const Value t104380[] = {made(SHAPE(1268), {o_48818, t_48820, r_48819, why_48821})}; call(t104379, t104378, t104380, uint32_t(1)); }); }); L104376: t104377; });
if (!first3_48825) {
return undefined;
}
({ const Value t104381 = get(self, NM(2180), SITE(68896)); const Value t104382 = why_48821; const Value t104383 = element(t104381, t104382); const double t104384 = (num(t104383) + 1.0); put(t104381, t104382, Value(t104384)); t104384; });
(void)({ const double t104385 = 1.0; set(self, NM(2112), Value(t104385), SITE(68897)); t104385; });
(void)({ const Value t104386 = why_48821; set(self, NM(1252), t104386, SITE(68898)); t104386; });
if (!equal(how_48822, ({ 0.0; undefined; }))) {
(void)({ const Value t104387 = self; ({ const Value t104388[] = {o_48818, how_48822, TX(6205)}; invoke(t104387, NM(2015), SITE(68899), t104388, uint32_t(3)); }); });
}
return undefined;
}
// function 21009
Value w7312(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t104866 = self; invoke(t104866, NM(1250), SITE(69404), nullptr, uint32_t(0)); });
}
// patience 21178
Value w7335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49052 = c[0]; Value t_49053 = c[1]; 
bool back4_49054 = ((less(get(self, NM(1441), SITE(69703)), Value(0.3), 0) || ({ Value t105138 = get(self, NM(1441), SITE(69704)); equal(t105138, ({ 0.0; undefined; })); })) && less(get(self, NM(904), SITE(69705)), Value(0.75), 0)); Value alone_49055 = ({ const Value t105142 = ({ const Value t105139 = get(get(self, NM(527), SITE(69706)), NM(81), SITE(69707)); !truthy(t105139) ? t105139 : get(get(self, NM(527), SITE(69708)), NM(2606), SITE(69709)); }); !truthy(t105142) ? t105142 : Value(!truthy(({ const Value t105140 = get(self, NM(168), SITE(69710)); ({ const Value t105141[] = {Value(function(w7336, "", 1, {self}, 2))}; invoke(t105140, NM(8), SITE(69711), t105141, uint32_t(1)); }); }))); });
return Value(less(t_49053, Value((back4_49054 ? 1.0 : ({ double t105144 = (1.7 + (0.8 * num(({ const Value t105143[] = {Value(double(i32(num(get(o_49052, NM(1), SITE(69712)))) | i32(0.0))), Value(379.0)}; call(G.hash_29, undefined, t105143, uint32_t(2)); })))); (t105144 + (truthy(alone_49055) ? 0.6 : 0.0)); }))), 0));
}
// lim 22202
Value w7357(const Call& c) { (void)c;     Value x_49336 = c[0]; Value t106193 = c[1]; if (t106193.undef()) t106193 = Value(0.0); Value a2_49337 = t106193; Value t106194 = c[2]; if (t106194.undef()) t106194 = Value(1.0); Value b_49338 = t106194; 
return (less(x_49336, a2_49337, 0) ? a2_49337 : (less(x_49336, b_49338, 1) ? b_49338 : x_49336));
}
// fan 22297
Value w7403(const Call& c) { Globals& G = *now_; (void)c;     Value t_49409 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t106294[] = {Value((num(t_49409) * 13.0))}; call(G.sin2_708, undefined, t106294, uint32_t(1)); })))))}), G.E_722, Value((-0.04)), Value((-0.12))});
}
// itch 22392
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value t_49475 = c[0]; 
return made(SHAPE(1314), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t106413[] = {Value((num(t_49475) * 12.0))}; call(G.sin2_708, undefined, t106413, uint32_t(1)); })))))}), G.E_722, Value(1.0)});
}
// function 28424
static Sleeper g7740(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_50499 = c.fn->held_()[0]; const Value kind3_50498 = c.fn->held_()[1]; Value S37_50500 = c[0]; 
Value n3_50501 = (equal(Value(kindOf(get(o_50499, NM(97), SITE(73215)))), TX(98)) ? ({ const Value t109080 = o_50499; ({ const Value t109081[] = {S37_50500}; invoke(t109080, NM(97), SITE(73213), t109081, uint32_t(1)); }); }) : ({ const Value t109082 = get(o_50499, NM(97), SITE(73214)); truthy(t109082) ? t109082 : Value(1.0); })); Value s2_50502 = ({ const Value t109083 = S37_50500; ({ const Value t109084[] = {Value((-1.0)), Value(1.0)}; invoke(t109083, NM(899), SITE(73216), t109084, uint32_t(2)); }); }); const Value t109085 = listOf(get(S37_50500, NM(296), SITE(73217))); Value a2_50503 = element(t109085, 0.0); Value b_50504 = element(t109085, 1.0); Value l_50505 = Value(array());
{ double i_50509 = 0.0;
for (; less(Value(i_50509), n3_50501, 0); (i_50509 = (i_50509 + 1.0))) {
{
Value c2_50510 = ({ const Value t109087 = S37_50500; ({ const Value t109088[] = {(truthy(({ const Value t109091 = global(NM(136), SITE(73219)); ({ const Value t109092[] = {kind3_50498}; invoke(t109091, NM(1445), SITE(73220), t109092, uint32_t(1)); }); })) ? ({ const Value t109089 = S37_50500; ({ const Value t109090[] = {kind3_50498}; invoke(t109089, NM(899), SITE(73218), t109090, uint32_t(1)); }); }) : kind3_50498), null, ({ Obj* t109093 = object(5); t109093->put(NM(0), (less(s2_50502, Value(0.0), 1) ? Value(({ double t109096 = (num(a2_50503) - 1.0); (t109096 - ({ double t109095 = i_50509; (t109095 * num(({ const Value t109094 = get(o_50499, NM(275), SITE(73221)); truthy(t109094) ? t109094 : Value(1.2); }))); })); })) : ({ Value t109099 = add(b_50504, Value(1.0)); add(t109099, Value(({ double t109098 = i_50509; (t109098 * num(({ const Value t109097 = get(o_50499, NM(275), SITE(73222)); truthy(t109097) ? t109097 : Value(1.2); }))); }))); }))); t109093->put(NM(88), ({ Value t109102 = get(S37_50500, NM(88), SITE(73223)); add(t109102, ({ const Value t109100 = S37_50500; ({ const Value t109101[] = {Value((-0.25)), Value(0.25)}; invoke(t109100, NM(97), SITE(73224), t109101, uint32_t(2)); }); })); })); t109093->put(NM(117), Value(({ Value t109106 = ({ const Value t109103 = S37_50500; ({ const Value t109104[] = {Value(0.9), Value(1.1)}; invoke(t109103, NM(97), SITE(73225), t109104, uint32_t(2)); }); }); (num(t109106) * (truthy(({ const double t109105 = i_50509; !truthy(t109105) ? Value(t109105) : get(o_50499, NM(813), SITE(73226)); })) ? 0.6 : 1.0)); }))); copyInto(t109093, ({ const Value t109109 = get(o_50499, NM(156), SITE(73227)); !truthy(t109109) ? t109109 : made(SHAPE(489), {({ const Value t109107 = S37_50500; ({ const Value t109108[] = {get(o_50499, NM(156), SITE(73228))}; invoke(t109107, NM(899), SITE(73229), t109108, uint32_t(1)); }); })}); })); copyInto(t109093, ({ const Value t109110 = get(o_50499, NM(734), SITE(73230)); !truthy(t109110) ? t109110 : made(SHAPE(1346), {get(o_50499, NM(734), SITE(73231))}); })); Value{t109093}; })}; invoke(t109087, NM(901), SITE(73232), t109088, uint32_t(3)); }); });
(void)({ const Value t109111 = s2_50502; set(c2_50510, NM(96), t109111, SITE(73233)); t109111; });
(void)({ const Value t109112 = l_50505; ({ const Value t109113[] = {c2_50510}; invoke(t109112, NM(5), SITE(73234), t109113, uint32_t(1)); }); });
}
} }
Value v_50506 = ({ const Value t109114 = get(o_50499, NM(150), SITE(73235)); truthy(t109114) ? t109114 : Value(0.8); }); double gap3_50507 = ({ Value t109118 = ({ const Value t109115 = get(o_50499, NM(275), SITE(73236)); truthy(t109115) ? t109115 : Value(1.1); }); Jmax(num(t109118), ((2.0 * num(({ const Value t109116 = S37_50500; ({ const Value t109117[] = {element(l_50505, 0.0)}; invoke(t109116, NM(321), SITE(73237), t109117, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t109119 = l_50505; ({ const Value t109120[] = {Value(function(w7741, "", 2, {s2_50502, a2_50503, Value(gap3_50507), b_50504}, 2))}; invoke(t109119, NM(12), SITE(73238), t109120, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109121 = S37_50500; ({ Arr* t109122 = array(1); spread(t109122, ({ const Value t109123 = l_50505; ({ const Value t109124[] = {Value(function(w7742, "", 2, {S37_50500, s2_50502, Value(gap3_50507), v_50506}, 2))}; invoke(t109123, NM(41), SITE(73239), t109124, uint32_t(1)); }); })); const Value t109122r = invoke(t109121, NM(240), SITE(73240), t109122->a, uint32_t(t109122->n)); keep(t109122); t109122r; }); })});
if (truthy(get(o_50499, NM(882), SITE(73241)))) {
(void)({ const Value t109125 = S37_50500; ({ const Value t109126[] = {({ const Value t109127 = S37_50500; ({ const Value t109128[] = {get(o_50499, NM(882), SITE(73242))}; invoke(t109127, NM(899), SITE(73243), t109128, uint32_t(1)); }); }), ({ const Value t109129 = get(o_50499, NM(883), SITE(73244)); truthy(t109129) ? t109129 : Value((-20.0)); }), element(l_50505, 0.0)}; invoke(t109125, NM(882), SITE(73245), t109126, uint32_t(3)); }); });
}
{ double r_50515 = 0.0;
for (; ({ double t109132 = r_50515; less(Value(t109132), ({ const Value t109131 = get(o_50499, NM(894), SITE(73246)); truthy(t109131) ? t109131 : Value(3.0); }), 0); }); (r_50515 = (r_50515 + 1.0))) {
{
(void)(co_await Each{({ const Value t109133 = S37_50500; ({ Arr* t109134 = array(1); spread(t109134, ({ const Value t109135 = l_50505; ({ const Value t109136[] = {Value(function(w7743, "", 1, {S37_50500, v_50506}, 2))}; invoke(t109135, NM(41), SITE(73247), t109136, uint32_t(1)); }); })); const Value t109134r = invoke(t109133, NM(240), SITE(73248), t109134->a, uint32_t(t109134->n)); keep(t109134); t109134r; }); })});
if (truthy(({ const bool t109137 = less(get(get(S37_50500, NM(919), SITE(73249)), NM(927), SITE(73250)), Value(0.5), 1); t109137 ? Value(t109137) : get(get(S37_50500, NM(919), SITE(73251)), NM(764), SITE(73252)); }))) {
{
if (truthy(get(o_50499, NM(882), SITE(73253)))) {
(void)({ const Value t109138 = S37_50500; ({ const Value t109139[] = {({ const Value t109140 = S37_50500; ({ const Value t109141[] = {get(o_50499, NM(882), SITE(73254))}; invoke(t109140, NM(899), SITE(73255), t109141, uint32_t(1)); }); }), ({ const Value t109142 = get(o_50499, NM(883), SITE(73256)); truthy(t109142) ? t109142 : Value((-18.0)); }), element(l_50505, 0.0)}; invoke(t109138, NM(882), SITE(73257), t109139, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_50508 = ({ const bool t109143 = less(get(get(S37_50500, NM(919), SITE(73258)), NM(927), SITE(73259)), Value(0.5), 1); t109143 ? Value(t109143) : get(get(S37_50500, NM(919), SITE(73260)), NM(764), SITE(73261)); });
(void)(co_await Each{({ const Value t109144 = S37_50500; ({ Arr* t109145 = array(1); spread(t109145, ({ const Value t109146 = l_50505; ({ const Value t109147[] = {Value(function(w7745, "", 2, {S37_50500, s2_50502, scared_50508, v_50506}, 2))}; invoke(t109146, NM(41), SITE(73262), t109147, uint32_t(1)); }); })); const Value t109145r = invoke(t109144, NM(240), SITE(73263), t109145->a, uint32_t(t109145->n)); keep(t109145); t109145r; }); })});
co_return undefined;
}
Value w7740(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7740(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28621
Value w7769(const Call& c) { (void)c;   const Value S37_50563 = c.fn->held_()[0];  Value a2_50582 = c[0]; 
return ({ const Value t109560 = a2_50582; ({ const Value t109561[] = {({ const Value t109562 = S37_50563; ({ const Value t109563[] = {TX(720), TX(676), TX(50)}; invoke(t109562, NM(899), SITE(73557), t109563, uint32_t(3)); }); }), Value(3.0)}; invoke(t109560, NM(902), SITE(73558), t109561, uint32_t(2)); }); });
}
// function 31783
Value w7794(const Call& c) { (void)c;   const Value S37_50636 = c.fn->held_()[0]; const Value who4_50637 = c.fn->held_()[1]; const Value from3_50639 = c.fn->held_()[2]; const Value gap3_50640 = c.fn->held_()[3];  Value __50641 = c[0]; Value i_50642 = c[1]; 
Value a2_50643 = ({ const Value t109754 = S37_50636; ({ const Value t109755[] = {(truthy(({ const Value t109758 = global(NM(136), SITE(73707)); ({ const Value t109759[] = {who4_50637}; invoke(t109758, NM(1445), SITE(73708), t109759, uint32_t(1)); }); })) ? ({ const Value t109756 = S37_50636; ({ const Value t109757[] = {who4_50637}; invoke(t109756, NM(899), SITE(73706), t109757, uint32_t(1)); }); }) : who4_50637), from3_50639}; invoke(t109754, NM(900), SITE(73709), t109755, uint32_t(2)); }); });
(void)({ const Value t109760 = ({ 0.0; undefined; }); set(a2_50643, NM(10), t109760, SITE(73710)); t109760; });
(void)({ const Value t109761 = a2_50643; const Value t109763 = get(t109761, NM(0), SITE(73711)); const double t109764 = (num(t109763) - ((num(get(a2_50643, NM(96), SITE(73712))) * num(i_50642)) * num(gap3_50640))); set(t109761, NM(0), Value(t109764), SITE(73713)); t109764; });
return a2_50643;
}
// function 33074
static Sleeper g7840(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50783 = c[0]; 
Value a2_50784 = ({ const Value t110812 = S37_50783; ({ const Value t110813[] = {TX(674)}; invoke(t110812, NM(900), SITE(74464), t110813, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110814 = a2_50784; ({ const Value t110815[] = {get(S37_50783, NM(0), SITE(74465)), get(S37_50783, NM(88), SITE(74466))}; invoke(t110814, NM(898), SITE(74467), t110815, uint32_t(2)); }); })});
(void)({ const Value t110816 = S37_50783; ({ const Value t110817[] = {TX(941), Value((-24.0)), a2_50784}; invoke(t110816, NM(882), SITE(74468), t110817, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110818 = a2_50784; ({ const Value t110819[] = {TX(682), Value(2.2)}; invoke(t110818, NM(902), SITE(74469), t110819, uint32_t(2)); }); })});
if (truthy(({ const Value t110820 = S37_50783; ({ const Value t110821[] = {Value(0.35)}; invoke(t110820, NM(584), SITE(74470), t110821, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110822 = a2_50784; ({ const Value t110823[] = {TX(752), Value(2.0)}; invoke(t110822, NM(902), SITE(74471), t110823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110824 = a2_50784; ({ const Value t110825[] = {TX(1138), Value(1.6)}; invoke(t110824, NM(902), SITE(74472), t110825, uint32_t(2)); }); })});
(void)({ const Value t110826 = S37_50783; ({ const Value t110827[] = {TX(974), Value((-16.0)), a2_50784}; invoke(t110826, NM(882), SITE(74473), t110827, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110828 = a2_50784; ({ const Value t110829[] = {TX(755), Value(1.6)}; invoke(t110828, NM(902), SITE(74474), t110829, uint32_t(2)); }); })});
(void)({ const Value t110830 = S37_50783; ({ const Value t110831[] = {TX(974), Value((-16.0)), a2_50784}; invoke(t110830, NM(882), SITE(74475), t110831, uint32_t(3)); }); });
}
}
(void)({ const Value t110832 = S37_50783; ({ const Value t110833[] = {TX(1045), Value((-18.0)), a2_50784, Value(0.4)}; invoke(t110832, NM(882), SITE(74476), t110833, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110834 = a2_50784; ({ const Value t110835[] = {TX(778), Value(1.8)}; invoke(t110834, NM(902), SITE(74477), t110835, uint32_t(2)); }); })});
(void)({ const Value t110836 = S37_50783; ({ const Value t110837[] = {TX(774), Value((-24.0)), a2_50784, Value(0.6)}; invoke(t110836, NM(882), SITE(74478), t110837, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110838 = a2_50784; ({ const Value t110839[] = {TX(664), ({ const Value t110840 = S37_50783; ({ const Value t110841[] = {Value(5.0), Value(10.0)}; invoke(t110840, NM(97), SITE(74479), t110841, uint32_t(2)); }); }), made(SHAPE(98), {TX(684)})}; invoke(t110838, NM(902), SITE(74480), t110839, uint32_t(3)); }); })});
if (truthy(({ const Value t110842 = S37_50783; ({ const Value t110843[] = {Value(0.15)}; invoke(t110842, NM(584), SITE(74481), t110843, uint32_t(1)); }); }))) {
(void)({ const Value t110844 = S37_50783; ({ const Value t110845[] = {TX(926), Value((-22.0)), a2_50784}; invoke(t110844, NM(882), SITE(74482), t110845, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t110846 = a2_50784; invoke(t110846, NM(904), SITE(74483), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33261
Value w7863(const Call& c) { (void)c;     Value j_50847 = c[0]; 
return get(j_50847, NM(838), SITE(74756));
}
// function 34349
Value w7911(const Call& c) { (void)c;   const Value R3_51006 = c.fn->held_()[0];   
return Value(less(get(R3_51006, NM(350), SITE(75348)), Value(0.05), 0));
}
// function 35055
Value w8012(const Call& c) { (void)c;   const Value H6_51298 = c.fn->held_()[0];  Value p_51311 = c[0]; 
return element(element(H6_51298, get(p_51311, NM(1), SITE(76330))), 0.0);
}
// function 35192
Value w8041(const Call& c) { (void)c;   Box* z0_51409 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_51411 = c.fn->held_()[1];  const Value t113356 = listOf(c[0]); Value z2_51440 = element(t113356, 0.0); 
return Value((({ double t113357 = (num(z2_51440) - num(z0_51409->v)); (t113357 * (num(z2_51440) - num(z1_51411))); }) < 0.0));
}
// guitarcase 35502
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value K_51763 = c[0]; Value a2_51764 = c[1]; Value x_51765 = c[2]; Value y_51766 = c[3]; Value m3_51767 = c[4]; Value t_51768 = c[5]; Value line8_51769 = c[6]; 
Value P14_51770 = ({ const Value t113805[] = {K_51763, a2_51764, x_51765, y_51766, m3_51767, line8_51769}; call(G.pen2_1045, undefined, t113805, uint32_t(6)); });
(void)({ const Value t113806 = P14_51770; ({ const Value t113807[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t113808[] = {TX(65)}; call(t_51768, undefined, t113808, uint32_t(1)); })}; invoke(t113806, NM(250), SITE(76824), t113807, uint32_t(2)); }); });
if (truthy(get(a2_51764, NM(2659), SITE(76825)))) {
{ double i_51771 = 0.0;
for (; ({ double t113811 = i_51771; less(Value(t113811), ({ const Value t113810[] = {Value(5.0), get(a2_51764, NM(2659), SITE(76826))}; call(G.min8_1021, undefined, t113810, uint32_t(2)); }), 0); }); (i_51771 = (i_51771 + 1.0))) {
(void)({ const Value t113812 = P14_51770; ({ const Value t113813[] = {Value(((-0.3) + (i_51771 * 0.14))), Value(0.13), Value(0.025), ({ const Value t113814[] = {TX(314)}; call(t_51768, undefined, t113814, uint32_t(1)); }), Value(false)}; invoke(t113812, NM(215), SITE(76827), t113813, uint32_t(5)); }); });
} }
}
return undefined;
}
// tint2 36885
Value w8165(const Call& c) { (void)c;     Value q2_52197 = c[0]; Value f3_52198 = c[1]; Value t114908 = c[2]; if (t114908.undef()) t114908 = Value(object()); Value o_52199 = t114908; 
Value n3_52200 = ({ const Value t114909 = get(o_52199, NM(289), SITE(77565)); !t114909.none() ? t114909 : Value(1.0); }); Value C4_52202 = ({ const Value t114910 = get(o_52199, NM(156), SITE(77566)); truthy(t114910) ? t114910 : get(q2_52197, NM(156), SITE(77567)); });
return made(SHAPE(1396), {f8166(get(C4_52202, NM(166), SITE(77568)), MISSING, f3_52198, n3_52200), f8166(get(C4_52202, NM(166), SITE(77569)), 0.74, f3_52198, n3_52200), f8166(get(C4_52202, NM(766), SITE(77570)), MISSING, f3_52198, n3_52200), f8166(get(C4_52202, NM(168), SITE(77571)), MISSING, f3_52198, n3_52200), f8166(get(C4_52202, NM(168), SITE(77572)), 0.74, f3_52198, n3_52200), f8166(get(C4_52202, NM(167), SITE(77573)), MISSING, f3_52198, n3_52200), f8166(({ const Value t114911 = get(q2_52197, NM(248), SITE(77574)); truthy(t114911) ? t114911 : get(C4_52202, NM(168), SITE(77575)); }), MISSING, f3_52198, n3_52200), f8166(({ const Value t114912 = get(q2_52197, NM(248), SITE(77576)); truthy(t114912) ? t114912 : get(C4_52202, NM(168), SITE(77577)); }), 0.74, f3_52198, n3_52200), get(o_52199, NM(204), SITE(77578))});
}
// mix4 41905
Value w8288(const Call& c) { (void)c;     Value a2_52736 = c[0]; Value b_52737 = c[1]; Value t_52738 = c[2]; 
Value x_52740 = f8289(a2_52736); Value y_52741 = f8289(b_52737);
return add(TX(1331), ({ const Value t115964 = ({ const Value t115962 = x_52740; ({ const Value t115963[] = {Value(function(w8291, "", 2, {y_52741, t_52738}, 2))}; invoke(t115962, NM(41), SITE(78300), t115963, uint32_t(1)); }); }); ({ const Value t115965[] = {TX(26)}; invoke(t115964, NM(42), SITE(78301), t115965, uint32_t(1)); }); }));
}
// look 43386
Value w8399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52819 = c[0]; Value t116149 = c[1]; if (t116149.undef()) t116149 = Value(1.0); Value side7_52820 = t116149; 
Value n3_52821 = ({ const Value t116150[] = {Value((num(s2_52819) / G.STEP5_1182))}; call(G.floor4_1185, undefined, t116150, uint32_t(1)); }); double k_52822 = ({ double t116151 = (num(n3_52821) * 2.0); (t116151 + (less(side7_52820, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t116152 = self; ({ const Value t116153[] = {get(self, NM(154), SITE(78414)), Value(k_52822), Value(function(w8400, "", 0, {n3_52821, side7_52820, self}, 2)), Value(1500.0)}; invoke(t116152, NM(619), SITE(78415), t116153, uint32_t(4)); }); });
}
// function 44221
Value w8510(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_53530 = c.fn->held_()[0]; const Value ph_53525 = c.fn->held_()[1]; const Value l_53527 = c.fn->held_()[2];  Value x_53532 = c[0]; Value y_53533 = c[1]; 
Value m3_53534 = ({ const Value t117368[] = {add(Value((num(x_53532) * 0.1)), q0_53530), Value(({ double t117369 = (num(y_53533) * 0.1); (t117369 + (num(ph_53525) * 0.008)); }))}; call(G.fb_1219, undefined, t117368, uint32_t(2)); }); Value m22_53535 = ({ const Value t117370[] = {Value((num(x_53532) * 0.5)), add(Value((num(y_53533) * 0.5)), q0_53530)}; call(G.fb_1219, undefined, t117370, uint32_t(2)); });
double a2_53536 = 0.0;
for (Walk t117371(l_53527); t117371.next();) { const Value t117372 = listOf(t117371.now()); Value cx_53537 = element(t117372, 0.0); Value cy_53538 = element(t117372, 1.0); Value L2_53539 = element(t117372, 2.0); Value w_53540 = element(t117372, 3.0); Value an2_53541 = element(t117372, 4.0); Value bow4_53542 = element(t117372, 5.0); Value k_53543 = element(t117372, 6.0); Value s2_53544 = element(t117372, 7.0); Value fan3_53545 = element(t117372, 8.0);
{
double dx_53546 = (num(x_53532) - num(cx_53537)); double dy_53547 = (num(y_53533) - num(cy_53538)); double c2_53548 = std::cos(num(an2_53541)); double q2_53549 = std::sin(num(an2_53541)); double u_53550 = (((dx_53546 * c2_53548) + (dy_53547 * q2_53549)) / num(L2_53539));
if (((u_53550 < (-1.2)) || (u_53550 > 1.2))) {
continue;
}
double v_53551 = ({ double t117374 = ({ double t117373 = ((((-dx_53546) * q2_53549) + (dy_53547 * c2_53548)) - (((num(bow4_53542) * num(w_53540)) * 1.6) * ((u_53550 * u_53550) - 0.3))); (t117373 + (0.05 * num(m3_53534))); }); (t117374 / (num(w_53540) * (1.0 + (num(fan3_53545) * u_53550)))); });
if (((v_53551 < (-2.4)) || (v_53551 > 2.4))) {
continue;
}
Value th_53552 = ({ const Value t117375[] = {add(Value((u_53550 * 0.055)), s2_53544), Value(((v_53551 * 0.16) + (num(s2_53544) * 0.7)))}; call(G.fb_1219, undefined, t117375, uint32_t(2)); }); Value t2_53553 = ({ const Value t117376[] = {Value(((u_53550 * 0.08) - num(s2_53544))), Value(((v_53551 * 0.46) + (0.012 * num(m22_53535))))}; call(G.fb_1219, undefined, t117376, uint32_t(2)); }); Value t3_53554 = ({ const Value t117377[] = {add(Value((u_53550 * 0.13)), s2_53544), Value(((v_53551 * 1.05) + (0.02 * num(m22_53535))))}; call(G.fb_1219, undefined, t117377, uint32_t(2)); }); double e_53555 = (std::exp((((-v_53551) * v_53551) * 1.3)) * (1.0 - num(({ const Value t117378[] = {Value(({ double t117379 = (std::fabs(u_53550) + (0.5 * num(th_53552))); (t117379 + (0.35 * num(m22_53535))); })), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t117378, uint32_t(3)); }))));
(void)(a2_53536 = ({ double t117385 = a2_53536; (t117385 + ({ double t117384 = (e_53555 * num(k_53543)); (t117384 * num(({ const Value t117380[] = {Value(({ double t117383 = ({ double t117382 = ({ double t117381 = (0.3 + (1.15 * num(th_53552))); (t117381 + (0.85 * num(t2_53553))); }); (t117382 + (0.5 * num(t3_53554))); }); (t117383 + (0.35 * num(m22_53535))); }))}; call(G.clamp_25, undefined, t117380, uint32_t(1)); }))); })); }));
}
}
(void)(a2_53536 = (1.0 - std::exp(((-1.7) * a2_53536))));
(void)(G.A_1221 = Value(a2_53536));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.22 * (1.0 - a2_53536))));
return undefined;
}
// dry 46052
Value w8603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_54188 = get(self, NM(1252), SITE(80045));
return Value((!truthy(o_54188) || !(((((less(get(o_54188, NM(83), SITE(80046)), Value(0.02), 1) || less(get(o_54188, NM(468), SITE(80047)), Value(0.05), 1)) || less(get(o_54188, NM(2727), SITE(80048)), Value(0.02), 1)) || less(get(o_54188, NM(2707), SITE(80049)), Value(0.02), 1)) || less(get(o_54188, NM(1236), SITE(80050)), Value(0.02), 1)) || less(get(o_54188, NM(1162), SITE(80051)), Value(0.1), 1))));
}
// function 47443
Value w8725(const Call& c) { (void)c;   const Value R3_54807 = c.fn->held_()[0];  Value i_54862 = c[0]; 
return element(get(R3_54807, NM(1370), SITE(81671)), i_54862);
}
// glow 48189
Value w8782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55601 = c[0]; Value b_55602 = c[1]; Value r_55603 = c[2]; Value c2_55604 = c[3]; Value al_55605 = c[4]; Value t122114 = c[5]; if (t122114.undef()) t122114 = r_55603; Value q2_55606 = t122114; 
(void)f1710(get(self, NM(0), SITE(82604)), a2_55601, b_55602, r_55603, q2_55606, c2_55604, al_55605);
return undefined;
}
// gearbox 48407
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value p_55672 = c[0]; Value t122279 = c[1]; if (t122279.undef()) t122279 = Value(object()); Value s2_55673 = t122279; 
if (truthy(get(s2_55673, NM(98), SITE(82701)))) {
{
(void)({ const Value t122280 = p_55672; ({ const Value t122281[] = {TX(6511), ({ const Value t122282 = p_55672; ({ const Value t122283[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(6512)}), listed({Value(1.0), TX(1614)})}; invoke(t122282, NM(201), SITE(82702), t122283, uint32_t(6)); }); })}; invoke(t122280, NM(766), SITE(82703), t122281, uint32_t(2)); }); });
(void)({ const Value t122284 = p_55672; ({ const Value t122285[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1607)}; invoke(t122284, NM(94), SITE(82704), t122285, uint32_t(4)); }); });
(void)({ const Value t122286 = p_55672; ({ const Value t122287[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1611)}; invoke(t122286, NM(94), SITE(82705), t122287, uint32_t(4)); }); });
(void)({ const Value t122288 = p_55672; ({ const Value t122289[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1618)}; invoke(t122288, NM(108), SITE(82706), t122289, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t122290 = p_55672; ({ const Value t122291[] = {TX(6513), ({ const Value t122292 = p_55672; ({ const Value t122293[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(6512)}), listed({Value(1.0), TX(1614)})}; invoke(t122292, NM(201), SITE(82707), t122293, uint32_t(6)); }); })}; invoke(t122290, NM(766), SITE(82708), t122291, uint32_t(2)); }); });
(void)({ const Value t122294 = p_55672; ({ const Value t122295[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL3_1336}; invoke(t122294, NM(108), SITE(82709), t122295, uint32_t(5)); }); });
for (Walk t122296(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t122296.next();) { Value a2_55674 = t122296.now();
(void)({ const Value t122297 = p_55672; ({ const Value t122298[] = {listed({listed({a2_55674, Value(0.09)}), listed({a2_55674, Value(0.28)})}), TX(6514), Value(0.01)}; invoke(t122297, NM(168), SITE(82710), t122298, uint32_t(3)); }); });
}
(void)({ const Value t122299 = p_55672; ({ const Value t122300[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1618)}; invoke(t122299, NM(108), SITE(82711), t122300, uint32_t(5)); }); });
(void)({ const Value t122301 = p_55672; ({ const Value t122302[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL3_1336, Value(0.016)}; invoke(t122301, NM(223), SITE(82712), t122302, uint32_t(3)); }); });
(void)({ const Value t122303 = p_55672; ({ const Value t122304[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK5_1341}; invoke(t122303, NM(94), SITE(82713), t122304, uint32_t(4)); }); });
}
}
if (truthy(get(s2_55673, NM(350), SITE(82714)))) {
{
double X_55675 = (truthy(get(s2_55673, NM(98), SITE(82715))) ? 0.2 : 0.3);
(void)({ const Value t122305 = p_55672; ({ const Value t122306[] = {Value(X_55675), Value(0.16), Value(0.045), Value(0.035), G.STEEL3_1336}; invoke(t122305, NM(108), SITE(82716), t122306, uint32_t(5)); }); });
}
}
return undefined;
}
// function 48557
Value w8818(const Call& c) { Globals& G = *now_; (void)c;   const double L2_55737 = num(c.fn->held_()[0]); const Value n3_55734 = c.fn->held_()[1];  Value p2_55738 = c[0]; 
return ({ const Value t122547[] = {p2_55738, Value(L2_55737), (equal(n3_55734, Value(10.0)) ? TX(3822) : TX(3789))}; call(G.spanner_1369, undefined, t122547, uint32_t(3)); });
}
// function 49032
Value w8883(const Call& c) { (void)c;   const Value G15_55906 = c.fn->held_()[0]; const Value p_55905 = c.fn->held_()[1]; const Value hx7_55910 = c.fn->held_()[2]; const Value hy2_55911 = c.fn->held_()[3]; const double a2_55912 = num(c.fn->held_()[4]);  Value p3_55917 = c[0]; 
return f8880(Value(function(w8884, "", 1, {G15_55906}, 2)), p_55905, hx7_55910, hy2_55911, G15_55906, a2_55912);
}
// blown 49068
Value w8891(const Call& c) { (void)c;     Value p_55944 = c[0]; Value G15_55945 = c[1]; Value t123133 = c[2]; if (t123133.undef()) t123133 = Value(0.0); Value pitch_55946 = t123133; Value t123134 = c[3]; if (t123134.undef()) t123134 = Value(0.0); Value j_55947 = t123134; Value t123135 = c[4]; if (t123135.undef()) t123135 = Value(object()); Value o_55948 = t123135; 
return ({ const Value t123136 = p_55944; ({ const Value t123137[] = {Value(0.0), get(G15_55945, NM(108), SITE(83161)), Value(function(w8892, "", 1, {G15_55945, j_55947, o_55948}, 2)), pitch_55946}; invoke(t123136, NM(410), SITE(83162), t123137, uint32_t(4)); }); });
}
// roll 49728
Value w8934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_56062 = c[0]; Value kind3_56063 = c[1]; Value X_56064 = c[2]; Value z_56065 = c[3]; Value v_56066 = c[4]; Value ds_56067 = c[5]; Value much2_56068 = c[6]; Value col_56069 = c[7]; Value dir_56070 = c[8]; 
Value rnd5_56071 = get(self, NM(1250), SITE(83308)); Value H6_56072 = element(G.HOW4_1444, kind3_56063); double a2_56073 = std::fabs(num(v_56066)); double q2_56074 = (num(({ const Value t123392[] = {Value(((a2_56073 - 3.0) / 16.0))}; call(G.clamp9_1440, undefined, t123392, uint32_t(1)); })) * num(much2_56068)); Value e_56075 = ({ const Value t123395 = ({ const Value t123393 = get(self, NM(2595), SITE(83309)); ({ const Value t123394[] = {who4_56062}; invoke(t123393, NM(159), SITE(83310), t123394, uint32_t(1)); }); }); truthy(t123395) ? t123395 : listed({call(rnd5_56071, undefined, nullptr, uint32_t(0)), call(rnd5_56071, undefined, nullptr, uint32_t(0))}); });
if ((q2_56074 <= 0.0)) {
return undefined;
}
(void)({ const Value t123396 = e_56075; const Value t123397 = Value(0.0); const Value t123398 = element(t123396, t123397); const Value t123399 = add(t123398, Value(((num(get(H6_56072, NM(645), SITE(83311))) * num(ds_56067)) * q2_56074))); put(t123396, t123397, t123399); t123399; });
(void)({ const Value t123400 = e_56075; const Value t123401 = Value(1.0); const Value t123402 = element(t123400, t123401); const Value t123403 = add(t123402, Value(((num(get(H6_56072, NM(2775), SITE(83312))) * num(ds_56067)) * q2_56074))); put(t123400, t123401, t123403); t123403; });
(void)({ const Value t123404 = get(self, NM(2595), SITE(83313)); ({ const Value t123405[] = {who4_56062, e_56075}; invoke(t123404, NM(162), SITE(83314), t123405, uint32_t(2)); }); });
if (less(get(get(self, NM(2595), SITE(83315)), NM(160), SITE(83316)), Value(80.0), 1)) {
(void)({ const Value t123406 = get(self, NM(2595), SITE(83317)); invoke(t123406, NM(161), SITE(83318), nullptr, uint32_t(0)); });
}
Value put5_56076 = Value(function(w8935, "put5", 2, {rnd5_56071, ds_56067, kind3_56063, Value(a2_56073), H6_56072, X_56064, dir_56070, z_56065, v_56066, col_56069, self}, 2));
for (Walk t123407(listed({Value(0.0), Value(1.0)})); t123407.next();) { Value i_56084 = t123407.now();
{
double n3_56085 = 0.0;
while (less(element(e_56075, i_56084), Value(0.0), 1)) {
{
(void)({ const Value t123408 = e_56075; const Value t123409 = i_56084; const Value t123410 = element(t123408, t123409); const double t123411 = (num(t123410) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_56071, undefined, nullptr, uint32_t(0))))))))); put(t123408, t123409, Value(t123411)); t123411; });
(n3_56085 = (n3_56085 + 1.0));
}
}
if (truthy(n3_56085)) {
(void)({ const Value t123412[] = {Value(equal(i_56084, Value(1.0))), Value(Jmin(n3_56085, 9.0))}; call(put5_56076, undefined, t123412, uint32_t(2)); });
}
}
}
return undefined;
}
// kit2 56045
Value w9081(const Call& c) { (void)c;     Value K_56895 = c[0]; Value T4_56896 = c[1]; Value o_56897 = c[2]; 
return ({ const Value t124996 = global(NM(2), SITE(84355)); ({ const Value t124997[] = {f92(K_56895, T4_56896, o_56897), made(SHAPE(414), {K_56895})}; invoke(t124996, NM(406), SITE(84356), t124997, uint32_t(2)); }); });
}
// function 57295
Value w9211(const Call& c) { (void)c;   const Value c2_57711 = c.fn->held_()[0]; const double h4_57712 = num(c.fn->held_()[1]); const double full_57713 = num(c.fn->held_()[2]);  Value p_57714 = c[0]; Value e_57715 = c[1]; 
return ({ const Value t127206 = c2_57711; const Value t127207 = element(t127206, (truthy(e_57715) ? TX(89) : TX(90))); ({ const Value t127208[] = {get(p_57714, NM(0), SITE(85711)), Value(({ Value t127209 = get(p_57714, NM(33), SITE(85712)); (num(t127209) - ((h4_57712 * (0.8 + (0.4 * num(get(p_57714, NM(167), SITE(85713)))))) * (0.4 + (0.6 * full_57713)))); }))}; call(t127207, t127206, t127208, uint32_t(2)); }); });
}
// snowbar 58288
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_58162 = c[0]; Value q2_58163 = c[1]; Value T4_58164 = c[2]; 
Value P14_58165 = f92(K_58162, T4_58164, undefined);
(void)({ const Value t128104 = P14_58165; ({ const Value t128105[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t128104, NM(211), SITE(86280), t128105, uint32_t(2)); }); });
(void)({ const Value t128106 = P14_58165; ({ const Value t128107[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_58165, NM(205), SITE(86281)), Value(1.2)}; invoke(t128106, NM(213), SITE(86282), t128107, uint32_t(3)); }); });
(void)({ const Value t128108 = P14_58165; ({ const Value t128109[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t128108, NM(212), SITE(86283), t128109, uint32_t(5)); }); });
if ((less(get(get(K_58162, NM(102), SITE(86284)), NM(83), SITE(86285)), Value(0.4), 0) && less(get(get(K_58162, NM(154), SITE(86286)), NM(328), SITE(86287)), Value((-16.0)), 1))) {
{ double e_58166 = 0.0;
for (; (e_58166 < 7.0); (e_58166 = (e_58166 + 1.0))) {
(void)({ const Value t128111[] = {K_58162, q2_58163, Value(((-5.0) + (e_58166 * 1.6))), made(SHAPE(1514), {Value((truthy(double(i32(e_58166) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t128112 = (num(get(K_58162, NM(105), SITE(86288))) * 3.0); (t128112 + (e_58166 * 2.0)); })) > 0.7) ? TX(949) : TX(51)), (truthy(double(i32(e_58166) & i32(1.0))) ? TX(613) : ({ 0.0; undefined; })), Value((truthy(({ const Value t128113[] = {K_58162}; call(G.snowy3_1696, undefined, t128113, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t128114 = listed({TX(6116), TX(6878), TX(6156)}); element(t128114, Jmod(e_58166, 3.0)); })}), Value(e_58166)}; call(G.one3_1697, undefined, t128111, uint32_t(5)); });
} }
}
{ double e_58167 = 0.0;
for (; (e_58167 <= 8.0); (e_58167 = (e_58167 + 1.0))) {
(void)({ const Value t128116 = P14_58165; ({ const Value t128117[] = {Value(((-4.0) + e_58167)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t128116, NM(225), SITE(86289), t128117, uint32_t(6)); }); });
} }
(void)({ const Value t128118 = P14_58165; ({ const Value t128119[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_275, Value(0.25), Value(0.5)}; invoke(t128118, NM(227), SITE(86290), t128119, uint32_t(6)); }); });
return undefined;
}
// function 58754
Value w9355(const Call& c) { (void)c;   const Value K_58277 = c.fn->held_()[0];  Value q2_58278 = c[0]; 
return ({ const Value t128385 = K_58277; ({ const Value t128386[] = {({ const Value t128387 = K_58277; ({ const Value t128388[] = {({ const Value t128389 = get(K_58277, NM(154), SITE(86441)); ({ const Value t128390[] = {q2_58278}; invoke(t128389, NM(237), SITE(86442), t128390, uint32_t(1)); }); }), get(get(K_58277, NM(154), SITE(86443)), NM(63), SITE(86444)), Value(0.14)}; invoke(t128387, NM(199), SITE(86445), t128388, uint32_t(3)); }); })}; invoke(t128385, NM(198), SITE(86446), t128386, uint32_t(1)); }); });
}
// function 59744
Value w9427(const Call& c) { (void)c;   const double b_58715 = num(c.fn->held_()[0]);  Value a2_58717 = c[0]; 
return listed({listed({a2_58717, Value(0.0)}), listed({a2_58717, Value(b_58715)})});
}
// stem 60598
Value w9535(const Call& c) { (void)c;     Value x02_59286 = c[0]; Value y02_59287 = c[1]; Value x12_59288 = c[2]; Value y12_59289 = c[3]; Value w0_59290 = c[4]; Value w1_59291 = c[5]; 
return listed({listed({Value((num(x02_59286) - num(w0_59290))), y02_59287}), listed({Value((num(x12_59288) - num(w1_59291))), y12_59289}), listed({add(x12_59288, w1_59291), y12_59289}), listed({add(x02_59286, w0_59290), y02_59287})});
}
// bouldering 64046
Value w9818(const Call& c) { Globals& G = *now_; (void)c;     Value K_60721 = c[0]; Value q2_60722 = c[1]; Value T4_60723 = c[2]; 
Value P14_60724 = f92(K_60721, T4_60723, undefined);
(void)({ const Value t134587[] = {P14_60724, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_60722, NM(92), SITE(90260))}; call(G.rockOf_1916, undefined, t134587, uint32_t(6)); });
(void)({ const Value t134588 = P14_60724; ({ const Value t134589[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t134588, NM(212), SITE(90261), t134589, uint32_t(5)); }); });
double u_60725 = (0.5 - (0.5 * std::cos(num(({ double t134590 = (num(get(K_60721, NM(105), SITE(90262))) * 0.25); add(Value(t134590), get(q2_60722, NM(92), SITE(90263))); }))))); double b_60726 = (0.4 + (2.0 * u_60725));
(void)({ const Value t134591[] = {K_60721, get(q2_60722, NM(88), SITE(90264)), ({ const Value t134592 = P14_60724; ({ const Value t134593[] = {Value(((-2.9) + (0.1 * std::fabs((b_60726 - 1.2)))))}; invoke(t134592, NM(90), SITE(90265), t134593, uint32_t(1)); }); }), ({ const Value t134594 = P14_60724; ({ const Value t134595[] = {Value((b_60726 - 0.2))}; invoke(t134594, NM(207), SITE(90266), t134595, uint32_t(1)); }); }), Value(((num(get(q2_60722, NM(92), SITE(90267))) * 3.0) + 7.0)), made(SHAPE(1561), {Value(1.0), TX(7310), TX(7311), made(SHAPE(1289), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_60721, NM(105), SITE(90268))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_1906, undefined, t134591, uint32_t(6)); });
(void)({ const Value t134596[] = {K_60721, q2_60722, Value((-4.6)), made(SHAPE(3), {TX(949), Value(1.0)})}; call(G.one4_1905, undefined, t134596, uint32_t(4)); });
(void)({ const Value t134597[] = {K_60721, q2_60722, Value(3.8), made(SHAPE(3), {TX(856), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134597, uint32_t(5)); });
return undefined;
}
// mapreaders 64274
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K_60862 = c[0]; Value q2_60863 = c[1]; Value T4_60864 = c[2]; 
Value P14_60865 = f92(K_60862, T4_60864, undefined);
(void)({ const Value t134867[] = {K_60862, q2_60863, Value((-0.4)), made(SHAPE(1510), {Value(1.0), TX(49), TX(62)})}; call(G.one4_1905, undefined, t134867, uint32_t(4)); });
(void)({ const Value t134868[] = {K_60862, q2_60863, Value(0.7), made(SHAPE(1208), {Value((-1.0)), TX(615)}), Value(1.0)}; call(G.one4_1905, undefined, t134868, uint32_t(5)); });
(void)({ const Value t134869 = P14_60865; ({ const Value t134870[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t134869, NM(212), SITE(90433), t134870, uint32_t(5)); }); });
(void)({ const Value t134871 = P14_60865; ({ const Value t134872[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t134871, NM(212), SITE(90434), t134872, uint32_t(5)); }); });
(void)({ const Value t134873 = P14_60865; ({ const Value t134874[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t134873, NM(212), SITE(90435), t134874, uint32_t(5)); }); });
return undefined;
}
// plain2 65978
Value w10004(const Call& c) { (void)c;     const Value t137367 = c[0]; needObject(t137367); Value t137368 = get(t137367, NM(183), SITE(91979)); if (t137368.undef()) t137368 = Value(420.0); Value near13_61800 = t137368; Value t137369 = get(t137367, NM(312), SITE(91980)); if (t137369.undef()) t137369 = Value(1000.0); Value far6_61801 = t137369; Value t137370 = get(t137367, NM(2052), SITE(91981)); if (t137370.undef()) t137370 = Value(0.016); Value fan3_61802 = t137370; Value t137371 = get(t137367, NM(30), SITE(91982)); if (t137371.undef()) t137371 = Value(9000.0); Value w_61803 = t137371; Value t137372 = get(t137367, NM(19), SITE(91983)); if (t137372.undef()) t137372 = Value(1.0); Value rough_61804 = t137372; Value t137373 = get(t137367, NM(91), SITE(91984)); if (t137373.undef()) t137373 = Value(0.0); Value side7_61805 = t137373; Value t137374 = get(t137367, NM(2838), SITE(91985)); if (t137374.undef()) t137374 = Value(0.0); Value crag2_61806 = t137374; 
return Value(function(w10005, "", 5, {side7_61805, rough_61804, fan3_61802, crag2_61806, near13_61800, far6_61801, w_61803}, 2));
}
// cushion 66398
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61866 = c[0]; Value x_61867 = c[1]; Value y_61868 = c[2]; Value rx_61869 = c[3]; Value ry_61870 = c[4]; Value t137421 = c[5]; if (t137421.undef()) t137421 = Value(9.0); Value n3_61871 = t137421; 
Value l_61872 = listed({listed({Value((num(x_61867) - num(rx_61869))), y_61868})});
{ double e_61873 = 0.0;
for (; less(Value(e_61873), n3_61871, 2); (e_61873 = (e_61873 + 1.0))) {
{
double u_61874 = (e_61873 / num(n3_61871)); double a2_61875 = (M_PI * (1.0 - u_61874));
(void)({ const Value t137423 = l_61872; ({ const Value t137424[] = {listed({add(x_61867, Value(({ double t137426 = (std::cos(a2_61875) * num(rx_61869)); (t137426 * (0.94 + (0.1 * num(({ const Value t137425[] = {s2_61866, Value(e_61873)}; call(G.hash_29, undefined, t137425, uint32_t(2)); }))))); }))), add(y_61868, Value(({ double t137428 = (Jpow(std::sin(a2_61875), 0.7) * num(ry_61870)); (t137428 * (0.8 + (0.34 * num(({ const Value t137427[] = {s2_61866, Value(e_61873), Value(2.0)}; call(G.hash_29, undefined, t137427, uint32_t(3)); }))))); })))})}; invoke(t137423, NM(5), SITE(91993), t137424, uint32_t(1)); }); });
}
} }
(void)({ const Value t137429 = l_61872; ({ const Value t137430[] = {listed({add(x_61867, rx_61869), y_61868})}; invoke(t137429, NM(5), SITE(91994), t137430, uint32_t(1)); }); });
{ double e_61876 = 1.0;
for (; (e_61876 < 6.0); (e_61876 = (e_61876 + 1.0))) {
(void)({ const Value t137432 = l_61872; ({ const Value t137433[] = {listed({Value(({ Value t137435 = add(x_61867, rx_61869); (num(t137435) - (({ double t137434 = (2.0 * num(rx_61869)); (t137434 * e_61876); }) / 6.0)); })), Value((num(y_61868) - ({ double t137437 = (num(ry_61870) * 0.22); (t137437 * num(({ const Value t137436[] = {s2_61866, Value(e_61876), Value(3.0)}; call(G.hash_29, undefined, t137436, uint32_t(3)); }))); })))})}; invoke(t137432, NM(5), SITE(91995), t137433, uint32_t(1)); }); });
} }
return l_61872;
}
// h4 66495
Value f10039(double n4_61983, Value s2_61977) { Globals& G = *now_; 
return ({ const Value t137579[] = {s2_61977, Value(n4_61983)}; call(G.hash_29, undefined, t137579, uint32_t(2)); });
}
// function 66597
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62081 = c[0]; 
return ({ const Value t137691[] = {add(s2_62081, Value(60.0)), made(SHAPE(1615), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_1963, undefined, t137691, uint32_t(2)); });
}
// angler 67389
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_62604 = c[0]; Value q2_62605 = c[1]; Value T4_62606 = c[2]; 
Value P14_62607 = ({ const Value t138968[] = {K_62604, q2_62605, T4_62606}; call(G.straight2_1998, undefined, t138968, uint32_t(3)); });
(void)({ const Value t138969[] = {K_62604, q2_62605, made(SHAPE(1643), {TX(1274), Value((num(get(q2_62605, NM(64), SITE(92810))) - 5.0)), Value(5.4), TX(7296)})}; call(G.van_2012, undefined, t138969, uint32_t(3)); });
{ double j_62608 = 0.0;
for (; (j_62608 < 2.0); (j_62608 = (j_62608 + 1.0))) {
{
(void)({ const Value t138971 = K_62604; ({ const Value t138972[] = {({ Value t138973 = get(q2_62605, NM(64), SITE(92811)); add(t138973, Value((j_62608 * 2.4))); }), get(q2_62605, NM(88), SITE(92812)), ({ Obj* t138974 = object(3); copyInto(t138974, ({ const Value t138975 = K_62604; ({ const Value t138976[] = {({ Value t138977 = get(q2_62605, NM(92), SITE(92813)); add(t138977, Value(j_62608)); })}; invoke(t138975, NM(330), SITE(92814), t138976, uint32_t(1)); }); })); t138974->put(NM(125), Value(1.0)); t138974->put(NM(95), TX(647)); Value{t138974}; })}; invoke(t138971, NM(107), SITE(92815), t138972, uint32_t(3)); }); });
(void)({ const Value t138978 = P14_62607; ({ const Value t138979[] = {listed({listed({listed({Value(((j_62608 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_62608 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_62608)))}), listed({Value(((j_62608 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_62608)))})})}), get(T4_62606, NM(205), SITE(92816)), Value(1.0)}; invoke(t138978, NM(213), SITE(92817), t138979, uint32_t(3)); }); });
}
} }
(void)({ const Value t138980 = P14_62607; ({ const Value t138981[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t138982 = T4_62606; ({ const Value t138983[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t138982, NM(143), SITE(92818), t138983, uint32_t(1)); }); })}; invoke(t138980, NM(212), SITE(92819), t138981, uint32_t(5)); }); });
return undefined;
}
// jungle 69649
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63745 = c[0]; 
Value m3_63746 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_63747 = (5.0 + double(i32((num(({ const Value t142158[] = {s2_63745, Value(1.0)}; call(G.hash_29, undefined, t142158, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_63750 = 0.0;
for (; (i_63750 < n3_63747); (i_63750 = (i_63750 + 1.0))) {
{
double u_63751 = ((((i_63750 + 0.5) / n3_63747) * 2.0) - 1.0); double y_63752 = ({ double t142162 = (0.62 + ((0.26 * (1.0 - (u_63751 * u_63751))) * (0.6 + (0.6 * num(({ const Value t142160[] = {s2_63745, Value(i_63750), Value(2.0)}; call(G.hash_29, undefined, t142160, uint32_t(3)); })))))); (t142162 + (0.05 * (num(({ const Value t142161[] = {s2_63745, Value(i_63750), Value(7.0)}; call(G.hash_29, undefined, t142161, uint32_t(3)); })) - 0.5))); }); double rx_63753 = (0.15 + (0.08 * num(({ const Value t142163[] = {s2_63745, Value(i_63750), Value(3.0)}; call(G.hash_29, undefined, t142163, uint32_t(3)); }))));
(void)({ const Value t142164 = m3_63746; ({ const Value t142165[] = {({ const Value t142166[] = {Value(0.0), Value(0.5), Value((u_63751 * 0.3)), Value(y_63752), Value(0.012), Value(0.007)}; call(G.stick3_2089, undefined, t142166, uint32_t(6)); })}; invoke(t142164, NM(5), SITE(94863), t142165, uint32_t(1)); }); });
(void)({ const Value t142167 = m3_63746; ({ const Value t142168[] = {({ const Value t142169[] = {Value(({ double t142170 = (num(s2_63745) * 11.0); (t142170 + i_63750); })), Value((u_63751 * 0.34)), Value(y_63752), Value(rx_63753), Value((0.085 + (0.03 * num(({ const Value t142171[] = {s2_63745, Value(i_63750), Value(4.0)}; call(G.hash_29, undefined, t142171, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_2092, undefined, t142169, uint32_t(7)); })}; invoke(t142167, NM(5), SITE(94864), t142168, uint32_t(1)); }); });
}
} }
(void)({ const Value t142172 = m3_63746; ({ const Value t142173[] = {({ const Value t142174[] = {Value((num(s2_63745) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_2092, undefined, t142174, uint32_t(7)); })}; invoke(t142172, NM(5), SITE(94865), t142173, uint32_t(1)); }); });
Value bark2_63748 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_63754 = 0.0;
for (; (i_63754 < 3.0); (i_63754 = (i_63754 + 1.0))) {
{
double x_63755 = ((num(({ const Value t142176[] = {s2_63745, Value((30.0 + i_63754))}; call(G.hash_29, undefined, t142176, uint32_t(2)); })) - 0.5) * 0.56); double y02_63756 = 0.6;
(void)({ const Value t142177 = m3_63746; ({ const Value t142178[] = {({ const Value t142179[] = {Value(x_63755), Value(y02_63756), Value((x_63755 + (0.02 * (num(({ const Value t142180[] = {s2_63745, Value((40.0 + i_63754))}; call(G.hash_29, undefined, t142180, uint32_t(2)); })) - 0.5)))), Value(((y02_63756 - 0.14) - (0.3 * num(({ const Value t142181[] = {s2_63745, Value((50.0 + i_63754))}; call(G.hash_29, undefined, t142181, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2089, undefined, t142179, uint32_t(5)); })}; invoke(t142177, NM(5), SITE(94866), t142178, uint32_t(1)); }); });
}
} }
Value g_63749 = ({ const Value t142182[] = {m3_63746}; call(G.many3_2088, undefined, t142182, uint32_t(1)); });
(void)({ const Value t142183 = bark2_63748; set(g_63749, NM(195), t142183, SITE(94867)); t142183; });
(void)({ const double t142184 = 24.0; set(g_63749, NM(1402), Value(t142184), SITE(94868)); t142184; });
(void)({ const Value t142185 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_63749, NM(312), t142185, SITE(94869)); t142185; });
return g_63749;
}
// graves 70592
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value K_63993 = c[0]; Value i_63994 = c[1]; Value T4_63995 = c[2]; 
const Value t142771 = T4_63995; needObject(t142771); Value r_63996 = get(t142771, NM(108), SITE(95240)); Value P14_63997 = ({ const Value t142772[] = {K_63993, get(T4_63995, NM(90), SITE(95241)), add(get(T4_63995, NM(33), SITE(95242)), Value(1.0)), get(T4_63995, NM(200), SITE(95243)), get(T4_63995, NM(204), SITE(95244))}; call(G.pen5_2078, undefined, t142772, uint32_t(5)); });
(void)({ const double t142773 = 0.9; set(get(K_63993, NM(110), SITE(95245)), NM(144), Value(t142773), SITE(95246)); t142773; });
{ double j_63998 = 0.0;
for (; (j_63998 < 9.0); (j_63998 = (j_63998 + 1.0))) {
{
Value a2_63999 = ({ double t142776 = ((j_63998 - 4.5) * 3.0); add(Value(t142776), ({ const Value t142775[] = {Value(j_63998)}; call(r_63996, undefined, t142775, uint32_t(1)); })); }); double h4_64000 = (1.0 + (0.9 * num(({ const Value t142777[] = {Value((10.0 + j_63998))}; call(r_63996, undefined, t142777, uint32_t(1)); })))); Value q2_64001 = ({ const Value t142778 = T4_63995; ({ const Value t142779[] = {({ Value t142781 = G.WASH_2118; element(t142781, double(i32((num(({ const Value t142780[] = {Value((20.0 + j_63998))}; call(r_63996, undefined, t142780, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t142778, NM(206), SITE(95247), t142779, uint32_t(1)); }); });
(void)({ const Value t142782 = P14_63997; ({ const Value t142783[] = {a2_63999, Value(0.0), Value(1.8), Value(0.5), ({ const Value t142784 = T4_63995; ({ const Value t142785[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t142784, NM(206), SITE(95248), t142785, uint32_t(1)); }); })}; invoke(t142782, NM(212), SITE(95249), t142783, uint32_t(5)); }); });
(void)({ const Value t142786 = P14_63997; ({ const Value t142787[] = {add(a2_63999, Value(0.3)), Value(0.5), Value(1.1), Value(h4_64000), q2_64001}; invoke(t142786, NM(212), SITE(95250), t142787, uint32_t(5)); }); });
(void)({ const Value t142788 = P14_63997; ({ const Value t142789[] = {listed({listed({a2_63999, Value((0.5 + h4_64000))}), listed({add(a2_63999, Value(0.3)), Value((0.6 + h4_64000)), add(a2_63999, Value(0.8)), Value((1.1 + h4_64000))}), listed({add(a2_63999, Value(1.4)), Value((0.6 + h4_64000)), add(a2_63999, Value(1.8)), Value((0.5 + h4_64000))})}), ({ const Value t142790 = T4_63995; ({ const Value t142791[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t142790, NM(206), SITE(95251), t142791, uint32_t(1)); }); })}; invoke(t142788, NM(461), SITE(95252), t142789, uint32_t(2)); }); });
}
} }
return undefined;
}
// bigmarket 70997
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64277 = c[0]; Value i_64278 = c[1]; Value T4_64279 = c[2]; 
const Value t143770 = T4_64279; needObject(t143770); Value r_64280 = get(t143770, NM(108), SITE(95891)); Value P14_64281 = ({ const Value t143771[] = {K_64277, i_64278, T4_64279, Value(22.0)}; call(G.street2_2126, undefined, t143771, uint32_t(4)); }); Value mat5_64282 = ({ const Value t143772[] = {K_64277}; call(G.near6_2075, undefined, t143772, uint32_t(1)); }); const Value t143773 = K_64277; needObject(t143773); Value c2_64283 = get(t143773, NM(110), SITE(95892)); Value L2_64284 = get(t143773, NM(154), SITE(95893));
(void)({ const double t143774 = 0.9; set(c2_64283, NM(144), Value(t143774), SITE(95894)); t143774; });
(void)({ const Value t143775 = P14_64281; ({ const Value t143776[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t143777[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_64282, undefined, t143777, uint32_t(1)); })}; invoke(t143775, NM(461), SITE(95895), t143776, uint32_t(2)); }); });
(void)({ const Value t143778 = P14_64281; ({ const Value t143779[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t143780 = K_64277; ({ const Value t143781[] = {({ const Value t143782 = K_64277; ({ const Value t143783[] = {({ const Value t143784 = L2_64284; ({ const Value t143785[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t143784, NM(237), SITE(95896), t143785, uint32_t(1)); }); }), G.WARM11_2069, Value((0.5 * num(get(L2_64284, NM(189), SITE(95897)))))}; invoke(t143782, NM(199), SITE(95898), t143783, uint32_t(3)); }); })}; invoke(t143780, NM(198), SITE(95899), t143781, uint32_t(1)); }); })}; invoke(t143778, NM(212), SITE(95900), t143779, uint32_t(5)); }); });
{ double e_64285 = 0.0;
for (; (e_64285 < 9.0); (e_64285 = (e_64285 + 1.0))) {
(void)({ const Value t143787 = P14_64281; ({ const Value t143788[] = {Value(((-18.0) + (e_64285 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t143789[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_64282, undefined, t143789, uint32_t(1)); })}; invoke(t143787, NM(212), SITE(95901), t143788, uint32_t(5)); }); });
} }
(void)({ const Value t143790 = P14_64281; ({ const Value t143791[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t143792[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_64282, undefined, t143792, uint32_t(1)); })}; invoke(t143790, NM(212), SITE(95902), t143791, uint32_t(5)); }); });
(void)({ const Value t143793 = P14_64281; ({ const Value t143794[] = {TX(7563), Value(0.0), Value(8.85), Value(1.5), ({ const Value t143795 = K_64277; ({ const Value t143796[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t143795, NM(198), SITE(95903), t143796, uint32_t(2)); }); })}; invoke(t143793, NM(60), SITE(95904), t143794, uint32_t(5)); }); });
{ double e_64286 = 0.0;
for (; (e_64286 < 8.0); (e_64286 = (e_64286 + 1.0))) {
{
double a2_64287 = ((-17.0) + (e_64286 * 4.4)); Value q2_64288 = ({ const Value t143798[] = {({ Value t143799 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t143799, Jmod(e_64286, 4.0)); })}; call(mat5_64282, undefined, t143798, uint32_t(1)); });
(void)({ const Value t143800 = P14_64281; ({ const Value t143801[] = {listed({listed({Value(a2_64287), Value(2.6)}), listed({Value((a2_64287 + 0.5)), Value(3.3)}), listed({Value((a2_64287 + 3.3)), Value(3.3)}), listed({Value((a2_64287 + 3.8)), Value(2.6)})}), q2_64288}; invoke(t143800, NM(211), SITE(95905), t143801, uint32_t(2)); }); });
(void)({ const Value t143802 = P14_64281; ({ const Value t143803[] = {Value((a2_64287 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t143804[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_64282, undefined, t143804, uint32_t(1)); })}; invoke(t143802, NM(212), SITE(95906), t143803, uint32_t(5)); }); });
{ double k_64289 = 0.0;
for (; (k_64289 < 5.0); (k_64289 = (k_64289 + 1.0))) {
(void)({ const Value t143806 = P14_64281; ({ const Value t143807[] = {Value(((a2_64287 + 0.7) + (k_64289 * 0.55))), Value(0.95), Value(0.26), ({ const Value t143808[] = {({ Value t143810 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t143810, Jmod(({ double t143809 = e_64286; (t143809 + k_64289); }), 4.0)); })}; call(mat5_64282, undefined, t143808, uint32_t(1)); }), Value(false)}; invoke(t143806, NM(215), SITE(95907), t143807, uint32_t(5)); }); });
} }
if (less(get(L2_64284, NM(189), SITE(95908)), Value(0.01), 1)) {
(void)({ const Value t143811[] = {K_64277, P14_64281, listed({listed({Value((a2_64287 + 1.8)), Value(2.5)})}), G.WARM11_2069, Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t143811, uint32_t(6)); });
}
}
} }
{ double e_64290 = 0.0;
for (; (e_64290 < 5.0); (e_64290 = (e_64290 + 1.0))) {
(void)({ const Value t143813[] = {K_64277, Value(({ double t143816 = ({ double t143814 = (num(get(i_64278, NM(64), SITE(95909))) - 15.0); (t143814 + (e_64290 * 7.0)); }); (t143816 + (2.0 * num(({ const Value t143815[] = {Value(e_64290)}; call(r_64280, undefined, t143815, uint32_t(1)); })))); })), Value((num(get(i_64278, NM(88), SITE(95910))) - 1.6)), Value(({ double t143817 = Jmod(num(get(i_64278, NM(86), SITE(95911))), 50.0); (t143817 + e_64290); })), made(SHAPE(181), {Value((truthy(double(i32(e_64290) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_64290, 2.0)) ? ({ 0.0; undefined; }) : TX(613))})}; call(G.farmer_2121, undefined, t143813, uint32_t(5)); });
} }
return undefined;
}
// tarp2 71123
Value w10506(const Call& c) { (void)c;     Value K_64367 = c[0]; Value P14_64368 = c[1]; Value a2_64369 = c[2]; Value w_64370 = c[3]; Value h4_64371 = c[4]; Value col_64372 = c[5]; Value t144047 = c[6]; if (t144047.undef()) t144047 = Value(0.25); Value sag_64373 = t144047; 
(void)({ const Value t144048 = P14_64368; ({ const Value t144049[] = {listed({listed({a2_64369, h4_64371}), listed({add(a2_64369, Value((num(w_64370) / 2.0))), Value((num(h4_64371) - num(sag_64373))), add(a2_64369, w_64370), add(h4_64371, Value(0.15))}), listed({add(a2_64369, Value((num(w_64370) * 0.96))), add(h4_64371, Value(0.32))}), listed({add(a2_64369, Value((num(w_64370) / 2.0))), add(h4_64371, Value(0.06)), add(a2_64369, Value((num(w_64370) * 0.04))), add(h4_64371, Value(0.18))})}), col_64372}; invoke(t144048, NM(461), SITE(96056), t144049, uint32_t(2)); }); });
return undefined;
}
// egrets 71360
Value w10528(const Call& c) { (void)c;     Value K_64559 = c[0]; Value q2_64560 = c[1]; Value T4_64561 = c[2]; 
double n3_64562 = (4.0 + double(i32((num(({ const Value t144573 = T4_64561; ({ const Value t144574[] = {Value(1.0)}; invoke(t144573, NM(108), SITE(96409), t144574, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_64563 = 0.0;
for (; (j_64563 < n3_64562); (j_64563 = (j_64563 + 1.0))) {
(void)({ const Value t144576 = K_64559; ({ const Value t144577[] = {TX(7577), ({ Value t144580 = get(q2_64560, NM(64), SITE(96410)); add(t144580, Value(((num(({ const Value t144578 = T4_64561; ({ const Value t144579[] = {Value((3.0 + j_64563))}; invoke(t144578, NM(108), SITE(96411), t144579, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t144583 = get(q2_64560, NM(88), SITE(96412)); (num(t144583) - (2.0 * num(({ const Value t144581 = T4_64561; ({ const Value t144582[] = {Value((14.0 + j_64563))}; invoke(t144581, NM(108), SITE(96413), t144582, uint32_t(1)); }); })))); })), made(SHAPE(1175), {Value((less(({ const Value t144584 = T4_64561; ({ const Value t144585[] = {Value((20.0 + j_64563))}; invoke(t144584, NM(108), SITE(96414), t144585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7583), ((std::sin(({ double t144586 = (num(get(K_64559, NM(105), SITE(96416))) * 0.3); (t144586 + (j_64563 * 2.0)); })) > 0.7) ? Value((num(get(K_64559, NM(105), SITE(96415))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t144576, NM(926), SITE(96417), t144577, uint32_t(4)); }); });
} }
return undefined;
}
// function 71856
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_64793 = c[0]; Value i_64794 = c[1]; Value T4_64795 = c[2]; 
Value P14_64796 = ({ const Value t145220[] = {K_64793, get(T4_64795, NM(90), SITE(96923)), add(({ const Value t145221 = K_64793; ({ const Value t145222[] = {({ const Value t145223 = get(K_64793, NM(101), SITE(96924)); ({ const Value t145224[] = {get(i_64794, NM(64), SITE(96925))}; invoke(t145223, NM(344), SITE(96926), t145224, uint32_t(1)); }); }), get(i_64794, NM(88), SITE(96927))}; invoke(t145221, NM(269), SITE(96928), t145222, uint32_t(2)); }); }), Value(1.0)), get(T4_64795, NM(200), SITE(96929)), get(T4_64795, NM(204), SITE(96930))}; call(G.pen5_2078, undefined, t145220, uint32_t(5)); }); Value br_64797 = ({ const Value t145225 = T4_64795; ({ const Value t145226[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t145225, NM(206), SITE(96931), t145226, uint32_t(1)); }); }); Value pale2_64798 = ({ const Value t145227 = T4_64795; ({ const Value t145228[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t145227, NM(206), SITE(96932), t145228, uint32_t(1)); }); }); Value dk_64799 = ({ const Value t145229 = K_64793; ({ const Value t145230[] = {G.BLACK11_2070, Value(0.55)}; invoke(t145229, NM(198), SITE(96933), t145230, uint32_t(2)); }); }); Value rows3_64800 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t145231 = 0.9; set(get(K_64793, NM(110), SITE(96934)), NM(144), Value(t145231), SITE(96935)); t145231; });
(void)({ const Value t145232 = P14_64796; ({ const Value t145233[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t145234 = T4_64795; ({ const Value t145235[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t145234, NM(206), SITE(96936), t145235, uint32_t(1)); }); })}; invoke(t145232, NM(211), SITE(96937), t145233, uint32_t(2)); }); });
(void)({ const Value t145236 = P14_64796; ({ const Value t145237[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t145238 = T4_64795; ({ const Value t145239[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t145238, NM(206), SITE(96938), t145239, uint32_t(1)); }); })}; invoke(t145236, NM(212), SITE(96939), t145237, uint32_t(5)); }); });
for (Walk t145240(listed({Value((-16.0)), Value((-12.6))})); t145240.next();) { Value a2_64801 = t145240.now();
(void)({ const Value t145241 = P14_64796; ({ const Value t145242[] = {a2_64801, Value(1.4), Value(1.5), Value(0.45), dk_64799, Value(false)}; invoke(t145241, NM(212), SITE(96940), t145242, uint32_t(6)); }); });
}
(void)({ const Value t145243 = P14_64796; ({ const Value t145244[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_64797}; invoke(t145243, NM(212), SITE(96941), t145244, uint32_t(5)); }); });
(void)({ const Value t145245 = P14_64796; ({ const Value t145246[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_64797}; invoke(t145245, NM(211), SITE(96942), t145246, uint32_t(2)); }); });
(void)({ const Value t145247 = P14_64796; ({ const Value t145248[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_64799}; invoke(t145247, NM(461), SITE(96943), t145248, uint32_t(2)); }); });
(void)({ const Value t145249 = P14_64796; ({ const Value t145250[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_64798, Value(Jmax(1.2, (0.22 * num(get(T4_64795, NM(200), SITE(96944))))))}; invoke(t145249, NM(213), SITE(96945), t145250, uint32_t(3)); }); });
(void)({ const Value t145251 = P14_64796; ({ const Value t145252[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_64798}; invoke(t145251, NM(212), SITE(96946), t145252, uint32_t(5)); }); });
(void)({ const Value t145253 = P14_64796; ({ const Value t145254[] = {({ const Value t145257 = ({ const Value t145255 = rows3_64800; ({ const Value t145256[] = {Value(function(w10554, "", 1, {}, 2))}; invoke(t145255, NM(41), SITE(96947), t145256, uint32_t(1)); }); }); ({ const Value t145258[] = {({ const Value t145259 = rows3_64800; ({ const Value t145260[] = {Value(function(w10555, "", 1, {}, 2))}; invoke(t145259, NM(41), SITE(96948), t145260, uint32_t(1)); }); })}; invoke(t145257, NM(366), SITE(96949), t145258, uint32_t(1)); }); }), ({ const Value t145261 = K_64793; ({ const Value t145262[] = {G.BLACK11_2070, Value(0.16)}; invoke(t145261, NM(198), SITE(96950), t145262, uint32_t(2)); }); }), Value(0.6)}; invoke(t145253, NM(213), SITE(96951), t145254, uint32_t(3)); }); });
(void)({ const Value t145263 = P14_64796; ({ const Value t145264[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t145265 = T4_64795; ({ const Value t145266[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t145265, NM(206), SITE(96952), t145266, uint32_t(1)); }); })}; invoke(t145263, NM(212), SITE(96953), t145264, uint32_t(5)); }); });
(void)({ const Value t145267 = P14_64796; ({ const Value t145268[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_64799, Value(false)}; invoke(t145267, NM(212), SITE(96954), t145268, uint32_t(6)); }); });
(void)({ const Value t145269 = P14_64796; ({ const Value t145270[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_64799, Value(false)}; invoke(t145269, NM(212), SITE(96955), t145270, uint32_t(6)); }); });
for (Walk t145271(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t145271.next();) { const Value t145272 = listOf(t145271.now()); Value a2_64804 = element(t145272, 0.0); Value b_64805 = element(t145272, 1.0); Value w_64806 = element(t145272, 2.0);
(void)({ const Value t145273 = P14_64796; ({ const Value t145274[] = {({ const Value t145275[] = {Value(double(i32((num(a2_64804) * 10.0)) | i32(0.0))), a2_64804, b_64805, w_64806, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2092, undefined, t145275, uint32_t(7)); }), ({ const Value t145276 = T4_64795; ({ const Value t145277[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t145276, NM(206), SITE(96956), t145277, uint32_t(1)); }); }), Value(false)}; invoke(t145273, NM(211), SITE(96957), t145274, uint32_t(3)); }); });
}
{ double e_64807 = 0.0;
for (; (e_64807 < 3.0); (e_64807 = (e_64807 + 1.0))) {
(void)({ const Value t145279[] = {K_64793, ({ Value t145280 = add(get(i_64794, NM(64), SITE(96958)), Value(14.0)); add(t145280, Value((e_64807 * 2.1))); }), Value(50.6), Value(({ double t145281 = e_64807; (t145281 + double(i32(num(get(i_64794, NM(86), SITE(96959)))) & i32(3.0))); }))}; call(G.scoot_2135, undefined, t145279, uint32_t(4)); });
} }
(void)({ const Value t145282 = K_64793; ({ const Value t145283[] = {Value((num(get(i_64794, NM(64), SITE(96960))) - 7.6)), Value(50.8), ({ Obj* t145284 = object(3); copyInto(t145284, ({ const Value t145285 = K_64793; ({ const Value t145286[] = {get(i_64794, NM(86), SITE(96961))}; invoke(t145285, NM(330), SITE(96962), t145286, uint32_t(1)); }); })); t145284->put(NM(10), TX(614)); t145284->put(NM(96), Value(1.0)); Value{t145284}; })}; invoke(t145282, NM(107), SITE(96963), t145283, uint32_t(3)); }); });
return undefined;
}
// monkeybridge 73385
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_65465 = c[0]; Value i_65466 = c[1]; Value T4_65467 = c[2]; 
const Value t147235 = T4_65467; needObject(t147235); Value r_65468 = get(t147235, NM(108), SITE(98075)); Value y_65469 = add(({ const Value t147236 = K_65465; ({ const Value t147237[] = {Value(3.0), get(i_65466, NM(88), SITE(98076))}; invoke(t147236, NM(269), SITE(98077), t147237, uint32_t(2)); }); }), Value(1.0)); Value P14_65470 = ({ const Value t147238[] = {K_65465, get(T4_65467, NM(90), SITE(98078)), y_65469, get(T4_65467, NM(200), SITE(98079)), get(T4_65467, NM(204), SITE(98080))}; call(G.pen5_2078, undefined, t147238, uint32_t(5)); }); const Value t147239 = K_65465; needObject(t147239); Value c2_65471 = get(t147239, NM(110), SITE(98081));
(void)({ const double t147240 = 0.9; set(c2_65471, NM(144), Value(t147240), SITE(98082)); t147240; });

for (Walk t147241(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t147241.next();) { Value a2_65482 = t147241.now();
(void)f10649(add(a2_65482, Value((2.0 * num(({ const Value t147242[] = {Value(double(i32(std::fabs(num(a2_65482))) | i32(0.0)))}; call(r_65468, undefined, t147242, uint32_t(1)); }))))), i_65466, P14_65470, T4_65467);
}
for (Walk t147243(listed({Value((-12.4)), Value(12.2)})); t147243.next();) { Value a2_65483 = t147243.now();
(void)f10649(a2_65483, i_65466, P14_65470, T4_65467);
}
Value wood4_65473 = ({ const Value t147244 = T4_65467; ({ const Value t147245[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t147244, NM(206), SITE(98083), t147245, uint32_t(1)); }); }); Value l_65474 = Value(array());
{ double e_65484 = 0.0;
for (; (e_65484 <= 10.0); (e_65484 = (e_65484 + 1.0))) {
(void)({ const Value t147247 = l_65474; ({ const Value t147248[] = {listed({Value(((-11.0) + (e_65484 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_65484 / 10.0) * M_PI)))))})}; invoke(t147247, NM(5), SITE(98084), t147248, uint32_t(1)); }); });
} }
(void)({ const Value t147249 = P14_65470; ({ const Value t147250[] = {listed({l_65474}), wood4_65473, Value(Jmax(1.3, (0.22 * num(get(T4_65467, NM(200), SITE(98085))))))}; invoke(t147249, NM(213), SITE(98086), t147250, uint32_t(3)); }); });
(void)({ const Value t147251 = P14_65470; ({ const Value t147252[] = {({ Arr* t147253 = array(2); t147253->push(({ const Value t147254 = l_65474; ({ const Value t147255[] = {Value(function(w10651, "", 1, {}, 2))}; invoke(t147254, NM(41), SITE(98087), t147255, uint32_t(1)); }); })); spread(t147253, ({ const Value t147256 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t147257[] = {Value(function(w10652, "", 1, {l_65474}, 2))}; invoke(t147256, NM(452), SITE(98088), t147257, uint32_t(1)); }); })); Value{t147253}; }), wood4_65473, Value(Jmax(1.0, (0.1 * num(get(T4_65467, NM(200), SITE(98089))))))}; invoke(t147251, NM(213), SITE(98090), t147252, uint32_t(3)); }); });
if ((less(get(get(K_65465, NM(154), SITE(98091)), NM(189), SITE(98092)), Value(0.75), 0) && less(get(T4_65467, NM(200), SITE(98093)), Value(1.6), 1))) {
{
double u_65488 = (0.5 + (0.42 * std::sin((num(get(K_65465, NM(105), SITE(98094))) * 0.12)))); double a2_65489 = ((-11.0) + (22.0 * u_65488)); double b_65490 = (1.4 + (2.0 * std::sin((u_65488 * M_PI)))); Value Q_65491 = ({ const Value t147258[] = {K_65465, ({ const Value t147259 = P14_65470; ({ const Value t147260[] = {Value(a2_65489)}; invoke(t147259, NM(90), SITE(98095), t147260, uint32_t(1)); }); }), ({ const Value t147261 = P14_65470; ({ const Value t147262[] = {Value(b_65490)}; invoke(t147261, NM(207), SITE(98096), t147262, uint32_t(1)); }); }), get(T4_65467, NM(200), SITE(98097)), get(T4_65467, NM(204), SITE(98098)), Value(((std::cos((num(get(K_65465, NM(105), SITE(98099))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t147258, uint32_t(6)); }); double s2_65492 = (std::sin((num(get(K_65465, NM(105), SITE(98100))) * 3.0)) * 0.2);
(void)({ const Value t147263 = Q_65491; ({ const Value t147264[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_65492), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_65492)), Value(0.0)})})}), ({ const Value t147265 = T4_65467; ({ const Value t147266[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t147265, NM(206), SITE(98101), t147266, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_65467, NM(200), SITE(98102))))))}; invoke(t147263, NM(213), SITE(98103), t147264, uint32_t(3)); }); });
(void)({ const Value t147267 = Q_65491; ({ const Value t147268[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t147269 = T4_65467; ({ const Value t147270[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t147269, NM(206), SITE(98104), t147270, uint32_t(1)); }); })}; invoke(t147267, NM(211), SITE(98105), t147268, uint32_t(2)); }); });
(void)({ const Value t147271[] = {K_65465, ({ const Value t147272 = Q_65491; ({ const Value t147273[] = {Value(0.0)}; invoke(t147272, NM(90), SITE(98106), t147273, uint32_t(1)); }); }), ({ const Value t147274 = Q_65491; ({ const Value t147275[] = {Value(0.0)}; invoke(t147274, NM(207), SITE(98107), t147275, uint32_t(1)); }); }), get(T4_65467, NM(200), SITE(98108)), Value(1.66), Value(0.27), get(i_65466, NM(88), SITE(98109))}; call(G.cone4_2119, undefined, t147271, uint32_t(7)); });
}
}
(void)({ const Value t147276[] = {K_65465, P14_65470, Value((2.0 + (3.0 * std::sin((num(get(K_65465, NM(105), SITE(98110))) * 0.06))))), Value(5.0), ({ const Value t147277 = T4_65467; ({ const Value t147278[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t147277, NM(206), SITE(98111), t147278, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t147276, uint32_t(5)); });
if (less(get(get(K_65465, NM(154), SITE(98112)), NM(189), SITE(98113)), Value(0.01), 1)) {
(void)({ const Value t147279[] = {K_65465, P14_65470, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2115, Value(0.8), Value(2.4)}; call(G.lampRow_2128, undefined, t147279, uint32_t(6)); });
}
return undefined;
}
// toddyman 73601
Value w10664(const Call& c) { Globals& G = *now_; (void)c;     Value K_65621 = c[0]; Value q2_65622 = c[1]; Value T4_65623 = c[2]; 
Value P14_65624 = ({ const Value t147655[] = {K_65621, get(T4_65623, NM(0), SITE(98348)), get(T4_65623, NM(33), SITE(98349)), get(T4_65623, NM(200), SITE(98350)), get(T4_65623, NM(205), SITE(98351))}; call(G.pen5_2078, undefined, t147655, uint32_t(5)); }); Value f3_65625 = get(T4_65623, NM(143), SITE(98352)); const Value t147656 = K_65621; needObject(t147656); Value c2_65626 = get(t147656, NM(110), SITE(98353)); double H6_65627 = 13.0; double u_65628 = (0.5 + (0.42 * std::sin(({ double t147659 = (num(get(K_65621, NM(105), SITE(98354))) * 0.07); (t147659 + (num(({ const Value t147657 = T4_65623; ({ const Value t147658[] = {Value(1.0)}; invoke(t147657, NM(108), SITE(98355), t147658, uint32_t(1)); }); })) * 6.0)); })))); double s2_65629 = (0.1 * std::sin((num(get(K_65621, NM(105), SITE(98356))) * 1.4))); double y_65630 = ((H6_65627 * 0.84) * u_65628);
(void)({ const Value t147660 = c2_65626; invoke(t147660, NM(141), SITE(98357), nullptr, uint32_t(0)); });
(void)({ const Value t147661 = K_65621; ({ const Value t147662[] = {c2_65626, element(get(get(K_65621, NM(247), SITE(98358)), NM(2850), SITE(98359)), 1.0), get(T4_65623, NM(0), SITE(98360)), get(T4_65623, NM(33), SITE(98361)), Value((H6_65627 * num(get(T4_65623, NM(200), SITE(98362)))))}; invoke(t147661, NM(250), SITE(98363), t147662, uint32_t(5)); }); });
(void)({ const Value t147664 = ({ const Value t147663[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_65625, undefined, t147663, uint32_t(1)); }); set(c2_65626, NM(49), t147664, SITE(98364)); t147664; });
(void)({ const Value t147665 = c2_65626; invoke(t147665, NM(143), SITE(98365), nullptr, uint32_t(0)); });
(void)({ const Value t147668 = ({ const Value t147666 = K_65621; ({ const Value t147667[] = {get(K_65621, NM(204), SITE(98366)), Value(0.5)}; invoke(t147666, NM(198), SITE(98367), t147667, uint32_t(2)); }); }); set(c2_65626, NM(140), t147668, SITE(98368)); t147668; });
(void)({ const Value t147669 = c2_65626; invoke(t147669, NM(145), SITE(98369), nullptr, uint32_t(0)); });
(void)({ const Value t147670 = c2_65626; invoke(t147670, NM(141), SITE(98370), nullptr, uint32_t(0)); });
(void)({ const Value t147671 = K_65621; ({ const Value t147672[] = {c2_65626, get(element(get(get(K_65621, NM(247), SITE(98371)), NM(2850), SITE(98372)), 1.0), NM(195), SITE(98373)), get(T4_65623, NM(0), SITE(98374)), get(T4_65623, NM(33), SITE(98375)), Value((H6_65627 * num(get(T4_65623, NM(200), SITE(98376)))))}; invoke(t147671, NM(250), SITE(98377), t147672, uint32_t(5)); }); });
(void)({ const Value t147674 = ({ const Value t147673[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_65625, undefined, t147673, uint32_t(1)); }); set(c2_65626, NM(49), t147674, SITE(98378)); t147674; });
(void)({ const Value t147675 = c2_65626; invoke(t147675, NM(143), SITE(98379), nullptr, uint32_t(0)); });
(void)({ const Value t147676 = P14_65624; ({ const Value t147677[] = {({ Arr* t147678 = array(2); t147678->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_65627 * 0.82))})})); spread(t147678, ({ const Value t147679 = global(NM(136), SITE(98380)); ({ const Value t147680[] = {made(SHAPE(10), {Value(18.0)}), Value(function(w10665, "", 2, {}, 2))}; invoke(t147679, NM(80), SITE(98381), t147680, uint32_t(2)); }); })); Value{t147678}; }), ({ const Value t147681[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_65625, undefined, t147681, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_65623, NM(200), SITE(98382))))))}; invoke(t147676, NM(213), SITE(98383), t147677, uint32_t(3)); }); });
(void)({ const Value t147682 = P14_65624; ({ const Value t147683[] = {listed({listed({listed({Value(0.34), Value((y_65630 + 0.8))}), listed({Value(0.52), Value(((y_65630 + 0.4) + s2_65629))}), listed({Value(0.36), Value((y_65630 + s2_65629))})}), listed({listed({Value(0.34), Value((y_65630 + 0.8))}), listed({Value(0.5), Value(((y_65630 + 0.3) - s2_65629))}), listed({Value(0.34), Value(((y_65630 - 0.1) - s2_65629))})}), listed({listed({Value(0.42), Value((y_65630 + 1.3))}), listed({Value(0.3), Value(((y_65630 + 1.6) + s2_65629))})})}), ({ const Value t147684[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_65625, undefined, t147684, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_65623, NM(200), SITE(98384))))))}; invoke(t147682, NM(213), SITE(98385), t147683, uint32_t(3)); }); });
(void)({ const Value t147685 = P14_65624; ({ const Value t147686[] = {listed({listed({Value(0.3), Value((y_65630 + 0.8))}), listed({Value(0.34), Value((y_65630 + 1.4))}), listed({Value(0.6), Value((y_65630 + 1.4))}), listed({Value(0.56), Value((y_65630 + 0.8))})}), ({ const Value t147687[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_65625, undefined, t147687, uint32_t(1)); })}; invoke(t147685, NM(211), SITE(98386), t147686, uint32_t(2)); }); });
(void)({ const Value t147688 = P14_65624; ({ const Value t147689[] = {Value(0.42), Value((y_65630 + 1.58)), Value(0.12), ({ const Value t147690[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_65625, undefined, t147690, uint32_t(1)); })}; invoke(t147688, NM(215), SITE(98387), t147689, uint32_t(4)); }); });
(void)({ const Value t147691 = P14_65624; ({ const Value t147692[] = {Value(0.7), Value((y_65630 + 0.74)), Value(0.16), ({ const Value t147693[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_65625, undefined, t147693, uint32_t(1)); })}; invoke(t147691, NM(215), SITE(98388), t147692, uint32_t(4)); }); });
{ double e_65633 = 0.0;
for (; (e_65633 < 4.0); (e_65633 = (e_65633 + 1.0))) {
(void)({ const Value t147695 = P14_65624; ({ const Value t147696[] = {Value(((-1.8) + (e_65633 * 0.36))), Value(0.17), Value(0.17), ({ const Value t147697[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_65625, undefined, t147697, uint32_t(1)); })}; invoke(t147695, NM(215), SITE(98389), t147696, uint32_t(4)); }); });
} }
(void)({ const Value t147698 = K_65621; ({ const Value t147699[] = {Value((num(get(q2_65622, NM(64), SITE(98390))) - 2.8)), get(q2_65622, NM(88), SITE(98391)), ({ Obj* t147700 = object(3); copyInto(t147700, ({ const Value t147701 = K_65621; ({ const Value t147702[] = {get(q2_65622, NM(92), SITE(98392))}; invoke(t147701, NM(330), SITE(98393), t147702, uint32_t(1)); }); })); t147700->put(NM(95), TX(856)); t147700->put(NM(96), Value(1.0)); Value{t147700}; })}; invoke(t147698, NM(107), SITE(98394), t147699, uint32_t(3)); }); });
return undefined;
}
// PT2 73822
Value w10681(const Call& c) { Globals& G = *now_; (void)c;     Value K_65759 = c[0]; Value i_65760 = c[1]; Value T4_65761 = c[2]; Value t148045 = c[3]; if (t148045.undef()) t148045 = Value(1.0); Value dir_65762 = t148045; 
(void)({ const double t148046 = 0.9; set(get(K_65759, NM(110), SITE(98629)), NM(144), Value(t148046), SITE(98630)); t148046; });
return ({ const Value t148047[] = {K_65759, get(T4_65761, NM(90), SITE(98631)), add(({ const Value t148048 = K_65759; ({ const Value t148049[] = {({ const Value t148050 = get(K_65759, NM(101), SITE(98632)); ({ const Value t148051[] = {get(i_65760, NM(64), SITE(98633))}; invoke(t148050, NM(344), SITE(98634), t148051, uint32_t(1)); }); }), get(i_65760, NM(88), SITE(98635))}; invoke(t148048, NM(269), SITE(98636), t148049, uint32_t(2)); }); }), Value(2.0)), get(T4_65761, NM(200), SITE(98637)), get(T4_65761, NM(204), SITE(98638)), dir_65762}; call(G.pen5_2078, undefined, t148047, uint32_t(6)); });
}
// bandas 74809
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value K_66274 = c[0]; Value i_66275 = c[1]; Value T4_66276 = c[2]; 
const Value t149507 = T4_66276; needObject(t149507); Value r_66277 = get(t149507, NM(108), SITE(99432)); Value P14_66278 = ({ const Value t149508[] = {K_66274, T4_66276}; call(G.P02_2186, undefined, t149508, uint32_t(2)); }); Value th_66279 = ({ const Value t149509 = T4_66276; ({ const Value t149510[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t149509, NM(206), SITE(99433), t149510, uint32_t(1)); }); });
for (Walk t149511(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t149511.next();) { Value a2_66280 = t149511.now();
(void)({ Value t149513 = add(get(i_66275, NM(64), SITE(99434)), a2_66280); Value t149514 = add(get(i_66275, NM(88), SITE(99435)), Value(2.0)); double t149515 = (9.0 + (4.0 * num(({ const Value t149512[] = {add(a2_66280, Value(40.0))}; call(r_66277, undefined, t149512, uint32_t(1)); })))); double t149516 = double(i32(num(a2_66280)) & i32(7.0)); f2526(K_66274, TX(2032), t149513, t149514, Value(t149515), Value(t149516), get(T4_66276, NM(206), SITE(99436)), undefined, undefined); });
}
{ double e_66281 = 0.0;
for (; (e_66281 < 4.0); (e_66281 = (e_66281 + 1.0))) {
{
double a2_66282 = ((-22.0) + (e_66281 * 13.6));
(void)({ const Value t149518 = P14_66278; ({ const Value t149519[] = {Value(a2_66282), Value(0.0), Value(6.0), Value(2.3), ({ const Value t149520 = T4_66276; ({ const Value t149521[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t149520, NM(206), SITE(99437), t149521, uint32_t(1)); }); })}; invoke(t149518, NM(212), SITE(99438), t149519, uint32_t(5)); }); });
(void)({ const Value t149522 = P14_66278; ({ const Value t149523[] = {Value((a2_66282 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t149524 = T4_66276; ({ const Value t149525[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t149524, NM(206), SITE(99439), t149525, uint32_t(1)); }); })}; invoke(t149522, NM(212), SITE(99440), t149523, uint32_t(5)); }); });
(void)({ const Value t149526 = P14_66278; ({ const Value t149527[] = {Value((a2_66282 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t149528[] = {K_66274, ({ const Value t149529[] = {Value((e_66281 + 10.0))}; call(r_66277, undefined, t149529, uint32_t(1)); }), G.OIL_2185}; call(G.pane3_2077, undefined, t149528, uint32_t(3)); })}; invoke(t149526, NM(212), SITE(99441), t149527, uint32_t(5)); }); });
(void)({ const Value t149530 = P14_66278; ({ const Value t149531[] = {listed({listed({Value((a2_66282 - 1.4)), Value(1.9)}), listed({Value((a2_66282 + 0.4)), Value(4.4)}), listed({Value((a2_66282 + 3.0)), Value(5.4)}), listed({Value((a2_66282 + 5.6)), Value(4.4)}), listed({Value((a2_66282 + 7.4)), Value(1.9)}), listed({Value((a2_66282 + 5.0)), Value(2.2)}), listed({Value((a2_66282 + 3.0)), Value(1.9)}), listed({Value((a2_66282 + 1.0)), Value(2.2)})}), th_66279}; invoke(t149530, NM(211), SITE(99442), t149531, uint32_t(2)); }); });
}
} }
if (less(get(get(K_66274, NM(154), SITE(99443)), NM(189), SITE(99444)), Value(0.01), 1)) {
(void)({ const Value t149532[] = {K_66274, P14_66278, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2185, Value(1.0), Value(2.8)}; call(G.lampRow_2128, undefined, t149532, uint32_t(6)); });
}
return undefined;
}
// function 74846
Value w10761(const Call& c) { (void)c;   Box* f3_66307 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __66308 = c[0]; Value e_66309 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_66309) * 1.186))), Value((num(f3_66307->v) * 5.0))}), listed({Value(((-17.2) + (num(e_66309) * 1.186))), Value(((num(f3_66307->v) * 5.0) + 1.0))})});
}
// function 74916
Value w10768(const Call& c) { (void)c;     Value a2_66352 = c[0]; 
return listed({listed({a2_66352, Value(0.0)}), listed({a2_66352, Value(2.5)})});
}
// cart 76566
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66770 = c[0]; Value x_66771 = c[1]; Value w_66772 = c[2]; Value q2_66773 = c[3]; 
const Value t150593 = S37_66770; needObject(t150593); Value P14_66774 = get(t150593, NM(614), SITE(100080)); Value mat5_66775 = get(t150593, NM(206), SITE(100081));
(void)({ const Value t150594 = P14_66774; ({ const Value t150595[] = {Value((num(x_66771) - (num(w_66772) / 2.0))), Value(0.5), w_66772, Value(0.62), ({ const Value t150596[] = {q2_66773}; call(mat5_66775, undefined, t150596, uint32_t(1)); })}; invoke(t150594, NM(212), SITE(100082), t150595, uint32_t(5)); }); });
if (truthy(get(S37_66770, NM(356), SITE(100083)))) {
(void)({ const Value t150597 = P14_66774; ({ const Value t150598[] = {listed({listed({listed({Value((num(x_66771) - (num(w_66772) / 2.0))), Value(0.8)}), listed({add(x_66771, Value((num(w_66772) / 2.0))), Value(0.8)})})}), ({ const Value t150599[] = {S37_66770, Value(0.2)}; call(G.K__2047, undefined, t150599, uint32_t(2)); }), Value(0.8)}; invoke(t150597, NM(213), SITE(100084), t150598, uint32_t(3)); }); });
}
for (Walk t150600(listed({Value((-0.32)), Value(0.32)})); t150600.next();) { Value a2_66776 = t150600.now();
{
(void)({ const Value t150601 = P14_66774; ({ const Value t150602[] = {add(x_66771, Value((num(a2_66776) * num(w_66772)))), Value(0.3), Value(0.3), get(S37_66770, NM(205), SITE(100085)), Value(false)}; invoke(t150601, NM(215), SITE(100086), t150602, uint32_t(5)); }); });
(void)({ const Value t150603 = P14_66774; ({ const Value t150604[] = {add(x_66771, Value((num(a2_66776) * num(w_66772)))), Value(0.3), Value(0.2), ({ const Value t150605[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_66775, undefined, t150605, uint32_t(1)); }), Value(false)}; invoke(t150603, NM(215), SITE(100087), t150604, uint32_t(5)); }); });
}
}
(void)({ const Value t150606 = P14_66774; ({ const Value t150607[] = {listed({listed({listed({add(x_66771, Value((num(w_66772) / 2.0))), Value(1.0)}), listed({add(add(x_66771, Value((num(w_66772) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_66770, NM(205), SITE(100088)), Value(1.4)}; invoke(t150606, NM(213), SITE(100089), t150607, uint32_t(3)); }); });
return undefined;
}
// g 79088
double f11086(double u_67760) { 
return (std::sin((((u_67760 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// ibis 79804
Value w11157(const Call& c) { (void)c;     Value K_68297 = c[0]; Value q2_68298 = c[1]; Value T4_68299 = c[2]; 
double n3_68300 = (4.0 + double(i32((num(({ const Value t154887 = T4_68299; ({ const Value t154888[] = {Value(1.0)}; invoke(t154887, NM(108), SITE(102654), t154888, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_68301 = (less(({ const Value t154889 = T4_68299; ({ const Value t154890[] = {Value(2.0)}; invoke(t154889, NM(108), SITE(102655), t154890, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_68302 = 0.0;
for (; (j_68302 < n3_68300); (j_68302 = (j_68302 + 1.0))) {
(void)({ const Value t154892 = K_68297; ({ const Value t154893[] = {TX(553), ({ Value t154899 = ({ Value t154896 = ({ Value t154894 = get(q2_68298, NM(64), SITE(102656)); add(t154894, Value(((j_68302 - (n3_68300 / 2.0)) * 0.8))); }); add(t154896, Value(((dir_68301 * 0.3) * std::sin(({ double t154895 = (num(get(K_68297, NM(105), SITE(102657))) * 0.4); (t154895 + j_68302); }))))); }); add(t154899, Value((0.4 * num(({ const Value t154897 = T4_68299; ({ const Value t154898[] = {Value((30.0 + j_68302))}; invoke(t154897, NM(108), SITE(102658), t154898, uint32_t(1)); }); }))))); }), ({ Value t154902 = get(q2_68298, NM(88), SITE(102659)); add(t154902, Value((1.6 * num(({ const Value t154900 = T4_68299; ({ const Value t154901[] = {Value((10.0 + j_68302))}; invoke(t154900, NM(108), SITE(102660), t154901, uint32_t(1)); }); }))))); }), made(SHAPE(1529), {Value(dir_68301), (less(({ const Value t154903 = T4_68299; ({ const Value t154904[] = {Value((20.0 + j_68302))}; invoke(t154903, NM(108), SITE(102661), t154904, uint32_t(1)); }); }), Value(0.8), 0) ? TX(7843) : TX(7844))})}; invoke(t154892, NM(926), SITE(102662), t154893, uint32_t(4)); }); });
} }
return undefined;
}
// cattle 79812
Value w11159(const Call& c) { (void)c;     Value K_68308 = c[0]; Value q2_68309 = c[1]; Value T4_68310 = c[2]; 
double n3_68311 = (3.0 + double(i32((num(({ const Value t154909 = T4_68310; ({ const Value t154910[] = {Value(1.0)}; invoke(t154909, NM(108), SITE(102667), t154910, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_68312 = 0.0;
for (; (j_68312 < n3_68311); (j_68312 = (j_68312 + 1.0))) {
{
Value X_68313 = ({ Value t154915 = ({ Value t154912 = get(q2_68309, NM(64), SITE(102668)); add(t154912, Value(((j_68312 - (n3_68311 / 2.0)) * 6.0))); }); add(t154915, Value((3.0 * num(({ const Value t154913 = T4_68310; ({ const Value t154914[] = {Value((30.0 + j_68312))}; invoke(t154913, NM(108), SITE(102669), t154914, uint32_t(1)); }); }))))); }); Value z_68314 = ({ Value t154918 = get(q2_68309, NM(88), SITE(102670)); add(t154918, Value((8.0 * num(({ const Value t154916 = T4_68310; ({ const Value t154917[] = {Value((20.0 + j_68312))}; invoke(t154916, NM(108), SITE(102671), t154917, uint32_t(1)); }); }))))); });
(void)({ const Value t154919 = K_68308; ({ const Value t154920[] = {TX(440), X_68313, z_68314, made(SHAPE(1728), {Value((less(({ const Value t154921 = T4_68310; ({ const Value t154922[] = {Value((4.0 + j_68312))}; invoke(t154921, NM(108), SITE(102672), t154922, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t154923 = (num(get(K_68308, NM(105), SITE(102673))) * 0.16); (t154923 + (j_68312 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t154925 = listed({TX(943), TX(1023), TX(7845), TX(7846)}); element(t154925, double(i32(num(({ Value t154924 = get(q2_68309, NM(92), SITE(102674)); add(t154924, Value(j_68312)); }))) & i32(3.0))); }), ({ Value t154926 = get(K_68308, NM(105), SITE(102675)); add(t154926, Value(j_68312)); })})}; invoke(t154919, NM(926), SITE(102676), t154920, uint32_t(4)); }); });
if (less(({ const Value t154927 = T4_68310; ({ const Value t154928[] = {Value((40.0 + j_68312))}; invoke(t154927, NM(108), SITE(102677), t154928, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t154929 = K_68308; ({ const Value t154930[] = {TX(7577), add(X_68313, Value(1.6)), Value((num(z_68314) - 0.5)), made(SHAPE(1529), {Value(1.0), TX(7843)})}; invoke(t154929, NM(926), SITE(102678), t154930, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 81112
Value w11230(const Call& c) { (void)c;     Value __68733 = c[0]; Value e_68734 = c[1]; 
return listed({listed({Value((-28.6)), Value((6.6 + (num(e_68734) * 3.4)))}), listed({Value((-15.0)), Value((6.6 + (num(e_68734) * 3.4)))})});
}
// dunewalk 81362
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K_68883 = c[0]; Value i_68884 = c[1]; Value T4_68885 = c[2]; 
Value P14_68886 = ({ const Value t156548[] = {K_68883, T4_68885}; call(G.P04_2379, undefined, t156548, uint32_t(2)); }); const Value t156549 = T4_68885; needObject(t156549); Value mat5_68887 = get(t156549, NM(206), SITE(103601)); Value r_68888 = get(t156549, NM(108), SITE(103602)); Value w_68889 = ({ const Value t156550[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_68887, undefined, t156550, uint32_t(1)); }); Value w2_68890 = ({ const Value t156551[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_68887, undefined, t156551, uint32_t(1)); });
(void)({ const Value t156552 = P14_68886; ({ const Value t156553[] = {({ const Value t156554[] = {P14_68886, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2419, undefined, t156554, uint32_t(6)); }), w2_68890, Value(Jmax(1.3, (0.2 * num(get(P14_68886, NM(200), SITE(103603))))))}; invoke(t156552, NM(213), SITE(103604), t156553, uint32_t(3)); }); });
(void)({ const Value t156555 = P14_68886; ({ const Value t156556[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_68889}; invoke(t156555, NM(212), SITE(103605), t156556, uint32_t(5)); }); });
(void)({ const Value t156557 = P14_68886; ({ const Value t156558[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_68889, Value(1.2)}; invoke(t156557, NM(213), SITE(103606), t156558, uint32_t(3)); }); });
(void)({ const Value t156559 = P14_68886; ({ const Value t156560[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_68889, Value(1.3)}; invoke(t156559, NM(213), SITE(103607), t156560, uint32_t(3)); }); });
(void)({ const Value t156561 = P14_68886; ({ const Value t156562[] = {({ const Value t156563 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t156564[] = {Value(function(w11254, "", 1, {}, 2))}; invoke(t156563, NM(41), SITE(103608), t156564, uint32_t(1)); }); }), w_68889, Value(Jmax(1.5, (0.26 * num(get(P14_68886, NM(200), SITE(103609))))))}; invoke(t156561, NM(213), SITE(103610), t156562, uint32_t(3)); }); });
(void)({ const Value t156565 = P14_68886; ({ const Value t156566[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t156567[] = {({ Value t156568 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t156568, Jmod(num(get(i_68884, NM(86), SITE(103611))), 3.0)); })}; call(mat5_68887, undefined, t156567, uint32_t(1)); })}; invoke(t156565, NM(211), SITE(103612), t156566, uint32_t(2)); }); });
(void)({ const Value t156569 = P14_68886; ({ const Value t156570[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_68890}; invoke(t156569, NM(212), SITE(103613), t156570, uint32_t(5)); }); });
if (truthy(({ const Value t156571[] = {K_68883}; call(G.day13_2384, undefined, t156571, uint32_t(1)); }))) {
{

(void)({ const Value t156572[] = {K_68883, P14_68886, Value((-2.8)), Value(2.2), f11255(({ Value t156573 = G.SHADE_2311; element(t156573, Jmod(num(get(i_68884, NM(86), SITE(103614))), 6.0)); }), mat5_68887), f11255(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_68887)}; call(G.body_2389, undefined, t156572, uint32_t(6)); });
(void)({ const Value t156574[] = {K_68883, P14_68886, Value((-1.6)), Value(2.2), f11255(({ Value t156575 = G.SHADE_2311; element(t156575, Jmod(num(add(get(i_68884, NM(86), SITE(103615)), Value(2.0))), 6.0)); }), mat5_68887), f11255(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_68887)}; call(G.body_2389, undefined, t156574, uint32_t(6)); });
const Value t156579 = listOf(({ const Value t156576[] = {({ Value t156578 = get(K_68883, NM(105), SITE(103616)); add(t156578, Value((num(({ const Value t156577[] = {Value(1.0)}; call(r_68888, undefined, t156577, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2348, undefined, t156576, uint32_t(3)); })); Value a2_68893 = element(t156579, 0.0);
(void)({ const Value t156580 = P14_68886; ({ const Value t156581[] = {Value((num(a2_68893) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f11255(({ Value t156582 = G.SHADE_2311; element(t156582, Jmod(num(add(get(i_68884, NM(86), SITE(103617)), Value(3.0))), 6.0)); }), mat5_68887), Value(false)}; invoke(t156580, NM(212), SITE(103618), t156581, uint32_t(6)); }); });
(void)({ const Value t156583 = P14_68886; ({ const Value t156584[] = {a2_68893, Value(3.4), Value(0.15), f11255(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_68887), Value(false)}; invoke(t156583, NM(215), SITE(103619), t156584, uint32_t(5)); }); });
(void)({ const Value t156585 = P14_68886; ({ const Value t156586[] = {listed({listed({listed({Value((num(a2_68893) - 0.08)), Value(1.75)}), listed({a2_68893, Value(2.35)})}), listed({listed({add(a2_68893, Value(0.12)), Value(1.75)}), listed({a2_68893, Value(2.35)})})}), f11255(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_68887), Value(1.6)}; invoke(t156585, NM(213), SITE(103620), t156586, uint32_t(3)); }); });
(void)({ const Value t156587 = P14_68886; ({ const Value t156588[] = {listed({listed({Value((num(a2_68893) - 0.9)), Value(2.7)}), listed({a2_68893, Value(3.0), add(a2_68893, Value(1.2)), Value(2.8)}), listed({a2_68893, Value(2.56), Value((num(a2_68893) - 0.9)), Value(2.7)})}), f11255(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_68887)}; invoke(t156587, NM(461), SITE(103621), t156588, uint32_t(2)); }); });
}
}
(void)({ const Value t156589 = P14_68886; ({ const Value t156590[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t156591[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_68887, undefined, t156591, uint32_t(1)); })}; invoke(t156589, NM(212), SITE(103622), t156590, uint32_t(5)); }); });
(void)({ const Value t156592 = P14_68886; ({ const Value t156593[] = {TX(7869), Value(10.25), Value(3.3), Value(0.3), ({ const Value t156594 = K_68883; ({ const Value t156595[] = {G.WHITE16_2371, Value(0.95)}; invoke(t156594, NM(198), SITE(103623), t156595, uint32_t(2)); }); })}; invoke(t156592, NM(60), SITE(103624), t156593, uint32_t(5)); }); });
(void)({ const Value t156596 = P14_68886; ({ const Value t156597[] = {TX(7743), Value(10.25), Value(2.86), Value(0.3), ({ const Value t156598 = K_68883; ({ const Value t156599[] = {G.WHITE16_2371, Value(0.95)}; invoke(t156598, NM(198), SITE(103625), t156599, uint32_t(2)); }); })}; invoke(t156596, NM(60), SITE(103626), t156597, uint32_t(5)); }); });
return undefined;
}
// canefire 81776
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69195 = c[0]; Value i_69196 = c[1]; Value T4_69197 = c[2]; 
Value P14_69198 = ({ const Value t157559[] = {K_69195, T4_69197}; call(G.P04_2379, undefined, t157559, uint32_t(2)); }); const Value t157560 = T4_69197; needObject(t157560); Value m3_69199 = get(t157560, NM(200), SITE(104140)); Value r_69200 = get(t157560, NM(108), SITE(104141)); double on13_69201 = ({ Value t157562 = ({ const Value t157561[] = {K_69195}; call(G.season2_2383, undefined, t157561, uint32_t(1)); }); (num(t157562) * (less(get(get(K_69195, NM(102), SITE(104142)), NM(83), SITE(104143)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t157563 = P14_69198; ({ const Value t157564[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t157565 = T4_69197; ({ const Value t157566[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t157565, NM(206), SITE(104144), t157566, uint32_t(1)); }); }), Value(false)}; invoke(t157563, NM(211), SITE(104145), t157564, uint32_t(3)); }); });
if ((on13_69201 < 0.1)) {
return undefined;
}
double n3_69202 = 26.0;
{ double e_69204 = 0.0;
for (; (e_69204 < n3_69202); (e_69204 = (e_69204 + 1.0))) {
{
double x_69205 = ({ double t157569 = ((-100.0) + (e_69204 * 8.0)); (t157569 + ((num(({ const Value t157568[] = {Value((e_69204 + 80.0))}; call(r_69200, undefined, t157568, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_69206 = (0.5 + (1.5 * num(({ const Value t157570[] = {Value((e_69204 + 120.0))}; call(r_69200, undefined, t157570, uint32_t(1)); })))); double lean5_69207 = (0.6 * std::sin(({ double t157571 = (num(get(K_69195, NM(105), SITE(104146))) * 2.1); (t157571 + (e_69204 * 2.3)); }))); double h4_69208 = ((({ double t157576 = (3.0 + (4.0 * num(({ const Value t157572[] = {Value(e_69204)}; call(r_69200, undefined, t157572, uint32_t(1)); })))); (t157576 + (2.4 * std::sin(({ double t157575 = ({ Value t157574 = get(K_69195, NM(105), SITE(104147)); (num(t157574) * (2.4 + (1.6 * num(({ const Value t157573[] = {Value((e_69204 + 60.0))}; call(r_69200, undefined, t157573, uint32_t(1)); }))))); }); (t157575 + (e_69204 * 1.7)); })))); }) * g_69206) * on13_69201);
(void)({ const Value t157577 = P14_69198; ({ const Value t157578[] = {listed({listed({Value((x_69205 - (3.4 * g_69206))), Value(1.0)}), listed({Value((x_69205 - (1.8 * g_69206))), Value(((h4_69208 * 0.45) + 1.0))}), listed({Value(((x_69205 + lean5_69207) - 0.8)), Value(((h4_69208 * 0.7) + 1.0))}), listed({Value((x_69205 + lean5_69207)), Value((h4_69208 + 1.0))}), listed({Value((x_69205 + (0.9 * g_69206))), Value(((h4_69208 * 0.55) + 1.0))}), listed({Value((x_69205 + (1.9 * g_69206))), Value(((h4_69208 * 0.72) + 1.0))}), listed({Value((x_69205 + (3.4 * g_69206))), Value(1.0)})}), ({ const Value t157579 = K_69195; ({ const Value t157580[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t157581[] = {Value((e_69204 + 40.0))}; call(r_69200, undefined, t157581, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t157579, NM(198), SITE(104148), t157580, uint32_t(2)); }); }), Value(false)}; invoke(t157577, NM(211), SITE(104149), t157578, uint32_t(3)); }); });
}
} }
(void)({ const Value t157582[] = {K_69195, ({ const Value t157583 = P14_69198; ({ const Value t157584[] = {Value(0.0)}; invoke(t157583, NM(90), SITE(104150), t157584, uint32_t(1)); }); }), ({ const Value t157585 = P14_69198; ({ const Value t157586[] = {Value(4.0)}; invoke(t157585, NM(207), SITE(104151), t157586, uint32_t(1)); }); }), Value((90.0 * num(m3_69199))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_69195, NM(154), SITE(104152)), NM(189), SITE(104153))))) * on13_69201))}; call(G.glow2_2079, undefined, t157582, uint32_t(6)); });
Value far6_69203 = ({ const Value t157589 = ({ const Value t157587[] = {Value(((-num(({ const Value t157588 = get(get(K_69195, NM(102), SITE(104154)), NM(245), SITE(104155)); truthy(t157588) ? t157588 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp_25, undefined, t157587, uint32_t(3)); }); truthy(t157589) ? t157589 : Value(90.0); });
{ double e_69209 = 0.0;
for (; (e_69209 < 60.0); (e_69209 = (e_69209 + 1.0))) {
{
const Value t157593 = listOf(({ Value t157591 = get(K_69195, NM(105), SITE(104156)); double t157592 = e_69209; f48(t157591, Value(0.012), Value(t157592), get(i_69196, NM(86), SITE(104157))); })); Value u_69210 = element(t157593, 0.0); Value f3_69211 = element(t157593, 1.0); double x_69212 = ({ double t157596 = ({ double t157595 = (num(({ const Value t157594[] = {Value(1.0)}; call(f3_69211, undefined, t157594, uint32_t(1)); })) - 0.5); (t157595 * (150.0 - (60.0 * num(u_69210)))); }); (t157596 + ((num(u_69210) * num(u_69210)) * num(far6_69203))); }); double y_69213 = (3.0 + (Jpow(num(u_69210), 0.85) * 230.0));
(void)({ Value t157608 = get(K_69195, NM(110), SITE(104158)); Value t157609 = ({ const Value t157597 = P14_69198; ({ const Value t157598[] = {Value(x_69212)}; invoke(t157597, NM(90), SITE(104159), t157598, uint32_t(1)); }); }); Value t157610 = ({ const Value t157599 = P14_69198; ({ const Value t157600[] = {Value(y_69213)}; invoke(t157599, NM(207), SITE(104160), t157600, uint32_t(1)); }); }); double t157611 = (({ double t157602 = (14.0 + (6.0 * num(({ const Value t157601[] = {Value(2.0)}; call(f3_69211, undefined, t157601, uint32_t(1)); })))); (t157602 + (44.0 * num(u_69210))); }) * num(m3_69199)); Value t157612 = ({ const Value t157603 = K_69195; ({ const Value t157604[] = {({ const Value t157605 = get(K_69195, NM(154), SITE(104161)); ({ const Value t157606[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t157605, NM(237), SITE(104162), t157606, uint32_t(1)); }); }), get(get(K_69195, NM(154), SITE(104163)), NM(246), SITE(104164)), Value((0.25 + (0.55 * num(u_69210))))}; invoke(t157603, NM(199), SITE(104165), t157604, uint32_t(3)); }); }); double t157613 = ({ double t157607 = ((0.34 * on13_69201) * Jpow((1.0 - num(u_69210)), 1.2)); (t157607 * Jmin(1.0, (num(u_69210) * 14.0))); }); f55(t157608, t157609, t157610, t157611, t157612, Value(t157613), Value(e_69209)); });
}
} }
return undefined;
}
// padrow 81940
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_69298 = c[0]; Value i_69299 = c[1]; Value T4_69300 = c[2]; 
Value P14_69301 = ({ const Value t157955[] = {K_69298, T4_69300}; call(G.P04_2379, undefined, t157955, uint32_t(2)); }); const Value t157956 = T4_69300; needObject(t157956); Value mat5_69302 = get(t157956, NM(206), SITE(104319)); Value m3_69303 = get(t157956, NM(200), SITE(104320)); Value r_69304 = get(t157956, NM(108), SITE(104321)); Value st4_69305 = ({ const Value t157957[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_69302, undefined, t157957, uint32_t(1)); }); Value con_69306 = ({ const Value t157958[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_69302, undefined, t157958, uint32_t(1)); });
for (Walk t157959(listed({Value((-150.0)), Value(60.0)})); t157959.next();) { Value x_69307 = t157959.now();
{
(void)({ const Value t157960 = P14_69301; ({ const Value t157961[] = {listed({listed({Value((num(x_69307) - 70.0)), Value(0.0)}), listed({Value((num(x_69307) - 30.0)), Value(11.0)}), listed({add(x_69307, Value(30.0)), Value(11.0)}), listed({add(x_69307, Value(56.0)), Value(0.0)})}), con_69306}; invoke(t157960, NM(211), SITE(104322), t157961, uint32_t(2)); }); });
(void)({ const Value t157962 = P14_69301; ({ const Value t157963[] = {listed({listed({listed({Value((num(x_69307) - 34.0)), Value(6.0)}), listed({Value((num(x_69307) - 34.0)), Value(150.0)})}), listed({listed({add(x_69307, Value(34.0)), Value(6.0)}), listed({add(x_69307, Value(34.0)), Value(150.0)})}), listed({listed({x_69307, Value((150.0 * 0.6))}), listed({x_69307, Value(11.0)})})}), st4_69305, Value(Jmax(1.1, (1.3 * num(m3_69303))))}; invoke(t157962, NM(213), SITE(104323), t157963, uint32_t(3)); }); });
(void)({ const Value t157964 = P14_69301; ({ const Value t157965[] = {listed({listed({listed({Value((num(x_69307) - 34.0)), Value(150.0)}), listed({x_69307, Value((160.0 * 0.75))}), listed({add(x_69307, Value(34.0)), Value(150.0)})})}), st4_69305, Value(0.7)}; invoke(t157964, NM(213), SITE(104324), t157965, uint32_t(3)); }); });
(void)({ const Value t157966 = P14_69301; ({ const Value t157967[] = {({ Arr* t157968 = array(3); t157968->push(listed({listed({Value((num(x_69307) - 12.0)), Value(11.0)}), listed({Value((num(x_69307) - 12.0)), Value(92.0)})})); t157968->push(listed({listed({Value((num(x_69307) - 4.0)), Value(11.0)}), listed({Value((num(x_69307) - 4.0)), Value(92.0)})})); spread(t157968, ({ const Value t157969 = global(NM(136), SITE(104325)); ({ const Value t157970[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11309, "", 2, {x_69307}, 2))}; invoke(t157969, NM(80), SITE(104326), t157970, uint32_t(2)); }); })); Value{t157968}; }), st4_69305, Value(Jmax(1.0, (0.9 * num(m3_69303))))}; invoke(t157966, NM(213), SITE(104327), t157967, uint32_t(3)); }); });
if (({ bool t157971 = less(x_69307, Value(0.0), 0); (t157971 == !!truthy(double(i32(num(get(i_69299, NM(86), SITE(104328)))) & i32(1.0)))); })) {
{
(void)({ const Value t157972 = P14_69301; ({ const Value t157973[] = {listed({listed({add(x_69307, Value(1.0)), Value(12.0)}), listed({add(x_69307, Value(1.0)), Value(66.0)}), listed({add(x_69307, Value(3.0)), Value(74.0)}), listed({add(x_69307, Value(5.0)), Value(66.0)}), listed({add(x_69307, Value(5.0)), Value(12.0)})}), ({ const Value t157974[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69302, undefined, t157974, uint32_t(1)); })}; invoke(t157972, NM(211), SITE(104329), t157973, uint32_t(2)); }); });
(void)({ const Value t157975 = P14_69301; ({ const Value t157976[] = {add(x_69307, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t157977[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_69302, undefined, t157977, uint32_t(1)); }), Value(false)}; invoke(t157975, NM(212), SITE(104330), t157976, uint32_t(6)); }); });
}
}
(void)({ const Value t157978 = P14_69301; ({ const Value t157979[] = {listed({listed({listed({add(x_69307, Value(62.0)), Value(0.0)}), listed({add(x_69307, Value(62.0)), Value(74.0)})}), listed({listed({add(x_69307, Value(74.0)), Value(0.0)}), listed({add(x_69307, Value(74.0)), Value(74.0)})})}), st4_69305, Value(Jmax(1.0, num(m3_69303)))}; invoke(t157978, NM(213), SITE(104331), t157979, uint32_t(3)); }); });
(void)({ const Value t157980 = P14_69301; ({ const Value t157981[] = {listed({listed({add(x_69307, Value(56.0)), Value(76.0)}), listed({add(x_69307, Value(58.0)), Value(92.0), add(x_69307, Value(68.0)), Value(92.0)}), listed({add(x_69307, Value(78.0)), Value(92.0), add(x_69307, Value(80.0)), Value(76.0)}), listed({add(x_69307, Value(68.0)), Value(70.0), add(x_69307, Value(56.0)), Value(76.0)})}), ({ const Value t157982[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_69302, undefined, t157982, uint32_t(1)); })}; invoke(t157980, NM(461), SITE(104332), t157981, uint32_t(2)); }); });
if (less(get(get(K_69298, NM(154), SITE(104333)), NM(189), SITE(104334)), Value(0.01), 1)) {
(void)({ const Value t157983[] = {K_69298, ({ const Value t157984 = P14_69301; ({ const Value t157985[] = {x_69307}; invoke(t157984, NM(90), SITE(104335), t157985, uint32_t(1)); }); }), ({ const Value t157986 = P14_69301; ({ const Value t157987[] = {Value(40.0)}; invoke(t157986, NM(207), SITE(104336), t157987, uint32_t(1)); }); }), Value((70.0 * num(m3_69303))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_69298, NM(154), SITE(104337)), NM(189), SITE(104338)))))}; call(G.glow2_2079, undefined, t157983, uint32_t(6)); });
}
(void)({ const Value t157988[] = {K_69298, P14_69301, listed({listed({Value((num(x_69307) - 34.0)), Value(150.0)}), listed({add(x_69307, Value(34.0)), Value(150.0)}), listed({add(x_69307, Value(68.0)), Value(92.0)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157988, uint32_t(4)); });
}
}
return undefined;
}
// function 82288
Value w11350(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69564 = c.fn->held_()[0]; const double dir_69566 = num(c.fn->held_()[1]); const Value u_69567 = c.fn->held_()[2]; const Value K_69563 = c.fn->held_()[3]; const Value T4_69565 = c.fn->held_()[4]; const Value f3_69569 = c.fn->held_()[5];   
Value X_69570 = ({ Value t158764 = get(q2_69564, NM(64), SITE(104799)); add(t158764, Value((dir_69566 * num(u_69567)))); }); const Value t158766 = listOf(({ const Value t158765[] = {K_69563, X_69570, get(q2_69564, NM(88), SITE(104800))}; call(G.foot4_2120, undefined, t158765, uint32_t(3)); })); Value x_69571 = element(t158766, 0.0); Value y_69572 = element(t158766, 1.0); Value m3_69573 = element(t158766, 2.0); Value P14_69574 = ({ const Value t158767[] = {K_69563, x_69571, y_69572, m3_69573, get(T4_69565, NM(205), SITE(104801)), Value(dir_69566)}; call(G.pen5_2078, undefined, t158767, uint32_t(6)); }); Value w_69575 = ({ const Value t158768[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_69569, undefined, t158768, uint32_t(1)); }); Value red_69576 = ({ const Value t158769[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_69569, undefined, t158769, uint32_t(1)); });
(void)({ const Value t158770 = K_69563; ({ const Value t158771[] = {TX(967), add(X_69570, Value((dir_69566 * 3.4))), get(q2_69564, NM(88), SITE(104802)), made(SHAPE(1731), {Value(dir_69566), Value((num(u_69567) * 1.6)), get(K_69563, NM(105), SITE(104803)), ({ Value t158772 = listed({TX(6097), TX(6935), TX(6936)}); element(t158772, Jmod(double(i32(num(get(q2_69564, NM(92), SITE(104804)))) & i32(1023.0)), 3.0)); }), TX(624)})}; invoke(t158770, NM(926), SITE(104805), t158771, uint32_t(4)); }); });
(void)({ const Value t158773 = P14_69574; ({ const Value t158774[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t158775[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_69569, undefined, t158775, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_69573))))}; invoke(t158773, NM(213), SITE(104806), t158774, uint32_t(3)); }); });
(void)({ const Value t158776 = P14_69574; ({ const Value t158777[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_69575}; invoke(t158776, NM(461), SITE(104807), t158777, uint32_t(2)); }); });
(void)({ const Value t158778 = P14_69574; ({ const Value t158779[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_69576, Value(false)}; invoke(t158778, NM(212), SITE(104808), t158779, uint32_t(6)); }); });
(void)({ const Value t158780 = P14_69574; ({ const Value t158781[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t158782[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_69569, undefined, t158782, uint32_t(1)); }), Value(1.2)}; invoke(t158780, NM(213), SITE(104809), t158781, uint32_t(3)); }); });
(void)({ const Value t158783 = P14_69574; ({ const Value t158784[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_69576}; invoke(t158783, NM(211), SITE(104810), t158784, uint32_t(2)); }); });
if (less(m3_69573, Value(4.0), 1)) {
(void)({ const Value t158785 = P14_69574; ({ const Value t158786[] = {listed({({ const Value t158787 = global(NM(136), SITE(104811)); ({ const Value t158788[] = {made(SHAPE(10), {Value(19.0)}), Value(function(w11351, "", 2, {}, 2))}; invoke(t158787, NM(80), SITE(104812), t158788, uint32_t(2)); }); })}), w_69575, Value(1.0)}; invoke(t158785, NM(213), SITE(104813), t158786, uint32_t(3)); }); });
}
for (Walk t158789(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t158789.next();) { const Value t158790 = listOf(t158789.now()); Value a__69579 = element(t158790, 0.0); Value r_69580 = element(t158790, 1.0);
{
const Value t158791 = K_69563; needObject(t158791); Value c2_69581 = get(t158791, NM(110), SITE(104814));
(void)({ const Value t158792 = c2_69581; invoke(t158792, NM(141), SITE(104815), nullptr, uint32_t(0)); });
(void)({ const Value t158793 = c2_69581; ({ const Value t158794[] = {({ const Value t158795 = P14_69574; ({ const Value t158796[] = {a__69579}; invoke(t158795, NM(90), SITE(104816), t158796, uint32_t(1)); }); }), ({ const Value t158797 = P14_69574; ({ const Value t158798[] = {r_69580}; invoke(t158797, NM(207), SITE(104817), t158798, uint32_t(1)); }); }), Value((num(r_69580) * num(m3_69573))), Value(0.0), Value(G.TAU42_2370)}; invoke(t158793, NM(158), SITE(104818), t158794, uint32_t(5)); }); });
(void)({ const Value t158800 = ({ const Value t158799[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_69569, undefined, t158799, uint32_t(1)); }); set(c2_69581, NM(140), t158800, SITE(104819)); t158800; });
(void)({ const double t158801 = Jmax(1.2, (0.09 * num(m3_69573))); set(c2_69581, NM(144), Value(t158801), SITE(104820)); t158801; });
(void)({ const Value t158802 = c2_69581; invoke(t158802, NM(145), SITE(104821), nullptr, uint32_t(0)); });
(void)({ const double t158803 = 0.8; set(c2_69581, NM(144), Value(t158803), SITE(104822)); t158803; });
(void)({ const Value t158804 = c2_69581; invoke(t158804, NM(141), SITE(104823), nullptr, uint32_t(0)); });
{ double e_69582 = 0.0;
for (; (e_69582 < 4.0); (e_69582 = (e_69582 + 1.0))) {
{
double g_69583 = ({ double t158806 = (num(u_69567) / num(r_69580)); (t158806 + ((e_69582 * M_PI) / 4.0)); });
(void)({ const Value t158807 = c2_69581; ({ const Value t158808[] = {({ const Value t158809 = P14_69574; ({ const Value t158810[] = {Value((num(a__69579) - (std::cos(g_69583) * num(r_69580))))}; invoke(t158809, NM(90), SITE(104824), t158810, uint32_t(1)); }); }), ({ const Value t158811 = P14_69574; ({ const Value t158812[] = {Value((num(r_69580) - (std::sin(g_69583) * num(r_69580))))}; invoke(t158811, NM(207), SITE(104825), t158812, uint32_t(1)); }); })}; invoke(t158807, NM(148), SITE(104826), t158808, uint32_t(2)); }); });
(void)({ const Value t158813 = c2_69581; ({ const Value t158814[] = {({ const Value t158815 = P14_69574; ({ const Value t158816[] = {add(a__69579, Value((std::cos(g_69583) * num(r_69580))))}; invoke(t158815, NM(90), SITE(104827), t158816, uint32_t(1)); }); }), ({ const Value t158817 = P14_69574; ({ const Value t158818[] = {add(r_69580, Value((std::sin(g_69583) * num(r_69580))))}; invoke(t158817, NM(207), SITE(104828), t158818, uint32_t(1)); }); })}; invoke(t158813, NM(147), SITE(104829), t158814, uint32_t(2)); }); });
}
} }
(void)({ const Value t158819 = c2_69581; invoke(t158819, NM(145), SITE(104830), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t158820[] = {K_69563, P14_69574, Value(0.7), Value(1.24), ({ const Value t158821[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_69569, undefined, t158821, uint32_t(1)); }), ({ const Value t158822[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_69569, undefined, t158822, uint32_t(1)); })}; call(G.body_2389, undefined, t158820, uint32_t(6)); });
(void)({ const Value t158823 = P14_69574; ({ const Value t158824[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t158825[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_69569, undefined, t158825, uint32_t(1)); }), Value(false)}; invoke(t158823, NM(212), SITE(104831), t158824, uint32_t(6)); }); });
(void)({ const Value t158826[] = {K_69563, P14_69574, Value((-1.5)), Value(1.26), ({ const Value t158827[] = {({ Value t158828 = G.SHADE_2311; element(t158828, Jmod(double(i32(num(get(q2_69564, NM(92), SITE(104832)))) & i32(1023.0)), 6.0)); })}; call(f3_69569, undefined, t158827, uint32_t(1)); }), ({ const Value t158829[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_69569, undefined, t158829, uint32_t(1)); })}; call(G.body_2389, undefined, t158826, uint32_t(6)); });
(void)({ const Value t158830[] = {K_69563, P14_69574, Value((-0.9)), Value(1.2), ({ const Value t158831[] = {({ Value t158832 = G.SHADE_2311; element(t158832, Jmod((double(i32(num(get(q2_69564, NM(92), SITE(104833)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_69569, undefined, t158831, uint32_t(1)); }), ({ const Value t158833[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_69569, undefined, t158833, uint32_t(1)); })}; call(G.body_2389, undefined, t158830, uint32_t(6)); });
(void)({ const Value t158834[] = {K_69563, P14_69574, listed({listed({Value(1.2), Value(1.7)})}), G.WARM15_2372, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t158834, uint32_t(6)); });
return undefined;
}
// species 83088
Value w11427(const Call& c) { (void)c;     Value r_69861 = c[0]; 
return (less(r_69861, Value(0.4), 0) ? listed({TX(2032), Value(7.0), Value(12.0)}) : (less(r_69861, Value(0.6), 0) ? listed({TX(2034), Value(8.0), Value(12.0)}) : (less(r_69861, Value(0.8), 0) ? listed({TX(2079), Value(2.0), Value(4.0)}) : listed({TX(2043), Value(5.0), Value(9.0)}))));
}
// place3 83729
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value g_69918 = c[0]; Value t_69919 = c[1]; 
double q2_69920 = (num(t_69919) - num(get(g_69918, NM(104), SITE(105253))));
return listed({({ Value t159496 = get(g_69918, NM(90), SITE(105254)); add(t159496, Value((num(get(g_69918, NM(0), SITE(105255))) * q2_69920))); }), Value(Jmax(0.0, ({ double t159497 = (num(get(g_69918, NM(33), SITE(105256))) * q2_69920); (t159497 - (((G.G5_2472 / 2.0) * q2_69920) * q2_69920)); })))});
}
// function 84055
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70005 = c[0]; const Value t159620 = c[1]; needObject(t159620); Value put5_70006 = get(t159620, NM(427), SITE(105361)); Value seed2_70007 = get(t159620, NM(86), SITE(105362)); 
Value q2_70008 = ({ const Value t159621[] = {seed2_70007, Value(7004.0), get(c2_70005, NM(1), SITE(105363))}; call(G.hash_29, undefined, t159621, uint32_t(3)); }); Value what_70009 = (less(q2_70008, get(G.RARE_2499, NM(2039), SITE(105366)), 0) ? TX(7970) : (less(q2_70008, ({ Value t159622 = get(G.RARE_2499, NM(2039), SITE(105364)); add(t159622, get(G.RARE_2499, NM(2865), SITE(105365))); }), 0) ? TX(77) : TX(26)));
if (truthy(({ const Value t159623 = what_70009; !truthy(t159623) ? t159623 : Value(less(get(c2_70005, NM(154), SITE(105367)), Value(6000.0), 1)); }))) {
(void)({ const Value t159624[] = {TX(165), Value(({ Value t159627 = get(c2_70005, NM(154), SITE(105368)); (num(t159627) * num(({ const Value t159625[] = {Value(0.34), Value(0.66), ({ const Value t159626[] = {seed2_70007, Value(7005.0), get(c2_70005, NM(1), SITE(105369))}; call(G.hash_29, undefined, t159626, uint32_t(3)); })}; call(G.mix_26, undefined, t159625, uint32_t(3)); }))); })), made(SHAPE(1742), {what_70009, Value(Jround(num((equal(what_70009, TX(7970)) ? ({ const Value t159628[] = {Value(300.0), Value(400.0), ({ const Value t159629[] = {seed2_70007, Value(7006.0), get(c2_70005, NM(1), SITE(105370))}; call(G.hash_29, undefined, t159629, uint32_t(3)); })}; call(G.mix_26, undefined, t159628, uint32_t(3)); }) : ({ const Value t159630[] = {Value(900.0), Value(1300.0), ({ const Value t159631[] = {seed2_70007, Value(7006.0), get(c2_70005, NM(1), SITE(105371))}; call(G.hash_29, undefined, t159631, uint32_t(3)); })}; call(G.mix_26, undefined, t159630, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t159632[] = {seed2_70007, Value(7007.0), get(c2_70005, NM(1), SITE(105372))}; call(G.hash_29, undefined, t159632, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_70006, undefined, t159624, uint32_t(3)); });
}
if ((equal(what_70009, TX(77)) && less(({ const Value t159633[] = {seed2_70007, Value(7008.0), get(c2_70005, NM(1), SITE(105373))}; call(G.hash_29, undefined, t159633, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t159634[] = {TX(165), ({ Value t159638 = add(get(({ const Value t159635 = get(c2_70005, NM(419), SITE(105374)); ({ const Value t159636[] = {Value((-1.0))}; invoke(t159635, NM(6), SITE(105375), t159636, uint32_t(1)); }); }), NM(0), SITE(105376)), Value(150.0)); add(t159638, Value((200.0 * num(({ const Value t159637[] = {seed2_70007, Value(7009.0), get(c2_70005, NM(1), SITE(105377))}; call(G.hash_29, undefined, t159637, uint32_t(3)); }))))); }), made(SHAPE(1742), {TX(7971), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t159639[] = {seed2_70007, Value(7007.0), get(c2_70005, NM(1), SITE(105378))}; call(G.hash_29, undefined, t159639, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_70006, undefined, t159634, uint32_t(3)); });
}
return undefined;
}
// furnace 84515
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70306 = c[0]; Value w_70307 = c[1]; Value h4_70308 = c[2]; Value sd_70309 = c[3]; 
Value st4_70310 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t160146 = B12_70306; ({ const Value t160147[] = {listed({listed({Value(((-num(w_70307)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_70307)) * 0.34)), Value((num(h4_70308) * 0.5))}), listed({Value(((-num(w_70307)) * 0.16)), Value((num(h4_70308) * 0.7))}), listed({Value(((-num(w_70307)) * 0.14)), h4_70308}), listed({Value((num(w_70307) * 0.14)), h4_70308}), listed({Value((num(w_70307) * 0.16)), Value((num(h4_70308) * 0.7))}), listed({Value((num(w_70307) * 0.34)), Value((num(h4_70308) * 0.5))}), listed({Value((num(w_70307) * 0.3)), Value(0.0)})}), st4_70310}; invoke(t160146, NM(211), SITE(105648), t160147, uint32_t(2)); }); });
(void)({ const Value t160148 = B12_70306; ({ const Value t160149[] = {Value(((-num(w_70307)) * 0.34)), Value(0.0), Value((num(w_70307) * 0.68)), Value((num(h4_70308) * 0.7)), Value(0.4)}; invoke(t160148, NM(40), SITE(105649), t160149, uint32_t(5)); }); });
(void)({ const Value t160150 = B12_70306; ({ const Value t160151[] = {Value(((-num(w_70307)) * 0.2)), Value((num(h4_70308) * 0.08)), Value((num(w_70307) * 0.4)), Value((num(h4_70308) * 0.1)), ({ const Value t160152[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css2_2517, undefined, t160152, uint32_t(2)); }), Value(0.0)}; invoke(t160150, NM(212), SITE(105650), t160151, uint32_t(6)); }); });
(void)({ const Value t160153 = B12_70306; ({ const Value t160154[] = {Value(0.0), Value((num(h4_70308) * 0.13)), Value((num(w_70307) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t160153, NM(288), SITE(105651), t160154, uint32_t(5)); }); });
{ double i_70311 = 0.0;
for (; (i_70311 < 4.0); (i_70311 = (i_70311 + 1.0))) {
(void)({ const Value t160156 = B12_70306; ({ const Value t160157[] = {listed({listed({Value(((-num(w_70307)) * 0.33)), Value((num(h4_70308) * (0.26 + (0.07 * i_70311))))}), listed({Value((num(w_70307) * 0.33)), Value((num(h4_70308) * (0.26 + (0.07 * i_70311))))})}), null, Value(0.0), Value(0.5)}; invoke(t160156, NM(204), SITE(105652), t160157, uint32_t(4)); }); });
} }
(void)({ const Value t160158 = B12_70306; ({ const Value t160159[] = {listed({listed({Value(((-num(w_70307)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_70307)) * 0.5)), Value((num(h4_70308) * 0.8))}), listed({Value(((-num(w_70307)) * 0.14)), Value((num(h4_70308) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t160158, NM(204), SITE(105653), t160159, uint32_t(3)); }); });
(void)({ const Value t160160 = B12_70306; ({ const Value t160161[] = {listed({listed({Value((num(w_70307) * 0.5)), Value(0.0)}), listed({Value((num(w_70307) * 0.5)), Value((num(h4_70308) * 0.66))}), listed({Value((num(w_70307) * 0.2)), Value((num(h4_70308) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t160160, NM(204), SITE(105654), t160161, uint32_t(3)); }); });
(void)({ const Value t160162 = B12_70306; ({ const Value t160163[] = {Value((num(w_70307) * 0.26)), Value(0.0), Value((num(w_70307) * 0.26)), Value((num(h4_70308) * 0.3)), element(G.STONE3_2526, 3.0)}; invoke(t160162, NM(212), SITE(105655), t160163, uint32_t(5)); }); });
(void)({ const Value t160164 = B12_70306; ({ const Value t160165[] = {Value((num(w_70307) * 0.28)), Value((num(w_70307) * 0.5)), Value(1.0), Value((num(h4_70308) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_70309, Value(0.8)}; invoke(t160164, NM(1585), SITE(105656), t160165, uint32_t(10)); }); });
(void)({ const Value t160166 = B12_70306; ({ const Value t160167[] = {listed({listed({Value(((-num(w_70307)) * 0.14)), h4_70308}), listed({Value(((-num(w_70307)) * 0.14)), add(h4_70308, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t160166, NM(204), SITE(105657), t160167, uint32_t(3)); }); });
return undefined;
}
// ramp 84948
Value w11601(const Call& c) { (void)c;     Value B12_70599 = c[0]; 
(void)({ const Value t160800 = B12_70599; ({ const Value t160801[] = {({ const Value t160802 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t160803[] = {Value(function(w11602, "", 2, {}, 2))}; invoke(t160802, NM(41), SITE(105901), t160803, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t160800, NM(211), SITE(105902), t160801, uint32_t(2)); }); });
(void)({ const Value t160804 = B12_70599; ({ const Value t160805[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t160804, NM(204), SITE(105903), t160805, uint32_t(3)); }); });
(void)({ const Value t160806 = B12_70599; ({ const Value t160807[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t160806, NM(204), SITE(105904), t160807, uint32_t(3)); }); });
return undefined;
}
// shed 84996
Value w11608(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70623 = c[0]; Value w_70624 = c[1]; Value h4_70625 = c[2]; Value sd_70626 = c[3]; 
Value q2_70627 = ({ Value t160870 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t160870, Jmod(num(sd_70626), 3.0)); });
(void)({ const Value t160871 = B12_70623; ({ const Value t160872[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_70627}; invoke(t160871, NM(212), SITE(105930), t160872, uint32_t(5)); }); });
{ double x_70628 = (-3.0);
for (; (x_70628 < 3.0); (void)(x_70628 = (x_70628 + 0.4))) {
(void)({ const Value t160874 = B12_70623; ({ const Value t160875[] = {listed({listed({Value(x_70628), Value(0.0)}), listed({Value(x_70628), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t160874, NM(204), SITE(105931), t160875, uint32_t(4)); }); });
} }
(void)({ const Value t160876[] = {B12_70623, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2548, undefined, t160876, uint32_t(3)); });
(void)({ const Value t160877 = B12_70623; ({ const Value t160878[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t160877, NM(212), SITE(105932), t160878, uint32_t(6)); }); });
(void)({ const Value t160879 = B12_70623; ({ const Value t160880[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t160881[] = {B12_70623, ({ const Value t160882 = q2_70627; ({ const Value t160883[] = {Value(function(w11609, "", 1, {}, 2))}; invoke(t160882, NM(41), SITE(105933), t160883, uint32_t(1)); }); })}; call(G.dim_2545, undefined, t160881, uint32_t(2)); })}; invoke(t160879, NM(212), SITE(105934), t160880, uint32_t(5)); }); });
(void)({ const Value t160884[] = {B12_70623, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2546, undefined, t160884, uint32_t(5)); });
(void)({ const Value t160885 = B12_70623; ({ const Value t160886[] = {({ Value t160887 = listed({TX(7997), TX(7998), TX(7999)}); element(t160887, Jmod(num(sd_70626), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE17_2539}; invoke(t160885, NM(60), SITE(105935), t160886, uint32_t(5)); }); });
return undefined;
}
// function 85350
Value w11655(const Call& c) { (void)c;     Value a2_70809 = c[0]; Value e_70810 = c[1]; 
return add(a2_70809, element(e_70810, 1.0));
}
// round7 87257
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71005 = c[0]; Value r_71006 = c[1]; 
(void)({ const Value t161660 = c2_71005; invoke(t161660, NM(141), SITE(106521), nullptr, uint32_t(0)); });
(void)({ const Value t161661 = c2_71005; ({ const Value t161662[] = {Value(0.0), Value(0.0), r_71006, Value(0.0), Value(G.TAU47_2621)}; invoke(t161661, NM(158), SITE(106522), t161662, uint32_t(5)); }); });
return undefined;
}
// mare 90232
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value X_72099 = c[0]; Value z_72100 = c[1]; Value base9_72101 = c[2]; Value k_72102 = c[3]; Value sd_72103 = c[4]; 
Value n3_72104 = ({ const Value t164622[] = {sd_72103, k_72102, X_72099, Value(((num(z_72100) * 0.42) + 230.0)), Value(((num(z_72100) * 0.15) + 70.0)), Value(((num(z_72100) * 0.05) + 22.0))}; call(G.N33_2765, undefined, t164622, uint32_t(6)); }); double low9_72105 = (9.5 * num(({ const Value t164623[] = {z_72100, Value(64.0), Value(190.0)}; call(G.ease_28, undefined, t164623, uint32_t(3)); })));
return Value(({ double t164631 = ({ double t164625 = ({ double t164624 = ((num(base9_72101) - 0.4) - low9_72105); (t164624 + (Jmin(3.5, (num(z_72100) * 0.012)) * num(n3_72104))); }); (t164625 + (less(z_72100, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_72104, Value(0.1)))) * num(z_72100)) * 0.012) : 0.0)); }); (t164631 + (less(z_72100, Value(5000.0), 1) ? ({ double t164630 = (620.0 * num(({ const Value t164626[] = {({ const Value t164627[] = {({ Value t164629 = ({ const Value t164628[] = {sd_72103, add(k_72102, Value(300.0)), Value((num(X_72099) / (num(z_72100) * 0.3)))}; call(G.noise_30, undefined, t164628, uint32_t(3)); }); add(t164629, Value((0.4 * num(n3_72104)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_28, undefined, t164627, uint32_t(3)); })}; call(G.S11_2766, undefined, t164626, uint32_t(1)); }))); (t164630 * (less(z_72100, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// ajisai 90512
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value d_72176 = c[0]; 
return ({ const Value t164730[] = {d_72176, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2793, undefined, t164730, uint32_t(5)); });
}
// post2 90687
Value f11986(double d_72357, Value P210_72355, Value x_72344, double s2_72351, double w_72352, double y_72354, Value col_72349) { 
return ({ const Value t165063 = P210_72355; ({ const Value t165064[] = {listed({listed({Value((num(add(x_72344, Value((d_72357 * s2_72351)))) - w_72352)), Value(0.0)}), listed({Value((num(add(x_72344, Value(((d_72357 * s2_72351) * 0.95)))) - (w_72352 * 0.84))), Value(y_72354)}), listed({add(add(x_72344, Value(((d_72357 * s2_72351) * 0.95))), Value((w_72352 * 0.84))), Value(y_72354)}), listed({add(add(x_72344, Value((d_72357 * s2_72351))), Value(w_72352)), Value(0.0)})}), col_72349}; invoke(t165063, NM(211), SITE(108453), t165064, uint32_t(2)); }); });
}
// sasa 90836
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72496 = c[0]; 
Value m3_72497 = Value(array());
{ double i_72498 = 0.0;
for (; (i_72498 < 10.0); (i_72498 = (i_72498 + 1.0))) {
{
double a2_72499 = ((-1.1) + ((2.2 * i_72498) / 9.0)); double L2_72500 = (0.5 + (0.45 * num(({ const Value t165280[] = {s2_72496, Value(i_72498)}; call(G.hash_29, undefined, t165280, uint32_t(2)); }))));
(void)({ const Value t165281 = m3_72497; ({ const Value t165282[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_72499) * L2_72500) * 0.6) - 0.05)), Value(((std::cos(a2_72499) * L2_72500) * 0.7))}), listed({Value((std::sin(a2_72499) * L2_72500)), Value((std::cos(a2_72499) * L2_72500))}), listed({Value((((std::sin(a2_72499) * L2_72500) * 0.6) + 0.06)), Value(((std::cos(a2_72499) * L2_72500) * 0.6))})})}; invoke(t165281, NM(5), SITE(108524), t165282, uint32_t(1)); }); });
}
} }
return ({ const Value t165283[] = {m3_72497}; call(G.many3_2088, undefined, t165283, uint32_t(1)); });
}
// walkers3 94689
Value w12206(const Call& c) { Globals& G = *now_; (void)c;     Value K_73770 = c[0]; Value q2_73771 = c[1]; Value T4_73772 = c[2]; Value n3_73773 = c[3]; Value reach6_73774 = c[4]; Value v_73775 = c[5]; Value f3_73776 = c[6]; 
double dir_73777 = (less(({ const Value t168314 = T4_73772; ({ const Value t168315[] = {Value(1.0)}; invoke(t168314, NM(108), SITE(110063), t168315, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t168319 = listOf(({ const Value t168316[] = {get(K_73770, NM(105), SITE(110064)), v_73775, reach6_73774, Value((num(({ const Value t168317 = T4_73772; ({ const Value t168318[] = {Value(2.0)}; invoke(t168317, NM(108), SITE(110065), t168318, uint32_t(1)); }); })) * num(reach6_73774))), Value(4.0)}; call(G.way_2852, undefined, t168316, uint32_t(5)); })); Value u_73778 = element(t168319, 0.0); Value a2_73779 = element(t168319, 1.0); Value c2_73780 = get(K_73770, NM(110), SITE(110066)); Value g_73781 = get(c2_73780, NM(163), SITE(110067));
if (less(a2_73779, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t168320 = (num(g_73781) * num(a2_73779)); set(c2_73780, NM(163), Value(t168320), SITE(110068)); t168320; });
{ double j_73782 = (num(n3_73773) - 1.0);
for (; (j_73782 >= 0.0); (j_73782 = (j_73782 - 1.0))) {
(void)({ const Value t168322[] = {({ Value t168323 = get(q2_73771, NM(64), SITE(110069)); add(t168323, Value((dir_73777 * (num(u_73778) - (j_73782 * 1.15))))); }), Value(j_73782), Value(dir_73777), Value((num(u_73778) - (j_73782 * 1.15)))}; call(f3_73776, undefined, t168322, uint32_t(4)); });
} }
(void)({ const Value t168324 = g_73781; set(c2_73780, NM(163), t168324, SITE(110070)); t168324; });
return undefined;
}
// paint 97214
Value w12423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_74892 = c[0]; Value draw4_74893 = c[1]; 
(void)({ const Value t171249 = ({ const Value t171248 = get(at14_74892, NM(307), SITE(111723)); truthy(t171248) ? t171248 : Value(0.0); }); set(self, NM(826), t171249, SITE(111724)); t171249; });
{ Finally fin_171250([&] {
(void)({ const double t171251 = 0.0; set(self, NM(826), Value(t171251), SITE(111725)); t171251; });
});
{
return ({ const Value t171252 = self; ({ const Value t171253[] = {at14_74892, draw4_74893}; invoke(t171252, NM(2909), SITE(111726), t171253, uint32_t(2)); }); });
}
}
}
// at 98025
Value w12480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_75137 = c[0]; Value X_75138 = c[1]; Value t171670 = c[2]; if (t171670.undef()) t171670 = TX(1875); Value what_75139 = t171670; 
Value u_75140 = ({ const Value t171671[] = {({ double t171673 = ({ double t171672 = (num(X_75138) - num(get(l_75137, NM(64), SITE(112081)))); (t171672 / G.GAP2_3076); }); add(Value(t171673), get(l_75137, NM(97), SITE(112082))); }), Value(0.0), Value((num(lengthOf(get(l_75137, NM(186), SITE(112083)), SITE(112084))) - 1.001))}; call(G.clamp_25, undefined, t171671, uint32_t(3)); }); double i_75141 = std::floor(num(u_75140));
return ({ const Value t171674[] = {element(element(l_75137, what_75139), i_75141), element(element(l_75137, what_75139), (i_75141 + 1.0)), Value((num(u_75140) - i_75141))}; call(G.mix_26, undefined, t171674, uint32_t(3)); });
}
// europe 100282
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75984 = c[0]; 
return (truthy(get(R3_75984, NM(2940), SITE(113093))) ? ({ const Value t173369[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3175, undefined, t173369, uint32_t(2)); }) : (truthy(get(R3_75984, NM(369), SITE(113092))) ? ({ const Value t173370[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3175, undefined, t173370, uint32_t(1)); }) : (truthy(get(R3_75984, NM(368), SITE(113091))) ? ({ const Value t173371[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3175, undefined, t173371, uint32_t(2)); }) : (truthy(get(R3_75984, NM(2506), SITE(113090))) ? ({ const Value t173372[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3175, undefined, t173372, uint32_t(2)); }) : (truthy(get(R3_75984, NM(2507), SITE(113089))) ? ({ const Value t173373[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3175, undefined, t173373, uint32_t(2)); }) : null)))));
}
// across2 100717
Value f12691(Value s2_76320, Value a2_76321, Value b_76322, Value y02_76323, Value y12_76324, Value col_76325, Value k_76326, Value y2_76327, Value y3_76328, Value F6_76286, Value L2_76277, Value pt_76288, Value cache2_76285, Value sc_76276, Value out8_76278) { if (missing(y2_76327)) y2_76327 = y02_76323; if (missing(y3_76328)) y3_76328 = y12_76324; 
Value f3_76329 = f12686(s2_76320, cache2_76285, sc_76276, out8_76278);
(void)({ const Value t174006 = L2_76277; ({ const Value t174007[] = {f12687(f3_76329, a2_76321, y02_76323, out8_76278), f12687(f3_76329, b_76322, y2_76327, out8_76278), f12687(f3_76329, b_76322, y3_76328, out8_76278), f12687(f3_76329, a2_76321, y12_76324, out8_76278), col_76325, k_76326, listed({a2_76321, y02_76323}), listed({b_76322, y2_76327}), listed({b_76322, y3_76328}), listed({a2_76321, y12_76324})}; invoke(t174006, NM(1605), SITE(113604), t174007, uint32_t(10)); }); });
return undefined;
}
Value w12691(const Call& c) { (void)c; const Value F6_76286 = c.fn->held_()[0]; const Value L2_76277 = c.fn->held_()[1]; const Value pt_76288 = c.fn->held_()[2]; const Value cache2_76285 = c.fn->held_()[3]; const Value sc_76276 = c.fn->held_()[4]; const Value out8_76278 = c.fn->held_()[5]; return Value(f12691(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_76286, L2_76277, pt_76288, cache2_76285, sc_76276, out8_76278)); }
// e 101046
Value f12787(Value v_76791, Value c2_76792, Value L2_76712, Value p_76782, double h4_76789, Value q2_76783) { 
Value f3_76793 = f12781(v_76791);
(void)({ const Value t174728 = L2_76712; ({ const Value t174729[] = {f12783(p_76782, f3_76793, h4_76789), f12783(p_76782, f3_76793, (-h4_76789)), f12783(q2_76783, f3_76793, (-h4_76789)), f12783(q2_76783, f3_76793, h4_76789), c2_76792, Value(3.0)}; invoke(t174728, NM(1605), SITE(113917), t174729, uint32_t(6)); }); });
return undefined;
}
// D9 101077
Value f12792(Value v_76839) { 
return listed({element(v_76839, 0.0), Value((num(element(v_76839, 1.0)) - 7.0)), element(v_76839, 2.0)});
}
// move 103363
Value w13023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_77791 = c[0]; 
Value S37_77792 = get(self, NM(575), SITE(115081)); Value K_77793 = get(self, NM(968), SITE(115082)); Value B12_77794 = get(self, NM(777), SITE(115083)); Value Z6_77795 = get(self, NM(598), SITE(115084)); Value wind_77796 = get(self, NM(245), SITE(115085));
{ double i_77797 = 0.0;
for (; ({ double t176145 = i_77797; less(Value(t176145), lengthOf(S37_77792, SITE(115086)), 0); }); (void)(i_77797 = (i_77797 + 9.0))) {
if (less(element(S37_77792, (i_77797 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t176150 = ({ const Value t176146 = S37_77792; const Value t176147 = Value((i_77797 + 5.0)); const Value t176148 = element(t176146, t176147); const Value t176149 = add(t176148, dt_77791); put(t176146, t176147, t176149); t176149; }); less(t176150, element(S37_77792, (i_77797 + 4.0)), 3); })) {
{
(void)({ const double t176151 = 0.0; put(S37_77792, Value((i_77797 + 4.0)), Value(t176151)); t176151; });
continue;
}
}
Value m3_77798 = ({ Value t176152 = G.SM_3275; element(t176152, element(S37_77792, (i_77797 + 6.0))); }); double d_77799 = std::exp(((-num(element(m3_77798, 5.0))) * num(dt_77791)));
(void)({ double t176154 = (i_77797 + 2.0); ({ const Value t176153 = add(wind_77796, Value(((num(element(S37_77792, (i_77797 + 2.0))) - num(wind_77796)) * d_77799))); put(S37_77792, Value(t176154), t176153); t176153; }); });
(void)({ double t176157 = (i_77797 + 3.0); ({ const double t176156 = ({ double t176155 = (num(element(S37_77792, (i_77797 + 3.0))) * d_77799); (t176155 + (num(element(m3_77798, 4.0)) * num(dt_77791))); }); put(S37_77792, Value(t176157), Value(t176156)); t176156; }); });
(void)({ const Value t176158 = S37_77792; const Value t176159 = Value(i_77797); const Value t176160 = element(t176158, t176159); const Value t176161 = add(t176160, Value((num(element(S37_77792, (i_77797 + 2.0))) * num(dt_77791)))); put(t176158, t176159, t176161); t176161; });
(void)({ double t176164 = (i_77797 + 1.0); ({ const double t176163 = Jmax(0.03, num(({ Value t176162 = element(S37_77792, (i_77797 + 1.0)); add(t176162, Value((num(element(S37_77792, (i_77797 + 3.0))) * num(dt_77791)))); }))); put(S37_77792, Value(t176164), Value(t176163)); t176163; }); });
}
}
} }
{ double i_77800 = 0.0;
for (; ({ double t176166 = i_77800; less(Value(t176166), lengthOf(K_77793, SITE(115087)), 0); }); (void)(i_77800 = (i_77800 + 6.0))) {
if (less(element(K_77793, (i_77800 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t176167 = K_77793; const Value t176168 = Value((i_77800 + 4.0)); const Value t176169 = element(t176167, t176168); const double t176170 = (num(t176169) - num(dt_77791)); put(t176167, t176168, Value(t176170)); t176170; });
{
double q2_77801 = std::exp(((-1.6) * num(dt_77791)));
(void)({ const Value t176171 = K_77793; const Value t176172 = Value((i_77800 + 2.0)); const Value t176173 = element(t176171, t176172); const double t176174 = (num(t176173) * q2_77801); put(t176171, t176172, Value(t176174)); t176174; });
(void)({ double t176177 = (i_77800 + 3.0); ({ const double t176176 = ({ double t176175 = (num(element(K_77793, (i_77800 + 3.0))) * q2_77801); (t176175 - (G.G10_3268 * num(dt_77791))); }); put(K_77793, Value(t176177), Value(t176176)); t176176; }); });
}
(void)({ const Value t176178 = K_77793; const Value t176179 = Value(i_77800); const Value t176180 = element(t176178, t176179); const Value t176181 = add(t176180, Value((num(element(K_77793, (i_77800 + 2.0))) * num(dt_77791)))); put(t176178, t176179, t176181); t176181; });
(void)({ const Value t176182 = K_77793; const Value t176183 = Value((i_77800 + 1.0)); const Value t176184 = element(t176182, t176183); const Value t176185 = add(t176184, Value((num(element(K_77793, (i_77800 + 3.0))) * num(dt_77791)))); put(t176182, t176183, t176185); t176185; });
if (less(element(K_77793, (i_77800 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t176186 = 0.0; put(K_77793, Value((i_77800 + 1.0)), Value(t176186)); t176186; });
(void)({ const Value t176187 = K_77793; const Value t176188 = Value((i_77800 + 3.0)); const Value t176189 = element(t176187, t176188); const double t176190 = (num(t176189) * (-0.35)); put(t176187, t176188, Value(t176190)); t176190; });
(void)({ const Value t176191 = K_77793; const Value t176192 = Value((i_77800 + 2.0)); const Value t176193 = element(t176191, t176192); const double t176194 = (num(t176193) * 0.7); put(t176191, t176192, Value(t176194)); t176194; });
}
}
}
}
} }
{ double i_77802 = 0.0;
for (; ({ double t176196 = i_77802; less(Value(t176196), lengthOf(B12_77794, SITE(115088)), 0); }); (void)(i_77802 = (i_77802 + 11.0))) {
if ((less(element(B12_77794, (i_77802 + 9.0)), Value(0.0), 1) && less(element(B12_77794, (i_77802 + 9.0)), Value(3.0), 0))) {
{
{
double j_77812 = ((i_77802 / 11.0) * 3.0);
(void)({ const Value t176197 = Z6_77795; const Value t176198 = Value(j_77812); const Value t176199 = element(t176197, t176198); const Value t176200 = add(t176199, Value((num(element(Z6_77795, (j_77812 + 1.0))) * num(dt_77791)))); put(t176197, t176198, t176200); t176200; });
if (equal(element(B12_77794, (i_77802 + 3.0)), Value(0.0))) {
(void)({ const Value t176201 = Z6_77795; const Value t176202 = Value((j_77812 + 1.0)); const Value t176203 = element(t176201, t176202); const double t176204 = (num(t176203) * std::exp(((-num(dt_77791)) * 4.0))); put(t176201, t176202, Value(t176204)); t176204; });
}
}
Value ty_77803 = element(B12_77794, (i_77802 + 8.0)); bool cap3_77804 = ((equal(ty_77803, get(G.BIT_3280, NM(570), SITE(115089))) || equal(ty_77803, get(G.BIT_3280, NM(57), SITE(115090)))) || equal(ty_77803, get(G.BIT_3280, NM(518), SITE(115091)))); bool round13_77805 = (cap3_77804 || equal(ty_77803, get(G.BIT_3280, NM(727), SITE(115092))));
if (equal(element(B12_77794, (i_77802 + 9.0)), Value(2.0))) {
{
(void)({ const Value t176205 = B12_77794; const Value t176206 = Value((i_77802 + 10.0)); const Value t176207 = element(t176205, t176206); const Value t176208 = add(t176207, dt_77791); put(t176205, t176206, t176208); t176208; });
double left_77813 = (2.3 - num(element(B12_77794, (i_77802 + 10.0))));
(void)({ const Value t176209 = B12_77794; const Value t176210 = Value(i_77802); const Value t176211 = element(t176209, t176210); const Value t176212 = add(t176211, Value((num(element(B12_77794, (i_77802 + 2.0))) * num(dt_77791)))); put(t176209, t176210, t176212); t176212; });
(void)({ const Value t176213 = B12_77794; const Value t176214 = Value((i_77802 + 2.0)); const Value t176215 = element(t176213, t176214); const double t176216 = (num(t176215) * std::exp(((-num(dt_77791)) * 2.2))); put(t176213, t176214, Value(t176216)); t176216; });
if ((left_77813 < 0.02)) {
{
(void)({ const double t176217 = 3.0; put(B12_77794, Value((i_77802 + 9.0)), Value(t176217)); t176217; });
(void)({ const double t176218 = 0.03; put(B12_77794, Value((i_77802 + 1.0)), Value(t176218)); t176218; });
}
} else {
(void)({ const Value t176219 = B12_77794; const Value t176220 = Value((i_77802 + 4.0)); const Value t176221 = element(t176219, t176220); const Value t176222 = add(t176221, Value((((5.2 * Jpow((left_77813 / 2.3), (-0.42))) * G.TAU55_3267) * num(dt_77791)))); put(t176219, t176220, t176222); t176222; });
}
continue;
}
}
double air_77806 = (((equal(ty_77803, get(G.BIT_3280, NM(1150), SITE(115093))) || equal(ty_77803, get(G.BIT_3280, NM(2973), SITE(115094)))) || equal(ty_77803, get(G.BIT_3280, NM(555), SITE(115095)))) ? 0.5 : 0.08); double V3_77807 = ({ Value t176223 = element(B12_77794, (i_77802 + 2.0)); Jhypot(num(t176223), num(element(B12_77794, (i_77802 + 3.0)))); }); double dr_77808 = std::exp(((((-air_77806) * V3_77807) * num(dt_77791)) * 0.12));
(void)({ const Value t176224 = B12_77794; const Value t176225 = Value((i_77802 + 2.0)); const Value t176226 = element(t176224, t176225); const double t176227 = (num(t176226) * dr_77808); put(t176224, t176225, Value(t176227)); t176227; });
(void)({ double t176230 = (i_77802 + 3.0); ({ const double t176229 = ({ double t176228 = (num(element(B12_77794, (i_77802 + 3.0))) * dr_77808); (t176228 - (G.G10_3268 * num(dt_77791))); }); put(B12_77794, Value(t176230), Value(t176229)); t176229; }); });
(void)({ const Value t176231 = B12_77794; const Value t176232 = Value(i_77802); const Value t176233 = element(t176231, t176232); const Value t176234 = add(t176233, Value((num(element(B12_77794, (i_77802 + 2.0))) * num(dt_77791)))); put(t176231, t176232, t176234); t176234; });
if (truthy(({ const Value t176238 = ({ const Value t176237 = get(self, NM(851), SITE(115096)); !truthy(t176237) ? t176237 : Value(({ Value t176236 = element(B12_77794, i_77802); less(t176236, Value((num(({ const Value t176235 = get(self, NM(2974), SITE(115097)); !t176235.none() ? t176235 : Value((num(get(get(self, NM(2975), SITE(115098)), NM(514), SITE(115099))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t176238) ? t176238 : Value(less(element(B12_77794, (i_77802 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t176239 = B12_77794; const Value t176240 = Value((i_77802 + 2.0)); const Value t176241 = element(t176239, t176240); const double t176242 = (num(t176241) * (-0.25)); put(t176239, t176240, Value(t176242)); t176242; });
}
(void)({ const Value t176243 = B12_77794; const Value t176244 = Value((i_77802 + 1.0)); const Value t176245 = element(t176243, t176244); const Value t176246 = add(t176245, Value((num(element(B12_77794, (i_77802 + 3.0))) * num(dt_77791)))); put(t176243, t176244, t176246); t176246; });
(void)({ const Value t176247 = B12_77794; const Value t176248 = Value((i_77802 + 4.0)); const Value t176249 = element(t176247, t176248); const Value t176250 = add(t176249, Value((num(element(B12_77794, (i_77802 + 5.0))) * num(dt_77791)))); put(t176247, t176248, t176250); t176250; });
Value low9_77809 = (round13_77805 ? element(B12_77794, (i_77802 + 6.0)) : Value(Jmax(0.015, ({ double t176252 = (({ double t176251 = std::fabs(std::sin(num(element(B12_77794, (i_77802 + 4.0))))); (t176251 * num(element(B12_77794, (i_77802 + 6.0)))); }) * 0.5); (t176252 + (num(element(B12_77794, (i_77802 + 7.0))) * 0.5)); }))));
if (less(element(B12_77794, (i_77802 + 1.0)), low9_77809, 3)) {
continue;
}
(void)({ const Value t176253 = low9_77809; put(B12_77794, Value((i_77802 + 1.0)), t176253); t176253; });
Value vy_77810 = element(B12_77794, (i_77802 + 3.0));
if (less(vy_77810, Value((-0.35)), 0)) {
{
(void)({ double t176256 = (i_77802 + 3.0); ({ const double t176255 = ({ double t176254 = (-num(vy_77810)); (t176254 * num(element(G.BOUNCE_3281, ty_77803))); }); put(B12_77794, Value(t176256), Value(t176255)); t176255; }); });
(void)({ const Value t176257 = B12_77794; const Value t176258 = Value((i_77802 + 2.0)); const Value t176259 = element(t176257, t176258); const double t176260 = (num(t176259) * (1.0 - (num(element(G.GRIP_3282, ty_77803)) * 0.4))); put(t176257, t176258, Value(t176260)); t176260; });
(void)({ double t176264 = (i_77802 + 5.0); ({ const double t176263 = (round13_77805 ? ({ double t176261 = (-num(element(B12_77794, (i_77802 + 2.0)))); (t176261 / num(element(B12_77794, (i_77802 + 6.0)))); }) : ({ double t176262 = (num(element(B12_77794, (i_77802 + 5.0))) * 0.6); (t176262 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_77794, Value(t176264), Value(t176263)); t176263; }); });
continue;
}
}
(void)({ const double t176265 = 0.0; put(B12_77794, Value((i_77802 + 3.0)), Value(t176265)); t176265; });
double f3_77811 = (({ double t176267 = ({ Value t176266 = element(G.GRIP_3282, ty_77803); (num(t176266) * G.G10_3268); }); (t176267 * (cap3_77804 ? 0.35 : (equal(ty_77803, get(G.BIT_3280, NM(727), SITE(115100))) ? 0.4 : 1.0))); }) * num(dt_77791));
(void)({ double t176270 = (i_77802 + 2.0); ({ const double t176269 = ((std::fabs(num(element(B12_77794, (i_77802 + 2.0)))) <= f3_77811) ? 0.0 : ({ Value t176268 = element(B12_77794, (i_77802 + 2.0)); (num(t176268) - (Jsign(num(element(B12_77794, (i_77802 + 2.0)))) * f3_77811)); })); put(B12_77794, Value(t176270), Value(t176269)); t176269; }); });
if (round13_77805) {
(void)({ double t176273 = (i_77802 + 5.0); ({ const double t176272 = ({ double t176271 = (-num(element(B12_77794, (i_77802 + 2.0)))); (t176271 / num(element(B12_77794, (i_77802 + 6.0)))); }); put(B12_77794, Value(t176273), Value(t176272)); t176272; }); });
} else {
{
double flat9_77814 = (Jround((num(element(B12_77794, (i_77802 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t176274 = B12_77794; const Value t176275 = Value((i_77802 + 4.0)); const Value t176276 = element(t176274, t176275); const Value t176277 = add(t176276, Value(({ double t176278 = (flat9_77814 - num(element(B12_77794, (i_77802 + 4.0)))); (t176278 * Jmin(1.0, (num(dt_77791) * 14.0))); }))); put(t176274, t176275, t176277); t176277; });
(void)({ const Value t176279 = B12_77794; const Value t176280 = Value((i_77802 + 5.0)); const Value t176281 = element(t176279, t176280); const double t176282 = (num(t176281) * std::exp(((-num(dt_77791)) * 12.0))); put(t176279, t176280, Value(t176282)); t176282; });
}
}
if (cap3_77804) {
{
if (((!truthy(get(self, NM(2039), SITE(115101))) || less(get(get(self, NM(2039), SITE(115102)), NM(104), SITE(115103)), Value(0.9), 1)) && (std::fabs(num(element(B12_77794, (i_77802 + 2.0)))) < 0.45))) {
{
(void)({ const double t176283 = 2.0; put(B12_77794, Value((i_77802 + 9.0)), Value(t176283)); t176283; });
(void)({ const double t176284 = 0.0; put(B12_77794, Value((i_77802 + 10.0)), Value(t176284)); t176284; });
(void)({ const double t176285 = 0.0; put(B12_77794, Value((i_77802 + 4.0)), Value(t176285)); t176285; });
}
}
}
} else {
if ((equal(element(B12_77794, (i_77802 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_77794, (i_77802 + 5.0)))) < 0.2))) {
{
(void)({ const double t176286 = 3.0; put(B12_77794, Value((i_77802 + 9.0)), Value(t176286)); t176286; });
if (!round13_77805) {
{
(void)({ double t176288 = (i_77802 + 4.0); ({ const double t176287 = (Jround((num(element(B12_77794, (i_77802 + 4.0))) / M_PI)) * M_PI); put(B12_77794, Value(t176288), Value(t176287)); t176287; }); });
(void)({ double t176290 = (i_77802 + 1.0); ({ const double t176289 = (num(element(B12_77794, (i_77802 + 7.0))) * 0.5); put(B12_77794, Value(t176290), Value(t176289)); t176289; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// function 104590
Value w13092(const Call& c) { (void)c;   const double d2_78076 = num(c.fn->held_()[0]);  Value v_78077 = c[0]; 
return Value((num(v_78077) * d2_78076));
}
// function 104816
Value w13150(const Call& c) { (void)c;   const Value X2_78305 = c.fn->held_()[0]; const Value r_78306 = c.fn->held_()[1];  Value q2_78310 = c[0]; 
return Value(({ double t177387 = std::fabs((num(X2_78305) - num(get(q2_78310, NM(64), SITE(116132))))); less(Value(t177387), add(Value(60.0), r_78306), 0); }));
}
// function 105003
Value w13194(const Call& c) { (void)c;   Box* X_78508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_78514 = c[0]; 
return Value((({ Value t177785 = X_78508->v; less(t177785, Value((num(get(i_78514, NM(64), SITE(116428))) - 5.0)), 1); }) && ({ Value t177786 = X_78508->v; less(t177786, add(get(i_78514, NM(65), SITE(116429)), Value(5.0)), 0); })));
}
// RGN 105144
Value w13224(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_78655 = c.fn->held_()[0];  Value X_78670 = c[0]; 
const Value t178094 = listOf(({ const Value t178092 = w_78655; ({ const Value t178093[] = {X_78670}; invoke(t178092, NM(379), SITE(116694), t178093, uint32_t(1)); }); })); Value a2_78671 = element(t178094, 0.0); Value b_78672 = element(t178094, 1.0); Value t_78673 = element(t178094, 2.0);
return ({ const Value t178095[] = {({ const Value t178096 = get(element(get(get(self, NM(63), SITE(116695)), NM(351), SITE(116696)), a2_78671), NM(871), SITE(116697)); truthy(t178096) ? t178096 : Value(0.0); }), ({ const Value t178097 = get(element(get(get(self, NM(63), SITE(116698)), NM(351), SITE(116699)), b_78672), NM(871), SITE(116700)); truthy(t178097) ? t178097 : Value(0.0); }), t_78673}; call(G.mix_26, undefined, t178095, uint32_t(3)); });
}
// function 105718
Value w13310(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_79335 = c[0]; 
return ({ const Value t179201 = self; ({ const Value t179202[] = {k_79335, Value(G.PIECE_3352), Value(10.0), G.NEARD_3361, Value(true)}; invoke(t179201, NM(3010), SITE(117967), t179202, uint32_t(5)); }); });
}
// making 105834
static Sleeper g13324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_79373 = c[0]; 
Box* kind3_79384 = box();
Value c2_79374 = get(self, NM(110), SITE(118152)); const Value t179372 = q2_79373; needObject(t179372); Value a2_79375 = get(t179372, NM(75), SITE(118153)); Value W8_79376 = get(t179372, NM(747), SITE(118154)); Value H6_79377 = get(t179372, NM(186), SITE(118155)); Value F6_79378 = get(t179372, NM(255), SITE(118156)); Value B12_79379 = (truthy(({ const Value t179375 = get(self, NM(67), SITE(118162)); !truthy(t179375) ? t179375 : Value((std::fabs(({ Value t179374 = get(get(q2_79373, NM(103), SITE(118163)), NM(64), SITE(118164)); (num(t179374) - num(get(get(self, NM(67), SITE(118165)), NM(6), SITE(118166)))); })) < 6000.0)); })) ? get(self, NM(67), SITE(118157)) : ({ const Value t179373 = made(SHAPE(1917), {a2_79375, Value(0.0), get(get(q2_79373, NM(103), SITE(118158)), NM(64), SITE(118159)), construct(global(NM(375), SITE(118160)), nullptr, uint32_t(0))}); set(self, NM(67), t179373, SITE(118161)); t179373; }));
(void)({ const Value t179376 = B12_79379; const Value t179378 = get(t179376, NM(1171), SITE(118167)); const Value t179379 = add(t179378, ({ const Value t179380[] = {Value((num(a2_79375) - num(get(B12_79379, NM(75), SITE(118168)))))}; call(G.wrap_3379, undefined, t179380, uint32_t(1)); })); set(t179376, NM(1171), t179379, SITE(118169)); t179379; });
(void)({ const Value t179381 = a2_79375; set(B12_79379, NM(75), t179381, SITE(118170)); t179381; });
(void)({ const Value t179382 = get(get(q2_79373, NM(103), SITE(118171)), NM(64), SITE(118172)); set(B12_79379, NM(6), t179382, SITE(118173)); t179382; });
Value stay_79380 = made(SHAPE(1918), {get(B12_79379, NM(64), SITE(118174)), get(B12_79379, NM(1171), SITE(118175)), get(get(q2_79373, NM(103), SITE(118176)), NM(64), SITE(118177)), get(B12_79379, NM(586), SITE(118178)), ({ const Value t179383 = get(get(q2_79373, NM(103), SITE(118179)), NM(105), SITE(118180)); truthy(t179383) ? t179383 : Value(0.0); }), Value(array())}); double low9_79381 = (({ double t179384 = (num(H6_79377) - (G.DOWN_3377 * num(F6_79378))); (t179384 + ((num(F6_79378) / 30.0) * 4.6)); }) / num(H6_79377));
if ((!equal(get(self, NM(747), SITE(118181)), W8_79376) || !equal(get(self, NM(186), SITE(118182)), H6_79377))) {
{
(void)({ const Value t179385 = W8_79376; set(self, NM(747), t179385, SITE(118183)); t179385; });
(void)({ const Value t179386 = H6_79377; set(self, NM(186), t179386, SITE(118184)); t179386; });
(void)({ const Value t179387 = W8_79376; set(get(c2_79374, NM(1476), SITE(118185)), NM(51), t179387, SITE(118186)); t179387; });
(void)({ const Value t179388 = H6_79377; set(get(c2_79374, NM(1476), SITE(118187)), NM(344), t179388, SITE(118188)); t179388; });
}
}
Box* r_79382 = box(undefined);
Value one7_79383 = Value(function(w13325, "one7", 1, {Value(reinterpret_cast<uint64_t>(kind3_79384), 0), stay_79380, c2_79374, W8_79376, H6_79377, q2_79373, F6_79378, a2_79375, Value(low9_79381), Value(reinterpret_cast<uint64_t>(r_79382), 0), self}, 2)); kind3_79384->v = get(({ const Value t179389[] = {get(self, NM(30), SITE(118189))}; call(G.heavenOf_1281, undefined, t179389, uint32_t(1)); }), NM(1133), SITE(118190));
Value d0_79385 = Value(0.0);
{ double i_79395 = 0.0;
for (; (i_79395 < 40.0); (i_79395 = (i_79395 + 1.0))) {
{
(void)({ const Value t179391[] = {Value(true)}; call(one7_79383, undefined, t179391, uint32_t(1)); });
if (((i_79395 > 1.0) && !truthy(get(({ const Value t179392[] = {get(self, NM(30), SITE(118191))}; call(G.heavenOf_1281, undefined, t179392, uint32_t(1)); }), NM(903), SITE(118192))))) {
break;
}
(void)({ Value t179393 = d0_79385; if (!truthy(t179393)) { t179393 = ({ const Value t179395 = get(({ const Value t179394[] = {get(self, NM(30), SITE(118193))}; call(G.heavenOf_1281, undefined, t179394, uint32_t(1)); }), NM(2699), SITE(118194)); truthy(t179395) ? t179395 : Value(1.0); }); d0_79385 = t179393; } t179393; });
(void)(co_await Rest{Value(({ double t179399 = (0.05 + (0.15 * (1.0 - ({ Value t179397 = get(({ const Value t179396[] = {get(self, NM(30), SITE(118195))}; call(G.heavenOf_1281, undefined, t179396, uint32_t(1)); }), NM(2699), SITE(118196)); (num(t179397) / num(d0_79385)); })))); (t179399 + ({ double t179398 = (0.3 * i_79395); (t179398 / (i_79395 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(30), SITE(118197)), NM(63), SITE(118198)), NM(827), SITE(118199)))) {
{
(void)(co_await Each{({ const Value t179401 = ({ const Value t179400[] = {get(self, NM(30), SITE(118200))}; call(G.heavenOf_1281, undefined, t179400, uint32_t(1)); }); invoke(t179401, NM(3015), SITE(118201), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one7_79383, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t179404 = ({ const bool t179402 = !truthy(get(self, NM(1330), SITE(118202))); t179402 ? Value(t179402) : get(q2_79373, NM(1254), SITE(118203)); }); truthy(t179404) ? t179404 : Value((std::fabs(({ Value t179403 = get(get(q2_79373, NM(103), SITE(118204)), NM(64), SITE(118205)); (num(t179403) - num(get(get(self, NM(1330), SITE(118206)), NM(64), SITE(118207)))); })) > 5200.0)); }))) {
(void)({ const Value t179405 = made(SHAPE(1919), {get(get(q2_79373, NM(103), SITE(118208)), NM(64), SITE(118209)), a2_79375}); set(self, NM(1330), t179405, SITE(118210)); t179405; });
}
double off3_79386 = ((-num(({ const Value t179406[] = {Value((num(a2_79375) - num(get(get(self, NM(1330), SITE(118211)), NM(75), SITE(118212)))))}; call(G.wrap_3379, undefined, t179406, uint32_t(1)); }))) * num(F6_79378));
double top2_79387 = Jmax(0.0, std::floor(({ Value t179407 = get(r_79382->v, NM(587), SITE(118213)); (num(t179407) - (0.62 * num(F6_79378))); }))); double HH2_79388 = (num(H6_79377) - top2_79387); Value far6_79389 = ({ const Value t179409 = self; Value t179408 = get(t179409, NM(312), SITE(118214)); if (!truthy(t179408)) { t179408 = ({ const Value t179412 = ({ const Value t179410 = global(NM(31), SITE(118216)); ({ const Value t179411[] = {TX(310)}; invoke(t179410, NM(604), SITE(118217), t179411, uint32_t(1)); }); }); ({ const Value t179413[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t179412, NM(605), SITE(118218), t179413, uint32_t(2)); }); }); set(t179409, NM(312), t179408, SITE(118215)); } t179408; });
if ((!equal(get(get(far6_79389, NM(1476), SITE(118219)), NM(51), SITE(118220)), W8_79376) || !equal(get(get(far6_79389, NM(1476), SITE(118221)), NM(344), SITE(118222)), Value(HH2_79388)))) {
{
(void)({ const Value t179414 = W8_79376; set(get(far6_79389, NM(1476), SITE(118223)), NM(51), t179414, SITE(118224)); t179414; });
(void)({ const double t179415 = HH2_79388; set(get(far6_79389, NM(1476), SITE(118225)), NM(344), Value(t179415), SITE(118226)); t179415; });
}
} else {
{
(void)({ const Value t179416 = far6_79389; ({ const Value t179417[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t179416, NM(1020), SITE(118227), t179417, uint32_t(6)); }); });
(void)({ const Value t179418 = far6_79389; ({ const Value t179419[] = {Value(0.0), Value(0.0), W8_79376, Value(HH2_79388)}; invoke(t179418, NM(1723), SITE(118228), t179419, uint32_t(4)); }); });
}
}
(void)({ Value t179421 = made(SHAPE(1833), {Value(0.0), Value((-top2_79387)), W8_79376, H6_79377}); Value t179422 = get(self, NM(30), SITE(118229)); f1924(far6_79389, t179421, t179422, ({ Obj* t179420 = object(15); copyInto(t179420, get(q2_79373, NM(103), SITE(118230))); t179420->put(NM(105), get(self, NM(2490), SITE(118231))); t179420->put(NM(64), get(get(self, NM(1330), SITE(118232)), NM(64), SITE(118233))); t179420->put(NM(1322), null); t179420->put(NM(6), Value(0.5)); t179420->put(NM(137), Value((num(F6_79378) / 30.0))); t179420->put(NM(1323), Value(1.0)); t179420->put(NM(183), Value(0.0)); t179420->put(NM(70), Value(0.0)); t179420->put(NM(833), Value(0.0)); t179420->put(NM(296), a2_79375); t179420->put(NM(267), TX(1746)); t179420->put(NM(40), Value(true)); t179420->put(NM(718), Value(off3_79386)); t179420->put(NM(429), Value(low9_79381)); Value{t179420}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet9_79390 = Value(function(w13326, "sheet9", 2, {self}, 2));
Value all6_79391 = ({ const Value t179424 = self; Value t179423 = get(t179424, NM(3016), SITE(118234)); if (!truthy(t179423)) { t179423 = construct(global(NM(433), SITE(118236)), nullptr, uint32_t(0)); set(t179424, NM(3016), t179423, SITE(118235)); } t179423; }); Value clouds2_79392 = Value(array());
for (Walk t179425(get(stay_79380, NM(73), SITE(118237))); t179425.next();) { Value e_79401 = t179425.now();
{
Value p_79402 = get(e_79401, NM(529), SITE(118238));
if (!truthy(get(p_79402, NM(653), SITE(118239)))) {
continue;
}
if ((({ Value t179426 = get(p_79402, NM(2323), SITE(118240)); !equal(t179426, get(p_79402, NM(6), SITE(118241))); }) || !truthy(get(p_79402, NM(1302), SITE(118242))))) {
{
Value t_79403 = ({ const Value t179427 = get(self, NM(286), SITE(118243)); ({ const Value t179428[] = {get(p_79402, NM(594), SITE(118244)), get(p_79402, NM(1134), SITE(118245)), Value(false)}; invoke(t179427, NM(1302), SITE(118246), t179428, uint32_t(3)); }); });
(void)({ const Value t179429 = get(self, NM(286), SITE(118247)); ({ const Value t179430[] = {t_79403, get(p_79402, NM(653), SITE(118248)), Value(0.0), Value(0.0), Value(false)}; invoke(t179429, NM(143), SITE(118249), t179430, uint32_t(5)); }); });
if (truthy(get(p_79402, NM(1302), SITE(118250)))) {
(void)({ const Value t179431 = get(self, NM(286), SITE(118251)); ({ const Value t179432[] = {get(p_79402, NM(1302), SITE(118252))}; invoke(t179431, NM(908), SITE(118253), t179432, uint32_t(1)); }); });
}
(void)({ const Value t179433 = t_79403; set(p_79402, NM(1302), t179433, SITE(118254)); t179433; });
(void)({ const Value t179434 = get(p_79402, NM(6), SITE(118255)); set(p_79402, NM(2323), t179434, SITE(118256)); t179434; });
(void)({ const Value t179435 = all6_79391; ({ const Value t179436[] = {p_79402}; invoke(t179435, NM(437), SITE(118257), t179436, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_79392, SITE(118258))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t179437 = clouds2_79392; ({ const Value t179438[] = {made(SHAPE(1920), {get(e_79401, NM(1), SITE(118259)), get(get(p_79402, NM(1302), SITE(118260)), NM(1), SITE(118261)), get(e_79401, NM(1184), SITE(118262)), get(e_79401, NM(88), SITE(118263)), get(e_79401, NM(1178), SITE(118264)), get(e_79401, NM(30), SITE(118265)), get(e_79401, NM(167), SITE(118266)), get(e_79401, NM(242), SITE(118267)), get(e_79401, NM(584), SITE(118268)), get(e_79401, NM(151), SITE(118269)), get(e_79401, NM(1156), SITE(118270))})}; invoke(t179437, NM(5), SITE(118271), t179438, uint32_t(1)); }); });
}
}
for (Walk t179439(all6_79391); t179439.next();) { Value p_79404 = t179439.now();
if (!truthy(get(p_79404, NM(653), SITE(118272)))) {
{
(void)({ const Value t179440 = get(self, NM(286), SITE(118273)); ({ const Value t179441[] = {get(p_79404, NM(1302), SITE(118274))}; invoke(t179440, NM(908), SITE(118275), t179441, uint32_t(1)); }); });
(void)({ const Value t179442 = null; set(p_79404, NM(1302), t179442, SITE(118276)); t179442; });
(void)({ const Value t179443 = all6_79391; ({ const Value t179444[] = {p_79404}; invoke(t179443, NM(476), SITE(118277), t179444, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(1921), {({ const Value t179445[] = {get(self, NM(117), SITE(118278)), get(c2_79374, NM(1476), SITE(118279))}; call(sheet9_79390, undefined, t179445, uint32_t(2)); }), a2_79375, get(r_79382->v, NM(587), SITE(118280)), W8_79376, H6_79377, F6_79378, ({ const Value t179446[] = {({ const Value t179448 = self; Value t179447 = get(t179448, NM(3019), SITE(118281)); if (!truthy(t179447)) { t179447 = Value(array()); set(t179448, NM(3019), t179447, SITE(118282)); } t179447; }), get(far6_79389, NM(1476), SITE(118283))}; call(sheet9_79390, undefined, t179446, uint32_t(2)); }), Value(top2_79387), Value(HH2_79388), clouds2_79392, get(get(q2_79373, NM(103), SITE(118284)), NM(64), SITE(118285)), ({ const Value t179450 = get(({ const Value t179449[] = {get(self, NM(30), SITE(118286))}; call(G.heavenOf_1281, undefined, t179449, uint32_t(1)); }), NM(1237), SITE(118287)); truthy(t179450) ? t179450 : listed({Value(0.0), Value(0.0)}); })});
}
Value w13324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g13324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// size 105948
Value w13329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79406 = c[0]; Value h4_79407 = c[1]; Value f3_79408 = c[2]; Value dpr2_79409 = c[3]; 
Value f1_79410 = ({ const Value t179496 = get(self, NM(67), SITE(118334)); truthy(t179496) ? t179496 : Value((less(w_79406, h4_79407, 1) ? (num(h4_79407) * 0.86) : (num(w_79406) * 0.76))); }); double wide4_79411 = Jmin(num(f3_79408), (num(f1_79410) * 0.85)); double up6_79412 = (((G.TOP7_3378 * num(h4_79407)) / wide4_79411) + 0.27); double half5_79413 = ({ double t179497 = std::atan(((num(w_79406) / 2.0) / wide4_79411)); (t179497 + G.EDGE3_3383); }); double B12_79414 = ((2.0 * half5_79413) * num(f1_79410)); double A3_79415 = ((up6_79412 + G.DOWN_3377) * num(f1_79410)); double q2_79416 = Jmin(Jmin(Jmin(num(dpr2_79409), 2.0), (2048.0 / B12_79414)), std::sqrt((2700000.0 / (A3_79415 * B12_79414)))); double W8_79417 = Jround((B12_79414 * q2_79416)); double H6_79418 = Jround((A3_79415 * q2_79416)); double F6_79419 = (num(f1_79410) * q2_79416);
if (truthy(({ const Value t179503 = ({ const Value t179502 = ({ const Value t179499 = ({ const Value t179498 = get(self, NM(747), SITE(118335)); !truthy(t179498) ? t179498 : Value((std::fabs((num(get(self, NM(747), SITE(118336))) - W8_79417)) < (W8_79417 * 0.1))); }); !truthy(t179499) ? t179499 : Value((std::fabs((num(get(self, NM(255), SITE(118337))) - F6_79419)) < (F6_79419 * 0.2))); }); !truthy(t179502) ? t179502 : Value((({ double t179501 = ({ Value t179500 = get(self, NM(186), SITE(118338)); (num(t179500) / num(get(self, NM(255), SITE(118339)))); }); (t179501 - G.DOWN_3377); }) > (up6_79412 - 0.1))); }); !truthy(t179503) ? t179503 : Value(less(get(self, NM(186), SITE(118340)), Value((H6_79418 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t179504 = W8_79417; set(self, NM(747), Value(t179504), SITE(118341)); t179504; });
(void)({ const double t179505 = H6_79418; set(self, NM(186), Value(t179505), SITE(118342)); t179505; });
(void)({ const double t179506 = F6_79419; set(self, NM(255), Value(t179506), SITE(118343)); t179506; });
(void)({ const bool t179507 = true; set(self, NM(3023), Value(t179507), SITE(118344)); t179507; });
return undefined;
}
// function 106025
Value w13335(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_79435 = c.fn->held_()[0]; const Value q2_79433 = c.fn->held_()[1]; const bool first3_79434 = truthy(c.fn->held_()[2]);  Value n3_79437 = c[0]; Value i_79438 = c[1]; 
Value t_79439 = ({ const Value t179591 = get(self, NM(1302), SITE(118438)); ({ const Value t179592[] = {get(n3_79437, NM(104), SITE(118439))}; invoke(t179591, NM(159), SITE(118440), t179592, uint32_t(1)); }); });
if (!truthy(t_79439)) {
return undefined;
}
Value e_79440 = ({ const Value t179593 = F6_79435; ({ const Value t179594[] = {get(n3_79437, NM(1), SITE(118441))}; invoke(t179593, NM(159), SITE(118442), t179594, uint32_t(1)); }); });
if (!truthy(e_79440)) {
(void)({ const Value t179595 = F6_79435; ({ const Value t179596[] = {get(n3_79437, NM(1), SITE(118443)), (e_79440 = made(SHAPE(1923), {({ Value t179597 = get(q2_79433, NM(75), SITE(118444)); add(t179597, get(n3_79437, NM(1184), SITE(118445))); }), get(n3_79437, NM(88), SITE(118446)), get(q2_79433, NM(64), SITE(118447)), t_79439, null, Value(0.0), (first3_79434 ? get(n3_79437, NM(242), SITE(118448)) : Value(0.0)), get(n3_79437, NM(584), SITE(118449)), ({ const Value t179598[] = {get(n3_79437, NM(584), SITE(118450))}; call(G.lifeOf_3384, undefined, t179598, uint32_t(1)); }), get(n3_79437, NM(30), SITE(118451)), get(n3_79437, NM(167), SITE(118452)), get(n3_79437, NM(1178), SITE(118453)), Value(0.0), Value(0.0)}))}; invoke(t179595, NM(162), SITE(118454), t179596, uint32_t(2)); }); });
} else {
{
(void)({ const Value t179599 = self; ({ const Value t179600[] = {e_79440, Value(({ Value t179601 = get(self, NM(6), SITE(118455)); (num(t179601) - num(get(e_79440, NM(64), SITE(118456)))); })), Value(0.0), get(self, NM(1180), SITE(118457))}; invoke(t179599, NM(2459), SITE(118458), t179600, uint32_t(4)); }); });
double Z6_79441 = Jmax(600.0, ({ Value t179603 = get(n3_79437, NM(88), SITE(118459)); (num(t179603) - ({ Value t179602 = get(e_79440, NM(64), SITE(118460)); (num(t179602) - num(get(q2_79433, NM(64), SITE(118461)))); })); })); Value A3_79442 = ({ Value t179608 = get(self, NM(1180), SITE(118462)); add(t179608, Value((({ Value t179607 = ({ const Value t179604[] = {Value(({ Value t179606 = ({ Value t179605 = get(q2_79433, NM(75), SITE(118463)); add(t179605, get(n3_79437, NM(1184), SITE(118464))); }); (num(t179606) - num(get(self, NM(1180), SITE(118465)))); }))}; call(G.wrap_3379, undefined, t179604, uint32_t(1)); }); (num(t179607) * num(get(n3_79437, NM(88), SITE(118466)))); }) / Z6_79441))); });
(void)({ Value t179611 = e_79440; ({ const Value t179610 = ({ const Value t179609[] = {Value((num(A3_79442) - num(get(e_79440, NM(1369), SITE(118467)))))}; call(G.wrap_3379, undefined, t179609, uint32_t(1)); }); set(t179611, NM(906), t179610, SITE(118468)); t179610; }); });
(void)({ Value t179613 = e_79440; ({ const double t179612 = (Z6_79441 - num(get(e_79440, NM(88), SITE(118469)))); set(t179613, NM(513), Value(t179612), SITE(118470)); t179612; }); });
if (!equal(t_79439, ({ const Value t179614 = get(e_79440, NM(3035), SITE(118471)); truthy(t179614) ? t179614 : get(e_79440, NM(104), SITE(118472)); }))) {
{
if (truthy(get(e_79440, NM(3035), SITE(118473)))) {
(void)({ Value t179616 = e_79440; ({ const Value t179615 = get(e_79440, NM(3035), SITE(118474)); set(t179616, NM(104), t179615, SITE(118475)); t179615; }); });
}
(void)({ const Value t179617 = t_79439; set(e_79440, NM(3035), t179617, SITE(118476)); t179617; });
(void)({ const double t179618 = 0.0; set(e_79440, NM(200), Value(t179618), SITE(118477)); t179618; });
}
}
}
}
(void)({ const Value t179619 = i_79438; set(e_79440, NM(97), t179619, SITE(118478)); t179619; });
(void)({ Value t179621 = e_79440; ({ const Value t179620 = get(n3_79437, NM(242), SITE(118479)); set(t179621, NM(81), t179620, SITE(118480)); t179620; }); });
(void)({ Value t179626 = e_79440; ({ const Value t179625 = ({ Value t179624 = get(n3_79437, NM(584), SITE(118481)); add(t179624, Value(({ double t179623 = ({ Value t179622 = get(e_79440, NM(64), SITE(118482)); (num(t179622) - num(get(q2_79433, NM(64), SITE(118483)))); }); (t179623 / num(get(n3_79437, NM(151), SITE(118484)))); }))); }); set(t179626, NM(584), t179625, SITE(118485)); t179625; }); });
(void)({ Value t179628 = e_79440; ({ const Value t179627 = get(n3_79437, NM(151), SITE(118486)); set(t179628, NM(151), t179627, SITE(118487)); t179627; }); });
(void)({ Value t179630 = e_79440; ({ const Value t179629 = get(n3_79437, NM(30), SITE(118488)); set(t179630, NM(3036), t179629, SITE(118489)); t179629; }); });
(void)({ Value t179632 = e_79440; ({ const Value t179631 = get(n3_79437, NM(167), SITE(118490)); set(t179632, NM(2742), t179631, SITE(118491)); t179631; }); });
(void)({ Value t179634 = e_79440; ({ const Value t179633 = get(n3_79437, NM(1178), SITE(118492)); set(t179634, NM(3037), t179633, SITE(118493)); t179633; }); });
(void)({ Value t179636 = e_79440; ({ const Value t179635 = get(n3_79437, NM(1156), SITE(118494)); set(t179636, NM(1156), t179635, SITE(118495)); t179635; }); });
return undefined;
}
// draw 106123
Value w13339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79472 = c[0]; const Value t179789 = c[1]; needObject(t179789); Value yaw_79473 = get(t179789, NM(576), SITE(118634)); Value f3_79474 = get(t179789, NM(166), SITE(118635)); Value w_79475 = get(t179789, NM(30), SITE(118636)); Value h4_79476 = get(t179789, NM(167), SITE(118637)); Value yh_79477 = get(t179789, NM(587), SITE(118638)); Value t179790 = get(t179789, NM(521), SITE(118639)); if (t179790.undef()) t179790 = Value(0.0); Value roll4_79478 = t179790; Value t179791 = get(t179789, NM(528), SITE(118640)); if (t179791.undef()) t179791 = Value(0.0); Value mid6_79479 = t179791; Value hor_79480 = get(t179789, NM(246), SITE(118641)); Value t179792 = get(t179789, NM(1311), SITE(118642)); if (t179792.undef()) t179792 = Value(0.0); Value mist5_79481 = t179792; Value t179793 = get(t179789, NM(105), SITE(118643)); if (t179793.undef()) t179793 = Value(0.0); Value time_79482 = t179793; Value t179794 = get(t179789, NM(189), SITE(118644)); if (t179794.undef()) t179794 = Value(0.0); Value dark4_79483 = t179794; Value t179795 = get(t179789, NM(161), SITE(118645)); if (t179795.undef()) t179795 = Value(1.0); Value clear2_79484 = t179795; 
(void)({ const double t179796 = std::atan(((num(w_79475) / 2.0) / num(f3_79474))); set(self, NM(321), Value(t179796), SITE(118646)); t179796; });
const Value t179797 = listOf(get(self, NM(117), SITE(118647))); Value p_79485 = element(t179797, 0.0); Value q2_79486 = element(t179797, 1.0);
Value A3_79489 = ({ Value t179799; t179799 = ({ const Value t179800 = p_79485; if (t179800.none()) goto L179798; get(t179800, NM(104), SITE(118648)); }); L179798: t179799; }); Value B12_79490 = ({ Value t179802; t179802 = ({ const Value t179803 = q2_79486; if (t179803.none()) goto L179801; get(t179803, NM(104), SITE(118649)); }); L179801: t179802; });
if (!truthy(A3_79489)) {
return Value(false);
}
Value g_79491 = get(gl_79472, NM(201), SITE(118650)); Value lean5_79492 = listed({Value(std::sin(num(roll4_79478))), Value(std::cos(num(roll4_79478))), Value((num(w_79475) / num(h4_79476))), mid6_79479});
(void)({ const Value t179804 = g_79491; ({ const Value t179805[] = {get(g_79491, NM(3030), SITE(118651))}; invoke(t179804, NM(3029), SITE(118652), t179805, uint32_t(1)); }); });
(void)({ const Value t179806 = g_79491; ({ const Value t179807[] = {get(g_79491, NM(1711), SITE(118653))}; invoke(t179806, NM(3029), SITE(118654), t179807, uint32_t(1)); }); });
(void)({ const Value t179808 = gl_79472; ({ const Value t179809[] = {A3_79489, Value(0.0)}; invoke(t179808, NM(899), SITE(118655), t179809, uint32_t(2)); }); });
(void)({ const Value t179810 = gl_79472; ({ const Value t179811[] = {({ const Value t179812 = B12_79490; truthy(t179812) ? t179812 : A3_79489; }), Value(1.0)}; invoke(t179810, NM(899), SITE(118656), t179811, uint32_t(2)); }); });
(void)({ const Value t179813 = gl_79472; ({ const Value t179814[] = {TX(1258), made(SHAPE(1925), {Value(0.0), Value(1.0), (truthy(B12_79490) ? get(self, NM(104), SITE(118657)) : Value(0.0)), f13340(p_79485, yaw_79473), f13340((truthy(B12_79490) ? q2_79486 : p_79485), yaw_79473), listed({Value(f13341(p_79485)), Value(f13341((truthy(B12_79490) ? q2_79486 : p_79485)))}), listed({Value(((num(w_79475) / 2.0) / num(f3_79474))), Value(((num(h4_79476) / 2.0) / num(f3_79474))), Value((1.0 - ((2.0 * num(yh_79477)) / num(h4_79476))))}), hor_79480, listed({Value((1.0 - ((2.0 * num(yh_79477)) / num(h4_79476)))), mist5_79481}), lean5_79492})}; invoke(t179813, NM(573), SITE(118658), t179814, uint32_t(2)); }); });
(void)({ const Value t179815 = g_79491; ({ const Value t179816[] = {get(get(gl_79472, NM(1605), SITE(118659)), NM(150), SITE(118660))}; invoke(t179815, NM(3031), SITE(118661), t179816, uint32_t(1)); }); });
(void)({ const Value t179817 = g_79491; ({ const Value t179818[] = {get(g_79491, NM(3032), SITE(118662)), Value(0.0), Value(4.0)}; invoke(t179817, NM(3033), SITE(118663), t179818, uint32_t(3)); }); });
(void)({ const Value t179819 = g_79491; ({ const Value t179820[] = {get(g_79491, NM(1711), SITE(118664))}; invoke(t179819, NM(1712), SITE(118665), t179820, uint32_t(1)); }); });
(void)({ const Value t179821 = g_79491; ({ const Value t179822[] = {get(g_79491, NM(3040), SITE(118666)), get(g_79491, NM(3041), SITE(118667)), get(g_79491, NM(3042), SITE(118668)), get(g_79491, NM(3040), SITE(118669))}; invoke(t179821, NM(3043), SITE(118670), t179822, uint32_t(4)); }); });
Value see3_79493 = made(SHAPE(1926), {listed({Value(((num(w_79475) / 2.0) / num(f3_79474))), Value(((num(h4_79476) / 2.0) / num(f3_79474))), Value((1.0 - ((2.0 * num(yh_79477)) / num(h4_79476))))}), hor_79480, listed({Value((1.0 - ((2.0 * num(yh_79477)) / num(h4_79476)))), mist5_79481}), lean5_79492});
if (truthy(({ Value t179824; t179824 = ({ const Value t179825 = get(self, NM(3022), SITE(118671)); if (t179825.none()) goto L179823; get(t179825, NM(160), SITE(118672)); }); L179823: t179824; }))) {
{
Value net4_79496 = ({ const Value t179827 = self; Value t179826 = get(t179827, NM(1257), SITE(118673)); if (!truthy(t179826)) { t179826 = ({ const Value t179828 = Value(function(w13342, "", 0, {gl_79472}, 2)); call(t179828, undefined, nullptr, uint32_t(0)); }); set(t179827, NM(1257), t179826, SITE(118674)); } t179826; });
(void)({ const Value t179829 = gl_79472; ({ const Value t179830[] = {TX(6473), ({ Obj* t179831 = object(3); copyInto(t179831, see3_79493); t179831->put(NM(75), Value(0.0)); t179831->put(NM(76), Value(1.0)); Value{t179831}; })}; invoke(t179829, NM(573), SITE(118675), t179830, uint32_t(2)); }); });
for (Walk t179832(({ const Value t179835 = ({ Arr* t179833 = array(1); spread(t179833, ({ const Value t179834 = get(self, NM(3022), SITE(118676)); invoke(t179834, NM(1277), SITE(118677), nullptr, uint32_t(0)); })); Value{t179833}; }); ({ const Value t179836[] = {Value(function(w13343, "", 2, {}, 2))}; invoke(t179835, NM(21), SITE(118678), t179836, uint32_t(1)); }); })); t179832.next();) { Value e_79502 = t179832.now();
{
Value d_79503 = ({ const Value t179837[] = {Value((num(get(e_79502, NM(1369), SITE(118679))) - num(yaw_79473)))}; call(G.wrap_3379, undefined, t179837, uint32_t(1)); }); double g1_79504 = (0.8 + (0.2 * num(get(e_79502, NM(852), SITE(118680))))); double wide4_79505 = (({ Value t179838 = get(e_79502, NM(30), SITE(118681)); (num(t179838) / num(get(e_79502, NM(88), SITE(118682)))); }) * g1_79504); double o_79506 = (({ Value t179839 = get(e_79502, NM(94), SITE(118683)); (num(t179839) * num(get(e_79502, NM(852), SITE(118684)))); }) * num(clear2_79484));
if (((o_79506 < 0.004) || less(Value((std::fabs(num(d_79503)) - (wide4_79505 / 2.0))), add(get(self, NM(321), SITE(118685)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t179840 = gl_79472; ({ const Value t179841[] = {get(e_79502, NM(104), SITE(118686)), Value(0.0)}; invoke(t179840, NM(899), SITE(118687), t179841, uint32_t(2)); }); });
(void)({ const Value t179842 = gl_79472; ({ const Value t179843[] = {({ const Value t179844 = get(e_79502, NM(3035), SITE(118688)); truthy(t179844) ? t179844 : get(e_79502, NM(104), SITE(118689)); }), Value(1.0)}; invoke(t179842, NM(899), SITE(118690), t179843, uint32_t(2)); }); });
(void)({ const Value t179845 = gl_79472; ({ const Value t179846[] = {TX(6473), made(SHAPE(1927), {listed({d_79503, Value(({ Value t179847 = get(e_79502, NM(1178), SITE(118691)); (num(t179847) / num(get(e_79502, NM(88), SITE(118692)))); })), Value(wide4_79505), Value((({ Value t179848 = get(e_79502, NM(167), SITE(118693)); (num(t179848) / num(get(e_79502, NM(88), SITE(118694)))); }) * g1_79504))}), get(e_79502, NM(200), SITE(118695)), Value(o_79506), (truthy(get(e_79502, NM(1156), SITE(118697))) ? ({ const Value t179849 = self; ({ const Value t179850[] = {e_79502, time_79482, dark4_79483}; invoke(t179849, NM(2977), SITE(118696), t179850, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t179845, NM(573), SITE(118698), t179846, uint32_t(2)); }); });
(void)({ const Value t179851 = gl_79472; ({ const Value t179852[] = {net4_79496}; invoke(t179851, NM(279), SITE(118699), t179852, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t179853 = get(p_79485, NM(167), SITE(118700)); !truthy(t179853) ? t179853 : Value(less(clear2_79484, Value(0.01), 1)); }))) {
{
Value q22_79509 = (truthy(({ Value t179855; t179855 = ({ const Value t179856 = q2_79486; if (t179856.none()) goto L179854; get(t179856, NM(167), SITE(118701)); }); L179854: t179855; })) ? q2_79486 : p_79485);
(void)({ const Value t179857 = gl_79472; ({ const Value t179858[] = {get(p_79485, NM(167), SITE(118702)), Value(0.0)}; invoke(t179857, NM(899), SITE(118703), t179858, uint32_t(2)); }); });
(void)({ const Value t179859 = gl_79472; ({ const Value t179860[] = {get(q22_79509, NM(167), SITE(118704)), Value(1.0)}; invoke(t179859, NM(899), SITE(118705), t179860, uint32_t(2)); }); });
(void)({ const Value t179861 = gl_79472; ({ const Value t179862[] = {TX(7508), ({ Obj* t179863 = object(8); copyInto(t179863, see3_79493); t179863->put(NM(75), Value(0.0)); t179863->put(NM(76), Value(1.0)); t179863->put(NM(104), (truthy(q2_79486) ? get(self, NM(104), SITE(118706)) : Value(0.0))); t179863->put(NM(2226), f13344(p_79485, yaw_79473)); t179863->put(NM(3038), f13344(q22_79509, yaw_79473)); t179863->put(NM(3039), listed({Value(f13345(p_79485)), Value(f13345(q22_79509))})); t179863->put(NM(161), clear2_79484); Value{t179863}; })}; invoke(t179861, NM(573), SITE(118707), t179862, uint32_t(2)); }); });
(void)({ const Value t179864 = g_79491; ({ const Value t179865[] = {get(get(gl_79472, NM(1605), SITE(118708)), NM(150), SITE(118709))}; invoke(t179864, NM(3031), SITE(118710), t179865, uint32_t(1)); }); });
(void)({ const Value t179866 = g_79491; ({ const Value t179867[] = {get(g_79491, NM(3032), SITE(118711)), Value(0.0), Value(4.0)}; invoke(t179866, NM(3033), SITE(118712), t179867, uint32_t(3)); }); });
}
}
return Value(true);
}
// function 108210
Value w13467(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79913 = c.fn->held_()[0];   
return ({ const Value t180883 = P14_79913; ({ const Value t180884[] = {({ const Value t180885[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3413, undefined, t180885, uint32_t(4)); }), TX(1414), Value(0.55)}; invoke(t180883, NM(166), SITE(119096), t180884, uint32_t(3)); }); });
}
// lid 109021
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80046 = c[0]; 
for (Walk t181862(listed({Value(98.0), Value(128.0), Value(158.0)})); t181862.next();) { Value y_80047 = t181862.now();
{
(void)({ const Value t181863 = P14_80046; ({ const Value t181864[] = {({ const Value t181865[] = {Value((-122.0)), y_80047, Value(122.0), add(y_80047, Value(5.0))}; call(G.bx_3413, undefined, t181865, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181863, NM(166), SITE(119361), t181864, uint32_t(2)); }); });
}
}
return undefined;
}
// tape 109566
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80121 = c[0]; Value x_80122 = c[1]; Value y02_80123 = c[2]; Value y12_80124 = c[3]; 
{ Value y_80125 = y02_80123;
for (; ({ Value t182458 = y_80125; less(t182458, Value((num(y12_80124) - 14.0)), 0); }); (void)(y_80125 = add(y_80125, Value(24.0)))) {
(void)({ const Value t182459 = P14_80121; ({ const Value t182460[] = {({ const Value t182461[] = {Value((num(x_80122) - 2.0)), y_80125, add(x_80122, Value(2.0)), add(y_80125, Value(16.0))}; call(G.bx_3413, undefined, t182461, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t182459, NM(76), SITE(119521), t182460, uint32_t(3)); }); });
} }
{ double q2_80126 = 6.0;
for (; ({ double t182463 = q2_80126; (t182463 < (num(x_80122) - 10.0)); }); (void)(q2_80126 = (q2_80126 + 24.0))) {
(void)({ const Value t182464 = P14_80121; ({ const Value t182465[] = {({ const Value t182466[] = {Value(q2_80126), Value((num(y12_80124) - 4.0)), Value((q2_80126 + 16.0)), y12_80124}; call(G.bx_3413, undefined, t182466, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t182464, NM(76), SITE(119522), t182465, uint32_t(3)); }); });
} }
return undefined;
}
// wire2 111473
Value w13702(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80504 = c[0]; Value x_80505 = c[1]; Value r_80506 = c[2]; Value w_80507 = c[3]; 
Value d_80508 = ({ const Value t184655[] = {Value((num(x_80505) - (num(w_80507) / 2.0))), Value(0.0), add(x_80505, Value((num(w_80507) / 2.0))), Value((2.0 * num(r_80506))), Value((num(w_80507) * 0.3))}; call(G.bx_3413, undefined, t184655, uint32_t(5)); });
(void)({ const Value t184656 = P14_80504; ({ const Value t184657[] = {d_80508, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184656, NM(76), SITE(120241), t184657, uint32_t(2)); }); });
(void)({ const Value t184658 = P14_80504; ({ const Value t184659[] = {d_80508, Value(0.0), Value((2.0 * num(r_80506))), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t184658, NM(1754), SITE(120242), t184659, uint32_t(4)); }); });
{ double i_80509 = 0.0;
for (; (i_80509 < 9.0); (i_80509 = (i_80509 + 1.0))) {
{
Value y_80510 = ({ const Value t184661[] = {Value(2.0), Value(((2.0 * num(r_80506)) - 6.0)), Value((i_80509 / 8.0))}; call(G.I_3411, undefined, t184661, uint32_t(3)); });
(void)({ const Value t184662 = P14_80504; ({ const Value t184663[] = {glue({TX(1625), Value(((num(x_80505) - (num(w_80507) / 2.0)) + 1.0)), TX(25), ({ const Value t184664[] = {y_80510}; call(G.N4_3410, undefined, t184664, uint32_t(1)); }), TX(2426), x_80505, TX(25), ({ const Value t184665[] = {add(y_80510, Value(5.0))}; call(G.N4_3410, undefined, t184665, uint32_t(1)); }), TX(2426), Value((num(add(x_80505, Value((num(w_80507) / 2.0)))) - 1.0)), TX(25), ({ const Value t184666[] = {y_80510}; call(G.N4_3410, undefined, t184666, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t184662, NM(1753), SITE(120243), t184663, uint32_t(4)); }); });
}
} }
(void)({ const Value t184667 = P14_80504; ({ const Value t184668[] = {d_80508, Value(0.7), TX(1414), Value(0.8)}; invoke(t184667, NM(1753), SITE(120244), t184668, uint32_t(4)); }); });
return undefined;
}
// dash 112858
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80788 = c[0]; 
(void)({ const Value t186565 = P14_80788; ({ const Value t186566[] = {({ const Value t186567[] = {TX(8888)}; call(G.s_3542, undefined, t186567, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t186565, NM(166), SITE(120857), t186566, uint32_t(2)); }); });
(void)({ const Value t186568 = P14_80788; ({ const Value t186569[] = {({ const Value t186570[] = {TX(8889)}; call(G.s_3542, undefined, t186570, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t186568, NM(201), SITE(120858), t186569, uint32_t(4)); }); });
(void)({ const Value t186571 = P14_80788; ({ const Value t186572[] = {({ const Value t186573[] = {TX(8890)}; call(G.s_3542, undefined, t186573, uint32_t(1)); }), TX(1414)}; invoke(t186571, NM(166), SITE(120859), t186572, uint32_t(2)); }); });
(void)({ const Value t186574 = P14_80788; ({ const Value t186575[] = {({ const Value t186576[] = {TX(8890)}; call(G.s_3542, undefined, t186576, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t186574, NM(168), SITE(120860), t186575, uint32_t(4)); }); });
(void)({ const Value t186577 = P14_80788; ({ const Value t186578[] = {TX(8891), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t186577, NM(168), SITE(120861), t186578, uint32_t(4)); }); });
{ double y_80790 = (-29.4);
for (; (y_80790 > (-37.6)); (void)(y_80790 = (y_80790 - 1.9))) {
(void)({ const Value t186580 = P14_80788; ({ const Value t186581[] = {glue({TX(8892), Value(y_80790), TX(8893), Value((y_80790 - 0.1)), TX(8894)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t186580, NM(168), SITE(120862), t186581, uint32_t(4)); }); });
} }
(void)({ const Value t186582 = P14_80788; ({ const Value t186583[] = {({ const Value t186584[] = {TX(8895)}; call(G.s_3542, undefined, t186584, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186582, NM(166), SITE(120863), t186583, uint32_t(2)); }); });
(void)({ const Value t186585 = P14_80788; ({ const Value t186586[] = {({ const Value t186587[] = {TX(8896)}; call(G.s_3542, undefined, t186587, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t186585, NM(166), SITE(120864), t186586, uint32_t(2)); }); });
(void)({ const Value t186588 = P14_80788; ({ const Value t186589[] = {({ const Value t186590[] = {TX(8897)}; call(G.s_3542, undefined, t186590, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t186588, NM(166), SITE(120865), t186589, uint32_t(3)); }); });
(void)({ const Value t186591 = P14_80788; ({ const Value t186592[] = {({ const Value t186593[] = {TX(8898)}; call(G.s_3542, undefined, t186593, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t186591, NM(166), SITE(120866), t186592, uint32_t(2)); }); });
(void)({ const Value t186594 = P14_80788; ({ const Value t186595[] = {({ const Value t186596[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box5_3546, undefined, t186596, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t186594, NM(166), SITE(120867), t186595, uint32_t(2)); }); });
(void)({ const Value t186597 = P14_80788; ({ const Value t186598[] = {({ const Value t186599[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box5_3546, undefined, t186599, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t186597, NM(166), SITE(120868), t186598, uint32_t(2)); }); });
(void)({ const Value t186600 = P14_80788; ({ const Value t186601[] = {({ const Value t186602[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box5_3546, undefined, t186602, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t186600, NM(166), SITE(120869), t186601, uint32_t(2)); }); });
(void)({ const Value t186603 = P14_80788; ({ const Value t186604[] = {({ const Value t186605[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring3_3545, undefined, t186605, uint32_t(3)); }), TX(1414)}; invoke(t186603, NM(166), SITE(120870), t186604, uint32_t(2)); }); });
(void)({ const Value t186606 = P14_80788; ({ const Value t186607[] = {({ const Value t186608[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring3_3545, undefined, t186608, uint32_t(3)); }), TX(1414)}; invoke(t186606, NM(166), SITE(120871), t186607, uint32_t(2)); }); });
for (Walk t186609(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t186609.next();) { Value x_80791 = t186609.now();
{
(void)({ const Value t186610 = P14_80788; ({ const Value t186611[] = {({ const Value t186612[] = {x_80791, Value((-40.4)), Value(1.3)}; call(G.ring3_3545, undefined, t186612, uint32_t(3)); }), TX(1414)}; invoke(t186610, NM(166), SITE(120872), t186611, uint32_t(2)); }); });
(void)({ const Value t186613 = P14_80788; ({ const Value t186614[] = {({ const Value t186615[] = {x_80791, Value((-40.4)), Value(1.3)}; call(G.ring3_3545, undefined, t186615, uint32_t(3)); }), Value(0.25), TX(2448), Value(0.7)}; invoke(t186613, NM(168), SITE(120873), t186614, uint32_t(4)); }); });
}
}
(void)({ const Value t186616 = P14_80788; ({ const Value t186617[] = {({ const Value t186618[] = {TX(8899)}; call(G.s_3542, undefined, t186618, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t186616, NM(168), SITE(120874), t186617, uint32_t(4)); }); });
Value H6_80789 = ({ const Value t186619[] = {TX(8900)}; call(G.s_3542, undefined, t186619, uint32_t(1)); });
(void)({ const Value t186620 = P14_80788; ({ const Value t186621[] = {H6_80789, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t186620, NM(166), SITE(120875), t186621, uint32_t(2)); }); });
(void)({ const Value t186622 = P14_80788; ({ const Value t186623[] = {H6_80789, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t186622, NM(201), SITE(120876), t186623, uint32_t(4)); }); });
(void)({ const Value t186624 = P14_80788; ({ const Value t186625[] = {({ const Value t186626[] = {TX(8901)}; call(G.s_3542, undefined, t186626, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t186624, NM(166), SITE(120877), t186625, uint32_t(2)); }); });
(void)({ const Value t186627 = P14_80788; ({ const Value t186628[] = {({ const Value t186629[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3545, undefined, t186629, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t186627, NM(166), SITE(120878), t186628, uint32_t(2)); }); });
(void)({ const Value t186630 = P14_80788; ({ const Value t186631[] = {({ const Value t186632[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring3_3545, undefined, t186632, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t186630, NM(168), SITE(120879), t186631, uint32_t(4)); }); });
(void)({ const Value t186633 = P14_80788; ({ const Value t186634[] = {({ const Value t186635[] = {TX(8902)}; call(G.s_3542, undefined, t186635, uint32_t(1)); }), TX(1414)}; invoke(t186633, NM(166), SITE(120880), t186634, uint32_t(2)); }); });
(void)({ const Value t186636 = P14_80788; ({ const Value t186637[] = {({ const Value t186638[] = {TX(8903)}; call(G.s_3542, undefined, t186638, uint32_t(1)); }), TX(1414)}; invoke(t186636, NM(166), SITE(120881), t186637, uint32_t(2)); }); });
(void)({ const Value t186639 = P14_80788; ({ const Value t186640[] = {({ const Value t186641[] = {TX(8904)}; call(G.s_3542, undefined, t186641, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t186639, NM(166), SITE(120882), t186640, uint32_t(2)); }); });
return undefined;
}
// draw 113558
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80974 = c[0]; 
(void)({ const Value t188059 = P14_80974; ({ const Value t188060[] = {({ const Value t188061[] = {TX(9203)}; call(G.s_3542, undefined, t188061, uint32_t(1)); }), TX(1414), Value(0.0)}; invoke(t188059, NM(76), SITE(121364), t188060, uint32_t(3)); }); });
(void)({ const Value t188062 = P14_80974; ({ const Value t188063[] = {({ const Value t188064[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3545, undefined, t188064, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t188062, NM(168), SITE(121365), t188063, uint32_t(4)); }); });
(void)({ const Value t188065 = P14_80974; ({ const Value t188066[] = {({ const Value t188067[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3545, undefined, t188067, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t188065, NM(168), SITE(121366), t188066, uint32_t(4)); }); });
(void)({ const Value t188068 = P14_80974; ({ const Value t188069[] = {({ const Value t188070[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3545, undefined, t188070, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t188068, NM(168), SITE(121367), t188069, uint32_t(4)); }); });
(void)({ const Value t188071 = P14_80974; ({ const Value t188072[] = {({ const Value t188073[] = {TX(9204)}; call(G.s_3542, undefined, t188073, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t188071, NM(76), SITE(121368), t188072, uint32_t(2)); }); });
(void)({ const Value t188074 = P14_80974; ({ const Value t188075[] = {({ const Value t188076[] = {TX(9205)}; call(G.m_3543, undefined, t188076, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t188074, NM(166), SITE(121369), t188075, uint32_t(2)); }); });
(void)({ const Value t188077 = P14_80974; ({ const Value t188078[] = {({ const Value t188079[] = {TX(9206)}; call(G.m_3543, undefined, t188079, uint32_t(1)); }), TX(1414)}; invoke(t188077, NM(166), SITE(121370), t188078, uint32_t(2)); }); });
(void)({ const Value t188080 = P14_80974; ({ const Value t188081[] = {({ const Value t188082[] = {TX(9207)}; call(G.s_3542, undefined, t188082, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t188080, NM(1753), SITE(121371), t188081, uint32_t(4)); }); });
Value H6_80975 = ({ const Value t188083[] = {TX(9208)}; call(G.m_3543, undefined, t188083, uint32_t(1)); });
(void)({ const Value t188084 = P14_80974; ({ const Value t188085[] = {H6_80975, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t188084, NM(166), SITE(121372), t188085, uint32_t(2)); }); });
(void)({ const Value t188086 = P14_80974; ({ const Value t188087[] = {H6_80975, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t188086, NM(201), SITE(121373), t188087, uint32_t(4)); }); });
(void)({ const Value t188088 = P14_80974; ({ const Value t188089[] = {H6_80975, Value(0.35), TX(1414), Value(0.8)}; invoke(t188088, NM(168), SITE(121374), t188089, uint32_t(4)); }); });
(void)({ const Value t188090 = P14_80974; ({ const Value t188091[] = {({ const Value t188092[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3545, undefined, t188092, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t188090, NM(168), SITE(121375), t188091, uint32_t(4)); }); });
return undefined;
}
// draw 113761
Value w13837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81010 = c[0]; 
(void)({ const Value t188488 = P14_81010; ({ const Value t188489[] = {({ const Value t188490[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3545, undefined, t188490, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t188488, NM(168), SITE(121521), t188489, uint32_t(4)); }); });
(void)({ const Value t188491 = P14_81010; ({ const Value t188492[] = {({ const Value t188493[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3545, undefined, t188493, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t188491, NM(168), SITE(121522), t188492, uint32_t(4)); }); });
(void)({ const Value t188494 = P14_81010; ({ const Value t188495[] = {({ const Value t188496[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3545, undefined, t188496, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t188494, NM(168), SITE(121523), t188495, uint32_t(4)); }); });
for (Walk t188497(listed({Value(30.0), Value(150.0), Value(270.0)})); t188497.next();) { Value a2_81011 = t188497.now();
{
double v_81012 = ((num(a2_81011) * M_PI) / 180.0); double c2_81013 = std::cos(v_81012); double t_81014 = std::sin(v_81012);
Value d_81016 = ({ const Value t188498[] = {glue({f13838(4.0, 2.9, c2_81013, t_81014), TX(190), f13838(18.6, 2.0, c2_81013, t_81014), TX(190), f13838(18.6, (-2.0), c2_81013, t_81014), TX(190), f13838(4.0, (-2.9), c2_81013, t_81014), TX(8993)})}; call(G.s_3542, undefined, t188498, uint32_t(1)); });
(void)({ const Value t188499 = P14_81010; ({ const Value t188500[] = {d_81016, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188499, NM(166), SITE(121524), t188500, uint32_t(2)); }); });
(void)({ const Value t188501 = P14_81010; ({ const Value t188502[] = {d_81016, Value(0.3), TX(1414), Value(0.6)}; invoke(t188501, NM(168), SITE(121525), t188502, uint32_t(4)); }); });
for (Walk t188503(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t188503.next();) { const Value t188504 = listOf(t188503.now()); Value r_81019 = element(t188504, 0.0); Value o_81020 = element(t188504, 1.0);
(void)({ const Value t188505 = P14_81010; ({ const Value t188506[] = {({ const Value t188507[] = {Value((c2_81013 * num(r_81019))), Value((t_81014 * num(r_81019))), o_81020}; call(G.ring3_3545, undefined, t188507, uint32_t(3)); }), TX(1414)}; invoke(t188505, NM(166), SITE(121526), t188506, uint32_t(2)); }); });
}
}
}
(void)({ const Value t188508 = P14_81010; ({ const Value t188509[] = {({ const Value t188510[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3545, undefined, t188510, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t188508, NM(166), SITE(121527), t188509, uint32_t(2)); }); });
(void)({ const Value t188511 = P14_81010; ({ const Value t188512[] = {({ const Value t188513[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3545, undefined, t188513, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t188511, NM(168), SITE(121528), t188512, uint32_t(4)); }); });
{ double i_81021 = 0.0;
for (; (i_81021 < 6.0); (i_81021 = (i_81021 + 1.0))) {
(void)({ const Value t188515 = P14_81010; ({ const Value t188516[] = {({ const Value t188517[] = {Value((std::cos((i_81021 * 1.047)) * 4.4)), Value((std::sin((i_81021 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3545, undefined, t188517, uint32_t(3)); }), TX(1414)}; invoke(t188515, NM(166), SITE(121529), t188516, uint32_t(2)); }); });
} }
(void)({ const Value t188518 = P14_81010; ({ const Value t188519[] = {({ const Value t188520[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3545, undefined, t188520, uint32_t(3)); }), TX(1414)}; invoke(t188518, NM(166), SITE(121530), t188519, uint32_t(2)); }); });
(void)({ const Value t188521 = P14_81010; ({ const Value t188522[] = {({ const Value t188523[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3545, undefined, t188523, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t188521, NM(168), SITE(121531), t188522, uint32_t(4)); }); });
return undefined;
}
// rear 114745
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81419 = c[0]; 
(void)({ const Value t190307 = P14_81419; ({ const Value t190308[] = {({ const Value t190309[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3572, undefined, t190309, uint32_t(4)); }), TX(1414)}; invoke(t190307, NM(166), SITE(122157), t190308, uint32_t(2)); }); });
(void)({ const Value t190310 = P14_81419; ({ const Value t190311[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t190310, NM(518), SITE(122158), t190311, uint32_t(3)); }); });
(void)({ const Value t190312[] = {P14_81419, ({ const Value t190313[] = {G.E41r_3596}; call(G.half2_3567, undefined, t190313, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3574, undefined, t190312, uint32_t(6)); });
(void)({ const Value t190314 = P14_81419; ({ const Value t190315[] = {({ const Value t190316[] = {TX(9561)}; call(G.run4_3570, undefined, t190316, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t190314, NM(1753), SITE(122159), t190315, uint32_t(4)); }); });
(void)({ const Value t190317 = P14_81419; ({ const Value t190318[] = {({ const Value t190319[] = {TX(9562)}; call(G.half2_3567, undefined, t190319, uint32_t(1)); }), TX(1414)}; invoke(t190317, NM(166), SITE(122160), t190318, uint32_t(2)); }); });
(void)({ const Value t190320 = P14_81419; ({ const Value t190321[] = {({ const Value t190322[] = {TX(9563)}; call(G.half2_3567, undefined, t190322, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1400)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t190320, NM(201), SITE(122161), t190321, uint32_t(4)); }); });
(void)({ const Value t190323 = P14_81419; ({ const Value t190324[] = {({ const Value t190325[] = {TX(9564)}; call(G.shut_3569, undefined, t190325, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t190323, NM(1754), SITE(122162), t190324, uint32_t(4)); }); });
(void)({ const Value t190326 = P14_81419; ({ const Value t190327[] = {({ const Value t190328[] = {TX(9565)}; call(G.run4_3570, undefined, t190328, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t190326, NM(1753), SITE(122163), t190327, uint32_t(4)); }); });
Value S37_81420 = ({ const Value t190329[] = {TX(9566)}; call(G.half2_3567, undefined, t190329, uint32_t(1)); });
(void)({ const Value t190330 = P14_81419; ({ const Value t190331[] = {({ const Value t190332[] = {TX(9567)}; call(G.half2_3567, undefined, t190332, uint32_t(1)); }), TX(1414), Value(0.8)}; invoke(t190330, NM(166), SITE(122164), t190331, uint32_t(3)); }); });
(void)({ const Value t190333 = P14_81419; ({ const Value t190334[] = {S37_81420}; invoke(t190333, NM(166), SITE(122165), t190334, uint32_t(1)); }); });
(void)({ const Value t190335 = P14_81419; ({ const Value t190336[] = {S37_81420, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1748), Value(0.62)}), listed({Value(0.3), TX(1406), Value(0.3)}), listed({Value(0.55), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t190335, NM(201), SITE(122166), t190336, uint32_t(4)); }); });
(void)({ const Value t190337 = P14_81419; ({ const Value t190338[] = {({ const Value t190339[] = {TX(9568)}; call(G.arch2_3568, undefined, t190339, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t190337, NM(168), SITE(122167), t190338, uint32_t(4)); }); });
(void)({ const Value t190340 = P14_81419; ({ const Value t190341[] = {({ const Value t190342[] = {TX(9569)}; call(G.run4_3570, undefined, t190342, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.35)}; invoke(t190340, NM(1753), SITE(122168), t190341, uint32_t(4)); }); });
(void)({ const Value t190343 = P14_81419; ({ const Value t190344[] = {({ const Value t190345[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3572, undefined, t190345, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t190343, NM(166), SITE(122169), t190344, uint32_t(3)); }); });
(void)({ const Value t190346 = P14_81419; ({ const Value t190347[] = {TX(1411), ({ const Value t190348[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3572, undefined, t190348, uint32_t(5)); }), TX(8325)}; invoke(t190346, NM(225), SITE(122170), t190347, uint32_t(3)); }); });
(void)({ const Value t190349 = P14_81419; ({ const Value t190350[] = {({ const Value t190351[] = {TX(9570)}; call(G.half2_3567, undefined, t190351, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.02)})})}; invoke(t190349, NM(201), SITE(122171), t190350, uint32_t(4)); }); });
(void)({ const Value t190352 = P14_81419; ({ const Value t190353[] = {({ const Value t190354[] = {TX(9571)}; call(G.arch2_3568, undefined, t190354, uint32_t(1)); }), Value(0.35), TX(1345), Value(0.4)}; invoke(t190352, NM(168), SITE(122172), t190353, uint32_t(4)); }); });
(void)({ const Value t190355 = P14_81419; ({ const Value t190356[] = {({ const Value t190357[] = {TX(9572)}; call(G.run4_3570, undefined, t190357, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t190355, NM(1753), SITE(122173), t190356, uint32_t(4)); }); });
(void)({ const Value t190358 = P14_81419; ({ const Value t190359[] = {({ const Value t190360[] = {TX(9573)}; call(G.run4_3570, undefined, t190360, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.85)}; invoke(t190358, NM(1753), SITE(122174), t190359, uint32_t(4)); }); });
Value H6_81421 = ({ const Value t190361[] = {TX(9574)}; call(G.half2_3567, undefined, t190361, uint32_t(1)); });
(void)({ const Value t190362 = P14_81419; ({ const Value t190363[] = {H6_81421, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.6), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t190362, NM(201), SITE(122175), t190363, uint32_t(4)); }); });
(void)({ const Value t190364 = P14_81419; ({ const Value t190365[] = {H6_81421, Value(0.35), TX(2429), Value(0.35)}; invoke(t190364, NM(168), SITE(122176), t190365, uint32_t(4)); }); });
(void)({ const Value t190366 = P14_81419; ({ const Value t190367[] = {({ const Value t190368[] = {TX(9575)}; call(G.arch2_3568, undefined, t190368, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.4)}; invoke(t190366, NM(168), SITE(122177), t190367, uint32_t(4)); }); });
(void)({ const Value t190369 = P14_81419; ({ const Value t190370[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t190369, NM(547), SITE(122178), t190370, uint32_t(4)); }); });
Value G15_81422 = ({ const Value t190371[] = {TX(9576)}; call(G.half2_3567, undefined, t190371, uint32_t(1)); });
(void)({ const Value t190372 = P14_81419; ({ const Value t190373[] = {G15_81422}; invoke(t190372, NM(166), SITE(122179), t190373, uint32_t(1)); }); });
(void)({ const Value t190374 = P14_81419; ({ const Value t190375[] = {G15_81422, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.5), TX(1345), Value(0.25)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t190374, NM(201), SITE(122180), t190375, uint32_t(4)); }); });
(void)({ const Value t190376 = P14_81419; ({ const Value t190377[] = {({ const Value t190378[] = {TX(9577)}; call(G.arch2_3568, undefined, t190378, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.7)}; invoke(t190376, NM(168), SITE(122181), t190377, uint32_t(4)); }); });
Value L2_81423 = TX(9578);
(void)({ const Value t190379 = P14_81419; ({ const Value t190380[] = {({ const Value t190381[] = {TX(9579)}; call(G.shut_3569, undefined, t190381, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t190379, NM(76), SITE(122182), t190380, uint32_t(2)); }); });
(void)({ const Value t190382 = P14_81419; ({ const Value t190383[] = {({ const Value t190384[] = {L2_81423}; call(G.shut_3569, undefined, t190384, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t190382, NM(76), SITE(122183), t190383, uint32_t(2)); }); });
(void)({ const Value t190385 = P14_81419; ({ const Value t190386[] = {({ const Value t190387[] = {L2_81423}; call(G.shut_3569, undefined, t190387, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1557), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t190385, NM(1754), SITE(122184), t190386, uint32_t(4)); }); });
for (Walk t190388(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t190388.next();) { Value y_81426 = t190388.now();
(void)({ const Value t190389 = P14_81419; ({ const Value t190390[] = {glue({TX(9580), y_81426, TX(9581)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t190389, NM(1753), SITE(122185), t190390, uint32_t(4)); }); });
}
(void)({ const Value t190391 = P14_81419; ({ const Value t190392[] = {TX(23), ({ const Value t190393[] = {TX(9582)}; call(G.shut_3569, undefined, t190393, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t190391, NM(225), SITE(122186), t190392, uint32_t(3)); }); });
(void)({ const Value t190394 = P14_81419; ({ const Value t190395[] = {TX(1838), ({ const Value t190396[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3571, undefined, t190396, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t190394, NM(225), SITE(122187), t190395, uint32_t(3)); }); });
(void)({ const Value t190397 = P14_81419; ({ const Value t190398[] = {({ const Value t190399[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3571, undefined, t190399, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t190397, NM(1753), SITE(122188), t190398, uint32_t(4)); }); });
(void)({ const Value t190400 = P14_81419; ({ const Value t190401[] = {({ const Value t190402[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3571, undefined, t190402, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t190400, NM(1753), SITE(122189), t190401, uint32_t(4)); }); });
(void)({ const Value t190403 = P14_81419; ({ const Value t190404[] = {({ const Value t190405[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3571, undefined, t190405, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t190403, NM(1753), SITE(122190), t190404, uint32_t(4)); }); });
(void)({ const Value t190406 = P14_81419; ({ const Value t190407[] = {({ const Value t190408[] = {TX(9583)}; call(G.shut_3569, undefined, t190408, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t190406, NM(76), SITE(122191), t190407, uint32_t(2)); }); });
(void)({ const Value t190409 = P14_81419; ({ const Value t190410[] = {({ const Value t190411[] = {L2_81423}; call(G.shut_3569, undefined, t190411, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t190409, NM(1754), SITE(122192), t190410, uint32_t(4)); }); });
(void)({ const Value t190412 = P14_81419; ({ const Value t190413[] = {({ const Value t190414[] = {TX(9584)}; call(G.run4_3570, undefined, t190414, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.75)}; invoke(t190412, NM(1753), SITE(122193), t190413, uint32_t(4)); }); });
(void)({ const Value t190415 = P14_81419; ({ const Value t190416[] = {({ const Value t190417[] = {TX(9585)}; call(G.half2_3567, undefined, t190417, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.7), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t190415, NM(201), SITE(122194), t190416, uint32_t(4)); }); });
(void)({ const Value t190418 = P14_81419; ({ const Value t190419[] = {({ const Value t190420[] = {TX(9586)}; call(G.half2_3567, undefined, t190420, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1406), Value(0.36)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t190418, NM(201), SITE(122195), t190419, uint32_t(4)); }); });
(void)({ const Value t190421 = P14_81419; ({ const Value t190422[] = {({ const Value t190423[] = {TX(9587)}; call(G.shut_3569, undefined, t190423, uint32_t(1)); }), TX(1414)}; invoke(t190421, NM(76), SITE(122196), t190422, uint32_t(2)); }); });
(void)({ const Value t190424 = P14_81419; ({ const Value t190425[] = {({ const Value t190426[] = {TX(9587)}; call(G.shut_3569, undefined, t190426, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t190424, NM(1754), SITE(122197), t190425, uint32_t(4)); }); });
(void)({ const Value t190427 = P14_81419; ({ const Value t190428[] = {({ const Value t190429[] = {TX(9588)}; call(G.run4_3570, undefined, t190429, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.4)}; invoke(t190427, NM(1753), SITE(122198), t190428, uint32_t(4)); }); });
Value D9_81424 = ({ const Value t190430[] = {TX(9589)}; call(G.half2_3567, undefined, t190430, uint32_t(1)); });
(void)({ const Value t190431 = P14_81419; ({ const Value t190432[] = {D9_81424, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t190431, NM(166), SITE(122199), t190432, uint32_t(2)); }); });
(void)({ const Value t190433 = P14_81419; ({ const Value t190434[] = {D9_81424, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.55), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t190433, NM(201), SITE(122200), t190434, uint32_t(4)); }); });
(void)({ const Value t190435 = P14_81419; ({ const Value t190436[] = {({ const Value t190437[] = {TX(9590)}; call(G.arch2_3568, undefined, t190437, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.8)}; invoke(t190435, NM(168), SITE(122201), t190436, uint32_t(4)); }); });
(void)({ const Value t190438 = P14_81419; ({ const Value t190439[] = {({ const Value t190440[] = {TX(9591)}; call(G.half2_3567, undefined, t190440, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t190438, NM(166), SITE(122202), t190439, uint32_t(2)); }); });
(void)({ const Value t190441 = P14_81419; ({ const Value t190442[] = {({ const Value t190443[] = {TX(9592)}; call(G.arch2_3568, undefined, t190443, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t190441, NM(168), SITE(122203), t190442, uint32_t(4)); }); });
(void)({ const Value t190444 = P14_81419; ({ const Value t190445[] = {({ const Value t190446[] = {TX(9593)}; call(G.half2_3567, undefined, t190446, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1414), Value(0.9)}), listed({Value(1.0), TX(1414), Value(0.15)})})}; invoke(t190444, NM(201), SITE(122204), t190445, uint32_t(4)); }); });
Value T4_81425 = ({ const Value t190447[] = {TX(9594)}; call(G.half2_3567, undefined, t190447, uint32_t(1)); });
(void)({ const Value t190448 = P14_81419; ({ const Value t190449[] = {T4_81425, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t190448, NM(166), SITE(122205), t190449, uint32_t(2)); }); });
(void)({ const Value t190450 = P14_81419; ({ const Value t190451[] = {T4_81425, Value(0.4), TX(1414), Value(0.8)}; invoke(t190450, NM(168), SITE(122206), t190451, uint32_t(4)); }); });
(void)({ const Value t190452 = P14_81419; ({ const Value t190453[] = {({ const Value t190454[] = {TX(9595)}; call(G.half2_3567, undefined, t190454, uint32_t(1)); }), TX(1414)}; invoke(t190452, NM(166), SITE(122207), t190453, uint32_t(2)); }); });
{ double y_81427 = 20.0;
for (; (y_81427 < 31.0); (void)(y_81427 = (y_81427 + 1.5))) {
(void)({ const Value t190456 = P14_81419; ({ const Value t190457[] = {glue({TX(1625), ({ const Value t190458[] = {Value(((-16.4) - ((y_81427 - 20.0) * 0.3)))}; call(G.R_3563, undefined, t190458, uint32_t(1)); }), TX(25), Value(y_81427), TX(8728), ({ const Value t190459[] = {Value((16.4 + ((y_81427 - 20.0) * 0.3)))}; call(G.R_3563, undefined, t190459, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t190456, NM(168), SITE(122208), t190457, uint32_t(4)); }); });
} }
{ double x_81428 = (-15.0);
for (; (x_81428 <= 15.0); (void)(x_81428 = (x_81428 + 1.9))) {
(void)({ const Value t190461 = P14_81419; ({ const Value t190462[] = {glue({TX(1625), Value(x_81428), TX(9596)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t190461, NM(168), SITE(122209), t190462, uint32_t(4)); }); });
} }
(void)({ const Value t190463 = P14_81419; ({ const Value t190464[] = {({ const Value t190465[] = {TX(9597)}; call(G.shut_3569, undefined, t190465, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t190463, NM(76), SITE(122210), t190464, uint32_t(2)); }); });
for (Walk t190466(listed({Value((-1.0)), Value(1.0)})); t190466.next();) { Value s2_81429 = t190466.now();
{
(void)({ const Value t190467 = P14_81419; ({ const Value t190468[] = {({ const Value t190469[] = {Value((num(s2_81429) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3571, undefined, t190469, uint32_t(3)); }), TX(1414), Value(0.8)}; invoke(t190467, NM(166), SITE(122211), t190468, uint32_t(3)); }); });
(void)({ const Value t190470 = P14_81419; ({ const Value t190471[] = {Value((num(s2_81429) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t190470, NM(720), SITE(122212), t190471, uint32_t(5)); }); });
(void)({ const Value t190472 = P14_81419; ({ const Value t190473[] = {({ const Value t190474[] = {Value((num(s2_81429) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3571, undefined, t190474, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t190472, NM(168), SITE(122213), t190473, uint32_t(4)); }); });
}
}
(void)({ const Value t190475 = P14_81419; ({ const Value t190476[] = {({ const Value t190477[] = {TX(9598)}; call(G.run4_3570, undefined, t190477, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t190475, NM(1753), SITE(122214), t190476, uint32_t(4)); }); });
return undefined;
}
// dash 115739
Value w13929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81581 = c[0]; 
(void)({ const Value t192527 = P14_81581; ({ const Value t192528[] = {({ const Value t192529[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_3572, undefined, t192529, uint32_t(5)); }), TX(1414)}; invoke(t192527, NM(166), SITE(122886), t192528, uint32_t(2)); }); });
(void)({ const Value t192530 = P14_81581; ({ const Value t192531[] = {({ const Value t192532[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_3572, undefined, t192532, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t192530, NM(201), SITE(122887), t192531, uint32_t(4)); }); });
(void)({ const Value t192533 = P14_81581; ({ const Value t192534[] = {({ const Value t192535[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3572, undefined, t192535, uint32_t(4)); }), TX(1414)}; invoke(t192533, NM(166), SITE(122888), t192534, uint32_t(2)); }); });
Value g_81582 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_81583 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t192536 = P14_81581; ({ const Value t192537[] = {({ const Value t192538[] = {TX(10021)}; call(G.shut_3569, undefined, t192538, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_81583}), listed({Value(0.75), g_81582}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t192536, NM(201), SITE(122889), t192537, uint32_t(4)); }); });
(void)({ const Value t192539 = P14_81581; ({ const Value t192540[] = {({ const Value t192541[] = {TX(10022)}; call(G.shut_3569, undefined, t192541, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t192539, NM(201), SITE(122890), t192540, uint32_t(4)); }); });
(void)({ const Value t192542 = P14_81581; ({ const Value t192543[] = {({ const Value t192544[] = {TX(10023)}; call(G.shut_3569, undefined, t192544, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t192542, NM(201), SITE(122891), t192543, uint32_t(4)); }); });
(void)({ const Value t192545 = P14_81581; ({ const Value t192546[] = {({ const Value t192547[] = {TX(10024)}; call(G.run4_3570, undefined, t192547, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t192545, NM(168), SITE(122892), t192546, uint32_t(4)); }); });
(void)({ const Value t192548 = P14_81581; ({ const Value t192549[] = {({ const Value t192550[] = {TX(10025)}; call(G.shut_3569, undefined, t192550, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t192548, NM(201), SITE(122893), t192549, uint32_t(4)); }); });
(void)({ const Value t192551 = P14_81581; ({ const Value t192552[] = {({ const Value t192553[] = {TX(10026)}; call(G.shut_3569, undefined, t192553, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t192551, NM(201), SITE(122894), t192552, uint32_t(4)); }); });
(void)({ const Value t192554 = P14_81581; ({ const Value t192555[] = {({ const Value t192556[] = {TX(10027)}; call(G.run4_3570, undefined, t192556, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t192554, NM(168), SITE(122895), t192555, uint32_t(4)); }); });
for (Walk t192557(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t192557.next();) { Value x_81584 = t192557.now();
(void)({ const Value t192558 = P14_81581; ({ const Value t192559[] = {glue({TX(1625), x_81584, TX(10028)}), Value(0.3), TX(1414), Value(0.7)}; invoke(t192558, NM(168), SITE(122896), t192559, uint32_t(4)); }); });
}
for (Walk t192560(listed({Value((-35.4)), Value(28.4)})); t192560.next();) { Value x_81585 = t192560.now();
{
(void)({ const Value t192561 = P14_81581; ({ const Value t192562[] = {({ const Value t192563[] = {x_81585, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3572, undefined, t192563, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t192561, NM(166), SITE(122897), t192562, uint32_t(2)); }); });
(void)({ const Value t192564 = P14_81581; ({ const Value t192565[] = {({ const Value t192566[] = {x_81585, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3572, undefined, t192566, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t192564, NM(166), SITE(122898), t192565, uint32_t(2)); }); });
(void)({ const Value t192567 = P14_81581; ({ const Value t192568[] = {({ const Value t192569[] = {x_81585, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3572, undefined, t192569, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.4)}; invoke(t192567, NM(168), SITE(122899), t192568, uint32_t(4)); }); });
(void)({ const Value t192570 = P14_81581; ({ const Value t192571[] = {({ const Value t192572[] = {x_81585, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_3572, undefined, t192572, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.4)}; invoke(t192570, NM(168), SITE(122900), t192571, uint32_t(4)); }); });
(void)({ const Value t192573 = P14_81581; ({ const Value t192574[] = {({ const Value t192575[] = {add(x_81585, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_3572, undefined, t192575, uint32_t(4)); }), TX(2466), Value(0.5)}; invoke(t192573, NM(166), SITE(122901), t192574, uint32_t(3)); }); });
}
}
(void)({ const Value t192576[] = {P14_81581, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent2_3580, undefined, t192576, uint32_t(7)); });
(void)({ const Value t192577 = P14_81581; ({ const Value t192578[] = {({ const Value t192579[] = {TX(10029)}; call(G.shut_3569, undefined, t192579, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_81583}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t192577, NM(201), SITE(122902), t192578, uint32_t(4)); }); });
(void)({ const Value t192580[] = {P14_81581, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3580, undefined, t192580, uint32_t(7)); });
(void)({ const Value t192581[] = {P14_81581, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent2_3580, undefined, t192581, uint32_t(7)); });
(void)({ const Value t192582 = P14_81581; ({ const Value t192583[] = {({ const Value t192584[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_3572, undefined, t192584, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t192582, NM(166), SITE(122903), t192583, uint32_t(2)); }); });
for (Walk t192585(listed({Value(45.0), Value(52.4), Value(59.8)})); t192585.next();) { Value x_81586 = t192585.now();
{
(void)({ const Value t192586 = P14_81581; ({ const Value t192587[] = {({ const Value t192588[] = {x_81586, Value((-41.0)), Value(2.6)}; call(G.ov2_3571, undefined, t192588, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t192586, NM(166), SITE(122904), t192587, uint32_t(2)); }); });
(void)({ const Value t192589 = P14_81581; ({ const Value t192590[] = {glue({TX(1625), x_81586, TX(10030)}), Value(0.6), TX(1557), Value(0.7)}; invoke(t192589, NM(168), SITE(122905), t192590, uint32_t(4)); }); });
}
}
(void)({ const Value t192591 = P14_81581; ({ const Value t192592[] = {({ const Value t192593[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_3572, undefined, t192593, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t192591, NM(166), SITE(122906), t192592, uint32_t(2)); }); });
(void)({ const Value t192594 = P14_81581; ({ const Value t192595[] = {({ const Value t192596[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_3572, undefined, t192596, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t192594, NM(166), SITE(122907), t192595, uint32_t(3)); }); });
(void)({ const Value t192597 = P14_81581; ({ const Value t192598[] = {({ const Value t192599[] = {TX(10031)}; call(G.run4_3570, undefined, t192599, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.35)}; invoke(t192597, NM(168), SITE(122908), t192598, uint32_t(4)); }); });
(void)({ const Value t192600 = P14_81581; ({ const Value t192601[] = {({ const Value t192602[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_3572, undefined, t192602, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t192600, NM(166), SITE(122909), t192601, uint32_t(2)); }); });
return undefined;
}
// dash 116436
Value w13955(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81695 = c[0]; 
(void)({ const Value t193960 = P14_81695; ({ const Value t193961[] = {({ const Value t193962[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3572, undefined, t193962, uint32_t(5)); }), TX(1413)}; invoke(t193960, NM(76), SITE(123359), t193961, uint32_t(2)); }); });
(void)({ const Value t193963 = P14_81695; ({ const Value t193964[] = {({ const Value t193965[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3572, undefined, t193965, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193963, NM(1754), SITE(123360), t193964, uint32_t(4)); }); });
Value t_81696 = ({ const Value t193966[] = {TX(10269)}; call(G.half2_3567, undefined, t193966, uint32_t(1)); });
(void)({ const Value t193967 = P14_81695; ({ const Value t193968[] = {t_81696}; invoke(t193967, NM(166), SITE(123361), t193968, uint32_t(1)); }); });
(void)({ const Value t193969 = P14_81695; ({ const Value t193970[] = {t_81696, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.1)}), listed({Value(0.85), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t193969, NM(201), SITE(123362), t193970, uint32_t(4)); }); });
(void)({ const Value t193971 = P14_81695; ({ const Value t193972[] = {t_81696, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1748), Value(0.9)}), listed({Value(0.24), TX(1748), Value(0.0)}), listed({Value(0.33), TX(1345), Value(0.35)}), listed({Value(0.42), TX(1748), Value(0.0)}), listed({Value(0.58), TX(1748), Value(0.0)}), listed({Value(0.67), TX(1345), Value(0.35)}), listed({Value(0.76), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.9)})})}; invoke(t193971, NM(1752), SITE(123363), t193972, uint32_t(4)); }); });
(void)({ const Value t193973 = P14_81695; ({ const Value t193974[] = {t_81696, Value(0.5), TX(2429), Value(0.8)}; invoke(t193973, NM(168), SITE(123364), t193974, uint32_t(4)); }); });
Value c2_81697 = ({ const Value t193975[] = {TX(10270)}; call(G.half2_3567, undefined, t193975, uint32_t(1)); });
(void)({ const Value t193976 = P14_81695; ({ const Value t193977[] = {c2_81697, TX(1413)}; invoke(t193976, NM(166), SITE(123365), t193977, uint32_t(2)); }); });
(void)({ const Value t193978 = P14_81695; ({ const Value t193979[] = {c2_81697, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1413)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1413)}), listed({Value(1.0), TX(1557)})})}; invoke(t193978, NM(201), SITE(123366), t193979, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_81695; ({ const Value t193981[] = {c2_81697, Value(0.45), TX(1414), Value(0.6)}; invoke(t193980, NM(168), SITE(123367), t193981, uint32_t(4)); }); });
(void)({ const Value t193982 = P14_81695; ({ const Value t193983[] = {({ const Value t193984[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3571, undefined, t193984, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t193982, NM(166), SITE(123368), t193983, uint32_t(2)); }); });
(void)({ const Value t193985 = P14_81695; ({ const Value t193986[] = {({ const Value t193987[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3571, undefined, t193987, uint32_t(3)); }), TX(1414)}; invoke(t193985, NM(166), SITE(123369), t193986, uint32_t(2)); }); });
for (Walk t193988(listed({listed({Value((-4.0)), TX(22)}), listed({Value(0.0), TX(1416)}), listed({Value(4.0), listed({Value(52.0), Value(104.0), Value(66.0)})})})); t193988.next();) { const Value t193989 = listOf(t193988.now()); Value x_81698 = element(t193989, 0.0); Value q2_81699 = element(t193989, 1.0);
(void)({ const Value t193990 = P14_81695; ({ const Value t193991[] = {({ const Value t193992[] = {x_81698, Value((-46.6)), Value(0.9)}; call(G.ov2_3571, undefined, t193992, uint32_t(3)); }), q2_81699}; invoke(t193990, NM(166), SITE(123370), t193991, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 116723
Value w13964(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81747 = c[0]; 
Value g_81748 = ({ const Value t194491[] = {TX(10373)}; call(G.half2_3567, undefined, t194491, uint32_t(1)); });
(void)({ const Value t194492 = P14_81747; ({ const Value t194493[] = {g_81748}; invoke(t194492, NM(166), SITE(123535), t194493, uint32_t(1)); }); });
(void)({ const Value t194494 = P14_81747; ({ const Value t194495[] = {g_81748, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194494, NM(201), SITE(123536), t194495, uint32_t(4)); }); });
(void)({ const Value t194496 = P14_81747; ({ const Value t194497[] = {g_81748, Value(0.45), TX(2429), Value(0.7)}; invoke(t194496, NM(168), SITE(123537), t194497, uint32_t(4)); }); });
(void)({ const Value t194498 = P14_81747; ({ const Value t194499[] = {TX(10374), Value(0.35), TX(2429), Value(0.4)}; invoke(t194498, NM(1753), SITE(123538), t194499, uint32_t(4)); }); });
return undefined;
}
// bonnet 119834
Value w14106(const Call& c) { (void)c;     Value P14_82537 = c[0]; 
Value d_82538 = TX(11459);
(void)({ const Value t199805 = P14_82537; ({ const Value t199806[] = {d_82538, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199805, NM(201), SITE(125614), t199806, uint32_t(4)); }); });
(void)({ const Value t199807 = P14_82537; ({ const Value t199808[] = {TX(11460), Value(0.6), TX(1345), Value(0.5)}; invoke(t199807, NM(168), SITE(125615), t199808, uint32_t(4)); }); });
(void)({ const Value t199809 = P14_82537; ({ const Value t199810[] = {TX(11461), Value(0.6), TX(1345), Value(0.5)}; invoke(t199809, NM(168), SITE(125616), t199810, uint32_t(4)); }); });
(void)({ const Value t199811 = P14_82537; ({ const Value t199812[] = {TX(11462), Value(0.8), TX(1414), Value(0.9)}; invoke(t199811, NM(168), SITE(125617), t199812, uint32_t(4)); }); });
return undefined;
}
// dash 121790
Value w14174(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83095 = c[0]; 
Value T4_83096 = TX(12132);
(void)({ const Value t203210 = P14_83095; ({ const Value t203211[] = {T4_83096, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t203210, NM(166), SITE(126951), t203211, uint32_t(2)); }); });
(void)({ const Value t203212 = P14_83095; ({ const Value t203213[] = {TX(12133), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t203212, NM(201), SITE(126952), t203213, uint32_t(4)); }); });
Value B12_83097 = TX(12134);
(void)({ const Value t203214 = P14_83095; ({ const Value t203215[] = {B12_83097, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t203214, NM(201), SITE(126953), t203215, uint32_t(4)); }); });
(void)({ const Value t203216 = P14_83095; ({ const Value t203217[] = {B12_83097, Value(0.4), TX(1414), Value(0.9)}; invoke(t203216, NM(168), SITE(126954), t203217, uint32_t(4)); }); });
for (Walk t203218(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t203218.next();) { const Value t203219 = listOf(t203218.now()); Value x_83100 = element(t203219, 0.0); Value w_83101 = element(t203219, 1.0);
{
(void)({ const Value t203220 = P14_83095; ({ const Value t203221[] = {({ const Value t203222[] = {x_83100, Value((-28.0)), w_83101, Value(3.8), Value(0.8)}; call(G.box7_3621, undefined, t203222, uint32_t(5)); }), TX(1414)}; invoke(t203220, NM(166), SITE(126955), t203221, uint32_t(2)); }); });
{ double i_83102 = 1.0;
for (; (i_83102 < 6.0); (i_83102 = (i_83102 + 1.0))) {
(void)({ const Value t203224 = P14_83095; ({ const Value t203225[] = {glue({TX(1625), Value(({ double t203226 = (num(x_83100) - (num(w_83101) / 2.0)); (t203226 + ((num(w_83101) * i_83102) / 6.0)); })), TX(12135), Value(({ double t203227 = (num(x_83100) - (num(w_83101) / 2.0)); (t203227 + ((num(w_83101) * i_83102) / 6.0)); })), TX(12136)}), Value(0.3), TX(2448), Value(0.6)}; invoke(t203224, NM(168), SITE(126956), t203225, uint32_t(4)); }); });
} }
(void)({ const Value t203228 = P14_83095; ({ const Value t203229[] = {glue({TX(1625), Value(((num(x_83100) - (num(w_83101) / 2.0)) + 0.6)), TX(12137), Value((num(add(x_83100, Value((num(w_83101) / 2.0)))) - 0.6)), TX(12138)}), Value(0.35), TX(2466), Value(0.5)}; invoke(t203228, NM(168), SITE(126957), t203229, uint32_t(4)); }); });
}
}
(void)({ const Value t203230 = P14_83095; ({ const Value t203231[] = {({ const Value t203232[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_3620, undefined, t203232, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t203230, NM(166), SITE(126958), t203231, uint32_t(2)); }); });
(void)({ const Value t203233 = P14_83095; ({ const Value t203234[] = {({ const Value t203235[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_3620, undefined, t203235, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.7)}; invoke(t203233, NM(168), SITE(126959), t203234, uint32_t(4)); }); });
(void)({ const Value t203236 = P14_83095; ({ const Value t203237[] = {({ const Value t203238[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_3621, undefined, t203238, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t203236, NM(166), SITE(126960), t203237, uint32_t(2)); }); });
(void)({ const Value t203239 = P14_83095; ({ const Value t203240[] = {({ const Value t203241[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_3621, undefined, t203241, uint32_t(5)); }), TX(1414)}; invoke(t203239, NM(166), SITE(126961), t203240, uint32_t(2)); }); });
{ double k_83103 = (-1.0);
for (; (k_83103 < 2.0); (k_83103 = (k_83103 + 1.0))) {
(void)({ const Value t203243 = P14_83095; ({ const Value t203244[] = {glue({TX(12139), Value(((-30.4) + (k_83103 * 1.7))), TX(12140), Value(((-30.4) + (k_83103 * 1.7)))}), Value(0.4), TX(2448), Value(0.7)}; invoke(t203243, NM(168), SITE(126962), t203244, uint32_t(4)); }); });
} }
(void)({ const Value t203245 = P14_83095; ({ const Value t203246[] = {TX(12141), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t203245, NM(166), SITE(126963), t203246, uint32_t(2)); }); });
(void)({ const Value t203247 = P14_83095; ({ const Value t203248[] = {TX(12141), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t203247, NM(201), SITE(126964), t203248, uint32_t(4)); }); });
(void)({ const Value t203249 = P14_83095; ({ const Value t203250[] = {TX(12142), Value(0.5), TX(1414), Value(0.8)}; invoke(t203249, NM(168), SITE(126965), t203250, uint32_t(4)); }); });
Value C4_83098 = TX(12143);
(void)({ const Value t203251 = P14_83095; ({ const Value t203252[] = {C4_83098, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t203251, NM(166), SITE(126966), t203252, uint32_t(2)); }); });
(void)({ const Value t203253 = P14_83095; ({ const Value t203254[] = {C4_83098, Value(0.4), TX(1414), Value(0.8)}; invoke(t203253, NM(168), SITE(126967), t203254, uint32_t(4)); }); });
for (Walk t203255(listed({TX(12144), TX(12145)})); t203255.next();) { Value d_83104 = t203255.now();
{
(void)({ const Value t203256 = P14_83095; ({ const Value t203257[] = {d_83104, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t203256, NM(201), SITE(126968), t203257, uint32_t(4)); }); });
(void)({ const Value t203258 = P14_83095; ({ const Value t203259[] = {d_83104, Value(0.3), TX(1414), Value(0.8)}; invoke(t203258, NM(168), SITE(126969), t203259, uint32_t(4)); }); });
}
}
for (Walk t203260(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t203260.next();) { const Value t203261 = listOf(t203260.now()); Value x_83105 = element(t203261, 0.0); Value y_83106 = element(t203261, 1.0);
{
(void)({ const Value t203262 = P14_83095; ({ const Value t203263[] = {({ const Value t203264[] = {x_83105, y_83106, Value(1.2), Value(0.95)}; call(G.ell_3620, undefined, t203264, uint32_t(4)); }), TX(1414)}; invoke(t203262, NM(166), SITE(126970), t203263, uint32_t(2)); }); });
(void)({ const Value t203265 = P14_83095; ({ const Value t203266[] = {({ const Value t203267[] = {x_83105, add(y_83106, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_3620, undefined, t203267, uint32_t(4)); }), TX(1557), Value(0.7)}; invoke(t203265, NM(166), SITE(126971), t203266, uint32_t(3)); }); });
}
}
(void)({ const Value t203268 = P14_83095; ({ const Value t203269[] = {({ const Value t203270[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_3621, undefined, t203270, uint32_t(5)); }), TX(1414)}; invoke(t203268, NM(166), SITE(126972), t203269, uint32_t(2)); }); });
(void)({ const Value t203271 = P14_83095; ({ const Value t203272[] = {({ const Value t203273[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_3621, undefined, t203273, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t203271, NM(166), SITE(126973), t203272, uint32_t(2)); }); });
(void)({ const Value t203274 = P14_83095; ({ const Value t203275[] = {({ const Value t203276[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t203276, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t203274, NM(166), SITE(126974), t203275, uint32_t(2)); }); });
(void)({ const Value t203277 = P14_83095; ({ const Value t203278[] = {({ const Value t203279[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t203279, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t203277, NM(166), SITE(126975), t203278, uint32_t(2)); }); });
(void)({ const Value t203280 = P14_83095; ({ const Value t203281[] = {({ const Value t203282[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_3620, undefined, t203282, uint32_t(4)); }), TX(2466)}; invoke(t203280, NM(166), SITE(126976), t203281, uint32_t(2)); }); });
(void)({ const Value t203283 = P14_83095; ({ const Value t203284[] = {({ const Value t203285[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_3620, undefined, t203285, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t203283, NM(166), SITE(126977), t203284, uint32_t(2)); }); });
(void)({ const Value t203286[] = {P14_83095, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_3647, undefined, t203286, uint32_t(6)); });
Value H6_83099 = TX(12146);
(void)({ const Value t203287 = P14_83095; ({ const Value t203288[] = {H6_83099, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t203287, NM(166), SITE(126978), t203288, uint32_t(2)); }); });
(void)({ const Value t203289 = P14_83095; ({ const Value t203290[] = {H6_83099, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t203289, NM(201), SITE(126979), t203290, uint32_t(4)); }); });
(void)({ const Value t203291 = P14_83095; ({ const Value t203292[] = {TX(12147), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t203291, NM(166), SITE(126980), t203292, uint32_t(2)); }); });
(void)({ const Value t203293[] = {P14_83095, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_3626, undefined, t203293, uint32_t(5)); });
(void)({ const Value t203294 = P14_83095; ({ const Value t203295[] = {({ const Value t203296[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3621, undefined, t203296, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t203294, NM(166), SITE(126981), t203295, uint32_t(2)); }); });
(void)({ const Value t203297 = P14_83095; ({ const Value t203298[] = {({ const Value t203299[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_3621, undefined, t203299, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t203297, NM(168), SITE(126982), t203298, uint32_t(4)); }); });
{ double i_83107 = (-1.0);
for (; (i_83107 < 2.0); (i_83107 = (i_83107 + 1.0))) {
(void)({ const Value t203301 = P14_83095; ({ const Value t203302[] = {glue({TX(1625), Value((23.6 + i_83107)), TX(12148), Value((23.6 + i_83107)), TX(11933)}), Value(0.25), TX(1414), Value(0.6)}; invoke(t203301, NM(168), SITE(126983), t203302, uint32_t(4)); }); });
} }
return undefined;
}
// lens 121879
Value w14178(const Call& c) { (void)c;     Value P14_83121 = c[0]; Value d_83122 = c[1]; Value y02_83123 = c[2]; Value y12_83124 = c[3]; 
return ({ const Value t203364 = P14_83121; ({ const Value t203365[] = {d_83122, y02_83123, y12_83124, listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t203364, NM(1754), SITE(127008), t203365, uint32_t(4)); }); });
}
// function 122291
Value w14191(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83190 = c.fn->held_()[0];   
Value b_83195 = ({ const Value t204193[] = {TX(12322)}; call(G.half2_3567, undefined, t204193, uint32_t(1)); });
(void)({ const Value t204194 = P14_83190; ({ const Value t204195[] = {b_83195}; invoke(t204194, NM(166), SITE(127286), t204195, uint32_t(1)); }); });
(void)({ const Value t204196 = P14_83190; ({ const Value t204197[] = {b_83195, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.12), TX(1748), Value(0.08)}), listed({Value(0.88), TX(1748), Value(0.08)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t204196, NM(1752), SITE(127287), t204197, uint32_t(4)); }); });
(void)({ const Value t204198 = P14_83190; ({ const Value t204199[] = {b_83195, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.45), TX(1406), Value(0.05)}), listed({Value(0.7), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t204198, NM(201), SITE(127288), t204199, uint32_t(4)); }); });
return undefined;
}
// rear 123198
Value w14229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83401 = c[0]; 
Value T4_83402 = ({ const Value t205984[] = {P14_83401}; call(G.top_3718, undefined, t205984, uint32_t(1)); });
(void)({ const Value t205985 = P14_83401; ({ const Value t205986[] = {({ const Value t205987[] = {TX(12641)}; call(G.half2_3567, undefined, t205987, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205985, NM(166), SITE(127893), t205986, uint32_t(2)); }); });
(void)({ const Value t205988 = P14_83401; ({ const Value t205989[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t205988, NM(518), SITE(127894), t205989, uint32_t(3)); }); });
for (Walk t205990(listed({Value(1.0), Value((-1.0))})); t205990.next();) { Value s2_83406 = t205990.now();
{
Value d_83407 = ({ const Value t205991[] = {glue({Value((num(s2_83406) * 15.0)), TX(12642), Value((num(s2_83406) * 20.0)), TX(12643), Value((num(s2_83406) * 58.0)), TX(8672), Value((num(s2_83406) * 60.0)), TX(12644)})}; call(G.shut_3569, undefined, t205991, uint32_t(1)); });
(void)({ const Value t205992 = P14_83401; ({ const Value t205993[] = {d_83407, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t205992, NM(201), SITE(127895), t205993, uint32_t(4)); }); });
}
}
(void)({ const Value t205994 = P14_83401; ({ const Value t205995[] = {TX(12645), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t205994, NM(1753), SITE(127896), t205995, uint32_t(4)); }); });
(void)({ const Value t205996 = P14_83401; ({ const Value t205997[] = {TX(12646), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t205996, NM(1753), SITE(127897), t205997, uint32_t(4)); }); });
Value G15_83403 = ({ const Value t205998[] = {TX(12647)}; call(G.half2_3567, undefined, t205998, uint32_t(1)); });
(void)({ const Value t205999 = P14_83401; ({ const Value t206000[] = {G15_83403, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205999, NM(166), SITE(127898), t206000, uint32_t(2)); }); });
(void)({ const Value t206001 = P14_83401; ({ const Value t206002[] = {G15_83403, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.12)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t206001, NM(201), SITE(127899), t206002, uint32_t(4)); }); });
(void)({ const Value t206003 = P14_83401; ({ const Value t206004[] = {G15_83403, Value(0.5), TX(1414), Value(0.8)}; invoke(t206003, NM(168), SITE(127900), t206004, uint32_t(4)); }); });
(void)({ const Value t206005 = P14_83401; ({ const Value t206006[] = {({ const Value t206007[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3571, undefined, t206007, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t206005, NM(166), SITE(127901), t206006, uint32_t(2)); }); });
(void)({ const Value t206008 = P14_83401; ({ const Value t206009[] = {({ const Value t206010[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3571, undefined, t206010, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t206008, NM(168), SITE(127902), t206009, uint32_t(4)); }); });
(void)({ const Value t206011 = P14_83401; ({ const Value t206012[] = {TX(12648), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t206011, NM(1753), SITE(127903), t206012, uint32_t(4)); }); });
(void)({ const Value t206013 = P14_83401; ({ const Value t206014[] = {TX(12649), Value(0.5), TX(1557), Value(0.3)}; invoke(t206013, NM(1753), SITE(127904), t206014, uint32_t(4)); }); });
(void)({ const Value t206015 = P14_83401; ({ const Value t206016[] = {TX(12650), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t206015, NM(1753), SITE(127905), t206016, uint32_t(4)); }); });
(void)({ const Value t206017 = P14_83401; ({ const Value t206018[] = {({ const Value t206019[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3572, undefined, t206019, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206017, NM(166), SITE(127906), t206018, uint32_t(2)); }); });
(void)({ const Value t206020 = P14_83401; ({ const Value t206021[] = {TX(12651), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206020, NM(76), SITE(127907), t206021, uint32_t(2)); }); });
(void)({ const Value t206022 = P14_83401; ({ const Value t206023[] = {({ const Value t206024[] = {TX(12652)}; call(G.shut_3569, undefined, t206024, uint32_t(1)); }), TX(1436)}; invoke(t206022, NM(76), SITE(127908), t206023, uint32_t(2)); }); });
(void)({ const Value t206025 = P14_83401; ({ const Value t206026[] = {({ const Value t206027[] = {TX(12652)}; call(G.shut_3569, undefined, t206027, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.6), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t206025, NM(1754), SITE(127909), t206026, uint32_t(4)); }); });
(void)({ const Value t206028 = P14_83401; ({ const Value t206029[] = {({ const Value t206030[] = {TX(12653)}; call(G.run4_3570, undefined, t206030, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t206028, NM(1753), SITE(127910), t206029, uint32_t(4)); }); });
(void)({ const Value t206031 = P14_83401; ({ const Value t206032[] = {({ const Value t206033[] = {TX(12654)}; call(G.shut_3569, undefined, t206033, uint32_t(1)); }), TX(1436), Value(0.42)}; invoke(t206031, NM(76), SITE(127911), t206032, uint32_t(3)); }); });
Value D9_83404 = ({ const Value t206034[] = {TX(12655)}; call(G.half2_3567, undefined, t206034, uint32_t(1)); });
(void)({ const Value t206035 = P14_83401; ({ const Value t206036[] = {D9_83404, T4_83402}; invoke(t206035, NM(166), SITE(127912), t206036, uint32_t(2)); }); });
(void)({ const Value t206037 = P14_83401; ({ const Value t206038[] = {D9_83404, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.18), TX(1414), Value(0.08)}), listed({Value(0.5), TX(1414), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.32)})})}; invoke(t206037, NM(201), SITE(127913), t206038, uint32_t(4)); }); });
(void)({ const Value t206039 = P14_83401; ({ const Value t206040[] = {D9_83404, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.16), TX(1414), Value(0.04)}), listed({Value(0.3), TX(1414), Value(0.14)}), listed({Value(0.42), TX(1557), Value(0.04)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(0.58), TX(1557), Value(0.04)}), listed({Value(0.7), TX(1414), Value(0.14)}), listed({Value(0.84), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1414), Value(0.34)})})}; invoke(t206039, NM(1752), SITE(127914), t206040, uint32_t(4)); }); });
(void)({ const Value t206041 = P14_83401; ({ const Value t206042[] = {({ const Value t206043[] = {TX(12656)}; call(G.run4_3570, undefined, t206043, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.45)}; invoke(t206041, NM(168), SITE(127915), t206042, uint32_t(4)); }); });
(void)({ const Value t206044 = P14_83401; ({ const Value t206045[] = {({ const Value t206046[] = {TX(12657)}; call(G.run4_3570, undefined, t206046, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.45)}; invoke(t206044, NM(168), SITE(127916), t206045, uint32_t(4)); }); });
(void)({ const Value t206047 = P14_83401; ({ const Value t206048[] = {({ const Value t206049[] = {TX(12658)}; call(G.shut_3569, undefined, t206049, uint32_t(1)); }), TX(1414), Value(0.5)}; invoke(t206047, NM(76), SITE(127917), t206048, uint32_t(3)); }); });
Value L2_83405 = ({ const Value t206050[] = {TX(12659)}; call(G.half2_3567, undefined, t206050, uint32_t(1)); });
(void)({ const Value t206051 = P14_83401; ({ const Value t206052[] = {L2_83405, T4_83402}; invoke(t206051, NM(166), SITE(127918), t206052, uint32_t(2)); }); });
(void)({ const Value t206053 = P14_83401; ({ const Value t206054[] = {L2_83405, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t206053, NM(201), SITE(127919), t206054, uint32_t(4)); }); });
(void)({ const Value t206055 = P14_83401; ({ const Value t206056[] = {({ const Value t206057[] = {TX(12660)}; call(G.half2_3567, undefined, t206057, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t206055, NM(166), SITE(127920), t206056, uint32_t(2)); }); });
(void)({ const Value t206058 = P14_83401; ({ const Value t206059[] = {({ const Value t206060[] = {TX(12660)}; call(G.half2_3567, undefined, t206060, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t206058, NM(201), SITE(127921), t206059, uint32_t(4)); }); });
{ double x_83408 = 5.0;
for (; (x_83408 < 86.0); (void)(x_83408 = (x_83408 + 10.0))) {
(void)({ const Value t206062 = P14_83401; ({ const Value t206063[] = {({ const Value t206064[] = {Value(x_83408), Value(63.0), Value(0.5)}; call(G.ov2_3571, undefined, t206064, uint32_t(3)); }), TX(1414), Value(0.7)}; invoke(t206062, NM(76), SITE(127922), t206063, uint32_t(3)); }); });
} }
(void)({ const Value t206065 = P14_83401; ({ const Value t206066[] = {({ const Value t206067[] = {TX(12660)}; call(G.half2_3567, undefined, t206067, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t206065, NM(168), SITE(127923), t206066, uint32_t(4)); }); });
(void)({ const Value t206068 = P14_83401; ({ const Value t206069[] = {({ const Value t206070[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3572, undefined, t206070, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206068, NM(76), SITE(127924), t206069, uint32_t(2)); }); });
(void)({ const Value t206071 = P14_83401; ({ const Value t206072[] = {TX(1838), ({ const Value t206073[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3572, undefined, t206073, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t206071, NM(225), SITE(127925), t206072, uint32_t(3)); }); });
(void)({ const Value t206074 = P14_83401; ({ const Value t206075[] = {TX(23), ({ const Value t206076[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3572, undefined, t206076, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t206074, NM(225), SITE(127926), t206075, uint32_t(3)); }); });
(void)({ const Value t206077 = P14_83401; ({ const Value t206078[] = {({ const Value t206079[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3572, undefined, t206079, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t206077, NM(1753), SITE(127927), t206078, uint32_t(4)); }); });
(void)({ const Value t206080 = P14_83401; ({ const Value t206081[] = {({ const Value t206082[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3571, undefined, t206082, uint32_t(3)); }), TX(1414)}; invoke(t206080, NM(166), SITE(127928), t206081, uint32_t(2)); }); });
(void)({ const Value t206083 = P14_83401; ({ const Value t206084[] = {TX(1575), ({ const Value t206085[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3571, undefined, t206085, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t206083, NM(225), SITE(127929), t206084, uint32_t(3)); }); });
if (!truthy(get(get(P14_83401, NM(94), SITE(127930)), NM(958), SITE(127931)))) {
{
(void)({ const Value t206086 = P14_83401; ({ const Value t206087[] = {TX(12661), T4_83402}; invoke(t206086, NM(76), SITE(127932), t206087, uint32_t(2)); }); });
(void)({ const Value t206088 = P14_83401; ({ const Value t206089[] = {TX(12661), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t206088, NM(1754), SITE(127933), t206089, uint32_t(4)); }); });
(void)({ const Value t206090 = P14_83401; ({ const Value t206091[] = {TX(12662), TX(1436)}; invoke(t206090, NM(76), SITE(127934), t206091, uint32_t(2)); }); });
(void)({ const Value t206092 = P14_83401; ({ const Value t206093[] = {TX(12663), Value(2.4), TX(1414)}; invoke(t206092, NM(1753), SITE(127935), t206093, uint32_t(3)); }); });
(void)({ const Value t206094 = P14_83401; ({ const Value t206095[] = {TX(12664), Value(1.1), TX(1414)}; invoke(t206094, NM(1753), SITE(127936), t206095, uint32_t(3)); }); });
Value W8_83409 = TX(12665);
(void)({ const Value t206096 = P14_83401; ({ const Value t206097[] = {W8_83409, TX(1436)}; invoke(t206096, NM(166), SITE(127937), t206097, uint32_t(2)); }); });
(void)({ const Value t206098 = P14_83401; ({ const Value t206099[] = {W8_83409, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.6), TX(1406), Value(0.5)}), listed({Value(0.86), TX(1406), Value(0.1)}), listed({Value(0.94), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t206098, NM(201), SITE(127938), t206099, uint32_t(4)); }); });
(void)({ const Value t206100 = P14_83401; ({ const Value t206101[] = {W8_83409, Value(0.4), TX(2429), Value(0.7)}; invoke(t206100, NM(168), SITE(127939), t206101, uint32_t(4)); }); });
}
}
return undefined;
}
// s2 124429
Value f14337(Value l_84021) { 
return ({ const Value t208149 = l_84021; !truthy(t208149) ? t208149 : listed({element(l_84021, 0.0), element(l_84021, 1.0), element(l_84021, 2.0)}); });
}
// draw 125256
Value w14449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84391 = c[0]; Value K_84392 = c[1]; Value s2_84393 = c[2]; Value t209058 = c[3]; if (t209058.undef()) t209058 = Value(array()); Value more7_84394 = t209058; 
Value live3_84395 = ({ Value t209060; t209060 = ({ const Value t209061 = get(get(A3_84391, NM(30), SITE(129331)), NM(1374), SITE(129332)); if (t209061.none()) goto L209059; get(t209061, NM(768), SITE(129333)); }); L209059: t209060; });
(void)({ const Value t209062 = null; set(self, NM(904), t209062, SITE(129334)); t209062; });
if (((!truthy(({ Value t209064; t209064 = ({ const Value t209065 = live3_84395; if (t209065.none()) goto L209063; get(t209065, NM(160), SITE(129335)); }); L209063: t209064; })) && !truthy(get(get(self, NM(529), SITE(129336)), NM(160), SITE(129337)))) && !truthy(lengthOf(more7_84394, SITE(129338))))) {
return Value(0.0);
}
({ const Value t209066 = self; const Value t209068 = get(t209066, NM(97), SITE(129339)); const double t209069 = (num(t209068) + 1.0); set(t209066, NM(97), Value(t209069), SITE(129340)); t209069; });
const Value t209070 = A3_84391; needObject(t209070); Value T4_84396 = get(t209070, NM(1415), SITE(129341)); Value eye3_84397 = get(t209070, NM(783), SITE(129342)); Value w_84398 = get(t209070, NM(30), SITE(129343)); Value l_84399 = Value(array());
Value add10_84400 = Value(function(w14450, "add10", 8, {s2_84393, T4_84396, w_84398, eye3_84397, A3_84391, l_84399, self}, 2));
for (Walk t209071(more7_84394); t209071.next();) { Value m3_84417 = t209071.now();
{
Value q2_84418 = ({ const Value t209072[] = {get(m3_84417, NM(1), SITE(129344)), get(m3_84417, NM(90), SITE(129345)), Value((30.0 - num(get(m3_84417, NM(94), SITE(129346))))), get(m3_84417, NM(271), SITE(129347)), get(m3_84417, NM(616), SITE(129348)), get(m3_84417, NM(741), SITE(129349)), get(m3_84417, NM(237), SITE(129350))}; call(add10_84400, undefined, t209072, uint32_t(7)); });
if (truthy(q2_84418)) {
{
(void)({ const Value t209073 = get(m3_84417, NM(503), SITE(129351)); set(q2_84418, NM(503), t209073, SITE(129352)); t209073; });
if (({ Value t209074 = get(m3_84417, NM(173), SITE(129353)); !equal(t209074, ({ 0.0; undefined; })); })) {
(void)({ const Value t209075 = get(m3_84417, NM(173), SITE(129354)); set(q2_84418, NM(33), t209075, SITE(129355)); t209075; });
}
(void)({ const Value t209076 = get(m3_84417, NM(2938), SITE(129356)); set(q2_84418, NM(2938), t209076, SITE(129357)); t209076; });
(void)({ const Value t209077 = get(m3_84417, NM(2939), SITE(129358)); set(q2_84418, NM(2939), t209077, SITE(129359)); t209077; });
}
}
}
}
for (Walk t209078(({ const Value t209082 = ({ Value t209080; t209080 = ({ const Value t209081 = live3_84395; if (t209081.none()) goto L209079; invoke(t209081, NM(1277), SITE(129360), nullptr, uint32_t(0)); }); L209079: t209080; }); truthy(t209082) ? t209082 : Value(array()); })); t209078.next();) { Value g_84419 = t209078.now();
{
for (Walk t209083(get(g_84419, NM(168), SITE(129361))); t209083.next();) { Value b_84421 = t209083.now();
{
Value p_84422 = f1470(g_84419, b_84421, K_84392);
if (!truthy(p_84422)) {
continue;
}
Value k_84423 = get(b_84421, NM(160), SITE(129362)); Value B12_84424 = get(p_84422, NM(777), SITE(129363)); double half5_84425 = ((({ Value t209085 = ({ const Value t209084 = get(B12_84424, NM(271), SITE(129364)); truthy(t209084) ? t209084 : Value(0.0); }); Jmax(Jmax(num(t209085), (num(get(B12_84424, NM(407), SITE(129365))) * 0.85)), 0.6); }) * 1.3) * num(k_84423)); Value up6_84426 = add(({ double t209089 = ((({ Value t209087 = ({ const Value t209086 = get(B12_84424, NM(981), SITE(129366)); truthy(t209086) ? t209086 : Value(0.0); }); Jmax(num(t209087), (num(get(B12_84424, NM(407), SITE(129367))) * 1.25)); }) * 1.12) * num(k_84423)); add(Value(t209089), ({ const Value t209088 = get(get(p_84422, NM(94), SITE(129368)), NM(976), SITE(129369)); !t209088.none() ? t209088 : Value(0.0); })); }), Value(0.15));
Value id_84427 = ({ Value t209090 = add(get(g_84419, NM(97), SITE(129370)), TX(103)); add(t209090, get(b_84421, NM(333), SITE(129371))); });
(void)({ const Value t209091[] = {id_84427, get(b_84421, NM(90), SITE(129372)), get(b_84421, NM(88), SITE(129373)), Value((half5_84425 * 2.0)), up6_84426, Value(0.3), Value(function(w14451, "", 0, {K_84392, p_84422, b_84421, id_84427, g_84419, self}, 2))}; call(add10_84400, undefined, t209091, uint32_t(7)); });
}
}
if (truthy(get(g_84419, NM(1638), SITE(129374)))) {
{
Value m3_84428 = get(g_84419, NM(1638), SITE(129375)); Value id_84429 = add(get(g_84419, NM(97), SITE(129376)), TX(12887));
(void)({ const Value t209092[] = {id_84429, get(m3_84428, NM(90), SITE(129377)), get(m3_84428, NM(88), SITE(129378)), Value(2.2), Value(2.3), Value(0.2), Value(function(w14452, "", 0, {K_84392, m3_84428, id_84429, self}, 2))}; call(add10_84400, undefined, t209092, uint32_t(7)); });
}
}
Value e_84420 = ({ const Value t209093 = w_84398; ({ const Value t209094[] = {Value(({ Value t209095 = get(g_84419, NM(64), SITE(129379)); (num(t209095) - G.SIGN_1073); }))}; invoke(t209093, NM(98), SITE(129380), t209094, uint32_t(1)); }); });
(void)({ const Value t209096[] = {add(get(g_84419, NM(97), SITE(129381)), TX(12888)), Value(({ Value t209097 = get(g_84419, NM(64), SITE(129382)); (num(t209097) - G.SIGN_1073); })), Value(((30.0 - num(({ const Value t209098 = get(e_84420, NM(321), SITE(129383)); !t209098.none() ? t209098 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w14453, "", 0, {K_84392, g_84419}, 2)), Value(true)}; call(add10_84400, undefined, t209096, uint32_t(8)); });
}
}
for (Walk t209099(get(self, NM(529), SITE(129384))); t209099.next();) { const Value t209100 = listOf(t209099.now()); Value k_84430 = element(t209100, 0.0); Value q2_84431 = element(t209100, 1.0);
if (({ Value t209101 = get(q2_84431, NM(919), SITE(129385)); !equal(t209101, get(self, NM(97), SITE(129386))); })) {
(void)({ const Value t209102 = self; ({ const Value t209103[] = {k_84430}; invoke(t209102, NM(893), SITE(129387), t209103, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_84399, SITE(129388)))) {
return Value(0.0);
}
Value due2_84401 = ({ const Value t209106 = ({ const Value t209104 = l_84399; ({ const Value t209105[] = {Value(function(w14454, "", 1, {}, 2))}; invoke(t209104, NM(4), SITE(129389), t209105, uint32_t(1)); }); }); ({ const Value t209107[] = {Value(function(w14455, "", 2, {}, 2))}; invoke(t209106, NM(21), SITE(129390), t209107, uint32_t(1)); }); });
double n3_84402 = 0.0;
for (Walk t209108(due2_84401); t209108.next();) { Value q2_84435 = t209108.now();
{
if (({ double t209110 = ({ const double t209109 = n3_84402; n3_84402 = (t209109 + 1.0); t209109; }); (t209110 >= G.BUDGET_3789); })) {
break;
}
(void)({ const Value t209111 = self; ({ const Value t209112[] = {K_84392, q2_84435}; invoke(t209111, NM(237), SITE(129391), t209112, uint32_t(2)); }); });
}
}
const Value t209113 = self; needObject(t209113); Value gl_84403 = get(t209113, NM(286), SITE(129392)); Value d_84404 = get(t209113, NM(766), SITE(129393));
(void)({ const Value t209114 = l_84399; set(self, NM(904), t209114, SITE(129394)); t209114; });
(void)({ const Value t209115 = gl_84403; ({ const Value t209116[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209115, NM(162), SITE(129395), t209116, uint32_t(2)); }); });
(void)({ const Value t209117 = l_84399; ({ const Value t209118[] = {Value(function(w14456, "", 2, {}, 2))}; invoke(t209117, NM(21), SITE(129396), t209118, uint32_t(1)); }); });
for (Walk t209119(l_84399); t209119.next();) { Value q2_84438 = t209119.now();
{
if (!truthy(get(q2_84438, NM(104), SITE(129397)))) {
continue;
}
double S37_84439 = ({ Value t209120 = get(get(q2_84438, NM(104), SITE(129398)), NM(30), SITE(129399)); (num(t209120) / num(get(q2_84438, NM(1283), SITE(129400)))); }); double x02_84440 = ((-S37_84439) / 2.0); double x12_84441 = (S37_84439 / 2.0); double y02_84442 = (-num(get(q2_84438, NM(3074), SITE(129401)))); double y12_84443 = (S37_84439 - num(get(q2_84438, NM(3074), SITE(129402)))); double x_84444 = ({ Value t209121 = get(q2_84438, NM(0), SITE(129403)); (num(t209121) - num(element(eye3_84397, 0.0))); }); double y_84445 = ({ Value t209122 = get(q2_84438, NM(33), SITE(129404)); (num(t209122) - num(element(eye3_84397, 1.0))); }); double z_84446 = ({ Value t209123 = get(q2_84438, NM(30), SITE(129405)); (num(t209123) - num(element(eye3_84397, 2.0))); }); double a2_84447 = ({ const double t209124 = Jhypot(x_84444, z_84446); truthy(t209124) ? t209124 : 1.0; }); double cx_84448 = ((-z_84446) / a2_84447); double cz_84449 = (x_84444 / a2_84447);
double j_84450 = 0.0;
for (Walk t209125(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t209125.next();) { const Value t209126 = listOf(t209125.now()); Value u_84451 = element(t209126, 0.0); Value v_84452 = element(t209126, 1.0);
{
double X_84453 = (truthy(u_84451) ? x12_84441 : x02_84440);
(void)({ const double t209128 = (x_84444 + (cx_84448 * X_84453)); put(d_84404, Value(({ const double t209127 = j_84450; j_84450 = (t209127 + 1.0); t209127; })), Value(t209128)); t209128; });
(void)({ double t209131 = ({ const double t209129 = j_84450; j_84450 = (t209129 + 1.0); t209129; }); ({ const double t209130 = (y_84445 + (truthy(v_84452) ? y02_84442 : y12_84443)); put(d_84404, Value(t209131), Value(t209130)); t209130; }); });
(void)({ const double t209133 = (z_84446 + (cz_84449 * X_84453)); put(d_84404, Value(({ const double t209132 = j_84450; j_84450 = (t209132 + 1.0); t209132; })), Value(t209133)); t209133; });
(void)({ const Value t209135 = u_84451; put(d_84404, Value(({ const double t209134 = j_84450; j_84450 = (t209134 + 1.0); t209134; })), t209135); t209135; });
(void)({ const Value t209137 = v_84452; put(d_84404, Value(({ const double t209136 = j_84450; j_84450 = (t209136 + 1.0); t209136; })), t209137); t209137; });
}
}
(void)({ const Value t209138 = gl_84403; ({ const Value t209139[] = {get(q2_84438, NM(104), SITE(129406))}; invoke(t209138, NM(899), SITE(129407), t209139, uint32_t(1)); }); });
(void)({ const Value t209140 = gl_84403; ({ const Value t209141[] = {TX(2382), d_84404, Value(30.0)}; invoke(t209140, NM(768), SITE(129408), t209141, uint32_t(3)); }); });
}
}
return lengthOf(l_84399, SITE(129409));
}
// P14 125419
Value f14468(Value u_84524, Value T4_84495, Value side7_84503, Value z_84509, Value w_84488, Value off3_84514, Value E2_84496, Value H6_84510) { Globals& G = *now_; 
Value p_84525 = ({ const Value t209351 = T4_84495; ({ const Value t209352[] = {u_84524, Value(object())}; invoke(t209351, NM(6), SITE(129595), t209352, uint32_t(2)); }); }); Value o_84526 = ({ const Value t209353[] = {({ Obj* t209354 = object(2); copyInto(t209354, p_84525); copyInto(t209354, ({ const Value t209355 = T4_84495; ({ const Value t209356[] = {u_84524, Value(object())}; invoke(t209355, NM(961), SITE(129596), t209356, uint32_t(2)); }); })); Value{t209354}; }), add(Value((less(side7_84503, Value(0.0), 0) ? (30.0 - num(z_84509)) : (num(add(Value((30.0 - num(({ const Value t209357[] = {({ const Value t209358 = w_84488; ({ const Value t209359[] = {u_84524}; invoke(t209358, NM(98), SITE(129597), t209359, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t209357, uint32_t(1)); })))), z_84509)) - 35.6))), off3_84514)}; call(G.bow2_3027, undefined, t209353, uint32_t(2)); });
return listed({Value(({ Value t209361 = ({ Value t209360 = get(p_84525, NM(0), SITE(129598)); add(t209360, Value((std::cos(num(get(p_84525, NM(75), SITE(129599)))) * num(o_84526)))); }); (num(t209361) - num(element(E2_84496, 0.0))); })), Value(({ Value t209364 = add(({ const Value t209362 = w_84488; ({ const Value t209363[] = {u_84524}; invoke(t209362, NM(344), SITE(129600), t209363, uint32_t(1)); }); }), H6_84510); (num(t209364) - num(element(E2_84496, 1.0))); })), Value(({ Value t209366 = ({ Value t209365 = get(p_84525, NM(88), SITE(129601)); add(t209365, Value((std::sin(num(get(p_84525, NM(75), SITE(129602)))) * num(o_84526)))); }); (num(t209366) - num(element(E2_84496, 2.0))); }))});
}
// constructor 126807
Value w14583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_85362 = c[0]; Value opt_85363 = c[1]; 
(void)({ const Value t211411 = ({ const Value t211410[] = {world_85362}; call(G.leftHand_3039, undefined, t211410, uint32_t(1)); }); set(self, NM(37), t211411, SITE(131354)); t211411; });
(void)({ const Value t211418 = ({ const Value t211412 = G.GL2_3826; ({ const Value t211413[] = {Value(!truthy(({ const bool t211417 = equal(get(get(world_85362, NM(63), SITE(131355)), NM(1), SITE(131356)), TX(43)); t211417 ? Value(t211417) : ({ Value t211415; t211415 = ({ const Value t211416 = opt_85363; if (t211416.none()) goto L211414; get(t211416, NM(1288), SITE(131357)); }); L211414: t211415; }); })))}; invoke(t211412, NM(1023), SITE(131358), t211413, uint32_t(1)); }); }); set(self, NM(286), t211418, SITE(131359)); t211418; });
(void)({ const Value t211419 = get(get(self, NM(286), SITE(131360)), NM(609), SITE(131361)); set(self, NM(609), t211419, SITE(131362)); t211419; });
(void)({ const Value t211420 = world_85362; set(self, NM(30), t211420, SITE(131363)); t211420; });
(void)({ const Value t211422 = ({ const Value t211421[] = {world_85362}; construct(G.Track_3025, t211421, uint32_t(1)); }); set(self, NM(1415), t211422, SITE(131364)); t211422; });
(void)({ const Value t211424 = ({ const Value t211423[] = {get(self, NM(286), SITE(131365)), world_85362, opt_85363}; construct(G.Mirror_3775, t211423, uint32_t(3)); }); set(self, NM(1740), t211424, SITE(131366)); t211424; });
(void)({ const Value t211428 = ({ Value t211427 = get(self, NM(1740), SITE(131367)); ({ const Value t211426 = ({ const Value t211425[] = {Value(function(w14584, "", 1, {self}, 2))}; construct(G.Sky_3387, t211425, uint32_t(1)); }); set(t211427, NM(295), t211426, SITE(131368)); t211426; }); }); set(self, NM(295), t211428, SITE(131369)); t211428; });
(void)({ Value t211430 = get(self, NM(295), SITE(131372)); ({ const bool t211429 = !!truthy(get(get(self, NM(1740), SITE(131370)), NM(117), SITE(131371))); set(t211430, NM(1305), Value(t211429), SITE(131373)); t211429; }); });
(void)({ const double t211431 = 0.0; set(self, NM(97), Value(t211431), SITE(131374)); t211431; });
(void)({ const double t211432 = 0.0; set(self, NM(1252), Value(t211432), SITE(131375)); t211432; });
(void)({ const Value t211433 = construct(G.Others_3843, nullptr, uint32_t(0)); set(self, NM(959), t211433, SITE(131376)); t211433; });
(void)({ const Value t211435 = ({ const Value t211434[] = {get(self, NM(286), SITE(131377))}; construct(G.Fall_3849, t211434, uint32_t(1)); }); set(self, NM(1856), t211435, SITE(131378)); t211435; });
(void)({ const Value t211436 = construct(G.Clouds_3850, nullptr, uint32_t(0)); set(self, NM(2702), t211436, SITE(131379)); t211436; });
(void)({ const Value t211438 = ({ const Value t211437[] = {get(self, NM(286), SITE(131380))}; construct(G.Herd_3792, t211437, uint32_t(1)); }); set(self, NM(1429), t211438, SITE(131381)); t211438; });
(void)({ const Value t211440 = ({ const Value t211439[] = {get(self, NM(286), SITE(131382))}; construct(G.Folk_3808, t211439, uint32_t(1)); }); set(self, NM(107), t211440, SITE(131383)); t211440; });
(void)({ const Value t211442 = ((equal(get(get(world_85362, NM(63), SITE(131384)), NM(1), SITE(131385)), TX(43)) && !truthy(get(world_85362, NM(71), SITE(131386)))) ? ({ const Value t211441[] = {self}; construct(G.MoonView_3799, t211441, uint32_t(1)); }) : null); set(self, NM(299), t211442, SITE(131387)); t211442; });
(void)({ const Value t211443 = construct(G.Yard_3815, nullptr, uint32_t(0)); set(self, NM(1397), t211443, SITE(131388)); t211443; });
(void)({ const Value t211444 = construct(G.Alive_3156, nullptr, uint32_t(0)); set(self, NM(2004), t211444, SITE(131389)); t211444; });
(void)({ const Value t211446 = ({ const Value t211445[] = {G.Heap_3373}; construct(G.Trains_3084, t211445, uint32_t(1)); }); set(self, NM(3111), t211446, SITE(131390)); t211446; });
(void)({ const Value t211448 = ({ const Value t211447[] = {get(self, NM(286), SITE(131391))}; construct(G.SunMap_3831, t211447, uint32_t(1)); }); set(self, NM(230), t211448, SITE(131392)); t211448; });
(void)({ const Value t211450 = ({ const Value t211449[] = {Value(48000.0)}; construct(global(NM(490), SITE(131393)), t211449, uint32_t(1)); }); set(self, NM(3122), t211450, SITE(131394)); t211450; });
(void)({ const Value t211452 = ({ const Value t211451[] = {Value(16384.0)}; construct(global(NM(490), SITE(131395)), t211451, uint32_t(1)); }); set(self, NM(3123), t211452, SITE(131396)); t211452; });
(void)({ const Value t211453 = null; set(self, NM(576), t211453, SITE(131397)); t211453; });
(void)({ const Value t211458 = ({ const Value t211456 = ({ const Value t211454 = global(NM(31), SITE(131398)); ({ const Value t211455[] = {TX(310)}; invoke(t211454, NM(604), SITE(131399), t211455, uint32_t(1)); }); }); ({ const Value t211457[] = {TX(311)}; invoke(t211456, NM(605), SITE(131400), t211457, uint32_t(1)); }); }); set(self, NM(3075), t211458, SITE(131401)); t211458; });
(void)({ const double t211459 = 64.0; set(get(get(self, NM(3075), SITE(131402)), NM(1476), SITE(131403)), NM(51), Value(t211459), SITE(131404)); t211459; });
(void)({ const double t211460 = 64.0; set(get(get(self, NM(3075), SITE(131405)), NM(1476), SITE(131406)), NM(344), Value(t211460), SITE(131407)); t211460; });
return self;
}
// shade 127529
Value w14655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_85788 = c[0]; Value turn4_85789 = c[1]; Value sh3_85790 = c[2]; Value k_85791 = c[3]; 
Value gl_85792 = get(self, NM(286), SITE(132680)); Value g_85793 = get(gl_85792, NM(201), SITE(132681)); Value l_85794 = get(self, NM(3123), SITE(132682)); double X_85795 = (num(get(sh3_85790, NM(30), SITE(132683))) * 0.66); double Z6_85796 = (num(get(sh3_85790, NM(11), SITE(132684))) * 0.56); Value C4_85797 = listed({Value(0.02), Value(0.022), Value(0.025), k_85791});
double j_85798 = 0.0;
for (Walk t212839(G.CORN2_3861); t212839.next();) { const Value t212840 = listOf(t212839.now()); Value u_85799 = element(t212840, 0.0); Value v_85800 = element(t212840, 1.0);
for (Walk t212841(listed({Value(0.0)})); t212841.next();) { Value q2_85801 = t212841.now();
{
double x_85802 = (num(u_85799) * X_85795); double z_85803 = (num(v_85800) * Z6_85796);
(void)({ q2_85801; undefined; });
(void)({ double t212846 = ({ const double t212844 = j_85798; j_85798 = (t212844 + 1.0); t212844; }); ({ const Value t212845 = ({ Value t212843 = ({ Value t212842 = element(at14_85788, 0.0); add(t212842, Value((num(element(turn4_85789, 0.0)) * x_85802))); }); add(t212843, Value((num(element(turn4_85789, 8.0)) * z_85803))); }); put(l_85794, Value(t212846), t212845); t212845; }); });
(void)({ double t212851 = ({ const double t212849 = j_85798; j_85798 = (t212849 + 1.0); t212849; }); ({ const Value t212850 = ({ Value t212848 = ({ Value t212847 = add(element(at14_85788, 1.0), Value(0.03)); add(t212847, Value((num(element(turn4_85789, 1.0)) * x_85802))); }); add(t212848, Value((num(element(turn4_85789, 9.0)) * z_85803))); }); put(l_85794, Value(t212851), t212850); t212850; }); });
(void)({ double t212856 = ({ const double t212854 = j_85798; j_85798 = (t212854 + 1.0); t212854; }); ({ const Value t212855 = ({ Value t212853 = ({ Value t212852 = element(at14_85788, 2.0); add(t212852, Value((num(element(turn4_85789, 2.0)) * x_85802))); }); add(t212853, Value((num(element(turn4_85789, 10.0)) * z_85803))); }); put(l_85794, Value(t212856), t212855); t212855; }); });
(void)({ const Value t212858 = u_85799; put(l_85794, Value(({ const double t212857 = j_85798; j_85798 = (t212857 + 1.0); t212857; })), t212858); t212858; });
(void)({ const Value t212860 = v_85800; put(l_85794, Value(({ const double t212859 = j_85798; j_85798 = (t212859 + 1.0); t212859; })), t212860); t212860; });
for (Walk t212861(C4_85797); t212861.next();) { Value c2_85804 = t212861.now();
(void)({ const Value t212863 = c2_85804; put(l_85794, Value(({ const double t212862 = j_85798; j_85798 = (t212862 + 1.0); t212862; })), t212863); t212863; });
}
}
}
}
(void)({ const Value t212864 = g_85793; ({ const Value t212865[] = {Value(false)}; invoke(t212864, NM(1713), SITE(132685), t212865, uint32_t(1)); }); });
(void)({ const Value t212866 = gl_85792; ({ const Value t212867[] = {TX(2421)}; invoke(t212866, NM(573), SITE(132686), t212867, uint32_t(1)); }); });
(void)({ const Value t212868 = g_85793; ({ const Value t212869[] = {element(get(get(get(get(gl_85792, NM(584), SITE(132687)), NM(59), SITE(132688)), NM(832), SITE(132689)), NM(6), SITE(132690)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t212868, NM(1714), SITE(132691), t212869, uint32_t(4)); }); });
(void)({ const Value t212870 = gl_85792; ({ const Value t212871[] = {TX(2421), l_85794, Value(j_85798)}; invoke(t212870, NM(768), SITE(132692), t212871, uint32_t(3)); }); });
(void)({ const Value t212872 = gl_85792; ({ const Value t212873[] = {TX(2421), l_85794, Value(j_85798)}; invoke(t212872, NM(768), SITE(132693), t212873, uint32_t(3)); }); });
(void)({ const Value t212874 = g_85793; ({ const Value t212875[] = {Value(true)}; invoke(t212874, NM(1713), SITE(132694), t212875, uint32_t(1)); }); });
return undefined;
}
// on 127745
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value p_85940 = c[0]; Value v_85941 = c[1]; Value t_85942 = c[2]; Value c2_85943 = c[3]; Value D9_85944 = c[4]; 
if (truthy(get(D9_85944, NM(74), SITE(132843)))) {
{
(void)({ const Value t213054 = p_85940; ({ const Value t213055[] = {get(v_85941, NM(879), SITE(132844)), Value(20.0), Value((-2.6)), Value(4.0), TX(5492), G.LEAN2_3875}; invoke(t213054, NM(2415), SITE(132845), t213055, uint32_t(6)); }); });
(void)({ const Value t213056 = p_85940; ({ const Value t213057[] = {get(G.U_107, NM(97), SITE(132846)), Value(20.0), Value(1.6), Value(1.15), TX(12949)}; invoke(t213056, NM(3092), SITE(132847), t213057, uint32_t(5)); }); });
(void)({ const Value t213058[] = {p_85940, v_85941, Value((-26.0)), Value((-4.0)), Value(10.0), TX(12950), TX(12948), Value(3.1)}; call(G.TEMPS_3889, undefined, t213058, uint32_t(8)); });
(void)({ const Value t213059 = D9_85944; ({ const Value t213060[] = {p_85940, TX(12951), Value(20.0), Value(5.4), Value(1.25), TX(12949)}; invoke(t213059, NM(1015), SITE(132848), t213060, uint32_t(6)); }); });
return undefined;
}
}
double r_85945 = 9.2; double y_85946 = (-0.4); double q2_85948 = ({ Value t213061 = get(v_85941, NM(28), SITE(132849)); (num(t213061) / num(get(v_85941, NM(260), SITE(132850)))); });
(void)({ const Value t213062[] = {p_85940, Value(0.0), Value(y_85946), Value(7.9), Value(9.1), f14691(0.0), f14691(({ Value t213063 = get(v_85941, NM(1079), SITE(132851)); (num(t213063) / num(get(v_85941, NM(260), SITE(132852)))); })), TX(1531)}; call(G.wedge_3890, undefined, t213062, uint32_t(8)); });
(void)({ const Value t213064[] = {p_85940, Value(0.0), Value(y_85946), Value(7.9), Value(9.1), f14691(({ Value t213065 = get(v_85941, NM(1079), SITE(132853)); (num(t213065) / num(get(v_85941, NM(260), SITE(132854)))); })), f14691(1.0), TX(12952)}; call(G.wedge_3890, undefined, t213064, uint32_t(8)); });
if ((q2_85948 > 0.004)) {
(void)({ const Value t213066[] = {p_85940, Value(0.0), Value(y_85946), Value(7.9), Value(9.1), f14691(0.0), f14691(q2_85948), (({ Value t213067 = get(v_85941, NM(28), SITE(132855)); less(t213067, get(v_85941, NM(1079), SITE(132856)), 1); }) ? TX(5501) : TX(5504))}; call(G.wedge_3890, undefined, t213066, uint32_t(8)); });
}
{ double i_85950 = 0.0;
for (; ({ double t213069 = i_85950; (t213069 <= (num(get(v_85941, NM(260), SITE(132857))) / 1000.0)); }); (i_85950 = (i_85950 + 1.0))) {
{
Value g_85951 = f14691(({ double t213070 = (i_85950 * 1000.0); (t213070 / num(get(v_85941, NM(260), SITE(132858)))); })); double C4_85952 = std::cos(num(g_85951)); double s2_85953 = std::sin(num(g_85951));
(void)({ const Value t213071 = p_85940; ({ const Value t213072[] = {TX(1495), Value(0.28), Value((C4_85952 * 7.8)), Value((y_85946 + (s2_85953 * 7.8))), Value((C4_85952 * 9.2)), Value((y_85946 + (s2_85953 * 9.2)))}; invoke(t213071, NM(204), SITE(132859), t213072, uint32_t(6)); }); });
(void)({ const Value t213073 = p_85940; ({ const Value t213074[] = {Value(i_85950), Value((C4_85952 * 6.7)), Value((y_85946 + (s2_85953 * 6.7))), Value(1.05), (({ double t213075 = (i_85950 * 1000.0); less(Value(t213075), get(v_85941, NM(1079), SITE(132860)), 3); }) ? TX(4927) : TX(3501)), G.LEAN2_3875}; invoke(t213073, NM(2415), SITE(132861), t213074, uint32_t(6)); }); });
}
} }
(void)({ const Value t213076 = p_85940; ({ const Value t213077[] = {get(v_85941, NM(57), SITE(132862)), Value(0.0), Value((y_85946 - 0.2)), Value(5.4), TX(5459), made(SHAPE(1091), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t213076, NM(2415), SITE(132863), t213077, uint32_t(6)); }); });
(void)({ const Value t213078 = p_85940; ({ const Value t213079[] = {get(v_85941, NM(879), SITE(132864)), Value(19.0), Value((-2.6)), Value(4.0), TX(5492), G.LEAN2_3875}; invoke(t213078, NM(2415), SITE(132865), t213079, uint32_t(6)); }); });
(void)({ const Value t213080 = p_85940; ({ const Value t213081[] = {get(G.U_107, NM(97), SITE(132866)), Value(19.0), Value(1.6), Value(1.15), TX(12949)}; invoke(t213080, NM(3092), SITE(132867), t213081, uint32_t(5)); }); });
(void)({ const Value t213082[] = {p_85940, v_85941, Value((-25.4)), Value((-4.0)), Value(11.0), TX(12950), TX(12948), Value(3.1)}; call(G.TEMPS_3889, undefined, t213082, uint32_t(8)); });
(void)({ const Value t213083 = D9_85944; ({ const Value t213084[] = {p_85940, TX(12951), Value(19.0), Value(5.4), Value(1.25), TX(12949)}; invoke(t213083, NM(1015), SITE(132868), t213084, uint32_t(6)); }); });
return undefined;
}
// at14 128621
Value f14774(double i_86418, Value shut3_86412, Value a2_86411, Value n3_86413) { 
return (truthy(shut3_86412) ? element(a2_86411, Jmod(num(add(Value(i_86418), n3_86413)), num(n3_86413))) : element(a2_86411, Jmax(0.0, Jmin((num(n3_86413) - 1.0), i_86418))));
}
// function 128804
Value w14820(const Call& c) { (void)c;     Value p_86658 = c[0]; 
return element(p_86658, 0.0);
}
// smooth2 131204
Value w14990(const Call& c) { (void)c;     Value T4_87308 = c[0]; Value i_87309 = c[1]; Value f3_87310 = c[2]; 
double n3_87311 = (num(lengthOf(T4_87308, SITE(135675))) - 1.0); Value b_87312 = element(T4_87308, i_87309); Value c2_87313 = element(T4_87308, Jmin(n3_87311, num(add(i_87309, Value(1.0))))); Value a2_87314 = (truthy(i_87309) ? element(T4_87308, (num(i_87309) - 1.0)) : b_87312); Value d_87315 = element(T4_87308, Jmin(n3_87311, num(add(i_87309, Value(2.0)))));
return add(b_87312, Value(({ double t217143 = (0.5 * num(f3_87310)); (t217143 * ({ double t217142 = (num(c2_87313) - num(a2_87314)); (t217142 + (num(f3_87310) * ({ double t217141 = (({ double t217140 = ({ double t217139 = (2.0 * num(a2_87314)); (t217139 - (5.0 * num(b_87312))); }); (t217140 + (4.0 * num(c2_87313))); }) - num(d_87315)); (t217141 + (num(f3_87310) * (num(add(Value((3.0 * (num(b_87312) - num(c2_87313)))), d_87315)) - num(a2_87314)))); }))); })); })));
}
// hand 131269
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value o_87322 = c[0]; Value s2_87323 = c[1]; Value n3_87324 = c[2]; 
Value q2_87325 = element(G.SPOTS_4016, n3_87324);
(void)({ double t217156 = (9.0 + (num(s2_87323) * 2.0)); ({ const Value t217155 = element(q2_87325, 0.0); put(o_87322, Value(t217156), t217155); t217155; }); });
(void)({ double t217158 = (10.0 + (num(s2_87323) * 2.0)); ({ const Value t217157 = element(q2_87325, 1.0); put(o_87322, Value(t217158), t217157); t217157; }); });
return undefined;
}
// clip 131601
Value w15032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87440 = c[0]; Value u_87441 = c[1]; 
Value K_87442 = get(p_87440, NM(421), SITE(135841)); Value n3_87443 = lengthOf(K_87442, SITE(135842));
double i_87444 = 0.0;
while ((({ double t217562 = i_87444; (t217562 < (num(n3_87443) - 2.0)); }) && less(get(element(K_87442, (i_87444 + 1.0)), NM(104), SITE(135843)), u_87441, 2))) {
(i_87444 = (i_87444 + 1.0));
}
Value a2_87445 = element(K_87442, i_87444); Value b_87446 = element(K_87442, (i_87444 + 1.0)); double h4_87447 = ({ Value t217563 = get(b_87446, NM(104), SITE(135844)); (num(t217563) - num(get(a2_87445, NM(104), SITE(135845)))); }); Value f3_87448 = ({ const Value t217564[] = {Value(((num(u_87441) - num(get(a2_87445, NM(104), SITE(135846)))) / h4_87447))}; call(G.clamp18_3983, undefined, t217564, uint32_t(1)); }); Value z_87449 = element(K_87442, (i_87444 - 1.0)); Value e_87450 = element(K_87442, (i_87444 + 2.0)); double f22_87451 = (num(f3_87448) * num(f3_87448)); double f32_87452 = (f22_87451 * num(f3_87448));
{ double j_87453 = 0.0;
for (; (j_87453 < 15.0); (j_87453 = (j_87453 + 1.0))) {
{
Value v0_87454 = ({ Value t217566 = get(a2_87445, NM(150), SITE(135847)); element(t217566, j_87453); }); Value v1_87455 = ({ Value t217567 = get(b_87446, NM(150), SITE(135848)); element(t217567, j_87453); }); double d_87456 = ((num(v1_87455) - num(v0_87454)) / h4_87447);
double m0_87457 = 0.0; double m1_87458 = 0.0;
if (truthy(z_87449)) {
{
double q2_87460 = ({ double t217570 = (num(v0_87454) - num(({ Value t217568 = get(z_87449, NM(150), SITE(135849)); element(t217568, j_87453); }))); (t217570 / ({ Value t217569 = get(a2_87445, NM(104), SITE(135850)); (num(t217569) - num(get(z_87449, NM(104), SITE(135851)))); })); });
if (((q2_87460 * d_87456) > 0.0)) {
(void)(m0_87457 = (((2.0 * q2_87460) * d_87456) / (q2_87460 + d_87456)));
}
}
}
if (truthy(e_87450)) {
{
double q2_87461 = ({ double t217573 = (num(({ Value t217571 = get(e_87450, NM(150), SITE(135852)); element(t217571, j_87453); })) - num(v1_87455)); (t217573 / ({ Value t217572 = get(e_87450, NM(104), SITE(135853)); (num(t217572) - num(get(b_87446, NM(104), SITE(135854)))); })); });
if (((q2_87461 * d_87456) > 0.0)) {
(void)(m1_87458 = (((2.0 * q2_87461) * d_87456) / (q2_87461 + d_87456)));
}
}
}
double v_87459 = ({ double t217577 = ({ double t217576 = ({ double t217575 = ((((2.0 * f32_87452) - (3.0 * f22_87451)) + 1.0) * num(v0_87454)); (t217575 + ({ double t217574 = (num(add(Value((f32_87452 - (2.0 * f22_87451))), f3_87448)) * h4_87447); (t217574 * m0_87457); })); }); (t217576 + (((3.0 * f22_87451) - (2.0 * f32_87452)) * num(v1_87455))); }); (t217577 + (((f32_87452 - f22_87451) * h4_87447) * m1_87458)); });
if (({ double t217578 = j_87453; (t217578 < G.N7_4015); })) {
(void)({ Value t217580 = get(self, NM(97), SITE(135855)); ({ const double t217579 = v_87459; put(t217580, Value(j_87453), Value(t217579)); t217579; }); });
} else {
if ((j_87453 == 13.0)) {
(void)({ const Value t217581 = add(get(p_87440, NM(0), SITE(135856)), Value(v_87459)); set(self, NM(0), t217581, SITE(135857)); t217581; });
} else {
(void)({ const double t217582 = v_87459; set(self, NM(625), Value(t217582), SITE(135858)); t217582; });
}
}
}
} }
(void)({ Value t217584 = get(self, NM(97), SITE(135859)); ({ const double t217583 = 0.0; put(t217584, Value(G.N7_4015), Value(t217583)); t217583; }); });
if (truthy(get(p_87440, NM(436), SITE(135860)))) {
(void)({ const Value t217585 = get(self, NM(64), SITE(135861)); ({ const Value t217586[] = {get(self, NM(97), SITE(135862))}; invoke(t217585, NM(162), SITE(135863), t217586, uint32_t(1)); }); });
} else {
(void)({ const Value t217587 = self; ({ const Value t217588[] = {Value((num(u_87441) / 0.25))}; invoke(t217587, NM(379), SITE(135864), t217588, uint32_t(1)); }); });
}
(void)({ const Value t217589 = (less(f3_87448, Value(0.5), 0) ? get(a2_87445, NM(2443), SITE(135865)) : get(b_87446, NM(2443), SITE(135866))); set(self, NM(2443), t217589, SITE(135867)); t217589; });
return undefined;
}
// marshal 132266
Value w15074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87630 = c[0]; 
Value a2_87631 = ({ const Value t218119[] = {TX(2535), x_87630, Value(1.0)}; construct(G.Actor2_4026, t218119, uint32_t(3)); });
(void)({ const Value t218120 = get(self, NM(111), SITE(136389)); ({ const Value t218121[] = {a2_87631}; invoke(t218120, NM(5), SITE(136390), t218121, uint32_t(1)); }); });
return a2_87631;
}
// function 132411
Value w15092(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_87735 = c.fn->held_()[0];  Value q2_87738 = c[0]; 
(void)({ Value t218515 = get(self, NM(777), SITE(136576)); ({ const double t218514 = 0.0; put(t218515, add(i_87735, Value(9.0)), Value(t218514)); t218514; }); });
(void)({ const Value t218516 = TX(1395); set(q2_87738, NM(10), t218516, SITE(136577)); t218516; });
return undefined;
}
// function 133436
Value w15145(const Call& c) { (void)c;     Value h4_88259 = c[0]; 
return h4_88259;
}
// constructor 134450
Value w15207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_88815 = c[0]; 
(void)({ const Value t221557 = tour2_88815; set(self, NM(104), t221557, SITE(139317)); t221557; });
(void)({ const Value t221558 = null; set(self, NM(1369), t221558, SITE(139318)); t221558; });
(void)({ const double t221559 = 0.0; set(self, NM(117), Value(t221559), SITE(139319)); t221559; });
(void)({ const Value t221561 = ({ const Value t221560[] = {Value(2.0), Value(1.2)}; construct(G.Pace_121, t221560, uint32_t(2)); }); set(self, NM(460), t221561, SITE(139320)); t221561; });
(void)({ const double t221562 = 0.0; set(self, NM(1252), Value(t221562), SITE(139321)); t221562; });
(void)({ const double t221563 = 0.0; set(self, NM(1537), Value(t221563), SITE(139322)); t221563; });
(void)({ const Value t221564 = construct(G.Cab_3948, nullptr, uint32_t(0)); set(self, NM(3204), t221564, SITE(139323)); t221564; });
(void)({ const Value t221565 = construct(G.Glass2_3960, nullptr, uint32_t(0)); set(self, NM(236), t221565, SITE(139324)); t221565; });
(void)({ const double t221566 = 0.0; set(self, NM(360), Value(t221566), SITE(139325)); t221566; });
return self;
}
// ease11 134680
Value w15240(const Call& c) { (void)c;     Value x_88946 = c[0]; 
return Value(({ double t221956 = (num(x_88946) * num(x_88946)); (t221956 * (3.0 - (2.0 * num(x_88946)))); }));
}
// function 134754
Value w15253(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88964 = c[0]; 
(void)({ const Value t222032 = global(NM(2184), SITE(139860)); ({ const Value t222033[] = {TX(13344), get(e_88964, NM(2347), SITE(139861))}; invoke(t222032, NM(58), SITE(139862), t222033, uint32_t(2)); }); });
(void)({ const Value t222034 = null; set(self, NM(2541), t222034, SITE(139863)); t222034; });
(void)({ const Value t222035 = TX(13346); set(get(self, NM(3332), SITE(139864)), NM(3333), t222035, SITE(139865)); t222035; });
return undefined;
}
// all5 135255
Value w15315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t222841 = G.store4_4106; ({ const Value t222842[] = {TX(2555), Value(object())}; invoke(t222841, NM(159), SITE(140665), t222842, uint32_t(2)); }); });
}
// car 135472
Value w15339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t222982 = get(self, NM(3339), SITE(140818)); ({ const Value t222983[] = {get(self, NM(92), SITE(140819)), TX(15)}; invoke(t222982, NM(3365), SITE(140820), t222983, uint32_t(2)); }); });
}
// scene 135884
Value w15386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223448 = c[0]; if (t223448.undef()) t223448 = Value(object()); const Value t223449 = t223448; needObject(t223449); Value mode_89397 = get(t223449, NM(1000), SITE(141345)); Value seats2_89398 = get(t223449, NM(3387), SITE(141346)); Value car3_89399 = get(t223449, NM(910), SITE(141347)); Value finish2_89400 = get(t223449, NM(1704), SITE(141348)); Value barrier2_89401 = get(t223449, NM(2235), SITE(141349)); 
if ((!looseEqual(car3_89399, null) && !equal(car3_89399, get(self, NM(910), SITE(141350))))) {
{
(void)({ const Value t223450 = car3_89399; set(self, NM(910), t223450, SITE(141351)); t223450; });
(void)({ const bool t223451 = true; set(self, NM(3401), Value(t223451), SITE(141352)); t223451; });
}
}
if (truthy(finish2_89400)) {
(void)({ const Value t223452 = finish2_89400; set(self, NM(1704), t223452, SITE(141353)); t223452; });
}
if (truthy(barrier2_89401)) {
(void)({ const Value t223453 = barrier2_89401; set(self, NM(2235), t223453, SITE(141354)); t223453; });
}
if (!looseEqual(seats2_89398, null)) {
(void)({ const Value t223454 = seats2_89398; set(self, NM(2202), t223454, SITE(141355)); t223454; });
}
Value w_89402 = ({ const Value t223455 = get(self, NM(2202), SITE(141356)); !t223455.none() ? t223455 : TX(1432); }); Value love_89403 = get(self, NM(3402), SITE(141357));
(void)({ const Value t223458 = (equal(w_89402, TX(1432)) ? Value((less(love_89403, Value(0.9), 3) ? 3.0 : (less(love_89403, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_89402)), TX(88)) ? ({ const Value t223456 = element(G.SEATS_4127, w_89402); !t223456.none() ? t223456 : Value(2.0); }) : ({ const Value t223457[] = {Value(Jround(num(w_89402))), Value(0.0), Value(3.0)}; call(G.lim2_4138, undefined, t223457, uint32_t(3)); }))); set(self, NM(3387), t223458, SITE(141358)); t223458; });
if ((!looseEqual(mode_89397, null) && !equal(mode_89397, get(self, NM(1000), SITE(141359))))) {
{
(void)({ const Value t223459 = self; invoke(t223459, NM(2274), SITE(141360), nullptr, uint32_t(0)); });
(void)({ const Value t223460 = mode_89397; set(self, NM(1000), t223460, SITE(141361)); t223460; });
(void)({ const Value t223461 = self; invoke(t223461, NM(1254), SITE(141362), nullptr, uint32_t(0)); });
(void)({ const Value t223462 = add(get(self, NM(104), SITE(141363)), Value(5.0)); set(self, NM(3397), t223462, SITE(141364)); t223462; });
(void)({ const bool t223463 = equal(mode_89397, TX(15)); set(self, NM(3401), Value(t223463), SITE(141365)); t223463; });
}
}
return undefined;
}
// awake 135908
Value w15389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2221), SITE(141369)), Value(0.004), 1) && less(get(self, NM(3386), SITE(141370)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3385), SITE(141371)), SITE(141372)), Value(0.0), 1)));
}
// function 136559
Value w15451(const Call& c) { (void)c;   const Value below2_89596 = c.fn->held_()[0];  Value p_89600 = c[0]; 
return ({ const bool t224468 = less(get(p_89600, NM(3417), SITE(142298)), below2_89596, 1); t224468 ? Value(t224468) : get(p_89600, NM(3405), SITE(142299)); });
}
// mild 136863
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value e_89721 = c[0]; 
return ({ const Value t224915[] = {get(e_89721, NM(84), SITE(142743)), Value(11.0), Value(17.0)}; call(G.up3_4144, undefined, t224915, uint32_t(3)); });
}
// function 136982
Value w15599(const Call& c) { (void)c;     Value e_89832 = c[0]; 
return Value((({ double t225693 = ({ Value t225690 = ({ const Value t225685 = e_89832; ({ const Value t225686[] = {TX(1835), TX(47)}; invoke(t225685, NM(6), SITE(143126), t225686, uint32_t(2)); }); }); (num(t225690) * num(({ Value t225689 = ({ double t225688 = ({ double t225687 = (num(get(e_89832, NM(3472), SITE(143127))) * 1.4); (t225687 + (0.6 * num(get(e_89832, NM(231), SITE(143128))))); }); add(Value(t225688), get(e_89832, NM(3473), SITE(143129))); }); add(t225689, Value((0.4 * num(get(e_89832, NM(300), SITE(143130)))))); }))); }); (t225693 * num(({ const Value t225691 = e_89832; ({ const Value t225692[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t225691, NM(374), SITE(143131), t225692, uint32_t(3)); }); }))); }) * 0.9));
}
// function 137022
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value e_89869 = c[0]; 
return Value((({ double t226026 = ({ Value t226024 = ({ const Value t226021 = e_89869; ({ const Value t226022[] = {Value(800.0)}; invoke(t226021, NM(183), SITE(143264), t226022, uint32_t(1)); }); }); (num(t226024) * num(({ Value t226023 = get(e_89869, NM(231), SITE(143265)); add(t226023, get(e_89869, NM(3473), SITE(143266))); }))); }); (t226026 * (truthy(({ const Value t226025[] = {e_89869, TX(15), TX(2039), TX(13566)}; call(G.at11_4146, undefined, t226025, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 137045
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value e_89891 = c[0]; 
return Value((({ double t226200 = (truthy(({ const Value t226191 = ({ const Value t226187 = e_89891; ({ const Value t226188[] = {Value(2500.0)}; invoke(t226187, NM(183), SITE(143339), t226188, uint32_t(1)); }); }); truthy(t226191) ? t226191 : ({ const Value t226189 = e_89891; ({ const Value t226190[] = {TX(40)}; invoke(t226189, NM(6), SITE(143340), t226190, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t226200 * num(((equal(get(e_89891, NM(63), SITE(143349)), TX(12)) || equal(get(e_89891, NM(63), SITE(143350)), TX(19))) ? (equal(get(e_89891, NM(308), SITE(143344)), Value(365.0)) ? ({ const Value t226192[] = {get(e_89891, NM(82), SITE(143341)), Value(23.7), Value(23.95)}; call(G.up3_4144, undefined, t226192, uint32_t(3)); }) : Value((equal(get(e_89891, NM(308), SITE(143343)), Value(1.0)) ? (1.0 - num(({ const Value t226193[] = {get(e_89891, NM(82), SITE(143342)), Value(0.8), Value(1.3)}; call(G.up3_4144, undefined, t226193, uint32_t(3)); }))) : 0.0))) : (equal(get(e_89891, NM(63), SITE(143348)), TX(643)) ? Value(({ double t226198 = ({ double t226196 = (equal(get(e_89891, NM(1826), SITE(143345)), Value(6.0)) ? 1.0 : 0.0); (t226196 * num(({ const Value t226194 = e_89891; ({ const Value t226195[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t226194, NM(374), SITE(143346), t226195, uint32_t(3)); }); }))); }); (t226198 * num(({ const Value t226197[] = {e_89891, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4147, undefined, t226197, uint32_t(4)); }))); })) : (equal(get(e_89891, NM(308), SITE(143347)), Value(185.0)) ? ({ const Value t226199[] = {e_89891, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4147, undefined, t226199, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 137053
Value w15665(const Call& c) { (void)c;     Value e_89898 = c[0]; 
return Value((truthy(get(e_89898, NM(398), SITE(143364))) ? 0.35 : 0.0));
}
// function 137090
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value e_89929 = c[0]; 
return Value(({ Value t226344 = ({ const Value t226343[] = {get(e_89929, NM(245), SITE(143428)), Value(2.0), Value(5.0)}; call(G.up3_4144, undefined, t226343, uint32_t(3)); }); (num(t226344) * num(get(e_89929, NM(231), SITE(143429)))); }));
}
// function 137248
Value w15798(const Call& c) { (void)c;     Value e_90039 = c[0]; 
return Value((({ Value t226966 = ({ const Value t226962 = e_90039; ({ const Value t226963[] = {TX(3111), TX(175), TX(40), TX(7673)}; invoke(t226962, NM(6), SITE(143753), t226963, uint32_t(4)); }); }); (num(t226966) * num(({ Value t226965 = ({ Value t226964 = get(e_90039, NM(3472), SITE(143754)); add(t226964, get(e_90039, NM(3473), SITE(143755))); }); add(t226965, Value((0.25 * num(get(e_90039, NM(231), SITE(143756)))))); }))); }) * 0.35));
}
// function 137283
Value w15830(const Call& c) { (void)c;     Value e_90071 = c[0]; 
return Value((({ Value t227196 = ({ Value t227194 = ({ const Value t227190 = e_90071; ({ const Value t227191[] = {TX(192)}; invoke(t227190, NM(6), SITE(143880), t227191, uint32_t(1)); }); }); add(t227194, Value((0.8 * num(({ const Value t227192 = e_90071; ({ const Value t227193[] = {TX(13547)}; invoke(t227192, NM(6), SITE(143881), t227193, uint32_t(1)); }); }))))); }); (num(t227196) * num(({ Value t227195 = get(e_90071, NM(231), SITE(143882)); add(t227195, Value((0.4 * num(get(e_90071, NM(3473), SITE(143883)))))); }))); }) * 0.5));
}
// function 137292
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value e_90095 = c[0]; 
return Value(({ double t227386 = ({ double t227384 = ({ Value t227381 = ({ Value t227378 = get(e_90095, NM(300), SITE(143979)); add(t227378, Value((0.7 * num(get(e_90095, NM(3473), SITE(143980)))))); }); (num(t227381) * num(({ const Value t227379 = e_90095; ({ const Value t227380[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t227379, NM(374), SITE(143981), t227380, uint32_t(3)); }); }))); }); (t227384 * num(({ const Value t227382 = e_90095; ({ const Value t227383[] = {TX(2031), TX(13564), TX(40)}; invoke(t227382, NM(6), SITE(143982), t227383, uint32_t(3)); }); }))); }); (t227386 * num(({ const Value t227385[] = {get(e_90095, NM(84), SITE(143983)), Value(14.0), Value(20.0)}; call(G.up4_4166, undefined, t227385, uint32_t(3)); }))); }));
}
// function 137563
Value w15891(const Call& c) { (void)c;   const Value r_90210 = c.fn->held_()[0];  Value k_90216 = c[0]; 
return Value(({ Value t227901 = ({ const Value t227899 = k_90216; ({ const Value t227900[] = {regex(TX(13613), ""), TX(26)}; invoke(t227899, NM(1515), SITE(144440), t227900, uint32_t(2)); }); }); equal(t227901, get(r_90210, NM(889), SITE(144441))); }));
}
// ring5 137702
Value w15914(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C4_90287 = c.fn->held_()[0];  Value k_90305 = c[0]; Value wait_90306 = c[1]; Value rate_90307 = c[2]; Value L2_90308 = c[3]; 
return ({ const Value t228204 = get(self, NM(1873), SITE(144734)); ({ const Value t228205[] = {made(SHAPE(2160), {add(get(self, NM(104), SITE(144735)), wait_90306), Value(function(w15915, "do", 0, {k_90305, C4_90287, L2_90308, rate_90307, self}, 2))})}; invoke(t228204, NM(5), SITE(144736), t228205, uint32_t(1)); }); });
}
// function 138025
Value w15944(const Call& c) { (void)c;     Value v_90432 = c[0]; 
return made(SHAPE(2182), {get(get(v_90432, NM(584), SITE(145192)), NM(150), SITE(145193)), get(get(v_90432, NM(584), SITE(145194)), NM(3501), SITE(145195))});
}
// function 138462
Value w15995(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_90630 = c.fn->held_()[0]; const Value c2_90629 = c.fn->held_()[1]; const Value l_90628 = c.fn->held_()[2]; const Value top2_90627 = c.fn->held_()[3]; const Value dB_90626 = c.fn->held_()[4];  Value buf2_90631 = c[0]; 
if (truthy(({ const Value t229402 = ({ const bool t229401 = !truthy(buf2_90631); t229401 ? Value(t229401) : get(b_90630, NM(2029), SITE(145874)); }); truthy(t229402) ? t229402 : Value(!equal(c2_90629, get(self, NM(3433), SITE(145875)))); }))) {
return undefined;
}
Value s2_90632 = ({ const Value t229403 = c2_90629; invoke(t229403, NM(3457), SITE(145876), nullptr, uint32_t(0)); }); Value f3_90633 = ({ const Value t229404 = c2_90629; invoke(t229404, NM(3453), SITE(145877), nullptr, uint32_t(0)); }); Value g_90634 = ({ const Value t229405 = c2_90629; invoke(t229405, NM(3452), SITE(145878), nullptr, uint32_t(0)); }); const Value t229408 = listOf(({ const Value t229407 = get(({ Value t229406 = get(self, NM(3385), SITE(145879)); element(t229406, element(l_90628, 0.0)); }), NM(917), SITE(145880)); truthy(t229407) ? t229407 : listed({Value(0.0), get(buf2_90631, NM(3461), SITE(145881))}); })); Value u_90635 = element(t229408, 0.0); Value v_90636 = element(t229408, 1.0);
(void)({ const Value t229409 = buf2_90631; set(s2_90632, NM(1643), t229409, SITE(145882)); t229409; });
(void)({ const bool t229410 = true; set(s2_90632, NM(917), Value(t229410), SITE(145883)); t229410; });
(void)({ const Value t229411 = u_90635; set(s2_90632, NM(3466), t229411, SITE(145884)); t229411; });
(void)({ const Value t229412 = v_90636; set(s2_90632, NM(3467), t229412, SITE(145885)); t229412; });
(void)({ const Value t229413 = TX(13543); set(f3_90633, NM(68), t229413, SITE(145886)); t229413; });
(void)({ const Value t229414 = top2_90627; set(get(f3_90633, NM(3454), SITE(145887)), NM(475), t229414, SITE(145888)); t229414; });
(void)({ const double t229415 = 0.5; set(get(f3_90633, NM(1135), SITE(145889)), NM(475), Value(t229415), SITE(145890)); t229415; });
(void)({ const double t229416 = 0.0; set(get(g_90634, NM(603), SITE(145891)), NM(475), Value(t229416), SITE(145892)); t229416; });
(void)({ const Value t229417 = get(g_90634, NM(603), SITE(145893)); ({ const Value t229418[] = {Value(({ double t229421 = (({ Value t229420 = ({ const Value t229419[] = {add(dB_90626, Value(20.0))}; call(G.db2_4179, undefined, t229419, uint32_t(1)); }); (num(t229420) * num(get(self, NM(101), SITE(145894)))); }) / 0.8); (t229421 * num(get(self, NM(2221), SITE(145895)))); })), get(c2_90629, NM(3434), SITE(145896)), Value(0.5)}; invoke(t229417, NM(3436), SITE(145897), t229418, uint32_t(3)); }); });
(void)({ const Value t229422 = s2_90632; ({ const Value t229423[] = {f3_90633}; invoke(t229422, NM(3444), SITE(145898), t229423, uint32_t(1)); }); });
(void)({ const Value t229424 = f3_90633; ({ const Value t229425[] = {g_90634}; invoke(t229424, NM(3444), SITE(145899), t229425, uint32_t(1)); }); });
(void)({ const Value t229426 = g_90634; ({ const Value t229427[] = {get(c2_90629, NM(3442), SITE(145900))}; invoke(t229426, NM(3444), SITE(145901), t229427, uint32_t(1)); }); });
(void)({ const Value t229428 = Value(function(w15996, "", 0, {s2_90632, f3_90633, g_90634}, 2)); set(s2_90632, NM(3464), t229428, SITE(145902)); t229428; });
(void)({ const Value t229429 = s2_90632; ({ const Value t229430[] = {Value(0.0), u_90635}; invoke(t229429, NM(912), SITE(145903), t229430, uint32_t(2)); }); });
(void)({ const Value t229431 = s2_90632; set(b_90630, NM(824), t229431, SITE(145904)); t229431; });
(void)({ const Value t229432 = g_90634; set(b_90630, NM(603), t229432, SITE(145905)); t229432; });
return undefined;
}
// drop 138502
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90644 = c[0]; Value t229460 = c[1]; if (t229460.undef()) t229460 = Value(0.3); Value s2_90645 = t229460; 
Value i_90646 = ({ const Value t229461 = get(self, NM(1341), SITE(145938)); ({ const Value t229462[] = {v_90644}; invoke(t229461, NM(334), SITE(145939), t229462, uint32_t(1)); }); });
if (less(i_90646, Value(0.0), 3)) {
(void)({ const Value t229463 = get(self, NM(1341), SITE(145940)); ({ const Value t229464[] = {i_90646, Value(1.0)}; invoke(t229463, NM(292), SITE(145941), t229464, uint32_t(2)); }); });
}
(void)({ const bool t229465 = true; set(v_90644, NM(2029), Value(t229465), SITE(145942)); t229465; });
if (truthy(get(v_90644, NM(603), SITE(145943)))) {
{ try {
Value a2_90647 = get(get(self, NM(3433), SITE(145944)), NM(3434), SITE(145945));
(void)({ const Value t229467 = get(get(v_90644, NM(603), SITE(145946)), NM(603), SITE(145947)); ({ const Value t229468[] = {a2_90647}; invoke(t229467, NM(3435), SITE(145948), t229468, uint32_t(1)); }); });
(void)({ const Value t229469 = get(get(v_90644, NM(603), SITE(145949)), NM(603), SITE(145950)); ({ const Value t229470[] = {Value(0.0), a2_90647, Value((num(s2_90645) / 4.0))}; invoke(t229469, NM(3436), SITE(145951), t229470, uint32_t(3)); }); });
(void)({ const Value t229471 = get(v_90644, NM(824), SITE(145952)); ({ const Value t229472[] = {add(a2_90647, Value((num(s2_90645) * 1.3)))}; invoke(t229471, NM(924), SITE(145953), t229472, uint32_t(1)); }); });
}
 catch (Thrown& t229466) { (void)t229466; 
} }
}
return undefined;
}
// function 139384
Value w16092(const Call& c) { (void)c;   const Value w_91034 = c.fn->held_()[0];  Value q2_91037 = c[0]; 
return Value(equal(element(q2_91037, 0.0), w_91034));
}
// function 139413
Value w16097(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_91045 = c.fn->held_()[0];  Value c2_91062 = c[0]; 
return ({ const Value t230756 = self; ({ const Value t230757[] = {({ Value t230758 = add(who4_91045, TX(190)); add(t230758, get(c2_91062, NM(18), SITE(147171))); })}; invoke(t230756, NM(2598), SITE(147172), t230757, uint32_t(1)); }); });
}
// function 141174
Value w16277(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_91907 = c.fn->held_()[0]; const double warm14_91922 = num(c.fn->held_()[1]); const double li_91936 = num(c.fn->held_()[2]); const Value here3_91908 = c.fn->held_()[3];  Value q2_91965 = c[0]; 
return ({ const Value t233313[] = {({ const Value t233314[] = {({ const Value t233315 = L2_91907; ({ const Value t233316[] = {q2_91965}; invoke(t233315, NM(237), SITE(149356), t233316, uint32_t(1)); }); }), q2_91965, Value(((warm14_91922 + 0.05) * li_91936))}; call(G.mixc_1468, undefined, t233314, uint32_t(3)); }), get(L2_91907, NM(246), SITE(149357)), Value((Jround((num(f16268(Value(3.0), here3_91908)) * 20.0)) / 20.0))}; call(G.mixc_1468, undefined, t233313, uint32_t(3)); });
}
// deep3 141527
Value w16313(const Call& c) { (void)c;     Value q2_92181 = c[0]; 
return Value((less(q2_92181, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_92181)) / 16.0)))) : (0.35 * std::exp((num(q2_92181) / 9.0)))));
}
// function 142006
Value w16347(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_92307 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at14_92304 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_92311 = c[0]; 
if (truthy(({ const Value t234270 = go4_92307->v; !truthy(t234270) ? t234270 : Value(({ Value t234269 = get(e_92311, NM(2252), SITE(150395)); equal(t234269, get(go4_92307->v, NM(1), SITE(150396))); })); }))) {
{
double y_92313 = ({ Value t234271 = get(e_92311, NM(2250), SITE(150397)); (num(t234271) - num(get(go4_92307->v, NM(33), SITE(150398)))); });
double X_92314 = ({ Value t234272 = get(e_92311, NM(2426), SITE(150399)); (num(t234272) - num(get(go4_92307->v, NM(0), SITE(150400)))); });
if (truthy(get(self, NM(2268), SITE(150401)))) {
{
if (((std::fabs(X_92314) > 24.0) && (std::fabs(X_92314) > (1.4 * std::fabs(y_92313))))) {
{
(void)({ const Value t234273 = self; ({ const Value t234274[] = {Value(Jsign(X_92314))}; invoke(t234273, NM(2281), SITE(150402), t234274, uint32_t(1)); }); });
(void)(go4_92307->v = null);
}
}
}
} else {
if (((std::fabs(y_92313) > 24.0) && (std::fabs(y_92313) > (1.4 * std::fabs(X_92314))))) {
{
(void)({ const Value t234275 = self; ({ const Value t234276[] = {Value(Jsign(y_92313))}; invoke(t234275, NM(2281), SITE(150403), t234276, uint32_t(1)); }); });
(void)(go4_92307->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at14_92304->v) || ({ Value t234277 = get(e_92311, NM(2252), SITE(150404)); !equal(t234277, get(at14_92304->v, NM(1), SITE(150405))); }))) {
return undefined;
}
double d_92312 = ({ Value t234278 = get(e_92311, NM(2426), SITE(150406)); (num(t234278) - num(get(at14_92304->v, NM(0), SITE(150407)))); });
if ((std::fabs(d_92312) > 6.0)) {
(void)({ const bool t234279 = true; set(at14_92304->v, NM(1685), Value(t234279), SITE(150408)); t234279; });
}
if (truthy(get(at14_92304->v, NM(1685), SITE(150409)))) {
(void)({ const Value t234283 = ({ const Value t234280[] = {Value(({ Value t234282 = get(at14_92304->v, NM(80), SITE(150410)); (num(t234282) - (d_92312 / num(({ const Value t234281 = get(self, NM(3598), SITE(150411)); truthy(t234281) ? t234281 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp26_4289, undefined, t234280, uint32_t(3)); }); set(self, NM(3596), t234283, SITE(150412)); t234283; });
}
return undefined;
}
// function 142981
Value w16461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_92720 = c.fn->held_()[0]; const Value p_92718 = c.fn->held_()[1];  Value q2_92728 = c[0]; 
return Value((f16459(q2_92728, p_92718) && ({ Value t235715 = ({ const Value t235713 = self; ({ const Value t235714[] = {p_92718, q2_92728}; invoke(t235713, NM(1610), SITE(152015), t235714, uint32_t(2)); }); }); less(t235715, Value(G.ON_4313), 1); })));
}
// score 144233
Value w16577(const Call& c) { (void)c;     Value s2_92989 = c[0]; Value cls_92990 = c[1]; Value id_92991 = c[2]; Value p_92992 = c[3]; 
Value o_92993 = ({ const Value t236219 = element(get(s2_92989, NM(1930), SITE(152408)), cls_92990); const Value t236220 = id_92991; Value t236218 = element(t236219, t236220); if (!truthy(t236218)) { t236218 = Value(array()); put(t236219, t236220, t236218); } t236218; });
(void)({ const Value t236221 = p_92992; put(o_92993, Value((std::ceil((num(get(s2_92989, NM(1826), SITE(152409))) / 2.0)) - 1.0)), t236221); t236221; });
return undefined;
}
// builtHorn 144273
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value i_93012 = c[0]; 
return made(SHAPE(671), {(truthy(({ Value t236261; t236261 = ({ const Value t236262 = element(G.BUILT_4440, i_93012); if (t236262.none()) goto L236260; get(t236262, NM(97), SITE(152431)); }); L236260: t236261; })) ? ({ const Value t236259 = ({ Value t236256; t236256 = ({ const Value t236258 = ({ const Value t236257[] = {get(element(G.BUILT_4440, i_93012), NM(97), SITE(152429))}; call(G.hornAt_4442, undefined, t236257, uint32_t(1)); }); if (t236258.none()) goto L236255; get(t236258, NM(18), SITE(152430)); }); L236255: t236256; }); truthy(t236259) ? t236259 : TX(13896); }) : (truthy(element(G.BUILT_4440, i_93012)) ? TX(196) : TX(13896))), ({ const Value t236266 = ({ Value t236264; t236264 = ({ const Value t236265 = element(G.BUILT_4440, i_93012); if (t236265.none()) goto L236263; get(t236265, NM(60), SITE(152432)); }); L236263: t236264; }); truthy(t236266) ? t236266 : TX(13897); })});
}
// ok 144679
Value w16651(const Call& c) { (void)c;     Value s2_93098 = c[0]; 
return ({ const Value t236439 = get(s2_93098, NM(1375), SITE(152564)); ({ const Value t236440[] = {Value(function(w16652, "", 1, {s2_93098}, 2))}; invoke(t236439, NM(8), SITE(152565), t236440, uint32_t(1)); }); });
}
// title 144692
Value w16688(const Call& c) { (void)c;      
return TX(13955);
}
// gear 145110
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93273 = c[0]; Value k_93274 = c[1]; Value id_93275 = c[2]; 
(void)({ const Value t237023[] = {s2_93273}; call(G.free2_4494, undefined, t237023, uint32_t(1)); });
Value g_93276 = element(G.GEAR_4431, k_93274);
(void)({ const Value t237024[] = {s2_93273, get(g_93276, NM(457), SITE(153005))}; call(G.cash_4496, undefined, t237024, uint32_t(2)); });
if (equal(get(g_93276, NM(889), SITE(153006)), TX(2726))) {
{
(void)({ const Value t237025[] = {Value(!truthy(element(get(s2_93273, NM(57), SITE(153007)), k_93274))), TX(14039)}; call(G.need2_4493, undefined, t237025, uint32_t(2)); });
if (truthy(get(g_93276, NM(1885), SITE(153008)))) {
(void)({ const Value t237026[] = {s2_93273, get(g_93276, NM(1885), SITE(153009))}; call(G.evening_4495, undefined, t237026, uint32_t(2)); });
}
(void)({ const bool t237027 = true; put(get(s2_93273, NM(57), SITE(153010)), k_93274, Value(t237027)); t237027; });
}
} else {
{
Value c2_93277 = ({ const Value t237028[] = {s2_93273, id_93275}; call(G.own7_4430, undefined, t237028, uint32_t(2)); });
(void)({ const Value t237029[] = {({ const Value t237030 = c2_93277; !truthy(t237030) ? t237030 : Value(!truthy(element(get(c2_93277, NM(1950), SITE(153011)), k_93274))); }), TX(14040)}; call(G.need2_4493, undefined, t237029, uint32_t(2)); });
(void)({ const double t237031 = 1.0; put(get(c2_93277, NM(1950), SITE(153012)), k_93274, Value(t237031)); t237031; });
}
}
(void)f4660(s2_93273, Value((-num(get(g_93276, NM(457), SITE(153013))))), TX(14041));
if (equal(k_93274, TX(2824))) {
(void)({ const Value t237032[] = {s2_93273, TX(14042), TX(2630)}; call(G.note_4400, undefined, t237032, uint32_t(3)); });
}
return undefined;
}
// function 145386
Value w16780(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93325 = c.fn->held_()[0];  Value c3_93350 = c[0]; 
return ({ const Value t237486 = ({ const Value t237485 = ({ const Value t237483[] = {s2_93325, c3_93350}; call(G.fit_4485, undefined, t237483, uint32_t(2)); }); !truthy(t237485) ? t237485 : Value(equal(get(({ Value t237484 = G.CARS4_4344; element(t237484, get(c3_93350, NM(92), SITE(153327))); }), NM(9), SITE(153328)), TX(2441))); }); !truthy(t237486) ? t237486 : Value(less(get(get(c3_93350, NM(1664), SITE(153329)), NM(37), SITE(153330)), Value(20.0), 1)); });
}
// home 145565
Value w16797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93402 = c[0]; 
Value e_93403 = get(s2_93402, NM(1934), SITE(153479));
(void)({ const Value t237645[] = {e_93403, TX(14162)}; call(G.need2_4493, undefined, t237645, uint32_t(2)); });
if ((equal(get(e_93403, NM(1717), SITE(153480)), TX(3093)) || equal(get(e_93403, NM(1717), SITE(153481)), TX(501)))) {
{
(void)({ const Value t237646 = get(e_93403, NM(1939), SITE(153482)); ({ const Value t237647[] = {TX(14163)}; invoke(t237646, NM(5), SITE(153483), t237647, uint32_t(1)); }); });
if (!equal(get(e_93403, NM(9), SITE(153484)), TX(3012))) {
(void)({ const bool t237648 = true; set(e_93403, NM(2043), Value(t237648), SITE(153485)); t237648; });
}
}
}
(void)f4803(s2_93402);
return undefined;
}
// fieldOf 145872
Value w16836(const Call& c) { (void)c;     Value e_93472 = c[0]; Value id_93473 = c[1]; 
return ({ Value t237774; t237774 = ({ const Value t237775 = get(e_93472, NM(2010), SITE(153605)); if (t237775.none()) goto L237773; element(t237775, id_93473); }); L237773: t237774; });
}
// event 146675
Value w16887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93568 = c[0]; Value key7_93569 = c[1]; 
Value q2_93570 = f4749(s2_93568, key7_93569);
if (!truthy(q2_93570)) {
return ({ const Value t238042 = G.V2_4556; ({ const Value t238043[] = {s2_93568}; invoke(t238042, NM(1826), SITE(153938), t238043, uint32_t(1)); }); });
}
Value refs_93571 = ({ Arr* t238044 = array(3); spread(t238044, ({ const Value t238045 = get(s2_93568, NM(1375), SITE(153939)); ({ const Value t238046[] = {Value(function(w16888, "", 1, {}, 2))}; invoke(t238045, NM(41), SITE(153940), t238046, uint32_t(1)); }); })); spread(t238044, (truthy(get(s2_93568, NM(1926), SITE(153941))) ? listed({TX(3069)}) : Value(array()))); spread(t238044, ({ const Value t238047 = get(s2_93568, NM(1932), SITE(153942)); ({ const Value t238048[] = {Value(function(w16889, "", 2, {}, 2))}; invoke(t238047, NM(41), SITE(153943), t238048, uint32_t(1)); }); })); Value{t238044}; }); Value g_93572 = Value(array());
if (truthy(get(q2_93570, NM(890), SITE(153944)))) {
(void)({ const Value t238049 = g_93572; ({ const Value t238050[] = {made(SHAPE(2334), {get(q2_93570, NM(890), SITE(153945)), TX(26), listed({({ const Value t238051[] = {glue({TX(14241), ({ const Value t238052[] = {get(q2_93570, NM(890), SITE(153946))}; call(G.carName_4350, undefined, t238052, uint32_t(1)); })}), listed({TX(14242), key7_93569, TX(3092)}), made(SHAPE(2335), {TX(14243), Value(true)})}; call(G.ch_4550, undefined, t238051, uint32_t(3)); })})})}; invoke(t238049, NM(5), SITE(153947), t238050, uint32_t(1)); }); });
}
if (truthy(get(q2_93570, NM(201), SITE(153948)))) {
{
Value r_93576 = ({ Value t238053 = G.RIVALS_4387; element(t238053, get(get(q2_93570, NM(201), SITE(153949)), NM(1718), SITE(153950))); }); Value m3_93577 = ({ Value t238054 = get(s2_93568, NM(1877), SITE(153951)); element(t238054, get(get(q2_93570, NM(201), SITE(153952)), NM(1718), SITE(153953))); }); double k_93578 = num(element(({ const Value t238055 = key7_93569; ({ const Value t238056[] = {TX(103)}; invoke(t238055, NM(45), SITE(153954), t238056, uint32_t(1)); }); }), 1.0));
(void)({ const Value t238057 = g_93572; ({ const Value t238058[] = {made(SHAPE(2336), {get(r_93576, NM(97), SITE(153955)), glue({get(r_93576, NM(97), SITE(153956)), TX(2701), ({ const Value t238059[] = {get(r_93576, NM(92), SITE(153957))}; call(G.carName_4350, undefined, t238059, uint32_t(1)); })}), glue({get(r_93576, NM(204), SITE(153958)), TX(14244), ({ const Value t238060[] = {r_93576}; call(G.his_4396, undefined, t238060, uint32_t(1)); }), TX(14245), ({ const Value t238061[] = {get(get(q2_93570, NM(201), SITE(153959)), NM(1991), SITE(153960))}; call(G.sec4_4335, undefined, t238061, uint32_t(1)); }), TX(14246), (truthy(get(m3_93577, NM(1106), SITE(153970))) ? glue({TX(14247), ({ const Value t238062[] = {(({ Value t238068 = get(m3_93577, NM(1106), SITE(153967)); less(t238068, Value((num(element(get(({ Value t238067 = G.T3_4349; element(t238067, get(r_93576, NM(92), SITE(153968))); }), NM(1811), SITE(153969)), 0.0)) * 1.3)), 1); }) ? Value(({ double t238066 = ({ Value t238064 = get(m3_93577, NM(1106), SITE(153961)); (num(t238064) * num(element(get(({ Value t238063 = G.T3_4349; element(t238063, get(r_93576, NM(92), SITE(153962))); }), NM(1811), SITE(153963)), 0.0))); }); (t238066 / num(element(get(({ Value t238065 = G.T3_4349; element(t238065, get(r_93576, NM(92), SITE(153964))); }), NM(1811), SITE(153965)), 2.0))); })) : get(m3_93577, NM(1106), SITE(153966)))}; call(G.sec4_4335, undefined, t238062, uint32_t(1)); }), TX(2645)}) : TX(26)), TX(190), (truthy(({ Value t238069 = get(m3_93577, NM(30), SITE(153974)); add(t238069, get(m3_93577, NM(168), SITE(153975))); })) ? glue({TX(14248), get(m3_93577, NM(168), SITE(153971)), TX(2701), (equal(get(r_93576, NM(3662), SITE(153972)), TX(1336)) ? TX(13886) : TX(13887)), TX(190), get(m3_93577, NM(30), SITE(153973)), TX(2645)}) : TX(14249)), (truthy(get(m3_93577, NM(1947), SITE(153979))) ? add(({ Value t238075 = add(add(TX(190), ({ const Value t238070[] = {({ const Value t238071[] = {r_93576}; call(G.he_4395, undefined, t238071, uint32_t(1)); })}; call(G.cap2_4397, undefined, t238070, uint32_t(1)); })), TX(14250)); add(t238075, ({ const Value t238072[] = {Value(({ Value t238074 = element(get(({ Value t238073 = G.T3_4349; element(t238073, get(r_93576, NM(92), SITE(153976))); }), NM(1811), SITE(153977)), 0.0); (num(t238074) * num(get(r_93576, NM(833), SITE(153978)))); }))}; call(G.sec4_4335, undefined, t238072, uint32_t(1)); })); }), TX(2645)) : TX(26)), (truthy(get(get(q2_93570, NM(201), SITE(153982)), NM(1167), SITE(153983))) ? add(add(TX(14251), get(get(q2_93570, NM(201), SITE(153980)), NM(1167), SITE(153981))), TX(14252)) : TX(26))}), get(r_93576, NM(92), SITE(153984)), ({ Arr* t238076 = array(3); t238076->push(({ const Value t238077[] = {TX(14253), listed({TX(14254), Value(k_93578), TX(2594)}), made(SHAPE(689), {TX(14255), (less(get(get(q2_93570, NM(201), SITE(153985)), NM(1891), SITE(153986)), Value(2.0), 3) ? TX(14256) : TX(26))})}; call(G.ch_4550, undefined, t238077, uint32_t(3)); })); spread(t238076, (truthy(get(get(q2_93570, NM(201), SITE(153992)), NM(786), SITE(153993))) ? Value(array()) : listed({({ const Value t238078[] = {TX(14257), listed({TX(14254), Value(k_93578), TX(14258)}), made(SHAPE(746), {(less(get(get(q2_93570, NM(201), SITE(153990)), NM(1891), SITE(153991)), Value(2.0), 3) ? TX(14256) : (({ double t238079 = (num(get(get(q2_93570, NM(201), SITE(153987)), NM(1969), SITE(153988))) * 2.0); less(Value(t238079), get(m3_93577, NM(1918), SITE(153989)), 1); }) ? TX(14150) : TX(26)))})}; call(G.ch_4550, undefined, t238078, uint32_t(3)); })}))); t238076->push(({ const Value t238080[] = {TX(14259), listed({TX(2627), Value(k_93578)})}; call(G.ch_4550, undefined, t238080, uint32_t(2)); })); Value{t238076}; })})}; invoke(t238057, NM(5), SITE(153994), t238058, uint32_t(1)); }); });
}
}
for (Walk t238081((truthy(get(q2_93570, NM(890), SITE(153995))) ? Value(array()) : refs_93571)); t238081.next();) { Value ref_93579 = t238081.now();
{
Value m3_93580 = f4757(s2_93568, key7_93569, ref_93579);
if (truthy(({ const bool t238084 = !truthy(get(m3_93580, NM(910), SITE(153996))); t238084 ? Value(t238084) : ({ const Value t238082 = regex(TX(14260), ""); ({ const Value t238083[] = {get(m3_93580, NM(833), SITE(153997))}; invoke(t238082, NM(196), SITE(153998), t238083, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_93581 = get(m3_93580, NM(910), SITE(153999)); bool own__93582 = (!truthy(get(c2_93581, NM(1878), SITE(154000))) && !truthy(get(m3_93580, NM(1997), SITE(154001)))); Value l_93583 = ({ const Value t238085[] = {c2_93581, get(q2_93570, NM(1320), SITE(154002)), get(q2_93570, NM(342), SITE(154003))}; call(G.lastRuns_4425, undefined, t238085, uint32_t(3)); }); Value txt_93584 = glue({(truthy(get(m3_93580, NM(1997), SITE(154009))) ? glue({get(({ Value t238086 = G.RIVALS_4387; element(t238086, get(get(m3_93580, NM(1997), SITE(154004)), NM(1718), SITE(154005))); }), NM(97), SITE(154006)), TX(14261), ({ const Value t238087[] = {get(get(m3_93580, NM(1997), SITE(154007)), NM(1927), SITE(154008))}; call(G.money_4333, undefined, t238087, uint32_t(1)); }), TX(14262)}) : TX(26)), TX(14263), ({ const Value t238088[] = {({ const Value t238089[] = {c2_93581, get(q2_93570, NM(1320), SITE(154010)), get(q2_93570, NM(342), SITE(154011))}; call(G.expected_4426, undefined, t238089, uint32_t(3)); })}; call(G.sec4_4335, undefined, t238088, uint32_t(1)); }), (less(lengthOf(l_93583, SITE(154012)), Value(2.0), 0) ? TX(14264) : TX(26)), TX(14265), ({ const Value t238090[] = {get(c2_93581, NM(1817), SITE(154013))}; call(G.cond_4549, undefined, t238090, uint32_t(1)); }), TX(2701), ({ const Value t238092 = get(({ Value t238091 = G.TYRES2_4358; element(t238091, get(get(c2_93581, NM(1664), SITE(154014)), NM(9), SITE(154015))); }), NM(18), SITE(154016)); invoke(t238092, NM(1908), SITE(154017), nullptr, uint32_t(0)); }), TX(14266), Value(Jround(num(get(get(c2_93581, NM(1664), SITE(154018)), NM(37), SITE(154019))))), TX(14267), (truthy(({ const Value t238094 = get(q2_93570, NM(201), SITE(154024)); !truthy(t238094) ? t238094 : get(get(q2_93570, NM(201), SITE(154025)), NM(912), SITE(154026)); })) ? glue({TX(190), (less(get(get(q2_93570, NM(201), SITE(154020)), NM(912), SITE(154021)), Value(0.0), 1) ? TX(14268) : TX(14269)), TX(190), ({ const Value t238093[] = {Value(std::fabs(num(get(get(q2_93570, NM(201), SITE(154022)), NM(912), SITE(154023)))))}; call(G.sec4_4335, undefined, t238093, uint32_t(1)); }), TX(3187)}) : TX(26))}); Value ch__93585 = Value(array());
Value fee_93586 = (truthy(get(m3_93580, NM(1997), SITE(154028))) ? Value(0.0) : get(m3_93580, NM(1998), SITE(154027))); Value r_93587 = Value(toStr(ref_93579));
if (!truthy(get(m3_93580, NM(1999), SITE(154029)))) {
(void)({ const Value t238095 = ch__93585; ({ const Value t238096[] = {({ const Value t238097[] = {(truthy(({ const bool t238098 = equal(get(q2_93570, NM(231), SITE(154030)), TX(3021)); !t238098 ? Value(t238098) : get(q2_93570, NM(201), SITE(154031)); })) ? TX(14270) : TX(13497)), listed({TX(14242), key7_93569, r_93587}), made(SHAPE(2337), {fee_93586, get(m3_93580, NM(833), SITE(154032)), Value((equal(get(q2_93570, NM(231), SITE(154033)), TX(3021)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_93570, NM(201), SITE(154039))) ? (truthy(get(get(q2_93570, NM(201), SITE(154036)), NM(786), SITE(154037))) ? TX(14271) : glue({TX(14272), ({ const Value t238099[] = {get(get(q2_93570, NM(201), SITE(154034)), NM(1969), SITE(154035))}; call(G.money_4333, undefined, t238099, uint32_t(1)); }), TX(2645)})) : ({ const Value t238100[] = {get(m3_93580, NM(511), SITE(154038))}; call(G.partsText_4521, undefined, t238100, uint32_t(1)); }))})}; call(G.ch_4550, undefined, t238097, uint32_t(3)); })}; invoke(t238095, NM(5), SITE(154040), t238096, uint32_t(1)); }); });
}
if ((((own__93582 && !truthy(get(q2_93570, NM(201), SITE(154041)))) && !equal(get(q2_93570, NM(9), SITE(154042)), TX(3012))) && !truthy(({ const Value t238101 = regex(TX(14273), ""); ({ const Value t238102[] = {get(m3_93580, NM(833), SITE(154043))}; invoke(t238101, NM(196), SITE(154044), t238102, uint32_t(1)); }); })))) {
(void)({ const Value t238103 = ch__93585; ({ const Value t238104[] = {({ const Value t238105[] = {TX(14274), listed({TX(14242), key7_93569, r_93587, Value(1.0)}), made(SHAPE(2338), {add(fee_93586, ({ const Value t238106[] = {s2_93568, c2_93581}; call(G.premiumOf_4513, undefined, t238106, uint32_t(2)); })), get(m3_93580, NM(1999), SITE(154045)), ({ const Value t238109 = get(m3_93580, NM(833), SITE(154046)); truthy(t238109) ? t238109 : (({ Value t238108 = get(s2_93568, NM(1929), SITE(154047)); less(t238108, ({ const Value t238107[] = {s2_93568}; call(G.stamp2_4429, undefined, t238107, uint32_t(1)); }), 1); }) ? TX(3090) : TX(26)); }), glue({({ const Value t238110[] = {({ Arr* t238111 = array(2); spread(t238111, get(m3_93580, NM(511), SITE(154048))); t238111->push(listed({TX(14275), ({ const Value t238112[] = {s2_93568, c2_93581}; call(G.premiumOf_4513, undefined, t238112, uint32_t(2)); })})); Value{t238111}; })}; call(G.partsText_4521, undefined, t238110, uint32_t(1)); }), TX(2606), (truthy(get(m3_93580, NM(1999), SITE(154049))) ? TX(14276) : TX(26)), TX(14277), ({ const Value t238113[] = {({ const Value t238114[] = {s2_93568, c2_93581}; call(G.riskOf_4514, undefined, t238114, uint32_t(2)); })}; call(G.money_4333, undefined, t238113, uint32_t(1)); }), TX(14278)})})}; call(G.ch_4550, undefined, t238105, uint32_t(3)); })}; invoke(t238103, NM(5), SITE(154050), t238104, uint32_t(1)); }); });
}
for (Walk t238115((truthy(({ const Value t238116 = regex(TX(3402), ""); ({ const Value t238117[] = {get(m3_93580, NM(833), SITE(154052))}; invoke(t238116, NM(196), SITE(154053), t238117, uint32_t(1)); }); })) ? get(m3_93580, NM(1812), SITE(154051)) : Value(array()))); t238115.next();) { Value k_93588 = t238115.now();
(void)({ const Value t238118 = ch__93585; ({ const Value t238119[] = {({ const Value t238120[] = {get(element(G.GEAR_4431, k_93588), NM(18), SITE(154054)), listed({TX(2544), k_93588, get(c2_93581, NM(1), SITE(154055))}), made(SHAPE(2339), {get(element(G.GEAR_4431, k_93588), NM(457), SITE(154056)), ({ const Value t238121 = get(element(G.GEAR_4431, k_93588), NM(1885), SITE(154057)); truthy(t238121) ? t238121 : Value(0.0); }), glue({TX(14279), get(element(G.GEAR_4431, k_93588), NM(1957), SITE(154058)), TX(2645)})})}; call(G.ch_4550, undefined, t238120, uint32_t(3)); })}; invoke(t238118, NM(5), SITE(154059), t238119, uint32_t(1)); }); });
}
(void)({ const Value t238122 = g_93572; ({ const Value t238123[] = {made(SHAPE(2340), {get(c2_93581, NM(92), SITE(154060)), ({ const Value t238124[] = {c2_93581}; call(G.coatOf_4413, undefined, t238124, uint32_t(1)); }), get(c2_93581, NM(1), SITE(154061)), ({ const Value t238125[] = {get(c2_93581, NM(92), SITE(154062))}; call(G.ours2_4353, undefined, t238125, uint32_t(1)); }), add(txt_93584, (truthy(({ const Value t238126[] = {s2_93568, q2_93570, c2_93581}; call(G.isThere_4519, undefined, t238126, uint32_t(3)); })) ? TX(14280) : TX(26))), ch__93585})}; invoke(t238122, NM(5), SITE(154063), t238123, uint32_t(1)); }); });
}
}
if (truthy(get(q2_93570, NM(1430), SITE(154064)))) {
{
for (Walk t238127(get(s2_93568, NM(1375), SITE(154065))); t238127.next();) { Value c2_93589 = t238127.now();
if (truthy(({ const Value t238132 = ({ const Value t238130 = ({ const Value t238128[] = {get(c2_93589, NM(92), SITE(154066))}; call(G.roadable_4410, undefined, t238128, uint32_t(1)); }); !truthy(t238130) ? t238130 : ({ const Value t238129[] = {s2_93568, c2_93589}; call(G.ready6_4427, undefined, t238129, uint32_t(2)); }); }); !truthy(t238132) ? t238132 : Value(!truthy(({ const Value t238131[] = {s2_93568, q2_93570, c2_93589}; call(G.isThere_4519, undefined, t238131, uint32_t(3)); }))); }))) {
(void)({ Value t238134; t238134 = ({ const Value t238138 = ({ const Value t238137 = ({ const Value t238135 = g_93572; ({ const Value t238136[] = {Value(function(w16890, "", 1, {c2_93589}, 2))}; invoke(t238135, NM(332), SITE(154067), t238136, uint32_t(1)); }); }); if (t238137.none()) goto L238133; get(t238137, NM(1879), SITE(154068)); }); ({ const Value t238139[] = {made(SHAPE(2341), {TX(14281), get(c2_93589, NM(1), SITE(154069)), get(q2_93570, NM(1430), SITE(154070)), Value(1.0), glue({({ const Value t238140[] = {Value((num(get(q2_93570, NM(1479), SITE(154071))) * 2.0))}; call(G.kms_4548, undefined, t238140, uint32_t(1)); }), TX(14282), ({ const Value t238141[] = {({ const Value t238142[] = {s2_93568, c2_93589, Value((num(get(q2_93570, NM(1479), SITE(154072))) * 2.0)), get(q2_93570, NM(1430), SITE(154073))}; call(G.fuelBill_4468, undefined, t238142, uint32_t(4)); })}; call(G.money_4333, undefined, t238141, uint32_t(1)); }), TX(14283), ({ const Value t238143[] = {Value(6.0)}; call(G.kms_4548, undefined, t238143, uint32_t(1)); }), TX(14284)}), (truthy(get(s2_93568, NM(1885), SITE(154074))) ? TX(26) : TX(2773))})}; invoke(t238138, NM(5), SITE(154075), t238139, uint32_t(1)); }); }); L238133: t238134; });
}
}
}
}
if ((!truthy(lengthOf(g_93572, SITE(154076))) || (!truthy(lengthOf(refs_93571, SITE(154077))) && !truthy(get(q2_93570, NM(890), SITE(154078)))))) {
(void)({ const Value t238144 = g_93572; ({ const Value t238145[] = {made(SHAPE(679), {TX(14285), TX(14286), listed({({ const Value t238146[] = {TX(1918), listed({TX(3379)})}; call(G.go_4551, undefined, t238146, uint32_t(2)); }), ({ const Value t238147[] = {TX(14287), listed({TX(3379)})}; call(G.go_4551, undefined, t238147, uint32_t(2)); })})})}; invoke(t238144, NM(5), SITE(154079), t238145, uint32_t(1)); }); });
}
return made(SHAPE(2342), {TX(3404), get(q2_93570, NM(18), SITE(154080)), get(q2_93570, NM(231), SITE(154081)), ({ const Value t238149 = glue({get(q2_93570, NM(60), SITE(154082)), TX(190), ({ const Value t238148[] = {q2_93570, s2_93568}; call(G.paid_4555, undefined, t238148, uint32_t(2)); })}); invoke(t238149, NM(1037), SITE(154083), nullptr, uint32_t(0)); }), listed({listed({TX(14288), (truthy(get(q2_93570, NM(1917), SITE(154085))) ? ({ const Value t238150[] = {get(q2_93570, NM(1917), SITE(154084))}; call(G.money_4333, undefined, t238150, uint32_t(1)); }) : TX(196))}), listed({TX(3396), ({ const Value t238151[] = {get(s2_93568, NM(864), SITE(154086))}; call(G.money_4333, undefined, t238151, uint32_t(1)); })})}), g_93572});
}
// function 146719
Value w16895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_93610 = c[0]; 
return ({ const Value t238314[] = {q2_93610}; call(G.sec4_4335, undefined, t238314, uint32_t(1)); });
}
// function 147107
Value w17042(const Call& c) { (void)c;     Value p_93917 = c[0]; 
return Value(less(p_93917, Value(0.305), 1));
}
// function 147774
Value w17095(const Call& c) { (void)c;     Value c2_94011 = c[0]; 
return ({ const Value t239725 = c2_94011; ({ const Value t239726[] = {TX(3526), Value(function(w17096, "", 1, {c2_94011}, 2))}; invoke(t239725, NM(2107), SITE(155842), t239726, uint32_t(2)); }); });
}
// function 148273
Value w17163(const Call& c) { (void)c;     Value c2_94220 = c[0]; 
if (truthy(({ Value t240272; t240272 = ({ const Value t240273 = get(get(c2_94220, NM(64), SITE(156400)), NM(1427), SITE(156401)); if (t240273.none()) goto L240271; ({ const Value t240274[] = {TX(3651)}; invoke(t240273, NM(249), SITE(156402), t240274, uint32_t(1)); }); }); L240271: t240272; }))) {
return undefined;
}
(void)({ const Value t240275 = get(c2_94220, NM(1471), SITE(156403)); ({ const Value t240276[] = {get(c2_94220, NM(0), SITE(156404)), made(SHAPE(2408), {Value((1200.0 + (900.0 * std::sin((num(get(c2_94220, NM(104), SITE(156405))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t240275, NM(3578), SITE(156406), t240276, uint32_t(2)); }); });
return undefined;
}
// wood3 148460
Value w17229(const Call& c) { (void)c;     Value p_94297 = c[0]; Value y_94298 = c[1]; 
return ({ const Value t240399 = p_94297; ({ const Value t240400[] = {Value((-0.1)), y_94298, Value(0.14), Value(0.035), TX(3797)}; invoke(t240399, NM(108), SITE(156519), t240400, uint32_t(5)); }); });
}
// function 149183
Value w17282(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94466 = c.fn->held_()[0];  Value p_94467 = c[0]; 
Value d_94468 = ({ const Value t240893[] = {Value(({ double t240895 = num(({ const Value t240894 = get(get(c2_94466, NM(64), SITE(156795)), NM(2121), SITE(156796)); truthy(t240894) ? t240894 : construct(global(NM(491), SITE(156797)), nullptr, uint32_t(0)); })); (t240895 + (truthy(get(get(c2_94466, NM(64), SITE(156798)), NM(272), SITE(156799))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(491), SITE(156800)), t240893, uint32_t(1)); }); double a2_94469 = (std::sin((num(get(c2_94466, NM(104), SITE(156801))) * M_PI)) * 0.16); Value m3_94470 = ({ Value t240898 = ({ const Value t240896 = d_94468; invoke(t240896, NM(1249), SITE(156802), nullptr, uint32_t(0)); }); add(t240898, Value((num(({ const Value t240897 = d_94468; invoke(t240897, NM(3576), SITE(156803), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t240899 = p_94467; ({ const Value t240900[] = {Value(0.21), Value(0.36), Value(function(w17284, "", 1, {}, 2)), Value(a2_94469)}; invoke(t240899, NM(410), SITE(156804), t240900, uint32_t(4)); }); });
{ double n3_94476 = 0.0;
for (; (n3_94476 < 12.0); (n3_94476 = (n3_94476 + 1.0))) {
(void)({ const Value t240902 = p_94467; ({ const Value t240903[] = {listed({listed({Value((0.21 + (std::sin((({ double t240904 = n3_94476; (t240904 * num(G.TAU70_4630)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t240905 = n3_94476; (t240905 * num(G.TAU70_4630)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t240906 = n3_94476; (t240906 * num(G.TAU70_4630)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t240907 = n3_94476; (t240907 * num(G.TAU70_4630)); }) / 12.0)) * 0.146)))})}), G.INK11_4634, Value((truthy(Jmod(n3_94476, 3.0)) ? 0.006 : 0.012))}; invoke(t240902, NM(168), SITE(156805), t240903, uint32_t(3)); }); });
} }
(void)f17283((({ double t240909 = Jmod(num(({ const Value t240908 = d_94468; invoke(t240908, NM(1248), SITE(156806), nullptr, uint32_t(0)); })), 12.0); (t240909 + (num(m3_94470) / 60.0)); }) / 12.0), 0.085, 0.014, p_94467);
(void)f17283((num(m3_94470) / 60.0), 0.13, 0.009, p_94467);
(void)({ const Value t240910 = p_94467; ({ const Value t240911[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_4634, Value(0.0)}; invoke(t240910, NM(94), SITE(156807), t240911, uint32_t(5)); }); });
(void)({ const Value t240912 = p_94467; ({ const Value t240913[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3743), TX(3744), Value(0.004)}; invoke(t240912, NM(108), SITE(156808), t240913, uint32_t(7)); }); });
(void)({ const Value t240914 = p_94467; ({ const Value t240915[] = {(truthy(get(get(c2_94466, NM(64), SITE(156809)), NM(272), SITE(156810))) ? TX(14791) : TX(14792)), Value(0.21), Value((-0.057)), Value(0.028), TX(3745)}; invoke(t240914, NM(104), SITE(156811), t240915, uint32_t(5)); }); });
return undefined;
}
// at 149562
Value w17363(const Call& c) { (void)c;   const Value w_94677 = c.fn->held_()[0]; const Value t0_94678 = c.fn->held_()[1]; const Value t1_94681 = c.fn->held_()[2];  Value t_94684 = c[0]; 
Value m3_94685 = ({ const Value t241392 = w_94677; ({ const Value t241393[] = {t_94684}; invoke(t241392, NM(6), SITE(157205), t241393, uint32_t(1)); }); });
return made(SHAPE(2419), {m3_94685, (truthy(({ const Value t241397 = ({ const Value t241395 = ({ const Value t241394 = m3_94685; !truthy(t241394) ? t241394 : Value(less(t_94684, t0_94678, 1)); }); !truthy(t241395) ? t241395 : Value(less(t_94684, t1_94681, 0)); }); !truthy(t241397) ? t241397 : Value(({ Value t241396 = get(m3_94685, NM(93), SITE(157206)); equal(t241396, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w17364, "", 1, {m3_94685, t_94684, t0_94678, t1_94681}, 2))}) : Value(array()))});
}
// lift 149669
Value w17423(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_4715;
}
// function 149682
Value w17432(const Call& c) { Globals& G = *now_; (void)c;   const Value b_94728 = c.fn->held_()[0]; const Value u_94729 = c.fn->held_()[1];  Value q2_94730 = c[0]; Value i_94731 = c[1]; 
return Value(double(i32(num(({ const Value t241546[] = {q2_94730, element(b_94728, i_94731), u_94729}; call(G.mix23_4701, undefined, t241546, uint32_t(3)); }))) | i32(0.0)));
}
// function 150142
Value w17460(const Call& c) { (void)c;     Value c2_94810 = c[0]; 
if (truthy(({ const Value t241747 = ({ const Value t241745 = listed({TX(1950), TX(3093)}); ({ const Value t241746[] = {get(get(c2_94810, NM(614), SITE(157509)), NM(909), SITE(157510))}; invoke(t241745, NM(249), SITE(157511), t241746, uint32_t(1)); }); }); truthy(t241747) ? t241747 : get(get(c2_94810, NM(64), SITE(157512)), NM(468), SITE(157513)); }))) {
return undefined;
}
{ Box* n3_94811 = box(Value(0.0));
for (bool t241748 = false;; t241748 = true) { if (t241748) { n3_94811 = box(n3_94811->v); (n3_94811->v = Value((num(n3_94811->v) + 1.0)));
 } if (!less(n3_94811->v, Value(4.0), 0)) break;
{
Value u_94812 = ({ Value t241749 = get(c2_94810, NM(104), SITE(157514)); f47(t241749, 0.08, num(n3_94811->v), Value(4.0), undefined); });
(void)({ const Value t241750 = get(c2_94810, NM(584), SITE(157515)); ({ const Value t241751[] = {({ const Value t241752 = c2_94810; ({ const Value t241753[] = {add(get(get(c2_94810, NM(614), SITE(157516)), NM(37), SITE(157517)), Value(0.55))}; invoke(t241752, NM(90), SITE(157518), t241753, uint32_t(1)); }); }), Value(({ Value t241755 = get(get(c2_94810, NM(2101), SITE(157519)), NM(67), SITE(157520)); (num(t241755) - ({ double t241754 = (1.95 + (num(u_94812) * 1.5)); (t241754 * num(get(get(c2_94810, NM(2101), SITE(157521)), NM(117), SITE(157522)))); })); })), Value(function(w17461, "", 1, {u_94812, c2_94810, Value(reinterpret_cast<uint64_t>(n3_94811), 0)}, 2))}; invoke(t241750, NM(6), SITE(157523), t241751, uint32_t(3)); }); });
}
} }
return undefined;
}
// inside10 150788
Value w17514(const Call& c) { (void)c;     Value f3_94959 = c[0]; 
return Value(function(w17515, "", 1, {f3_94959}, 2));
}
// function 151118
Value w17590(const Call& c) { (void)c;   const Value P14_95134 = c.fn->held_()[0];  Value p_95140 = c[0]; 
return ({ const Value t242751 = p_95140; ({ const Value t242752[] = {get(P14_95134, NM(225), SITE(158217)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t242751, NM(288), SITE(158218), t242752, uint32_t(5)); }); });
}
// function 153316
Value w17816(const Call& c) { (void)c;     Value p2_95741 = c[0]; 
return ({ const Value t244114 = p2_95741; ({ const Value t244115[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t244114, NM(289), SITE(159070), t244115, uint32_t(3)); }); });
}
// function 153537
Value w17882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95938 = c[0]; 
const Value t244631 = c2_95938; needObject(t244631); Value P14_95939 = get(t244631, NM(614), SITE(159486)); double x_95940 = (num(get(get(get(P14_95939, NM(6), SITE(159487)), NM(613), SITE(159488)), NM(0), SITE(159489))) - 0.22); Value k_95941 = ({ const Value t244632[] = {TX(934), Value((num(get(P14_95939, NM(37), SITE(159490))) - 0.5)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244632, uint32_t(3)); }); Value h4_95942 = ({ const Value t244633[] = {TX(2732), get(P14_95939, NM(426), SITE(159491))}; construct(G.Way2_4614, t244633, uint32_t(2)); });
(void)({ const Value t244636 = ({ const Value t244634 = k_95941; ({ const Value t244635[] = {Value(x_95940), Value(1.1)}; invoke(t244634, NM(898), SITE(159492), t244635, uint32_t(2)); }); }); ({ const Value t244637[] = {Value(1.0)}; invoke(t244636, NM(625), SITE(159493), t244637, uint32_t(1)); }); });
Value t0_95943 = get(k_95941, NM(104), SITE(159494));
(void)({ const Value t244644 = ({ const Value t244642 = ({ const Value t244640 = ({ const Value t244638 = k_95941; ({ const Value t244639[] = {TX(3827), Value(4.6), made(SHAPE(98), {TX(3677)})}; invoke(t244638, NM(902), SITE(159495), t244639, uint32_t(3)); }); }); ({ const Value t244641[] = {TX(806), Value(2.6)}; invoke(t244640, NM(902), SITE(159496), t244641, uint32_t(2)); }); }); ({ const Value t244643[] = {Value((num(get(P14_95939, NM(37), SITE(159497))) - 0.5)), Value(1.2)}; invoke(t244642, NM(898), SITE(159498), t244643, uint32_t(2)); }); }); ({ const Value t244645[] = {Value(1.0)}; invoke(t244644, NM(65), SITE(159499), t244645, uint32_t(1)); }); });
return made(SHAPE(2415), {get(k_95941, NM(104), SITE(159500)), listed({listed({Value(((((x_95940 - num(get(P14_95939, NM(37), SITE(159501)))) + 0.5) / 1.1) + 4.8)), TX(934), TX(15161)})}), ({ const Value t244649 = ({ const Value t244647 = ({ const Value t244646[] = {add(t0_95943, Value(0.1)), add(t0_95943, Value(4.5))}; call(G.backs2_4609, undefined, t244646, uint32_t(2)); }); ({ const Value t244648[] = {Value(function(w17883, "", 2, {}, 2))}; invoke(t244647, NM(4), SITE(159502), t244648, uint32_t(1)); }); }); ({ const Value t244650[] = {Value(function(w17884, "", 1, {}, 2))}; invoke(t244649, NM(41), SITE(159503), t244650, uint32_t(1)); }); }), Value(function(w17885, "at", 1, {k_95941, Value(x_95940), t0_95943}, 2))});
}
// ends 154413
Value w17998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_96227 = c[0]; 
Value r_96228 = get(self, NM(311), SITE(160412)); Value w_96229 = ({ const Value t245610[] = {get(self, NM(398), SITE(160413))}; call(G.HOST_4904, undefined, t245610, uint32_t(1)); });
if (truthy(get(r_96228, NM(912), SITE(160414)))) {
(void)({ Value t245612; t245612 = ({ const Value t245613 = get(r_96228, NM(94), SITE(160415)); const Value t245614 = get(t245613, NM(1817), SITE(160416)); if (t245614.none()) goto L245611; ({ const Value t245615[] = {Value(false)}; call(t245614, t245613, t245615, uint32_t(1)); }); }); L245611: t245612; });
}
if (truthy(({ const Value t245616 = get(r_96228, NM(37), SITE(160417)); !truthy(t245616) ? t245616 : get(self, NM(2262), SITE(160418)); }))) {
{
(void)({ const Value t245617 = null; set(self, NM(311), t245617, SITE(160419)); t245617; });
(void)({ const Value t245622 = made(SHAPE(2496), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2730), ({ const Value t245621 = ({ Value t245620 = ({ const Value t245619 = get(self, NM(2376), SITE(160422)); Value t245618 = get(t245619, NM(1939), SITE(160420)); if (!truthy(t245618)) { t245618 = Value(object()); set(t245619, NM(1939), t245618, SITE(160421)); } t245618; }); f5520(t245620, TX(2730), TX(35), get(get(self, NM(150), SITE(160423)), NM(97), SITE(160424)), undefined); }); truthy(t245621) ? t245621 : TX(15176); })})}), Value(array()), Value(function(w17999, "view", 0, {self}, 2)), Value(function(w18000, "at", 1, {self}, 2))}); set(self, NM(2015), t245622, SITE(160425)); t245622; });
}
} else {
{
(void)({ const Value t245623 = null; set(self, NM(2015), t245623, SITE(160426)); t245623; });
Value l_96233 = (truthy(get(r_96228, NM(356), SITE(160432))) ? null : ({ Value t245626 = ({ const Value t245625 = get(self, NM(2376), SITE(160429)); Value t245624 = get(t245625, NM(1939), SITE(160427)); if (!truthy(t245624)) { t245624 = Value(object()); set(t245625, NM(1939), t245624, SITE(160428)); } t245624; }); f5520(t245626, w_96229, TX(3120), get(get(self, NM(150), SITE(160430)), NM(97), SITE(160431)), undefined); }));
if (truthy(({ const Value t245627 = l_96233; !truthy(t245627) ? t245627 : Value(!truthy(cut3_96227)); }))) {
(void)({ const Value t245628 = self; ({ const Value t245629[] = {w_96229, l_96233, Value(0.3)}; invoke(t245628, NM(3742), SITE(160433), t245629, uint32_t(3)); }); });
}
}
}
(void)({ const Value t245630 = get(self, NM(104), SITE(160434)); set(self, NM(3397), t245630, SITE(160435)); t245630; });
(void)({ const Value t245631 = self; invoke(t245631, NM(54), SITE(160436), nullptr, uint32_t(0)); });
(void)({ const Value t245632 = r_96228; invoke(t245632, NM(898), SITE(160437), nullptr, uint32_t(0)); });
return undefined;
}
// view 154418
Value w17999(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(424), SITE(160438)), NM(426), SITE(160439)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 154582
Value w18031(const Call& c) { (void)c;     Value a2_96296 = c[0]; Value b_96297 = c[1]; 
return Value(({ double t245971 = ({ Value t245970 = ({ Value t245969 = get(a2_96296, NM(0), SITE(160777)); add(t245969, Value((num(get(a2_96296, NM(30), SITE(160778))) / 2.0))); }); (num(t245970) - num(get(b_96297, NM(0), SITE(160779)))); }); (t245971 - (num(get(b_96297, NM(30), SITE(160780))) / 2.0)); }));
}
// function 154883
Value w18079(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96498 = c.fn->held_()[0];  Value p2_96505 = c[0]; 
(void)({ const Value t246633[] = {p2_96505, TX(13705)}; call(G.brick_1396, undefined, t246633, uint32_t(2)); });
(void)({ const Value t246634 = p2_96505; ({ const Value t246635[] = {Value(0.04), Value(0.065), Value(function(w18080, "", 1, {}, 2))}; invoke(t246634, NM(410), SITE(161464), t246635, uint32_t(3)); }); });
double f3_96506 = Jmod(num(t_96498), 6.0);
if ((f3_96506 < 0.5)) {
{
(void)({ const Value t246636 = p2_96505; ({ const Value t246637[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(15203), Value(0.008)}; invoke(t246636, NM(168), SITE(161465), t246637, uint32_t(3)); }); });
(void)({ const Value t246638 = p2_96505; ({ const Value t246639[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(15203), Value(0.008)}; invoke(t246638, NM(168), SITE(161466), t246639, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155007
Value w18112(const Call& c) { (void)c;   const Value room7_96554 = c.fn->held_()[0];  Value b_96555 = c[0]; 
return ({ const Value t246824 = b_96555; ({ const Value t246825[] = {TX(4490), Value(equal(get(get(b_96555, NM(2256), SITE(161625)), NM(398), SITE(161626)), room7_96554))}; invoke(t246824, NM(2249), SITE(161627), t246825, uint32_t(2)); }); });
}
// pools3 155884
Value w18262(const Call& c) { (void)c;     Value p_96932 = c[0]; Value l_96933 = c[1]; 
for (Walk t247698(l_96933); t247698.next();) { const Value t247699 = listOf(t247698.now()); Value a2_96934 = element(t247699, 0.0); Value y_96935 = element(t247699, 1.0); Value r_96936 = element(t247699, 2.0);
(void)({ const Value t247700 = p_96932; ({ const Value t247701[] = {Value(0.5), Value(function(w18263, "", 0, {p_96932, r_96936, a2_96934, y_96935}, 2))}; invoke(t247700, NM(964), SITE(162344), t247701, uint32_t(2)); }); });
}
return undefined;
}
// function 156030
Value w18278(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_97019 = c.fn->held_()[0]; const Value t_97018 = c.fn->held_()[1]; const Value front6_97017 = c.fn->held_()[2]; const Value p_97015 = c.fn->held_()[3]; const Value c2_97016 = c.fn->held_()[4];  const Value t247884 = listOf(c[0]); Value x_97020 = element(t247884, 0.0); Value y_97021 = element(t247884, 1.0); Value when_97022 = element(t247884, 2.0); Value d_97023 = element(t247884, 3.0); Value hop2_97024 = element(t247884, 4.0); Value col_97025 = element(t247884, 5.0); Value n3_97026 = c[1]; 
Value o_97027 = made(SHAPE(2535), {Value(((num(n3_97026) * 7.0) + 3.0)), T4_97019, null});
(void)({ const Value t247885 = element(element(G.COLS5_5002, col_97025), 0.0); set(o_97027, NM(143), t247885, SITE(162421)); t247885; });
(void)({ const Value t247886 = element(element(G.COLS5_5002, col_97025), 3.0); set(o_97027, NM(520), t247886, SITE(162422)); t247886; });
(void)({ const double t247887 = ((equal(n3_97026, Value(1.0)) || equal(n3_97026, Value(3.0))) ? (-1.0) : 1.0); set(o_97027, NM(96), Value(t247887), SITE(162423)); t247887; });
double u_97028 = (num(t_97018) - num(when_97022));
if (((u_97028 < 0.0) || less(t_97018, Value(0.0), 2))) {
{
if (!equal(front6_97017, Value(less(y_97021, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t247888[] = {p_97015, x_97020, y_97021, ({ Obj* t247889 = object(3); copyInto(t247889, o_97027); t247889->put(NM(615), Value((less(y_97021, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t247889, (less(y_97021, Value(0.0), 0) ? made(SHAPE(1632), {Value((((0.5 + (0.5 * std::sin((num(T4_97019) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t247889}; })}; call(G.hen_4979, undefined, t247888, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t247890 = d_97023; set(o_97027, NM(96), t247890, SITE(162424)); t247890; });
double air_97029 = (less(y_97021, Value(0.0), 1) ? (0.55 + (num(hop2_97024) * 0.5)) : 0.0); double land_97030 = ((-0.55) - (0.24 * Jmod(num(n3_97026), 3.0))); double v_97031 = (2.3 + (0.35 * num(n3_97026)));
if ((u_97028 < air_97029)) {
{
double q2_97035 = (u_97028 / air_97029); Value Y_97036 = ({ Value t247892 = ({ const Value t247891[] = {y_97021, Value(land_97030), Value((q2_97035 * q2_97035))}; call(G.mix34_4969, undefined, t247891, uint32_t(3)); }); add(t247892, Value(((((4.0 * num(hop2_97024)) * q2_97035) * (1.0 - q2_97035)) * 0.55))); });
if (!equal(front6_97017, Value((q2_97035 > 0.3)))) {
return undefined;
}
(void)({ const Value t247893[] = {p_97015, add(x_97020, Value(((num(d_97023) * u_97028) * 1.9))), Y_97036, ({ Obj* t247894 = object(4); copyInto(t247894, o_97027); t247894->put(NM(555), Value(0.95)); t247894->put(NM(799), Value(((u_97028 * num(G.TAU80_4966)) * 6.5))); t247894->put(NM(113), Value((-0.6))); Value{t247894}; })}; call(G.hen_4979, undefined, t247893, uint32_t(4)); });
if (less(n3_97026, Value(3.0), 0)) {
{ double i_97037 = 0.0;
for (; (i_97037 < 3.0); (i_97037 = (i_97037 + 1.0))) {
{
double a2_97038 = (u_97028 - (0.05 * i_97037));
if ((a2_97038 > 0.0)) {
(void)({ const Value t247896 = p_97015; ({ const Value t247897[] = {({ Value t247898 = add(x_97020, Value(((num(d_97023) * a2_97038) * 1.2))); add(t247898, Value((0.1 * i_97037))); }), Value(({ Value t247899 = add(y_97021, Value(0.2)); (num(t247899) - ((a2_97038 * 0.25) * (1.0 + (i_97037 * 0.3)))); })), Value(function(w18279, "", 1, {col_97025}, 2)), Value((std::sin(((a2_97038 * 5.0) + i_97037)) * 0.9))}; invoke(t247896, NM(410), SITE(162425), t247897, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_97032 = (u_97028 - air_97029); Value X_97033 = add(x_97020, Value((num(d_97023) * ((air_97029 * 1.9) + (run9_97032 * v_97031))))); double back4_97034 = (5.2 + (num(n3_97026) * 1.7));
if (!truthy(front6_97017)) {
return undefined;
}
if (((less(t_97018, Value(((G.START3_4995 + back4_97034) - 3.0)), 1) && less(d_97023, Value(0.0), 1)) && !equal(n3_97026, Value(1.0)))) {
{
double w_97040 = (((num(t_97018) - G.START3_4995) - back4_97034) + 3.0); double to_97041 = ({ double t247900 = (num(get(c2_97016, NM(172), SITE(162426))) - 0.75); (t247900 - (num(n3_97026) * 0.34)); }); Value from3_97042 = ({ Value t247901 = add(get(c2_97016, NM(172), SITE(162427)), Value(0.8)); add(t247901, Value((num(n3_97026) * 0.3))); }); double s2_97043 = Jmin((num(from3_97042) - to_97041), (w_97040 * 0.55));
(void)({ const Value t247902[] = {p_97015, Value((num(from3_97042) - s2_97043)), Value(land_97030), ({ Obj* t247903 = object(3); copyInto(t247903, o_97027); t247903->put(NM(96), Value((-1.0))); copyInto(t247903, ((s2_97043 < (num(from3_97042) - to_97041)) ? made(SHAPE(2238), {Value((s2_97043 / 0.1))}) : made(SHAPE(1632), {Value(((std::sin(({ double t247904 = (num(T4_97019) * 0.8); (t247904 + (num(n3_97026) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t247903}; })}; call(G.hen_4979, undefined, t247902, uint32_t(4)); });
return undefined;
}
}
if (({ double t247905 = std::fabs((num(X_97033) - 0.7)); (t247905 < ((num(get(c2_97016, NM(150), SITE(162428))) / 2.0) + 1.0)); })) {
(void)({ const Value t247906[] = {p_97015, X_97033, Value(land_97030), ({ Obj* t247907 = object(4); copyInto(t247907, o_97027); t247907->put(NM(93), Value((num(X_97033) / 0.055))); t247907->put(NM(555), Value(Jmax(0.0, (0.5 - (run9_97032 * 0.6))))); t247907->put(NM(799), Value(((run9_97032 * num(G.TAU80_4966)) * 6.0))); Value{t247907}; })}; call(G.hen_4979, undefined, t247906, uint32_t(4)); });
}
return undefined;
}
// constructor 156623
Value w18361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_97376 = c[0]; Value take3_97377 = c[1]; 
(void)({ const Value t248777 = app_97376; set(self, NM(3339), t248777, SITE(162926)); t248777; });
(void)({ const Value t248778 = take3_97377; set(self, NM(1023), t248778, SITE(162927)); t248778; });
(void)({ const double t248779 = 40.0; set(self, NM(809), Value(t248779), SITE(162928)); t248779; });
(void)({ const Value t248780 = null; set(self, NM(81), t248780, SITE(162929)); t248780; });
(void)({ const double t248781 = 0.0; set(self, NM(104), Value(t248781), SITE(162930)); t248781; });
(void)({ const Value t248782 = null; set(self, NM(1252), t248782, SITE(162931)); t248782; });
(void)({ const Value t248783 = Value(object()); set(self, NM(3400), t248783, SITE(162932)); t248783; });
(void)({ const Value t248784 = made(SHAPE(2543), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1326), t248784, SITE(162933)); t248784; });
(void)({ const Value t248785 = made(SHAPE(2544), {TX(15484), null, Value(1.0)}); set(self, NM(1106), t248785, SITE(162934)); t248785; });
Value b_97378 = ({ const Value t248788 = ({ const Value t248786 = global(NM(31), SITE(162935)); ({ const Value t248787[] = {TX(15294)}; invoke(t248786, NM(604), SITE(162936), t248787, uint32_t(1)); }); }); set(self, NM(212), t248788, SITE(162937)); t248788; });
(void)({ const Value t248789 = TX(15485); set(b_97378, NM(2242), t248789, SITE(162938)); t248789; });
(void)({ const Value t248790 = b_97378; ({ const Value t248791[] = {TX(4460), TX(15486)}; invoke(t248790, NM(2249), SITE(162939), t248791, uint32_t(2)); }); });
(void)({ const Value t248792 = TX(15487); set(b_97378, NM(2246), t248792, SITE(162940)); t248792; });
(void)({ const Value t248795 = ({ const Value t248793 = b_97378; ({ const Value t248794[] = {TX(310)}; invoke(t248793, NM(2264), SITE(162941), t248794, uint32_t(1)); }); }); set(self, NM(110), t248795, SITE(162942)); t248795; });
(void)({ const Value t248798 = ({ const Value t248796 = get(self, NM(110), SITE(162943)); ({ const Value t248797[] = {TX(311), made(SHAPE(2545), {Value(true)})}; invoke(t248796, NM(605), SITE(162944), t248797, uint32_t(2)); }); }); set(self, NM(0), t248798, SITE(162945)); t248798; });
(void)({ const Value t248801 = ({ const Value t248799 = b_97378; ({ const Value t248800[] = {TX(2569)}; invoke(t248799, NM(2264), SITE(162946), t248800, uint32_t(1)); }); }); set(self, NM(1976), t248801, SITE(162947)); t248801; });
(void)({ const Value t248802 = Value(object()); set(self, NM(3799), t248802, SITE(162948)); t248802; });
for (Walk t248803(listed({TX(2807), TX(2806), TX(2809)})); t248803.next();) { Value id_97379 = t248803.now();
{
Value q2_97380 = ({ Value t248807 = get(self, NM(3799), SITE(162951)); ({ const Value t248806 = ({ const Value t248804 = global(NM(31), SITE(162949)); ({ const Value t248805[] = {TX(13390)}; invoke(t248804, NM(604), SITE(162950), t248805, uint32_t(1)); }); }); put(t248807, id_97379, t248806); t248806; }); });
(void)({ const Value t248808 = TX(13390); set(q2_97380, NM(68), t248808, SITE(162952)); t248808; });
(void)({ const Value t248809 = id_97379; set(get(q2_97380, NM(2256), SITE(162953)), NM(1169), t248809, SITE(162954)); t248809; });
(void)({ const Value t248810 = q2_97380; ({ const Value t248811[] = {TX(4490), TX(15488)}; invoke(t248810, NM(2249), SITE(162955), t248811, uint32_t(2)); }); });
(void)({ const Value t248812 = b_97378; ({ const Value t248813[] = {q2_97380}; invoke(t248812, NM(2241), SITE(162956), t248813, uint32_t(1)); }); });
}
}
(void)({ const Value t248816 = ({ const Value t248814 = global(NM(31), SITE(162957)); ({ const Value t248815[] = {TX(2365)}; invoke(t248814, NM(604), SITE(162958), t248815, uint32_t(1)); }); }); set(self, NM(1991), t248816, SITE(162959)); t248816; });
(void)({ const Value t248817 = get(self, NM(1991), SITE(162960)); ({ const Value t248818[] = {TX(15489), TX(15490)}; invoke(t248817, NM(2249), SITE(162961), t248818, uint32_t(2)); }); });
(void)({ const Value t248819 = b_97378; ({ const Value t248820[] = {get(self, NM(1991), SITE(162962))}; invoke(t248819, NM(2241), SITE(162963), t248820, uint32_t(1)); }); });
(void)({ const Value t248821 = b_97378; ({ const Value t248822[] = {TX(4153), Value(function(w18362, "", 1, {self}, 2))}; invoke(t248821, NM(2247), SITE(162964), t248822, uint32_t(2)); }); });
(void)({ Value t248824; t248824 = ({ const Value t248826 = ({ const Value t248825 = get(global(NM(1092), SITE(162965)), NM(31), SITE(162966)); if (t248825.none()) goto L248823; get(t248825, NM(3800), SITE(162967)); }); if (t248826.none()) goto L248823; const Value t248827 = get(t248826, NM(2247), SITE(162968)); if (t248827.none()) goto L248823; ({ const Value t248828[] = {TX(15217), Value(function(w18363, "", 0, {self}, 2))}; call(t248827, t248826, t248828, uint32_t(2)); }); }); L248823: t248824; });
return self;
}
// still 156661
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t248840 = ({ Value t248837; t248837 = ({ const Value t248838 = get(self, NM(3339), SITE(162977)); const Value t248839 = get(t248838, NM(2262), SITE(162978)); if (t248839.none()) goto L248836; call(t248839, t248838, nullptr, uint32_t(0)); }); L248836: t248837; }); !t248840.none() ? t248840 : Value(2.0); })));
}
// function 157432
Value w18450(const Call& c) { (void)c;   const double w_97776 = num(c.fn->held_()[0]);  Value p_97815 = c[0]; 
(void)({ const Value t250055 = p_97815; ({ const Value t250056[] = {Value((((-w_97776) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(15597), Value(0.0062)}; invoke(t250055, NM(599), SITE(164075), t250056, uint32_t(7)); }); });
(void)({ const Value t250057 = p_97815; ({ const Value t250058[] = {Value((((-w_97776) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(15598), Value(0.004)}; invoke(t250057, NM(599), SITE(164076), t250058, uint32_t(7)); }); });
return undefined;
}
// function 157447
Value w18455(const Call& c) { (void)c;   const double w_97834 = num(c.fn->held_()[0]); const double h4_97835 = num(c.fn->held_()[1]); const Value col_97864 = c.fn->held_()[2]; const Value more7_97866 = c.fn->held_()[3]; const Value r_97863 = c.fn->held_()[4];  Value p_97867 = c[0]; 
return ({ const Value t250097 = p_97867; ({ const Value t250098[] = {Value((-0.012)), Value(0.0), Value(function(w18456, "", 1, {Value(w_97834), Value(h4_97835), col_97864, more7_97866}, 2)), r_97863}; invoke(t250097, NM(410), SITE(164097), t250098, uint32_t(4)); }); });
}
// text 157720
Value w18492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97950 = c[0]; Value s2_97951 = c[1]; Value a2_97952 = c[2]; Value b_97953 = c[3]; Value size2_97954 = c[4]; Value w_97955 = c[5]; Value col_97956 = c[6]; Value t250317 = c[7]; if (t250317.undef()) t250317 = Value(600.0); Value bold_97957 = t250317; 
Value x_97958 = get(p_97950, NM(0), SITE(164275));
(void)({ const Value t250318 = glue({bold_97957, TX(6486)}); set(x_97958, NM(48), t250318, SITE(164276)); t250318; });
double wide4_97959 = ((num(get(({ const Value t250319 = x_97958; ({ const Value t250320[] = {s2_97951}; invoke(t250319, NM(50), SITE(164277), t250320, uint32_t(1)); }); }), NM(51), SITE(164278))) / 20.0) * num(size2_97954));
(void)({ const Value t250321 = p_97950; ({ const Value t250322[] = {s2_97951, a2_97952, b_97953, (less(Value(wide4_97959), w_97955, 1) ? Value(((num(size2_97954) * num(w_97955)) / wide4_97959)) : size2_97954), col_97956, TX(34), bold_97957}; invoke(t250321, NM(104), SITE(164279), t250322, uint32_t(7)); }); });
return undefined;
}
// j 158117
double f18543(double i_98135, Value n3_98126, Value W8_98130) { Globals& G = *now_; 
return (((num(({ const Value t250902[] = {Value(i_98135), n3_98126, Value(7.0)}; call(G.hash_29, undefined, t250902, uint32_t(3)); })) - 0.5) * num(W8_98130)) * 0.12);
}
// function 158852
Value w18653(const Call& c) { (void)c;     Value p2_98595 = c[0]; 
{ double i_98596 = 0.0;
for (; (i_98596 < 4.0); (i_98596 = (i_98596 + 1.0))) {
(void)({ const Value t251920 = p2_98595; ({ const Value t251921[] = {Value(0.0), Value(0.0), Value(function(w18654, "", 1, {}, 2)), Value((0.5 - (i_98596 * 0.28)))}; invoke(t251920, NM(410), SITE(165180), t251921, uint32_t(4)); }); });
} }
return undefined;
}
// back 159015
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value p_98666 = c[0]; 
return ({ const Value t252099[] = {p_98666, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5121, undefined, t252099, uint32_t(4)); });
}
// function 159506
Value w18760(const Call& c) { (void)c;     Value p3_98881 = c[0]; 
return f5218(p3_98881, undefined);
}
// function 159511
Value w18763(const Call& c) { (void)c;     Value p3_98885 = c[0]; 
(void)({ const Value t252793 = p3_98885; ({ const Value t252794[] = {TX(15938), TX(4105)}; invoke(t252793, NM(766), SITE(165501), t252794, uint32_t(2)); }); });
(void)({ const Value t252795 = p3_98885; ({ const Value t252796[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4106), Value(0.026)}; invoke(t252795, NM(168), SITE(165502), t252796, uint32_t(3)); }); });
return undefined;
}
// look7 160192
Value f18891(Value c2_99147) { Globals& G = *now_; 
return made(SHAPE(2516), {get(c2_99147, NM(92), SITE(166499)), ({ const Value t253780[] = {c2_99147}; call(G.coatOf_4413, undefined, t253780, uint32_t(1)); })});
}
// function 161404
Value w19102(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255070 = get(G.S36_5175, NM(2191), SITE(167745)); truthy(t255070) ? t255070 : f5697(TX(185)); });
}
// function 161432
Value w19109(const Call& c) { (void)c;   const Value e_99458 = c.fn->held_()[0];   
return ({ const Value t255112 = get(e_99458, NM(43), SITE(167779)); ({ const Value t255113[] = {TX(2958)}; invoke(t255112, NM(2272), SITE(167780), t255113, uint32_t(1)); }); });
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f10, "roadshape.js:73 h4"},
{(const void*)f29, "townfolk.js:33 at14"},
{(const void*)f65, "shadows.js:27 out8"},
{(const void*)w124, "germanykit.js:50 function"},
{(const void*)f209, "alpsview.js:106 P14"},
{(const void*)w321, "road.js:158 function"},
{(const void*)w509, "figure.js:167 function"},
{(const void*)w554, "figure.js:196 cash"},
{(const void*)f727, "stationroom.js:73 I2"}, {(const void*)w727, "stationroom.js:73 I2"},
{(const void*)w731, "stationroom.js:78 function"},
{(const void*)w774, "roadstop.js:37 function"},
{(const void*)g851, "stationlocal.js:50 function"}, {(const void*)w851, "stationlocal.js:50 function"},
{(const void*)w884, "stationlocal.js:68 n"},
{(const void*)w886, "stationlocal.js:69 function"},
{(const void*)w1015, "stationlocal.js:147 function"},
{(const void*)g1026, "stationlocal.js:157 function"}, {(const void*)w1026, "stationlocal.js:157 function"},
{(const void*)g1053, "stationwild.js:12 function"}, {(const void*)w1053, "stationwild.js:12 function"},
{(const void*)g1097, "stationwild.js:31 function"}, {(const void*)w1097, "stationwild.js:31 function"},
{(const void*)w1129, "stationwild.js:47 function"},
{(const void*)g1284, "stationmoonrest.js:16 function"}, {(const void*)w1284, "stationmoonrest.js:16 function"},
{(const void*)w1299, "stationmoonrest.js:32 function"},
{(const void*)w1318, "stationmoonrest.js:41 function"},
{(const void*)f1419, "stationway.js:22 r"},
{(const void*)w1586, "carart.js:1304 function"},
{(const void*)f1598, "carart.js:1345 hatOf"},
{(const void*)w1603, "carart.js:1354 function"},
{(const void*)f1669, "skylight.js:46 pool"},
{(const void*)w1786, "roaddust.js:10 verge2"},
{(const void*)w1794, "roadpaint.js:18 function"},
{(const void*)f1893, "light.js:113 q3"},
{(const void*)f1917, "lightview.js:36 dazzle"},
{(const void*)w1921, "roadview.js:131 function"},
{(const void*)w2163, "roadview.js:166 function"},
{(const void*)f2225, "roadview.js:285 open10"}, {(const void*)w2225, "roadview.js:285 open10"},
{(const void*)w2275, "roadview.js:767 function"},
{(const void*)f2533, "africalittles.js:20 tint4"}, {(const void*)w2533, "africalittles.js:20 tint4"},
{(const void*)w2830, "floridaview.js:302 function"},
{(const void*)f2844, "floridaview.js:322 hotel2"}, {(const void*)w2844, "floridaview.js:322 hotel2"},
{(const void*)w2935, "moonstamp.js:42 lay"},
{(const void*)f3117, "mooncity.js:219 under3"},
{(const void*)f3164, "moonsky.js:63 heaven3"}, {(const void*)w3164, "moonsky.js:63 heaven3"},
{(const void*)w3241, "dreamview.js:36 function"},
{(const void*)w3369, "japantokyo.js:134 function"},
{(const void*)f3524, "japanplaces.js:11 X"},
{(const void*)w3538, "japanroad.js:25 function"},
{(const void*)w3579, "coarse.js:13 function"},
{(const void*)f3657, "bridges.js:15 band5"},
{(const void*)f3705, "sites.js:155 patch4"},
{(const void*)w3921, "houses.js:34 at"},
{(const void*)w3947, "loose.js:35 function"},
{(const void*)f3983, "meet.js:35 h4"},
{(const void*)f3984, "meet.js:65 board6"}, {(const void*)w3984, "meet.js:65 board6"},
{(const void*)w4046, "skyline.js:14 paint"},
{(const void*)w4093, "skin.js:15 function"},
{(const void*)w4096, "skin.js:17 weld"},
{(const void*)w4120, "skin.js:30 function"},
{(const void*)f4164, "solid.js:34 Y"},
{(const void*)f4194, "solid.js:59 prof"},
{(const void*)w4211, "solid.js:64 f3"},
{(const void*)w4337, "traffic.js:350 function"},
{(const void*)f4433, "scene.js:105 foot6"}, {(const void*)w4433, "scene.js:105 foot6"},
{(const void*)f4576, "builder.js:14 knows"},
{(const void*)w4829, "career.js:834 function"},
{(const void*)w4847, "career.js:859 function"},
{(const void*)w4901, "shoprudy.js:15 function"},
{(const void*)w4953, "shoprudy.js:53 function"},
{(const void*)w4985, "shopunder.js:19 function"},
{(const void*)w4994, "shopunder.js:28 function"},
{(const void*)w5039, "shopollie.js:67 function"},
{(const void*)w5130, "shopdrive.js:47 function"},
{(const void*)w5134, "shopdrive.js:48 function"},
{(const void*)w5147, "shophome.js:48 function"},
{(const void*)w5204, "shophome.js:111 function"},
{(const void*)w5228, "shopshed.js:123 function"},
{(const void*)f5257, "shopshed.js:151 ribbonAt"},
{(const void*)f5462, "shopacts.js:71 drop2"},
{(const void*)w5468, "shopacts.js:76 function"},
{(const void*)w5547, "shopdeal.js:27 function"},
{(const void*)w5586, "shopbig.js:12 function"},
{(const void*)w5754, "report.js:20 function"},
{(const void*)w5840, "motion.js:95 open"},
{(const void*)w5921, "draw.js:160 function"},
{(const void*)w5924, "draw.js:160 function"},
{(const void*)f5930, "draw.js:164 wide4"},
{(const void*)w5945, "draw.js:192 draw"},
{(const void*)f5976, "draw.js:250 Y"},
{(const void*)w6044, "dials2.js:175 live"},
{(const void*)w6045, "dials2.js:175 function"},
{(const void*)w6146, "dials2.js:418 live"},
{(const void*)w6240, "dials.js:172 live"},
{(const void*)w6263, "dials.js:247 X"},
{(const void*)w6299, "dials.js:323 live"},
{(const void*)w6424, "trains.js:7 n"},
{(const void*)w6429, "puff.js:3 make"},
{(const void*)w6445, "leafwork.js:10 round"},
{(const void*)w6468, "form.js:40 ellipse"},
{(const void*)w6481, "form.js:45 save"},
{(const void*)w6500, "water.js:64 function"},
{(const void*)w6586, "germanchurches.js:32 draw"},
{(const void*)w6723, "alpsview.js:124 ibex"},
{(const void*)w6748, "alpsview.js:148 skiers"},
{(const void*)w6778, "germanysights.js:18 winding"},
{(const void*)w6800, "germanysights.js:77 function"},
{(const void*)w6858, "germanyland.js:6 rhine"},
{(const void*)w6881, "germanyland.js:43 slab"},
{(const void*)w6884, "germanyland.js:46 silo"},
{(const void*)w6992, "germanylittles.js:63 canoes"},
{(const void*)f7009, "germanylittles.js:91 pt"},
{(const void*)w7026, "germanylittles.js:116 boars"},
{(const void*)w7065, "roadfine.js:6 line2"},
{(const void*)w7098, "roadcars.js:132 function"},
{(const void*)w7109, "roadhorn.js:18 side"},
{(const void*)w7144, "roadfast.js:20 function"},
{(const void*)w7297, "roadhand.js:72 flee"},
{(const void*)w7312, "traffic.js:15 function"},
{(const void*)w7335, "traffic.js:56 patience"},
{(const void*)w7357, "figure.js:5 lim"},
{(const void*)w7403, "figure.js:52 fan"},
{(const void*)w7462, "figure.js:111 itch"},
{(const void*)g7740, "stationlocal.js:7 function"}, {(const void*)w7740, "stationlocal.js:7 function"},
{(const void*)w7769, "stationlocal.js:37 function"},
{(const void*)w7794, "stationmoonrest.js:7 function"},
{(const void*)g7840, "stationplays.js:96 function"}, {(const void*)w7840, "stationplays.js:96 function"},
{(const void*)w7863, "stationplays.js:106 function"},
{(const void*)w7911, "stationlife.js:45 function"},
{(const void*)w8012, "stationlife.js:174 function"},
{(const void*)w8041, "stationlife.js:206 function"},
{(const void*)w8103, "stationlife.js:256 guitarcase"},
{(const void*)w8165, "africabeasts.js:121 tint2"},
{(const void*)w8288, "carart.js:1321 mix4"},
{(const void*)w8399, "roadage.js:57 look"},
{(const void*)w8510, "cloudpaint.js:139 function"},
{(const void*)w8603, "weather.js:153 dry"},
{(const void*)w8725, "weatherview.js:83 function"},
{(const void*)w8782, "shopthings.js:36 glow"},
{(const void*)w8800, "shopthings.js:81 gearbox"},
{(const void*)w8818, "shopthings.js:103 function"},
{(const void*)w8883, "shopwrecks.js:67 function"},
{(const void*)w8891, "shopwrecks.js:78 blown"},
{(const void*)w8934, "roaddust.js:18 roll"},
{(const void*)w9081, "alpssights.js:19 kit2"},
{(const void*)w9211, "alpsland.js:20 function"},
{(const void*)w9316, "alpslittles.js:81 snowbar"},
{(const void*)w9355, "nevadaview.js:8 function"},
{(const void*)w9427, "nevadaview.js:216 function"},
{(const void*)w9535, "nevadaland.js:26 stem"},
{(const void*)w9818, "nevadalittles.js:48 bouldering"},
{(const void*)w9844, "nevadalittles.js:84 mapreaders"},
{(const void*)w10004, "nevada.js:7 plain2"},
{(const void*)w10023, "africaplants.js:7 cushion"},
{(const void*)f10039, "africaplants.js:20 h4"},
{(const void*)w10064, "africaplants.js:32 function"},
{(const void*)w10190, "africalittles.js:93 angler"},
{(const void*)w10431, "asiaview.js:47 jungle"},
{(const void*)w10472, "asiaview.js:229 graves"},
{(const void*)w10498, "asiaview.js:287 bigmarket"},
{(const void*)w10506, "asiaview.js:297 tarp2"},
{(const void*)w10528, "asiaview.js:330 egrets"},
{(const void*)w10553, "asiaview.js:407 function"},
{(const void*)w10648, "asiaplaces.js:214 monkeybridge"},
{(const void*)w10664, "asiaplaces.js:237 toddyman"},
{(const void*)w10681, "africaplaces.js:7 PT2"},
{(const void*)w10757, "africaplaces.js:174 bandas"},
{(const void*)w10761, "africaplaces.js:178 function"},
{(const void*)w10768, "africaplaces.js:184 function"},
{(const void*)w10879, "asiabazaar.js:11 cart"},
{(const void*)f11086, "floridaview.js:196 g"},
{(const void*)w11157, "floridaview.js:277 ibis"},
{(const void*)w11159, "floridaview.js:279 cattle"},
{(const void*)w11230, "floridaplaces.js:158 function"},
{(const void*)w11253, "floridaplaces.js:181 dunewalk"},
{(const void*)w11295, "floridaplaces.js:220 canefire"},
{(const void*)w11308, "floridaplaces.js:233 padrow"},
{(const void*)w11350, "floridaplaces.js:278 function"},
{(const void*)w11427, "florida.js:53 species"},
{(const void*)w11466, "grains.js:17 place3"},
{(const void*)w11491, "moonplace.js:24 function"},
{(const void*)w11551, "moonstamp.js:73 furnace"},
{(const void*)w11601, "moontown.js:60 ramp"},
{(const void*)w11608, "moontown.js:66 shed"},
{(const void*)w11655, "moontown.js:134 function"},
{(const void*)w11734, "moonsky.js:38 round7"},
{(const void*)w11928, "dream.js:8 mare"},
{(const void*)w11947, "japankit.js:15 ajisai"},
{(const void*)f11986, "japankit.js:74 post2"},
{(const void*)w12007, "japankit.js:100 sasa"},
{(const void*)w12206, "japanlittles.js:25 walkers3"},
{(const void*)w12423, "stamps.js:19 paint"},
{(const void*)w12480, "rails.js:23 at"},
{(const void*)w12622, "backs.js:10 europe"},
{(const void*)f12691, "moon.js:48 across2"}, {(const void*)w12691, "moon.js:48 across2"},
{(const void*)f12787, "moon.js:119 e"},
{(const void*)f12792, "moon.js:123 D9"},
{(const void*)w13023, "loose.js:50 move"},
{(const void*)w13092, "scene.js:63 function"},
{(const void*)w13150, "scene.js:98 function"},
{(const void*)w13194, "scene.js:136 function"},
{(const void*)w13224, "scene.js:165 RGN"},
{(const void*)w13310, "scene.js:280 function"},
{(const void*)g13324, "sky.js:13 making"}, {(const void*)w13324, "sky.js:13 making"},
{(const void*)w13329, "sky.js:30 size"},
{(const void*)w13335, "sky.js:45 function"},
{(const void*)w13339, "sky.js:64 draw"},
{(const void*)w13467, "traffic.js:172 function"},
{(const void*)w13524, "traffic.js:272 lid"},
{(const void*)w13567, "traffic.js:342 tape"},
{(const void*)w13702, "traffic.js:586 wire2"},
{(const void*)w13810, "eight.js:202 dash"},
{(const void*)w13832, "eight.js:439 draw"},
{(const void*)w13837, "eight.js:507 draw"},
{(const void*)w13901, "young.js:67 rear"},
{(const void*)w13929, "young.js:418 dash"},
{(const void*)w13955, "young.js:639 dash"},
{(const void*)w13964, "young.js:714 bonnet"},
{(const void*)w14106, "icons.js:564 bonnet"},
{(const void*)w14174, "cars3.js:440 dash"},
{(const void*)w14178, "cars2.js:3 lens"},
{(const void*)w14191, "cars2.js:163 function"},
{(const void*)w14229, "groupc.js:16 rear"},
{(const void*)f14337, "out.js:18 s2"},
{(const void*)w14449, "herd.js:12 draw"},
{(const void*)f14468, "moonview.js:11 P14"},
{(const void*)w14583, "view.js:7 constructor"},
{(const void*)w14655, "view.js:123 shade"},
{(const void*)w14690, "clocks.js:65 on"},
{(const void*)f14774, "room.js:12 at14"},
{(const void*)w14820, "room.js:68 function"},
{(const void*)w14990, "scene.js:101 smooth2"},
{(const void*)w14992, "scene.js:122 hand"},
{(const void*)w15032, "scene.js:182 clip"},
{(const void*)w15074, "scene.js:356 marshal"},
{(const void*)w15092, "scene.js:404 function"},
{(const void*)w15145, "scene.js:615 function"},
{(const void*)w15207, "ride.js:8 constructor"},
{(const void*)w15240, "strip.js:4 ease11"},
{(const void*)w15253, "strip.js:22 function"},
{(const void*)w15315, "names.js:4 all5"},
{(const void*)w15339, "garage.js:43 car"},
{(const void*)w15386, "crowd.js:50 scene"},
{(const void*)w15389, "crowd.js:57 awake"},
{(const void*)w15451, "crowd.js:250 function"},
{(const void*)w15490, "surroundlife.js:9 mild"},
{(const void*)w15599, "surroundlife.js:124 function"},
{(const void*)w15636, "surroundlife.js:163 function"},
{(const void*)w15658, "surroundlife.js:186 function"},
{(const void*)w15665, "surroundlife.js:194 function"},
{(const void*)w15693, "surroundlife.js:210 function"},
{(const void*)w15798, "surround.js:122 function"},
{(const void*)w15830, "surround.js:156 function"},
{(const void*)w15854, "surround.js:166 function"},
{(const void*)w15891, "surround.js:224 function"},
{(const void*)w15914, "surround.js:253 ring5"},
{(const void*)w15944, "station.js:37 function"},
{(const void*)w15995, "station.js:142 function"},
{(const void*)w16001, "station.js:147 drop"},
{(const void*)w16092, "announcer.js:41 function"},
{(const void*)w16097, "announcer.js:49 function"},
{(const void*)w16277, "venue.js:98 function"},
{(const void*)w16313, "echo.js:8 deep3"},
{(const void*)w16347, "tour.js:45 function"},
{(const void*)w16461, "pad.js:43 function"},
{(const void*)w16577, "career.js:269 score"},
{(const void*)w16589, "career.js:284 builtHorn"},
{(const void*)w16651, "career.js:455 ok"},
{(const void*)w16688, "career.js:465 title"},
{(const void*)w16756, "career.js:543 gear"},
{(const void*)w16780, "career.js:573 function"},
{(const void*)w16797, "career.js:595 home"},
{(const void*)w16836, "career.js:690 fieldOf"},
{(const void*)w16887, "career.js:900 event"},
{(const void*)w16895, "career.js:920 function"},
{(const void*)w17042, "careerrun.js:84 function"},
{(const void*)w17095, "shoprudy.js:69 function"},
{(const void*)w17163, "shopmarta.js:43 function"},
{(const void*)w17229, "shopunder.js:10 wood3"},
{(const void*)w17282, "shopollie.js:102 function"},
{(const void*)w17363, "shopollie.js:183 at"},
{(const void*)w17423, "shopdrive.js:1 lift"},
{(const void*)w17432, "shopdrive.js:6 function"},
{(const void*)w17460, "shopdrive.js:65 function"},
{(const void*)w17514, "shophome.js:85 inside10"},
{(const void*)w17590, "shophome.js:138 function"},
{(const void*)w17816, "shoplife.js:28 function"},
{(const void*)w17882, "shoplife.js:49 function"},
{(const void*)w17998, "shop.js:33 ends"},
{(const void*)w17999, "shop.js:33 view"},
{(const void*)w18031, "shop.js:61 function"},
{(const void*)w18079, "shop.js:112 function"},
{(const void*)w18112, "shopview.js:30 function"},
{(const void*)w18262, "firstplaces.js:17 pools3"},
{(const void*)w18278, "firstplaces.js:55 function"},
{(const void*)w18361, "firstevening.js:36 constructor"},
{(const void*)w18364, "firstevening.js:42 still"},
{(const void*)w18450, "firstevening.js:179 function"},
{(const void*)w18455, "firstevening.js:184 function"},
{(const void*)w18492, "tin.js:58 text"},
{(const void*)f18543, "lastweek.js:48 j"},
{(const void*)w18653, "weekcard.js:105 function"},
{(const void*)w18676, "weekcard.js:119 back"},
{(const void*)w18760, "weekcard.js:175 function"},
{(const void*)w18763, "weekcard.js:175 function"},
{(const void*)f18891, "careerview.js:165 look7"},
{(const void*)w19102, "main.js:248 function"},
{(const void*)w19109, "main.js:252 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
