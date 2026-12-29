#include "game.hpp"
// oval 8374
Value w103(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7365 = c.fn->held_()[0]; const Value X_7376 = c.fn->held_()[1]; const Value Y_7377 = c.fn->held_()[2]; const double m3_7370 = num(c.fn->held_()[3]); const Value col_7381 = c.fn->held_()[4]; const bool edge5_7379 = truthy(c.fn->held_()[5]); const Value ink_7374 = c.fn->held_()[6]; const double w0_7378 = num(c.fn->held_()[7]); const Value x_7372 = c.fn->held_()[8]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7371 = c.fn->held_()[10]; const double y_7373 = num(c.fn->held_()[11]); const Value mat5_7375 = c.fn->held_()[12];  Value a2_7419 = c[0]; Value b_7420 = c[1]; Value rx_7421 = c[2]; Value ry_7422 = c[3]; Value q2_7423 = c[4]; Value t959 = c[5]; if (t959.undef()) t959 = Value(true); Value s2_7424 = t959; 
(void)({ const Value t960 = c2_7365; invoke(t960, NM(141), SITE(676), nullptr, uint32_t(0)); });
(void)({ const Value t961 = c2_7365; ({ const Value t962[] = {f93(a2_7419, x_7372, ox_7382, m3_7370, dir_7371), Value(f94(b_7420, y_7373, m3_7370)), Value(Jmax(0.5, (num(rx_7421) * m3_7370))), Value(Jmax(0.5, (num(ry_7422) * m3_7370))), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t961, NM(142), SITE(677), t962, uint32_t(7)); }); });
if (truthy(q2_7423)) {
{
(void)({ const Value t963 = f95(q2_7423, mat5_7375); set(c2_7365, NM(49), t963, SITE(678)); t963; });
(void)({ const Value t964 = c2_7365; invoke(t964, NM(143), SITE(679), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t965 = s2_7424; !truthy(t965) ? t965 : Value((edge5_7379 || !truthy(q2_7423))); }))) {
{
(void)({ const Value t966 = ink_7374; set(c2_7365, NM(140), t966, SITE(680)); t966; });
(void)({ const double t967 = w0_7378; set(c2_7365, NM(144), Value(t967), SITE(681)); t967; });
(void)({ const Value t968 = c2_7365; invoke(t968, NM(145), SITE(682), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8482
Value w117(const Call& c) { (void)c;   const Value c2_7365 = c.fn->held_()[0]; const Value r_7514 = c.fn->held_()[1]; const Value css11_7366 = c.fn->held_()[2]; const Value q2_7515 = c.fn->held_()[3];  Value g_7524 = c[0]; Value e_7525 = c[1]; 
(void)({ const Value t1122 = c2_7365; invoke(t1122, NM(141), SITE(748), nullptr, uint32_t(0)); });
{ double k_7526 = 0.0;
for (; ({ double t1124 = k_7526; less(Value(t1124), lengthOf(g_7524, SITE(749)), 0); }); (void)(k_7526 = (k_7526 + 2.0))) {
(void)({ const Value t1125 = c2_7365; ({ const Value t1126[] = {element(g_7524, k_7526), element(g_7524, (k_7526 + 1.0)), r_7514, r_7514}; invoke(t1125, NM(235), SITE(750), t1126, uint32_t(4)); }); });
} }
(void)({ const Value t1128 = ({ const Value t1127[] = {q2_7515, Value((num(e_7525) / 20.0))}; call(css11_7366, undefined, t1127, uint32_t(2)); }); set(c2_7365, NM(49), t1128, SITE(751)); t1128; });
(void)({ const Value t1129 = c2_7365; invoke(t1129, NM(143), SITE(752), nullptr, uint32_t(0)); });
return undefined;
}
// function 11159
Value w202(const Call& c) { (void)c;   const Value c2_8295 = c.fn->held_()[0]; const Value x_8291 = c.fn->held_()[1]; const Value m3_8293 = c.fn->held_()[2]; const Value y_8292 = c.fn->held_()[3];  const Value t2808 = listOf(c[0]); Value a2_8331 = element(t2808, 0.0); Value b_8332 = element(t2808, 1.0); Value i_8333 = c[1]; 
return ({ const Value t2809 = c2_8295; const Value t2810 = element(t2809, (truthy(i_8333) ? TX(89) : TX(90))); ({ const Value t2811[] = {f199(a2_8331, x_8291, m3_8293), Value(f200(b_8332, y_8292, m3_8293))}; call(t2810, t2809, t2811, uint32_t(2)); }); });
}
// r 15041
Value f259(Value n3_8823, Value sd_8799, Box* g_8803) { Globals& G = *now_; 
return ({ const Value t3979[] = {sd_8799, add(Value(1750.0), n3_8823), g_8803->v}; call(G.hash_29, undefined, t3979, uint32_t(3)); });
}
Value w259(const Call& c) { (void)c; const Value sd_8799 = c.fn->held_()[0]; Box* g_8803 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f259(c[0], sd_8799, g_8803)); }
// beach4 16914
Value f344(Value q2_9287, Box* REG_8854) { 
return ({ const Value t4803 = f343(q2_9287, REG_8854); !truthy(t4803) ? t4803 : Value(!truthy(f325(q2_9287, TX(193), REG_8854))); });
}
// beacon 18417
Value f451(Value kind3_9850, Value time_9851, Value id_9852) { if (missing(id_9852)) id_9852 = Value(0.0); 
double t_9853 = ({ double t5850 = (num(time_9851) * (equal(kind3_9850, TX(289)) ? 2.3 : 2.0)); (t5850 + (num(id_9852) * 0.37)); });
return listed({Value(f452(0.0, t_9853)), Value(f452((equal(kind3_9850, TX(22)) ? 0.4 : 0.5), t_9853))});
}
// function 18467
Value w456(const Call& c) { (void)c;     Value p_9901 = c[0]; Value n3_9902 = c[1]; 
return add(p_9901, n3_9902);
}
// bone0 22548
Value f499(Value p_10325, double T4_10326, Value col_10327, Value c2_10239, double w_10246) { Globals& G = *now_; 
(void)({ const Value t7035 = c2_10239; invoke(t7035, NM(141), SITE(4799), nullptr, uint32_t(0)); });
(void)({ const Value t7036 = p_10325; ({ const Value t7037[] = {Value(function(w500, "", 2, {c2_10239}, 2))}; invoke(t7036, NM(12), SITE(4800), t7037, uint32_t(1)); }); });
(void)({ const Value t7038 = col_10327; set(c2_10239, NM(140), t7038, SITE(4801)); t7038; });
(void)({ const Value t7040 = ({ const Value t7039[] = {Value(T4_10326), Value((0.8 * w_10246))}; call(G.max2_712, undefined, t7039, uint32_t(2)); }); set(c2_10239, NM(144), t7040, SITE(4802)); t7040; });
(void)({ const Value t7041 = c2_10239; invoke(t7041, NM(145), SITE(4803), nullptr, uint32_t(0)); });
return undefined;
}
// area5 22555
Value f501(Value p_10330, Value col_10331, Value ink_10332, Value c2_10239, bool big3_10252, Value line8_10249, double w_10246, Value got_10266) { if (missing(ink_10332)) ink_10332 = Value(true); 
(void)f490(got_10266, c2_10239, big3_10252, w_10246, line8_10249);
(void)({ const Value t7045 = c2_10239; invoke(t7045, NM(141), SITE(4804), nullptr, uint32_t(0)); });
(void)({ const Value t7046 = p_10330; ({ const Value t7047[] = {Value(function(w502, "", 2, {c2_10239}, 2))}; invoke(t7046, NM(12), SITE(4805), t7047, uint32_t(1)); }); });
(void)({ const Value t7048 = c2_10239; invoke(t7048, NM(146), SITE(4806), nullptr, uint32_t(0)); });
(void)({ const Value t7049 = col_10331; set(c2_10239, NM(49), t7049, SITE(4807)); t7049; });
(void)({ const Value t7050 = c2_10239; invoke(t7050, NM(143), SITE(4808), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7051 = ink_10332; !truthy(t7051) ? t7051 : Value(big3_10252); }))) {
{
(void)({ const Value t7052 = line8_10249; set(c2_10239, NM(140), t7052, SITE(4809)); t7052; });
(void)({ const double t7053 = (0.8 * w_10246); set(c2_10239, NM(144), Value(t7053), SITE(4810)); t7053; });
(void)({ const Value t7054 = c2_10239; invoke(t7054, NM(145), SITE(4811), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w501(const Call& c) { (void)c; const Value c2_10239 = c.fn->held_()[0]; const bool big3_10252 = truthy(c.fn->held_()[1]); const Value line8_10249 = c.fn->held_()[2]; const double w_10246 = num(c.fn->held_()[3]); const Value got_10266 = c.fn->held_()[4]; return Value(f501(c[0], c[1], c[2], c2_10239, big3_10252, line8_10249, w_10246, got_10266)); }
// rag 22988
Value w545(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value o_10398 = c.fn->held_()[4];   
return ({ const Value t7472[] = {listed({listed({Value((num(x_10400) - 0.02)), add(y_10401, Value(0.06))}), listed({add(x_10400, Value(0.1)), add(y_10401, Value(0.04))}), listed({add(x_10400, Value(0.08)), Value((num(y_10401) - 0.1))}), listed({Value((num(x_10400) - 0.03)), Value((num(y_10401) - 0.08))})}), ({ const Value t7473[] = {({ const Value t7474 = get(o_10398, NM(131), SITE(5051)); truthy(t7474) ? t7474 : TX(362); })}; call(tint4_10392, undefined, t7473, uint32_t(1)); })}; call(area5_10395, undefined, t7472, uint32_t(2)); });
}
// sticks 23018
Value w555(const Call& c) { (void)c;   const Value L3_10388 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
const Value t7509 = listOf(L3_10388); Value a2_10432 = element(t7509, 0.0); Value b_10433 = element(t7509, 1.0);
(void)({ Value t7511 = listed({listed({Value((num(x_10400) - 0.02)), add(y_10401, Value(0.06))}), listed({add(x_10400, Value(0.1)), Value(0.02)})}); f516(t7511, 0.024, ({ const Value t7510[] = {TX(369)}; call(tint4_10392, undefined, t7510, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7513 = listed({listed({Value((num(a2_10432) - 0.02)), add(b_10433, Value(0.06))}), listed({add(a2_10432, Value(0.08)), Value(0.02)})}); f516(t7513, 0.024, ({ const Value t7512[] = {TX(369)}; call(tint4_10392, undefined, t7512, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// balls 23225
Value w608(const Call& c) { (void)c;   const Value time_10399 = c.fn->held_()[0]; const Value disc_10396 = c.fn->held_()[1]; const Value S37_10397 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3];   
{ double i_10455 = 0.0;
for (; (i_10455 < 3.0); (i_10455 = (i_10455 + 1.0))) {
{
double u_10456 = Jmod(({ double t7768 = (num(time_10399) * 1.25); (t7768 + (i_10455 / 3.0)); }), 1.0);
(void)({ const Value t7769[] = {add(add(element(S37_10397, 0.0), Value(0.14)), Value((0.2 * u_10456))), Value(((num(element(S37_10397, 1.0)) - 0.1) + (((4.0 * u_10456) * (1.0 - u_10456)) * 0.75))), Value(0.045), ({ const Value t7770[] = {({ Value t7771 = listed({TX(378), TX(379), TX(430)}); element(t7771, i_10455); })}; call(tint4_10392, undefined, t7770, uint32_t(1)); }), Value(false)}; call(disc_10396, undefined, t7769, uint32_t(5)); });
}
} }
return undefined;
}
// function 26312
Value w704(const Call& c) { (void)c;     Value q2_11412 = c[0]; 
return f700(q2_11412, false);
}
// function 27530
Value w784(const Call& c) { (void)c;   const Value look7_11897 = c.fn->held_()[0]; const Value own8_11898 = c.fn->held_()[1]; const Value K_11882 = c.fn->held_()[2]; const Value i_11883 = c.fn->held_()[3]; const Value B12_11907 = c.fn->held_()[4]; const Value T4_11900 = c.fn->held_()[5];   
return ({ const Value t12513 = ({ const Value t12512 = get(look7_11897, NM(337), SITE(8014)); truthy(t12512) ? t12512 : get(own8_11898, NM(337), SITE(8015)); }); ({ const Value t12514[] = {K_11882, i_11883, B12_11907, T4_11900}; call(t12513, undefined, t12514, uint32_t(4)); }); });
}
// fill 28303
Value f836(Value list4_12154, Value col_12155, double al_12156, Value c2_12109, Value K_12103, Value X_12117, Value Y_12118, double T4_12114, Value css11_12110) { if (missing(al_12156)) al_12156 = 1.0; 
if ((!truthy(({ Value t13075; t13075 = ({ const Value t13076 = list4_12154; if (t13076.none()) goto L13074; lengthOf(t13076, SITE(8399)); }); L13074: t13075; })) || (al_12156 < 0.02))) {
return undefined;
}
(void)({ const Value t13077 = c2_12109; invoke(t13077, NM(141), SITE(8400), nullptr, uint32_t(0)); });
for (Walk t13078(list4_12154); t13078.next();) { Value q2_12157 = t13078.now();
(void)({ const Value t13079 = K_12103; ({ const Value t13080[] = {c2_12109, q2_12157, X_12117, Y_12118, Value(T4_12114)}; invoke(t13079, NM(250), SITE(8401), t13080, uint32_t(5)); }); });
}
(void)({ const Value t13082 = ({ const Value t13081[] = {col_12155, Value(al_12156)}; call(css11_12110, undefined, t13081, uint32_t(2)); }); set(c2_12109, NM(49), t13082, SITE(8402)); t13082; });
(void)({ const Value t13083 = c2_12109; invoke(t13083, NM(143), SITE(8403), nullptr, uint32_t(0)); });
return undefined;
}
// function 28678
static Sleeper g851(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12243 = c[0]; 
Value o_12244 = ({ const Value t13472 = S37_12243; ({ const Value t13473[] = {({ const Value t13474 = S37_12243; ({ const Value t13475[] = {TX(16), TX(663), TX(712)}; invoke(t13474, NM(901), SITE(8535), t13475, uint32_t(3)); }); }), ({ const Value t13476 = S37_12243; ({ const Value t13477[] = {TX(35), TX(32)}; invoke(t13476, NM(901), SITE(8536), t13477, uint32_t(2)); }); })}; invoke(t13472, NM(902), SITE(8537), t13473, uint32_t(2)); }); }); Value g_12245 = ({ const Value t13478 = S37_12243; ({ const Value t13479[] = {TX(687), o_12244, made(SHAPE(176), {TX(915)})}; invoke(t13478, NM(903), SITE(8538), t13479, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13480 = o_12244; ({ const Value t13481[] = {get(S37_12243, NM(0), SITE(8539)), get(S37_12243, NM(88), SITE(8540)), made(SHAPE(175), {Value(0.9)})}; invoke(t13480, NM(900), SITE(8541), t13481, uint32_t(3)); }); })});
(void)({ const Value t13482 = S37_12243; ({ const Value t13483[] = {TX(687), Value((-16.0)), g_12245}; invoke(t13482, NM(884), SITE(8542), t13483, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13484[] = {S37_12243, g_12245, Value(3.0)}; call(G.sniff_5737, undefined, t13484, uint32_t(3)); })});
(void)({ const bool t13485 = true; set(g_12245, NM(905), Value(t13485), SITE(8543)); t13485; });
Value b_12246 = ({ const Value t13486 = S37_12243; ({ const Value t13487[] = {TX(675), TX(32)}; invoke(t13486, NM(902), SITE(8544), t13487, uint32_t(2)); }); });
(void)({ const Value t13488 = TX(684); set(b_12246, NM(10), t13488, SITE(8545)); t13488; });
(void)(co_await Each{({ const Value t13489 = b_12246; ({ const Value t13490[] = {add(get(S37_12243, NM(0), SITE(8546)), Value(1.6)), get(S37_12243, NM(88), SITE(8547))}; invoke(t13489, NM(900), SITE(8548), t13490, uint32_t(2)); }); })});
(void)({ const Value t13491 = TX(916); set(b_12246, NM(95), t13491, SITE(8549)); t13491; });
(void)(co_await Each{({ const Value t13492 = g_12245; ({ const Value t13493[] = {Value((num(get(b_12246, NM(0), SITE(8550))) - 0.5)), Value((num(get(S37_12243, NM(88), SITE(8551))) - 0.05)), made(SHAPE(175), {Value(0.8)})}; invoke(t13492, NM(900), SITE(8552), t13493, uint32_t(3)); }); })});
(void)({ const double t13494 = 1.0; set(g_12245, NM(96), Value(t13494), SITE(8553)); t13494; });
(void)({ const double t13495 = 0.3; set(g_12245, NM(740), Value(t13495), SITE(8554)); t13495; });
(void)(co_await Each{({ const Value t13496 = S37_12243; ({ const Value t13497[] = {Value(1.5)}; invoke(t13496, NM(837), SITE(8555), t13497, uint32_t(1)); }); })});
(void)({ const Value t13498 = ({ 0.0; undefined; }); set(b_12246, NM(10), t13498, SITE(8556)); t13498; });
(void)(co_await Each{({ const Value t13499 = b_12246; ({ const Value t13500[] = {TX(917), Value(2.0)}; invoke(t13499, NM(904), SITE(8557), t13500, uint32_t(2)); }); })});
(void)({ const double t13501 = 1.0; set(g_12245, NM(740), Value(t13501), SITE(8558)); t13501; });
(void)({ const Value t13502 = S37_12243; ({ const Value t13503[] = {TX(687), Value((-18.0)), g_12245}; invoke(t13502, NM(884), SITE(8559), t13503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13504 = S37_12243; ({ const Value t13505[] = {({ const Value t13506 = o_12244; ({ const Value t13507[] = {TX(918), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t13506, NM(904), SITE(8560), t13507, uint32_t(3)); }); }), ({ const Value t13508 = b_12246; ({ const Value t13509[] = {TX(914), Value(3.0)}; invoke(t13508, NM(904), SITE(8561), t13509, uint32_t(2)); }); })}; invoke(t13504, NM(240), SITE(8562), t13505, uint32_t(2)); }); })});
(void)({ const double t13510 = 0.0; set(g_12245, NM(740), Value(t13510), SITE(8563)); t13510; });
(void)({ const bool t13511 = false; set(g_12245, NM(905), Value(t13511), SITE(8564)); t13511; });
(void)(co_await Each{({ const Value t13512[] = {S37_12243, g_12245}; call(G.pee_5738, undefined, t13512, uint32_t(2)); })});
(void)({ const Value t13513 = S37_12243; ({ const Value t13514[] = {({ const Value t13515 = b_12246; ({ const Value t13516[] = {Value(1.0)}; invoke(t13515, NM(906), SITE(8565), t13516, uint32_t(1)); }); })}; invoke(t13513, NM(291), SITE(8566), t13514, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13517 = o_12244; ({ const Value t13518[] = {Value((-1.0))}; invoke(t13517, NM(906), SITE(8567), t13518, uint32_t(1)); }); })});
co_return undefined;
}
Value w851(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g851(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28708
Value w854(const Call& c) { (void)c;   const Value S37_12247 = c.fn->held_()[0];  Value a2_12253 = c[0]; Value i_12254 = c[1]; 
return ({ const Value t13566 = a2_12253; ({ const Value t13567[] = {Value(({ Value t13568 = add(get(S37_12247, NM(0), SITE(8602)), Value(2.4)); (num(t13568) - (num(i_12254) * 1.5)); })), get(a2_12253, NM(88), SITE(8603)), made(SHAPE(175), {Value(0.95)})}; invoke(t13566, NM(900), SITE(8604), t13567, uint32_t(3)); }); });
}
// police 29837
static Sleeper g1047(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12648 = c[0]; Value x_12649 = c[1]; Value t15991 = c[2]; if (t15991.undef()) t15991 = Value(false); Value loud_12650 = t15991; 
double s2_12651 = (truthy(loud_12650) ? ({ ({ const Value t15992 = S37_12648; ({ const Value t15993[] = {TX(728), Value((-8.0)), made(SHAPE(191), {Value((num(element(get(S37_12648, NM(296), SITE(10242)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t15992, NM(884), SITE(10243), t15993, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_12651; undefined; });
Value v_12652 = (co_await Each{({ const Value t15994 = S37_12648; ({ const Value t15995[] = {made(SHAPE(208), {TX(923), ({ const Value t15997 = ({ Value t15996 = G.COPS_960; element(t15996, get(get(S37_12648, NM(921), SITE(10244)), NM(63), SITE(10245))); }); truthy(t15997) ? t15997 : TX(304); }), x_12649, loud_12650})}; invoke(t15994, NM(912), SITE(10246), t15995, uint32_t(1)); }); })});
if (!truthy(v_12652)) {
co_return null;
}
(void)({ const Value t16000 = ({ const Value t15999 = loud_12650; !truthy(t15999) ? t15999 : ({ const Value t15998[] = {S37_12648, TX(1053), v_12652, made(SHAPE(209), {Value(1.5)})}; call(G.ride2_973, undefined, t15998, uint32_t(4)); }); }); set(v_12652, NM(26), t16000, SITE(10247)); t16000; });
co_return v_12652;
}
Value w1047(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1047(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30902
Value w1169(const Call& c) { (void)c;   const Value S37_12919 = c.fn->held_()[0];  Value a2_12924 = c[0]; Value i_12925 = c[1]; 
return ({ const Value t18368 = a2_12924; ({ const Value t18369[] = {add(add(get(S37_12919, NM(0), SITE(11888)), Value(2.0)), i_12925), get(S37_12919, NM(88), SITE(11889))}; invoke(t18368, NM(900), SITE(11890), t18369, uint32_t(2)); }); });
}
// function 31013
static Sleeper g1183(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12949 = c.fn->held_()[0]; const Value S37_12948 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18533 = b_12949; ({ const Value t18534[] = {add(element(get(S37_12948, NM(296), SITE(12004)), 1.0), Value(4.0)), get(S37_12948, NM(88), SITE(12005)), made(SHAPE(175), {Value(1.1)})}; invoke(t18533, NM(900), SITE(12006), t18534, uint32_t(3)); }); })});
(void)({ const bool t18535 = true; set(b_12949, NM(910), Value(t18535), SITE(12007)); t18535; });
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31378
static Sleeper g1227(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13068 = c[0]; 
Value l_13069 = listed({({ const Value t19207 = S37_13068; ({ const Value t19208[] = {({ const Value t19209 = S37_13068; ({ const Value t19210[] = {TX(663), TX(16), TX(877)}; invoke(t19209, NM(901), SITE(12398), t19210, uint32_t(3)); }); }), ({ const Value t19211 = S37_13068; ({ const Value t19212[] = {TX(35), TX(32)}; invoke(t19211, NM(901), SITE(12399), t19212, uint32_t(2)); }); })}; invoke(t19207, NM(902), SITE(12400), t19208, uint32_t(2)); }); }), ({ const Value t19213 = S37_13068; ({ const Value t19214[] = {({ const Value t19215 = S37_13068; ({ const Value t19216[] = {TX(877), TX(662), TX(709)}; invoke(t19215, NM(901), SITE(12401), t19216, uint32_t(3)); }); }), TX(35)}; invoke(t19213, NM(902), SITE(12402), t19214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19217 = S37_13068; ({ const Value t19218[] = {({ const Value t19219 = element(l_13069, 0.0); ({ const Value t19220[] = {Value((num(get(S37_13068, NM(0), SITE(12403))) - 0.4)), get(S37_13068, NM(88), SITE(12404))}; invoke(t19219, NM(900), SITE(12405), t19220, uint32_t(2)); }); }), ({ const Value t19221 = element(l_13069, 1.0); ({ const Value t19222[] = {add(get(S37_13068, NM(0), SITE(12406)), Value(0.5)), get(S37_13068, NM(88), SITE(12407))}; invoke(t19221, NM(900), SITE(12408), t19222, uint32_t(2)); }); })}; invoke(t19217, NM(240), SITE(12409), t19218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19223 = S37_13068; ({ const Value t19224[] = {({ const Value t19225 = element(l_13069, 0.0); ({ const Value t19226[] = {TX(460), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19225, NM(904), SITE(12410), t19226, uint32_t(3)); }); }), ({ const Value t19227 = element(l_13069, 1.0); ({ const Value t19228[] = {TX(753), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t19227, NM(904), SITE(12411), t19228, uint32_t(3)); }); })}; invoke(t19223, NM(240), SITE(12412), t19224, uint32_t(2)); }); })});
(void)({ const Value t19229 = S37_13068; ({ const Value t19230[] = {TX(1203), Value((-26.0)), element(l_13069, 1.0), Value(1.0)}; invoke(t19229, NM(884), SITE(12413), t19230, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19231 = S37_13068; ({ const Value t19232[] = {({ const Value t19233 = element(l_13069, 0.0); ({ const Value t19234[] = {TX(721), Value(3.4)}; invoke(t19233, NM(904), SITE(12414), t19234, uint32_t(2)); }); }), ({ const Value t19235 = element(l_13069, 1.0); ({ const Value t19236[] = {TX(611), Value(4.0), made(SHAPE(98), {TX(615)})}; invoke(t19235, NM(904), SITE(12415), t19236, uint32_t(3)); }); })}; invoke(t19231, NM(240), SITE(12416), t19232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19237[] = {S37_13068, element(l_13069, 0.0), element(l_13069, 1.0), ({ const Value t19238 = S37_13068; ({ const Value t19239[] = {Value(8.0), Value(20.0)}; invoke(t19238, NM(97), SITE(12417), t19239, uint32_t(2)); }); })}; call(G.chat_5743, undefined, t19237, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19240 = S37_13068; ({ Arr* t19241 = array(1); spread(t19241, ({ const Value t19242 = l_13069; ({ const Value t19243[] = {Value(function(w1228, "", 1, {}, 2))}; invoke(t19242, NM(41), SITE(12418), t19243, uint32_t(1)); }); })); const Value t19241r = invoke(t19240, NM(240), SITE(12419), t19241->a, uint32_t(t19241->n)); keep(t19241); t19241r; }); })});
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31418
static Sleeper g1236(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13087 = c[0]; 
Value l_13088 = listed({({ const Value t19319 = S37_13087; ({ const Value t19320[] = {TX(935), TX(35)}; invoke(t19319, NM(902), SITE(12468), t19320, uint32_t(2)); }); }), ({ const Value t19321 = S37_13087; ({ const Value t19322[] = {TX(712), TX(35)}; invoke(t19321, NM(902), SITE(12469), t19322, uint32_t(2)); }); }), ({ const Value t19323 = S37_13087; ({ const Value t19324[] = {TX(935), TX(35)}; invoke(t19323, NM(902), SITE(12470), t19324, uint32_t(2)); }); })});
(void)({ const Value t19325 = S37_13087; ({ const Value t19326[] = {TX(1209), Value((-24.0)), element(l_13088, 0.0)}; invoke(t19325, NM(884), SITE(12471), t19326, uint32_t(3)); }); });
{ double r_13090 = 0.0;
for (; (r_13090 < 5.0); (r_13090 = (r_13090 + 1.0))) {
{
Value at14_13091 = ({ Value t19330 = get(S37_13087, NM(0), SITE(12472)); add(t19330, ({ const Value t19328 = S37_13087; ({ const Value t19329[] = {Value((-2.5)), Value(2.5)}; invoke(t19328, NM(97), SITE(12473), t19329, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19331 = S37_13087; ({ Arr* t19332 = array(1); spread(t19332, ({ const Value t19333 = l_13088; ({ const Value t19334[] = {Value(function(w1237, "", 2, {at14_13091, S37_13087}, 2))}; invoke(t19333, NM(41), SITE(12474), t19334, uint32_t(1)); }); })); const Value t19332r = invoke(t19331, NM(240), SITE(12475), t19332->a, uint32_t(t19332->n)); keep(t19332); t19332r; }); })});
if (truthy(({ const Value t19335 = S37_13087; ({ const Value t19336[] = {Value(0.5)}; invoke(t19335, NM(584), SITE(12476), t19336, uint32_t(1)); }); }))) {
(void)({ const Value t19337 = S37_13087; ({ const Value t19338[] = {TX(949), Value((-21.0)), element(l_13088, Jmod(r_13090, 3.0))}; invoke(t19337, NM(884), SITE(12477), t19338, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19339 = S37_13087; ({ const Value t19340[] = {({ const Value t19341 = element(l_13088, Jmod(r_13090, 3.0)); ({ const Value t19342[] = {TX(941), Value(1.4)}; invoke(t19341, NM(904), SITE(12478), t19342, uint32_t(2)); }); }), ({ const Value t19343 = element(l_13088, Jmod((r_13090 + 1.0), 3.0)); ({ const Value t19344[] = {TX(722), Value(1.4)}; invoke(t19343, NM(904), SITE(12479), t19344, uint32_t(2)); }); })}; invoke(t19339, NM(240), SITE(12480), t19340, uint32_t(2)); }); })});
}
} }
Value m3_13089 = ({ const Value t19345 = S37_13087; ({ const Value t19346[] = {TX(877), TX(35)}; invoke(t19345, NM(902), SITE(12481), t19346, uint32_t(2)); }); });
(void)({ const Value t19347 = TX(950); set(m3_13089, NM(95), t19347, SITE(12482)); t19347; });
(void)({ const Value t19348 = m3_13089; ({ const Value t19349[] = {TX(1044), Value((-24.0))}; invoke(t19348, NM(949), SITE(12483), t19349, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19350 = m3_13089; ({ const Value t19351[] = {Value((num(get(S37_13087, NM(0), SITE(12484))) - 4.0)), get(S37_13087, NM(88), SITE(12485))}; invoke(t19350, NM(900), SITE(12486), t19351, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19352 = m3_13089; ({ const Value t19353[] = {TX(950), Value(1.6)}; invoke(t19352, NM(904), SITE(12487), t19353, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19354 = S37_13087; ({ Arr* t19355 = array(2); t19355->push(({ const Value t19356 = m3_13089; ({ const Value t19357[] = {Value((-1.0))}; invoke(t19356, NM(906), SITE(12488), t19357, uint32_t(1)); }); })); spread(t19355, ({ const Value t19358 = l_13088; ({ const Value t19359[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19358, NM(41), SITE(12489), t19359, uint32_t(1)); }); })); const Value t19355r = invoke(t19354, NM(240), SITE(12490), t19355->a, uint32_t(t19355->n)); keep(t19355); t19355r; }); })});
co_return undefined;
}
Value w1236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pickup 32283
static Sleeper g1329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13378 = c[0]; Value o_13379 = c[1]; Value p_13380 = c[2]; Value t21198 = c[3]; if (t21198.undef()) t21198 = ({ const Value t21199 = S37_13378; ({ const Value t21200[] = {Value(0.8)}; invoke(t21199, NM(584), SITE(13683), t21200, uint32_t(1)); }); }); Value polite_13381 = t21198; 
if (!truthy(polite_13381)) {
{
(void)(co_await Each{({ const Value t21201 = o_13379; ({ const Value t21202[] = {TX(50), Value(1.2), made(SHAPE(177), {Value((-num(get(o_13379, NM(96), SITE(13684)))))})}; invoke(t21201, NM(904), SITE(13685), t21202, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21203 = o_13379; ({ const Value t21204[] = {Value(({ Value t21205 = get(p_13380, NM(0), SITE(13686)); (num(t21205) - (0.3 * num(get(o_13379, NM(96), SITE(13687))))); })), add(get(p_13380, NM(88), SITE(13688)), Value(0.05))}; invoke(t21203, NM(900), SITE(13689), t21204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21206 = o_13379; ({ const Value t21207[] = {TX(780), Value(1.8), made(SHAPE(265), {TX(316), TX(361)})}; invoke(t21206, NM(904), SITE(13690), t21207, uint32_t(3)); }); })});
(void)({ const double t21208 = 0.0; set(p_13380, NM(917), Value(t21208), SITE(13691)); t21208; });
(void)({ const double t21209 = 1.0; set(o_13379, NM(127), Value(t21209), SITE(13692)); t21209; });
(void)({ const Value t21210 = TX(361); set(o_13379, NM(128), t21210, SITE(13693)); t21210; });
co_return Value(true);
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33656
static Sleeper g1350(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13495 = c[0]; 
Value l_13496 = ({ const Value t21890[] = {S37_13495, listed({TX(663), TX(877), TX(935), TX(16)}), Value(4.0)}; call(G.group4_998, undefined, t21890, uint32_t(3)); }); Value c2_13497 = element(l_13496, 0.0);
(void)(co_await Each{({ const Value t21891 = S37_13495; ({ Arr* t21892 = array(1); spread(t21892, ({ const Value t21893 = l_13496; ({ const Value t21894[] = {Value(function(w1351, "", 2, {S37_13495}, 2))}; invoke(t21893, NM(41), SITE(14128), t21894, uint32_t(1)); }); })); const Value t21892r = invoke(t21891, NM(240), SITE(14129), t21892->a, uint32_t(t21892->n)); keep(t21892); t21892r; }); })});
(void)({ const double t21895 = 1.0; set(c2_13497, NM(96), Value(t21895), SITE(14130)); t21895; });
(void)({ const Value t21898 = ({ const Value t21896 = l_13496; ({ const Value t21897[] = {Value(1.0)}; invoke(t21896, NM(197), SITE(14131), t21897, uint32_t(1)); }); }); ({ const Value t21899[] = {Value(function(w1352, "", 1, {}, 2))}; invoke(t21898, NM(12), SITE(14132), t21899, uint32_t(1)); }); });
{ double i_13501 = 0.0;
for (; (i_13501 < 3.0); (i_13501 = (i_13501 + 1.0))) {
(void)(co_await Each{({ const Value t21901 = S37_13495; ({ Arr* t21902 = array(2); t21902->push(({ const Value t21903 = c2_13497; ({ const Value t21904[] = {TX(611), Value(2.6), made(SHAPE(98), {TX(615)})}; invoke(t21903, NM(904), SITE(14133), t21904, uint32_t(3)); }); })); spread(t21902, ({ const Value t21907 = ({ const Value t21905 = l_13496; ({ const Value t21906[] = {Value(1.0)}; invoke(t21905, NM(197), SITE(14134), t21906, uint32_t(1)); }); }); ({ const Value t21908[] = {Value(function(w1353, "", 1, {S37_13495}, 2))}; invoke(t21907, NM(41), SITE(14135), t21908, uint32_t(1)); }); })); const Value t21902r = invoke(t21901, NM(240), SITE(14136), t21902->a, uint32_t(t21902->n)); keep(t21902); t21902r; }); })});
} }
(void)(co_await Each{({ const Value t21909 = S37_13495; ({ Arr* t21910 = array(2); t21910->push(({ const Value t21911 = c2_13497; ({ const Value t21912[] = {TX(460), Value(2.4)}; invoke(t21911, NM(904), SITE(14137), t21912, uint32_t(2)); }); })); spread(t21910, ({ const Value t21915 = ({ const Value t21913 = l_13496; ({ const Value t21914[] = {Value(1.0)}; invoke(t21913, NM(197), SITE(14138), t21914, uint32_t(1)); }); }); ({ const Value t21916[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t21915, NM(41), SITE(14139), t21916, uint32_t(1)); }); })); const Value t21910r = invoke(t21909, NM(240), SITE(14140), t21910->a, uint32_t(t21910->n)); keep(t21910); t21910r; }); })});
(void)(co_await Each{({ const Value t21917 = S37_13495; ({ Arr* t21918 = array(1); spread(t21918, ({ const Value t21919 = l_13496; ({ const Value t21920[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t21919, NM(41), SITE(14141), t21920, uint32_t(1)); }); })); const Value t21918r = invoke(t21917, NM(240), SITE(14142), t21918->a, uint32_t(t21918->n)); keep(t21918); t21918r; }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33962
static Sleeper g1408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13621 = c.fn->held_()[0]; const Value b_13623 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22659 = S37_13621; ({ const Value t22660[] = {Value(1.6)}; invoke(t22659, NM(837), SITE(14642), t22660, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22661 = b_13623; ({ const Value t22662[] = {Value((-1.0))}; invoke(t22661, NM(906), SITE(14643), t22662, uint32_t(1)); }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41461
Value w1533(const Call& c) { (void)c;     Value t_14633 = c[0]; 
return get(t_14633, NM(1007), SITE(16346));
}
// f3 41499
Value f1538(Value s2_14676, Value r_14677, Value w_14678) { 
double c2_14679 = std::cos(num(get(s2_14676, NM(104), SITE(16371)))); double d_14680 = std::sin(num(get(s2_14676, NM(104), SITE(16372))));
return listed({Value(({ double t24935 = (num(r_14677) * c2_14679); (t24935 - (num(w_14678) * d_14680)); })), Value(({ double t24936 = (num(r_14677) * d_14680); (t24936 + (num(w_14678) * c2_14679)); }))});
}
// opened 41564
Value f1544(Value st4_14731) { Globals& G = *now_; 
const Value t25024 = listOf(({ const Value t25022 = ({ const Value t25020 = st4_14731; ({ const Value t25021[] = {TX(1388)}; invoke(t25020, NM(45), SITE(16403), t25021, uint32_t(1)); }); }); ({ const Value t25023[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t25022, NM(41), SITE(16404), t25023, uint32_t(1)); }); })); Value holes2_14732 = element(t25024, 0.0); Value more7_14733 = tail(t25024, 1); const Value t25029 = listOf(({ const Value t25027 = ({ const Value t25025 = holes2_14732; ({ const Value t25026[] = {TX(1378)}; invoke(t25025, NM(45), SITE(16405), t25026, uint32_t(1)); }); }); ({ const Value t25028[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t25027, NM(41), SITE(16406), t25028, uint32_t(1)); }); })); Value head6_14734 = element(t25029, 0.0); Value L3_14735 = tail(t25029, 1); const Value t25034 = listOf(({ const Value t25032 = ({ const Value t25030 = head6_14734; ({ const Value t25031[] = {regex(TX(1379), "")}; invoke(t25030, NM(45), SITE(16407), t25031, uint32_t(1)); }); }); ({ const Value t25033[] = {global(NM(1025), SITE(16408))}; invoke(t25032, NM(41), SITE(16409), t25033, uint32_t(1)); }); })); Value n3_14736 = element(t25034, 0.0); Value t25035 = element(t25034, 1.0); if (t25035.undef()) t25035 = Value(0.0); Value turn5_14737 = t25035; Value p_14738 = construct(global(NM(348), SITE(16410)), nullptr, uint32_t(0)); Value q2_14739 = construct(global(NM(348), SITE(16411)), nullptr, uint32_t(0)); Value plate5_14740 = construct(global(NM(348), SITE(16412)), nullptr, uint32_t(0)); Value star3_14741 = Value(object());
for (Walk t25036(more7_14733); t25036.next();) { Value t_14744 = t25036.now();
{
const Value t25039 = listOf(({ const Value t25037 = t_14744; ({ const Value t25038[] = {regex(TX(1379), "")}; invoke(t25037, NM(45), SITE(16413), t25038, uint32_t(1)); }); })); Value k_14745 = element(t25039, 0.0); Value v_14746 = tail(t25039, 1);
(void)({ const Value t25044 = (equal(k_14745, TX(86)) ? ({ const Value t25040 = v_14746; ({ const Value t25041[] = {TX(190)}; invoke(t25040, NM(42), SITE(16414), t25041, uint32_t(1)); }); }) : ({ const Value t25042 = v_14746; ({ const Value t25043[] = {Value(function(w1547, "", 1, {}, 2))}; invoke(t25042, NM(41), SITE(16415), t25043, uint32_t(1)); }); })); put(star3_14741, k_14745, t25044); t25044; });
}
}
(void)({ const Value t25045 = plate5_14740; ({ const Value t25046[] = {Value(1.0), Value(0.0)}; invoke(t25045, NM(148), SITE(16416), t25046, uint32_t(2)); }); });
(void)({ const Value t25047 = plate5_14740; ({ const Value t25048[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1140)}; invoke(t25047, NM(158), SITE(16417), t25048, uint32_t(5)); }); });
(void)({ const Value t25049 = plate5_14740; invoke(t25049, NM(146), SITE(16418), nullptr, uint32_t(0)); });
{ double i_14748 = 0.0;
for (; less(Value(i_14748), n3_14736, 0); (i_14748 = (i_14748 + 1.0))) {
{
double t_14749 = ({ double t25052 = (({ double t25051 = (-i_14748); (t25051 * G.TAU21_1140); }) / num(n3_14736)); (t25052 + ((num(turn5_14737) * G.TAU21_1140) / 360.0)); }); double c2_14750 = (std::cos(t_14749) / 100.0); double d_14751 = (std::sin(t_14749) / 100.0);
for (Walk t25053(listed({p_14738, plate5_14740})); t25053.next();) { Value o_14755 = t25053.now();
for (Walk t25054(L3_14735); t25054.next();) { Value l_14756 = t25054.now();
(void)({ Value t25055 = made(SHAPE(295), {Value(function(w1549, "moveTo", 2, {o_14755, Value(c2_14750), Value(d_14751)}, 2)), Value(function(w1550, "lineTo", 2, {o_14755, Value(c2_14750), Value(d_14751)}, 2)), Value(function(w1551, "bezierCurveTo", 6, {o_14755, Value(c2_14750), Value(d_14751)}, 2)), Value(function(w1552, "closePath", 0, {o_14755}, 2)), Value(function(w1553, "arc", 6, {o_14755, Value(t_14749), Value(c2_14750), Value(d_14751)}, 2))}); f1524(t25055, l_14756, Value(array()), undefined); });
}
}
(void)({ const Value t25056 = q2_14739; ({ Arr* t25057 = array(1); spread(t25057, f1548(Value(0.0), Value(15.0), c2_14750, d_14751)); const Value t25057r = invoke(t25056, NM(148), SITE(16419), t25057->a, uint32_t(t25057->n)); keep(t25057); t25057r; }); });
(void)({ const Value t25058 = q2_14739; ({ Arr* t25059 = array(1); spread(t25059, f1548(Value(0.0), Value(95.0), c2_14750, d_14751)); const Value t25059r = invoke(t25058, NM(147), SITE(16420), t25059->a, uint32_t(t25059->n)); keep(t25059); t25059r; }); });
}
} }
if (truthy(get(star3_14741, NM(1047), SITE(16421)))) {
{
Value P14_14773 = ({ const Value t25062 = ({ const Value t25060 = get(star3_14741, NM(1047), SITE(16422)); ({ const Value t25061[] = {regex(TX(1389), "g")}; invoke(t25060, NM(1027), SITE(16423), t25061, uint32_t(1)); }); }); ({ const Value t25063[] = {Value(function(w1554, "", 1, {}, 2))}; invoke(t25062, NM(41), SITE(16424), t25063, uint32_t(1)); }); }); Value M7_14774 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t25064 = construct(global(NM(348), SITE(16425)), nullptr, uint32_t(0)); set(star3_14741, NM(1048), t25064, SITE(16426)); t25064; });
(void)({ const Value t25065 = construct(global(NM(348), SITE(16427)), nullptr, uint32_t(0)); set(star3_14741, NM(1049), t25065, SITE(16428)); t25065; });
{ double i_14776 = 0.0;
for (; less(Value(i_14776), n3_14736, 0); (i_14776 = (i_14776 + 1.0))) {
for (Walk t25067(listed({Value((-1.0)), Value(1.0)})); t25067.next();) { Value g_14777 = t25067.now();
{
double t_14778 = ({ double t25069 = (({ double t25068 = (-i_14776); (t25068 * G.TAU21_1140); }) / num(n3_14736)); (t25069 + ((num(turn5_14737) * G.TAU21_1140) / 360.0)); }); double c2_14779 = (std::cos(t_14778) / 100.0); double d_14780 = (std::sin(t_14778) / 100.0); Value f3_14781 = Value(function(w1555, "f3", 1, {g_14777, Value(c2_14779), Value(d_14780)}, 2));
(void)({ const Value t25070 = P14_14773; ({ const Value t25071[] = {Value(function(w1556, "", 2, {star3_14741, f3_14781}, 2))}; invoke(t25070, NM(12), SITE(16429), t25071, uint32_t(1)); }); });
(void)({ const Value t25072 = get(star3_14741, NM(1048), SITE(16430)); invoke(t25072, NM(146), SITE(16431), nullptr, uint32_t(0)); });
(void)({ const Value t25074 = star3_14741; Value t25073 = get(t25074, NM(1050), SITE(16432)); if (!truthy(t25073)) { t25073 = construct(global(NM(348), SITE(16434)), nullptr, uint32_t(0)); set(t25074, NM(1050), t25073, SITE(16433)); } t25073; });
(void)({ const Value t25075 = get(star3_14741, NM(1050), SITE(16435)); ({ Arr* t25076 = array(1); spread(t25076, ({ const Value t25077[] = {element(P14_14773, 1.0)}; call(f3_14781, undefined, t25077, uint32_t(1)); })); const Value t25076r = invoke(t25075, NM(148), SITE(16436), t25076->a, uint32_t(t25076->n)); keep(t25076); t25076r; }); });
(void)({ const Value t25078 = get(star3_14741, NM(1050), SITE(16437)); ({ Arr* t25079 = array(1); spread(t25079, ({ const Value t25080[] = {element(P14_14773, 2.0)}; call(f3_14781, undefined, t25080, uint32_t(1)); })); const Value t25079r = invoke(t25078, NM(147), SITE(16438), t25079->a, uint32_t(t25079->n)); keep(t25079); t25079r; }); });
(void)({ const Value t25081 = get(star3_14741, NM(1050), SITE(16439)); ({ Arr* t25082 = array(1); spread(t25082, ({ const Value t25083[] = {element(P14_14773, 3.0)}; call(f3_14781, undefined, t25083, uint32_t(1)); })); const Value t25082r = invoke(t25081, NM(147), SITE(16440), t25082->a, uint32_t(t25082->n)); keep(t25082); t25082r; }); });
(void)({ const Value t25084 = get(star3_14741, NM(1050), SITE(16441)); ({ Arr* t25085 = array(1); spread(t25085, ({ const Value t25086[] = {element(P14_14773, 0.0)}; call(f3_14781, undefined, t25086, uint32_t(1)); })); const Value t25085r = invoke(t25084, NM(147), SITE(16442), t25085->a, uint32_t(t25085->n)); keep(t25085); t25085r; }); });
(void)({ const Value t25087 = get(star3_14741, NM(1049), SITE(16443)); ({ Arr* t25088 = array(1); spread(t25088, ({ const Value t25089[] = {element(M7_14774, 0.0)}; call(f3_14781, undefined, t25089, uint32_t(1)); })); const Value t25088r = invoke(t25087, NM(148), SITE(16444), t25088->a, uint32_t(t25088->n)); keep(t25088); t25088r; }); });
{ double k_14786 = 1.0;
for (; ({ double t25091 = k_14786; (t25091 < (num(lengthOf(M7_14774, SITE(16445))) - 1.0)); }); (k_14786 = (k_14786 + 1.0))) {
(void)({ const Value t25092 = get(star3_14741, NM(1049), SITE(16446)); ({ Arr* t25093 = array(2); spread(t25093, ({ const Value t25094[] = {element(M7_14774, k_14786)}; call(f3_14781, undefined, t25094, uint32_t(1)); })); spread(t25093, ({ const Value t25095[] = {listed({Value((num(({ Value t25096 = element(element(M7_14774, k_14786), 0.0); add(t25096, element(element(M7_14774, (k_14786 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t25097 = element(element(M7_14774, k_14786), 1.0); add(t25097, element(element(M7_14774, (k_14786 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_14781, undefined, t25095, uint32_t(1)); })); const Value t25093r = invoke(t25092, NM(329), SITE(16447), t25093->a, uint32_t(t25093->n)); keep(t25093); t25093r; }); });
} }
}
}
} }
}
}
return ({ const Value t25098 = global(NM(2), SITE(16448)); ({ const Value t25099[] = {listed({p_14738, q2_14739, Value(1.0), plate5_14740}), made(SHAPE(296), {star3_14741})}; invoke(t25098, NM(406), SITE(16449), t25099, uint32_t(2)); }); });
}
// f3 41584
Value w1555(const Call& c) { (void)c;   const Value g_14777 = c.fn->held_()[0]; const double c2_14779 = num(c.fn->held_()[1]); const double d_14780 = num(c.fn->held_()[2]);  const Value t25118 = listOf(c[0]); Value x_14782 = element(t25118, 0.0); Value y_14783 = element(t25118, 1.0); 
return listed({Value(({ double t25119 = ((num(g_14777) * num(x_14782)) * c2_14779); (t25119 - (num(y_14783) * d_14780)); })), Value(({ double t25120 = ((num(g_14777) * num(x_14782)) * d_14780); (t25120 + (num(y_14783) * c2_14779)); }))});
}
// deep4 45547
Value f1693(double i_16253, Value z_16222, Value H6_16219, Value land_16235, double G15_16240, double zz_16238) { 
Value id_16254 = glue({TX(1592), z_16222, TX(103), Value(i_16253)});
Value q2_16255 = ({ const Value t28501 = get(H6_16219, NM(1189), SITE(18622)); ({ const Value t28502[] = {id_16254}; invoke(t28501, NM(159), SITE(18623), t28502, uint32_t(1)); }); });
if (({ Value t28503 = q2_16255; equal(t28503, ({ 0.0; undefined; })); })) {
{
(void)(q2_16255 = Value(1000000000.0));
{ double e_16256 = (-2.0);
for (; (e_16256 <= 2.0); (e_16256 = (e_16256 + 1.0))) {
(void)(q2_16255 = Value(({ Value t28507 = q2_16255; Jmin(num(t28507), num(({ const Value t28505 = land_16235; ({ const Value t28506[] = {Value(((i_16253 + (e_16256 * 0.22)) * G15_16240)), Value(zz_16238)}; invoke(t28505, NM(6), SITE(18624), t28506, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t28508 = get(H6_16219, NM(1189), SITE(18625)); ({ const Value t28509[] = {id_16254, q2_16255}; invoke(t28508, NM(162), SITE(18626), t28509, uint32_t(2)); }); });
}
}
return q2_16255;
}
// function 49697
Value w1785(const Call& c) { Globals& G = *now_; (void)c;   const Value o_16716 = c.fn->held_()[0]; Box* q2_16858 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_16717 = c.fn->held_()[2];  Value p_16859 = c[0]; Value x_16860 = c[1]; Value y_16861 = c[2]; Value k_16862 = c[3]; 
if ((!equal(get(p_16859, NM(117), SITE(19244)), TX(141)) || ({ double t29706 = ({ Value t29705 = add(get(p_16859, NM(92), SITE(19245)), Value(3000.0)); Jmod(num(t29705), num(lengthOf(get(o_16716, NM(1271), SITE(19246)), SITE(19247)))); }); !equal(Value(t29706), q2_16858->v); }))) {
return undefined;
}
{ double e_16863 = 0.0;
for (; (e_16863 < 9.0); (e_16863 = (e_16863 + 1.0))) {
{
Value r_16864 = ({ const Value t29708[] = {Value(((0.07 + (0.05 * num(({ const Value t29709[] = {get(p_16859, NM(92), SITE(19248)), Value((110.0 + e_16863))}; call(G.hash_29, undefined, t29709, uint32_t(2)); })))) * num(k_16862))), Value(0.45), Value(1.3)}; call(G.clamp_25, undefined, t29708, uint32_t(3)); }); double d_16865 = (num(({ Value t29712 = ({ const Value t29710[] = {get(p_16859, NM(92), SITE(19249)), Value((80.0 + e_16863))}; call(G.hash_29, undefined, t29710, uint32_t(2)); }); add(t29712, ({ const Value t29711[] = {get(p_16859, NM(92), SITE(19250)), Value((120.0 + e_16863))}; call(G.hash_29, undefined, t29711, uint32_t(2)); })); })) - 1.0); Value X_16866 = add(x_16860, Value(((d_16865 * 3.4) * num(k_16862)))); double Y_16867 = ({ double t29714 = (num(y_16861) - (0.3 * num(k_16862))); (t29714 + ((((num(({ const Value t29713[] = {get(p_16859, NM(92), SITE(19251)), Value((90.0 + e_16863))}; call(G.hash_29, undefined, t29713, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_16865))) * 2.0) * num(k_16862))); });
(void)({ const Value t29715 = c2_16717; ({ const Value t29716[] = {Value((num(X_16866) - num(r_16864))), Value(Y_16867)}; invoke(t29715, NM(148), SITE(19252), t29716, uint32_t(2)); }); });
(void)({ const Value t29717 = c2_16717; ({ const Value t29718[] = {X_16866, Value((Y_16867 - (num(r_16864) * 0.8)))}; invoke(t29717, NM(147), SITE(19253), t29718, uint32_t(2)); }); });
(void)({ const Value t29719 = c2_16717; ({ const Value t29720[] = {add(X_16866, r_16864), Value(Y_16867)}; invoke(t29719, NM(147), SITE(19254), t29720, uint32_t(2)); }); });
(void)({ const Value t29721 = c2_16717; ({ const Value t29722[] = {X_16866, Value((Y_16867 + (num(r_16864) * 0.6)))}; invoke(t29721, NM(147), SITE(19255), t29722, uint32_t(2)); }); });
(void)({ const Value t29723 = c2_16717; invoke(t29723, NM(146), SITE(19256), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// midOf 50186
Value f1829(Value q2_17149, Value S37_17094) { Globals& G = *now_; 
return (truthy(({ const Value t30230 = get(S37_17094, NM(1286), SITE(19642)); !truthy(t30230) ? t30230 : ({ const Value t30228 = G.TOWN2_1458; ({ const Value t30229[] = {get(q2_17149, NM(1), SITE(19643))}; invoke(t30228, NM(10), SITE(19644), t30229, uint32_t(1)); }); }); })) ? get(S37_17094, NM(1286), SITE(19640)) : get(S37_17094, NM(528), SITE(19641)));
}
// pole2 50384
Value f1879(Value z_17334, Value X_17335, double high4_17336, double arm3_17337, Value out9_17310, Value f3_17319, Value dz_17320, Value PX_17312, Value PY_17313, Value world_17314, Value mixc14_17316, Value L3_17317, Value kind3_17325, Value smear_17324, Value css11_17315, Value c2_17311, Value BLACK22_17321, Value now4_17330) { 
return ({ const Value t30427 = out9_17310; ({ const Value t30428[] = {listed({z_17334, Value(function(w1880, "", 0, {f3_17319, z_17334, dz_17320, PX_17312, X_17335, PY_17313, world_17314, mixc14_17316, L3_17317, kind3_17325, smear_17324, css11_17315, c2_17311, Value(high4_17336), Value(arm3_17337), BLACK22_17321, now4_17330}, 2))})}; invoke(t30427, NM(5), SITE(19803), t30428, uint32_t(1)); }); });
}
// r 52322
Value f1932(double q2_18248, Value world_17913, Box* i_18238, Box* j_18239) { Globals& G = *now_; 
return ({ const Value t33023[] = {get(world_17913, NM(86), SITE(21359)), Value((921.0 + q2_18248)), i_18238->v, j_18239->v}; call(G.hash_29, undefined, t33023, uint32_t(4)); });
}
// glareLow 52852
Value f1942(double q2_18346, Box* inTunnel_18025, Box* L3_17968, Box* w_17916, Box* yh_17944, Box* here3_17939, Box* sunX_17953, Value box10_17912, Box* c2_17911, Box* bot_17945) { Globals& G = *now_; 
if (truthy(({ const Value t33274 = inTunnel_18025->v; truthy(t33274) ? t33274 : Value(less(get(L3_17968->v, NM(1308), SITE(21511)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_18347 = (num(w_17916->v) * 0.74); double Y02_18348 = (num(yh_17944->v) - 6.0); double A4_18349 = ({ double t33278 = ({ double t33275 = ((0.3 * q2_18346) * num(get(L3_17968->v, NM(1308), SITE(21512)))); (t33275 * (1.0 - (0.5 * num(get(here3_17939->v, NM(171), SITE(21513)))))); }); (t33278 * (1.0 - num(({ const Value t33276[] = {Value(std::fabs(({ double t33277 = (num(sunX_17953->v) - num(get(box10_17912, NM(0), SITE(21514)))); (t33277 - (num(w_17916->v) / 2.0)); }))), Value((num(w_17916->v) * 0.5)), Value((num(w_17916->v) * 1.1))}; call(G.ease_28, undefined, t33276, uint32_t(3)); })))); });
if ((A4_18349 < 0.006)) {
return undefined;
}
Value g_18350 = ({ const Value t33279 = c2_17911->v; ({ const Value t33280[] = {sunX_17953->v, Value(Y02_18348), Value(0.0), sunX_17953->v, Value(Y02_18348), Value(R3_18347)}; invoke(t33279, NM(244), SITE(21515), t33280, uint32_t(6)); }); });
for (Walk t33281(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t33281.next();) { const Value t33282 = listOf(t33281.now()); Value u_18352 = element(t33282, 0.0); Value e_18353 = element(t33282, 1.0);
(void)({ const Value t33283 = g_18350; ({ const Value t33284[] = {u_18352, ({ const Value t33285[] = {get(L3_17968->v, NM(215), SITE(21516)), Value((A4_18349 * num(e_18353)))}; call(G.css_1468, undefined, t33285, uint32_t(2)); })}; invoke(t33283, NM(234), SITE(21517), t33284, uint32_t(2)); }); });
}
(void)({ const Value t33286 = g_18350; set(c2_17911->v, NM(49), t33286, SITE(21518)); t33286; });
double y02_18351 = Jmax(num(get(box10_17912, NM(33), SITE(21519))), (Y02_18348 - R3_18347));
(void)({ const Value t33287 = c2_17911->v; ({ const Value t33288[] = {get(box10_17912, NM(0), SITE(21520)), Value(y02_18351), w_17916->v, Value((Jmin(num(bot_17945->v), (Y02_18348 + R3_18347)) - y02_18351))}; invoke(t33287, NM(243), SITE(21521), t33288, uint32_t(4)); }); });
return undefined;
}
// function 53541
Value w2001(const Call& c) { (void)c;   const Value l_18754 = c.fn->held_()[0]; Box* i_18798 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_18807 = 9.0; double b2_18808 = (-9.0); double d2_18809 = 9.0; double e2_18810 = (-9.0);
for (Walk t34458(({ const Value t34459 = get(element(l_18754, i_18798->v), NM(194), SITE(22179)); truthy(t34459) ? t34459 : listed({element(l_18754, i_18798->v)}); })); t34458.next();) { Value p_18811 = t34458.now();
for (Walk t34460(p_18811); t34460.next();) { const Value t34461 = listOf(t34460.now()); Value x_18812 = element(t34461, 0.0); Value y_18813 = element(t34461, 1.0);
{
(void)(a3_18807 = Jmin(a3_18807, num(x_18812)));
(void)(b2_18808 = Jmax(b2_18808, num(x_18812)));
(void)(d2_18809 = Jmin(d2_18809, num(y_18813)));
(void)(e2_18810 = Jmax(e2_18810, num(y_18813)));
}
}
}
return listed({Value(a3_18807), Value(b2_18808), Value(d2_18809), Value(e2_18810)});
}
// thing2 53644
Value f2013(Value i_18883, Box* f3_17932, Box* dz_17924, Box* PX_17947, Box* PY_17948, Value world_17913, Box* land_17929, Box* airy2_18006, Box* tone3_18008, Box* L3_17968, Value MATS_17995, Value line__18005, Box* win3_17988, Box* c2_17911, Box* time_17926, Box* bot_17945, Box* big3_18012, Box* here3_17939, Box* turn5_17928, Value box10_17912, Box* right_17946, Box* hour_17984, Box* k_17931, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Value st4_17914, Box* ground4_18001, Box* gone__17927, Box* keep4_18019, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* v_17921, Box* vel_17920, Box* X02_18043, Box* X12_18044, Box* line8_18004, Box* pale2_18003, Box* white2_17962, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
double m3_18884 = (num(f3_17932->v) / num(add(get(i_18883, NM(88), SITE(22257)), dz_17924->v)));
Box* X_18885 = box(({ Value t34589 = get(i_18883, NM(64), SITE(22258)); f2154(t34589, get(i_18883, NM(88), SITE(22259)), carX_17942, s2_17934, f3_17932, dz_17924); })); Box* y_18886 = box(Value(({ Value t34598 = (truthy(({ Value t34595; t34595 = ({ const Value t34596 = get(get(world_17913, NM(63), SITE(22265)), NM(1408), SITE(22266)); if (t34596.none()) goto L34594; ({ const Value t34597[] = {get(i_18883, NM(149), SITE(22267))}; invoke(t34596, NM(10), SITE(22268), t34597, uint32_t(1)); }); }); L34594: t34595; })) ? ({ const Value t34590 = world_17913; ({ const Value t34591[] = {get(i_18883, NM(64), SITE(22260))}; invoke(t34590, NM(344), SITE(22261), t34591, uint32_t(1)); }); }) : ({ const Value t34592 = land_17929->v; ({ const Value t34593[] = {get(i_18883, NM(64), SITE(22262)), get(i_18883, NM(88), SITE(22263))}; invoke(t34592, NM(6), SITE(22264), t34593, uint32_t(2)); }); })); f2155(t34598, get(i_18883, NM(88), SITE(22269)), yh_17944, H0_17941, f3_17932, dz_17924); })));
Value r_18887 = Value(function(w2014, "r", 1, {i_18883}, 2)); double haze2_18888 = f2172(get(i_18883, NM(88), SITE(22270)), st4_17914, here3_17939); Value mat5_18889 = Value(function(w2015, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_18008), 0), i_18883, Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)); Value sunny_18890 = ({ const Value t34599 = Value(function(w2016, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_18008), 0), i_18883, Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)); set(mat5_18889, NM(230), t34599, SITE(22271)); t34599; }); Value col_18891 = (truthy(element(MATS_17995, get(i_18883, NM(149), SITE(22275)))) ? f2015(element(MATS_17995, get(i_18883, NM(149), SITE(22272))), undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939) : ({ const Value t34600[] = {({ const Value t34601[] = {f2174(get(i_18883, NM(88), SITE(22273)), undefined, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22274)), Value(0.5)}; call(G.mixc_1469, undefined, t34601, uint32_t(3)); })}; call(G.css_1468, undefined, t34600, uint32_t(1)); })); Value soil_18892 = ({ const Value t34602[] = {f2174(get(i_18883, NM(88), SITE(22276)), undefined, ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939)}; call(G.css_1468, undefined, t34602, uint32_t(1)); }); Value line9_18893 = ({ const Value t34603[] = {({ const Value t34604[] = {line__18005, get(L3_17968->v, NM(246), SITE(22277)), Value(haze2_18888)}; call(G.mixc_1469, undefined, t34604, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_18888)))}; call(G.css_1468, undefined, t34603, uint32_t(2)); }); Value lit6_18894 = Value(function(w2017, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L3_17968), 0), r_18887, Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(haze2_18888), i_18883}, 2)); Value flood__18895 = ({ const Value t34605 = L3_17968->v; ({ const Value t34606[] = {f2014(Value(59.0), undefined, i_18883)}; invoke(t34605, NM(232), SITE(22278), t34606, uint32_t(1)); }); }); Value box__18896 = Value(function(w2018, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(X_18885), 0), Value(m3_18884), Value(reinterpret_cast<uint64_t>(y_18886), 0)}, 2));
(void)({ const double t34607 = 0.8; set(c2_17911->v, NM(144), Value(t34607), SITE(22279)); t34607; });
(void)({ const Value t34608 = line9_18893; set(c2_17911->v, NM(140), t34608, SITE(22280)); t34608; });
(void)({ const Value t34609 = col_18891; set(c2_17911->v, NM(49), t34609, SITE(22281)); t34609; });
Value done2_18897 = Value(function(w2019, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2)); double blink2_18898 = ((std::sin(((num(time_17926->v) * G.TAU32_1533) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_18899 = Value(function(w2020, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(m3_18884), Value(haze2_18888), Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(X_18885), 0), Value(reinterpret_cast<uint64_t>(y_18886), 0)}, 2));
if ((({ Value t34610 = y_18886->v; less(t34610, add(bot_17945->v, Value(60.0)), 1); }) && !equal(get(i_18883, NM(149), SITE(22282)), TX(1758)))) {
return undefined;
}
{ const Value t34611 = get(i_18883, NM(149), SITE(22283)); int t34612 = -1; if (t34612 < 0 && equal(t34611, TX(175))) t34612 = 0; if (t34612 < 0 && equal(t34611, TX(1759))) t34612 = 1; if (t34612 < 0 && equal(t34611, TX(1760))) t34612 = 2; if (t34612 < 0 && equal(t34611, TX(177))) t34612 = 3; if (t34612 < 0 && equal(t34611, TX(1761))) t34612 = 4; if (t34612 < 0 && equal(t34611, TX(1762))) t34612 = 5; if (t34612 < 0 && equal(t34611, TX(1763))) t34612 = 6; if (t34612 < 0 && equal(t34611, TX(1764))) t34612 = 7; if (t34612 < 0 && equal(t34611, TX(1765))) t34612 = 8; if (t34612 < 0 && equal(t34611, TX(1282))) t34612 = 9; if (t34612 < 0 && equal(t34611, TX(1766))) t34612 = 10; if (t34612 < 0 && equal(t34611, TX(1767))) t34612 = 11; if (t34612 < 0 && equal(t34611, TX(1768))) t34612 = 12; if (t34612 < 0 && equal(t34611, TX(1758))) t34612 = 13; if (t34612 < 0 && equal(t34611, TX(179))) t34612 = 14; if (t34612 < 0 && equal(t34611, TX(1769))) t34612 = 15; if (t34612 < 0 && equal(t34611, TX(1770))) t34612 = 16; if (t34612 < 0 && equal(t34611, TX(1771))) t34612 = 17; if (t34612 < 0 && equal(t34611, TX(174))) t34612 = 18; if (t34612 < 0) t34612 = 19; switch (t34612) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_18915 = (equal(get(i_18883, NM(149), SITE(22285)), TX(175)) ? (9.0 + double(i32((num(f2014(Value(1.0), undefined, i_18883)) * 7.0)) | i32(0.0))) : (equal(get(i_18883, NM(149), SITE(22284)), TX(1760)) ? 2.0 : 1.0)); Value g_18916 = f2175(Value(0.42), Value(m3_18884), undefined, st4_17914, f3_17932); Value win4_18917 = Value(array());
{ double j_18918 = 0.0;
for (; (j_18918 < n3_18915); (j_18918 = (j_18918 + 1.0))) {
{
double a2_18919 = ({ double t34614 = (((j_18918 - (n3_18915 / 2.0)) * 15.0) * num(g_18916)); (t34614 + ((num(f2014(Value(2.0), Value(j_18918), i_18883)) * 9.0) * num(g_18916))); }); double W8_18920 = ((9.0 + (6.0 * num(f2014(Value(3.0), Value(j_18918), i_18883)))) * num(g_18916)); double hh_18921 = ((4.0 + (2.5 * num(f2014(Value(4.0), Value(j_18918), i_18883)))) * num(g_18916)); double rf_18922 = (3.2 * num(g_18916)); double up6_18923 = ((num(f2014(Value(5.0), Value(j_18918), i_18883)) * 5.0) * num(g_18916));
if (((std::fabs(a2_18919) < (9.0 * num(g_18916))) && (n3_18915 > 4.0))) {
continue;
}
(void)({ const Value t34615 = c2_17911->v; invoke(t34615, NM(141), SITE(22286), nullptr, uint32_t(0)); });
(void)({ const Value t34616 = c2_17911->v; ({ const Value t34617[] = {add(X_18885->v, Value((a2_18919 * m3_18884))), add(y_18886->v, Value(3.0))}; invoke(t34616, NM(148), SITE(22287), t34617, uint32_t(2)); }); });
(void)({ const Value t34618 = c2_17911->v; ({ const Value t34619[] = {add(X_18885->v, Value((a2_18919 * m3_18884))), Value((num(y_18886->v) - ((up6_18923 + hh_18921) * m3_18884)))}; invoke(t34618, NM(147), SITE(22288), t34619, uint32_t(2)); }); });
(void)({ const Value t34620 = c2_17911->v; ({ const Value t34621[] = {add(X_18885->v, Value(((a2_18919 + (W8_18920 * 0.5)) * m3_18884))), Value((num(y_18886->v) - (((up6_18923 + hh_18921) + rf_18922) * m3_18884)))}; invoke(t34620, NM(147), SITE(22289), t34621, uint32_t(2)); }); });
(void)({ const Value t34622 = c2_17911->v; ({ const Value t34623[] = {add(X_18885->v, Value(((a2_18919 + W8_18920) * m3_18884))), Value((num(y_18886->v) - ((up6_18923 + hh_18921) * m3_18884)))}; invoke(t34622, NM(147), SITE(22290), t34623, uint32_t(2)); }); });
(void)({ const Value t34624 = c2_17911->v; ({ const Value t34625[] = {add(X_18885->v, Value(((a2_18919 + W8_18920) * m3_18884))), add(y_18886->v, Value(3.0))}; invoke(t34624, NM(147), SITE(22291), t34625, uint32_t(2)); }); });
(void)f2019(c2_17911);
if (less(get(L3_17968->v, NM(231), SITE(22292)), Value(0.1), 1)) {
{
(void)({ const Value t34626 = c2_17911->v; invoke(t34626, NM(141), SITE(22293), nullptr, uint32_t(0)); });
(void)({ const Value t34627 = c2_17911->v; ({ const Value t34628[] = {add(X_18885->v, Value(((a2_18919 - 0.4) * m3_18884))), Value((num(y_18886->v) - ((up6_18923 + hh_18921) * m3_18884)))}; invoke(t34627, NM(148), SITE(22294), t34628, uint32_t(2)); }); });
(void)({ const Value t34629 = c2_17911->v; ({ const Value t34630[] = {add(X_18885->v, Value(((a2_18919 + (W8_18920 * 0.5)) * m3_18884))), Value((num(y_18886->v) - (((up6_18923 + hh_18921) + rf_18922) * m3_18884)))}; invoke(t34629, NM(147), SITE(22295), t34630, uint32_t(2)); }); });
(void)({ const Value t34631 = c2_17911->v; ({ const Value t34632[] = {add(X_18885->v, Value((((a2_18919 + W8_18920) + 0.4) * m3_18884))), Value((num(y_18886->v) - ((up6_18923 + hh_18921) * m3_18884)))}; invoke(t34631, NM(147), SITE(22296), t34632, uint32_t(2)); }); });
(void)({ const Value t34633 = c2_17911->v; invoke(t34633, NM(146), SITE(22297), nullptr, uint32_t(0)); });
(void)({ Value t34636 = c2_17911->v; ({ const Value t34635 = ({ const Value t34634[] = {(equal(get(i_18883, NM(149), SITE(22298)), TX(1760)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_18918, 3.0)) ? G.ROOF_1550 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_18890, undefined, t34634, uint32_t(1)); }); set(t34636, NM(49), t34635, SITE(22299)); t34635; }); });
(void)f2019(c2_17911);
(void)({ const Value t34637 = col_18891; set(c2_17911->v, NM(49), t34637, SITE(22300)); t34637; });
}
}
if (less(f2014(Value(6.0), Value(j_18918), i_18883), Value(0.7), 0)) {
(void)({ const Value t34638 = win4_18917; ({ const Value t34639[] = {listed({Value((a2_18919 + (W8_18920 * (0.2 + (0.5 * num(f2014(Value(7.0), Value(j_18918), i_18883))))))), Value((up6_18923 + (hh_18921 * 0.45)))})}; invoke(t34638, NM(5), SITE(22301), t34639, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_18883, NM(149), SITE(22302)), TX(1760))) {
{
double q2_18924 = (equal(get(i_18883, NM(149), SITE(22303)), TX(175)) ? (num(g_18916) * (1.0 + (0.3 * num(f2014(Value(8.0), undefined, i_18883))))) : 1.1);
(void)({ const Value t34640 = c2_17911->v; invoke(t34640, NM(141), SITE(22304), nullptr, uint32_t(0)); });
(void)f2018(Value(0.0), Value(0.0), Value((13.0 * q2_18924)), Value((8.0 * q2_18924)), c2_17911, X_18885, m3_18884, y_18886);
(void)f2018(Value(((-5.0) * q2_18924)), Value(0.0), Value((5.0 * q2_18924)), Value((17.0 * q2_18924)), c2_17911, X_18885, m3_18884, y_18886);
(void)f2019(c2_17911);
(void)({ const Value t34641 = c2_17911->v; invoke(t34641, NM(141), SITE(22305), nullptr, uint32_t(0)); });
(void)({ Value t34643 = c2_17911->v; ({ const Value t34642 = f2015(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t34643, NM(49), t34642, SITE(22306)); t34642; }); });
(void)({ const Value t34644 = c2_17911->v; ({ const Value t34645[] = {Value((num(X_18885->v) - ((5.6 * q2_18924) * m3_18884))), Value((num(y_18886->v) - ((17.0 * q2_18924) * m3_18884)))}; invoke(t34644, NM(148), SITE(22307), t34645, uint32_t(2)); }); });
(void)({ const Value t34646 = c2_17911->v; ({ const Value t34647[] = {Value((num(X_18885->v) - ((2.5 * q2_18924) * m3_18884))), Value(({ Value t34648 = y_18886->v; (num(t34648) - (((less(f2014(Value(9.0), undefined, i_18883), Value(0.6), 0) ? 33.0 : 25.0) * q2_18924) * m3_18884)); }))}; invoke(t34646, NM(147), SITE(22308), t34647, uint32_t(2)); }); });
(void)({ const Value t34649 = c2_17911->v; ({ const Value t34650[] = {add(X_18885->v, Value(((0.6 * q2_18924) * m3_18884))), Value((num(y_18886->v) - ((17.0 * q2_18924) * m3_18884)))}; invoke(t34649, NM(147), SITE(22309), t34650, uint32_t(2)); }); });
(void)f2019(c2_17911);
(void)({ Value t34652 = c2_17911->v; ({ const Value t34651 = f2015(G.ROOF_1550, undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t34652, NM(49), t34651, SITE(22310)); t34651; }); });
(void)({ const Value t34653 = c2_17911->v; invoke(t34653, NM(141), SITE(22311), nullptr, uint32_t(0)); });
(void)({ const Value t34654 = c2_17911->v; ({ const Value t34655[] = {X_18885->v, Value((num(y_18886->v) - ((8.0 * q2_18924) * m3_18884)))}; invoke(t34654, NM(148), SITE(22312), t34655, uint32_t(2)); }); });
(void)({ const Value t34656 = c2_17911->v; ({ const Value t34657[] = {add(X_18885->v, Value(((6.5 * q2_18924) * m3_18884))), Value((num(y_18886->v) - ((13.0 * q2_18924) * m3_18884)))}; invoke(t34656, NM(147), SITE(22313), t34657, uint32_t(2)); }); });
(void)({ const Value t34658 = c2_17911->v; ({ const Value t34659[] = {add(X_18885->v, Value(((13.0 * q2_18924) * m3_18884))), Value((num(y_18886->v) - ((8.0 * q2_18924) * m3_18884)))}; invoke(t34658, NM(147), SITE(22314), t34659, uint32_t(2)); }); });
(void)f2019(c2_17911);
(void)({ const Value t34660 = win4_18917; ({ const Value t34661[] = {listed({Value((5.0 * q2_18924)), Value((4.0 * q2_18924))})}; invoke(t34660, NM(5), SITE(22315), t34661, uint32_t(1)); }); });
}
}
(void)({ const Value t34662 = win4_18917; ({ const Value t34663[] = {Value(function(w2021, "", 2, {Value(m3_18884), lit6_18894, Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(X_18885), 0), Value(reinterpret_cast<uint64_t>(y_18886), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), r_18887, Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(haze2_18888), i_18883}, 2))}; invoke(t34662, NM(12), SITE(22316), t34663, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_18929 = 1.5;
(void)({ const Value t34664 = soil_18892; set(c2_17911->v, NM(49), t34664, SITE(22317)); t34664; });
(void)({ const Value t34665 = c2_17911->v; invoke(t34665, NM(141), SITE(22318), nullptr, uint32_t(0)); });
(void)({ const Value t34666 = c2_17911->v; ({ const Value t34667[] = {Value((num(X_18885->v) - (95.0 * m3_18884))), add(y_18886->v, Value(4.0))}; invoke(t34666, NM(148), SITE(22319), t34667, uint32_t(2)); }); });
(void)({ const Value t34668 = c2_17911->v; ({ const Value t34669[] = {Value((num(X_18885->v) - (45.0 * m3_18884))), Value((num(y_18886->v) - (22.0 * m3_18884))), Value((num(X_18885->v) - (34.0 * m3_18884))), Value((num(y_18886->v) - (26.0 * m3_18884)))}; invoke(t34668, NM(329), SITE(22320), t34669, uint32_t(4)); }); });
(void)({ const Value t34670 = c2_17911->v; ({ const Value t34671[] = {add(X_18885->v, Value((40.0 * m3_18884))), Value((num(y_18886->v) - (26.0 * m3_18884)))}; invoke(t34670, NM(147), SITE(22321), t34671, uint32_t(2)); }); });
(void)({ const Value t34672 = c2_17911->v; ({ const Value t34673[] = {add(X_18885->v, Value((60.0 * m3_18884))), Value((num(y_18886->v) - (18.0 * m3_18884))), add(X_18885->v, Value((105.0 * m3_18884))), add(y_18886->v, Value(4.0))}; invoke(t34672, NM(329), SITE(22322), t34673, uint32_t(4)); }); });
(void)f2019(c2_17911);
(void)(y_18886->v = Value((num(y_18886->v) - (25.0 * m3_18884))));
(void)({ Value t34681 = c2_17911->v; ({ const Value t34680 = ({ const Value t34674[] = {({ const Value t34675[] = {({ const Value t34676[] = {({ Value t34679 = get(i_18883, NM(88), SITE(22323)); f2174(t34679, ({ const Value t34677 = L3_17968->v; ({ const Value t34678[] = {get(MATS_17995, NM(1409), SITE(22324))}; invoke(t34677, NM(237), SITE(22325), t34678, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939); }), get(L3_17968->v, NM(63), SITE(22326)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(22327))))))}; call(G.mixc_1469, undefined, t34676, uint32_t(3)); }), G.WARM7_1543, Value((0.16 * num(flood__18895)))}; call(G.mixc_1469, undefined, t34675, uint32_t(3)); })}; call(G.css_1468, undefined, t34674, uint32_t(1)); }); set(t34681, NM(49), t34680, SITE(22328)); t34680; }); });
(void)({ const Value t34682 = c2_17911->v; invoke(t34682, NM(141), SITE(22329), nullptr, uint32_t(0)); });
for (Walk t34683(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t34683.next();) { const Value t34684 = listOf(t34683.now()); Value a2_18930 = element(t34684, 0.0); Value b_18931 = element(t34684, 1.0); Value W8_18932 = element(t34684, 2.0);
(void)({ double t34685 = ((num(a2_18930) * q2_18929) * 0.8); double t34686 = ((num(W8_18932) * q2_18929) * 0.8); f2018(Value(t34685), Value(0.0), Value(t34686), Value(((num(b_18931) * q2_18929) * 0.8)), c2_17911, X_18885, m3_18884, y_18886); });
}
(void)f2019(c2_17911);
(void)({ Value t34688 = c2_17911->v; ({ const Value t34687 = f2015(G.ROOF_1550, undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t34688, NM(49), t34687, SITE(22330)); t34687; }); });
(void)({ const Value t34689 = c2_17911->v; invoke(t34689, NM(141), SITE(22331), nullptr, uint32_t(0)); });
(void)({ const Value t34690 = c2_17911->v; ({ const Value t34691[] = {Value((num(X_18885->v) - ((34.5 * 1.2) * m3_18884))), Value((num(y_18886->v) - ((22.0 * 1.2) * m3_18884)))}; invoke(t34690, NM(148), SITE(22332), t34691, uint32_t(2)); }); });
(void)({ const Value t34692 = c2_17911->v; ({ const Value t34693[] = {Value((num(X_18885->v) - ((29.5 * 1.2) * m3_18884))), Value((num(y_18886->v) - ((32.0 * 1.2) * m3_18884)))}; invoke(t34692, NM(147), SITE(22333), t34693, uint32_t(2)); }); });
(void)({ const Value t34694 = c2_17911->v; ({ const Value t34695[] = {Value((num(X_18885->v) - ((24.5 * 1.2) * m3_18884))), Value((num(y_18886->v) - ((22.0 * 1.2) * m3_18884)))}; invoke(t34694, NM(147), SITE(22334), t34695, uint32_t(2)); }); });
(void)f2019(c2_17911);
(void)({ const Value t34696 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t34697[] = {Value(function(w2022, "", 2, {lit6_18894, Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(X_18885), 0), Value(m3_18884), Value(reinterpret_cast<uint64_t>(y_18886), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), r_18887, Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(haze2_18888), i_18883}, 2))}; invoke(t34696, NM(12), SITE(22335), t34697, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_18936 = (3.0 + double(i32((num(f2014(Value(1.0), undefined, i_18883)) * 5.0)) | i32(0.0))); Value wind_18937 = get(here3_17939->v, NM(293), SITE(22336));
{ double j_18938 = 0.0;
for (; (j_18938 < n3_18936); (j_18938 = (j_18938 + 1.0))) {
{
double zz_18939 = ({ Value t34699 = get(i_18883, NM(88), SITE(22337)); (num(t34699) * (1.0 + (0.35 * num(f2014(Value(2.0), Value(j_18938), i_18883))))); }); double mm_18940 = (num(f3_17932->v) / num(add(Value(zz_18939), dz_17924->v))); Value gx_18941 = f2154(({ Value t34701 = ({ Value t34700 = get(i_18883, NM(64), SITE(22338)); add(t34700, Value(((j_18938 - (n3_18936 / 2.0)) * 430.0))); }); add(t34701, Value((num(f2014(Value(3.0), Value(j_18938), i_18883)) * 160.0))); }), Value(zz_18939), carX_17942, s2_17934, f3_17932, dz_17924); double gy_18942 = (less(get(i_18883, NM(88), SITE(22341)), Value(4500.0), 1) ? f2155(Value(0.0), Value(zz_18939), yh_17944, H0_17941, f3_17932, dz_17924) : f2155(({ const Value t34702 = land_17929->v; ({ const Value t34703[] = {({ Value t34704 = get(i_18883, NM(64), SITE(22339)); add(t34704, Value(((j_18938 - (n3_18936 / 2.0)) * 430.0))); }), Value(zz_18939)}; invoke(t34702, NM(6), SITE(22340), t34703, uint32_t(2)); }); }), Value(zz_18939), yh_17944, H0_17941, f3_17932, dz_17924)); double hub2_18943 = ((105.0 + (25.0 * num(f2014(Value(4.0), undefined, i_18883)))) * mm_18940); double R3_18944 = ((56.0 + (10.0 * num(f2014(Value(4.0), undefined, i_18883)))) * mm_18940); double a2_18945 = ({ double t34708 = ({ Value t34706 = f2153(TX(1772), Value((num(({ const Value t34705[] = {wind_18937, Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t34705, uint32_t(3)); })) * 0.115)), gone__17927); (num(t34706) * (0.9 + (0.2 * num(f2014(Value(6.0), Value(j_18938), i_18883))))); }); (t34708 + ({ Value t34707 = f2014(Value(5.0), Value(j_18938), i_18883); (num(t34707) * G.TAU32_1533); })); });
if ((less(gx_18941, Value((num(get(box10_17912, NM(0), SITE(22342))) - 60.0)), 0) || less(gx_18941, add(right_17946->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t34713 = c2_17911->v; ({ const Value t34712 = ({ const Value t34709[] = {({ const Value t34710[] = {({ const Value t34711[] = {get(L3_17968->v, NM(204), SITE(22343)), G.WHITE8_1544, Value(0.12)}; call(G.mixc_1469, undefined, t34711, uint32_t(3)); }), get(L3_17968->v, NM(246), SITE(22344)), Value(f2172(Value(zz_18939), st4_17914, here3_17939))}; call(G.mixc_1469, undefined, t34710, uint32_t(3)); }), Value(0.95)}; call(G.css_1468, undefined, t34709, uint32_t(2)); }); set(t34713, NM(140), t34712, SITE(22345)); t34712; }); });
(void)({ Value t34716 = c2_17911->v; ({ const Value t34715 = ({ const Value t34714[] = {Value((3.4 * mm_18940)), Value(0.9), Value(1.8)}; call(G.clamp_25, undefined, t34714, uint32_t(3)); }); set(t34716, NM(144), t34715, SITE(22346)); t34715; }); });
(void)({ const Value t34717 = c2_17911->v; invoke(t34717, NM(141), SITE(22347), nullptr, uint32_t(0)); });
(void)({ const Value t34718 = c2_17911->v; ({ const Value t34719[] = {gx_18941, Value((gy_18942 + 2.0))}; invoke(t34718, NM(148), SITE(22348), t34719, uint32_t(2)); }); });
(void)({ const Value t34720 = c2_17911->v; ({ const Value t34721[] = {gx_18941, Value((gy_18942 - hub2_18943))}; invoke(t34720, NM(147), SITE(22349), t34721, uint32_t(2)); }); });
(void)({ const Value t34722 = c2_17911->v; invoke(t34722, NM(145), SITE(22350), nullptr, uint32_t(0)); });
(void)({ Value t34725 = c2_17911->v; ({ const Value t34724 = ({ const Value t34723[] = {Value((2.0 * mm_18940)), Value(0.7), Value(1.3)}; call(G.clamp_25, undefined, t34723, uint32_t(3)); }); set(t34725, NM(144), t34724, SITE(22351)); t34724; }); });
(void)({ const Value t34726 = c2_17911->v; invoke(t34726, NM(141), SITE(22352), nullptr, uint32_t(0)); });
{ double b_18946 = 0.0;
for (; (b_18946 < 3.0); (b_18946 = (b_18946 + 1.0))) {
{
(void)({ const Value t34728 = c2_17911->v; ({ const Value t34729[] = {gx_18941, Value((gy_18942 - hub2_18943))}; invoke(t34728, NM(148), SITE(22353), t34729, uint32_t(2)); }); });
(void)({ const Value t34730 = c2_17911->v; ({ const Value t34731[] = {add(gx_18941, Value((std::sin((a2_18945 + (({ double t34732 = b_18946; (t34732 * G.TAU32_1533); }) / 3.0))) * R3_18944))), Value(((gy_18942 - hub2_18943) - (std::cos((a2_18945 + (({ double t34733 = b_18946; (t34733 * G.TAU32_1533); }) / 3.0))) * R3_18944)))}; invoke(t34730, NM(147), SITE(22354), t34731, uint32_t(2)); }); });
}
} }
(void)({ const Value t34734 = c2_17911->v; invoke(t34734, NM(145), SITE(22355), nullptr, uint32_t(0)); });
(void)(X_18885->v = gx_18941);
(void)(y_18886->v = Value(gy_18942));
if (less(get(L3_17968->v, NM(189), SITE(22356)), Value(0.02), 1)) {
{
(void)({ Value t34738 = c2_17911->v; ({ const Value t34737 = ({ const Value t34735[] = {G.RED5_1545, Value(({ double t34736 = (num(get(L3_17968->v, NM(189), SITE(22357))) * blink2_18898); (t34736 * (0.95 - (0.5 * f2172(Value(zz_18939), st4_17914, here3_17939)))); }))}; call(G.css_1468, undefined, t34735, uint32_t(2)); }); set(t34738, NM(49), t34737, SITE(22358)); t34737; }); });
(void)({ const Value t34739 = c2_17911->v; ({ const Value t34740[] = {Value((num(gx_18941) - 1.0)), Value(((gy_18942 - hub2_18943) - 1.0)), Value(2.2), Value(2.2)}; invoke(t34739, NM(243), SITE(22359), t34740, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_18947 = (150.0 + (90.0 * num(f2014(Value(1.0), undefined, i_18883))));
(void)({ const Value t34741 = c2_17911->v; invoke(t34741, NM(141), SITE(22360), nullptr, uint32_t(0)); });
(void)({ const Value t34742 = c2_17911->v; ({ const Value t34743[] = {Value((num(X_18885->v) - (1.4 * m3_18884))), add(y_18886->v, Value(2.0))}; invoke(t34742, NM(148), SITE(22361), t34743, uint32_t(2)); }); });
(void)({ const Value t34744 = c2_17911->v; ({ const Value t34745[] = {X_18885->v, Value((num(y_18886->v) - (T5_18947 * m3_18884)))}; invoke(t34744, NM(147), SITE(22362), t34745, uint32_t(2)); }); });
(void)({ const Value t34746 = c2_17911->v; ({ const Value t34747[] = {add(X_18885->v, Value((1.4 * m3_18884))), add(y_18886->v, Value(2.0))}; invoke(t34746, NM(147), SITE(22363), t34747, uint32_t(2)); }); });
(void)({ const Value t34748 = c2_17911->v; ({ const Value t34749[] = {X_18885->v, Value((num(y_18886->v) - ((T5_18947 * 0.9) * m3_18884)))}; invoke(t34748, NM(148), SITE(22364), t34749, uint32_t(2)); }); });
(void)({ const Value t34750 = c2_17911->v; ({ const Value t34751[] = {Value((num(X_18885->v) - ((T5_18947 * 0.4) * m3_18884))), y_18886->v}; invoke(t34750, NM(147), SITE(22365), t34751, uint32_t(2)); }); });
(void)({ const Value t34752 = c2_17911->v; ({ const Value t34753[] = {X_18885->v, Value((num(y_18886->v) - ((T5_18947 * 0.9) * m3_18884)))}; invoke(t34752, NM(148), SITE(22366), t34753, uint32_t(2)); }); });
(void)({ const Value t34754 = c2_17911->v; ({ const Value t34755[] = {add(X_18885->v, Value(((T5_18947 * 0.4) * m3_18884))), y_18886->v}; invoke(t34754, NM(147), SITE(22367), t34755, uint32_t(2)); }); });
(void)({ const Value t34756 = c2_17911->v; invoke(t34756, NM(54), SITE(22368), nullptr, uint32_t(0)); });
(void)({ const double t34757 = 0.55; set(c2_17911->v, NM(163), Value(t34757), SITE(22369)); t34757; });
(void)({ const Value t34758 = c2_17911->v; invoke(t34758, NM(145), SITE(22370), nullptr, uint32_t(0)); });
(void)({ const Value t34759 = c2_17911->v; invoke(t34759, NM(61), SITE(22371), nullptr, uint32_t(0)); });
(void)({ const Value t34760 = c2_17911->v; invoke(t34760, NM(141), SITE(22372), nullptr, uint32_t(0)); });
(void)({ const Value t34761 = c2_17911->v; ({ const Value t34762[] = {X_18885->v, y_18886->v}; invoke(t34761, NM(148), SITE(22373), t34762, uint32_t(2)); }); });
(void)({ const Value t34763 = c2_17911->v; ({ const Value t34764[] = {X_18885->v, Value((num(y_18886->v) - (T5_18947 * m3_18884)))}; invoke(t34763, NM(147), SITE(22374), t34764, uint32_t(2)); }); });
(void)({ const Value t34765 = c2_17911->v; invoke(t34765, NM(145), SITE(22375), nullptr, uint32_t(0)); });
(void)f2020(Value(0.0), Value(T5_18947), Value(blink2_18898), L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
(void)f2020(Value(0.0), Value((T5_18947 * 0.66)), undefined, L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
(void)f2020(Value(0.0), Value((T5_18947 * 0.33)), undefined, L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
break;
}
}
case 6: {
{
(void)({ const Value t34766 = c2_17911->v; invoke(t34766, NM(141), SITE(22376), nullptr, uint32_t(0)); });
{ double j_18948 = 0.0;
for (; (j_18948 < 5.0); (j_18948 = (j_18948 + 1.0))) {
(void)f2018(Value((j_18948 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_17911, X_18885, m3_18884, y_18886);
} }
(void)f2018(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_17911, X_18885, m3_18884, y_18886);
(void)f2018(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_17911, X_18885, m3_18884, y_18886);
(void)f2019(c2_17911);
(void)({ Value t34769 = c2_17911->v; ({ const Value t34768 = f2017(Value(0.8), undefined, L3_17968, r_18887, win3_17988, haze2_18888, i_18883); set(t34769, NM(49), t34768, SITE(22377)); t34768; }); });
(void)({ const Value t34770 = c2_17911->v; ({ const Value t34771[] = {add(X_18885->v, Value((50.0 * m3_18884))), Value((num(y_18886->v) - (5.0 * m3_18884))), Value(1.6), Value(1.4)}; invoke(t34770, NM(243), SITE(22378), t34771, uint32_t(4)); }); });
(void)f2020(Value(15.0), Value(33.0), undefined, L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
break;
}
}
case 7: {
{
(void)({ const Value t34772 = c2_17911->v; invoke(t34772, NM(141), SITE(22379), nullptr, uint32_t(0)); });
(void)({ const Value t34773 = c2_17911->v; ({ const Value t34774[] = {Value((num(X_18885->v) - (6.0 * m3_18884))), add(y_18886->v, Value(2.0))}; invoke(t34773, NM(148), SITE(22380), t34774, uint32_t(2)); }); });
(void)({ const Value t34775 = c2_17911->v; ({ const Value t34776[] = {Value((num(X_18885->v) - (4.5 * m3_18884))), Value((num(y_18886->v) - (24.0 * m3_18884)))}; invoke(t34775, NM(147), SITE(22381), t34776, uint32_t(2)); }); });
(void)({ const Value t34777 = c2_17911->v; ({ const Value t34778[] = {add(X_18885->v, Value((6.0 * m3_18884))), add(y_18886->v, Value(2.0))}; invoke(t34777, NM(148), SITE(22382), t34778, uint32_t(2)); }); });
(void)({ const Value t34779 = c2_17911->v; ({ const Value t34780[] = {add(X_18885->v, Value((4.5 * m3_18884))), Value((num(y_18886->v) - (24.0 * m3_18884)))}; invoke(t34779, NM(147), SITE(22383), t34780, uint32_t(2)); }); });
(void)({ const Value t34781 = c2_17911->v; ({ const Value t34782[] = {X_18885->v, add(y_18886->v, Value(2.0))}; invoke(t34781, NM(148), SITE(22384), t34782, uint32_t(2)); }); });
(void)({ const Value t34783 = c2_17911->v; ({ const Value t34784[] = {X_18885->v, Value((num(y_18886->v) - (24.0 * m3_18884)))}; invoke(t34783, NM(147), SITE(22385), t34784, uint32_t(2)); }); });
(void)({ const Value t34785 = c2_17911->v; ({ const Value t34786[] = {Value((num(X_18885->v) - (5.4 * m3_18884))), Value((num(y_18886->v) - (9.0 * m3_18884)))}; invoke(t34785, NM(148), SITE(22386), t34786, uint32_t(2)); }); });
(void)({ const Value t34787 = c2_17911->v; ({ const Value t34788[] = {add(X_18885->v, Value((5.4 * m3_18884))), Value((num(y_18886->v) - (9.0 * m3_18884)))}; invoke(t34787, NM(147), SITE(22387), t34788, uint32_t(2)); }); });
(void)({ const Value t34789 = c2_17911->v; invoke(t34789, NM(145), SITE(22388), nullptr, uint32_t(0)); });
(void)({ const Value t34790 = c2_17911->v; invoke(t34790, NM(141), SITE(22389), nullptr, uint32_t(0)); });
(void)({ const Value t34791 = c2_17911->v; ({ const Value t34792[] = {Value((num(X_18885->v) - (7.0 * m3_18884))), Value((num(y_18886->v) - (24.0 * m3_18884)))}; invoke(t34791, NM(148), SITE(22390), t34792, uint32_t(2)); }); });
(void)({ const Value t34793 = c2_17911->v; ({ const Value t34794[] = {Value((num(X_18885->v) - (7.0 * m3_18884))), Value((num(y_18886->v) - (33.0 * m3_18884)))}; invoke(t34793, NM(147), SITE(22391), t34794, uint32_t(2)); }); });
(void)({ const Value t34795 = c2_17911->v; ({ const Value t34796[] = {X_18885->v, Value((num(y_18886->v) - (38.0 * m3_18884)))}; invoke(t34795, NM(147), SITE(22392), t34796, uint32_t(2)); }); });
(void)({ const Value t34797 = c2_17911->v; ({ const Value t34798[] = {add(X_18885->v, Value((7.0 * m3_18884))), Value((num(y_18886->v) - (33.0 * m3_18884)))}; invoke(t34797, NM(147), SITE(22393), t34798, uint32_t(2)); }); });
(void)({ const Value t34799 = c2_17911->v; ({ const Value t34800[] = {add(X_18885->v, Value((7.0 * m3_18884))), Value((num(y_18886->v) - (24.0 * m3_18884)))}; invoke(t34799, NM(147), SITE(22394), t34800, uint32_t(2)); }); });
(void)({ const Value t34801 = c2_17911->v; ({ const Value t34802[] = {X_18885->v, Value((num(y_18886->v) - (20.0 * m3_18884))), Value((num(X_18885->v) - (7.0 * m3_18884))), Value((num(y_18886->v) - (24.0 * m3_18884)))}; invoke(t34801, NM(329), SITE(22395), t34802, uint32_t(4)); }); });
(void)f2019(c2_17911);
(void)f2020(Value(0.0), Value(39.0), undefined, L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
break;
}
}
case 8: {
{
const Value t34803 = f52(i_18883, time_17926->v); needObject(t34803); Value X03_18949 = get(t34803, NM(0), SITE(22396)); Value dir_18950 = get(t34803, NM(96), SITE(22397)); Value n3_18951 = get(t34803, NM(97), SITE(22398)); double L1_18952 = 26.0;
{ double j_18953 = 0.0;
for (; less(Value(j_18953), n3_18951, 0); (j_18953 = (j_18953 + 1.0))) {
{
double wx_18954 = (num(X03_18949) - ((num(dir_18950) * j_18953) * (L1_18952 + 1.0))); double q2_18955 = (1.0 - num(({ const Value t34805[] = {Value(std::fabs((wx_18954 - num(get(i_18883, NM(64), SITE(22399)))))), Value(2500.0), Value(2900.0)}; call(G.ease_28, undefined, t34805, uint32_t(3)); }))); Value xa_18956 = f2154(Value(wx_18954), get(i_18883, NM(88), SITE(22400)), carX_17942, s2_17934, f3_17932, dz_17924); double W8_18957 = (L1_18952 * m3_18884);
if ((((q2_18955 <= 0.0) || less(xa_18956, Value((num(get(box10_17912, NM(0), SITE(22401))) - W8_18957)), 0)) || less(xa_18956, add(right_17946->v, Value(W8_18957)), 1))) {
continue;
}
double yy_18958 = (({ Value t34808 = ({ const Value t34806 = land_17929->v; ({ const Value t34807[] = {Value(wx_18954), get(i_18883, NM(88), SITE(22402))}; invoke(t34806, NM(6), SITE(22403), t34807, uint32_t(2)); }); }); f2155(t34808, get(i_18883, NM(88), SITE(22404)), yh_17944, H0_17941, f3_17932, dz_17924); }) - (2.2 * m3_18884)); double hh_18959 = (3.7 * m3_18884);
(void)({ const double t34809 = q2_18955; set(c2_17911->v, NM(163), Value(t34809), SITE(22405)); t34809; });
(void)({ const Value t34810 = col_18891; set(c2_17911->v, NM(49), t34810, SITE(22406)); t34810; });
(void)({ const Value t34811 = line9_18893; set(c2_17911->v, NM(140), t34811, SITE(22407)); t34811; });
(void)({ const Value t34812 = c2_17911->v; invoke(t34812, NM(141), SITE(22408), nullptr, uint32_t(0)); });
if (truthy(j_18953)) {
(void)({ const Value t34813 = c2_17911->v; ({ const Value t34814[] = {Value((num(xa_18956) - (W8_18957 / 2.0))), Value((yy_18958 - hh_18959)), Value(W8_18957), Value(hh_18959)}; invoke(t34813, NM(235), SITE(22409), t34814, uint32_t(4)); }); });
} else {
{
(void)({ const Value t34815 = c2_17911->v; ({ const Value t34816[] = {Value((num(xa_18956) - ((num(dir_18950) * W8_18957) / 2.0))), Value(yy_18958)}; invoke(t34815, NM(148), SITE(22410), t34816, uint32_t(2)); }); });
(void)({ const Value t34817 = c2_17911->v; ({ const Value t34818[] = {Value((num(xa_18956) - ((num(dir_18950) * W8_18957) / 2.0))), Value((yy_18958 - hh_18959))}; invoke(t34817, NM(147), SITE(22411), t34818, uint32_t(2)); }); });
(void)({ const Value t34819 = c2_17911->v; ({ const Value t34820[] = {add(xa_18956, Value(((num(dir_18950) * W8_18957) * 0.28))), Value((yy_18958 - hh_18959))}; invoke(t34819, NM(147), SITE(22412), t34820, uint32_t(2)); }); });
(void)({ const Value t34821 = c2_17911->v; ({ const Value t34822[] = {add(xa_18956, Value(((num(dir_18950) * W8_18957) / 2.0))), Value((yy_18958 - (hh_18959 * 0.25)))}; invoke(t34821, NM(147), SITE(22413), t34822, uint32_t(2)); }); });
(void)({ const Value t34823 = c2_17911->v; ({ const Value t34824[] = {add(xa_18956, Value(((num(dir_18950) * W8_18957) / 2.0))), Value(yy_18958)}; invoke(t34823, NM(147), SITE(22414), t34824, uint32_t(2)); }); });
(void)({ const Value t34825 = c2_17911->v; invoke(t34825, NM(146), SITE(22415), nullptr, uint32_t(0)); });
}
}
(void)f2019(c2_17911);
double wins2_18960 = Jmax(3.0, Jmin(8.0, double(i32((W8_18957 / 3.4)) | i32(0.0))));
(void)({ Value t34830 = c2_17911->v; ({ const Value t34829 = ({ const Value t34826[] = {({ const Value t34827[] = {get(L3_17968->v, NM(246), SITE(22416)), G.WARM7_1543, ({ const Value t34828[] = {get(L3_17968->v, NM(189), SITE(22417)), Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t34828, uint32_t(3)); })}; call(G.mixc_1469, undefined, t34827, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_17968->v, NM(189), SITE(22418))))))}; call(G.css_1468, undefined, t34826, uint32_t(2)); }); set(t34830, NM(49), t34829, SITE(22419)); t34829; }); });
{ double e_18961 = 0.0;
for (; (e_18961 < wins2_18960); (e_18961 = (e_18961 + 1.0))) {
(void)({ const Value t34832 = c2_17911->v; ({ const Value t34833[] = {Value(({ double t34835 = (num(xa_18956) - (W8_18957 * 0.42)); (t34835 + ({ double t34834 = (((e_18961 * W8_18957) * 0.84) / wins2_18960); (t34834 * (truthy(j_18953) ? 1.0 : 0.7)); })); })), Value((yy_18958 - (hh_18959 * 0.72))), Value((((W8_18957 * 0.84) / wins2_18960) * 0.6)), Value(Jmax(1.0, (hh_18959 * 0.3)))}; invoke(t34832, NM(243), SITE(22420), t34833, uint32_t(4)); }); });
} }
if (!truthy(j_18953)) {
{
(void)({ Value t34838 = c2_17911->v; ({ const Value t34837 = ({ const Value t34836[] = {G.LAMP2_1546, Value((0.4 + (0.5 * num(get(L3_17968->v, NM(189), SITE(22421))))))}; call(G.css_1468, undefined, t34836, uint32_t(2)); }); set(t34838, NM(49), t34837, SITE(22422)); t34837; }); });
(void)({ const Value t34839 = c2_17911->v; ({ const Value t34840[] = {Value((num(add(xa_18956, Value(((num(dir_18950) * W8_18957) / 2.0)))) - 1.0)), Value((yy_18958 - 1.6)), Value(2.0), Value(1.6)}; invoke(t34839, NM(243), SITE(22423), t34840, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t34841 = 1.0; set(c2_17911->v, NM(163), Value(t34841), SITE(22424)); t34841; });
break;
}
}
case 9: {
{
double float2_18962 = ({ double t34844 = (1.0 - num(({ const Value t34842[] = {get(L3_17968->v, NM(189), SITE(22425)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t34842, uint32_t(3)); }))); (t34844 * (1.0 - num(({ const Value t34843[] = {get(here3_17939->v, NM(83), SITE(22426)), Value(0.05), Value(0.14)}; call(G.ease_28, undefined, t34843, uint32_t(3)); })))); });
if ((float2_18962 <= 0.0)) {
break;
}
(void)({ const double t34845 = float2_18962; set(c2_17911->v, NM(163), Value(t34845), SITE(22427)); t34845; });
double Y02_18963 = ({ double t34848 = ({ Value t34846 = y_18886->v; (num(t34846) - ((90.0 + (120.0 * num(f2014(Value(1.0), undefined, i_18883)))) * m3_18884)); }); (t34848 - (std::sin(num(({ double t34847 = (num(time_17926->v) * 0.07); add(Value(t34847), get(i_18883, NM(86), SITE(22428))); }))) * 6.0)); }); Value x12_18964 = ({ Value t34850 = X_18885->v; add(t34850, Value(((140.0 * std::sin(num(({ double t34849 = (num(time_17926->v) * 0.009); add(Value(t34849), get(i_18883, NM(86), SITE(22429))); })))) * m3_18884))); }); double R3_18965 = ((9.5 * m3_18884) * 1.4);
(void)({ const Value t34851 = c2_17911->v; invoke(t34851, NM(141), SITE(22430), nullptr, uint32_t(0)); });
(void)({ const Value t34852 = c2_17911->v; ({ const Value t34853[] = {x12_18964, Value(Y02_18963), Value(R3_18965), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t34852, NM(158), SITE(22431), t34853, uint32_t(5)); }); });
(void)({ const Value t34854 = c2_17911->v; ({ const Value t34855[] = {add(x12_18964, Value((R3_18965 * 0.5))), Value((Y02_18963 + (R3_18965 * 1.1))), add(x12_18964, Value((R3_18965 * 0.16))), Value((Y02_18963 + (R3_18965 * 1.45)))}; invoke(t34854, NM(329), SITE(22432), t34855, uint32_t(4)); }); });
(void)({ const Value t34856 = c2_17911->v; ({ const Value t34857[] = {Value((num(x12_18964) - (R3_18965 * 0.16))), Value((Y02_18963 + (R3_18965 * 1.45)))}; invoke(t34856, NM(147), SITE(22433), t34857, uint32_t(2)); }); });
(void)({ const Value t34858 = c2_17911->v; ({ const Value t34859[] = {Value((num(x12_18964) - (R3_18965 * 0.5))), Value((Y02_18963 + (R3_18965 * 1.1))), Value((num(x12_18964) - (R3_18965 * 0.93))), Value((Y02_18963 + (R3_18965 * 0.36)))}; invoke(t34858, NM(329), SITE(22434), t34859, uint32_t(4)); }); });
(void)f2019(c2_17911);
(void)({ const Value t34860 = c2_17911->v; invoke(t34860, NM(141), SITE(22435), nullptr, uint32_t(0)); });
(void)({ const Value t34861 = c2_17911->v; ({ const Value t34862[] = {x12_18964, Value(Y02_18963), Value((R3_18965 * 0.42)), Value(R3_18965), Value(0.0), Value(0.0), Value(G.TAU32_1533)}; invoke(t34861, NM(142), SITE(22436), t34862, uint32_t(7)); }); });
(void)({ Value t34864 = c2_17911->v; ({ const Value t34863 = f2015(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t34864, NM(49), t34863, SITE(22437)); t34863; }); });
(void)({ const Value t34865 = c2_17911->v; invoke(t34865, NM(143), SITE(22438), nullptr, uint32_t(0)); });
(void)({ const Value t34866 = c2_17911->v; ({ const Value t34867[] = {x12_18964, Value((Y02_18963 - R3_18965))}; invoke(t34866, NM(148), SITE(22439), t34867, uint32_t(2)); }); });
(void)({ const Value t34868 = c2_17911->v; ({ const Value t34869[] = {x12_18964, Value((Y02_18963 + (R3_18965 * 1.4)))}; invoke(t34868, NM(147), SITE(22440), t34869, uint32_t(2)); }); });
(void)({ const Value t34870 = c2_17911->v; ({ const Value t34871[] = {Value((num(x12_18964) - 1.4)), Value((Y02_18963 + (R3_18965 * 1.75))), Value(2.8), Value(2.0)}; invoke(t34870, NM(235), SITE(22441), t34871, uint32_t(4)); }); });
(void)({ const Value t34872 = c2_17911->v; invoke(t34872, NM(145), SITE(22442), nullptr, uint32_t(0)); });
(void)({ const double t34873 = 1.0; set(c2_17911->v, NM(163), Value(t34873), SITE(22443)); t34873; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_18883, NM(149), SITE(22444)), TX(1767))) {
{
(void)({ const Value t34874 = c2_17911->v; invoke(t34874, NM(141), SITE(22445), nullptr, uint32_t(0)); });
(void)f2018(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_17911, X_18885, m3_18884, y_18886);
(void)f2018(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_17911, X_18885, m3_18884, y_18886);
(void)f2018(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_17911, X_18885, m3_18884, y_18886);
(void)f2019(c2_17911);
for (Walk t34875(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t34875.next();) { const Value t34876 = listOf(t34875.now()); Value a2_18969 = element(t34876, 0.0); Value T5_18970 = element(t34876, 1.0);
{
(void)({ const Value t34877 = col_18891; set(c2_17911->v, NM(49), t34877, SITE(22446)); t34877; });
(void)({ const Value t34878 = c2_17911->v; invoke(t34878, NM(141), SITE(22447), nullptr, uint32_t(0)); });
(void)({ const Value t34879 = c2_17911->v; ({ const Value t34880[] = {({ Value t34881 = X_18885->v; add(t34881, Value(((num(a2_18969) - 2.8) * m3_18884))); }), y_18886->v}; invoke(t34879, NM(148), SITE(22448), t34880, uint32_t(2)); }); });
(void)({ const Value t34882 = c2_17911->v; ({ const Value t34883[] = {({ Value t34884 = X_18885->v; add(t34884, Value(((num(a2_18969) - 1.7) * m3_18884))); }), Value(({ Value t34885 = y_18886->v; (num(t34885) - (num(T5_18970) * m3_18884)); }))}; invoke(t34882, NM(147), SITE(22449), t34883, uint32_t(2)); }); });
(void)({ const Value t34886 = c2_17911->v; ({ const Value t34887[] = {({ Value t34888 = X_18885->v; add(t34888, Value((num(add(a2_18969, Value(1.7))) * m3_18884))); }), Value(({ Value t34889 = y_18886->v; (num(t34889) - (num(T5_18970) * m3_18884)); }))}; invoke(t34886, NM(147), SITE(22450), t34887, uint32_t(2)); }); });
(void)({ const Value t34890 = c2_17911->v; ({ const Value t34891[] = {({ Value t34892 = X_18885->v; add(t34892, Value((num(add(a2_18969, Value(2.8))) * m3_18884))); }), y_18886->v}; invoke(t34890, NM(147), SITE(22451), t34891, uint32_t(2)); }); });
(void)f2019(c2_17911);
{ double e_18971 = 0.0;
for (; (e_18971 < 14.0); (e_18971 = (e_18971 + 1.0))) {
{
Value u_18972 = f47(time_17926->v, 0.05, e_18971, Value(14.0), undefined);
(void)({ Value t34901 = c2_17911->v; Value t34902 = ({ Value t34896 = ({ Value t34894 = X_18885->v; add(t34894, Value((num(a2_18969) * m3_18884))); }); add(t34896, Value(({ double t34895 = (num(u_18972) * 46.0); (t34895 * Jsign((num(get(here3_17939->v, NM(293), SITE(22452))) - 0.0))); }))); }); double t34903 = (({ double t34898 = ({ Value t34897 = y_18886->v; (num(t34897) - (num(T5_18970) * m3_18884)); }); (t34898 - (num(u_18972) * 13.0)); }) - 1.0); double t34904 = (1.6 + (num(u_18972) * 7.0)); Value t34905 = ({ const Value t34899[] = {get(L3_17968->v, NM(246), SITE(22453)), G.WHITE8_1544, Value(0.3)}; call(G.mixc_1469, undefined, t34899, uint32_t(3)); }); double t34906 = ({ double t34900 = (0.55 * (1.0 - num(u_18972))); (t34900 * Jmin(1.0, ((num(u_18972) * 9.0) + 0.4))); }); f55(t34901, t34902, Value(t34903), t34904, t34905, Value(t34906), Value(e_18971)); });
}
} }
(void)f2020(a2_18969, T5_18970, undefined, L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
}
}
{ double e_18973 = 0.0;
for (; (e_18973 < 12.0); (e_18973 = (e_18973 + 1.0)), (void)({ Value t34908 = c2_17911->v; ({ const Value t34907 = f2017(Value((0.8 * (truthy(Jmod(e_18973, 3.0)) ? 1.0 : 0.8))), undefined, L3_17968, r_18887, win3_17988, haze2_18888, i_18883); set(t34908, NM(49), t34907, SITE(22454)); t34907; }); })) {
(void)({ const Value t34910 = c2_17911->v; ({ const Value t34911[] = {({ Value t34912 = X_18885->v; add(t34912, Value((((-55.0) + (e_18973 * 9.0)) * m3_18884))); }), Value(({ Value t34913 = y_18886->v; (num(t34913) - ((6.0 + (8.0 * num(f2014(Value(3.0), Value(e_18973), i_18883)))) * m3_18884)); })), Value(1.4), Value(1.2)}; invoke(t34910, NM(243), SITE(22455), t34911, uint32_t(4)); }); });
} }
break;
}
}
double n3_18966 = 22.0; Value q2_18967 = f2175(Value(0.17), Value(m3_18884), undefined, st4_17914, f3_17932); Value win4_18968 = Value(array());
(void)({ const Value t34914 = c2_17911->v; invoke(t34914, NM(141), SITE(22456), nullptr, uint32_t(0)); });
{ double j_18974 = 0.0;
for (; (j_18974 < n3_18966); (j_18974 = (j_18974 + 1.0))) {
{
double a2_18975 = ({ double t34916 = ((j_18974 - (n3_18966 / 2.0)) * 46.0); (t34916 + (num(f2014(Value(1.0), Value(j_18974), i_18883)) * 24.0)); }); double mid6_18976 = (1.0 - (std::fabs((j_18974 - (n3_18966 / 2.0))) / (n3_18966 / 2.0))); double hh_18977 = (({ double t34917 = (14.0 + (26.0 * num(f2014(Value(2.0), Value(j_18974), i_18883)))); (t34917 + (((90.0 * mid6_18976) * mid6_18976) * num(f2014(Value(3.0), Value(j_18974), i_18883)))); }) * num(q2_18967)); double W8_18978 = ((22.0 + (26.0 * num(f2014(Value(4.0), Value(j_18974), i_18883)))) * num(q2_18967));
(void)f2018(Value(a2_18975), Value(0.0), Value(W8_18978), Value(hh_18977), c2_17911, X_18885, m3_18884, y_18886);
{ double e_18979 = 0.0;
for (; (e_18979 < 9.0); (e_18979 = (e_18979 + 1.0))) {
if (less(({ double t34919 = (20.0 + e_18979); f2014(Value(t34919), Value(j_18974), i_18883); }), Value(0.55), 0)) {
(void)({ const Value t34920 = win4_18968; ({ const Value t34921[] = {listed({Value(((a2_18975 + ((W8_18978 * num(({ double t34922 = (30.0 + e_18979); f2014(Value(t34922), Value(j_18974), i_18883); }))) * 0.85)) + 2.0)), Value((hh_18977 * (0.12 + (0.8 * num(({ double t34923 = (40.0 + e_18979); f2014(Value(t34923), Value(j_18974), i_18883); }))))))})}; invoke(t34920, NM(5), SITE(22457), t34921, uint32_t(1)); }); });
}
} }
if ((hh_18977 > (85.0 * num(q2_18967)))) {
(void)f2020(Value((a2_18975 + (W8_18978 / 2.0))), Value((hh_18977 + 2.0)), Value(0.9), L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
}
(void)({ const Value t34924 = col_18891; set(c2_17911->v, NM(49), t34924, SITE(22458)); t34924; });
}
} }
(void)f2019(c2_17911);
{ double e_18980 = 0.0;
for (; (e_18980 < 5.0); (e_18980 = (e_18980 + 1.0))) {
{
(void)({ Value t34930 = c2_17911->v; ({ const Value t34929 = ({ const Value t34926[] = {G.WARM7_1543, Value(((({ Value t34928 = ({ const Value t34927[] = {get(L3_17968->v, NM(328), SITE(22459)), Value(((e_18980 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1504, undefined, t34927, uint32_t(5)); }); (num(t34928) * (less(hour_17984->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_18888))) * 0.8))}; call(G.css_1468, undefined, t34926, uint32_t(2)); }); set(t34930, NM(49), t34929, SITE(22460)); t34929; }); });
{ double j_18981 = e_18980;
for (; ({ double t34932 = j_18981; less(Value(t34932), lengthOf(win4_18968, SITE(22461)), 0); }); (void)(j_18981 = (j_18981 + 5.0))) {
(void)({ const Value t34933 = c2_17911->v; ({ const Value t34934[] = {({ Value t34935 = X_18885->v; add(t34935, Value((num(element(element(win4_18968, j_18981), 0.0)) * m3_18884))); }), Value(({ Value t34936 = y_18886->v; (num(t34936) - (num(element(element(win4_18968, j_18981), 1.0)) * m3_18884)); })), Value(1.1), Value(1.1)}; invoke(t34933, NM(243), SITE(22462), t34934, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_18982 = ({ Value t34937 = y_18886->v; Jmin(num(t34937), f2155(Value(6.0), get(i_18883, NM(88), SITE(22463)), yh_17944, H0_17941, f3_17932, dz_17924)); }); double T5_18983 = 34.0; Value tw_18984 = X_18885->v; double ty_18985 = gy_18982;
(void)(y_18886->v = Value(gy_18982));
(void)({ const Value t34938 = soil_18892; set(c2_17911->v, NM(49), t34938, SITE(22464)); t34938; });
(void)({ const Value t34939 = c2_17911->v; invoke(t34939, NM(141), SITE(22465), nullptr, uint32_t(0)); });
(void)({ const Value t34940 = c2_17911->v; ({ const Value t34941[] = {Value((num(X_18885->v) - (95.0 * m3_18884))), add(y_18886->v, Value((7.0 * m3_18884)))}; invoke(t34940, NM(148), SITE(22466), t34941, uint32_t(2)); }); });
(void)({ const Value t34942 = c2_17911->v; ({ const Value t34943[] = {Value((num(X_18885->v) - (40.0 * m3_18884))), Value((num(y_18886->v) - (1.0 * m3_18884))), X_18885->v, y_18886->v}; invoke(t34942, NM(329), SITE(22467), t34943, uint32_t(4)); }); });
(void)({ const Value t34944 = c2_17911->v; ({ const Value t34945[] = {add(X_18885->v, Value((60.0 * m3_18884))), y_18886->v, add(X_18885->v, Value((120.0 * m3_18884))), add(y_18886->v, Value((7.0 * m3_18884)))}; invoke(t34944, NM(329), SITE(22468), t34945, uint32_t(4)); }); });
(void)f2019(c2_17911);
(void)({ const Value t34946 = col_18891; set(c2_17911->v, NM(49), t34946, SITE(22469)); t34946; });
(void)({ const Value t34947 = c2_17911->v; invoke(t34947, NM(141), SITE(22470), nullptr, uint32_t(0)); });
(void)({ const Value t34948 = c2_17911->v; ({ const Value t34949[] = {Value((num(X_18885->v) - (3.6 * m3_18884))), y_18886->v}; invoke(t34948, NM(148), SITE(22471), t34949, uint32_t(2)); }); });
(void)({ const Value t34950 = c2_17911->v; ({ const Value t34951[] = {Value((num(X_18885->v) - (2.2 * m3_18884))), Value((num(y_18886->v) - (T5_18983 * m3_18884)))}; invoke(t34950, NM(147), SITE(22472), t34951, uint32_t(2)); }); });
(void)({ const Value t34952 = c2_17911->v; ({ const Value t34953[] = {add(X_18885->v, Value((2.2 * m3_18884))), Value((num(y_18886->v) - (T5_18983 * m3_18884)))}; invoke(t34952, NM(147), SITE(22473), t34953, uint32_t(2)); }); });
(void)({ const Value t34954 = c2_17911->v; ({ const Value t34955[] = {add(X_18885->v, Value((3.6 * m3_18884))), y_18886->v}; invoke(t34954, NM(147), SITE(22474), t34955, uint32_t(2)); }); });
(void)f2019(c2_17911);
(void)({ Value t34957 = c2_17911->v; ({ const Value t34956 = f2015(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t34957, NM(49), t34956, SITE(22475)); t34956; }); });
(void)({ const Value t34958 = c2_17911->v; invoke(t34958, NM(141), SITE(22476), nullptr, uint32_t(0)); });
for (Walk t34959(listed({Value(0.24), Value(0.62)})); t34959.next();) { Value u_18986 = t34959.now();
{
double a2_18987 = (3.6 - (1.4 * num(u_18986))); double b_18988 = (3.6 - (1.4 * num(add(u_18986, Value(0.19)))));
(void)({ const Value t34960 = c2_17911->v; ({ const Value t34961[] = {Value((num(X_18885->v) - (a2_18987 * m3_18884))), Value(({ Value t34962 = y_18886->v; (num(t34962) - ((T5_18983 * num(u_18986)) * m3_18884)); }))}; invoke(t34960, NM(148), SITE(22477), t34961, uint32_t(2)); }); });
(void)({ const Value t34963 = c2_17911->v; ({ const Value t34964[] = {Value((num(X_18885->v) - (b_18988 * m3_18884))), Value(({ Value t34965 = y_18886->v; (num(t34965) - ((T5_18983 * num(add(u_18986, Value(0.19)))) * m3_18884)); }))}; invoke(t34963, NM(147), SITE(22478), t34964, uint32_t(2)); }); });
(void)({ const Value t34966 = c2_17911->v; ({ const Value t34967[] = {add(X_18885->v, Value((b_18988 * m3_18884))), Value(({ Value t34968 = y_18886->v; (num(t34968) - ((T5_18983 * num(add(u_18986, Value(0.19)))) * m3_18884)); }))}; invoke(t34966, NM(147), SITE(22479), t34967, uint32_t(2)); }); });
(void)({ const Value t34969 = c2_17911->v; ({ const Value t34970[] = {add(X_18885->v, Value((a2_18987 * m3_18884))), Value(({ Value t34971 = y_18886->v; (num(t34971) - ((T5_18983 * num(u_18986)) * m3_18884)); }))}; invoke(t34969, NM(147), SITE(22480), t34970, uint32_t(2)); }); });
}
}
(void)({ const Value t34972 = c2_17911->v; invoke(t34972, NM(143), SITE(22481), nullptr, uint32_t(0)); });
(void)({ const Value t34973 = c2_17911->v; invoke(t34973, NM(141), SITE(22482), nullptr, uint32_t(0)); });
(void)f2018(Value((-1.8)), Value(T5_18983), Value(3.6), Value(3.6), c2_17911, X_18885, m3_18884, y_18886);
(void)f2018(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_17911, X_18885, m3_18884, y_18886);
(void)f2019(c2_17911);
if (less(get(L3_17968->v, NM(189), SITE(22483)), Value(0.02), 1)) {
{
Value a2_18989 = ({ double t34974 = ((num(time_17926->v) * G.TAU32_1533) / 10.0); add(Value(t34974), get(i_18883, NM(86), SITE(22484))); }); double A4_18990 = ({ Value t34976 = ({ const Value t34975[] = {get(L3_17968->v, NM(328), SITE(22485)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1504, undefined, t34975, uint32_t(5)); }); (num(t34976) * (1.0 - (0.3 * num(get(here3_17939->v, NM(171), SITE(22486)))))); });
for (Walk t34977(listed({Value(0.0), Value(M_PI)})); t34977.next();) { Value q2_18992 = t34977.now();
{
double reach6_18993 = std::cos(num(add(a2_18989, q2_18992))); double len2_18994 = (((190.0 * std::fabs(reach6_18993)) * num(k_17931->v)) / 6.0); double to_18995 = std::sin(num(add(a2_18989, q2_18992)));
Value gg_18996 = ({ const Value t34978 = c2_17911->v; ({ const Value t34979[] = {tw_18984, Value(0.0), add(tw_18984, Value((Jsign(reach6_18993) * Jmax(8.0, len2_18994)))), Value(0.0)}; invoke(t34978, NM(233), SITE(22487), t34979, uint32_t(4)); }); });
(void)({ const Value t34980 = gg_18996; ({ const Value t34981[] = {Value(0.0), ({ const Value t34982[] = {G.LAMP2_1546, Value(((A4_18990 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_17939->v, NM(169), SITE(22488))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_18995)))))}; call(G.css_1468, undefined, t34982, uint32_t(2)); })}; invoke(t34980, NM(234), SITE(22489), t34981, uint32_t(2)); }); });
(void)({ const Value t34983 = gg_18996; ({ const Value t34984[] = {Value(1.0), ({ const Value t34985[] = {G.LAMP2_1546, Value(0.0)}; call(G.css_1468, undefined, t34985, uint32_t(2)); })}; invoke(t34983, NM(234), SITE(22490), t34984, uint32_t(2)); }); });
(void)({ const Value t34986 = gg_18996; set(c2_17911->v, NM(49), t34986, SITE(22491)); t34986; });
(void)({ const Value t34987 = c2_17911->v; invoke(t34987, NM(141), SITE(22492), nullptr, uint32_t(0)); });
(void)({ const Value t34988 = c2_17911->v; ({ const Value t34989[] = {tw_18984, Value((ty_18985 - ((T5_18983 + 1.8) * m3_18884)))}; invoke(t34988, NM(148), SITE(22493), t34989, uint32_t(2)); }); });
(void)({ const Value t34990 = c2_17911->v; ({ const Value t34991[] = {add(tw_18984, Value((Jsign(reach6_18993) * len2_18994))), Value((((ty_18985 - ((T5_18983 + 1.8) * m3_18884)) - 5.0) - (to_18995 * 3.0)))}; invoke(t34990, NM(147), SITE(22494), t34991, uint32_t(2)); }); });
(void)({ const Value t34992 = c2_17911->v; ({ const Value t34993[] = {add(tw_18984, Value((Jsign(reach6_18993) * len2_18994))), Value((((ty_18985 - ((T5_18983 + 1.8) * m3_18884)) + 5.0) - (to_18995 * 3.0)))}; invoke(t34992, NM(147), SITE(22495), t34993, uint32_t(2)); }); });
(void)({ const Value t34994 = c2_17911->v; invoke(t34994, NM(143), SITE(22496), nullptr, uint32_t(0)); });
}
}
double flash4_18991 = (Jpow(Jmax(0.0, std::sin(num(a2_18989))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_18989)))), 24.0));
(void)({ Value t34997 = c2_17911->v; ({ const Value t34996 = ({ const Value t34995[] = {G.LAMP2_1546, Value((A4_18990 * (0.45 + (0.55 * flash4_18991))))}; call(G.css_1468, undefined, t34995, uint32_t(2)); }); set(t34997, NM(49), t34996, SITE(22497)); t34996; }); });
(void)({ const Value t34998 = c2_17911->v; invoke(t34998, NM(141), SITE(22498), nullptr, uint32_t(0)); });
(void)({ const Value t34999 = c2_17911->v; ({ const Value t35000[] = {tw_18984, Value((ty_18985 - ((T5_18983 + 1.8) * m3_18884))), Value((1.4 + (2.4 * flash4_18991))), Value(0.0), Value(G.TAU32_1533)}; invoke(t34999, NM(158), SITE(22499), t35000, uint32_t(5)); }); });
(void)({ const Value t35001 = c2_17911->v; invoke(t35001, NM(143), SITE(22500), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_18997 = ((less(f2014(Value(1.0), undefined, i_18883), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_18998 = ({ Value t35003 = ({ Value t35002 = get(i_18883, NM(64), SITE(22501)); add(t35002, Value(((Jmod(num(time_17926->v), 3600.0) * u_18997) * 0.5))); }); f2154(t35003, get(i_18883, NM(88), SITE(22502)), carX_17942, s2_17934, f3_17932, dz_17924); }); double W8_18999 = Jmax((210.0 * m3_18884), 13.0); double y02_19000 = f2155(Value(0.0), get(i_18883, NM(88), SITE(22503)), yh_17944, H0_17941, f3_17932, dz_17924); double d_19001 = Jsign(u_18997); double q2_19002 = (W8_18999 / 210.0);
if (less(Value(y02_19000), bot_17945->v, 1)) {
break;
}
(void)(X_18885->v = x12_18998);
(void)({ const Value t35004 = c2_17911->v; invoke(t35004, NM(141), SITE(22504), nullptr, uint32_t(0)); });
(void)({ const Value t35005 = c2_17911->v; ({ const Value t35006[] = {Value((num(X_18885->v) - ((d_19001 * W8_18999) / 2.0))), Value(y02_19000)}; invoke(t35005, NM(148), SITE(22505), t35006, uint32_t(2)); }); });
(void)({ const Value t35007 = c2_17911->v; ({ const Value t35008[] = {Value((num(X_18885->v) - ((d_19001 * W8_18999) * 0.53))), Value((y02_19000 - (14.0 * q2_19002)))}; invoke(t35007, NM(147), SITE(22506), t35008, uint32_t(2)); }); });
(void)({ const Value t35009 = c2_17911->v; ({ const Value t35010[] = {add(X_18885->v, Value(((d_19001 * W8_18999) * 0.56))), Value((y02_19000 - (16.0 * q2_19002)))}; invoke(t35009, NM(147), SITE(22507), t35010, uint32_t(2)); }); });
(void)({ const Value t35011 = c2_17911->v; ({ const Value t35012[] = {add(X_18885->v, Value(((d_19001 * W8_18999) / 2.0))), Value(y02_19000)}; invoke(t35011, NM(147), SITE(22508), t35012, uint32_t(2)); }); });
(void)({ const Value t35013 = c2_17911->v; invoke(t35013, NM(146), SITE(22509), nullptr, uint32_t(0)); });
(void)f2019(c2_17911);
(void)({ Value t35015 = c2_17911->v; ({ const Value t35014 = f2015(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t35015, NM(49), t35014, SITE(22510)); t35014; }); });
(void)({ const Value t35016 = c2_17911->v; invoke(t35016, NM(141), SITE(22511), nullptr, uint32_t(0)); });
(void)({ const Value t35017 = c2_17911->v; ({ const Value t35018[] = {Value(({ double t35019 = (num(X_18885->v) - ((d_19001 * W8_18999) * 0.47)); Jmin(t35019, (num(X_18885->v) - ((d_19001 * W8_18999) * 0.36))); })), Value((y02_19000 - (38.0 * q2_19002))), Value((W8_18999 * 0.11)), Value((24.0 * q2_19002))}; invoke(t35017, NM(235), SITE(22512), t35018, uint32_t(4)); }); });
if (less(f2014(Value(2.0), undefined, i_18883), Value(0.6), 0)) {
{ double e_19003 = 0.0;
for (; (e_19003 < 6.0); (e_19003 = (e_19003 + 1.0))) {
(void)({ const Value t35021 = c2_17911->v; ({ const Value t35022[] = {Value((num(({ Value t35023 = X_18885->v; add(t35023, Value(((d_19001 * W8_18999) * ((-0.3) + (e_19003 * 0.125))))); })) - (W8_18999 * 0.05))), Value((y02_19000 - ((22.0 + (9.0 * num(f2014(Value(3.0), Value(e_19003), i_18883)))) * q2_19002))), Value((W8_18999 * 0.1)), Value(((8.0 + (9.0 * num(f2014(Value(3.0), Value(e_19003), i_18883)))) * q2_19002))}; invoke(t35021, NM(235), SITE(22513), t35022, uint32_t(4)); }); });
} }
}
(void)f2019(c2_17911);
(void)({ Value t35025 = c2_17911->v; ({ const Value t35024 = f2017(Value(0.9), undefined, L3_17968, r_18887, win3_17988, haze2_18888, i_18883); set(t35025, NM(49), t35024, SITE(22514)); t35024; }); });
(void)({ const Value t35026 = c2_17911->v; ({ const Value t35027[] = {Value((num(X_18885->v) - ((d_19001 * W8_18999) * 0.43))), Value((y02_19000 - (33.0 * q2_19002))), Value(1.4), Value(1.2)}; invoke(t35026, NM(243), SITE(22515), t35027, uint32_t(4)); }); });
(void)({ Value t35030 = c2_17911->v; ({ const Value t35029 = ({ const Value t35028[] = {G.WHITE8_1544, Value((num(get(L3_17968->v, NM(300), SITE(22516))) * 0.8))}; call(G.css_1468, undefined, t35028, uint32_t(2)); }); set(t35030, NM(49), t35029, SITE(22517)); t35029; }); });
(void)({ const Value t35031 = c2_17911->v; ({ const Value t35032[] = {add(X_18885->v, Value(((d_19001 * W8_18999) * 0.46))), Value((y02_19000 - (30.0 * q2_19002))), Value(1.2), Value(1.2)}; invoke(t35031, NM(243), SITE(22518), t35032, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_18886->v = Value(f2155(Value(3.0), get(i_18883, NM(88), SITE(22519)), yh_17944, H0_17941, f3_17932, dz_17924)));
(void)({ const double t35033 = Jmax(1.0, (1.5 * m3_18884)); set(c2_17911->v, NM(144), Value(t35033), SITE(22520)); t35033; });
(void)({ Value t35035 = c2_17911->v; ({ const Value t35034 = f2015(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t35035, NM(140), t35034, SITE(22521)); t35034; }); });
(void)({ const Value t35036 = c2_17911->v; invoke(t35036, NM(141), SITE(22522), nullptr, uint32_t(0)); });
(void)f2018(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_17911, X_18885, m3_18884, y_18886);
(void)f2019(c2_17911);
for (Walk t35037(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t35037.next();) { Value a2_19004 = t35037.now();
{
double up6_19005 = (less(f2014(Value(1.0), add(a2_19004, Value(200.0)), i_18883), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t35038 = c2_17911->v; invoke(t35038, NM(141), SITE(22523), nullptr, uint32_t(0)); });
(void)({ const Value t35039 = c2_17911->v; ({ const Value t35040[] = {({ Value t35041 = X_18885->v; add(t35041, Value(((num(a2_19004) - 9.0) * m3_18884))); }), y_18886->v}; invoke(t35039, NM(148), SITE(22524), t35040, uint32_t(2)); }); });
(void)({ const Value t35042 = c2_17911->v; ({ const Value t35043[] = {({ Value t35044 = X_18885->v; add(t35044, Value(((num(a2_19004) - 7.0) * m3_18884))); }), Value((num(y_18886->v) - (42.0 * m3_18884)))}; invoke(t35042, NM(147), SITE(22525), t35043, uint32_t(2)); }); });
(void)({ const Value t35045 = c2_17911->v; ({ const Value t35046[] = {({ Value t35047 = X_18885->v; add(t35047, Value((num(add(a2_19004, Value(9.0))) * m3_18884))); }), Value((num(y_18886->v) - (42.0 * m3_18884)))}; invoke(t35045, NM(147), SITE(22526), t35046, uint32_t(2)); }); });
(void)({ const Value t35048 = c2_17911->v; ({ const Value t35049[] = {({ Value t35050 = X_18885->v; add(t35050, Value((num(add(a2_19004, Value(11.0))) * m3_18884))); }), y_18886->v}; invoke(t35048, NM(147), SITE(22527), t35049, uint32_t(2)); }); });
(void)({ const Value t35051 = c2_17911->v; ({ const Value t35052[] = {({ Value t35053 = X_18885->v; add(t35053, Value(((num(a2_19004) - 30.0) * m3_18884))); }), Value((num(y_18886->v) - (42.0 * m3_18884)))}; invoke(t35051, NM(148), SITE(22528), t35052, uint32_t(2)); }); });
(void)({ const Value t35054 = c2_17911->v; ({ const Value t35055[] = {({ Value t35056 = X_18885->v; add(t35056, Value((num(add(a2_19004, Value(9.0))) * m3_18884))); }), Value((num(y_18886->v) - (42.0 * m3_18884)))}; invoke(t35054, NM(147), SITE(22529), t35055, uint32_t(2)); }); });
(void)({ const Value t35057 = c2_17911->v; ({ const Value t35058[] = {({ Value t35059 = X_18885->v; add(t35059, Value((num(add(a2_19004, Value((truthy(up6_19005) ? 26.0 : 58.0)))) * m3_18884))); }), Value((num(y_18886->v) - ((truthy(up6_19005) ? 88.0 : 42.0) * m3_18884)))}; invoke(t35057, NM(147), SITE(22530), t35058, uint32_t(2)); }); });
(void)({ const Value t35060 = c2_17911->v; ({ const Value t35061[] = {({ Value t35062 = X_18885->v; add(t35062, Value((num(add(a2_19004, Value(1.0))) * m3_18884))); }), Value((num(y_18886->v) - (42.0 * m3_18884)))}; invoke(t35060, NM(148), SITE(22531), t35061, uint32_t(2)); }); });
(void)({ const Value t35063 = c2_17911->v; ({ const Value t35064[] = {({ Value t35065 = X_18885->v; add(t35065, Value((num(add(a2_19004, Value(3.0))) * m3_18884))); }), Value((num(y_18886->v) - (62.0 * m3_18884)))}; invoke(t35063, NM(147), SITE(22532), t35064, uint32_t(2)); }); });
(void)({ const Value t35066 = c2_17911->v; ({ const Value t35067[] = {({ Value t35068 = X_18885->v; add(t35068, Value((num(add(a2_19004, Value((truthy(up6_19005) ? 20.0 : 40.0)))) * m3_18884))); }), Value((num(y_18886->v) - ((truthy(up6_19005) ? 72.0 : 42.0) * m3_18884)))}; invoke(t35066, NM(147), SITE(22533), t35067, uint32_t(2)); }); });
(void)({ const Value t35069 = c2_17911->v; invoke(t35069, NM(145), SITE(22534), nullptr, uint32_t(0)); });
(void)f2020(add(a2_19004, Value(3.0)), Value(63.0), Value(0.8), L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
}
}
(void)({ Value t35071 = c2_17911->v; ({ const Value t35070 = f2017(Value(0.85), undefined, L3_17968, r_18887, win3_17988, haze2_18888, i_18883); set(t35071, NM(49), t35070, SITE(22535)); t35070; }); });
{ double e_19006 = 0.0;
for (; (e_19006 < 16.0); (e_19006 = (e_19006 + 1.0))) {
(void)({ const Value t35073 = c2_17911->v; ({ const Value t35074[] = {({ Value t35075 = X_18885->v; add(t35075, Value((((-150.0) + (e_19006 * 20.0)) * m3_18884))); }), Value(({ Value t35076 = y_18886->v; (num(t35076) - ((4.0 + (9.0 * num(f2014(Value(5.0), Value(e_19006), i_18883)))) * m3_18884)); })), Value(1.3), Value(1.2)}; invoke(t35073, NM(243), SITE(22536), t35074, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_19007 = listed({Value((num(X_18885->v) - (130.0 * m3_18884))), Value((num(y_18886->v) - (20.0 * m3_18884)))}); double gy_19008 = ({ Value t35079 = ({ const Value t35077 = land_17929->v; ({ const Value t35078[] = {add(get(i_18883, NM(64), SITE(22537)), Value(190.0)), get(i_18883, NM(88), SITE(22538))}; invoke(t35077, NM(6), SITE(22539), t35078, uint32_t(2)); }); }); f2155(t35079, get(i_18883, NM(88), SITE(22540)), yh_17944, H0_17941, f3_17932, dz_17924); }); Value M1_19009 = listed({add(X_18885->v, Value((190.0 * m3_18884))), Value(Jmin((gy_19008 - (46.0 * m3_18884)), (num(y_18886->v) - (60.0 * m3_18884))))}); Value M22_19010 = listed({add(X_18885->v, Value((520.0 * m3_18884))), Value((num(element(M1_19009, 1.0)) - (250.0 * m3_18884)))}); Value ga0_19012 = get(c2_17911->v, NM(163), SITE(22541));
(void)({ const Value t35080 = c2_17911->v; invoke(t35080, NM(141), SITE(22542), nullptr, uint32_t(0)); });
for (Walk t35081(listed({Value((-3.4)), Value(3.4)})); t35081.next();) { Value e_19019 = t35081.now();
{
(void)({ const Value t35082 = c2_17911->v; ({ const Value t35083[] = {({ Value t35084 = element(M1_19009, 0.0); add(t35084, Value((num(e_19019) * m3_18884))); }), Value((gy_19008 + (2.0 * m3_18884)))}; invoke(t35082, NM(148), SITE(22543), t35083, uint32_t(2)); }); });
(void)({ const Value t35085 = c2_17911->v; ({ const Value t35086[] = {add(element(M1_19009, 0.0), Value(((Jsign(num(e_19019)) * 0.9) * m3_18884))), Value((num(element(M1_19009, 1.0)) - (2.0 * m3_18884)))}; invoke(t35085, NM(147), SITE(22544), t35086, uint32_t(2)); }); });
}
}
{ double e_19020 = 0.0;
for (; (e_19020 < 5.0); (e_19020 = (e_19020 + 1.0))) {
{
double k0_19023 = (e_19020 / 5.0); double k1_19024 = ((e_19020 + 1.0) / 5.0);
(void)({ const Value t35088 = c2_17911->v; ({ const Value t35089[] = {Value(({ Value t35090 = element(M1_19009, 0.0); (num(t35090) - f2024(k0_19023, m3_18884)); })), Value(f2025(k0_19023, gy_19008, M1_19009))}; invoke(t35088, NM(148), SITE(22545), t35089, uint32_t(2)); }); });
(void)({ const Value t35091 = c2_17911->v; ({ const Value t35092[] = {({ Value t35093 = element(M1_19009, 0.0); add(t35093, Value(f2024(k1_19024, m3_18884))); }), Value(f2025(k1_19024, gy_19008, M1_19009))}; invoke(t35091, NM(147), SITE(22546), t35092, uint32_t(2)); }); });
(void)({ const Value t35094 = c2_17911->v; ({ const Value t35095[] = {({ Value t35096 = element(M1_19009, 0.0); add(t35096, Value(f2024(k0_19023, m3_18884))); }), Value(f2025(k0_19023, gy_19008, M1_19009))}; invoke(t35094, NM(148), SITE(22547), t35095, uint32_t(2)); }); });
(void)({ const Value t35097 = c2_17911->v; ({ const Value t35098[] = {Value(({ Value t35099 = element(M1_19009, 0.0); (num(t35099) - f2024(k1_19024, m3_18884)); })), Value(f2025(k1_19024, gy_19008, M1_19009))}; invoke(t35097, NM(147), SITE(22548), t35098, uint32_t(2)); }); });
}
} }
(void)({ const Value t35100 = c2_17911->v; ({ const Value t35101[] = {Value((num(element(M1_19009, 0.0)) - (4.0 * m3_18884))), element(M1_19009, 1.0)}; invoke(t35100, NM(148), SITE(22549), t35101, uint32_t(2)); }); });
(void)({ const Value t35102 = c2_17911->v; ({ const Value t35103[] = {add(element(M1_19009, 0.0), Value((4.0 * m3_18884))), element(M1_19009, 1.0)}; invoke(t35102, NM(147), SITE(22550), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_17911->v; invoke(t35104, NM(145), SITE(22551), nullptr, uint32_t(0)); });
(void)({ const Value t35105 = c2_17911->v; invoke(t35105, NM(141), SITE(22552), nullptr, uint32_t(0)); });
{ double e_19027 = 0.0;
for (; (e_19027 <= 10.0); (e_19027 = (e_19027 + 1.0))) {
(void)({ const Value t35107 = c2_17911->v; ({ Arr* t35108 = array(1); spread(t35108, f2023(M0_19007, M1_19009, 12.0, (e_19027 / 10.0), m3_18884)); const Value t35108r = invoke(t35107, NM(147), SITE(22553), t35108->a, uint32_t(t35108->n)); keep(t35108); t35108r; }); });
} }
(void)({ const Value t35109 = c2_17911->v; invoke(t35109, NM(145), SITE(22554), nullptr, uint32_t(0)); });
{ double e_19028 = 0.0;
for (; (e_19028 < 12.0); (e_19028 = (e_19028 + 1.0))) {
{
(void)({ Value t35112 = c2_17911->v; ({ const double t35111 = (num(ga0_19012) * (1.0 - ((e_19028 + 0.5) / 12.0))); set(t35112, NM(163), Value(t35111), SITE(22555)); t35111; }); });
(void)({ const Value t35113 = c2_17911->v; invoke(t35113, NM(141), SITE(22556), nullptr, uint32_t(0)); });
(void)({ const Value t35114 = c2_17911->v; ({ Arr* t35115 = array(1); spread(t35115, f2023(M1_19009, M22_19010, 20.0, (e_19028 / 12.0), m3_18884)); const Value t35115r = invoke(t35114, NM(148), SITE(22557), t35115->a, uint32_t(t35115->n)); keep(t35115); t35115r; }); });
(void)({ const Value t35116 = c2_17911->v; ({ Arr* t35117 = array(1); spread(t35117, f2023(M1_19009, M22_19010, 20.0, ((e_19028 + 1.0) / 12.0), m3_18884)); const Value t35117r = invoke(t35116, NM(147), SITE(22558), t35117->a, uint32_t(t35117->n)); keep(t35117); t35117r; }); });
(void)({ const Value t35118 = c2_17911->v; invoke(t35118, NM(145), SITE(22559), nullptr, uint32_t(0)); });
}
} }
for (Walk t35119(listed({Value(0.0), Value(0.5)})); t35119.next();) { Value p_19029 = t35119.now();
{
double u_19030 = std::fabs(((Jmod(num(add(Value((num(time_17926->v) / 240.0)), p_19029)), 1.0) * 2.0) - 1.0)); const Value t35120 = listOf(((u_19030 < 0.5) ? f2023(M0_19007, M1_19009, 12.0, (u_19030 * 2.0), m3_18884) : f2023(M1_19009, M22_19010, 20.0, ((u_19030 * 2.0) - 1.0), m3_18884))); Value gx_19031 = element(t35120, 0.0); Value g1_19032 = element(t35120, 1.0);
(void)({ Value t35123 = c2_17911->v; ({ const double t35122 = (num(ga0_19012) * (1.0 - num(({ const Value t35121[] = {Value(u_19030), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t35121, uint32_t(3)); })))); set(t35123, NM(163), Value(t35122), SITE(22560)); t35122; }); });
if (less(get(c2_17911->v, NM(163), SITE(22561)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t35124 = col_18891; set(c2_17911->v, NM(49), t35124, SITE(22562)); t35124; });
(void)({ const Value t35125 = c2_17911->v; invoke(t35125, NM(141), SITE(22563), nullptr, uint32_t(0)); });
(void)({ const Value t35126 = c2_17911->v; ({ const Value t35127[] = {gx_19031, g1_19032}; invoke(t35126, NM(148), SITE(22564), t35127, uint32_t(2)); }); });
(void)({ const Value t35128 = c2_17911->v; ({ const Value t35129[] = {gx_19031, add(g1_19032, Value(4.0))}; invoke(t35128, NM(147), SITE(22565), t35129, uint32_t(2)); }); });
(void)({ const Value t35130 = c2_17911->v; ({ const Value t35131[] = {Value((num(gx_19031) - 3.0)), add(g1_19032, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t35130, NM(235), SITE(22566), t35131, uint32_t(4)); }); });
(void)f2019(c2_17911);
(void)({ Value t35133 = c2_17911->v; ({ const Value t35132 = f2017(Value(0.9), undefined, L3_17968, r_18887, win3_17988, haze2_18888, i_18883); set(t35133, NM(49), t35132, SITE(22567)); t35132; }); });
(void)({ const Value t35134 = c2_17911->v; ({ const Value t35135[] = {Value((num(gx_19031) - 2.0)), add(g1_19032, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t35134, NM(243), SITE(22568), t35135, uint32_t(4)); }); });
}
}
(void)({ const Value t35136 = ga0_19012; set(c2_17911->v, NM(163), t35136, SITE(22569)); t35136; });
{
double yb_19033 = (({ double t35140 = ({ Value t35139 = ({ const Value t35137 = land_17929->v; ({ const Value t35138[] = {Value((num(get(i_18883, NM(64), SITE(22570))) - 131.0)), get(i_18883, NM(88), SITE(22571))}; invoke(t35137, NM(6), SITE(22572), t35138, uint32_t(2)); }); }); f2155(t35139, get(i_18883, NM(88), SITE(22573)), yh_17944, H0_17941, f3_17932, dz_17924); }); (t35140 - num(y_18886->v)); }) + 2.0);
(void)({ const Value t35141 = c2_17911->v; invoke(t35141, NM(141), SITE(22574), nullptr, uint32_t(0)); });
(void)({ Value t35143 = c2_17911->v; ({ const Value t35142 = f2015(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t35143, NM(49), t35142, SITE(22575)); t35142; }); });
(void)f2018(Value((-142.0)), Value(((-yb_19033) / m3_18884)), Value(24.0), Value((17.0 + (yb_19033 / m3_18884))), c2_17911, X_18885, m3_18884, y_18886);
(void)f2019(c2_17911);
(void)({ const Value t35144 = c2_17911->v; invoke(t35144, NM(141), SITE(22576), nullptr, uint32_t(0)); });
(void)({ const Value t35145 = c2_17911->v; ({ const Value t35146[] = {Value((num(X_18885->v) - (145.0 * m3_18884))), Value((num(y_18886->v) - (17.0 * m3_18884)))}; invoke(t35145, NM(148), SITE(22577), t35146, uint32_t(2)); }); });
(void)({ const Value t35147 = c2_17911->v; ({ const Value t35148[] = {Value((num(X_18885->v) - (139.0 * m3_18884))), Value((num(y_18886->v) - (24.0 * m3_18884)))}; invoke(t35147, NM(147), SITE(22578), t35148, uint32_t(2)); }); });
(void)({ const Value t35149 = c2_17911->v; ({ const Value t35150[] = {Value((num(X_18885->v) - (115.0 * m3_18884))), Value((num(y_18886->v) - (21.0 * m3_18884)))}; invoke(t35149, NM(147), SITE(22579), t35150, uint32_t(2)); }); });
(void)({ const Value t35151 = c2_17911->v; ({ const Value t35152[] = {Value((num(X_18885->v) - (115.0 * m3_18884))), Value((num(y_18886->v) - (17.0 * m3_18884)))}; invoke(t35151, NM(147), SITE(22580), t35152, uint32_t(2)); }); });
(void)({ Value t35154 = c2_17911->v; ({ const Value t35153 = f2015(get(G.MAT_1549, NM(1410), SITE(22581)), undefined, tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t35154, NM(49), t35153, SITE(22582)); t35153; }); });
(void)f2019(c2_17911);
(void)({ Value t35156 = c2_17911->v; ({ const Value t35155 = f2017(Value(0.8), undefined, L3_17968, r_18887, win3_17988, haze2_18888, i_18883); set(t35156, NM(49), t35155, SITE(22583)); t35155; }); });
{ double e_19034 = 0.0;
for (; (e_19034 < 4.0); (e_19034 = (e_19034 + 1.0))) {
(void)({ const Value t35158 = c2_17911->v; ({ const Value t35159[] = {Value(({ Value t35160 = X_18885->v; (num(t35160) - ((138.0 - (e_19034 * 5.0)) * m3_18884)); })), Value((num(y_18886->v) - (8.0 * m3_18884))), Value((2.6 * m3_18884)), Value((2.4 * m3_18884))}; invoke(t35158, NM(243), SITE(22584), t35159, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W8_19035 = (260.0 + (420.0 * num(f2014(Value(1.0), undefined, i_18883)))); double T5_19036 = ({ double t35161 = (150.0 + (130.0 * num(f2014(Value(2.0), undefined, i_18883)))); (t35161 * (less(f2014(Value(3.0), undefined, i_18883), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_19037 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t35162 = c2_17911->v; invoke(t35162, NM(141), SITE(22585), nullptr, uint32_t(0)); });
(void)({ const Value t35163 = l_19037; ({ const Value t35164[] = {Value(function(w2026, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(X_18885), 0), Value(W8_19035), Value(m3_18884), Value(reinterpret_cast<uint64_t>(y_18886), 0), Value(T5_19036)}, 2))}; invoke(t35163, NM(12), SITE(22586), t35164, uint32_t(1)); }); });
(void)f2019(c2_17911);
(void)({ const Value t35165 = c2_17911->v; invoke(t35165, NM(54), SITE(22587), nullptr, uint32_t(0)); });
(void)({ const double t35166 = 0.4; set(c2_17911->v, NM(163), Value(t35166), SITE(22588)); t35166; });
(void)({ const Value t35167 = c2_17911->v; invoke(t35167, NM(141), SITE(22589), nullptr, uint32_t(0)); });
(void)({ const Value t35168 = c2_17911->v; ({ const Value t35169[] = {Value((num(X_18885->v) - (((0.8 * W8_19035) * 0.5) * m3_18884))), Value((num(y_18886->v) - ((0.8 * T5_19036) * m3_18884)))}; invoke(t35168, NM(148), SITE(22590), t35169, uint32_t(2)); }); });
(void)({ const Value t35170 = c2_17911->v; ({ const Value t35171[] = {add(X_18885->v, Value((((0.66 * W8_19035) * 0.5) * m3_18884))), Value((num(y_18886->v) - ((0.79 * T5_19036) * m3_18884)))}; invoke(t35170, NM(147), SITE(22591), t35171, uint32_t(2)); }); });
{ double e_19041 = 0.0;
for (; (e_19041 < 7.0); (e_19041 = (e_19041 + 1.0))) {
{
double a2_19042 = ((-0.7) + (1.3 * num(f2014(Value(5.0), Value(e_19041), i_18883))));
(void)({ const Value t35173 = c2_17911->v; ({ const Value t35174[] = {add(X_18885->v, Value((((a2_19042 * W8_19035) * 0.5) * m3_18884))), Value((num(y_18886->v) - ((0.78 * T5_19036) * m3_18884)))}; invoke(t35173, NM(148), SITE(22592), t35174, uint32_t(2)); }); });
(void)({ const Value t35175 = c2_17911->v; ({ const Value t35176[] = {add(X_18885->v, Value((((a2_19042 * W8_19035) * 0.5) * m3_18884))), Value(({ Value t35177 = y_18886->v; (num(t35177) - (((0.45 + (0.15 * num(f2014(Value(6.0), Value(e_19041), i_18883)))) * T5_19036) * m3_18884)); }))}; invoke(t35175, NM(147), SITE(22593), t35176, uint32_t(2)); }); });
}
} }
(void)({ const Value t35178 = c2_17911->v; invoke(t35178, NM(145), SITE(22594), nullptr, uint32_t(0)); });
(void)({ const Value t35179 = c2_17911->v; invoke(t35179, NM(61), SITE(22595), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_19043 = 0.0;
for (; (j_19043 < 4.0); (j_19043 = (j_19043 + 1.0))) {
{
double a2_19044 = ((j_19043 - 1.5) * 70.0); double R3_19045 = (12.5 * m3_18884);
(void)({ const Value t35181 = c2_17911->v; invoke(t35181, NM(141), SITE(22596), nullptr, uint32_t(0)); });
(void)({ const Value t35182 = c2_17911->v; ({ const Value t35183[] = {add(X_18885->v, Value(((a2_19044 - 5.0) * m3_18884))), add(y_18886->v, Value(2.0))}; invoke(t35182, NM(148), SITE(22597), t35183, uint32_t(2)); }); });
(void)({ const Value t35184 = c2_17911->v; ({ const Value t35185[] = {add(X_18885->v, Value((a2_19044 * m3_18884))), Value((num(y_18886->v) - (13.0 * m3_18884)))}; invoke(t35184, NM(147), SITE(22598), t35185, uint32_t(2)); }); });
(void)({ const Value t35186 = c2_17911->v; ({ const Value t35187[] = {add(X_18885->v, Value(((a2_19044 + 5.0) * m3_18884))), add(y_18886->v, Value(2.0))}; invoke(t35186, NM(147), SITE(22599), t35187, uint32_t(2)); }); });
(void)({ const Value t35188 = c2_17911->v; invoke(t35188, NM(145), SITE(22600), nullptr, uint32_t(0)); });
(void)({ const Value t35189 = c2_17911->v; invoke(t35189, NM(141), SITE(22601), nullptr, uint32_t(0)); });
(void)({ const Value t35190 = c2_17911->v; ({ const Value t35191[] = {add(X_18885->v, Value((a2_19044 * m3_18884))), Value((num(y_18886->v) - (17.0 * m3_18884))), Value(R3_19045), Value((R3_19045 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t35190, NM(142), SITE(22602), t35191, uint32_t(7)); }); });
(void)({ const Value t35192 = c2_17911->v; invoke(t35192, NM(146), SITE(22603), nullptr, uint32_t(0)); });
(void)f2019(c2_17911);
(void)({ const Value t35193 = c2_17911->v; invoke(t35193, NM(141), SITE(22604), nullptr, uint32_t(0)); });
(void)({ const Value t35194 = c2_17911->v; ({ const Value t35195[] = {add(X_18885->v, Value((a2_19044 * m3_18884))), Value((num(y_18886->v) - (17.0 * m3_18884)))}; invoke(t35194, NM(148), SITE(22605), t35195, uint32_t(2)); }); });
(void)({ const Value t35196 = c2_17911->v; ({ const Value t35197[] = {add(X_18885->v, Value(((a2_19044 - 7.0) * m3_18884))), Value((num(y_18886->v) - (25.0 * m3_18884)))}; invoke(t35196, NM(147), SITE(22606), t35197, uint32_t(2)); }); });
(void)({ const Value t35198 = c2_17911->v; invoke(t35198, NM(145), SITE(22607), nullptr, uint32_t(0)); });
}
} }
(void)f2020(Value((-105.0)), Value(30.0), undefined, L3_17968, m3_18884, haze2_18888, c2_17911, X_18885, y_18886);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t35200; t35200 = ({ const Value t35201 = get(get(world_17913, NM(63), SITE(22608)), NM(1345), SITE(22609)); if (t35201.none()) goto L35199; const Value t35202 = element(t35201, get(i_18883, NM(149), SITE(22610))); if (t35202.none()) goto L35199; ({ const Value t35203[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), i_18883, made(SHAPE(383), {X_18885->v, y_18886->v, Value(m3_18884), r_18887, Value(haze2_18888), mat5_18889, line9_18893, soil_18892, lit6_18894, done2_18897, red_18899, box__18896, Value(blink2_18898)})}; call(t35202, t35201, t35203, uint32_t(3)); }); }); L35199: t35200; });
}
} }
return undefined;
}
// fits3 54131
bool f2028(double X_19049, Value z_19050, Value what_19051, bool far6_19052, Value RR_19053, Value world_17913, Box* land_17929, Value rill_17989, Box* seaNow_18033) { 
return (!truthy(({ const Value t35303 = ({ const bool t35295 = less(z_19050, Value(45.0), 1); !t35295 ? Value(t35295) : (truthy(({ Value t35292; t35292 = ({ const Value t35293 = get(get(world_17913, NM(63), SITE(22645)), NM(1412), SITE(22646)); if (t35293.none()) goto L35291; ({ const Value t35294[] = {what_19051}; invoke(t35293, NM(10), SITE(22647), t35294, uint32_t(1)); }); }); L35291: t35292; })) ? Value(({ Value t35268 = ({ const Value t35265 = land_17929->v; ({ const Value t35266[] = {Value(X_19049), z_19050}; invoke(t35265, NM(6), SITE(22635), t35266, uint32_t(2)); }); }); less(t35268, Value((num(({ const Value t35267 = rill_17989; truthy(t35267) ? t35267 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35288; t35288 = ({ const Value t35289 = get(get(world_17913, NM(63), SITE(22642)), NM(1411), SITE(22643)); if (t35289.none()) goto L35287; ({ const Value t35290[] = {what_19051}; invoke(t35289, NM(10), SITE(22644), t35290, uint32_t(1)); }); }); L35287: t35288; })) ? Value(({ Value t35272 = ({ const Value t35269 = land_17929->v; ({ const Value t35270[] = {Value(X_19049), z_19050}; invoke(t35269, NM(6), SITE(22636), t35270, uint32_t(2)); }); }); less(t35272, add(({ const Value t35271 = rill_17989; truthy(t35271) ? t35271 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35286 = ({ const Value t35283 = ({ const Value t35280 = ({ const Value t35275 = seaNow_18033->v; !truthy(t35275) ? t35275 : Value(less(({ const Value t35273 = land_17929->v; ({ const Value t35274[] = {Value(X_19049), z_19050}; invoke(t35273, NM(6), SITE(22637), t35274, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35280) ? t35280 : ({ const Value t35279 = rill_17989; !truthy(t35279) ? t35279 : Value(({ Value t35278 = ({ const Value t35276 = land_17929->v; ({ const Value t35277[] = {Value(X_19049), z_19050}; invoke(t35276, NM(6), SITE(22638), t35277, uint32_t(2)); }); }); less(t35278, add(rill_17989, Value(1.0)), 0); })); }); }); truthy(t35283) ? t35283 : Value(less(({ const Value t35281 = land_17929->v; ({ const Value t35282[] = {Value(X_19049), z_19050}; invoke(t35281, NM(278), SITE(22639), t35282, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35286) ? t35286 : ({ const Value t35284 = get(land_17929->v, NM(309), SITE(22640)); ({ const Value t35285[] = {Value(X_19049), z_19050}; invoke(t35284, NM(468), SITE(22641), t35285, uint32_t(2)); }); }); }))); }); truthy(t35303) ? t35303 : ({ const Value t35302 = get(RR_19053, NM(17), SITE(22648)); !truthy(t35302) ? t35302 : Value((truthy(({ const Value t35300 = what_19051; ({ const Value t35301[] = {TX(194)}; invoke(t35300, NM(331), SITE(22651), t35301, uint32_t(1)); }); })) ? less(({ const Value t35296 = land_17929->v; ({ const Value t35297[] = {Value(X_19049)}; invoke(t35296, NM(17), SITE(22649), t35297, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_19051, TX(1773)) && less(({ const Value t35298 = land_17929->v; ({ const Value t35299[] = {Value(X_19049)}; invoke(t35298, NM(17), SITE(22650), t35299, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_19050, Value(52.0), 1) && far6_19052) && !truthy(({ Value t35305; t35305 = ({ const Value t35306 = get(get(world_17913, NM(63), SITE(22652)), NM(1412), SITE(22653)); if (t35306.none()) goto L35304; ({ const Value t35307[] = {what_19051}; invoke(t35306, NM(10), SITE(22654), t35307, uint32_t(1)); }); }); L35304: t35305; }))) && f2027(X_19049, z_19050, world_17913, land_17929)));
}
// jag 54433
double f2057(Value X_19275, double e_19276, Value world_17913) { Globals& G = *now_; if (missing(e_19276)) e_19276 = 0.0; 
return ({ double t36022 = (0.55 * num(({ const Value t36020[] = {get(world_17913, NM(86), SITE(23088)), Value((985.0 + e_19276)), Value((num(X_19275) / 7.0))}; call(G.noise_30, undefined, t36020, uint32_t(3)); }))); (t36022 + (0.3 * num(({ const Value t36021[] = {get(world_17913, NM(86), SITE(23089)), Value((990.0 + e_19276)), Value((num(X_19275) / 2.3))}; call(G.noise_30, undefined, t36021, uint32_t(3)); })))); });
}
// ok2 54739
bool f2065(double X_19330, Box* near13_18051, Box* blocked_18057, Value bridges_18052, Box* stop2_18055, Box* tunnels_18053, Box* stations_18054) { Globals& G = *now_; 
return ((((!truthy(({ const Value t36056 = near13_18051->v; ({ const Value t36057[] = {Value(function(w2066, "", 1, {Value(X_19330)}, 2))}; invoke(t36056, NM(8), SITE(23105), t36057, uint32_t(1)); }); })) && !f2205(Value(X_19330), tunnels_18053, stations_18054)) && !truthy(({ const Value t36058 = bridges_18052; ({ const Value t36059[] = {Value(function(w2067, "", 1, {Value(X_19330)}, 2))}; invoke(t36058, NM(8), SITE(23106), t36059, uint32_t(1)); }); }))) && !truthy(({ const Value t36061 = stop2_18055->v; !truthy(t36061) ? t36061 : Value(({ double t36060 = std::fabs((X_19330 - num(get(stop2_18055->v, NM(64), SITE(23107))))); less(Value(t36060), add(get(G.STOP_554, NM(80), SITE(23108)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t36062 = near13_18051->v; ({ const Value t36063[] = {Value(function(w2068, "", 1, {Value(X_19330)}, 2))}; invoke(t36062, NM(8), SITE(23109), t36063, uint32_t(1)); }); })));
}
// function 54900
Value w2091(const Call& c) { (void)c;     Value q2_19436 = c[0]; 
return q2_19436;
}
// tone3 52006
Value f2174(Value z_19980, Value q2_19981, Box* ground4_18001, Box* L3_17968, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; if (missing(q2_19981)) q2_19981 = ground4_18001->v; 
return ({ const Value t37774[] = {q2_19981, get(L3_17968->v, NM(312), SITE(24105)), Value(f2173(z_19980, airy2_18006, L3_17968, st4_17914, here3_17939))}; call(G.mixc_1469, undefined, t37774, uint32_t(3)); });
}
Value w2174(const Call& c) { (void)c; Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_17914 = c.fn->held_()[3]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2174(c[0], c[1], ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939)); }
// at14 55911
Value f2272(double i_20507, Value H6_20476, double i0_20473, double R3_20472) { 
return element(H6_20476, ((i_20507 - i0_20473) + R3_20472));
}
// crust 60801
Value f2389(Value K_21220) { Globals& G = *now_; 
const Value t40022 = K_21220; needObject(t40022); Value c2_21221 = get(t40022, NM(110), SITE(25602)); Value css11_21222 = get(t40022, NM(198), SITE(25603)); Value L3_21223 = get(t40022, NM(154), SITE(25604)); Value mixc14_21224 = get(t40022, NM(199), SITE(25605)); Value sd_21225 = get(get(K_21220, NM(101), SITE(25606)), NM(86), SITE(25607)); Value zs_21226 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_21227 = ({ const Value t40023[] = {K_21220, TX(1885)}; call(G.share_1795, undefined, t40023, uint32_t(2)); }); Value land_21228 = get(K_21220, NM(63), SITE(25608)); Value edge5_21229 = ({ const Value t40024[] = {({ const Value t40025 = L3_21223; ({ const Value t40026[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t40025, NM(237), SITE(25609), t40026, uint32_t(1)); }); }), get(L3_21223, NM(63), SITE(25610)), Value(0.3)}; call(mixc14_21224, undefined, t40024, uint32_t(3)); }); Value l_21230 = Value(array());

{ double e_21236 = 0.0;
for (; (e_21236 < 13.0); (e_21236 = (e_21236 + 1.0))) {
{
Value z_21237 = element(zs_21226, e_21236); double G15_21238 = (5.6 + (num(z_21237) * 0.034)); double m3_21239 = ({ Value t40028 = get(K_21220, NM(166), SITE(25611)); (num(t40028) / num(add(z_21237, get(K_21220, NM(257), SITE(25612))))); }); Value xl_21240 = ({ const Value t40029 = K_21220; ({ const Value t40030[] = {get(K_21220, NM(64), SITE(25613)), z_21237}; invoke(t40029, NM(268), SITE(25614), t40030, uint32_t(2)); }); }); double j0_21241 = (std::floor((({ Value t40031 = get(K_21220, NM(64), SITE(25615)); (num(t40031) - (((num(xl_21240) - num(get(get(K_21220, NM(212), SITE(25616)), NM(0), SITE(25617)))) + 20.0) / m3_21239)); }) / G15_21238)) - 1.0); double j1_21242 = (std::ceil((num(({ Value t40032 = get(K_21220, NM(64), SITE(25618)); add(t40032, Value(((num(add(get(K_21220, NM(272), SITE(25619)), Value(20.0))) - num(xl_21240)) / m3_21239))); })) / G15_21238)) + 1.0);
(void)({ const Value t40033 = c2_21221; invoke(t40033, NM(141), SITE(25620), nullptr, uint32_t(0)); });
double any2_21244 = 0.0;
{ double j_21247 = j0_21241;
for (; (j_21247 <= j1_21242); (j_21247 = (j_21247 + 1.0))) {
{
const Value t40036 = listOf(({ double t40035 = e_21236; f2390(t40035, j_21247, z_21237, sd_21225, zs_21226); })); Value X_21248 = element(t40036, 0.0); Value z1_21249 = element(t40036, 1.0);
if ((less(({ const Value t40037[] = {X_21248}; call(on13_21227, undefined, t40037, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_21248) - num(get(K_21220, NM(64), SITE(25621))))) > 1500.0))) {
continue;
}
const Value t40039 = listOf(({ double t40038 = e_21236; f2390(t40038, (j_21247 + 1.0), z_21237, sd_21225, zs_21226); })); Value Xb_21250 = element(t40039, 0.0); Value zb_21251 = element(t40039, 1.0); double G22_21252 = (5.6 + (num(element(zs_21226, (e_21236 + 1.0))) * 0.034)); double k_21253 = Jround(({ double t40040 = (num(X_21248) / G22_21252); (t40040 - (0.5 * double(i32((e_21236 + 1.0)) & i32(1.0)))); })); const Value t40042 = listOf(({ double t40041 = (e_21236 + 1.0); f2390(t40041, k_21253, element(zs_21226, (e_21236 + 1.0)), sd_21225, zs_21226); })); Value Xc_21254 = element(t40042, 0.0); Value zc_21255 = element(t40042, 1.0); Value x_21256 = ({ const Value t40043 = K_21220; ({ const Value t40044[] = {X_21248, z1_21249}; invoke(t40043, NM(268), SITE(25622), t40044, uint32_t(2)); }); }); Value yy_21257 = f2391(X_21248, z1_21249, K_21220, land_21228);
(void)({ const Value t40045 = c2_21221; ({ const Value t40046[] = {({ const Value t40047 = K_21220; ({ const Value t40048[] = {Xb_21250, zb_21251}; invoke(t40047, NM(268), SITE(25623), t40048, uint32_t(2)); }); }), f2391(Xb_21250, zb_21251, K_21220, land_21228)}; invoke(t40045, NM(148), SITE(25624), t40046, uint32_t(2)); }); });
(void)({ const Value t40049 = c2_21221; ({ const Value t40050[] = {x_21256, yy_21257}; invoke(t40049, NM(147), SITE(25625), t40050, uint32_t(2)); }); });
if ((e_21236 < 12.0)) {
(void)({ const Value t40051 = c2_21221; ({ const Value t40052[] = {({ const Value t40053 = K_21220; ({ const Value t40054[] = {Xc_21254, zc_21255}; invoke(t40053, NM(268), SITE(25626), t40054, uint32_t(2)); }); }), f2391(Xc_21254, zc_21255, K_21220, land_21228)}; invoke(t40051, NM(147), SITE(25627), t40052, uint32_t(2)); }); });
}
(void)(any2_21244 = 1.0);
}
} }
if (!truthy(any2_21244)) {
continue;
}
(void)({ const Value t40057 = ({ const Value t40055[] = {edge5_21229, Value(({ double t40056 = (0.5 * (1.0 - (e_21236 / 17.0))); (t40056 * (1.0 - (num(get(K_21220, NM(349), SITE(25628))) * 0.5))); }))}; call(css11_21222, undefined, t40055, uint32_t(2)); }); set(c2_21221, NM(140), t40057, SITE(25629)); t40057; });
(void)({ const double t40058 = Jmax(0.7, (0.12 * m3_21239)); set(c2_21221, NM(144), Value(t40058), SITE(25630)); t40058; });
(void)({ const Value t40059 = c2_21221; invoke(t40059, NM(145), SITE(25631), nullptr, uint32_t(0)); });
}
} }
(void)({ l_21230; undefined; });
return undefined;
}
// r 61463
Value f2463(Value n3_21706, Value sd_21694, Box* i_21700) { Globals& G = *now_; 
return ({ const Value t41011[] = {sd_21694, add(Value(1895.0), n3_21706), i_21700->v}; call(G.hash_29, undefined, t41011, uint32_t(3)); });
}
Value w2463(const Call& c) { (void)c; const Value sd_21694 = c.fn->held_()[0]; Box* i_21700 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2463(c[0], sd_21694, i_21700)); }
// q2 66758
Value f2522(double n3_22126, Value s2_22115) { Globals& G = *now_; 
return ({ const Value t41971[] = {s2_22115, Value(n3_22126)}; call(G.hash_29, undefined, t41971, uint32_t(2)); });
}
// function 68400
Value w2555(const Call& c) { (void)c;   const double W8_22319 = num(c.fn->held_()[0]);  Value __22340 = c[0]; Value e_22341 = c[1]; 
return listed({listed({Value(((W8_22319 * num(e_22341)) / 12.0)), Value(3.3)}), listed({Value(((W8_22319 * num(e_22341)) / 12.0)), Value(4.2)})});
}
// hall4 69411
Value f2610(double a2_22832, double b_22833, double h4_22834, double n3_22835, Value P14_22806, Value K_22805, Value L3_22813, Value r_22807, bool big3_22820, Value mat5_22808, Value q22_22818, Value i_22809) { Globals& G = *now_; 
(void)({ const Value t43418 = P14_22806; ({ const Value t43419[] = {Value(a2_22832), Value(0.15), Value(b_22833), Value(h4_22834), ({ const Value t43420 = K_22805; ({ const Value t43421[] = {({ const Value t43422 = K_22805; ({ const Value t43423[] = {({ const Value t43424 = L3_22813; ({ const Value t43425[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t43424, NM(237), SITE(27691), t43425, uint32_t(1)); }); }), G.WARM10_2038, Value(({ double t43430 = (0.72 * num(get(L3_22813, NM(189), SITE(27692)))); (t43430 * num(({ const Value t43426 = L3_22813; ({ const Value t43427[] = {({ const Value t43428[] = {Value((30.0 + n3_22835))}; call(r_22807, undefined, t43428, uint32_t(1)); }), ({ const Value t43429[] = {Value((33.0 + n3_22835))}; call(r_22807, undefined, t43429, uint32_t(1)); })}; invoke(t43426, NM(239), SITE(27693), t43427, uint32_t(2)); }); }))); }))}; invoke(t43422, NM(199), SITE(27694), t43423, uint32_t(3)); }); })}; invoke(t43420, NM(198), SITE(27695), t43421, uint32_t(1)); }); })}; invoke(t43418, NM(212), SITE(27696), t43419, uint32_t(5)); }); });
if (big3_22820) {
{
(void)({ const Value t43431 = P14_22806; ({ const Value t43432[] = {Value(a2_22832), Value(0.15), Value((b_22833 * 0.16)), Value(h4_22834), ({ const Value t43433[] = {({ const Value t43434 = q22_22818; ({ const Value t43435[] = {Value(function(w2611, "", 1, {}, 2))}; invoke(t43434, NM(41), SITE(27697), t43435, uint32_t(1)); }); })}; call(mat5_22808, undefined, t43433, uint32_t(1)); })}; invoke(t43431, NM(212), SITE(27698), t43432, uint32_t(5)); }); });
(void)({ const Value t43436 = P14_22806; ({ const Value t43437[] = {Value((a2_22832 + (b_22833 * 0.84))), Value(0.15), Value((b_22833 * 0.16)), Value(h4_22834), ({ const Value t43438[] = {({ const Value t43439 = q22_22818; ({ const Value t43440[] = {Value(function(w2612, "", 1, {}, 2))}; invoke(t43439, NM(41), SITE(27699), t43440, uint32_t(1)); }); })}; call(mat5_22808, undefined, t43438, uint32_t(1)); })}; invoke(t43436, NM(212), SITE(27700), t43437, uint32_t(5)); }); });
{ double e_22838 = 0.0;
for (; (e_22838 < 3.0); (e_22838 = (e_22838 + 1.0))) {
(void)({ const Value t43442 = P14_22806; ({ const Value t43443[] = {Value((a2_22832 + (b_22833 * (0.24 + (0.2 * e_22838))))), Value(0.2), Value((b_22833 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t43444[] = {i_22809, Value(e_22838), Value(n3_22835)}; call(G.hash_29, undefined, t43444, uint32_t(3)); }))))), ({ const Value t43445[] = {({ Value t43446 = G.CLOTHS_2042; element(t43446, Jmod(double(i32(num(add(Value(((e_22838 * 3.0) + n3_22835)), i_22809))) & i32(1023.0)), 10.0)); })}; call(mat5_22808, undefined, t43445, uint32_t(1)); }), Value(false)}; invoke(t43442, NM(212), SITE(27701), t43443, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 70199
Value w2664(const Call& c) { (void)c;   const double m3_23174 = num(c.fn->held_()[0]);  Value q2_23200 = c[0]; 
return Value(({ Value t44201 = element(q2_23200, 1.0); (num(t44201) - (num(element(q2_23200, 2.0)) * m3_23174)); }));
}
// wave 70314
double f2676(Value p_23305, Value K_23268, Value sd_23285) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t44354 = ({ double t44352 = (num(get(K_23268, NM(105), SITE(28275))) * 0.7); (t44352 + (num(element(p_23305, 2.0)) * 0.06)); }); (t44354 + (2.0 * num(({ const Value t44353[] = {sd_23285, Value(1970.0), Value((num(element(p_23305, 2.0)) / 40.0))}; call(G.noise_30, undefined, t44353, uint32_t(3)); })))); })))));
}
// function 72463
Value w2727(const Call& c) { (void)c;      
return null;
}
// windows3 72621
Value f2741(double a2_23927, double b_23928, double w_23929, double h4_23930, double cols_23931, double rows3_23932, Value dark4_23933, double k0_23934, double i_23918, Value c2_23922, Value P14_23915, Value K_23914, Value L3_23921) { Globals& G = *now_; 
Value q2_23935 = Value(object());
{ double e_23938 = 0.0;
for (; (e_23938 < rows3_23932); (e_23938 = (e_23938 + 1.0))) {
{ double k_23939 = 0.0;
for (; (k_23939 < cols_23931); (k_23939 = (k_23939 + 1.0))) {
{
Value v_23940 = ({ const Value t45858[] = {Value(i_23918), Value(((e_23938 * 17.0) + k0_23934)), Value(k_23939)}; call(G.hash_29, undefined, t45858, uint32_t(3)); }); double key7_23941 = std::floor((num(v_23940) * 6.0));
(void)({ const Value t45862 = ({ const Value t45860 = q2_23935; const Value t45861 = Value(key7_23941); Value t45859 = element(t45860, t45861); if (!truthy(t45859)) { t45859 = Value(array()); put(t45860, t45861, t45859); } t45859; }); ({ const Value t45863[] = {listed({Value((a2_23927 + (((k_23939 + 0.16) * w_23929) / cols_23931))), Value((b_23928 + (((e_23938 + 0.24) * h4_23930) / rows3_23932)))})}; invoke(t45862, NM(5), SITE(29063), t45863, uint32_t(1)); }); });
}
} }
} }
double ww_23936 = ((w_23929 / cols_23931) * 0.68); double hh_23937 = ((h4_23930 / rows3_23932) * 0.56);
for (Keys t45864(q2_23935); t45864.next();) { Value key7_23942 = t45864.now();
{
(void)({ const Value t45865 = c2_23922; invoke(t45865, NM(141), SITE(29064), nullptr, uint32_t(0)); });
for (Walk t45866(element(q2_23935, key7_23942)); t45866.next();) { const Value t45867 = listOf(t45866.now()); Value x_23943 = element(t45867, 0.0); Value y_23944 = element(t45867, 1.0);
(void)({ const Value t45868 = c2_23922; ({ const Value t45869[] = {({ const Value t45870 = P14_23915; ({ const Value t45871[] = {x_23943}; invoke(t45870, NM(90), SITE(29065), t45871, uint32_t(1)); }); }), ({ const Value t45872 = P14_23915; ({ const Value t45873[] = {add(y_23944, Value(hh_23937))}; invoke(t45872, NM(207), SITE(29066), t45873, uint32_t(1)); }); }), Value((ww_23936 * num(get(P14_23915, NM(200), SITE(29067))))), Value((hh_23937 * num(get(P14_23915, NM(200), SITE(29068)))))}; invoke(t45868, NM(235), SITE(29069), t45869, uint32_t(4)); }); });
}
(void)({ const Value t45884 = ({ const Value t45874 = K_23914; ({ const Value t45875[] = {({ const Value t45876 = K_23914; ({ const Value t45877[] = {({ const Value t45878 = K_23914; ({ const Value t45879[] = {({ const Value t45880 = L3_23921; ({ const Value t45881[] = {dark4_23933}; invoke(t45880, NM(237), SITE(29070), t45881, uint32_t(1)); }); }), get(L3_23921, NM(246), SITE(29071)), Value((0.18 + (0.05 * num(key7_23942))))}; invoke(t45878, NM(199), SITE(29072), t45879, uint32_t(3)); }); }), ((Jmod(num(key7_23942), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM12_2146), Value((0.9 * num(({ const Value t45882 = L3_23921; ({ const Value t45883[] = {Value(((num(key7_23942) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_23942))))}; invoke(t45882, NM(239), SITE(29073), t45883, uint32_t(2)); }); }))))}; invoke(t45876, NM(199), SITE(29074), t45877, uint32_t(3)); }); })}; invoke(t45874, NM(198), SITE(29075), t45875, uint32_t(1)); }); }); set(c2_23922, NM(49), t45884, SITE(29076)); t45884; });
(void)({ const Value t45885 = c2_23922; invoke(t45885, NM(143), SITE(29077), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 74359
Value w2798(const Call& c) { (void)c;   const Value r_24441 = c.fn->held_()[0];  Value a2_24451 = c[0]; 
return (equal(a2_24451, Value(1.0)) ? Value(0.5) : ({ const Value t46880[] = {a2_24451}; call(r_24441, undefined, t46880, uint32_t(1)); }));
}
// function 79415
Value w2835(const Call& c) { (void)c;   const Value c2_24871 = c.fn->held_()[0]; const Value P14_24863 = c.fn->held_()[1]; const Value a2_24864 = c.fn->held_()[2]; const Value h4_24865 = c.fn->held_()[3];  const Value t47680 = listOf(c[0]); Value x_24880 = element(t47680, 0.0); Value y_24881 = element(t47680, 1.0); Value i_24882 = c[1]; 
return ({ const Value t47681 = c2_24871; const Value t47682 = element(t47681, (truthy(i_24882) ? TX(89) : TX(90))); ({ const Value t47683[] = {({ const Value t47684 = P14_24863; ({ const Value t47685[] = {add(a2_24864, Value((num(x_24880) * num(h4_24865))))}; invoke(t47684, NM(90), SITE(30141), t47685, uint32_t(1)); }); }), ({ const Value t47686 = P14_24863; ({ const Value t47687[] = {Value((num(y_24881) * num(h4_24865)))}; invoke(t47686, NM(207), SITE(30142), t47687, uint32_t(1)); }); })}; call(t47682, t47681, t47683, uint32_t(2)); }); });
}
// ok2 80619
bool f2872(double X_25172, Value K_25150) { Globals& G = *now_; 
return less(({ const Value t48263[] = {K_25150, Value(X_25172), TX(2046)}; call(G.share4_2410, undefined, t48263, uint32_t(3)); }), Value(0.6), 1);
}
// drill 86373
Value f3060(Value K_26477, Value Q_26478, Value U2_26479, Value X_26480, Value i_26481) { Globals& G = *now_; 
if (truthy(get(K_26477, NM(1575), SITE(32348)))) {
return ({ const Value t51425[] = {K_26477, Q_26478, TX(2125), G.drill_6057, X_26480, Value(55.0), i_26481, Value(24.0), Value(9.0)}; call(G.still4_2610, undefined, t51425, uint32_t(9)); });
}
double z_26482 = 55.0; const Value t51427 = listOf(({ const Value t51426[] = {K_26477, Q_26478, U2_26479, X_26480, Value(z_26482)}; call(G.spot3_2611, undefined, t51426, uint32_t(5)); })); Value P14_26483 = element(t51427, 0.0); Value m3_26484 = element(t51427, 1.0); Value t_26485 = element(t51427, 2.0); const Value t51428 = K_26477; needObject(t51428); Value c2_26486 = get(t51428, NM(110), SITE(32349)); Value time_26487 = get(t51428, NM(105), SITE(32350));
(void)({ const Value t51429 = P14_26483; ({ const Value t51430[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t51431[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_26485, undefined, t51431, uint32_t(1)); })}; invoke(t51429, NM(461), SITE(32351), t51430, uint32_t(2)); }); });
(void)({ const Value t51432 = P14_26483; ({ const Value t51433[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t51432, NM(213), SITE(32352), t51433, uint32_t(1)); }); });
(void)({ const Value t51434 = P14_26483; ({ const Value t51435[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t51436[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_26485, undefined, t51436, uint32_t(1)); }), Value(true)}; invoke(t51434, NM(212), SITE(32353), t51435, uint32_t(6)); }); });
for (Walk t51437(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t51437.next();) { Value x_26491 = t51437.now();
(void)({ const Value t51438 = P14_26483; ({ const Value t51439[] = {x_26491, Value(0.42), Value(0.4), ({ const Value t51440[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_26485, undefined, t51440, uint32_t(1)); }), Value(true)}; invoke(t51438, NM(215), SITE(32354), t51439, uint32_t(5)); }); });
}
(void)({ const Value t51441 = P14_26483; ({ const Value t51442[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t51443[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26485, undefined, t51443, uint32_t(1)); }), Value(true)}; invoke(t51441, NM(212), SITE(32355), t51442, uint32_t(6)); }); });
(void)({ const Value t51444 = P14_26483; ({ const Value t51445[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t51446 = K_26477; ({ const Value t51447[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t51446, NM(198), SITE(32356), t51447, uint32_t(2)); }); }), Value(true)}; invoke(t51444, NM(212), SITE(32357), t51445, uint32_t(6)); }); });
(void)({ const Value t51448 = P14_26483; ({ const Value t51449[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t51450[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26485, undefined, t51450, uint32_t(1)); }), Value(true)}; invoke(t51448, NM(212), SITE(32358), t51449, uint32_t(6)); }); });
double u_26488 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_26487) * 0.5)), i_26481))))); double tip2_26489 = (1.7 + (0.5 * u_26488)); double y_26490 = 2.3;
(void)({ const Value t51451 = P14_26483; ({ const Value t51452[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_26490)})})}), ({ const Value t51453[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_26485, undefined, t51453, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_26484))))}; invoke(t51451, NM(213), SITE(32359), t51452, uint32_t(3)); }); });
(void)({ const Value t51454 = P14_26483; ({ const Value t51455[] = {Value((-1.6)), Value((y_26490 - 0.16)), Value(1.9), Value(0.34), ({ const Value t51456[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_26485, undefined, t51456, uint32_t(1)); }), Value(true)}; invoke(t51454, NM(212), SITE(32360), t51455, uint32_t(6)); }); });
(void)({ const Value t51457 = P14_26483; ({ const Value t51458[] = {listed({listed({listed({Value(0.2), Value(y_26490)}), listed({Value(tip2_26489), Value(y_26490)})})}), ({ const Value t51459[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_26485, undefined, t51459, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_26484))))}; invoke(t51457, NM(213), SITE(32361), t51458, uint32_t(3)); }); });
(void)({ const double t51460 = 1.0; set(c2_26486, NM(144), Value(t51460), SITE(32362)); t51460; });
{ double e_26492 = 0.0;
for (; (e_26492 < 5.0); (e_26492 = (e_26492 + 1.0))) {
{
double a2_26493 = Jmod(({ double t51462 = (e_26492 / 5.0); (t51462 + (num(time_26487) * 2.0)); }), 1.0);
(void)({ const Value t51463 = P14_26483; ({ const Value t51464[] = {listed({listed({listed({Value((0.3 + (a2_26493 * (tip2_26489 - 0.3)))), Value((y_26490 - 0.1))}), listed({Value((0.4 + (a2_26493 * (tip2_26489 - 0.3)))), Value((y_26490 + 0.1))})})}), ({ const Value t51465[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_26485, undefined, t51465, uint32_t(1)); }), Value(1.0)}; invoke(t51463, NM(213), SITE(32363), t51464, uint32_t(3)); }); });
}
} }
(void)({ const Value t51466[] = {K_26477, P14_26483, Value((tip2_26489 + 0.3)), Value((y_26490 - 0.6)), Value(1.5), m3_26484, i_26481, Value(6.0)}; call(G.dusty_2612, undefined, t51466, uint32_t(8)); });
(void)f3059(K_26477, P14_26483, tip2_26489, y_26490, m3_26484, i_26481, 9.0);
(void)({ double t51470 = (num(X_26480) - 5.4); f2988(K_26477, Value(t51470), Value((z_26482 - 0.1)), ({ Obj* t51467 = object(4); copyInto(t51467, ({ const Value t51468 = get(G.LOOKS2_2608, NM(1599), SITE(32364)); ({ const Value t51469[] = {Value(((num(i_26481) * 13.0) + 5.0))}; invoke(t51468, NM(70), SITE(32365), t51469, uint32_t(1)); }); })); t51467->put(NM(95), TX(920)); t51467->put(NM(96), Value(1.0)); t51467->put(NM(1), Value(double(i32(num(i_26481)) & i32(31.0)))); Value{t51467}; }), MISSING); });
return undefined;
}
Value w3060(const Call& c) { (void)c;  return Value(f3060(c[0], c[1], c[2], c[3], c[4])); }
// pond 87176
Value f3130(Value K_27039, Value Q_27040, Value z_27041) { Globals& G = *now_; 
double X_27042 = ({ Value t52870 = get(get(Q_27040, NM(768), SITE(33212)), NM(1040), SITE(33213)); (num(t52870) - (num(get(get(Q_27040, NM(768), SITE(33214)), NM(69), SITE(33215))) * 0.3)); });
if (truthy(get(K_27039, NM(1575), SITE(33216)))) {
{
(void)({ const Value t52871 = K_27039; ({ const Value t52872[] = {TX(2142), made(SHAPE(487), {Value(X_27042), z_27041, Value(150.0)})}; invoke(t52871, NM(1575), SITE(33217), t52872, uint32_t(2)); }); });
return undefined;
}
}
double m3_27043 = ({ Value t52873 = get(K_27039, NM(166), SITE(33218)); (num(t52873) / num(add(z_27041, get(K_27039, NM(257), SITE(33219))))); }); double w_27044 = 150.0; Value x_27045 = ({ const Value t52874 = K_27039; ({ const Value t52875[] = {Value(X_27042), z_27041}; invoke(t52874, NM(268), SITE(33220), t52875, uint32_t(2)); }); }); Value y_27046 = ({ const Value t52876 = K_27039; ({ const Value t52877[] = {({ const Value t52878 = Q_27040; ({ const Value t52879[] = {Value(X_27042)}; invoke(t52878, NM(342), SITE(33221), t52879, uint32_t(1)); }); }), z_27041}; invoke(t52876, NM(269), SITE(33222), t52877, uint32_t(2)); }); });
if ((less(x_27045, Value((num(get(get(K_27039, NM(212), SITE(33223)), NM(0), SITE(33224))) - (w_27044 * m3_27043))), 0) || less(x_27045, add(get(K_27039, NM(272), SITE(33225)), Value((w_27044 * m3_27043))), 1))) {
return undefined;
}
(void)({ const Value t52880 = get(K_27039, NM(110), SITE(33226)); invoke(t52880, NM(141), SITE(33227), nullptr, uint32_t(0)); });
(void)({ const Value t52881 = get(K_27039, NM(110), SITE(33228)); ({ const Value t52882[] = {x_27045, add(y_27046, Value((3.0 * m3_27043))), Value((w_27044 * m3_27043)), Value(Jmax(2.0, (9.0 * m3_27043))), Value(0.0), Value(0.0), Value(G.TAU46_2573)}; invoke(t52881, NM(142), SITE(33229), t52882, uint32_t(7)); }); });
(void)({ Value t52890 = get(K_27039, NM(110), SITE(33234)); ({ const Value t52889 = ({ const Value t52883 = K_27039; ({ const Value t52884[] = {({ const Value t52885 = K_27039; ({ const Value t52886[] = {({ const Value t52887 = get(K_27039, NM(154), SITE(33230)); ({ const Value t52888[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t52887, NM(237), SITE(33231), t52888, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t52885, NM(199), SITE(33232), t52886, uint32_t(3)); }); })}; invoke(t52883, NM(198), SITE(33233), t52884, uint32_t(1)); }); }); set(t52890, NM(49), t52889, SITE(33235)); t52889; }); });
(void)({ const Value t52891 = get(K_27039, NM(110), SITE(33236)); invoke(t52891, NM(143), SITE(33237), nullptr, uint32_t(0)); });
return undefined;
}
// function 91496
Value w3337(const Call& c) { Globals& G = *now_; (void)c;   const Value world_28583 = c.fn->held_()[0]; const double Z6_28578 = num(c.fn->held_()[1]); const Value i_28605 = c.fn->held_()[2];  Value n3_28611 = c[0]; 
return ({ const Value t56132[] = {get(world_28583, NM(86), SITE(35239)), add(add(Value(4000.0), n3_28611), Value(Z6_28578)), i_28605}; call(G.hash_29, undefined, t56132, uint32_t(3)); });
}
// r 92222
Value f3404(double n3_29099, Value s2_29087) { Globals& G = *now_; 
return ({ const Value t57425[] = {s2_29087, Value(n3_29099), Value(41.0)}; call(G.hash_29, undefined, t57425, uint32_t(3)); });
}
// function 92488
Value w3432(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29289 = c.fn->held_()[0]; const Value P14_29290 = c.fn->held_()[1]; const Value G15_29293 = c.fn->held_()[2]; const double n3_29296 = num(c.fn->held_()[3]); const Value X_29294 = c.fn->held_()[4]; const Value r_29291 = c.fn->held_()[5];   
return ({ const Value t57933[] = {K_29289, P14_29290, Value(0.0), Value((num(G15_29293) * 0.44)), Value(n3_29296), X_29294, Value((4.0 + double(i32((num(({ const Value t57934[] = {Value(3.0)}; call(r_29291, undefined, t57934, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2882, undefined, t57933, uint32_t(7)); });
}
// function 97788
Value w3615(const Call& c) { (void)c;     Value v2_30659 = c[0]; 
return Value((num(v2_30659) * 1.14));
}
// W8 98061
Value f3641(double o0_30849, double h0_30850, Value o1_30851, double h1_30852, double h22_30853, double h32_30854, Value c2_30855, Value L3_30800, Value p_30845, Value out9_30801) { 
return ({ const Value t61471 = L3_30800; ({ const Value t61472[] = {f3630(p_30845, Value(o0_30849), h0_30850, out9_30801), f3630(p_30845, o1_30851, h1_30852, out9_30801), f3630(p_30845, o1_30851, h22_30853, out9_30801), f3630(p_30845, Value(o0_30849), h32_30854, out9_30801), c2_30855, Value(3.0)}; invoke(t61471, NM(1606), SITE(37850), t61472, uint32_t(6)); }); });
}
// tone3 98873
Value w3696(const Call& c) { (void)c;     Value q2_31274 = c[0]; 
return q2_31274;
}
// function 101066
Value w3723(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31486 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_31484 = num(c.fn->held_()[1]);  Value k_31487 = restArgs(c, 0); 
return ({ Arr* t62485 = array(3); t62485->push(i_31486->v); t62485->push(Value((640.0 + e_31484))); spread(t62485, k_31487); const Value t62485r = call(G.hash_29, undefined, t62485->a, uint32_t(t62485->n)); keep(t62485); t62485r; });
}
// mend 101350
Value f3763(Value w_31744, Value P14_31745, Value at14_31746, double S03_31747, Value S110_31748) { Globals& G = *now_; 
Value lies3_31749 = (truthy(get(w_31744, NM(71), SITE(38403))) ? ({ Value t62778 = ({ const Value t62775[] = {w_31744}; call(G.siteOf_3161, undefined, t62775, uint32_t(1)); }); Value t62779 = ({ const Value t62776[] = {Value((S03_31747 - num(get(get(w_31744, NM(71), SITE(38395)), NM(64), SITE(38396))))), Value((-62.0))}; call(G.max10_3164, undefined, t62776, uint32_t(2)); }); Value t62780 = ({ const Value t62777[] = {Value((num(S110_31748) - num(get(get(w_31744, NM(71), SITE(38397)), NM(64), SITE(38398))))), get(get(w_31744, NM(71), SITE(38399)), NM(65), SITE(38400))}; call(G.min10_3163, undefined, t62777, uint32_t(2)); }); f3720(t62778, t62779, t62780, get(get(w_31744, NM(71), SITE(38401)), NM(1677), SITE(38402))); }) : null);
if (truthy(({ const Value t62782 = lies3_31749; !truthy(t62782) ? t62782 : Value(((!truthy(lengthOf(lies3_31749, SITE(38404))) || ({ double t62781 = (S03_31747 - num(get(get(w_31744, NM(71), SITE(38405)), NM(64), SITE(38406)))); less(Value(t62781), get(get(w_31744, NM(71), SITE(38407)), NM(65), SITE(38408)), 1); })) || ((num(S110_31748) - num(get(get(w_31744, NM(71), SITE(38409)), NM(64), SITE(38410)))) < (-62.0)))); }))) {
return null;
}
Value A3_31750 = (truthy(lies3_31749) ? made(SHAPE(583), {Value(function(w3764, "strips", 0, {}, 2)), Value(function(w3765, "marks", 0, {}, 2)), Value(function(w3766, "look", 0, {w_31744}, 2))}) : ({ const Value t62783[] = {w_31744}; call(G.ageOf_1207, undefined, t62783, uint32_t(1)); })); Value V3_31751 = Value(array()); double step4_31752 = ({ Value t62784 = get(element(P14_31745, 1.0), NM(64), SITE(38411)); (num(t62784) - num(get(element(P14_31745, 0.0), NM(64), SITE(38412)))); });







for (Walk t62785(({ const Value t62786 = A3_31750; ({ const Value t62787[] = {Value(S03_31747), S110_31748}; invoke(t62786, NM(1275), SITE(38413), t62787, uint32_t(2)); }); })); t62785.next();) { Value q2_31877 = t62785.now();
if (({ Value t62788 = get(q2_31877, NM(1276), SITE(38414)); !equal(t62788, ({ 0.0; undefined; })); })) {
{
{ Value s2_31878 = get(q2_31877, NM(75), SITE(38415));
for (; ({ Value t62790 = s2_31878; less(t62790, Value((num(get(q2_31877, NM(76), SITE(38416))) - 0.01)), 0); }); ) {
{
Value e_31879 = ({ const Value t62791[] = {get(q2_31877, NM(76), SITE(38417)), Value((num(add(({ const Value t62792[] = {Value(((num(s2_31878) / step4_31752) + 0.000001))}; call(G.floor7_3165, undefined, t62792, uint32_t(1)); }), Value(1.0))) * step4_31752))}; call(G.min10_3163, undefined, t62791, uint32_t(2)); }); Value c0_31881 = ({ Value t62793 = get(q2_31877, NM(166), SITE(38418)); f3769(t62793, f3785(s2_31878, q2_31877)); }); Value c1_31882 = ({ Value t62794 = get(q2_31877, NM(166), SITE(38419)); f3769(t62794, f3785(e_31879, q2_31877)); }); Value l0_31883 = ({ Value t62797 = s2_31878; f3767(t62797, ({ const Value t62795 = q2_31877; ({ const Value t62796[] = {s2_31878}; invoke(t62795, NM(1279), SITE(38420), t62796, uint32_t(1)); }); }), P14_31745, S03_31747, step4_31752, at14_31746); }); Value l1_31884 = ({ Value t62800 = s2_31878; f3767(t62800, ({ const Value t62798 = q2_31877; ({ const Value t62799[] = {s2_31878}; invoke(t62798, NM(1277), SITE(38421), t62799, uint32_t(1)); }); }), P14_31745, S03_31747, step4_31752, at14_31746); }); Value r0_31885 = f3767(e_31879, ({ const Value t62801 = q2_31877; ({ const Value t62802[] = {e_31879}; invoke(t62801, NM(1279), SITE(38422), t62802, uint32_t(1)); }); }), P14_31745, S03_31747, step4_31752, at14_31746); Value r12_31886 = f3767(e_31879, ({ const Value t62803 = q2_31877; ({ const Value t62804[] = {e_31879}; invoke(t62803, NM(1277), SITE(38423), t62804, uint32_t(1)); }); }), P14_31745, S03_31747, step4_31752, at14_31746);
(void)f3768(l1_31884, 0.0, 0.0, 0.0, c0_31881, V3_31751);
(void)f3768(l0_31883, 0.0, 0.0, 0.0, c0_31881, V3_31751);
(void)f3768(r0_31885, 0.0, 0.0, 0.0, c1_31882, V3_31751);
(void)f3768(l1_31884, 0.0, 0.0, 0.0, c0_31881, V3_31751);
(void)f3768(r0_31885, 0.0, 0.0, 0.0, c1_31882, V3_31751);
(void)f3768(r12_31886, 0.0, 0.0, 0.0, c1_31882, V3_31751);
(void)(s2_31878 = e_31879);
}
} }
}
} else {
if (truthy(get(q2_31877, NM(464), SITE(38424)))) {
{
Value l_31889 = listed({listed({get(q2_31877, NM(75), SITE(38425)), ({ const Value t62805 = q2_31877; ({ const Value t62806[] = {get(q2_31877, NM(75), SITE(38426))}; invoke(t62805, NM(1277), SITE(38427), t62806, uint32_t(1)); }); })})});
{ double s2_31890 = (num(({ const Value t62808[] = {Value(((num(get(q2_31877, NM(75), SITE(38428))) / step4_31752) + 0.01))}; call(G.ceil_3166, undefined, t62808, uint32_t(1)); })) * step4_31752);
for (; ({ double t62809 = s2_31890; less(Value(t62809), get(q2_31877, NM(76), SITE(38429)), 0); }); (void)(s2_31890 = (s2_31890 + step4_31752))) {
(void)({ const Value t62810 = l_31889; ({ const Value t62811[] = {listed({Value(s2_31890), ({ const Value t62812 = q2_31877; ({ const Value t62813[] = {Value(s2_31890)}; invoke(t62812, NM(1277), SITE(38430), t62813, uint32_t(1)); }); })})}; invoke(t62810, NM(5), SITE(38431), t62811, uint32_t(1)); }); });
} }
(void)({ const Value t62814 = l_31889; ({ const Value t62815[] = {listed({get(q2_31877, NM(76), SITE(38432)), ({ const Value t62816 = q2_31877; ({ const Value t62817[] = {get(q2_31877, NM(76), SITE(38433))}; invoke(t62816, NM(1277), SITE(38434), t62817, uint32_t(1)); }); })})}; invoke(t62814, NM(5), SITE(38435), t62815, uint32_t(1)); }); });
(void)f3781(l_31889, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step4_31752, S03_31747, S110_31748, V3_31751, P14_31745, at14_31746);
}
}
}
}
if (truthy(lies3_31749)) {
{

for (Walk t62818(lies3_31749); t62818.next();) { Value q2_31894 = t62818.now();
if (!truthy(get(q2_31894, NM(110), SITE(38436)))) {
if (truthy(get(q2_31894, NM(584), SITE(38437)))) { (void)({ Value t62819 = f3786(get(q2_31894, NM(584), SITE(38438)), w_31744); f3774(t62819, get(q2_31894, NM(166), SITE(38439)), w_31744, A3_31750, S03_31747, S110_31748, step4_31752, P14_31745, at14_31746, V3_31751); });
 } else { (void)({ Value t62820 = f3786(get(q2_31894, NM(168), SITE(38440)), w_31744); Value t62821 = get(q2_31894, NM(30), SITE(38441)); f3781(t62820, t62821, get(q2_31894, NM(166), SITE(38442)), undefined, step4_31752, S03_31747, S110_31748, V3_31751, P14_31745, at14_31746); });
 }
}
}
}
}
Value L3_31761 = Value(array());
{ Value j_31895 = ({ const Value t62823[] = {Value(((S03_31747 - 80.0) / G.CELL7_1182))}; call(G.floor7_3165, undefined, t62823, uint32_t(1)); });
for (; less(Value(({ Value t62824 = j_31895; (num(t62824) * G.CELL7_1182); })), S110_31748, 0); (j_31895 = Value((num(j_31895) + 1.0)))) {
for (Walk t62825(({ const Value t62826 = A3_31750; ({ const Value t62827[] = {j_31895}; invoke(t62826, NM(994), SITE(38443), t62827, uint32_t(1)); }); })); t62825.next();) { Value m3_31896 = t62825.now();
{
if ((less(get(m3_31896, NM(76), SITE(38444)), Value(S03_31747), 0) || less(get(m3_31896, NM(75), SITE(38445)), S110_31748, 1))) {
continue;
}
if (equal(get(m3_31896, NM(104), SITE(38446)), TX(502))) {
(void)({ const Value t62828 = L3_31761; ({ const Value t62829[] = {m3_31896}; invoke(t62828, NM(5), SITE(38447), t62829, uint32_t(1)); }); });
} else {
{
(void)({ Value t62830 = get(m3_31896, NM(584), SITE(38448)); f3774(t62830, get(m3_31896, NM(166), SITE(38449)), w_31744, A3_31750, S03_31747, S110_31748, step4_31752, P14_31745, at14_31746, V3_31751); });
if (truthy(({ const bool t62831 = less(get(m3_31896, NM(192), SITE(38450)), Value(0.5), 1); t62831 ? Value(t62831) : get(m3_31896, NM(133), SITE(38451)); }))) {
(void)({ const Value t62832 = L3_31761; ({ const Value t62833[] = {made(SHAPE(584), {get(m3_31896, NM(584), SITE(38452)), Value(0.05), ({ const Value t62834 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62835[] = {Value(function(w3788, "", 0, {m3_31896}, 2))}; invoke(t62834, NM(41), SITE(38453), t62835, uint32_t(1)); }); }), Value(1.0)})}; invoke(t62832, NM(5), SITE(38454), t62833, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t62836(L3_31761); t62836.next();) { Value m3_31897 = t62836.now();
(void)({ Value t62837 = get(m3_31897, NM(584), SITE(38455)); Value t62838 = get(m3_31897, NM(30), SITE(38456)); Value t62839 = get(m3_31897, NM(166), SITE(38457)); f3781(t62837, t62838, t62839, get(m3_31897, NM(362), SITE(38458)), step4_31752, S03_31747, S110_31748, V3_31751, P14_31745, at14_31746); });
}
return (truthy(lengthOf(V3_31751, SITE(38460))) ? ({ const Value t62840[] = {V3_31751}; construct(global(NM(490), SITE(38459)), t62840, uint32_t(1)); }) : null);
}
// function 103316
Value w3815(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32138 = c.fn->held_()[0];  Value s2_32149 = c[0]; 
return Value((((({ Value t63659 = ({ const Value t63658[] = {get(q2_32138, NM(304), SITE(39043)), get(q2_32138, NM(610), SITE(39044)), Value((num(get(s2_32149, NM(304), SITE(39045))) - 0.3)), add(get(s2_32149, NM(610), SITE(39046)), Value(0.3))}; call(G.cross3_3241, undefined, t63658, uint32_t(4)); }); less(t63659, Value((0.55 * num(get(q2_32138, NM(30), SITE(39047))))), 1); }) && ({ Value t63660 = get(q2_32138, NM(611), SITE(39048)); less(t63660, add((truthy(get(s2_32149, NM(217), SITE(39052))) ? get(get(s2_32149, NM(217), SITE(39049)), NM(612), SITE(39050)) : get(s2_32149, NM(612), SITE(39051))), Value(0.45)), 0); })) && ({ Value t63661 = get(q2_32138, NM(611), SITE(39053)); less(t63661, Value((num(get(s2_32149, NM(611), SITE(39054))) - 0.3)), 1); })) && !truthy(get(s2_32149, NM(547), SITE(39055)))));
}
// w 104344
Value f3974(Value x_33010, Value P14_32982, Value mid6_32998, Value b_32997, Box* x02_32993, Box* x12_32995, Value g_33001) { 
if (truthy(({ const Value t65011 = get(P14_32982, NM(807), SITE(40279)); !truthy(t65011) ? t65011 : Value(equal(mid6_32998, null)); }))) {
return ({ const Value t65012 = P14_32982; ({ const Value t65013[] = {x_33010, b_32997}; invoke(t65012, NM(807), SITE(40280), t65013, uint32_t(2)); }); });
}
Value m3_33011 = ({ const Value t65015 = mid6_32998; !t65015.none() ? t65015 : Value((num(({ Value t65014 = x02_32993->v; add(t65014, x12_32995->v); })) / 2.0)); });
return listed({({ Value t65017 = element(g_33001, 0.0); add(t65017, Value(({ Value t65016 = element(get(P14_32982, NM(1694), SITE(40281)), 0.0); (num(t65016) * (num(x_33010) - num(m3_33011))); }))); }), ({ Value t65019 = element(g_33001, 2.0); add(t65019, Value(({ Value t65018 = element(get(P14_32982, NM(1694), SITE(40282)), 1.0); (num(t65018) * (num(x_33010) - num(m3_33011))); }))); })});
}
// gap 104467
Value f3980(Value x_33048, Value X_33049, Value Y_33050, double W8_33051, Value pos_33052) { Globals& G = *now_; 
double a2_33054 = f3981(Value(0.0), X_33049, W8_33051); double b_33055 = f3981(Value(G.WIDE8_3276), X_33049, W8_33051); double p_33056 = f3981(pos_33052, X_33049, W8_33051); bool in__33057 = (less(pos_33052, Value((-G.EARLY_3277)), 3) && less(pos_33052, Value(G.WIDE8_3276), 0)); Value c2_33058 = (in__33057 ? TX(2411) : (less(pos_33052, Value(G.WIDE8_3276), 3) ? get(G.C_114, NM(1080), SITE(40337)) : get(G.C_114, NM(60), SITE(40338))));
(void)({ const Value t65102 = TX(2421); set(x_33048, NM(49), t65102, SITE(40339)); t65102; });
(void)({ const Value t65103 = x_33048; invoke(t65103, NM(141), SITE(40340), nullptr, uint32_t(0)); });
(void)({ const Value t65104 = x_33048; ({ const Value t65105[] = {Value(((num(X_33049) - W8_33051) - 8.0)), Value((num(Y_33050) - 25.0)), Value((W8_33051 + 16.0)), Value(41.0), Value(6.0)}; invoke(t65104, NM(1487), SITE(40341), t65105, uint32_t(5)); }); });
(void)({ const Value t65106 = x_33048; invoke(t65106, NM(143), SITE(40342), nullptr, uint32_t(0)); });
(void)({ const Value t65107 = TX(2409); set(x_33048, NM(49), t65107, SITE(40343)); t65107; });
(void)({ const Value t65108 = x_33048; ({ const Value t65109[] = {Value((num(X_33049) - W8_33051)), Y_33050, Value(W8_33051), Value(3.0)}; invoke(t65108, NM(243), SITE(40344), t65109, uint32_t(4)); }); });
(void)({ const Value t65110 = c2_33058; set(x_33048, NM(49), t65110, SITE(40345)); t65110; });
(void)({ const Value t65111 = x_33048; ({ const Value t65112[] = {Value((num(X_33049) - W8_33051)), Y_33050, Value(Jmax(0.0, ((p_33056 - num(X_33049)) + W8_33051))), Value(3.0)}; invoke(t65111, NM(243), SITE(40346), t65112, uint32_t(4)); }); });
(void)({ const Value t65113 = (in__33057 ? TX(2411) : TX(2422)); set(x_33048, NM(49), t65113, SITE(40347)); t65113; });
(void)({ const Value t65114 = x_33048; ({ const Value t65115[] = {Value(a2_33054), Value((num(Y_33050) - 4.0)), Value((b_33055 - a2_33054)), Value(11.0)}; invoke(t65114, NM(243), SITE(40348), t65115, uint32_t(4)); }); });
(void)({ const Value t65116 = x_33048; invoke(t65116, NM(141), SITE(40349), nullptr, uint32_t(0)); });
(void)({ const Value t65117 = x_33048; ({ const Value t65118[] = {Value((p_33056 + 5.0)), add(Y_33050, Value(1.5))}; invoke(t65117, NM(148), SITE(40350), t65118, uint32_t(2)); }); });
(void)({ const Value t65119 = x_33048; ({ const Value t65120[] = {Value((p_33056 - 6.0)), Value((num(Y_33050) - 5.0))}; invoke(t65119, NM(147), SITE(40351), t65120, uint32_t(2)); }); });
(void)({ const Value t65121 = x_33048; ({ const Value t65122[] = {Value((p_33056 - 6.0)), add(Y_33050, Value(8.0))}; invoke(t65121, NM(147), SITE(40352), t65122, uint32_t(2)); }); });
(void)({ const Value t65123 = x_33048; invoke(t65123, NM(146), SITE(40353), nullptr, uint32_t(0)); });
(void)({ const Value t65124 = TX(1348); set(x_33048, NM(49), t65124, SITE(40354)); t65124; });
(void)({ const Value t65125 = x_33048; invoke(t65125, NM(143), SITE(40355), nullptr, uint32_t(0)); });
(void)({ const Value t65126 = TX(2423); set(x_33048, NM(140), t65126, SITE(40356)); t65126; });
(void)({ const double t65127 = 1.0; set(x_33048, NM(144), Value(t65127), SITE(40357)); t65127; });
(void)({ const Value t65128 = x_33048; invoke(t65128, NM(145), SITE(40358), nullptr, uint32_t(0)); });
(void)({ const Value t65130 = ({ const Value t65129[] = {Value(14.0), Value(600.0)}; call(G.F_115, undefined, t65129, uint32_t(2)); }); set(x_33048, NM(48), t65130, SITE(40359)); t65130; });
(void)({ const Value t65131 = c2_33058; set(x_33048, NM(49), t65131, SITE(40360)); t65131; });
(void)({ const Value t65132 = x_33048; ({ const Value t65133[] = {(in__33057 ? TX(2424) : (less(pos_33052, Value(0.0), 1) ? glue({({ const Value t65134 = G.U_107; ({ const Value t65135[] = {TX(2425), pos_33052, Value(1.0)}; invoke(t65134, NM(64), SITE(40361), t65135, uint32_t(3)); }); }), TX(2426)}) : glue({({ const Value t65136 = G.U_107; ({ const Value t65137[] = {TX(2425), Value((-num(pos_33052))), Value(1.0)}; invoke(t65136, NM(64), SITE(40362), t65137, uint32_t(3)); }); }), TX(2427)}))), Value((num(X_33049) - W8_33051)), Value((num(Y_33050) - 9.0))}; invoke(t65132, NM(53), SITE(40363), t65133, uint32_t(3)); }); });
return undefined;
}
// stand5 104958
Value f3992(Value K_33146, Value l_33147) { Globals& G = *now_; 
if (less(get(K_33146, NM(64), SITE(40483)), Value(0.0), 1)) {
{
if (equal(get(K_33146, NM(97), SITE(40484)), Value((-1.0)))) {
(void)({ Value t65349 = get(K_33146, NM(166), SITE(40487)); ({ const double t65348 = ({ const double t65347 = 0.0; set(get(K_33146, NM(107), SITE(40485)), NM(7), Value(t65347), SITE(40486)); t65347; }); set(t65349, NM(7), Value(t65348), SITE(40488)); t65348; }); });
}
return undefined;
}
}
for (Walk t65350(l_33147); t65350.next();) { Value q2_33148 = t65350.now();
if (({ double t65352 = std::floor(({ Value t65351 = add(get(q2_33148, NM(90), SITE(40489)), Value(5.0)); (num(t65351) / G.G9_3136); })); equal(Value(t65352), get(K_33146, NM(97), SITE(40490))); })) {
{
Value i0_33149 = lengthOf(get(K_33146, NM(166), SITE(40491)), SITE(40492));
(void)({ const Value t65353 = q2_33148; ({ const Value t65354[] = {K_33146, q2_33148}; invoke(t65353, NM(427), SITE(40493), t65354, uint32_t(2)); }); });
if (truthy(get(q2_33148, NM(341), SITE(40494)))) {
(void)({ Value t65355 = get(q2_33148, NM(90), SITE(40495)); f3993(K_33146, i0_33149, t65355, get(q2_33148, NM(768), SITE(40496)), (-0.95)); });
}
}
}
}
return undefined;
}
// P14 105080
Value f4008(Value X_33235, Value d_33236, Value V3_33213, Value q2_33226) { 
return ({ Value t65556 = ({ const Value t65552 = V3_33213; ({ const Value t65553[] = {get(q2_33226, NM(90), SITE(40650))}; invoke(t65552, NM(90), SITE(40651), t65553, uint32_t(1)); }); }); add(t65556, Value(({ double t65555 = ({ double t65554 = (num(X_33235) - num(get(q2_33226, NM(90), SITE(40652)))); (t65554 * num(get(V3_33213, NM(200), SITE(40653)))); }); (t65555 * f4006(d_33236)); }))); });
}
// own8 105407
bool f4050(Value X_33441, double a2_33318, Value b_33319) { 
return (less(X_33441, Value(a2_33318), 3) && less(X_33441, b_33319, 0));
}
// sy 108408
double f4187(Value y_34331, Value A3_34299) { 
return ({ Value t67486 = get(A3_34299, NM(33), SITE(41820)); (num(t67486) - (num(y_34331) * num(get(A3_34299, NM(117), SITE(41821))))); });
}
// uR 108903
Value f4274(Value x_34810, Value y_34811, Value r_34812, double tw_34629, double kE_34631, double S37_34619, double sideY_34628, double th_34630, double TT_34621) { 
return listed({Value((((tw_34629 / 2.0) + (num(x_34810) * kE_34631)) / S37_34619)), Value((({ double t68463 = (((sideY_34628 + (num(r_34812) * th_34630)) + th_34630) - 2.0); (t68463 - (num(y_34811) * kE_34631)); }) / TT_34621))});
}
// U2 108907
Value f4277(Value p_34832, double dir_34824, double r_34823, double tw_34629, double kE_34631, double S37_34619, double sideY_34628, double th_34630, double TT_34621) { 
return ({ double t68468 = (dir_34824 * num(element(p_34832, 0.0))); f4274(Value(t68468), element(p_34832, 1.0), Value(r_34823), tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621); });
}
// lamps3 109332
Value f4378(Value l_35393, double z_35394) { 
return ({ const Value t68862 = l_35393; ({ const Value t68863[] = {Value(function(w4379, "", 1, {Value(z_35394)}, 2))}; invoke(t68862, NM(41), SITE(42523), t68863, uint32_t(1)); }); });
}
// function 109446
Value w4395(const Call& c) { (void)c;     Value p_35447 = c[0]; 
return element(p_35447, 1.0);
}
// over18 126590
Value f4458(Value P14_35758, Value place8_35759) { Globals& G = *now_; 
Value w_35760 = ({ Value t70053; t70053 = ({ const Value t70054 = element(G.OUT2_1423, place8_35759); if (t70054.none()) goto L70052; element(t70054, 0.0); }); L70052: t70053; });
if (equal(w_35760, TX(2028))) {
{
Value top2_35761 = TX(2552);
(void)({ const Value t70055 = P14_35758; ({ const Value t70056[] = {add(top2_35761, TX(2553)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t70055, NM(201), SITE(43045), t70056, uint32_t(4)); }); });
(void)({ const Value t70057 = P14_35758; ({ const Value t70058[] = {top2_35761, Value(0.35), TX(1415), Value(0.9)}; invoke(t70057, NM(168), SITE(43046), t70058, uint32_t(4)); }); });
(void)({ const Value t70059 = P14_35758; ({ const Value t70060[] = {TX(2554), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t70059, NM(168), SITE(43047), t70060, uint32_t(4)); }); });
}
}
if (equal(w_35760, TX(2555))) {
{
(void)({ const Value t70061 = P14_35758; ({ const Value t70062[] = {TX(2556), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t70061, NM(166), SITE(43048), t70062, uint32_t(2)); }); });
{ double q2_35763 = (-2.0);
for (; (q2_35763 <= 2.0); (q2_35763 = (q2_35763 + 1.0))) {
{
double a2_35764 = (q2_35763 * 0.7); double X_35765 = (30.0 + (std::sin(a2_35764) * 34.0)); double Y_35766 = ((-13.0) + (std::cos(a2_35764) * 34.0)); double S37_35767 = std::sin(a2_35764); double C5_35768 = std::cos(a2_35764);
(void)({ const Value t70064 = P14_35758; ({ const Value t70065[] = {glue({TX(1626), f4459(12.0, (-6.4), S37_35767, C5_35768), TX(2481), f4459(34.0, (-6.4), S37_35767, C5_35768), TX(2481), f4459(34.0, 6.4, S37_35767, C5_35768), TX(2481), f4459(12.0, 6.4, S37_35767, C5_35768), TX(2482)}), TX(2502)}; invoke(t70064, NM(166), SITE(43049), t70065, uint32_t(2)); }); });
{ double e_35772 = 14.0;
for (; (e_35772 < 34.0); (void)(e_35772 = (e_35772 + 2.4))) {
(void)({ const Value t70067 = P14_35758; ({ const Value t70068[] = {glue({TX(1626), f4459(e_35772, (-6.6), S37_35767, C5_35768), TX(2481), f4459(e_35772, 6.6, S37_35767, C5_35768)}), Value(0.8), TX(1415), Value(0.6)}; invoke(t70067, NM(168), SITE(43050), t70068, uint32_t(4)); }); });
} }
(void)({ const Value t70069 = P14_35758; ({ const Value t70070[] = {glue({TX(1626), f4459(33.0, (-6.0), S37_35767, C5_35768), TX(2481), f4459(43.0, (-7.6), S37_35767, C5_35768), TX(2481), f4459(43.0, 7.6, S37_35767, C5_35768), TX(2481), f4459(33.0, 6.0, S37_35767, C5_35768), TX(2482)}), TX(2503)}; invoke(t70069, NM(166), SITE(43051), t70070, uint32_t(2)); }); });
(void)({ const Value t70071 = P14_35758; ({ const Value t70072[] = {glue({TX(1626), f4459(33.0, (-6.0), S37_35767, C5_35768), TX(2481), f4459(43.0, (-7.6), S37_35767, C5_35768), TX(2481), f4459(43.0, 7.6, S37_35767, C5_35768), TX(2481), f4459(33.0, 6.0, S37_35767, C5_35768), TX(2482)}), Value(0.4), TX(1415), Value(0.8)}; invoke(t70071, NM(168), SITE(43052), t70072, uint32_t(4)); }); });
(void)({ X_35765; undefined; });
(void)({ Y_35766; undefined; });
}
} }

(void)f4460(14.6, TX(1415), P14_35758);
(void)f4460(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P14_35758);
(void)f4460(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P14_35758);
{ double q2_35775 = 0.0;
for (; (q2_35775 < 12.0); (q2_35775 = (q2_35775 + 1.0))) {
{
double a2_35776 = (({ double t70074 = q2_35775; (t70074 * G.TAU57_3787); }) / 12.0); double u_35777 = (30.0 + (std::sin(a2_35776) * 11.4)); double v_35778 = ((-13.0) + (std::cos(a2_35776) * 11.4));
(void)({ const Value t70075 = P14_35758; ({ const Value t70076[] = {glue({TX(1626), Value((u_35777 - 0.6)), TX(25), Value(v_35778), TX(2557), Value((u_35777 + 0.6)), TX(25), Value(v_35778), TX(2557), Value((u_35777 - 0.6)), TX(25), Value(v_35778), TX(2482)}), TX(2521)}; invoke(t70075, NM(166), SITE(43053), t70076, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_35760, TX(2558))) {
{
(void)({ const Value t70077 = P14_35758; ({ const Value t70078[] = {TX(2559), TX(1415), Value(0.9)}; invoke(t70077, NM(166), SITE(43054), t70078, uint32_t(3)); }); });
(void)({ const Value t70079 = P14_35758; ({ const Value t70080[] = {TX(2560), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t70079, NM(201), SITE(43055), t70080, uint32_t(4)); }); });
double far6_35779 = 0.46; Value ring6_35780 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t70081(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t70081.next();) { const Value t70082 = listOf(t70081.now()); Value x_35781 = element(t70082, 0.0); Value d_35782 = element(t70082, 1.0);
{
Value at14_35783 = Value(function(w4461, "at14", 2, {x_35781, d_35782}, 2));
{ double n3_35790 = (less(d_35782, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_35790 >= 0.0); (n3_35790 = (n3_35790 - 1.0))) {
{
double k_35791 = (1.0 / (1.0 + ((n3_35790 + 0.4) * 0.2))); double X_35792 = (num(add(x_35781, Value((num(d_35782) * 8.6)))) * k_35791); double Y_35793 = ((-9.6) * k_35791);
(void)({ const Value t70084 = P14_35758; ({ const Value t70085[] = {glue({TX(1626), Value((X_35792 - ((num(d_35782) * 2.8) * k_35791))), TX(25), Value((Y_35793 - (2.8 * k_35791))), TX(2481), Value(X_35792), TX(25), Value(Y_35793), TX(2481), Value((X_35792 + ((num(d_35782) * 1.4) * k_35791))), TX(25), Value((Y_35793 + (2.2 * k_35791)))}), Value((2.6 * k_35791)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t70084, NM(168), SITE(43056), t70085, uint32_t(4)); }); });
(void)({ const Value t70086 = P14_35758; ({ const Value t70087[] = {glue({TX(1626), Value((X_35792 + ((num(d_35782) * 0.2) * k_35791))), TX(25), Value((Y_35793 + (2.3 * k_35791))), TX(2481), Value((X_35792 + ((num(d_35782) * 2.7) * k_35791))), TX(25), Value((Y_35793 + (1.7 * k_35791))), TX(2481), Value((X_35792 + ((num(d_35782) * 2.4) * k_35791))), TX(25), Value((Y_35793 + (2.9 * k_35791))), TX(2481), Value((X_35792 + ((num(d_35782) * 0.5) * k_35791))), TX(25), Value((Y_35793 + (3.1 * k_35791))), TX(2482)}), TX(1415)}; invoke(t70086, NM(166), SITE(43057), t70087, uint32_t(2)); }); });
}
} }
{
Value l_35794 = listed({({ const Value t70088[] = {Value((-7.0)), Value((-7.0)), Value(far6_35779)}; call(at14_35783, undefined, t70088, uint32_t(3)); }), ({ const Value t70089[] = {Value(7.0), Value((-7.0)), Value(far6_35779)}; call(at14_35783, undefined, t70089, uint32_t(3)); }), ({ const Value t70090[] = {Value((-7.0)), Value((-7.0))}; call(at14_35783, undefined, t70090, uint32_t(2)); }), ({ const Value t70091[] = {Value(7.0), Value((-7.0))}; call(at14_35783, undefined, t70091, uint32_t(2)); })}); Value xs_35795 = ({ const Value t70092 = l_35794; ({ const Value t70093[] = {Value(function(w4463, "", 1, {}, 2))}; invoke(t70092, NM(41), SITE(43058), t70093, uint32_t(1)); }); }); double a2_35796 = num(({ const Value t70094 = global(NM(39), SITE(43059)); ({ Arr* t70095 = array(1); spread(t70095, xs_35795); const Value t70095r = invoke(t70094, NM(259), SITE(43060), t70095->a, uint32_t(t70095->n)); keep(t70095); t70095r; }); })); double b_35797 = num(({ const Value t70096 = global(NM(39), SITE(43061)); ({ Arr* t70097 = array(1); spread(t70097, xs_35795); const Value t70097r = invoke(t70096, NM(260), SITE(43062), t70097->a, uint32_t(t70097->n)); keep(t70097); t70097r; }); })); Value hi_35798 = (({ Value t70098 = element(element(l_35794, 0.0), 0.0); less(t70098, element(element(l_35794, 1.0), 0.0), 0); }) ? listed({element(l_35794, 0.0), element(l_35794, 1.0)}) : listed({element(l_35794, 1.0), element(l_35794, 0.0)}));
(void)({ const Value t70099 = P14_35758; ({ const Value t70100[] = {glue({TX(1626), Value(a2_35796), TX(2561), f4462((less(element(element(hi_35798, 0.0), 0.0), Value((a2_35796 + 0.01)), 2) ? element(hi_35798, 0.0) : listed({Value(a2_35796), Value((-9.0))}))), TX(2481), f4462(element(hi_35798, 0.0)), TX(2481), f4462(element(hi_35798, 1.0)), TX(2481), f4462((less(element(element(hi_35798, 1.0), 0.0), Value((b_35797 - 0.01)), 3) ? element(hi_35798, 1.0) : listed({Value(b_35797), Value((-9.0))}))), TX(2481), Value(b_35797), TX(2562)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t70099, NM(166), SITE(43063), t70100, uint32_t(2)); }); });
}
{ double j_35800 = 0.0;
for (; (j_35800 < 7.0); (j_35800 = (j_35800 + 1.0))) {
{
const Value t70102 = listOf(listed({element(ring6_35780, j_35800), element(ring6_35780, (j_35800 + 1.0))})); Value a2_35801 = element(t70102, 0.0); Value b_35802 = element(t70102, 1.0); double top2_35803 = ({ double t70105 = (num(({ Value t70103 = element(a2_35801, 1.0); add(t70103, element(b_35802, 1.0)); })) / 2.0); (t70105 - (num(({ Value t70104 = element(a2_35801, 0.0); add(t70104, element(b_35802, 0.0)); })) * 0.18)); });
(void)({ const Value t70106 = P14_35758; ({ const Value t70107[] = {glue({TX(1626), f4462(({ Arr* t70108 = array(1); spread(t70108, a2_35801); const Value t70108r = call(at14_35783, undefined, t70108->a, uint32_t(t70108->n)); keep(t70108); t70108r; })), TX(2481), f4462(({ Arr* t70109 = array(1); spread(t70109, b_35802); const Value t70109r = call(at14_35783, undefined, t70109->a, uint32_t(t70109->n)); keep(t70109); t70109r; })), TX(2481), f4462(({ Arr* t70110 = array(2); spread(t70110, b_35802); t70110->push(Value(far6_35779)); const Value t70110r = call(at14_35783, undefined, t70110->a, uint32_t(t70110->n)); keep(t70110); t70110r; })), TX(2481), f4462(({ Arr* t70111 = array(2); spread(t70111, a2_35801); t70111->push(Value(far6_35779)); const Value t70111r = call(at14_35783, undefined, t70111->a, uint32_t(t70111->n)); keep(t70111); t70111r; })), TX(2482)}), ({ const Value t70112 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t70113[] = {Value(function(w4464, "", 1, {Value(top2_35803)}, 2))}; invoke(t70112, NM(41), SITE(43064), t70113, uint32_t(1)); }); })}; invoke(t70106, NM(166), SITE(43065), t70107, uint32_t(2)); }); });
}
} }
Value f3_35785 = add(add(TX(1626), ({ const Value t70116 = ({ const Value t70114 = ring6_35780; ({ const Value t70115[] = {Value(function(w4465, "", 1, {at14_35783}, 2))}; invoke(t70114, NM(41), SITE(43066), t70115, uint32_t(1)); }); }); ({ const Value t70117[] = {TX(2481)}; invoke(t70116, NM(42), SITE(43067), t70117, uint32_t(1)); }); })), TX(2482));
(void)({ const Value t70118 = P14_35758; ({ const Value t70119[] = {f3_35785, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t70118, NM(201), SITE(43068), t70119, uint32_t(4)); }); });
(void)({ const Value t70120 = P14_35758; ({ const Value t70121[] = {f3_35785, Value(0.35), TX(1415), Value(0.9)}; invoke(t70120, NM(168), SITE(43069), t70121, uint32_t(4)); }); });
for (Walk t70122(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t70122.next();) { Value q2_35806 = t70122.now();
{
const Value t70124 = listOf(({ Arr* t70123 = array(1); spread(t70123, q2_35806); const Value t70123r = call(at14_35783, undefined, t70123->a, uint32_t(t70123->n)); keep(t70123); t70123r; })); Value X_35807 = element(t70124, 0.0); Value Y_35808 = element(t70124, 1.0);
(void)({ const Value t70125 = P14_35758; ({ const Value t70126[] = {glue({TX(1626), Value((num(X_35807) - 0.4)), TX(25), Y_35808, TX(2563), add(X_35807, Value(0.4)), TX(25), Y_35808, TX(2563), Value((num(X_35807) - 0.4)), TX(25), Y_35808, TX(2482)}), TX(2521)}; invoke(t70125, NM(166), SITE(43070), t70126, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// function 136445
Value w4538(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_36306 = c.fn->held_()[0]; const Value s2_36309 = c.fn->held_()[1]; const double y02_36311 = num(c.fn->held_()[2]);  const Value t71036 = listOf(c[0]); Value X_36325 = element(t71036, 0.0); Value Y_36326 = element(t71036, 1.0); Value i_36327 = c[1]; 
return listed({Value(({ double t71040 = ({ double t71037 = (num(X_36325) * 0.98); (t71037 + (num(mid6_36306) * 0.02)); }); (t71040 + ((num(({ const Value t71038[] = {Value(({ double t71039 = (num(i_36327) * 3.0); (t71039 + (num(element(s2_36309, 4.0)) * 40.0)); }))}; call(G.rand_4108, undefined, t71038, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t71041[] = {Value(y02_36311), Y_36326, Value((0.45 + (0.22 * num(({ const Value t71042[] = {Value(({ double t71043 = (num(i_36327) * 5.0); (t71043 + (num(element(s2_36309, 3.0)) * 30.0)); }))}; call(G.rand_4108, undefined, t71042, uint32_t(1)); })))))}; call(G.mix14_4103, undefined, t71041, uint32_t(3)); })});
}
// other2 145988
Value f4674(Value b_36994) { Globals& G = *now_; 
return ({ const Value t72326 = get(b_36994, NM(619), SITE(44710)); !truthy(t72326) ? t72326 : Value(!!truthy(({ Value t72321; t72321 = get(({ const Value t72325 = ({ const Value t72323 = get(({ Value t72322 = G.KITS_164; element(t72322, get(b_36994, NM(117), SITE(44711))); }), NM(602), SITE(44712)); ({ const Value t72324[] = {Value(function(w4675, "", 1, {}, 2))}; invoke(t72323, NM(332), SITE(44713), t72324, uint32_t(1)); }); }); if (t72325.none()) goto L72320; get(t72325, NM(619), SITE(44714)); }), NM(1921), SITE(44715)); L72320: t72321; }))); });
}
// function 147374
Value w4763(const Call& c) { (void)c;     Value a2_37253 = c[0]; Value b_37254 = c[1]; 
return Value(({ Value t72973 = element(a2_37253, 1.0); (num(t72973) - num(element(b_37254, 1.0))); }));
}
// function 148470
Value w4867(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37609 = c.fn->held_()[0];  Value id2_37617 = c[0]; 
return Value(({ Value t74109 = get(element(get(s2_37609, NM(1900), SITE(46288)), id2_37617), NM(906), SITE(46289)); less(t74109, ({ const Value t74108[] = {s2_37609}; call(G.stamp2_4502, undefined, t74108, uint32_t(1)); }), 2); }));
}
// function 148509
Value w4873(const Call& c) { Globals& G = *now_; (void)c;   const Value p_37651 = c.fn->held_()[0];  Value x_37652 = c[0]; 
return Value(!equal(get(({ Value t74213 = G.FAULTS_4428; element(t74213, get(x_37652, NM(166), SITE(46383))); }), NM(1759), SITE(46384)), p_37651));
}
// function 150158
Value w4949(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37933 = c.fn->held_()[0];  Value id_37950 = c[0]; 
return ({ const Value t75577[] = {s2_37933, id_37950}; call(G.nameOf_4508, undefined, t75577, uint32_t(2)); });
}
// function 150387
Value w4987(const Call& c) { (void)c;     Value x_38043 = c[0]; 
return get(x_38043, NM(835), SITE(48259));
}
// function 150387
Value w4989(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38012 = c.fn->held_()[0]; const Value q2_38035 = c.fn->held_()[1];  Value r_38046 = c[0]; 
return ({ const Value t76044[] = {s2_38012, q2_38035, made(SHAPE(494), {r_38046})}; call(G.isThere_4594, undefined, t76044, uint32_t(3)); });
}
// function 151104
Value w5023(const Call& c) { (void)c;   const Value i_38095 = c.fn->held_()[0]; const Value A3_38098 = c.fn->held_()[1]; const double S37_38099 = num(c.fn->held_()[2]); const Value coat3_38096 = c.fn->held_()[3];  Value p3_38142 = c[0]; 
return ({ const Value t76330 = p3_38142; ({ const Value t76331[] = {i_38095, Value(((-num(get(({ const Value t76332 = get(A3_38098, NM(557), SITE(48494)); ({ const Value t76333[] = {Value((-1.0))}; invoke(t76332, NM(6), SITE(48495), t76333, uint32_t(1)); }); }), NM(0), SITE(48496)))) * S37_38099)), Value(((-num(get(({ const Value t76334 = get(A3_38098, NM(557), SITE(48497)); ({ const Value t76335[] = {Value((-1.0))}; invoke(t76334, NM(6), SITE(48498), t76335, uint32_t(1)); }); }), NM(108), SITE(48499)))) * S37_38099)), Value(S37_38099), made(SHAPE(812), {coat3_38096, Value((num(lengthOf(get(A3_38098, NM(557), SITE(48500)), SITE(48501))) - 1.0))})}; invoke(t76330, NM(912), SITE(48502), t76331, uint32_t(5)); }); });
}
// function 152007
Value w5110(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38473 = c[0]; 
return ({ const Value t77010[] = {p3_38473, Value(0.14), TX(3770)}; call(G.spanner_1370, undefined, t77010, uint32_t(3)); });
}
// put6 152441
Value f5155(Value id_38641, double x_38642, double y_38643, Value on13_38644, Value more7_38645, Value W8_38638) { Globals& G = *now_; 
const Value t77300 = listOf(({ const Value t77299 = ({ const Value t77298 = ({ Value t77291; t77291 = ({ const Value t77292 = more7_38645; if (t77292.none()) goto L77290; get(t77292, NM(160), SITE(49096)); }); L77290: t77291; }); truthy(t77298) ? t77298 : ({ Value t77297 = G.SIZE5_4712; element(t77297, ({ const Value t77296 = ({ Value t77294; t77294 = ({ const Value t77295 = more7_38645; if (t77295.none()) goto L77293; get(t77295, NM(2110), SITE(49097)); }); L77293: t77294; }); truthy(t77296) ? t77296 : id_38641; })); }); }); truthy(t77299) ? t77299 : listed({Value(0.3), Value(0.3)}); })); Value w_38646 = element(t77300, 0.0); Value h5_38647 = element(t77300, 1.0);
(void)({ const Value t77301 = W8_38638; ({ const Value t77302[] = {({ Obj* t77303 = object(7); t77303->put(NM(1), id_38641); t77303->put(NM(0), Value(x_38642)); t77303->put(NM(33), Value(y_38643)); t77303->put(NM(30), w_38646); t77303->put(NM(167), h5_38647); t77303->put(NM(81), on13_38644); copyInto(t77303, more7_38645); Value{t77303}; })}; invoke(t77301, NM(5), SITE(49098), t77302, uint32_t(1)); }); });
return undefined;
}
// function 152713
Value w5165(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38699 = c[0]; 
for (Walk t77455(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t77455.next();) { const Value t77456 = listOf(t77455.now()); Value a2_38700 = element(t77456, 0.0); Value b_38701 = element(t77456, 1.0); Value r_38702 = element(t77456, 2.0); Value n3_38703 = element(t77456, 3.0);
{
{ double q3_38704 = 0.0;
for (; less(Value(q3_38704), n3_38703, 0); (q3_38704 = (q3_38704 + 1.0))) {
(void)({ const Value t77458 = p2_38699; ({ const Value t77459[] = {a2_38700, b_38701, Value(function(w5166, "", 1, {r_38702}, 2)), Value((({ double t77460 = q3_38704; (t77460 * num(G.TAU71_4707)); }) / num(n3_38703)))}; invoke(t77458, NM(410), SITE(49182), t77459, uint32_t(4)); }); });
} }
(void)({ const Value t77461 = p2_38699; ({ const Value t77462[] = {a2_38700, b_38701, r_38702, TX(3840), TX(3730), Value(0.006)}; invoke(t77461, NM(94), SITE(49183), t77462, uint32_t(6)); }); });
(void)({ const Value t77463 = p2_38699; ({ const Value t77464[] = {a2_38700, b_38701, Value((num(r_38702) * 0.3)), TX(3841), Value(0.0)}; invoke(t77463, NM(94), SITE(49184), t77464, uint32_t(5)); }); });
}
}
return undefined;
}
// function 153805
Value w5271(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39049 = c[0]; 
(void)({ const Value t78525 = p2_39049; ({ const Value t78526[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t78525, NM(289), SITE(49712), t78526, uint32_t(3)); }); });
(void)({ const Value t78527 = p2_39049; ({ const Value t78528[] = {TX(4028), ({ const Value t78529[] = {TX(4029)}; call(dim11_38939, undefined, t78529, uint32_t(1)); })}; invoke(t78527, NM(768), SITE(49713), t78528, uint32_t(2)); }); });
(void)({ const Value t78530 = p2_39049; ({ const Value t78531[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t78532[] = {TX(4030)}; call(dim11_38939, undefined, t78532, uint32_t(1)); })}; invoke(t78530, NM(94), SITE(49714), t78531, uint32_t(4)); }); });
(void)({ const Value t78533 = p2_39049; ({ const Value t78534[] = {TX(4031), ({ const Value t78535[] = {TX(3542)}; call(dim11_38939, undefined, t78535, uint32_t(1)); })}; invoke(t78533, NM(768), SITE(49715), t78534, uint32_t(2)); }); });
(void)({ const Value t78536 = p2_39049; ({ const Value t78537[] = {TX(4032), ({ const Value t78538[] = {TX(4033)}; call(dim11_38939, undefined, t78538, uint32_t(1)); })}; invoke(t78536, NM(768), SITE(49716), t78537, uint32_t(2)); }); });
(void)({ const Value t78539 = p2_39049; ({ const Value t78540[] = {Value(0.22), Value(0.08), Value(function(w5272, "", 1, {dim11_38939}, 2)), Value(0.3)}; invoke(t78539, NM(410), SITE(49717), t78540, uint32_t(4)); }); });
return undefined;
}
// function 154428
Value w5301(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39154 = c[0]; 
return ({ const Value t78886[] = {p2_39154}; call(G.helmet_4826, undefined, t78886, uint32_t(1)); });
}
// fx 155928
Value w5474(const Call& c) { (void)c;   const double hit2_39619 = num(c.fn->held_()[0]); const Value t_39627 = c.fn->held_()[1]; const Value G15_39618 = c.fn->held_()[2]; const Value P14_39617 = c.fn->held_()[3];  Value x__39639 = c[0]; Value V3_39640 = c[1]; 
{ double n3_39641 = 0.0;
for (; (n3_39641 < 9.0); (n3_39641 = (n3_39641 + 1.0))) {
{
double s2_39642 = ((n3_39641 / 9.0) * hit2_39619); double u_39643 = ((num(t_39627) - s2_39642) / 1.8);
if (((u_39643 > 0.0) && (u_39643 < 1.0))) {
(void)({ Value t80017 = ({ const Value t80013 = V3_39640; ({ const Value t80014[] = {add(({ Value t80015 = get(G15_39618, NM(110), SITE(50593)); add(t80015, f5466(Value(s2_39642), hit2_39619)); }), Value(0.5))}; invoke(t80013, NM(90), SITE(50594), t80014, uint32_t(1)); }); }); double t80018 = ({ Value t80016 = get(V3_39640, NM(33), SITE(50595)); (num(t80016) - ((0.15 + (u_39643 * 0.7)) * num(get(V3_39640, NM(117), SITE(50596))))); }); double t80019 = ((0.2 + (u_39643 * 0.6)) * num(get(V3_39640, NM(117), SITE(50597)))); Value t80020 = listed({Value(196.0), Value(186.0), Value(164.0)}); f55(x__39639, t80017, Value(t80018), t80019, t80020, Value((0.55 * (1.0 - u_39643))), Value(n3_39641)); });
}
}
} }
if (less(t_39627, Value(hit2_39619), 1)) {
{ double n3_39644 = 0.0;
for (; (n3_39644 < 14.0); (n3_39644 = (n3_39644 + 1.0))) {
{
double u_39645 = ({ double t80022 = ((num(t_39627) - hit2_39619) * 1.4); (t80022 - (n3_39644 * 0.02)); });
if (((u_39645 < 0.0) || (u_39645 > 1.0))) {
continue;
}
(void)({ const Value t80023 = TX(4276); set(x__39639, NM(49), t80023, SITE(50598)); t80023; });
(void)({ const Value t80024 = x__39639; ({ const Value t80025[] = {({ const Value t80026 = V3_39640; ({ const Value t80027[] = {({ Value t80028 = add(get(P14_39617, NM(317), SITE(50599)), Value(0.6)); add(t80028, Value((((Jmod(n3_39644, 7.0) - 3.0) * 0.22) * u_39645))); })}; invoke(t80026, NM(90), SITE(50600), t80027, uint32_t(1)); }); }), Value(({ Value t80030 = get(V3_39640, NM(33), SITE(50601)); (num(t80030) - ({ double t80029 = ((((1.5 * u_39645) - ((1.6 * u_39645) * u_39645)) + 0.1) * (0.6 + (Jmod(n3_39644, 4.0) * 0.3))); (t80029 * num(get(V3_39640, NM(117), SITE(50602)))); })); })), Value(3.0), Value(3.0)}; invoke(t80024, NM(243), SITE(50603), t80025, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// booth 156207
Value f5543(Value c2_39870, Value from3_39871, Value wild3_39872) { Globals& G = *now_; 
const Value t80434 = c2_39870; needObject(t80434); Value G15_39873 = get(t80434, NM(404), SITE(50890)); Value col_39874 = (truthy(wild3_39872) ? get(({ Value t80437 = G.WILD3_1120; element(t80437, ({ const Value t80435 = get(c2_39870, NM(1003), SITE(50891)); ({ const Value t80436[] = {Value(2.0)}; invoke(t80435, NM(197), SITE(50892), t80436, uint32_t(1)); }); })); }), NM(110), SITE(50893)) : get(({ const Value t80438[] = {get(G15_39873, NM(92), SITE(50894)), get(c2_39870, NM(1003), SITE(50895))}; call(G.paintOf2_1122, undefined, t80438, uint32_t(2)); }), NM(110), SITE(50896))); double A3_39875 = 1.52; double B12_39876 = 3.08; Value way2_39877 = f5531(G15_39873, 0.16, A3_39875, (A3_39875 + 0.06), (B12_39876 - 0.06)); Value look7_39878 = (truthy(wild3_39872) ? made(SHAPE(934), {TX(4327), Value(0.0), TX(4328), Value(0.95)}) : made(SHAPE(935), {TX(4329), Value(0.45), TX(3998)})); Value base9_39879 = ({ Obj* t80439 = object(4); copyInto(t80439, G.WHITE29_4901); copyInto(t80439, look7_39878); t80439->put(NM(648), Value(1.0)); t80439->put(NM(131), TX(4330)); Value{t80439}; }); double wx_39880 = (num(get(G15_39873, NM(514), SITE(50897))) - 0.8); double high4_39881 = Jmax(2.95, num(add(get(G15_39873, NM(407), SITE(50898)), Value(0.75)))); Value lx2_39882 = ({ Value t80440 = get(G15_39873, NM(512), SITE(50899)); add(t80440, Value((truthy(get(G15_39873, NM(1115), SITE(50900))) ? 0.75 : 0.62))); });
Value host4_39883 = made(SHAPE(936), {get(c2_39870, NM(891), SITE(50901)), Value((wx_39880 + 0.4)), Value((-1.0)), TX(932), Value(1.0), Value(1.0)});
Value scene3_39884 = Value(function(w5544, "scene3", 7, {G15_39873, Value(high4_39881), Value(wx_39880), host4_39883}, 2));
return made(SHAPE(922), {TX(4039), Value(4.9), listed({Value(0.16), Value((B12_39876 - 0.02))}), listed({Value(A3_39875), Value(B12_39876)}), Value(function(w5545, "view", 1, {G15_39873, Value(B12_39876)}, 2)), listed({listed({Value(0.5), get(c2_39870, NM(891), SITE(50902)), (truthy(wild3_39872) ? TX(2030) : TX(4331))})}), listed({listed({Value(0.0), TX(4331), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(757), Value(0.0), Value(0.5), Value((A3_39875 - 0.02))}), listed({Value((A3_39875 + 0.06)), TX(757), Value(0.0), Value(0.5), Value((B12_39876 - 0.06))}), listed({Value((B12_39876 + 0.15)), TX(3797)})}), Value(function(w5546, "at", 1, {Value(B12_39876), way2_39877, base9_39879, Value(A3_39875), from3_39871, scene3_39884, host4_39883, G15_39873, col_39874, lx2_39882}, 0))});
}
// at 156542
Value w5618(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_40172 = c.fn->held_()[0]; const double sx_40173 = num(c.fn->held_()[1]); const Value y_40174 = c.fn->held_()[2]; const Value c2_40170 = c.fn->held_()[3];  Value t_40175 = c[0]; 
Value u_40176 = ({ const Value t80986[] = {t_40175, Value(0.7), Value(1.4)}; call(G.S21_4908, undefined, t80986, uint32_t(3)); }); Value hx7_40177 = ({ const Value t80987[] = {add(x02_40172, Value(0.42)), Value((sx_40173 + 0.04)), u_40176}; call(G.mix27_4904, undefined, t80987, uint32_t(3)); }); Value hy2_40178 = ({ const Value t80988[] = {Value(1.12), add(y_40174, Value(0.09)), u_40176}; call(G.mix27_4904, undefined, t80988, uint32_t(3)); }); Value m3_40179 = ({ Value t80989 = get(c2_40170, NM(891), SITE(51188)); Value t80990 = listed({listed({Value(0.0), x02_40172, TX(3938)}), listed({Value(1.55), x02_40172, TX(173), made(SHAPE(98), {TX(3788)})}), listed({Value(3.2), x02_40172, TX(3938)})}); f5117(t_40175, t80989, t80990, made(SHAPE(177), {Value(1.0)})); });
(void)({ const Value t80991 = made(SHAPE(959), {Value((less(t_40175, Value(1.55), 0) ? (0.5 * num(u_40176)) : (less(t_40175, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_40179, NM(614), t80991, SITE(51189)); t80991; });
if (less(t_40175, Value(1.55), 0)) {
(void)f5118(m3_40179, hx7_40177, hy2_40178, made(SHAPE(836), {Value(1.0)}));
} else {
if (less(t_40175, Value(3.2), 0)) {
(void)f5118(m3_40179, Value(sx_40173), ({ Value t80993 = add(y_40174, Value(0.14)); add(t80993, Value((0.03 * num(({ const Value t80992[] = {t_40175, Value(1.62)}; call(G.swing2_4685, undefined, t80992, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5118(m3_40179, add(x02_40172, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(949), {made(SHAPE(960), {Value(({ Value t80996 = ({ const Value t80994[] = {t_40175, Value(0.06), Value(0.42)}; call(G.S21_4908, undefined, t80994, uint32_t(3)); }); (num(t80996) * (1.0 - num(({ const Value t80995[] = {t_40175, Value(3.45), Value(3.85)}; call(G.S21_4908, undefined, t80995, uint32_t(3)); })))); }))}), listed({m3_40179}), (less(t_40175, Value(3.6), 0) ? listed({Value(function(w5619, "", 1, {hx7_40177, hy2_40178, t_40175}, 2))}) : Value(array()))});
}
// function 156565
Value w5623(const Call& c) { (void)c;   const Value t_40188 = c.fn->held_()[0]; const Value hx7_40191 = c.fn->held_()[1]; const Value hy2_40192 = c.fn->held_()[2]; const bool gas_40186 = truthy(c.fn->held_()[3]);  Value p_40193 = c[0]; 
if (less(t_40188, Value(1.62), 0)) {
(void)({ const Value t81025 = p_40193; ({ const Value t81026[] = {hx7_40191, hy2_40192, Value(function(w5624, "", 1, {Value(gas_40186)}, 2))}; invoke(t81025, NM(410), SITE(51203), t81026, uint32_t(3)); }); });
}
return undefined;
}
// at 156594
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40209 = c.fn->held_()[0]; const double mx_40214 = num(c.fn->held_()[1]); const Value X_40212 = c.fn->held_()[2]; const double y_40213 = num(c.fn->held_()[3]);  Value t_40215 = c[0]; 
Value m3_40216 = ({ Value t81054 = get(c2_40209, NM(891), SITE(51230)); Value t81055 = listed({listed({Value(0.0), Value(mx_40214), TX(2124)}), listed({Value(3.4), Value(mx_40214), TX(2124)})}); f5117(t_40215, t81054, t81055, made(SHAPE(177), {Value(1.0)})); }); Value a2_40217 = add(X_40212, Value((0.085 * std::cos(({ double t81056 = ((num(t_40215) - num(element(G.RUB_4919, 0.0))) * M_PI); (t81056 / num(element(G.RUB_4919, 1.0))); }))))); bool w_40218 = less(t_40215, Value(3.3), 0);
if (w_40218) {
(void)f5118(m3_40216, Value((num(a2_40217) - 0.02)), Value(y_40213), undefined);
} else {
(void)f5118(m3_40216, Value((num(X_40212) - 0.12)), Value((y_40213 + 0.18)), undefined);
}
return made(SHAPE(949), {Value(object()), listed({m3_40216}), listed({Value(function(w5630, "", 1, {X_40212, Value(y_40213), t_40215, Value(w_40218), a2_40217}, 2))})});
}
// filmOf2 159248
Value f5711(Value a2_40609, Value s2_40610, Value n3_40611, Value coat3_40612, Value froms_40613) { Globals& G = *now_; 
Value l_40614 = ({ const Value t81768 = get(s2_40610, NM(1699), SITE(51751)); ({ const Value t81769[] = {Value(function(w5712, "", 1, {n3_40611}, 2))}; invoke(t81768, NM(332), SITE(51752), t81769, uint32_t(1)); }); }); Value said_40615 = ({ const Value t81775 = ({ Value t81771; t81771 = ({ const Value t81774 = ({ const Value t81772 = get(n3_40611, NM(1986), SITE(51753)); ({ const Value t81773[] = {Value((-1.0))}; invoke(t81772, NM(6), SITE(51754), t81773, uint32_t(1)); }); }); if (t81774.none()) goto L81770; get(t81774, NM(104), SITE(51755)); }); L81770: t81771; }); truthy(t81775) ? t81775 : TX(26); });
if (equal(a2_40609, TX(4441))) {
{
Value q2_40619 = ({ const Value t81776 = get(n3_40611, NM(1699), SITE(51756)); ({ const Value t81777[] = {Value(function(w5714, "", 1, {s2_40610}, 2))}; invoke(t81776, NM(332), SITE(51757), t81777, uint32_t(1)); }); }); Value o_40620 = ({ const Value t81780 = q2_40619; !truthy(t81780) ? t81780 : ({ const Value t81778 = get(s2_40610, NM(1699), SITE(51758)); ({ const Value t81779[] = {Value(function(w5716, "", 1, {q2_40619}, 2))}; invoke(t81778, NM(332), SITE(51759), t81779, uint32_t(1)); }); }); });
if (truthy(q2_40619)) {
return made(SHAPE(918), {TX(4441), ({ Obj* t81781 = object(2); copyInto(t81781, ({ const Value t81782[] = {n3_40611, q2_40619, coat3_40612, froms_40613}; call(G.dataOf_5014, undefined, t81782, uint32_t(4)); })); t81781->put(NM(65), (({ Value t81783 = get(q2_40619, NM(497), SITE(51760)); less(t81783, get(o_40620, NM(497), SITE(51761)), 0); }) ? TX(4420) : TX(3054))); Value{t81781}; })});
}
if (truthy(l_40614)) {
return made(SHAPE(918), {TX(4441), ({ Obj* t81784 = object(2); copyInto(t81784, ({ const Value t81785[] = {n3_40611, l_40614, coat3_40612, froms_40613}; call(G.dataOf_5014, undefined, t81785, uint32_t(4)); })); t81784->put(NM(65), (truthy(({ const Value t81786 = regex(TX(4442), ""); ({ const Value t81787[] = {said_40615}; invoke(t81786, NM(196), SITE(51762), t81787, uint32_t(1)); }); })) ? TX(4414) : TX(4415))); Value{t81784}; })});
}
}
}
if (truthy(({ const Value t81793 = ({ const Value t81790 = ({ const Value t81788 = listed({TX(4443), TX(4444)}); ({ const Value t81789[] = {a2_40609}; invoke(t81788, NM(249), SITE(51763), t81789, uint32_t(1)); }); }); !truthy(t81790) ? t81790 : l_40614; }); !truthy(t81793) ? t81793 : ({ const Value t81791 = get(n3_40611, NM(1376), SITE(51764)); ({ const Value t81792[] = {Value(function(w5717, "", 1, {l_40614}, 2))}; invoke(t81791, NM(8), SITE(51765), t81792, uint32_t(1)); }); }); }))) {
return made(SHAPE(918), {TX(4443), ({ Obj* t81794 = object(2); copyInto(t81794, ({ const Value t81795[] = {n3_40611, l_40614, coat3_40612, froms_40613}; call(G.dataOf_5014, undefined, t81795, uint32_t(4)); })); t81794->put(NM(316), Value((equal(a2_40609, TX(4444)) ? 1.0 : 0.0))); Value{t81794}; })});
}
Value gone2_40616 = ({ const Value t81796 = get(s2_40610, NM(1376), SITE(51766)); ({ const Value t81797[] = {Value(function(w5718, "", 1, {n3_40611}, 2))}; invoke(t81796, NM(332), SITE(51767), t81797, uint32_t(1)); }); });
if (truthy(({ const Value t81801 = ({ const Value t81798 = gone2_40616; !truthy(t81798) ? t81798 : Value(!truthy(get(gone2_40616, NM(1878), SITE(51768)))); }); !truthy(t81801) ? t81801 : ({ const bool t81800 = equal(a2_40609, TX(4445)); t81800 ? Value(t81800) : ({ const bool t81799 = equal(a2_40609, TX(2793)); !t81799 ? Value(t81799) : get(gone2_40616, NM(1909), SITE(51769)); }); }); }))) {
{
Value t_40627 = ({ const Value t81806 = ({ const Value t81804 = ({ const Value t81802 = get(n3_40611, NM(1986), SITE(51770)); ({ const Value t81803[] = {Value(function(w5720, "", 1, {}, 2))}; invoke(t81802, NM(41), SITE(51771), t81803, uint32_t(1)); }); }); ({ const Value t81805[] = {TX(1846)}; invoke(t81804, NM(42), SITE(51772), t81805, uint32_t(1)); }); }); ({ const Value t81807[] = {Value((-1600.0))}; invoke(t81806, NM(197), SITE(51773), t81807, uint32_t(1)); }); });
return made(SHAPE(918), {TX(3440), made(SHAPE(993), {get(gone2_40616, NM(92), SITE(51774)), ({ const Value t81808[] = {gone2_40616}; call(coat3_40612, undefined, t81808, uint32_t(1)); }), ({ const Value t81809[] = {gone2_40616}; call(G.marks4_4996, undefined, t81809, uint32_t(1)); }), get(n3_40611, NM(1849), SITE(51775)), ({ double t81810 = ((num(get(n3_40611, NM(374), SITE(51776))) - 1.0) * 20.0); add(Value(t81810), get(n3_40611, NM(1849), SITE(51777))); }), (equal(a2_40609, TX(4445)) ? TX(4432) : (truthy(({ const Value t81813 = regex(TX(4448), ""); ({ const Value t81814[] = {t_40627}; invoke(t81813, NM(196), SITE(51779), t81814, uint32_t(1)); }); })) ? TX(712) : (truthy(({ const Value t81811 = regex(TX(4447), ""); ({ const Value t81812[] = {t_40627}; invoke(t81811, NM(196), SITE(51778), t81812, uint32_t(1)); }); })) ? TX(3759) : TX(4446))))})});
}
}
return null;
}
// slip2 167549
Value f5834(Value t_41078) { Globals& G = *now_; 
if (truthy(get(G.S36_5332, NM(2253), SITE(52766)))) {
return ({ const Value t82896 = G.runs4_5516; ({ const Value t82897[] = {({ const Value t82898[] = {TX(4612)}; call(G.__5305, undefined, t82898, uint32_t(1)); }), t_41078}; invoke(t82896, NM(1944), SITE(52767), t82897, uint32_t(2)); }); });
}
Value r_41079 = get(G.S36_5332, NM(311), SITE(52768)); Value c2_41080 = ({ Value t82899 = G.cars5_5310; element(t82899, get(G.S36_5332, NM(92), SITE(52769))); }); Value b_41081 = ({ const Value t82900[] = {get(G.S36_5332, NM(92), SITE(52770))}; call(G.best_5359, undefined, t82900, uint32_t(1)); }); bool foul_41082 = less(get(t_41078, NM(1729), SITE(52771)), Value(0.0), 1); Value mine5_41083 = (!looseEqual(get(r_41079, NM(2002), SITE(52774)), null) ? ({ Value t82901 = get(t_41078, NM(1450), SITE(52772)); add(t82901, get(r_41079, NM(2002), SITE(52773))); }) : null); Value rv_41084 = call(G.rivalData_5361, undefined, nullptr, uint32_t(0)); Value theirs_41085 = ({ const Value t82902 = rv_41084; !truthy(t82902) ? t82902 : get(rv_41084, NM(447), SITE(52775)); });
(void)({ const bool t82903 = true; set(r_41079, NM(303), Value(t82903), SITE(52776)); t82903; });
bool counts_41086 = (!looseEqual(get(r_41079, NM(2002), SITE(52777)), null) && !foul_41082); bool record_41087 = ((counts_41086 && !truthy(get(r_41079, NM(468), SITE(52778)))) && (!truthy(b_41081) || ({ Value t82904 = get(r_41079, NM(2002), SITE(52779)); less(t82904, get(b_41081, NM(2002), SITE(52780)), 0); })));
if (record_41087) {
(void)({ const Value t82905 = G.strip4_5324; ({ const Value t82906[] = {Value(101.0)}; invoke(t82905, NM(1985), SITE(52781), t82906, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t82908 = ({ const Value t82907 = theirs_41085; !truthy(t82907) ? t82907 : Value(counts_41086); }); !truthy(t82908) ? t82908 : Value(less(mine5_41083, theirs_41085, 0)); }))) {
(void)({ const Value t82909 = G.strip4_5324; ({ const Value t82910[] = {Value(102.0), Value(1.0)}; invoke(t82909, NM(1985), SITE(52782), t82910, uint32_t(2)); }); });
}
}
Value title_41088 = (looseEqual(get(r_41079, NM(2002), SITE(52785)), null) ? TX(4614) : (foul_41082 ? TX(4615) : (record_41087 ? glue({({ const Value t82911[] = {get(r_41079, NM(2002), SITE(52783))}; call(G.f2_5368, undefined, t82911, uint32_t(1)); }), TX(4616)}) : ({ const Value t82912[] = {get(r_41079, NM(2002), SITE(52784))}; call(G.f2_5368, undefined, t82912, uint32_t(1)); })))); Value sub2_41089 = Value(array());
if (!looseEqual(get(r_41079, NM(1932), SITE(52786)), null)) {
(void)({ const Value t82913 = sub2_41089; ({ const Value t82914[] = {glue({TX(4617), ({ const Value t82915 = G.U_107; ({ const Value t82916[] = {get(r_41079, NM(1932), SITE(52787))}; invoke(t82915, NM(150), SITE(52788), t82916, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(52789)), TX(2700)})}; invoke(t82913, NM(5), SITE(52790), t82914, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_41079, NM(37), SITE(52791)), null) && !looseEqual(get(r_41079, NM(2002), SITE(52792)), null))) {
(void)({ const Value t82917 = sub2_41089; ({ const Value t82918[] = {glue({TX(4618), ({ const Value t82919 = G.U_107; ({ const Value t82920[] = {TX(2425), get(r_41079, NM(37), SITE(52793))}; invoke(t82919, NM(64), SITE(52794), t82920, uint32_t(2)); }); }), TX(4619)})}; invoke(t82917, NM(5), SITE(52795), t82918, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t82921 = theirs_41085; !truthy(t82921) ? t82921 : Value(counts_41086); }))) {
(void)({ const Value t82922 = sub2_41089; ({ const Value t82923[] = {(less(mine5_41083, theirs_41085, 0) ? glue({TX(4620), (equal(get(rv_41084, NM(18), SITE(52796)), TX(4601)) ? TX(4621) : TX(4622)), TX(3412), ({ const Value t82924[] = {Value((num(theirs_41085) - num(mine5_41083)))}; call(G.f2_5368, undefined, t82924, uint32_t(1)); }), TX(3299)}) : glue({(equal(get(rv_41084, NM(18), SITE(52797)), TX(4601)) ? TX(4623) : TX(4624)), TX(4625), ({ const Value t82925[] = {Value((num(mine5_41083) - num(theirs_41085)))}; call(G.f2_5368, undefined, t82925, uint32_t(1)); }), TX(3299)}))}; invoke(t82922, NM(5), SITE(52798), t82923, uint32_t(1)); }); });
}
if (truthy(({ const Value t82926 = get(r_41079, NM(468), SITE(52799)); !truthy(t82926) ? t82926 : Value(counts_41086); }))) {
(void)({ const Value t82927 = sub2_41089; ({ const Value t82928[] = {glue({get(r_41079, NM(468), SITE(52800)), TX(4626)})}; invoke(t82927, NM(5), SITE(52801), t82928, uint32_t(1)); }); });
}
(void)({ const Value t82929 = sub2_41089; ({ Arr* t82930 = array(1); spread(t82930, ({ const Value t82933 = ({ Arr* t82931 = array(1); spread(t82931, ({ const Value t82932[] = {get(r_41079, NM(2031), SITE(52802))}; construct(global(NM(433), SITE(52803)), t82932, uint32_t(1)); })); Value{t82931}; }); ({ const Value t82934[] = {Value(function(w5835, "", 1, {}, 2))}; invoke(t82933, NM(41), SITE(52804), t82934, uint32_t(1)); }); })); const Value t82930r = invoke(t82929, NM(5), SITE(52805), t82930->a, uint32_t(t82930->n)); keep(t82930); t82930r; }); });
bool broken_41090 = ((less(get(t_41078, NM(1840), SITE(52806)), Value(99.0), 0) || less(get(t_41078, NM(1860), SITE(52807)), Value(99.0), 0)) || less(get(t_41078, NM(2022), SITE(52808)), Value(0.0), 1)); bool finished_41091 = (less(get(t_41078, NM(1840), SITE(52809)), Value(0.0), 2) || less(get(t_41078, NM(1860), SITE(52810)), Value(0.0), 2));
Value old3_41092 = ({ const Value t82938 = ({ Value t82936; t82936 = ({ const Value t82937 = b_41081; if (t82937.none()) goto L82935; get(t82937, NM(2293), SITE(52811)); }); L82935: t82936; }); truthy(t82938) ? t82938 : Value(array()); }); Value rows3_41093 = ({ const Value t82943 = ({ const Value t82941 = ({ const Value t82939 = G.SPLITS_112; ({ const Value t82940[] = {Value(function(w5836, "", 1, {}, 2))}; invoke(t82939, NM(4), SITE(52812), t82940, uint32_t(1)); }); }); ({ const Value t82942[] = {Value(function(w5837, "", 2, {r_41079, old3_41092}, 2))}; invoke(t82941, NM(41), SITE(52813), t82942, uint32_t(1)); }); }); ({ const Value t82944[] = {TX(26)}; invoke(t82943, NM(42), SITE(52814), t82944, uint32_t(1)); }); });
(void)f5827(t_41078);
Value el2_41094 = ({ const Value t82945[] = {TX(4612)}; call(G.__5305, undefined, t82945, uint32_t(1)); });
(void)({ const Value t82956 = glue({TX(4627), title_41088, TX(4628), ({ const Value t82946 = sub2_41089; ({ const Value t82947[] = {TX(190)}; invoke(t82946, NM(42), SITE(52815), t82947, uint32_t(1)); }); }), TX(4629), ({ const Value t82948[] = {get(G.S36_5332, NM(401), SITE(52816)), call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.levelName_3824, undefined, t82948, uint32_t(2)); }), TX(4630), ({ const Value t82949[] = {get(get(G.S36_5332, NM(912), SITE(52817)), NM(18), SITE(52818))}; call(G.esc_5478, undefined, t82949, uint32_t(1)); }), TX(4631), get(G.U_107, NM(97), SITE(52819)), TX(4632), (truthy(b_41081) ? TX(4633) : TX(26)), TX(4634), (truthy(({ const Value t82951 = lengthOf(get(r_41079, NM(2293), SITE(52821)), SITE(52822)); truthy(t82951) ? t82951 : Value(foul_41082); })) ? ({ const Value t82950[] = {get(t_41078, NM(1450), SITE(52820))}; call(G.f2_5368, undefined, t82950, uint32_t(1)); }) : TX(3301)), TX(4635), rows3_41093, TX(4636), (truthy(lengthOf(get(r_41079, NM(1974), SITE(52826)), SITE(52827))) ? glue({TX(4637), ({ const Value t82954 = ({ const Value t82952 = get(r_41079, NM(1974), SITE(52823)); ({ const Value t82953[] = {Value(function(w5838, "", 2, {}, 2))}; invoke(t82952, NM(41), SITE(52824), t82953, uint32_t(1)); }); }); ({ const Value t82955[] = {TX(26)}; invoke(t82954, NM(42), SITE(52825), t82955, uint32_t(1)); }); }), TX(4638)}) : TX(26)), TX(4639), ((broken_41090 && equal(get(get(G.S36_5332, NM(2279), SITE(52828)), NM(2280), SITE(52829)), Value(2.0))) ? glue({TX(4640), (finished_41091 ? TX(4641) : TX(26)), TX(4642)}) : TX(26)), ((finished_41091 && equal(get(get(G.S36_5332, NM(2279), SITE(52830)), NM(2280), SITE(52831)), Value(2.0))) ? TX(26) : TX(4643)), TX(4638)}); set(el2_41094, NM(2306), t82956, SITE(52832)); t82956; });
return undefined;
}
// front5 168618
Value f5856() { Globals& G = *now_; 
(void)({ Value t83186 = ({ const Value t83184[] = {TX(4688)}; call(G.__5305, undefined, t83184, uint32_t(1)); }); ({ const Value t83185 = get(get(G.drivers_4151, NM(921), SITE(53084)), NM(18), SITE(53085)); set(t83186, NM(2267), t83185, SITE(53086)); t83185; }); });
return undefined;
}
// function 1375
Value w6044(const Call& c) { (void)c;   const Value F6_41927 = c.fn->held_()[0]; const Value k_41928 = c.fn->held_()[1];  Value e_41929 = c[0]; 
Value o_41930 = ({ Value t85766; t85766 = ({ const Value t85767 = get(F6_41927, NM(2135), SITE(55588)); if (t85767.none()) goto L85765; get(t85767, NM(74), SITE(55589)); }); L85765: t85766; });
if (!truthy(o_41930)) {
return undefined;
}
(void)({ const Value t85768 = Value(function(w6045, "", 1, {F6_41927}, 2)); set(o_41930, NM(2313), t85768, SITE(55590)); t85768; });
(void)({ const Value t85769 = o_41930; ({ const Value t85770[] = {({ const Value t85771[] = {k_41928, made(SHAPE(1076), {Value(false), Value(true), get(e_41929, NM(2312), SITE(55591)), get(e_41929, NM(2482), SITE(55592)), get(e_41929, NM(2483), SITE(55593)), get(e_41929, NM(2484), SITE(55594)), get(e_41929, NM(2310), SITE(55595)), get(e_41929, NM(2485), SITE(55596)), get(e_41929, NM(2486), SITE(55597))})}; construct((truthy(({ const Value t85772 = k_41928; ({ const Value t85773[] = {TX(4905)}; invoke(t85772, NM(331), SITE(55600), t85773, uint32_t(1)); }); })) ? global(NM(2487), SITE(55598)) : global(NM(2488), SITE(55599))), t85771, uint32_t(2)); })}; invoke(t85769, NM(2489), SITE(55601), t85770, uint32_t(1)); }); });
return undefined;
}
// at14 1719
Value f6095(Value i_42104, Value row7_42098, Value cw_42099, Value h4_42096, double ch2_42100, double L3_42097, Value w_42095, double y02_42101) { 
return (truthy(row7_42098) ? listed({Value((num(i_42104) * num(add(cw_42099, Value(14.0))))), Value((num(h4_42096) - ch2_42100))}) : listed({Value((less(i_42104, Value(L3_42097), 0) ? 0.0 : (num(w_42095) - num(cw_42099)))), Value((y02_42101 + (num((less(i_42104, Value(L3_42097), 0) ? i_42104 : Value((num(i_42104) - L3_42097)))) * ch2_42100)))}));
}
// live 2164
Value w6161(const Call& c) { (void)c;   const Value clamp52_42350 = c.fn->held_()[0]; const Value press3_42355 = c.fn->held_()[1]; const Value U2_42359 = c.fn->held_()[2]; const Value oilT2_42352 = c.fn->held_()[3]; const Value oilP2_42351 = c.fn->held_()[4]; const Value water5_42353 = c.fn->held_()[5];  Value p_42456 = c[0]; Value S37_42457 = c[1]; Value D9_42458 = c[2]; Value v_42459 = c[3]; 
Value t_42460 = get(v_42459, NM(104), SITE(56516)); Value B12_42461 = ({ const Value t86820[] = {({ const Value t86821[] = {t_42460, D9_42458}; call(press3_42355, undefined, t86821, uint32_t(2)); })}; call(clamp52_42350, undefined, t86820, uint32_t(1)); }); Value rows3_42462 = listed({listed({TX(5015), ({ const Value t86825 = ({ const Value t86822 = U2_42359; ({ const Value t86823[] = {TX(4913), Value(Jmax(0.0, num(({ const Value t86824 = get(t_42460, NM(1863), SITE(56517)); truthy(t86824) ? t86824 : Value(0.0); }))))}; invoke(t86822, NM(274), SITE(56518), t86823, uint32_t(2)); }); }); ({ const Value t86826[] = {({ const Value t86827 = U2_42359; ({ const Value t86828[] = {TX(4913), Value(2.0)}; invoke(t86827, NM(2472), SITE(56519), t86828, uint32_t(2)); }); })}; invoke(t86825, NM(157), SITE(56520), t86826, uint32_t(1)); }); }), B12_42461, TX(5068)}), listed({TX(3693), Value(toStr(Value(Jround(num(({ const Value t86829 = U2_42359; ({ const Value t86830[] = {TX(4811), get(t_42460, NM(2274), SITE(56521))}; invoke(t86829, NM(274), SITE(56522), t86830, uint32_t(2)); }); })))))), ({ const Value t86831[] = {t_42460}; call(oilT2_42352, undefined, t86831, uint32_t(1)); }), TX(5069)}), listed({TX(5070), ({ const Value t86835 = ({ const Value t86832 = U2_42359; ({ const Value t86833[] = {TX(4913), ({ const Value t86834 = get(t_42460, NM(2511), SITE(56523)); truthy(t86834) ? t86834 : Value(0.0); })}; invoke(t86832, NM(274), SITE(56524), t86833, uint32_t(2)); }); }); ({ const Value t86836[] = {({ const Value t86837 = U2_42359; ({ const Value t86838[] = {TX(4913), Value(1.0)}; invoke(t86837, NM(2472), SITE(56525), t86838, uint32_t(2)); }); })}; invoke(t86835, NM(157), SITE(56526), t86836, uint32_t(1)); }); }), ({ const Value t86839[] = {t_42460}; call(oilP2_42351, undefined, t86839, uint32_t(1)); }), TX(5069)}), listed({TX(5005), Value(toStr(Value(Jround(num(({ const Value t86840 = U2_42359; ({ const Value t86841[] = {TX(4811), get(t_42460, NM(2528), SITE(56527))}; invoke(t86840, NM(274), SITE(56528), t86841, uint32_t(2)); }); })))))), ({ const Value t86842[] = {t_42460}; call(water5_42353, undefined, t86842, uint32_t(1)); }), TX(5069)}), listed({TX(3970), Value(toStr(Value(Jround((100.0 * num(({ const Value t86843 = get(t_42460, NM(522), SITE(56529)); truthy(t86843) ? t86843 : Value(0.0); }))))))), ({ const Value t86844 = get(t_42460, NM(522), SITE(56530)); truthy(t86844) ? t86844 : Value(0.0); }), TX(5071)})});
if (truthy(get(v_42459, NM(81), SITE(56531)))) {
(void)({ const Value t86845 = rows3_42462; ({ const Value t86846[] = {Value(function(w6162, "", 2, {p_42456, clamp52_42350}, 2))}; invoke(t86845, NM(12), SITE(56532), t86846, uint32_t(1)); }); });
}
(void)({ const Value t86847 = p_42456; ({ const Value t86848[] = {get(v_42459, NM(57), SITE(56533)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t86849 = v_42459; ({ const Value t86850[] = {TX(5072), TX(5073)}; invoke(t86849, NM(205), SITE(56534), t86850, uint32_t(2)); }); }), TX(5074), made(SHAPE(1109), {Value(18.0)})}; invoke(t86847, NM(2529), SITE(56535), t86848, uint32_t(7)); }); });
(void)({ const Value t86851 = p_42456; ({ const Value t86852[] = {get(v_42459, NM(881), SITE(56536)), Value((-43.0)), Value(58.0), Value(15.0), TX(5072), TX(5074), made(SHAPE(1110), {Value(3.0), Value(34.0)})}; invoke(t86851, NM(2529), SITE(56537), t86852, uint32_t(7)); }); });
(void)({ const Value t86853 = p_42456; ({ const Value t86854[] = {get(v_42459, NM(2530), SITE(56538)), Value((-43.0)), Value(71.4), Value(6.6), TX(5075), made(SHAPE(1111), {Value(1.0), Value(34.0)})}; invoke(t86853, NM(60), SITE(56539), t86854, uint32_t(6)); }); });
(void)({ const Value t86855 = p_42456; ({ const Value t86856[] = {Value((-56.0)), Value(0.0), ({ const Value t86857 = p_42456; ({ const Value t86858[] = {S37_42457, get(v_42459, NM(28), SITE(56540))}; invoke(t86857, NM(1370), SITE(56541), t86858, uint32_t(2)); }); }), TX(5076), Value(84.0), Value(4.6), TX(5077), Value(0.0)}; invoke(t86855, NM(527), SITE(56542), t86856, uint32_t(8)); }); });
(void)({ const Value t86859 = p_42456; ({ const Value t86860[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5078)}; invoke(t86859, NM(215), SITE(56543), t86860, uint32_t(4)); }); });
(void)({ const Value t86861 = p_42456; ({ const Value t86862[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5079)}; invoke(t86861, NM(313), SITE(56544), t86862, uint32_t(5)); }); });
return undefined;
}
// function 2262
Value w6169(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_42498 = c.fn->held_()[0];  Value f3_42503 = c[0]; Value i_42504 = c[1]; 
return ({ const Value t87005 = p_42498; ({ Arr* t87006 = array(6); spread(t87006, element(get(self, NM(186), SITE(56623)), i_42504)); t87006->push(Value(20.5)); t87006->push(Value((-125.0))); t87006->push(Value(125.0)); t87006->push(f3_42503); t87006->push(TX(5109)); const Value t87006r = invoke(t87005, NM(2527), SITE(56624), t87006->a, uint32_t(t87006->n)); keep(t87006); t87006r; }); });
}
// Q 2487
Value f6185(double m3_42607, Value f3_42608, Value clk2_42348, Value clamp52_42350, Value p_42600, Value R3_42605) { 
Value w_42609 = ({ const Value t87348[] = {Value(((m3_42607 - 34.0) + (68.0 * num(({ const Value t87349[] = {f3_42608}; call(clamp52_42350, undefined, t87349, uint32_t(1)); })))))}; call(clk2_42348, undefined, t87348, uint32_t(1)); });
(void)({ const Value t87350 = p_42600; ({ const Value t87351[] = {R3_42605, Value(2.2), Value(((-108.0) + (std::cos(num(w_42609)) * 27.0))), Value(((-38.0) + (std::sin(num(w_42609)) * 27.0))), Value(((-108.0) + (std::cos(num(w_42609)) * 36.0))), Value(((-38.0) + (std::sin(num(w_42609)) * 36.0)))}; invoke(t87350, NM(204), SITE(56819), t87351, uint32_t(6)); }); });
return undefined;
}
// live 3202
Value w6238(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_42354 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value water5_42353 = c.fn->held_()[2]; const Value clk2_42348 = c.fn->held_()[3]; const Value U2_42359 = c.fn->held_()[4];  Value p_42994 = c[0]; Value S37_42995 = c[1]; Value D9_42996 = c[2]; Value v_42997 = c[3]; 
Value t_42998 = get(v_42997, NM(104), SITE(57408)); Value I2_42999 = TX(5428); Value O2_43000 = TX(5429); const Value t88355 = listOf(get(self, NM(749), SITE(57409))); Value X_43001 = element(t88355, 0.0); Value Y_43002 = element(t88355, 1.0); Value q2_43003 = TX(5430);
(void)({ const Value t88356 = p_42994; ({ const Value t88357[] = {TX(5001), Value((-80.0)), Value((num(Y_43002) - 7.4)), Value(6.2), I2_42999, made(SHAPE(1134), {Value(1.0), Value(700.0)})}; invoke(t88356, NM(60), SITE(57410), t88357, uint32_t(6)); }); });
(void)({ const Value t88358 = p_42994; ({ const Value t88359[] = {TX(5002), Value(80.0), Value((num(Y_43002) - 7.4)), Value(6.2), I2_42999, made(SHAPE(1134), {Value(1.0), Value(700.0)})}; invoke(t88358, NM(60), SITE(57411), t88359, uint32_t(6)); }); });
for (Walk t88360(listed({listed({Value((-92.0)), ({ const Value t88362[] = {t_42998, D9_42996}; call(fuel2_42354, undefined, t88362, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t88363[] = {({ const Value t88364[] = {t_42998}; call(water5_42353, undefined, t88364, uint32_t(1)); })}; call(clamp52_42350, undefined, t88363, uint32_t(1)); })})})); t88360.next();) { const Value t88361 = listOf(t88360.now()); Value x_43007 = element(t88361, 0.0); Value f3_43008 = element(t88361, 1.0);
{ double i_43009 = 0.0;
for (; (i_43009 < 9.0); (i_43009 = (i_43009 + 1.0))) {
(void)({ const Value t88366 = p_42994; ({ const Value t88367[] = {add(x_43007, Value((i_43009 * 5.8))), Value((num(Y_43002) - 1.4)), Value(4.4), Value(8.0), (({ double t88369 = i_43009; (t88369 < Jround((num(({ const Value t88368[] = {f3_43008}; call(clamp52_42350, undefined, t88368, uint32_t(1)); })) * 9.0))); }) ? I2_42999 : q2_43003)}; invoke(t88366, NM(235), SITE(57412), t88367, uint32_t(5)); }); });
} }
}
(void)({ const Value t88370 = p_42994; ({ const Value t88371[] = {get(v_42997, NM(881), SITE(57413)), Value((-13.0)), Y_43002, Value(15.0), I2_42999, O2_43000, made(SHAPE(1110), {Value(3.0), Value(36.0)})}; invoke(t88370, NM(2529), SITE(57414), t88371, uint32_t(7)); }); });
(void)({ const Value t88372 = p_42994; ({ const Value t88373[] = {get(v_42997, NM(57), SITE(57415)), Value(20.0), Y_43002, Value(15.0), ({ const Value t88374 = v_42997; ({ const Value t88375[] = {I2_42999, TX(5431)}; invoke(t88374, NM(205), SITE(57416), t88375, uint32_t(2)); }); }), O2_43000, made(SHAPE(1109), {Value(14.0)})}; invoke(t88372, NM(2529), SITE(57417), t88373, uint32_t(7)); }); });
(void)({ const Value t88381 = listed({listed({TX(5342), ({ const Value t88376 = get(v_42997, NM(81), SITE(57418)); !truthy(t88376) ? t88376 : Value(!truthy(get(t_42998, NM(2273), SITE(57419)))); })}), listed({TX(5342), ({ const Value t88379 = ({ const Value t88377 = get(v_42997, NM(81), SITE(57420)); !truthy(t88377) ? t88377 : get(t_42998, NM(2273), SITE(57421)); }); !truthy(t88379) ? t88379 : Value(less(({ const Value t88378 = get(t_42998, NM(2511), SITE(57422)); truthy(t88378) ? t88378 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t88380 = get(v_42997, NM(81), SITE(57423)); !truthy(t88380) ? t88380 : Value(!!truthy(get(t_42998, NM(2535), SITE(57424)))); })})}); ({ const Value t88382[] = {Value(function(w6239, "", 2, {p_42994}, 2))}; invoke(t88381, NM(12), SITE(57425), t88382, uint32_t(1)); }); });
(void)({ const Value t88383 = p_42994; ({ const Value t88384[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(366)}; invoke(t88383, NM(215), SITE(57426), t88384, uint32_t(4)); }); });
(void)({ const Value t88385 = p_42994; ({ const Value t88386[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_42997, NM(208), SITE(57427))) ? TX(5099) : TX(5432))}; invoke(t88385, NM(215), SITE(57428), t88386, uint32_t(4)); }); });
const Value t88387 = listOf(get(self, NM(69), SITE(57429))); Value a2_43004 = element(t88387, 0.0); Value b_43005 = element(t88387, 1.0); Value r_43006 = element(t88387, 2.0);
for (Walk t88388(listed({listed({a2_43004, ({ const Value t88390[] = {Value(((-134.0) + (268.0 * num(f6151(v_42997, 280.0, clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t88390, uint32_t(1)); }), Value((num(r_43006) - 5.0))}), listed({Value((-76.0)), ({ const Value t88391 = p_42994; ({ const Value t88392[] = {S37_42995, get(v_42997, NM(28), SITE(57430))}; invoke(t88391, NM(1370), SITE(57431), t88392, uint32_t(2)); }); }), Value(59.0)})})); t88388.next();) { const Value t88389 = listOf(t88388.now()); Value x_43013 = element(t88389, 0.0); Value w_43014 = element(t88389, 1.0); Value n3_43015 = element(t88389, 2.0);
{
(void)({ const Value t88393 = p_42994; ({ const Value t88394[] = {x_43013, Value((-12.0)), w_43014, TX(5047), n3_43015, Value(3.8), TX(5433), Value(12.0)}; invoke(t88393, NM(527), SITE(57432), t88394, uint32_t(8)); }); });
(void)({ const Value t88395 = p_42994; ({ const Value t88396[] = {x_43013, Value((-12.0)), Value(8.6), TX(5049)}; invoke(t88395, NM(215), SITE(57433), t88396, uint32_t(4)); }); });
(void)({ const Value t88397 = p_42994; ({ const Value t88398[] = {x_43013, Value((-12.0)), Value(8.6), Value(0.8), TX(5434)}; invoke(t88397, NM(313), SITE(57434), t88398, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3976
Value w6310(const Call& c) { (void)c;     Value r_43503 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_43503) * 1.1) / 1000.0)) * 1000.0)));
}
// live 4015
Value w6313(const Call& c) { (void)c; Value self = c.self;  const Value volt2_42356 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value oilP2_42351 = c.fn->held_()[2]; const Value fuel2_42354 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value clamp52_42350 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6]; const Value SOFT7_42365 = c.fn->held_()[7];  Value p_43540 = c[0]; Value S37_43541 = c[1]; Value D9_43542 = c[2]; Value v_43543 = c[3]; 
Value t_43544 = get(v_43543, NM(104), SITE(58125)); Value N8_43545 = TX(4991); Value hub2_43546 = TX(5316); Value x_43547 = get(p_43540, NM(0), SITE(58126));
(void)({ const Value t89628 = listed({({ const Value t89624[] = {t_43544}; call(volt2_42356, undefined, t89624, uint32_t(1)); }), ({ const Value t89625[] = {t_43544}; call(water5_42353, undefined, t89625, uint32_t(1)); }), ({ const Value t89626[] = {t_43544}; call(oilP2_42351, undefined, t89626, uint32_t(1)); }), ({ const Value t89627[] = {t_43544, D9_43542}; call(fuel2_42354, undefined, t89627, uint32_t(2)); })}); ({ const Value t89629[] = {Value(function(w6314, "", 2, {clk2_42348, clamp52_42350, p_43540, N8_43545, self}, 2))}; invoke(t89628, NM(12), SITE(58127), t89629, uint32_t(1)); }); });
(void)({ const Value t89635 = listed({listed({TX(5068), ({ const Value t89630 = get(v_43543, NM(81), SITE(58128)); !truthy(t89630) ? t89630 : Value(!!truthy(get(t_43544, NM(2535), SITE(58129)))); })}), listed({TX(5342), ({ const Value t89631 = get(v_43543, NM(81), SITE(58130)); !truthy(t89631) ? t89631 : Value(!truthy(get(t_43544, NM(2273), SITE(58131)))); })}), listed({TX(5342), ({ const Value t89634 = ({ const Value t89632 = get(v_43543, NM(81), SITE(58132)); !truthy(t89632) ? t89632 : get(t_43544, NM(2273), SITE(58133)); }); !truthy(t89634) ? t89634 : Value(less(({ const Value t89633 = get(t_43544, NM(2511), SITE(58134)); truthy(t89633) ? t89633 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5342), Value(!!truthy(get(t_43544, NM(527), SITE(58135))))})}); ({ const Value t89636[] = {Value(function(w6315, "", 2, {p_43540}, 2))}; invoke(t89635, NM(12), SITE(58136), t89636, uint32_t(1)); }); });
(void)f6146(p_43540, get(v_43543, NM(881), SITE(58137)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t89637 = p_43540; ({ const Value t89638[] = {get(U2_42359, NM(97), SITE(58138)), Value(67.0), Value(33.0), Value(7.0), TX(5608), made(SHAPE(102), {Value(4.0)})}; invoke(t89637, NM(570), SITE(58139), t89638, uint32_t(6)); }); });
(void)({ Value t89641 = get(v_43543, NM(57), SITE(58140)); f6146(p_43540, t89641, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t89639 = v_43543; ({ const Value t89640[] = {TX(5026), TX(5455)}; invoke(t89639, NM(205), SITE(58141), t89640, uint32_t(2)); }); }), undefined, SOFT7_42365); });
for (Walk t89642(listed({listed({Value(67.0), ({ const Value t89644[] = {Value(((-110.0) + (2.75 * (num(({ const Value t89645[] = {Value((num(get(v_43543, NM(1798), SITE(58142))) / 1.609)), Value(0.0), Value(88.0)}; call(clamp52_42350, undefined, t89645, uint32_t(3)); })) - 5.0))))}; call(clk2_42348, undefined, t89644, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t89646 = p_43540; ({ const Value t89647[] = {S37_43541, get(v_43543, NM(28), SITE(58143))}; invoke(t89646, NM(1370), SITE(58144), t89647, uint32_t(2)); }); })})})); t89642.next();) { const Value t89643 = listOf(t89642.now()); Value X_43559 = element(t89643, 0.0); Value w_43560 = element(t89643, 1.0);
{
(void)({ const Value t89648 = p_43540; ({ const Value t89649[] = {X_43559, Value(6.0), w_43560, TX(5047), Value(55.0), Value(4.4), N8_43545, Value(0.0)}; invoke(t89648, NM(527), SITE(58145), t89649, uint32_t(8)); }); });
(void)({ const Value t89650 = p_43540; ({ const Value t89651[] = {X_43559, Value(6.0), add(w_43560, Value(M_PI)), TX(925), Value(17.0), Value(3.6), TX(5195), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t89650, NM(527), SITE(58146), t89651, uint32_t(9)); }); });
(void)({ const Value t89652 = p_43540; ({ const Value t89653[] = {X_43559, Value(6.0), Value(10.5), hub2_43546}; invoke(t89652, NM(215), SITE(58147), t89653, uint32_t(4)); }); });
(void)({ const Value t89654 = p_43540; ({ const Value t89655[] = {X_43559, Value(6.0), Value(10.5), Value(0.8), TX(5027)}; invoke(t89654, NM(313), SITE(58148), t89655, uint32_t(5)); }); });
}
}
return undefined;
}
// W8 4793
double f6338(Value c2_43684, Value r_43668, Value w_43666, Box* h4_43661) { 
return ({ Value t89949 = ((equal(c2_43684, TX(4456)) && less(r_43668, Value(0.5), 1)) ? Value((num(w_43666) * 0.62)) : w_43666); (num(t89949) * num(h4_43661->v)); });
}
// water 5216
Value w6379(const Call& c) { (void)c;     Value t_44001 = c[0]; 
return Value(((num(({ const Value t90437 = get(t_44001, NM(2528), SITE(58663)); !t90437.none() ? t90437 : Value(20.0); })) - 20.0) / 110.0));
}
// back 5261
Value w6387(const Call& c) { Globals& G = *now_; (void)c;     Value p_44022 = c[0]; Value S37_44023 = c[1]; 
Value H6_44024 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t90478 = p_44022; ({ const Value t90479[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1526), TX(5656), Value(1.2)}; invoke(t90478, NM(250), SITE(58698), t90479, uint32_t(5)); }); });
(void)({ const Value t90480 = p_44022; ({ const Value t90481[] = {H6_44024, Value(10.0), ({ const Value t90482 = p_44022; ({ const Value t90483[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(212), TX(1522), TX(5657)}; invoke(t90482, NM(1044), SITE(58699), t90483, uint32_t(7)); }); }), TX(4197), Value(1.4)}; invoke(t90480, NM(250), SITE(58700), t90481, uint32_t(5)); }); });
(void)({ const Value t90484 = p_44022; ({ const Value t90485[] = {({ const Value t90486 = H6_44024; ({ const Value t90487[] = {Value(function(w6388, "", 2, {}, 2))}; invoke(t90486, NM(41), SITE(58701), t90487, uint32_t(1)); }); }), Value(9.0), ({ const Value t90488 = p_44022; ({ const Value t90489[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1517), TX(1526)}; invoke(t90488, NM(1044), SITE(58702), t90489, uint32_t(6)); }); }), TX(2405)}; invoke(t90484, NM(250), SITE(58703), t90485, uint32_t(4)); }); });
(void)({ const Value t90490 = p_44022; ({ const Value t90491[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t90492 = p_44022; ({ const Value t90493[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t90492, NM(1672), SITE(58704), t90493, uint32_t(3)); }); })}; invoke(t90490, NM(215), SITE(58705), t90491, uint32_t(4)); }); });
(void)({ const Value t90494 = p_44022; ({ const Value t90495[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5226)}; invoke(t90494, NM(215), SITE(58706), t90495, uint32_t(4)); }); });
(void)({ const Value t90496 = p_44022; ({ const Value t90497[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5658), TX(1440)}; invoke(t90496, NM(663), SITE(58707), t90497, uint32_t(5)); }); });
(void)({ const Value t90498 = p_44022; ({ const Value t90499[] = {S37_44023, Value(81.0), made(SHAPE(1105), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5659), TX(5660), TX(5661)}), TX(5662)})}; invoke(t90498, NM(2522), SITE(58708), t90499, uint32_t(3)); }); });
(void)({ const Value t90500 = p_44022; ({ const Value t90501[] = {S37_44023, get(S37_44023, NM(1080), SITE(58709)), get(S37_44023, NM(260), SITE(58710)), Value(82.4), Value(2.6), TX(5662)}; invoke(t90500, NM(883), SITE(58711), t90501, uint32_t(6)); }); });
(void)({ const Value t90502 = p_44022; ({ const Value t90503[] = {S37_44023, Value(56.0), Value(14.0), TX(5659), made(SHAPE(1106), {made(SHAPE(1080), {Value(0.7), Value(0.13), Value(0.62)}), TX(1441)})}; invoke(t90502, NM(2523), SITE(58712), t90503, uint32_t(5)); }); });
(void)({ const Value t90504 = p_44022; ({ const Value t90505[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5663)}; invoke(t90504, NM(313), SITE(58713), t90505, uint32_t(5)); }); });
(void)({ const Value t90506 = p_44022; ({ const Value t90507[] = {add(TX(5291), get(S37_44023, NM(2524), SITE(58714))), Value((-40.0)), Value(24.5), Value(7.6), TX(5660), made(SHAPE(1109), {Value(44.0)})}; invoke(t90506, NM(570), SITE(58715), t90507, uint32_t(6)); }); });
(void)({ const Value t90508 = p_44022; ({ const Value t90509[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5664), TX(5665)}; invoke(t90508, NM(212), SITE(58716), t90509, uint32_t(7)); }); });
(void)({ const Value t90510 = p_44022; ({ const Value t90511[] = {TX(5666), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t90510, NM(204), SITE(58717), t90511, uint32_t(6)); }); });
for (Walk t90512(({ const Value t90514 = listed({TX(5667), TX(3693), TX(5002), TX(5001)}); invoke(t90514, NM(3), SITE(58718), nullptr, uint32_t(0)); })); t90512.next();) { const Value t90513 = listOf(t90512.now()); Value i_44027 = element(t90513, 0.0); Value n3_44028 = element(t90513, 1.0);
{
double x_44029 = (64.0 + (double(i32(num(i_44027)) & i32(1.0)) * 40.0)); double y_44030 = ((-56.0) + (double(i32(num(i_44027)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t90515 = p_44022; ({ const Value t90516[] = {Value(x_44029), Value(y_44030), Value(36.0), Value(42.0), Value(4.0), ({ const Value t90517 = p_44022; ({ const Value t90518[] = {Value(x_44029), Value((y_44030 + 20.0)), Value(26.0)}; invoke(t90517, NM(1672), SITE(58719), t90518, uint32_t(3)); }); })}; invoke(t90515, NM(212), SITE(58720), t90516, uint32_t(6)); }); });
(void)({ const Value t90519 = p_44022; ({ const Value t90520[] = {Value((x_44029 + 1.6)), Value((y_44030 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5668)}; invoke(t90519, NM(212), SITE(58721), t90520, uint32_t(6)); }); });
{ double k_44031 = 0.0;
for (; (k_44031 <= 4.0); (k_44031 = (k_44031 + 1.0))) {
{
Value a2_44032 = ({ const Value t90522[] = {Value(((-58.0) + (k_44031 * 29.0)))}; call(G.clk_171, undefined, t90522, uint32_t(1)); }); double c2_44033 = std::cos(num(a2_44032)); double q2_44034 = std::sin(num(a2_44032));
(void)({ const Value t90523 = p_44022; ({ const Value t90524[] = {(((!equal(i_44027, Value(3.0)) && (k_44031 == 4.0)) || (equal(i_44027, Value(3.0)) && !truthy(k_44031))) ? TX(1441) : TX(5659)), Value((truthy(Jmod(k_44031, 2.0)) ? 1.0 : 2.0)), Value(((x_44029 + 18.0) + (c2_44033 * 18.0))), Value(((y_44030 + 25.0) + (q2_44034 * 18.0))), Value(((x_44029 + 18.0) + (c2_44033 * 13.5))), Value(((y_44030 + 25.0) + (q2_44034 * 13.5)))}; invoke(t90523, NM(204), SITE(58722), t90524, uint32_t(6)); }); });
}
} }
(void)({ const Value t90525 = p_44022; ({ const Value t90526[] = {n3_44028, Value((x_44029 + 18.0)), Value((y_44030 + 34.5)), Value(7.4), TX(5660), made(SHAPE(1117), {Value(6.0), Value(27.0)})}; invoke(t90525, NM(570), SITE(58723), t90526, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5583
Value w6413(const Call& c) { Globals& G = *now_; (void)c;     Value p_44153 = c[0]; Value S37_44154 = c[1]; Value D9_44155 = c[2]; 
Value x_44156 = get(p_44153, NM(0), SITE(59009));
(void)({ const Value t90987 = p_44153; ({ const Value t90988[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1693), TX(5357), Value(1.4)}; invoke(t90987, NM(212), SITE(59010), t90988, uint32_t(8)); }); });
(void)({ const Value t90989 = p_44153; ({ const Value t90990[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5773)}; invoke(t90989, NM(2533), SITE(59011), t90990, uint32_t(5)); }); });
for (Walk t90991(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t90991.next();) { const Value t90992 = listOf(t90991.now()); Value a2_44157 = element(t90992, 0.0); Value b_44158 = element(t90992, 1.0);
(void)({ const Value t90993 = p_44153; ({ const Value t90994[] = {a2_44157, b_44158, Value(4.6), Value((num(a2_44157) * num(b_44158)))}; invoke(t90993, NM(2536), SITE(59012), t90994, uint32_t(4)); }); });
}
for (Walk t90995(listed({listed({Value((-101.0)), Value((-48.0)), TX(5774), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(4997), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t90997[] = {D9_44155}; call(G.two_186, undefined, t90997, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5005), Value(0.0)})})); t90995.next();) { const Value t90996 = listOf(t90995.now()); Value px3_44159 = element(t90996, 0.0); Value py2_44160 = element(t90996, 1.0); Value name_44161 = element(t90996, 2.0); Value yel_44162 = element(t90996, 3.0);
{
(void)({ const Value t90998 = p_44153; ({ const Value t90999[] = {px3_44159, py2_44160, Value(26.0), TX(5236)}; invoke(t90998, NM(215), SITE(59013), t90999, uint32_t(4)); }); });
(void)({ const Value t91000 = p_44153; ({ const Value t91001[] = {px3_44159, py2_44160, Value(25.4), Value(1.4), TX(5775)}; invoke(t91000, NM(313), SITE(59014), t91001, uint32_t(5)); }); });
(void)({ const Value t91002 = p_44153; ({ const Value t91003[] = {px3_44159, py2_44160, Value(23.4), TX(5776)}; invoke(t91002, NM(215), SITE(59015), t91003, uint32_t(4)); }); });
if (truthy(yel_44162)) {
{
(void)({ const Value t91004 = TX(5777); set(x_44156, NM(49), t91004, SITE(59016)); t91004; });
(void)({ const Value t91005 = x_44156; invoke(t91005, NM(141), SITE(59017), nullptr, uint32_t(0)); });
(void)({ const Value t91006 = x_44156; ({ const Value t91007[] = {px3_44159, py2_44160, Value(23.4), ({ const Value t91008[] = {Value(118.0)}; call(G.clk_171, undefined, t91008, uint32_t(1)); }), ({ const Value t91009[] = {Value(242.0)}; call(G.clk_171, undefined, t91009, uint32_t(1)); })}; invoke(t91006, NM(158), SITE(59018), t91007, uint32_t(5)); }); });
(void)({ const Value t91010 = x_44156; invoke(t91010, NM(143), SITE(59019), nullptr, uint32_t(0)); });
}
}
{ double i_44163 = 0.0;
for (; (i_44163 <= 6.0); (i_44163 = (i_44163 + 1.0))) {
{
Value a2_44164 = ({ const Value t91012[] = {Value(((-116.0) + (i_44163 * 38.7)))}; call(G.clk_171, undefined, t91012, uint32_t(1)); }); double c2_44165 = std::cos(num(a2_44164)); double s2_44166 = std::sin(num(a2_44164));
(void)({ const Value t91013 = p_44153; ({ const Value t91014[] = {TX(5056), Value((truthy(Jmod(i_44163, 2.0)) ? 1.2 : 2.2)), add(px3_44159, Value((c2_44165 * 22.0))), add(py2_44160, Value((s2_44166 * 22.0))), add(px3_44159, Value((c2_44165 * 16.5))), add(py2_44160, Value((s2_44166 * 16.5)))}; invoke(t91013, NM(204), SITE(59020), t91014, uint32_t(6)); }); });
}
} }
(void)({ const Value t91015 = p_44153; ({ const Value t91016[] = {name_44161, px3_44159, add(py2_44160, Value(15.5)), Value(7.0), (truthy(yel_44162) ? TX(528) : TX(5778)), made(SHAPE(1154), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t91015, NM(570), SITE(59021), t91016, uint32_t(6)); }); });
}
}
(void)({ const Value t91017 = p_44153; ({ const Value t91018[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4405)}; invoke(t91017, NM(215), SITE(59022), t91018, uint32_t(4)); }); });
(void)({ const Value t91019 = p_44153; ({ const Value t91020[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5779)}; invoke(t91019, NM(313), SITE(59023), t91020, uint32_t(5)); }); });
(void)({ const Value t91021 = p_44153; ({ const Value t91022[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5780), TX(5781)}; invoke(t91021, NM(663), SITE(59024), t91022, uint32_t(5)); }); });
(void)({ const Value t91023 = p_44153; ({ const Value t91024[] = {S37_44154, Value(78.0), made(SHAPE(1105), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5191), TX(5191), TX(5782)}), TX(5783)})}; invoke(t91023, NM(2522), SITE(59025), t91024, uint32_t(3)); }); });
(void)({ const Value t91025 = p_44153; ({ const Value t91026[] = {S37_44154, get(S37_44154, NM(1080), SITE(59026)), get(S37_44154, NM(260), SITE(59027)), Value(79.4), Value(3.4), TX(5783)}; invoke(t91025, NM(883), SITE(59028), t91026, uint32_t(6)); }); });
(void)({ const Value t91027 = p_44153; ({ const Value t91028[] = {S37_44154, Value(56.0), Value(14.5), TX(5191), made(SHAPE(1106), {G.WERKS_191, TX(5783)})}; invoke(t91027, NM(2523), SITE(59029), t91028, uint32_t(5)); }); });
(void)({ const Value t91029 = p_44153; ({ const Value t91030[] = {add(add(TX(5044), get(S37_44154, NM(2524), SITE(59030))), TX(5784)), Value(0.0), Value(21.0), Value(7.6), TX(5412), made(SHAPE(1147), {TX(5486), Value(700.0), Value(60.0)})}; invoke(t91029, NM(60), SITE(59031), t91030, uint32_t(6)); }); });
(void)({ const Value t91031 = p_44153; ({ const Value t91032[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5785), TX(5786), Value(1.4)}; invoke(t91031, NM(212), SITE(59032), t91032, uint32_t(8)); }); });
return undefined;
}
// back 6404
Value w6469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44484 = c[0]; Value S37_44485 = c[1]; 
(void)({ const Value t92202 = p_44484; ({ const Value t92203[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5124), TX(5393), Value(1.4)}; invoke(t92202, NM(250), SITE(59756), t92203, uint32_t(5)); }); });
(void)({ const Value t92204 = p_44484; ({ const Value t92205[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6011), TX(3681)}; invoke(t92204, NM(250), SITE(59757), t92205, uint32_t(4)); }); });
(void)({ const Value t92206[] = {Value(34.0), Value(function(w6470, "", 2, {p_44484, S37_44485, self}, 2))}; call(G.rowOf_201, undefined, t92206, uint32_t(2)); });
(void)({ const Value t92207[] = {Value(20.0), Value(function(w6471, "", 2, {p_44484, self}, 2))}; call(G.rowOf_201, undefined, t92207, uint32_t(2)); });
double n3_44486 = ({ Value t92208 = get(S37_44485, NM(260), SITE(59758)); (num(t92208) / num(get(S37_44485, NM(2542), SITE(59759)))); });
Value e_44487 = ({ const Value t92209 = p_44484; ({ const Value t92210[] = {S37_44485, Value((206.0 / n3_44486)), Value(10.0)}; invoke(t92209, NM(276), SITE(59760), t92210, uint32_t(3)); }); });
{ Value i_44492 = Value(0.0);
for (; less(i_44492, Value(n3_44486), 2); (void)(i_44492 = add(i_44492, e_44487))) {
{
double f3_44493 = (num(i_44492) / n3_44486); bool r_44494 = ({ double t92213 = ({ Value t92212 = i_44492; (num(t92212) * num(get(S37_44485, NM(2542), SITE(59761)))); }); less(Value(t92213), get(S37_44485, NM(1080), SITE(59762)), 3); });
(void)({ const Value t92214 = p_44484; ({ const Value t92215[] = {Value(({ double t92217 = ({ Value t92216 = i_44492; (num(t92216) * num(get(S37_44485, NM(2542), SITE(59763)))); }); (t92217 / num(get(S37_44485, NM(2524), SITE(59764)))); })), Value((num(({ const Value t92218 = self; ({ const Value t92219[] = {Value(f3_44493)}; invoke(t92218, NM(90), SITE(59765), t92219, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t92220 = self; ({ const Value t92221[] = {Value(f3_44493)}; invoke(t92220, NM(207), SITE(59766), t92221, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_44486))), (r_44494 ? TX(5165) : TX(6012)), ({ Obj* t92222 = object(2); copyInto(t92222, G.SQUARE_195); t92222->put(NM(2515), Value(0.2)); Value{t92222}; })}; invoke(t92214, NM(2521), SITE(59767), t92215, uint32_t(6)); }); });
}
} }
(void)({ const Value t92223 = p_44484; ({ const Value t92224[] = {add(TX(5112), get(S37_44485, NM(2524), SITE(59768))), Value((-88.0)), Value(78.0), Value(7.6), TX(6013)}; invoke(t92223, NM(570), SITE(59769), t92224, uint32_t(5)); }); });
return undefined;
}
// roundRect 8922
Value w6642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_45214 = restArgs(c, 0); 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93916 = get(G.P_288, NM(1487), SITE(61050)); ({ const Value t93917[] = {self, l_45214}; invoke(t93916, NM(1642), SITE(61051), t93917, uint32_t(2)); }); });
return undefined;
}
// mirror2 9840
Value w6708(const Call& c) { Globals& G = *now_; (void)c;     Value K_45599 = c[0]; Value a2_45600 = c[1]; Value b_45601 = c[2]; Value y_45602 = c[3]; Value h4_45603 = c[4]; 
return ({ const Value t94877[] = {K_45599, Value(Jmin(num(a2_45600), num(b_45601))), Value(Jmax(num(a2_45600), num(b_45601))), y_45602, Value(Jmax(1.0, num(h4_45603))), Value(Jmax(1.0, (num(h4_45603) / 5.0)))}; call(G.mirrorPx_286, undefined, t94877, uint32_t(6)); });
}
// blocks 10666
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value K_45985 = c[0]; Value l_45986 = c[1]; Value T4_45987 = c[2]; 
Value p_45988 = element(l_45986, 0.0); Value P14_45989 = f92(K_45985, made(SHAPE(31), {get(p_45988, NM(0), SITE(62301)), get(p_45988, NM(33), SITE(62302)), get(T4_45987, NM(200), SITE(62303)), ({ const Value t95793[] = {K_45985, get(T4_45987, NM(88), SITE(62304))}; call(G.matAt_395, undefined, t95793, uint32_t(2)); }), get(T4_45987, NM(205), SITE(62305)), get(T4_45987, NM(108), SITE(62306))}), undefined); Value k_45990 = ({ const Value t95794 = T4_45987; ({ const Value t95795[] = {Value(4.0)}; invoke(t95794, NM(108), SITE(62307), t95795, uint32_t(1)); }); }); Value church2_45991 = ({ const bool t95797 = !truthy(get(K_45985, NM(1574), SITE(62308))); !t95797 ? Value(t95797) : ({ const Value t95796[] = {K_45985, get(T4_45987, NM(88), SITE(62309)), get(T4_45987, NM(201), SITE(62310)), Value(104.0)}; call(G.kindAt_387, undefined, t95796, uint32_t(4)); }); });
if (truthy(church2_45991)) {
(void)({ const Value t95798[] = {P14_45989, church2_45991, Value(104.0), get(T4_45987, NM(108), SITE(62311)), Value(double(i32(num(get(T4_45987, NM(201), SITE(62312)))) & i32(511.0)))}; call(G.paintChurch_385, undefined, t95798, uint32_t(5)); });
} else {
if (less(k_45990, Value(0.1), 0)) {
{
(void)({ const Value t95799 = P14_45989; ({ const Value t95800[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t95799, NM(212), SITE(62313), t95800, uint32_t(5)); }); });
(void)({ const Value t95801 = P14_45989; ({ const Value t95802[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_45987, NM(201), SITE(62314)))) & i32(511.0))), made(SHAPE(1196), {Value(0.92)})}; invoke(t95801, NM(222), SITE(62315), t95802, uint32_t(10)); }); });
(void)({ const Value t95803 = P14_45989; ({ const Value t95804[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t95803, NM(225), SITE(62316), t95804, uint32_t(4)); }); });
}
} else {
{ Box* e_45992 = box(Value(0.0));
for (bool t95805 = false;; t95805 = true) { if (t95805) { e_45992 = box(e_45992->v); (e_45992->v = Value((num(e_45992->v) + 1.0)));
 } if (!less(e_45992->v, Value(4.0), 0)) break;
{
double a2_45994 = (num(e_45992->v) * 24.0); double H6_45995 = (17.0 + (7.0 * num(f6783(1.0, T4_45987, e_45992)))); Value q2_45996 = ({ Value t95806 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t95806, double(i32((num(f6783(2.0, T4_45987, e_45992)) * 4.0)) | i32(0.0))); });
(void)({ const Value t95807 = P14_45989; ({ const Value t95808[] = {Value(a2_45994), Value((-3.0)), Value(23.6), Value((H6_45995 + 3.0)), q2_45996}; invoke(t95807, NM(212), SITE(62317), t95808, uint32_t(5)); }); });
if (less(f6783(3.0, T4_45987, e_45992), Value(0.6), 0)) {
(void)({ const Value t95809 = P14_45989; ({ const Value t95810[] = {listed({listed({Value((a2_45994 - 0.4)), Value(H6_45995)}), listed({Value((a2_45994 + 3.0)), Value((H6_45995 + 5.0))}), listed({Value((a2_45994 + 20.6)), Value((H6_45995 + 5.0))}), listed({Value((a2_45994 + 24.0)), Value(H6_45995)})}), ({ const Value t95811 = P14_45989; ({ const Value t95812[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t95811, NM(217), SITE(62318), t95812, uint32_t(1)); }); })}; invoke(t95809, NM(211), SITE(62319), t95810, uint32_t(2)); }); });
}
(void)({ const Value t95813 = P14_45989; ({ const Value t95814[] = {Value((a2_45994 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_45995 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t95815 = (num(get(T4_45987, NM(201), SITE(62320))) * 5.0); add(Value(t95815), e_45992->v); }))) & i32(1023.0)))}; invoke(t95813, NM(222), SITE(62321), t95814, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// houseboats 13957
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     Value K_47588 = c[0]; Value i_47589 = c[1]; Value T4_47590 = c[2]; 
Value R3_47591 = ({ const Value t100519[] = {K_47588}; call(G.river2_453, undefined, t100519, uint32_t(1)); });
if (!truthy(R3_47591)) {
return undefined;
}
Value y_47592 = ({ const Value t100520 = K_47588; ({ const Value t100521[] = {get(R3_47591, NM(401), SITE(65538)), get(i_47589, NM(88), SITE(65539))}; invoke(t100520, NM(269), SITE(65540), t100521, uint32_t(2)); }); }); double n3_47593 = 4.0;
{ double e_47595 = 0.0;
for (; (e_47595 < n3_47593); (e_47595 = (e_47595 + 1.0))) {
{
Value P15_47596 = ({ Value t100524 = ({ Obj* t100523 = object(2); copyInto(t100523, T4_47590); t100523->put(NM(33), y_47592); Value{t100523}; }); f92(K_47588, t100524, made(SHAPE(1236), {Value(((e_47595 - (n3_47593 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_47597 = ({ Value t100526 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t100526, Jmod(num(({ double t100525 = e_47595; add(Value(t100525), get(i_47589, NM(86), SITE(65541))); })), 4.0)); }); double b_47598 = (0.08 * std::sin(({ double t100527 = (num(get(K_47588, NM(105), SITE(65542))) * 0.7); (t100527 + (e_47595 * 2.0)); })));
(void)({ const Value t100528 = P15_47596; ({ const Value t100529[] = {Value((-6.0)), Value(b_47598), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t100528, NM(212), SITE(65543), t100529, uint32_t(5)); }); });
(void)({ const Value t100530 = P15_47596; ({ const Value t100531[] = {Value((-4.6)), Value((0.8 + b_47598)), Value(8.6), Value(2.5), q2_47597}; invoke(t100530, NM(212), SITE(65544), t100531, uint32_t(5)); }); });
(void)({ const Value t100532 = P15_47596; ({ const Value t100533[] = {Value((-5.0)), Value((3.3 + b_47598)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t100532, NM(212), SITE(65545), t100533, uint32_t(5)); }); });
(void)({ const Value t100534 = P15_47596; ({ const Value t100535[] = {Value((-4.0)), Value((1.4 + b_47598)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t100536 = get(i_47589, NM(86), SITE(65546)); add(t100536, Value(e_47595)); })}; invoke(t100534, NM(222), SITE(65547), t100535, uint32_t(9)); }); });
(void)({ const Value t100537 = P15_47596; ({ const Value t100538[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_47598))}), listed({Value(4.2), Value((1.8 + b_47598))}), listed({Value(6.2), Value((1.8 + b_47598))}), listed({Value(6.2), Value((0.8 + b_47598))})})}), get(P15_47596, NM(205), SITE(65548)), Value(0.7)}; invoke(t100537, NM(213), SITE(65549), t100538, uint32_t(3)); }); });
if (((less(({ const Value t100539 = T4_47590; ({ const Value t100540[] = {Value(3.0), Value(e_47595)}; invoke(t100539, NM(108), SITE(65550), t100540, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_47588, NM(102), SITE(65551)), NM(84), SITE(65552)), Value(12.0), 1)) && less(get(get(K_47588, NM(154), SITE(65553)), NM(328), SITE(65554)), Value((-3.0)), 1))) {
{
(void)({ const Value t100541 = P15_47596; ({ const Value t100542[] = {Value((-1.0)), Value((3.6 + b_47598)), Value(0.6), Value(1.5), ({ Value t100543 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t100543, double(i32(e_47595) & i32(1.0))); }), Value(false)}; invoke(t100541, NM(212), SITE(65555), t100542, uint32_t(6)); }); });
(void)({ const Value t100544 = P15_47596; ({ const Value t100545[] = {Value((-0.7)), Value((5.4 + b_47598)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t100544, NM(215), SITE(65556), t100545, uint32_t(5)); }); });
}
}
(void)({ const Value t100546[] = {K_47588, P15_47596, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_287, undefined, t100546, uint32_t(5)); });
}
} }
Value P14_47594 = f92(K_47588, ({ Obj* t100547 = object(2); copyInto(t100547, T4_47590); t100547->put(NM(33), y_47592); Value{t100547}; }), undefined);
(void)({ const Value t100548 = P14_47594; ({ const Value t100549[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t100548, NM(212), SITE(65557), t100549, uint32_t(5)); }); });
return undefined;
}
// glass 14650
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48043 = c[0]; Value r_48044 = c[1]; Value s2_48045 = c[2]; 
{ double e_48046 = 0.0;
for (; (e_48046 < 3.0); (e_48046 = (e_48046 + 1.0))) {
{
double a2_48047 = ((-34.0) + (e_48046 * 24.0)); double f3_48048 = (5.0 + double(i32((num(({ const Value t101776[] = {s2_48045, Value(e_48046)}; call(G.hash_29, undefined, t101776, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_48049 = (17.0 + (4.0 * num(({ const Value t101777[] = {s2_48045, Value(e_48046), Value(2.0)}; call(G.hash_29, undefined, t101777, uint32_t(3)); })))); Value q2_48050 = ({ Value t101778 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t101778, Jmod(num(add(Value(e_48046), s2_48045)), 3.0)); });
(void)({ const Value t101779 = P14_48043; ({ const Value t101780[] = {Value(a2_48047), Value((-1.0)), Value(w_48049), Value(((f3_48048 * 3.6) + 1.0)), q2_48050}; invoke(t101779, NM(212), SITE(66265), t101780, uint32_t(5)); }); });
(void)({ const Value t101781 = P14_48043; ({ const Value t101782[] = {Value((a2_48047 + 0.8)), Value(1.0), Value(5.0), Value(f3_48048), Value((w_48049 / 5.0)), Value(3.6), Value(((w_48049 / 5.0) - 0.9)), Value(2.5), add(s2_48045, Value(e_48046)), made(SHAPE(428), {Value(0.8)})}; invoke(t101781, NM(222), SITE(66266), t101782, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 14681
Value w7059(const Call& c) { Globals& G = *now_; (void)c;   const Value name_48064 = c.fn->held_()[0];  Value K_48065 = c[0]; Value l_48066 = c[1]; Value T4_48067 = c[2]; 
Value p_48068 = element(l_48066, 0.0);
if (less(({ const Value t101819 = get(K_48065, NM(63), SITE(66280)); ({ const Value t101820[] = {get(p_48068, NM(90), SITE(66281)), get(T4_48067, NM(88), SITE(66282))}; invoke(t101819, NM(350), SITE(66283), t101820, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G15_48069 = ({ Value t101821 = G.ROWG_482; element(t101821, add(name_48064, get(T4_48067, NM(88), SITE(66284)))); }); Value church2_48070 = ({ const Value t101824 = ({ const Value t101822 = G15_48069; !truthy(t101822) ? t101822 : Value(!truthy(get(K_48065, NM(1574), SITE(66285)))); }); !truthy(t101824) ? t101824 : ({ const Value t101823[] = {K_48065, get(T4_48067, NM(88), SITE(66286)), get(T4_48067, NM(201), SITE(66287)), G15_48069}; call(G.kindAt_387, undefined, t101823, uint32_t(4)); }); });
if (truthy(church2_48070)) {
{
Value w_48073 = get(element(G.CHURCH_380, church2_48070), NM(30), SITE(66288)); Value P15_48074 = f92(K_48065, made(SHAPE(31), {Value(({ Value t101826 = get(p_48068, NM(0), SITE(66289)); (num(t101826) - ({ double t101825 = (num(w_48073) / 2.0); (t101825 * num(get(T4_48067, NM(200), SITE(66290)))); })); })), get(p_48068, NM(33), SITE(66291)), get(T4_48067, NM(200), SITE(66292)), ({ const Value t101827[] = {K_48065, get(T4_48067, NM(88), SITE(66293))}; call(G.near22_484, undefined, t101827, uint32_t(2)); }), get(T4_48067, NM(205), SITE(66294)), get(T4_48067, NM(108), SITE(66295))}), undefined);
(void)({ const Value t101828 = element(G.CHURCH_380, church2_48070); ({ const Value t101829[] = {P15_48074, get(T4_48067, NM(108), SITE(66296)), Value(double(i32(num(get(T4_48067, NM(201), SITE(66297)))) & i32(4095.0)))}; invoke(t101828, NM(279), SITE(66298), t101829, uint32_t(3)); }); });
return undefined;
}
}
Value k_48071 = ({ Value t101835 = element(G.SET_481, name_48064); element(t101835, ({ Value t101834 = ({ double t101833 = ({ double t101832 = ({ double t101831 = (num(get(T4_48067, NM(201), SITE(66299))) * 5.0); (t101831 + double(i32((num(({ const Value t101830[] = {get(get(K_48065, NM(101), SITE(66300)), NM(86), SITE(66301)), add(Value(1790.0), get(T4_48067, NM(88), SITE(66302))), Value(double(i32((num(get(T4_48067, NM(201), SITE(66303))) / 11.0)) | i32(0.0)))}; call(G.hash_29, undefined, t101830, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t101832, num(lengthOf(element(G.SET_481, name_48064), SITE(66304)))); }); add(Value(t101833), lengthOf(element(G.SET_481, name_48064), SITE(66305))); }); Jmod(num(t101834), num(lengthOf(element(G.SET_481, name_48064), SITE(66306)))); })); }); Value P14_48072 = ({ Value t101839 = made(SHAPE(31), {get(p_48068, NM(0), SITE(66307)), get(p_48068, NM(33), SITE(66308)), get(T4_48067, NM(200), SITE(66309)), ({ const Value t101836[] = {K_48065, get(T4_48067, NM(88), SITE(66310))}; call(G.near22_484, undefined, t101836, uint32_t(2)); }), get(T4_48067, NM(205), SITE(66311)), get(T4_48067, NM(108), SITE(66312))}); f92(K_48065, t101839, made(SHAPE(177), {Value((less(({ const Value t101837 = T4_48067; ({ const Value t101838[] = {Value(9.0)}; invoke(t101837, NM(108), SITE(66313), t101838, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t101840 = get(T4_48067, NM(200), SITE(66314)); set(P14_48072, NM(200), t101840, SITE(66315)); t101840; });
(void)({ const Value t101841 = G.KIND4_480; const Value t101842 = element(t101841, k_48071); ({ const Value t101843[] = {P14_48072, get(T4_48067, NM(108), SITE(66316)), Value(double(i32(num(get(T4_48067, NM(201), SITE(66317)))) & i32(4095.0)))}; call(t101842, t101841, t101843, uint32_t(3)); }); });
return undefined;
}
// warm 15195
Value w7105(const Call& c) { (void)c;     Value e_48257 = c[0]; 
return Value(((less(get(e_48257, NM(307), SITE(66560)), Value(0.3), 0) && less(get(e_48257, NM(308), SITE(66561)), Value(84.0), 1)) && less(get(e_48257, NM(308), SITE(66562)), Value(304.0), 0)));
}
// species 15476
Value w7119(const Call& c) { (void)c;     Value r_48271 = c[0]; 
return (less(r_48271, Value(0.5), 0) ? listed({TX(72), Value(9.0), Value(18.0)}) : (less(r_48271, Value(0.72), 0) ? listed({TX(94), Value(11.0), Value(19.0)}) : (less(r_48271, Value(0.86), 0) ? listed({TX(6320), Value(9.0), Value(15.0)}) : listed({TX(79), Value(1.5), Value(3.5)}))));
}
// line2 17599
Value w7232(const Call& c) { (void)c;     Value c2_48852 = c[0]; Value p_48853 = c[1]; 
(void)({ const Value t103640 = c2_48852; invoke(t103640, NM(141), SITE(67454), nullptr, uint32_t(0)); });
(void)({ const Value t103641 = p_48853; ({ const Value t103642[] = {Value(function(w7233, "", 2, {c2_48852}, 2))}; invoke(t103641, NM(12), SITE(67455), t103642, uint32_t(1)); }); });
return undefined;
}
// isCar 18041
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value k_48903 = c[0]; 
return Value((isIn(k_48903, G.CARS_601) || isIn(k_48903, G.JOINT_604)));
}
// function 19393
Value w7337(const Call& c) { (void)c;   const Value q2_49234 = c.fn->held_()[0]; Box* x_49238 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_49237 = num(c.fn->held_()[2]); const Value T4_49233 = c.fn->held_()[3];  Value o_49239 = c[0]; Value i_49240 = c[1]; 
if (truthy(i_49240)) {
(void)(x_49238->v = Value(({ Value t104689 = x_49238->v; (num(t104689) - ({ double t104688 = (num(({ Value t104687 = get(o_49239, NM(11), SITE(68459)); add(t104687, get(({ Value t104686 = get(q2_49234, NM(1376), SITE(68460)); element(t104686, (num(i_49240) - 1.0)); }), NM(11), SITE(68461))); })) / 2.0); (t104688 + (equal(i_49240, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t104690 = global(NM(2), SITE(68462)); ({ const Value t104691[] = {o_49239, made(SHAPE(1280), {x_49238->v, Value(at14_49237), Value(at14_49237), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_49239, NM(552), SITE(68463)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_49240, Value(0.0)) && less(lengthOf(get(q2_49234, NM(1376), SITE(68467)), SITE(68468)), Value(1.0), 1)) ? get(get(get(T4_49233, NM(811), SITE(68464)), NM(2602), SITE(68465)), NM(70), SITE(68466)) : null), Value(equal(i_49240, Value(0.0)))})}; invoke(t104690, NM(406), SITE(68469), t104691, uint32_t(2)); }); });
if (!truthy(({ const Value t104692 = get(T4_49233, NM(168), SITE(68470)); ({ const Value t104693[] = {o_49239}; invoke(t104692, NM(249), SITE(68471), t104693, uint32_t(1)); }); }))) {
(void)({ const Value t104694 = get(T4_49233, NM(168), SITE(68472)); ({ const Value t104695[] = {o_49239}; invoke(t104694, NM(5), SITE(68473), t104695, uint32_t(1)); }); });
}
(void)({ const Value t104696 = get(q2_49234, NM(168), SITE(68474)); ({ const Value t104697[] = {o_49239}; invoke(t104696, NM(5), SITE(68475), t104697, uint32_t(1)); }); });
return undefined;
}
// test 20226
Value w7417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49657 = c[0]; Value z0_49658 = c[1]; Value z_49659 = c[2]; Value h4_49660 = c[3]; Value list4_49661 = c[4]; Value gap3_49662 = c[5]; 
double slack_49663 = 99.0; double first3_49664 = 0.0;
Value us_49665 = ({ const Value t105709 = list4_49661; ({ const Value t105710[] = {Value(function(w7418, "", 1, {self}, 2))}; invoke(t105709, NM(332), SITE(69569), t105710, uint32_t(1)); }); }); Value back4_49666 = (({ Value t105717 = ({ Value t105715; t105715 = ({ const Value t105716 = us_49665; if (t105716.none()) goto L105714; get(t105716, NM(65), SITE(69572)); }); L105714: t105715; }); equal(t105717, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t105713 = get(us_49665, NM(65), SITE(69570)); add(t105713, ({ const Value t105711 = self; ({ const Value t105712[] = {o_49657, Value((num(z_49659) - num(z0_49658)))}; invoke(t105711, NM(2534), SITE(69571), t105712, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t105718(list4_49661); t105718.next();) { Value e_49668 = t105718.now();
{
if ((!equal(e_49668, us_49665) && less(get(e_49668, NM(1120), SITE(69573)), back4_49666, 1))) {
continue;
}
bool free4_49669 = (({ double t105719 = (num(z_49659) - num(h4_49660)); (t105719 >= (num(add(get(e_49668, NM(76), SITE(69574)), gap3_49662)) - 0.01)); }) || ({ Value t105720 = add(z_49659, h4_49660); less(t105720, Value(((num(get(e_49668, NM(75), SITE(69575))) - num(gap3_49662)) + 0.01)), 2); })); bool up6_49670 = less(z_49659, Value((num(({ Value t105721 = get(e_49668, NM(75), SITE(69576)); add(t105721, get(e_49668, NM(76), SITE(69577))); })) / 2.0)), 1); double d_49671 = (up6_49670 ? (num(add(add(get(e_49668, NM(76), SITE(69578)), h4_49660), Value(0.05))) - num(z0_49658)) : (num(z0_49658) - ((num(get(e_49668, NM(75), SITE(69579))) - num(h4_49660)) - 0.05)));
if ((free4_49669 && (d_49671 <= 0.0))) {
continue;
}
if (free4_49669) {
{
double s2_49673 = ({ Value t105724 = get(e_49668, NM(1120), SITE(69580)); (num(t105724) - num(({ const Value t105722 = self; ({ const Value t105723[] = {o_49657, Value(d_49671)}; invoke(t105722, NM(2534), SITE(69581), t105723, uint32_t(2)); }); }))); });
if ((s2_49673 >= 0.0)) {
{
if ((s2_49673 < slack_49663)) {
(void)(slack_49663 = s2_49673);
}
continue;
}
}
}
}
if (equal(e_49668, us_49665)) {
return null;
}
double into2_49672 = (less(z_49659, z0_49658, 1) ? (((num(get(e_49668, NM(75), SITE(69582))) - num(h4_49660)) - 0.1) - num(z0_49658)) : (((num(z0_49658) - num(get(e_49668, NM(76), SITE(69583)))) - num(h4_49660)) - 0.1));
if ((into2_49672 <= 0.0)) {
return null;
}
(void)(first3_49664 = ({ double t105728 = first3_49664; Jmax(t105728, (({ Value t105727 = add(get(e_49668, NM(1121), SITE(69584)), Value(0.05)); (num(t105727) - num(({ const Value t105725 = self; ({ const Value t105726[] = {o_49657, Value(into2_49672)}; invoke(t105725, NM(512), SITE(69585), t105726, uint32_t(2)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t105729 = first3_49664; set(self, NM(436), Value(t105729), SITE(69586)); t105729; });
return (((slack_49663 < 0.0) || ({ double t105730 = first3_49664; (t105730 > slack_49663); })) ? null : Value(slack_49663));
}
// night 21164
Value w7500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t107113 = c[0]; if (t107113.undef()) t107113 = Value(21.0); Value t_50144 = t107113; 
double h4_50145 = Jmod(num(add(t_50144, Value(24.0))), 24.0);
return ((h4_50145 > 12.0) ? ((h4_50145 < 21.0) ? Value(0.7) : ({ const Value t107114[] = {Value(0.7), Value(0.5), ({ const Value t107115[] = {Value(((h4_50145 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t107115, uint32_t(3)); })}; call(G.mix_26, undefined, t107114, uint32_t(3)); })) : ((h4_50145 < 1.0) ? ({ const Value t107116[] = {Value(0.5), Value(0.45), Value(h4_50145)}; call(G.mix_26, undefined, t107116, uint32_t(3)); }) : ((h4_50145 < 4.0) ? Value(0.45) : ({ const Value t107117[] = {Value(0.45), Value(0.75), ({ const Value t107118[] = {Value(((h4_50145 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t107118, uint32_t(3)); })}; call(G.mix_26, undefined, t107117, uint32_t(3)); }))));
}
// heavy 22356
Value w7599(const Call& c) { (void)c;      
return made(SHAPE(870), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// photo 22365
Value w7608(const Call& c) { (void)c;      
return made(SHAPE(601), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// knees 22396
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value t_50580 = c[0]; 
return made(SHAPE(1352), {Value((0.74 + (0.1 * num(({ const Value t108407[] = {Value((num(t_50580) * 2.4))}; call(G.sin2_709, undefined, t108407, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// grow 25244
Value w7687(const Call& c) { (void)c;     Value l_50791 = c[0]; Value k_50792 = c[1]; Value x_50793 = c[2]; Value y_50794 = c[3]; 
return ({ const Value t108741 = l_50791; ({ const Value t108742[] = {Value(function(w7688, "", 1, {x_50793, k_50792, y_50794}, 2))}; invoke(t108741, NM(41), SITE(72554), t108742, uint32_t(1)); }); });
}
// signOff 26334
Value w7722(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50905 = c[0]; Value side7_50906 = c[1]; Value rail3_50907 = c[2]; 
return (truthy(rail3_50907) ? add(({ const Value t108941[] = {q2_50905, side7_50906}; call(G.railOff_844, undefined, t108941, uint32_t(2)); }), Value(0.5)) : add(({ const Value t108942[] = {q2_50905, side7_50906}; call(G.postOff_845, undefined, t108942, uint32_t(2)); }), Value(0.2)));
}
// open 26505
Value w7748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51043 = c[0]; Value side7_51044 = c[1]; 
for (Walk t109210(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t109210.next();) { Value d_51045 = t109210.now();
if (truthy(({ const Value t109211 = self; ({ const Value t109212[] = {Value(std::floor(({ Value t109213 = add(X_51043, d_51045); (num(t109213) / G.STEP3_836); }))), side7_51044}; invoke(t109211, NM(81), SITE(72888), t109212, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t109214 = self; ({ const Value t109215[] = {X_51043, side7_51044, Value(10.0)}; invoke(t109214, NM(362), SITE(72889), t109215, uint32_t(3)); }); })) || equal(({ const Value t109216 = self; ({ const Value t109217[] = {X_51043, side7_51044, Value(10.0)}; invoke(t109216, NM(362), SITE(72890), t109217, uint32_t(3)); }); }), TX(40))));
}
// function 28053
Value w7894(const Call& c) { (void)c;   const Value K_51549 = c.fn->held_()[0]; const Value g_51551 = c.fn->held_()[1]; const Value z_51552 = c.fn->held_()[2]; const double k_51553 = num(c.fn->held_()[3]);   
Value X_51555 = ({ const Value t110957 = K_51549; ({ const Value t110958[] = {get(g_51551, NM(64), SITE(74431)), z_51552}; invoke(t110957, NM(268), SITE(74432), t110958, uint32_t(2)); }); });
(void)({ const Value t110959 = get(K_51549, NM(110), SITE(74433)); invoke(t110959, NM(54), SITE(74434), nullptr, uint32_t(0)); });
(void)({ const Value t110960 = get(K_51549, NM(110), SITE(74435)); ({ const Value t110961[] = {X_51555, Value(0.0)}; invoke(t110960, NM(165), SITE(74436), t110961, uint32_t(2)); }); });
(void)({ const Value t110962 = get(K_51549, NM(110), SITE(74437)); ({ const Value t110963[] = {Value(k_51553), Value(1.0)}; invoke(t110962, NM(137), SITE(74438), t110963, uint32_t(2)); }); });
(void)({ const Value t110964 = get(K_51549, NM(110), SITE(74439)); ({ const Value t110965[] = {Value((-num(X_51555))), Value(0.0)}; invoke(t110964, NM(165), SITE(74440), t110965, uint32_t(2)); }); });
(void)({ const Value t110966 = K_51549; ({ const Value t110967[] = {g_51551, z_51552}; invoke(t110966, NM(1454), SITE(74441), t110967, uint32_t(2)); }); });
(void)({ const Value t110968 = get(K_51549, NM(110), SITE(74442)); invoke(t110968, NM(61), SITE(74443), nullptr, uint32_t(0)); });
return undefined;
}
// stall 28512
Value w7918(const Call& c) { (void)c;     Value o_51637 = c[0]; Value t111232 = c[1]; if (t111232.undef()) t111232 = TX(666); Value eat_51638 = t111232; 
return Value(function(w7919, "", 1, {o_51637, eat_51638}, 0));
}
// function 28572
Value w7925(const Call& c) { (void)c;   const Value more7_51651 = c.fn->held_()[0];   
return ({ const Value t111391 = more7_51651; ({ const Value t111392[] = {Value(function(w7926, "", 1, {}, 2))}; invoke(t111391, NM(276), SITE(74761), t111392, uint32_t(1)); }); });
}
// function 32635
static Sleeper g7974(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51782 = c[0]; 
Value a2_51783 = ({ const Value t111910 = S37_51782; ({ const Value t111911[] = {TX(898), TX(678)}; invoke(t111910, NM(902), SITE(75128), t111911, uint32_t(2)); }); }); Value b_51784 = ({ const Value t111912 = S37_51782; ({ const Value t111913[] = {TX(973), Value((num(get(S37_51782, NM(0), SITE(75129))) - 0.8)), get(S37_51782, NM(88), SITE(75130))}; invoke(t111912, NM(909), SITE(75131), t111913, uint32_t(3)); }); });
(void)({ const Value t111914 = get(S37_51782, NM(88), SITE(75132)); set(a2_51783, NM(88), t111914, SITE(75133)); t111914; });
{ double i_51785 = 0.0;
for (; (i_51785 < 5.0); (i_51785 = (i_51785 + 1.0))) {
{
(void)(co_await Each{({ const Value t111916 = a2_51783; ({ const Value t111917[] = {Value((num(({ Value t111918 = get(S37_51782, NM(0), SITE(75134)); add(t111918, Value((i_51785 * 0.5))); })) - 1.0)), get(S37_51782, NM(88), SITE(75135)), made(SHAPE(175), {Value(0.6)})}; invoke(t111916, NM(900), SITE(75136), t111917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111919 = a2_51783; ({ const Value t111920[] = {TX(683), ({ const Value t111921 = S37_51782; ({ const Value t111922[] = {Value(3.0), Value(6.0)}; invoke(t111921, NM(97), SITE(75137), t111922, uint32_t(2)); }); }), made(SHAPE(204), {TX(698), Value(1.0)})}; invoke(t111919, NM(904), SITE(75138), t111920, uint32_t(3)); }); })});
if (truthy(({ const Value t111923 = S37_51782; ({ const Value t111924[] = {Value(0.4)}; invoke(t111923, NM(584), SITE(75139), t111924, uint32_t(1)); }); }))) {
(void)({ const Value t111925 = S37_51782; ({ const Value t111926[] = {TX(698), Value((-24.0)), a2_51783}; invoke(t111925, NM(884), SITE(75140), t111926, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t111927 = a2_51783; ({ const Value t111928[] = {TX(753), Value(2.5)}; invoke(t111927, NM(904), SITE(75141), t111928, uint32_t(2)); }); })});
(void)({ const bool t111929 = true; set(b_51784, NM(910), Value(t111929), SITE(75142)); t111929; });
(void)(co_await Each{({ const Value t111930 = a2_51783; invoke(t111930, NM(426), SITE(75143), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7974(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7974(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 34658
static Sleeper g8109(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_52232 = c[0]; 
Value t_52233 = Value(0.0);
while (less(t_52233, secs_52232, 0)) {
(void)(t_52233 = ({ Value t114429 = t_52233; add(t114429, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8109(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8109(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 34793
Value f8137(Value x_52289, Value z_52290, Value L3_52278, Value a2_52275, Value w_52279, Value h4_52280) { Globals& G = *now_; 
return ({ const Value t114670 = ({ const Value t114668[] = {L3_52278, a2_52275, x_52289, z_52290, made(SHAPE(1393), {Value(false)})}; call(G.touch_5756, undefined, t114668, uint32_t(5)); }); truthy(t114670) ? t114670 : ({ const Value t114669[] = {L3_52278, x_52289, z_52290, Value((num(w_52279) * 0.8)), h4_52280}; call(G.deepIn_1018, undefined, t114669, uint32_t(5)); }); });
}
// function 34847
Value w8143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_52309 = c.fn->held_()[0];  Value a2_52313 = c[0]; Value z_52314 = c[1]; Value dt_52315 = c[2]; Value now4_52316 = c[3]; Value t114701 = c[4]; if (t114701.undef()) t114701 = z_52314; Value car3_52317 = t114701; 
if (truthy(({ const Value t114702 = get(a2_52313, NM(938), SITE(77241)); !truthy(t114702) ? t114702 : Value(!truthy(get(a2_52313, NM(450), SITE(77242)))); }))) {
(void)({ const Value t114703 = guests2_52309; ({ const Value t114704[] = {get(a2_52313, NM(938), SITE(77243)), z_52314, dt_52315, now4_52316, car3_52317}; invoke(t114703, NM(2179), SITE(77244), t114704, uint32_t(5)); }); });
}
double sg_52318 = ({ const double t114706 = Jsign((less(({ const Value t114705[] = {Value((num(car3_52317) - num(z_52314)))}; call(G.abs7_1024, undefined, t114705, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_52313, NM(88), SITE(77245))) - num(car3_52317)) : (num(get(a2_52313, NM(88), SITE(77246))) - num(z_52314)))); truthy(t114706) ? t114706 : 1.0; }); Value to_52319 = ({ Value t114707 = get(a2_52313, NM(88), SITE(77247)); add(t114707, Value(((sg_52318 * 0.8) * num(dt_52315)))); });
if (truthy(({ const bool t114711 = (less(to_52319, Value(24.6), 1) || less(to_52319, Value(7.6), 0)); t114711 ? Value(t114711) : ({ const bool t114710 = !truthy(now4_52316); !t114710 ? Value(t114710) : ({ const Value t114708 = self; ({ const Value t114709[] = {get(a2_52313, NM(0), SITE(77248)), to_52319}; invoke(t114708, NM(963), SITE(77249), t114709, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t114712 = to_52319; set(a2_52313, NM(88), t114712, SITE(77250)); t114712; });
(void)({ const double t114713 = 0.7; set(a2_52313, NM(2600), Value(t114713), SITE(77251)); t114713; });
(void)({ Value t114715; t114715 = ({ const Value t114716 = a2_52313; const Value t114717 = get(t114716, NM(1693), SITE(77252)); if (t114717.none()) goto L114714; ({ const Value t114718[] = {Value((0.8 * num(dt_52315))), Value(0.8)}; call(t114717, t114716, t114718, uint32_t(2)); }); }); L114714: t114715; });
return undefined;
}
// lounger 35493
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value K_52796 = c[0]; Value a2_52797 = c[1]; Value x_52798 = c[2]; Value y_52799 = c[3]; Value m3_52800 = c[4]; Value t_52801 = c[5]; Value line8_52802 = c[6]; 
Value P14_52803 = ({ const Value t115743[] = {K_52796, a2_52797, x_52798, y_52799, m3_52800, line8_52802}; call(G.pen2_1046, undefined, t115743, uint32_t(6)); }); Value q2_52804 = ({ const Value t115744[] = {({ const Value t115745 = get(a2_52797, NM(131), SITE(78114)); truthy(t115745) ? t115745 : TX(402); })}; call(t_52801, undefined, t115744, uint32_t(1)); });
(void)({ const Value t115746 = P14_52803; ({ const Value t115747[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_52804, Value(0.06)}; invoke(t115746, NM(204), SITE(78115), t115747, uint32_t(3)); }); });
(void)({ const Value t115748 = P14_52803; ({ const Value t115749[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_52804}; invoke(t115748, NM(204), SITE(78116), t115749, uint32_t(2)); }); });
(void)({ const Value t115750 = P14_52803; ({ const Value t115751[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_52804}; invoke(t115750, NM(204), SITE(78117), t115751, uint32_t(2)); }); });
return undefined;
}
// function 35847
Value w8312(const Call& c) { (void)c;     Value q2_53188 = c[0]; Value r_53189 = c[1]; 
return add(q2_53188, element(r_53189, 1.0));
}
// net 36211
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value x02_53257 = c[0]; Value x12_53258 = c[1]; Value y02_53259 = c[2]; Value y12_53260 = c[3]; Value g_53261 = c[4]; Value sd_53262 = c[5]; 
Value t_53263 = TX(26);
{ double j_53264 = 0.0; Value y_53265 = y02_53259;
for (; less(y_53265, y12_53260, 0); (void)(y_53265 = ({ Value t116836 = y_53265; add(t116836, Value((num(g_53261) * 0.86))); })), (j_53264 = (j_53264 + 1.0))) {
{ double i_53266 = 0.0; Value x_53267 = add(x02_53257, Value(((double(i32(j_53264) & i32(1.0)) * num(g_53261)) / 2.0)));
for (; less(x_53267, x12_53258, 0); (void)(x_53267 = add(x_53267, g_53261)), (i_53266 = (i_53266 + 1.0))) {
{
Value p_53268 = TX(26);
{ double e_53269 = 0.0;
for (; (e_53269 < 6.0); (e_53269 = (e_53269 + 1.0))) {
{
double a2_53270 = ((({ double t116840 = e_53269; (t116840 * G.TAU20_1056); }) / 6.0) + 0.5); double r_53271 = (num(g_53261) * (0.41 + (0.12 * num(({ const Value t116841[] = {sd_53262, Value(i_53266), Value(j_53264), Value(e_53269)}; call(G.hash_29, undefined, t116841, uint32_t(4)); })))));
(void)(p_53268 = ({ Value t116851 = p_53268; add(t116851, ({ Value t116850 = add(({ Value t116847 = (truthy(e_53269) ? TX(1879) : TX(1626)); add(t116847, ({ const Value t116845 = ({ Value t116844 = add(x_53267, Value((std::cos(a2_53270) * r_53271))); add(t116844, Value(({ double t116843 = (num(g_53261) * 0.12); (t116843 * (num(({ const Value t116842[] = {sd_53262, Value(i_53266), Value(j_53264)}; call(G.hash_29, undefined, t116842, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t116846[] = {Value(3.0)}; invoke(t116845, NM(157), SITE(78850), t116846, uint32_t(1)); }); })); }), TX(190)); add(t116850, ({ const Value t116848 = add(y_53265, Value((std::sin(a2_53270) * r_53271))); ({ const Value t116849[] = {Value(3.0)}; invoke(t116848, NM(157), SITE(78851), t116849, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_53263 = ({ Value t116852 = t_53263; add(t116852, add(p_53268, TX(3552))); }));
}
} }
} }
return t_53263;
}
// h4 36959
Value f8338(double e_53325, double i_53326, Value w_53322, Value n3_53320) { Globals& G = *now_; if (missing(i_53326)) i_53326 = 0.0; 
return ({ const Value t116959[] = {get(w_53322, NM(86), SITE(78935)), Value((1900.0 + e_53325)), n3_53320, Value(i_53326)}; call(G.hash_29, undefined, t116959, uint32_t(4)); });
}
// herdsman 37155
Value w8362(const Call& c) { (void)c;     Value m3_53454 = c[0]; Value K_53455 = c[1]; 
return ({ Obj* t117218 = object(6); copyInto(t117218, ({ const Value t117219 = K_53455; ({ const Value t117220[] = {get(m3_53454, NM(70), SITE(79231))}; invoke(t117219, NM(330), SITE(79232), t117220, uint32_t(1)); }); })); t117218->put(NM(10), TX(925)); t117218->put(NM(125), Value(2.0)); t117218->put(NM(126), TX(1962)); t117218->put(NM(96), Value(1.0)); t117218->put(NM(93), (truthy(get(m3_53454, NM(81), SITE(79234))) ? Value(((num(get(m3_53454, NM(200), SITE(79233))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t117218}; });
}
// LANDSCAPE 46168
Value w8785(const Call& c) { (void)c;     Value l_55310 = c[0]; 
return ({ const Value t121008 = ({ Value t121007 = made(SHAPE(1501), {TX(12), TX(12), TX(1341), TX(1341), TX(1341)}); element(t121007, get(l_55310, NM(1), SITE(81384))); }); truthy(t121008) ? t121008 : TX(2478); });
}
// ground 46239
Value w8792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55350 = c[0]; Value X_55351 = c[1]; Value z_55352 = c[2]; 
return (less(z_55352, Value(52.0), 0) ? ({ const Value t121116 = get(self, NM(30), SITE(81512)); ({ const Value t121117[] = {X_55351}; invoke(t121116, NM(344), SITE(81513), t121117, uint32_t(1)); }); }) : ({ const Value t121118 = get(K_55350, NM(63), SITE(81514)); ({ const Value t121119[] = {X_55351, z_55352}; invoke(t121118, NM(6), SITE(81515), t121119, uint32_t(2)); }); }));
}
// beat 46909
Value w8840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_55592 = c[0]; Value t122130 = c[1]; if (t122130.undef()) t122130 = Value(0.0); Value id_55593 = t122130; 
Value r_55594 = get(here3_55592, NM(83), SITE(82247));
(void)({ const Value t122132 = self; Value t122131 = get(t122132, NM(1731), SITE(82248)); if (t122131.none()) { t122131 = Value(0.0); set(t122132, NM(1731), t122131, SITE(82249)); } t122131; });
return ({ double t122136 = ({ Value t122134 = get(self, NM(1731), SITE(82250)); (num(t122134) * (0.9 + (0.2 * num(({ const Value t122133[] = {id_55593, Value(72.0)}; call(G.hash_29, undefined, t122133, uint32_t(2)); }))))); }); add(Value(t122136), ({ const Value t122135[] = {id_55593, Value(73.0)}; call(G.hash_29, undefined, t122135, uint32_t(2)); })); });
}
// shelter 46936
Value w8843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55609 = c[0]; Value out9_55610 = c[1]; 
const Value t122164 = K_55609; needObject(t122164); Value here3_55611 = get(t122164, NM(102), SITE(82270)); Value time_55612 = get(t122164, NM(105), SITE(82271)); Value near13_55613 = get(t122164, NM(183), SITE(82272)); Value q2_55614 = ({ const Value t122167 = get(self, NM(529), SITE(82273)); truthy(t122167) ? t122167 : ({ const Value t122165 = self; ({ const Value t122166[] = {here3_55611}; invoke(t122165, NM(499), SITE(82274), t122166, uint32_t(1)); }); }); }); Value st4_55615 = ({ const Value t122168 = near13_55613; ({ const Value t122169[] = {Value(function(w8844, "", 1, {K_55609}, 2))}; invoke(t122168, NM(332), SITE(82275), t122169, uint32_t(1)); }); }); double wet6_55616 = ({ Value t122170 = get(q2_55614, NM(83), SITE(82276)); Jmax(num(t122170), (0.8 * num(get(here3_55611, NM(1237), SITE(82277))))); });
(void)({ const Value t122173 = ({ const Value t122171 = get(self, NM(1433), SITE(82278)); ({ const Value t122172[] = {Value(function(w8845, "", 1, {time_55612}, 2))}; invoke(t122171, NM(4), SITE(82279), t122172, uint32_t(1)); }); }); set(self, NM(1433), t122173, SITE(82280)); t122173; });
if (truthy(({ const Value t122176 = ({ const Value t122174 = st4_55615; !truthy(t122174) ? t122174 : Value((wet6_55616 > 0.28)); }); !truthy(t122176) ? t122176 : Value(!({ Value t122175 = get(self, NM(2806), SITE(82281)); less(t122175, add(time_55612, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2806), SITE(82282)), time_55612, 1)) {
{
Value r_55619 = get(self, NM(1251), SITE(82283)); bool first3_55620 = (({ Value t122177 = get(self, NM(2806), SITE(82284)); equal(t122177, ({ 0.0; undefined; })); }) || ((num(time_55612) - num(get(self, NM(2806), SITE(82285)))) > 60.0));
(void)({ const Value t122179 = ({ Value t122178 = add(time_55612, Value(7.0)); add(t122178, Value((26.0 * num(call(r_55619, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2806), t122179, SITE(82286)); t122179; });
if ((!first3_55620 || less(call(r_55619, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_55621 = (less(call(r_55619, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_55622 = ({ Value t122184 = get(st4_55615, NM(64), SITE(82287)); add(t122184, ({ const Value t122183 = ({ Value t122181; t122181 = ({ const Value t122182 = get(get(get(self, NM(30), SITE(82288)), NM(63), SITE(82289)), NM(501), SITE(82290)); if (t122182.none()) goto L122180; get(t122182, NM(841), SITE(82291)); }); L122180: t122181; }); !t122183.none() ? t122183 : Value(3.2); })); }); double edge5_55623 = ((side7_55621 < 0.0) ? (num(door4_55622) - num(get(K_55609, NM(99), SITE(82292)))) : (num(get(K_55609, NM(100), SITE(82293))) - num(door4_55622))); double a2_55624 = ({ double t122185 = (27.0 + (8.0 * num(call(r_55619, undefined, nullptr, uint32_t(0))))); Jmax(t122185, ((edge5_55623 + 3.0) + (3.0 * num(call(r_55619, undefined, nullptr, uint32_t(0)))))); });
if ((a2_55624 < 75.0)) {
(void)({ const Value t122186 = get(self, NM(1433), SITE(82294)); ({ const Value t122187[] = {made(SHAPE(1508), {door4_55622, time_55612, Value(side7_55621), Value((a2_55624 / 3.6)), Value(a2_55624), Value(double(i32((num(call(r_55619, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_55619, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t122186, NM(5), SITE(82295), t122187, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_55615)) {
(void)({ const Value t122188 = ({ 0.0; undefined; }); set(self, NM(2806), t122188, SITE(82296)); t122188; });
}
}
for (Walk t122189(get(self, NM(1433), SITE(82297))); t122189.next();) { Value e_55625 = t122189.now();
{
double v_55626 = 3.6; Value X_55627 = ({ Value t122192 = get(e_55625, NM(64), SITE(82298)); add(t122192, Value(({ Value t122191 = get(e_55625, NM(91), SITE(82299)); (num(t122191) * Jmax(0.0, ({ Value t122190 = get(e_55625, NM(75), SITE(82300)); (num(t122190) - (v_55626 * (num(time_55612) - num(get(e_55625, NM(1120), SITE(82301)))))); }))); }))); });
double left_55628 = ({ Value t122193 = get(e_55625, NM(811), SITE(82302)); (num(t122193) - (num(time_55612) - num(get(e_55625, NM(1120), SITE(82303))))); });
if ((left_55628 <= 0.0)) {
continue;
}
(void)({ const Value t122194 = out9_55610; ({ const Value t122195[] = {listed({get(e_55625, NM(88), SITE(82304)), Value(function(w8846, "", 0, {K_55609, Value(left_55628), X_55627, e_55625, time_55612, here3_55611, self}, 2))})}; invoke(t122194, NM(5), SITE(82305), t122195, uint32_t(1)); }); });
}
}
return undefined;
}
// function 47329
Value w8881(const Call& c) { (void)c;     Value v_55860 = c[0]; 
return Value((num(v_55860) / 100.0));
}
// pieces 47618
Value w8902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56119 = c[0]; Value A3_56120 = c[1]; 
const Value t123217 = K_56119; needObject(t123217); Value c2_56121 = get(t123217, NM(110), SITE(83172)); Value css11_56122 = get(t123217, NM(198), SITE(83173)); Value mixc14_56123 = get(t123217, NM(199), SITE(83174)); Value L3_56124 = get(t123217, NM(154), SITE(83175)); Value here3_56125 = get(t123217, NM(102), SITE(83176)); Value PX_56126 = get(t123217, NM(268), SITE(83177)); Value PY_56127 = get(t123217, NM(269), SITE(83178)); Value world_56128 = get(t123217, NM(101), SITE(83179)); Value f3_56129 = get(t123217, NM(166), SITE(83180)); Value dz_56130 = get(t123217, NM(257), SITE(83181)); Value time_56131 = get(t123217, NM(105), SITE(83182)); Value LAMP7_56132 = get(t123217, NM(1313), SITE(83183)); Value RED18_56133 = get(t123217, NM(1315), SITE(83184)); Value WHITE30_56134 = get(t123217, NM(1005), SITE(83185)); Value out9_56135 = Value(array()); Value W8_56136 = get(self, NM(749), SITE(83186));
(void)({ const Value t123218 = A3_56120; set(self, NM(1370), t123218, SITE(83187)); t123218; });
if (((less(get(here3_56125, NM(468), SITE(83188)), Value(0.3), 1) && less(get(here3_56125, NM(2782), SITE(83189)), Value(0.5), 0)) || less(get(here3_56125, NM(2782), SITE(83190)), Value(0.3), 1))) {
{
Value cloud2_56137 = ({ const Value t123219[] = {get(L3_56124, NM(246), SITE(83191)), WHITE30_56134, Value((0.3 * num(get(L3_56124, NM(231), SITE(83192)))))}; call(mixc14_56123, undefined, t123219, uint32_t(3)); }); Value wetish_56138 = (less(get(here3_56125, NM(2782), SITE(83194)), Value(0.3), 1) ? Value(0.7) : ({ const Value t123220[] = {get(here3_56125, NM(468), SITE(83193)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t123220, uint32_t(3)); }));
for (Walk t123221(get(A3_56120, NM(961), SITE(83195))); t123221.next();) { Value o_56139 = t123221.now();
{
if (less(get(o_56139, NM(150), SITE(83196)), Value(8.0), 0)) {
continue;
}
Value z_56140 = ({ const Value t123222 = A3_56120; ({ const Value t123223[] = {o_56139}; invoke(t123222, NM(1384), SITE(83197), t123223, uint32_t(1)); }); }); double m3_56141 = (num(f3_56129) / num(add(z_56140, dz_56130))); Value x_56142 = ({ const Value t123224[] = {Value(({ Value t123226 = get(o_56139, NM(64), SITE(83198)); (num(t123226) - (({ Value t123225 = get(o_56139, NM(96), SITE(83199)); (num(t123225) * num(get(o_56139, NM(11), SITE(83200)))); }) * 0.4)); })), z_56140}; call(PX_56126, undefined, t123224, uint32_t(2)); }); double big3_56143 = (less(get(o_56139, NM(11), SITE(83201)), Value(9.0), 1) ? 1.9 : 1.0); double a2_56144 = (num(({ const Value t123227[] = {Value((num(get(o_56139, NM(150), SITE(83202))) / 30.0))}; call(G.clamp_25, undefined, t123227, uint32_t(1)); })) * num(wetish_56138));
if ((less(x_56142, Value((num(get(get(K_56119, NM(212), SITE(83203)), NM(0), SITE(83204))) - 90.0)), 0) || less(x_56142, add(get(K_56119, NM(272), SITE(83205)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t123228 = out9_56135; ({ const Value t123229[] = {listed({Value((num(z_56140) - 0.01)), Value(function(w8903, "", 0, {PY_56127, world_56128, o_56139, z_56140, time_56131, c2_56121, x_56142, Value(m3_56141), Value(big3_56143), cloud2_56137, Value(a2_56144)}, 2))})}; invoke(t123228, NM(5), SITE(83206), t123229, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_56125, NM(468), SITE(83207)), Value(0.25), 1) && less(get(L3_56124, NM(189), SITE(83208)), Value(0.02), 1)) && less(get(here3_56125, NM(2782), SITE(83209)), Value(0.4), 0))) {
for (Walk t123230(get(A3_56120, NM(961), SITE(83210))); t123230.next();) { Value o_56150 = t123230.now();
{
Value z_56151 = ({ const Value t123231 = A3_56120; ({ const Value t123232[] = {o_56150}; invoke(t123231, NM(1384), SITE(83211), t123232, uint32_t(1)); }); }); double m3_56152 = (num(f3_56129) / num(add(z_56151, dz_56130))); Value x_56153 = ({ const Value t123233[] = {get(o_56150, NM(64), SITE(83212)), z_56151}; call(PX_56126, undefined, t123233, uint32_t(2)); });
if (truthy(({ const bool t123234 = (less(x_56153, Value((num(get(get(K_56119, NM(212), SITE(83213)), NM(0), SITE(83214))) - 40.0)), 0) || less(x_56153, add(get(K_56119, NM(272), SITE(83215)), Value(40.0)), 1)); t123234 ? Value(t123234) : get(o_56150, NM(835), SITE(83216)); }))) {
continue;
}
(void)({ const Value t123235 = out9_56135; ({ const Value t123236[] = {listed({Value((num(z_56151) - 0.02)), Value(function(w8904, "", 0, {K_56119, x_56153, o_56150, Value(m3_56152), PY_56127, world_56128, z_56151, self}, 2))})}; invoke(t123235, NM(5), SITE(83217), t123236, uint32_t(1)); }); });
}
}
}
(void)({ const Value t123237 = out9_56135; ({ Arr* t123238 = array(1); spread(t123238, ({ const Value t123239 = get(self, NM(1023), SITE(83218)); ({ const Value t123240[] = {K_56119, A3_56120}; invoke(t123239, NM(1344), SITE(83219), t123240, uint32_t(2)); }); })); const Value t123238r = invoke(t123237, NM(5), SITE(83220), t123238->a, uint32_t(t123238->n)); keep(t123238); t123238r; }); });
if (less(get(get(get(self, NM(749), SITE(83221)), NM(342), SITE(83222)), NM(220), SITE(83223)), Value(3.0), 1)) {
for (Walk t123241(({ const Value t123242 = get(self, NM(2460), SITE(83224)); truthy(t123242) ? t123242 : Value(array()); })); t123241.next();) { Value q2_56154 = t123241.now();
(void)({ const Value t123243 = out9_56135; ({ const Value t123244[] = {listed({Value(33.4), Value(function(w8905, "", 0, {K_56119, q2_56154, self}, 2))})}; invoke(t123243, NM(5), SITE(83225), t123244, uint32_t(1)); }); });
}
}
for (Walk t123245(({ const Value t123246 = get(self, NM(2460), SITE(83226)); truthy(t123246) ? t123246 : Value(array()); })); t123245.next();) { Value q2_56155 = t123245.now();
{
double X_56156 = (num(get(q2_56155, NM(80), SITE(83227))) - 45.0);
if (less(get(get(get(self, NM(749), SITE(83228)), NM(342), SITE(83229)), NM(220), SITE(83230)), Value(3.0), 1)) {
(void)({ const Value t123247 = out9_56135; ({ const Value t123248[] = {listed({Value(26.6), Value(function(w8906, "", 0, {K_56119, Value(X_56156), self}, 2))})}; invoke(t123247, NM(5), SITE(83231), t123248, uint32_t(1)); }); });
}
}
}
return out9_56135;
}
// pizza 48606
Value w8989(const Call& c) { (void)c;     Value p_56852 = c[0]; Value t124570 = c[1]; if (t124570.undef()) t124570 = Value(object()); Value s2_56853 = t124570; 
(void)({ const Value t124571 = p_56852; ({ const Value t124572[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(6753)}; invoke(t124571, NM(108), SITE(84167), t124572, uint32_t(5)); }); });
if (truthy(get(s2_56853, NM(350), SITE(84168)))) {
{
(void)({ const Value t124573 = p_56852; ({ const Value t124574[] = {Value(0.33), Value(0.036), Value(function(w8990, "", 1, {}, 2)), Value(1.92)}; invoke(t124573, NM(410), SITE(84169), t124574, uint32_t(4)); }); });
Value n3_56854 = ({ const Value t124575 = get(s2_56853, NM(37), SITE(84170)); !t124575.none() ? t124575 : Value(3.0); });
{ double i_56856 = 0.0;
for (; less(Value(i_56856), n3_56854, 0); (i_56856 = (i_56856 + 1.0))) {
{
(void)({ const Value t124577 = p_56852; ({ const Value t124578[] = {listed({listed({Value((0.03 + (i_56856 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_56856 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_56856 * 0.09))), Value(0.055)})}), TX(6754)}; invoke(t124577, NM(584), SITE(84171), t124578, uint32_t(2)); }); });
(void)({ const Value t124579 = p_56852; ({ const Value t124580[] = {Value((0.075 + (i_56856 * 0.09))), Value(0.046), Value(0.007), TX(6755), Value(0.0)}; invoke(t124579, NM(94), SITE(84172), t124580, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t124581 = p_56852; ({ const Value t124582[] = {TX(6756), Value(0.165), Value(0.008), Value(0.026), TX(3540)}; invoke(t124581, NM(104), SITE(84173), t124582, uint32_t(5)); }); });
}
return undefined;
}
// function 49045
Value w9045(const Call& c) { Globals& G = *now_; (void)c;     Value p2_57011 = c[0]; 
return ({ const Value t125062[] = {p2_57011}; call(G.gearbox_1357, undefined, t125062, uint32_t(1)); });
}
// pen3 49094
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value x_57059 = c[0]; Value k_57060 = c[1]; 
return ({ const Value t125144[] = {x_57059, k_57060}; construct(G.Pen2_1336, t125144, uint32_t(2)); });
}
// dustOf 49723
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value w_57168 = c[0]; 
Value d_57169 = ({ const Value t125380 = G.all_1442; ({ const Value t125381[] = {w_57168}; invoke(t125380, NM(159), SITE(84614), t125381, uint32_t(1)); }); });
if (!truthy(d_57169)) {
(void)({ const Value t125382 = G.all_1442; ({ const Value t125383[] = {w_57168, (d_57169 = construct(G.Dust_1446, nullptr, uint32_t(0)))}; invoke(t125382, NM(162), SITE(84615), t125383, uint32_t(2)); }); });
}
return d_57169;
}
// curve 50552
Value w9138(const Call& c) { Globals& G = *now_; (void)c;     Value X_57446 = c[0]; Value Y_57447 = c[1]; Value x_57448 = c[2]; 
Value i_57449 = ({ const Value t125848[] = {X_57446, x_57448, G.W4_1483}; call(G.near4_1482, undefined, t125848, uint32_t(3)); }); Value n3_57450 = lengthOf(element(Y_57447, 0.0), SITE(84953)); Value out9_57451 = ({ const Value t125850 = ({ const Value t125849[] = {n3_57450}; construct(global(NM(136), SITE(84954)), t125849, uint32_t(1)); }); ({ const Value t125851[] = {Value(0.0)}; invoke(t125850, NM(143), SITE(84955), t125851, uint32_t(1)); }); });
{ double k_57452 = 0.0;
for (; (k_57452 < 4.0); (k_57452 = (k_57452 + 1.0))) {
{
Value w_57453 = ({ Value t125853 = G.W4_1483; element(t125853, k_57452); }); double j_57454 = ({ double t125854 = (num(i_57449) - 1.0); (t125854 + k_57452); });
if (truthy(w_57453)) {
{ double e_57455 = 0.0;
for (; less(Value(e_57455), n3_57450, 0); (e_57455 = (e_57455 + 1.0))) {
(void)({ const Value t125856 = out9_57451; const Value t125857 = Value(e_57455); const Value t125858 = element(t125856, t125857); const Value t125859 = add(t125858, Value((num(w_57453) * num(({ Value t125860 = element(Y_57447, j_57454); element(t125860, e_57455); }))))); put(t125856, t125857, t125859); t125859; });
} }
}
}
} }
return out9_57451;
}
// lerp3 50906
Value w9149(const Call& c) { (void)c;     Value a2_57482 = c[0]; Value b_57483 = c[1]; Value t_57484 = c[2]; 
return listed({({ Value t125918 = element(a2_57482, 0.0); add(t125918, Value((({ Value t125917 = element(b_57483, 0.0); (num(t125917) - num(element(a2_57482, 0.0))); }) * num(t_57484)))); }), ({ Value t125920 = element(a2_57482, 1.0); add(t125920, Value((({ Value t125919 = element(b_57483, 1.0); (num(t125919) - num(element(a2_57482, 1.0))); }) * num(t_57484)))); }), ({ Value t125922 = element(a2_57482, 2.0); add(t125922, Value((({ Value t125921 = element(b_57483, 2.0); (num(t125921) - num(element(a2_57482, 2.0))); }) * num(t_57484)))); })});
}
// poly 51913
Value w9240(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57941 = c[0]; Value l_57942 = c[1]; Value X_57943 = c[2]; Value Y_57944 = c[3]; Value m3_57945 = c[4]; Value t126870 = c[5]; if (t126870.undef()) t126870 = Value(1.0); Value wide4_57946 = t126870; 
if (truthy(({ const bool t126873 = (equal(get(c2_57941, NM(286), SITE(85599)), Value(true)) && less(m3_57945, Value(2.0), 1)); !t126873 ? Value(t126873) : ({ const Value t126872 = ({ const Value t126871 = G.BEND_1582; truthy(t126871) ? t126871 : Value(!truthy(get(l_57942, NM(59), SITE(85600)))); }); truthy(t126872) ? t126872 : Value(less(m3_57945, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_57942, NM(194), SITE(85601)))) {
for (Walk t126874(get(l_57942, NM(194), SITE(85602))); t126874.next();) { Value q2_57947 = t126874.now();
(void)({ const Value t126875 = c2_57941; ({ const Value t126876[] = {q2_57947, X_57943, Y_57944, m3_57945, wide4_57946, G.BEND_1582}; invoke(t126875, NM(1326), SITE(85603), t126876, uint32_t(6)); }); });
}
} else {
(void)({ const Value t126877 = c2_57941; ({ const Value t126878[] = {l_57942, X_57943, Y_57944, m3_57945, wide4_57946, G.BEND_1582}; invoke(t126877, NM(1326), SITE(85604), t126878, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1582)) {
{
Value l1_57948 = ({ const Value t126879 = get(l_57942, NM(194), SITE(85605)); truthy(t126879) ? t126879 : listed({l_57942}); });
for (Walk t126880(l1_57948); t126880.next();) { Value l2_57949 = t126880.now();
{
(void)({ const Value t126881 = c2_57941; ({ const Value t126882[] = {add(X_57943, Value((({ double t126885 = (num(element(element(l2_57949, 0.0), 0.0)) * num(wide4_57946)); (t126885 + ({ double t126884 = ({ Value t126883 = G.BEND_1582; (num(t126883) * num(element(element(l2_57949, 0.0), 1.0))); }); (t126884 * num(element(element(l2_57949, 0.0), 1.0))); })); }) * num(m3_57945)))), Value((num(Y_57944) - (num(element(element(l2_57949, 0.0), 1.0)) * num(m3_57945))))}; invoke(t126881, NM(148), SITE(85606), t126882, uint32_t(2)); }); });
{ double i_57950 = 1.0;
for (; ({ double t126887 = i_57950; less(Value(t126887), lengthOf(l2_57949, SITE(85607)), 0); }); (i_57950 = (i_57950 + 1.0))) {
{
Value y_57951 = element(element(l2_57949, i_57950), 1.0);
(void)({ const Value t126888 = c2_57941; ({ const Value t126889[] = {add(X_57943, Value((({ double t126890 = (num(element(element(l2_57949, i_57950), 0.0)) * num(wide4_57946)); (t126890 + ((num(G.BEND_1582) * num(y_57951)) * num(y_57951))); }) * num(m3_57945)))), Value((num(Y_57944) - (num(y_57951) * num(m3_57945))))}; invoke(t126888, NM(147), SITE(85608), t126889, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_57942, NM(194), SITE(85609)))) {
{
for (Walk t126891(get(l_57942, NM(194), SITE(85610))); t126891.next();) { Value q2_57952 = t126891.now();
(void)({ const Value t126892[] = {c2_57941, q2_57952, X_57943, Y_57944, m3_57945, wide4_57946}; call(G.poly_1583, undefined, t126892, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t126893 = get(l_57942, NM(59), SITE(85611)); !truthy(t126893) ? t126893 : Value(less(m3_57945, Value(26.0), 1)); }))) {
{
(void)({ const Value t126894 = c2_57941; ({ const Value t126895[] = {add(X_57943, Value(((num(element(element(l_57942, 0.0), 0.0)) * num(m3_57945)) * num(wide4_57946)))), Value((num(Y_57944) - (num(element(element(l_57942, 0.0), 1.0)) * num(m3_57945))))}; invoke(t126894, NM(148), SITE(85612), t126895, uint32_t(2)); }); });
{ double i_57953 = 1.0;
for (; ({ double t126897 = i_57953; (t126897 < (num(lengthOf(l_57942, SITE(85613))) - 1.0)); }); (i_57953 = (i_57953 + 1.0))) {
{
Value a2_57954 = element(l_57942, i_57953); Value b_57955 = element(l_57942, (i_57953 + 1.0));
(void)({ const Value t126898 = c2_57941; ({ const Value t126899[] = {add(X_57943, Value(((num(element(a2_57954, 0.0)) * num(m3_57945)) * num(wide4_57946)))), Value((num(Y_57944) - (num(element(a2_57954, 1.0)) * num(m3_57945)))), add(X_57943, Value((((num(({ Value t126900 = element(a2_57954, 0.0); add(t126900, element(b_57955, 0.0)); })) / 2.0) * num(m3_57945)) * num(wide4_57946)))), Value((num(Y_57944) - ((num(({ Value t126901 = element(a2_57954, 1.0); add(t126901, element(b_57955, 1.0)); })) / 2.0) * num(m3_57945))))}; invoke(t126898, NM(329), SITE(85614), t126899, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t126902 = c2_57941; ({ const Value t126903[] = {add(X_57943, Value(((num(element(element(l_57942, 0.0), 0.0)) * num(m3_57945)) * num(wide4_57946)))), Value((num(Y_57944) - (num(element(element(l_57942, 0.0), 1.0)) * num(m3_57945))))}; invoke(t126902, NM(148), SITE(85615), t126903, uint32_t(2)); }); });
{ double i_57956 = 1.0;
for (; ({ double t126905 = i_57956; less(Value(t126905), lengthOf(l_57942, SITE(85616)), 0); }); (i_57956 = (i_57956 + 1.0))) {
(void)({ const Value t126906 = c2_57941; ({ const Value t126907[] = {add(X_57943, Value(((num(element(element(l_57942, i_57956), 0.0)) * num(m3_57945)) * num(wide4_57946)))), Value((num(Y_57944) - (num(element(element(l_57942, i_57956), 1.0)) * num(m3_57945))))}; invoke(t126906, NM(147), SITE(85617), t126907, uint32_t(2)); }); });
} }
return undefined;
}
// over5 56965
Value w9326(const Call& c) { (void)c;     Value first3_58583 = c[0]; 
return Value(function(w9327, "", 9, {first3_58583}, 2));
}
// y 56976
Value w9334(const Call& c) { Globals& G = *now_; (void)c;   const Value l_58604 = c.fn->held_()[0];  Value z_58608 = c[0]; 
double e_58609 = 0.0;
while ((({ double t128603 = e_58609; (t128603 < (num(lengthOf(l_58604, SITE(86659))) - 2.0)); }) && less(z_58608, element(element(l_58604, (e_58609 + 1.0)), 0.0), 1))) {
(e_58609 = (e_58609 + 1.0));
}
const Value t128604 = listOf(element(l_58604, e_58609)); Value a2_58610 = element(t128604, 0.0); Value p_58611 = element(t128604, 1.0); const Value t128605 = listOf(element(l_58604, (e_58609 + 1.0))); Value b_58612 = element(t128605, 0.0); Value q2_58613 = element(t128605, 1.0); Value u_58614 = ({ const Value t128606[] = {Value(({ double t128607 = (num(z_58608) - num(a2_58610)); (t128607 / (num(b_58612) - num(a2_58610))); }))}; call(G.clamp_25, undefined, t128606, uint32_t(1)); });
return Value(({ Value t128611 = ({ const Value t128608[] = {p_58611, q2_58613, u_58614}; call(G.mix_26, undefined, t128608, uint32_t(3)); }); (num(t128611) - ({ double t128610 = ({ double t128609 = (4.0 * num(u_58614)); (t128609 * (1.0 - num(u_58614))); }); (t128610 * Jmin(7.0, ((num(b_58612) - num(a2_58610)) * 0.02))); })); }));
}
// dorfkirche 57268
Value w9360(const Call& c) { (void)c;     Value K_58747 = c[0]; Value i_58748 = c[1]; Value T4_58749 = c[2]; 
Value m3_58750 = get(T4_58749, NM(200), SITE(86942));
(void)({ double t129094 = ({ Value t129093 = get(T4_58749, NM(90), SITE(86943)); (num(t129093) - (9.0 * num(m3_58750))); }); Value t129095 = get(T4_58749, NM(33), SITE(86944)); f203(K_58747, Value(t129094), t129095, m3_58750, made(SHAPE(1231), {get(i_58748, NM(86), SITE(86945)), Value((Jmod(num(get(i_58748, NM(86), SITE(86946))), 3.0) > 0.0)), get(T4_58749, NM(206), SITE(86947)), get(T4_58749, NM(204), SITE(86948))})); });
return undefined;
}
// bath 57674
Value w9420(const Call& c) { Globals& G = *now_; (void)c;     Value e_58998 = c[0]; 
return ({ const bool t129542 = (less(get(e_58998, NM(308), SITE(87229)), Value(160.0), 1) && less(get(e_58998, NM(308), SITE(87230)), Value(250.0), 0)); !t129542 ? Value(t129542) : ({ const Value t129541[] = {e_58998}; call(G.day2_1680, undefined, t129541, uint32_t(1)); }); });
}
// scooters 58011
Value w9454(const Call& c) { Globals& G = *now_; (void)c;     Value K_59094 = c[0]; Value q2_59095 = c[1]; Value T4_59096 = c[2]; 
Value P14_59097 = f92(K_59094, T4_59096, undefined);
{ double e_59098 = 0.0;
for (; (e_59098 < 4.0); (e_59098 = (e_59098 + 1.0))) {
{
double a2_59099 = ((-4.0) + (e_59098 * 1.9)); Value c2_59100 = ({ Value t129666 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t129666, double(i32(num(({ double t129665 = e_59098; add(Value(t129665), get(q2_59095, NM(92), SITE(87328))); }))) & i32(3.0))); });
for (Walk t129667(listed({Value((-0.55)), Value(0.6)})); t129667.next();) { Value b_59101 = t129667.now();
(void)({ const Value t129668 = P14_59097; ({ const Value t129669[] = {add(Value(a2_59099), b_59101), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t129668, NM(215), SITE(87329), t129669, uint32_t(4)); }); });
}
(void)({ const Value t129670 = P14_59097; ({ const Value t129671[] = {listed({listed({Value((a2_59099 - 0.9)), Value(0.4)}), listed({Value((a2_59099 - 0.75)), Value(0.85)}), listed({Value((a2_59099 - 0.1)), Value(0.8)}), listed({Value((a2_59099 + 0.05)), Value(0.38)}), listed({Value((a2_59099 + 0.35)), Value(0.36)}), listed({Value((a2_59099 + 0.5)), Value(1.02)}), listed({Value((a2_59099 + 0.64)), Value(0.98)}), listed({Value((a2_59099 + 0.55)), Value(0.24)}), listed({Value((a2_59099 - 0.3)), Value(0.22)})}), c2_59100}; invoke(t129670, NM(211), SITE(87330), t129671, uint32_t(2)); }); });
(void)({ const Value t129672 = P14_59097; ({ const Value t129673[] = {listed({listed({Value((a2_59099 - 0.75)), Value(0.85)}), listed({Value((a2_59099 - 0.7)), Value(0.98)}), listed({Value((a2_59099 - 0.05)), Value(0.95)}), listed({Value((a2_59099 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t129672, NM(211), SITE(87331), t129673, uint32_t(2)); }); });
(void)({ const Value t129674 = P14_59097; ({ const Value t129675[] = {listed({listed({listed({Value((a2_59099 + 0.5)), Value(1.02)}), listed({Value((a2_59099 + 0.36)), Value(1.12)})})}), get(P14_59097, NM(205), SITE(87332)), Value(1.1)}; invoke(t129674, NM(213), SITE(87333), t129675, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t129676[] = {K_59094}; call(G.out4_1695, undefined, t129676, uint32_t(1)); }))) {
{
(void)({ const Value t129677[] = {K_59094, q2_59095, Value(4.0), made(SHAPE(181), {Value((-1.0)), TX(614)})}; call(G.one3_1698, undefined, t129677, uint32_t(4)); });
(void)({ const Value t129678[] = {K_59094, q2_59095, Value(4.9), made(SHAPE(1246), {Value((-1.0)), TX(950)}), Value(1.0)}; call(G.one3_1698, undefined, t129678, uint32_t(5)); });
}
}
return undefined;
}
// flagthrower 58190
Value w9469(const Call& c) { Globals& G = *now_; (void)c;     Value K_59191 = c[0]; Value q2_59192 = c[1]; Value T4_59193 = c[2]; 
if (!truthy(({ const Value t129916[] = {K_59191}; call(G.out4_1695, undefined, t129916, uint32_t(1)); }))) {
return undefined;
}
double u_59194 = (Jmod(num(get(K_59191, NM(105), SITE(87470))), 4.2) / 4.2); double up6_59195 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_59194 * 1.3)) * M_PI))))); double t_59196 = (num(get(K_59191, NM(105), SITE(87471))) * 7.0); Value P14_59197 = f92(K_59191, T4_59193, undefined); double s2_59198 = 0.6;
(void)({ const Value t129917[] = {K_59191, q2_59192, Value(0.0), made(SHAPE(1549), {TX(950), Value(1.0), TX(6356), TX(7094)})}; call(G.one3_1698, undefined, t129917, uint32_t(4)); });

(void)({ const Value t129918 = P14_59197; ({ const Value t129919[] = {listed({f9470((-s2_59198), (-s2_59198), t_59196, up6_59195), f9470(s2_59198, (-s2_59198), t_59196, up6_59195), f9470(s2_59198, s2_59198, t_59196, up6_59195), f9470((-s2_59198), s2_59198, t_59196, up6_59195)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t129918, NM(211), SITE(87472), t129919, uint32_t(2)); }); });
(void)({ const Value t129920 = P14_59197; ({ const Value t129921[] = {listed({f9470((-0.13), (-0.4), t_59196, up6_59195), f9470(0.13, (-0.4), t_59196, up6_59195), f9470(0.13, 0.4, t_59196, up6_59195), f9470((-0.13), 0.4, t_59196, up6_59195)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t129920, NM(211), SITE(87473), t129921, uint32_t(3)); }); });
(void)({ const Value t129922 = P14_59197; ({ const Value t129923[] = {listed({f9470((-0.4), (-0.13), t_59196, up6_59195), f9470(0.4, (-0.13), t_59196, up6_59195), f9470(0.4, 0.13, t_59196, up6_59195), f9470((-0.4), 0.13, t_59196, up6_59195)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t129922, NM(211), SITE(87474), t129923, uint32_t(3)); }); });
{ double e_59202 = 0.0;
for (; (e_59202 < 4.0); (e_59202 = (e_59202 + 1.0))) {
(void)({ const Value t129925[] = {K_59191, q2_59192, Value((4.0 + e_59202)), made(SHAPE(177), {Value((-1.0))}), Value((e_59202 + 1.0))}; call(G.one3_1698, undefined, t129925, uint32_t(5)); });
} }
return undefined;
}
// lights 60344
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value K_60240 = c[0]; Value q2_60241 = c[1]; Value T4_60242 = c[2]; 
const Value t132831 = K_60240; needObject(t132831); Value c2_60243 = get(t132831, NM(110), SITE(89297)); const Value t132832 = T4_60242; needObject(t132832); Value x_60244 = get(t132832, NM(0), SITE(89298)); Value y_60245 = get(t132832, NM(33), SITE(89299)); Value m3_60246 = get(t132832, NM(200), SITE(89300)); double t_60247 = Jmod(num(get(K_60240, NM(105), SITE(89301))), 40.0); double n3_60248 = 3.0; Value go4_60249 = ({ const Value t132833[] = {Value(t_60247), Value(30.0), Value(31.2)}; call(G.ease_28, undefined, t132833, uint32_t(3)); }); double a2_60250 = ({ double t132836 = ({ Value t132834 = get(get(K_60240, NM(154), SITE(89302)), NM(300), SITE(89303)); (num(t132834) * (1.0 - num(go4_60249))); }); (t132836 * num(({ const Value t132835[] = {Value(t_60247), Value(0.0), Value(4.0)}; call(G.ease_28, undefined, t132835, uint32_t(3)); }))); });
if ((a2_60250 < 0.02)) {
return undefined;
}
{ double j_60251 = 0.0;
for (; (j_60251 < n3_60248); (j_60251 = (j_60251 + 1.0))) {
{
Value X_60252 = ({ Value t132840 = ({ Value t132839 = add(x_60244, Value(((j_60251 - 1.0) * 13.0))); add(t132839, Value((5.0 * std::sin(({ double t132838 = (num(get(K_60240, NM(105), SITE(89304))) * 0.4); (t132838 + j_60251); }))))); }); add(t132840, Value((num(go4_60249) * 300.0))); }); double Y_60253 = ({ double t132843 = ({ double t132842 = (num(y_60245) - 34.0); (t132842 - (8.0 * std::sin(({ double t132841 = (num(get(K_60240, NM(105), SITE(89305))) * 0.3); (t132841 + (j_60251 * 2.0)); })))); }); (t132843 - (num(go4_60249) * 60.0)); });
(void)({ const Value t132844[] = {K_60240, X_60252, Value(Y_60253), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_60250))}; call(G.glow_1732, undefined, t132844, uint32_t(6)); });
(void)({ const Value t132847 = ({ const Value t132845 = K_60240; ({ const Value t132846[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_60250)}; invoke(t132845, NM(198), SITE(89306), t132846, uint32_t(2)); }); }); set(c2_60243, NM(49), t132847, SITE(89307)); t132847; });
(void)({ const Value t132848 = c2_60243; invoke(t132848, NM(141), SITE(89308), nullptr, uint32_t(0)); });
(void)({ const Value t132849 = c2_60243; ({ const Value t132850[] = {X_60252, Value(Y_60253), Value(1.7), Value(0.0), Value(G.TAU33_1723)}; invoke(t132849, NM(158), SITE(89309), t132850, uint32_t(5)); }); });
(void)({ const Value t132851 = c2_60243; invoke(t132851, NM(143), SITE(89310), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_60246; undefined; });
return undefined;
}
// function 63832
Value w9950(const Call& c) { (void)c;   const Value K_61630 = c.fn->held_()[0]; const Value i_61631 = c.fn->held_()[1];  Value X_61641 = c[0]; 
return ({ const Value t136107 = get(K_61630, NM(63), SITE(91211)); ({ const Value t136108[] = {X_61641, Value((num(get(i_61631, NM(88), SITE(91212))) - 1.0))}; invoke(t136107, NM(6), SITE(91213), t136108, uint32_t(2)); }); });
}
// function 63924
Value w9959(const Call& c) { (void)c;   const Value c2_61679 = c.fn->held_()[0]; const Value x_61681 = c.fn->held_()[1]; const Value d_61677 = c.fn->held_()[2]; const double m3_61680 = num(c.fn->held_()[3]); const Value y_61682 = c.fn->held_()[4];  const Value t136271 = listOf(c[0]); Value a2_61688 = element(t136271, 0.0); Value b_61689 = element(t136271, 1.0); Value e_61690 = c[1]; 
return ({ const Value t136272 = c2_61679; const Value t136273 = element(t136272, (truthy(e_61690) ? TX(89) : TX(90))); ({ const Value t136274[] = {add(x_61681, Value(((num(a2_61688) * num(d_61677)) * m3_61680))), Value((num(y_61682) - (num(b_61689) * m3_61680)))}; call(t136273, t136272, t136274, uint32_t(2)); }); });
}
// tent 63993
Value w9975(const Call& c) { (void)c;     Value P14_61767 = c[0]; Value a2_61768 = c[1]; Value w_61769 = c[2]; Value h4_61770 = c[3]; Value q2_61771 = c[4]; 
(void)({ const Value t136389 = P14_61767; ({ const Value t136390[] = {listed({listed({Value((num(a2_61768) - (num(w_61769) / 2.0))), Value(0.0)}), listed({Value((num(a2_61768) - (num(w_61769) * 0.14))), h4_61770}), listed({add(a2_61768, Value((num(w_61769) * 0.16))), h4_61770}), listed({add(a2_61768, Value((num(w_61769) / 2.0))), Value(0.0)})}), q2_61771}; invoke(t136389, NM(211), SITE(91426), t136390, uint32_t(2)); }); });
(void)({ const Value t136391 = P14_61767; ({ const Value t136392[] = {listed({listed({Value((num(a2_61768) - (num(w_61769) * 0.12))), Value(0.0)}), listed({a2_61768, Value((num(h4_61770) * 0.8))}), listed({add(a2_61768, Value((num(w_61769) * 0.14))), Value(0.0)})}), ({ const Value t136393 = q2_61771; ({ const Value t136394[] = {Value(function(w9976, "", 1, {}, 2))}; invoke(t136393, NM(41), SITE(91427), t136394, uint32_t(1)); }); }), Value(false)}; invoke(t136391, NM(211), SITE(91428), t136392, uint32_t(3)); }); });
return undefined;
}
// function 64442
Value w10026(const Call& c) { (void)c;   const Value d_62050 = c.fn->held_()[0];  const Value t137057 = listOf(c[0]); Value a2_62051 = element(t137057, 0.0); Value b_62052 = element(t137057, 1.0); 
return listed({Value((num(a2_62051) * num(d_62050))), b_62052});
}
// blowntire 65153
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K_62496 = c[0]; Value q2_62497 = c[1]; Value T4_62498 = c[2]; 
Value P14_62499 = f92(K_62496, T4_62498, undefined);
(void)({ const Value t138209[] = {K_62496, q2_62497, Value(0.0), TX(1944), Value(4.6), ({ Value t138210 = G.PAINT2_1910; element(t138210, Jmod(std::fabs(num(get(q2_62497, NM(92), SITE(92567)))), 7.0)); })}; call(G.lying2_1911, undefined, t138209, uint32_t(6)); });
(void)({ const Value t138211 = P14_62499; ({ const Value t138212[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t138211, NM(215), SITE(92568), t138212, uint32_t(4)); }); });
(void)({ const Value t138213 = P14_62499; ({ const Value t138214[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t138213, NM(213), SITE(92569), t138214, uint32_t(3)); }); });
(void)({ const Value t138215[] = {K_62496, q2_62497, Value((-2.6)), made(SHAPE(3), {TX(616), Value(1.0)})}; call(G.one4_1906, undefined, t138215, uint32_t(4)); });
(void)({ const Value t138216[] = {K_62496, q2_62497, Value(5.2), made(SHAPE(3), {TX(49), Value((-1.0))}), Value(1.0)}; call(G.one4_1906, undefined, t138216, uint32_t(5)); });
return undefined;
}
// function 65471
Value w10139(const Call& c) { (void)c;     Value a2_62704 = c[0]; 
return listed({listed({a2_62704, Value(4.0)}), listed({a2_62704, Value(70.0)})});
}
// rimpoint 65650
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_62818 = c[0]; Value i_62819 = c[1]; Value T4_62820 = c[2]; 
Value P14_62821 = ({ const Value t139092[] = {K_62818, ({ const Value t139093[] = {K_62818, i_62819, T4_62820}; call(G.atRoad_1924, undefined, t139093, uint32_t(3)); })}; call(G.kit4_1922, undefined, t139092, uint32_t(2)); });
for (Walk t139094(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t139094.next();) { const Value t139095 = listOf(t139094.now()); Value a2_62822 = element(t139095, 0.0); Value h4_62823 = element(t139095, 1.0); Value n3_62824 = element(t139095, 2.0);
(void)({ const Value t139096 = P14_62821; ({ const Value t139097[] = {a2_62822, Value((-0.2)), h4_62823, TX(96), n3_62824}; invoke(t139096, NM(229), SITE(93091), t139097, uint32_t(5)); }); });
}
(void)({ const Value t139098 = P14_62821; ({ const Value t139099[] = {({ Arr* t139100 = array(5); t139100->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t139100->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t139100->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t139100->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t139100, ({ const Value t139101 = global(NM(136), SITE(93092)); ({ const Value t139102[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10154, "", 2, {}, 2))}; invoke(t139101, NM(80), SITE(93093), t139102, uint32_t(2)); }); })); Value{t139100}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_62821, NM(200), SITE(93094))))))}; invoke(t139098, NM(213), SITE(93095), t139099, uint32_t(3)); }); });
(void)({ const Value t139103 = P14_62821; ({ const Value t139104[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t139103, NM(213), SITE(93096), t139104, uint32_t(3)); }); });
(void)({ const Value t139105 = P14_62821; ({ const Value t139106[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t139105, NM(211), SITE(93097), t139106, uint32_t(2)); }); });
(void)({ const Value t139107 = P14_62821; ({ const Value t139108[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t139107, NM(211), SITE(93098), t139108, uint32_t(2)); }); });
(void)({ const Value t139109 = P14_62821; ({ const Value t139110[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_62821, NM(205), SITE(93099)), Value(1.2)}; invoke(t139109, NM(213), SITE(93100), t139110, uint32_t(3)); }); });
(void)({ const Value t139111[] = {K_62818, i_62819, Value((num(get(i_62819, NM(88), SITE(93101))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(181), {Value(1.0), TX(615)})}), listed({Value((-2.4)), made(SHAPE(1246), {Value(1.0), TX(51)})}), listed({Value(0.6), made(SHAPE(1246), {Value((-1.0)), TX(950)})}), listed({Value(4.6), made(SHAPE(1246), {Value(1.0), TX(616)})}), listed({Value(7.4), made(SHAPE(1540), {Value(1.0), Value(2.0), TX(7592)})}), listed({Value(8.3), made(SHAPE(1587), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_1925, undefined, t139111, uint32_t(4)); });
return undefined;
}
// function 65960
Value w10173(const Call& c) { (void)c;     Value R3_62944 = c[0]; 
return Value((truthy(({ const Value t139429 = get(R3_62944, NM(551), SITE(93319)); truthy(t139429) ? t139429 : get(R3_62944, NM(2887), SITE(93320)); })) ? 1.0 : 0.0));
}
// set5 66480
Value w10193(const Call& c) { (void)c;     Value n3_62990 = c[0]; Value f3_62991 = c[1]; 
return ({ const Value t139470 = global(NM(136), SITE(93342)); ({ const Value t139471[] = {made(SHAPE(10), {n3_62990}), Value(function(w10194, "", 2, {f3_62991}, 2))}; invoke(t139470, NM(80), SITE(93343), t139471, uint32_t(2)); }); });
}
// protea 66680
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63220 = c[0]; 
Value L3_63221 = Value(array()); Value W8_63222 = Value(array());
{ double i_63223 = 0.0;
for (; (i_63223 < 6.0); (i_63223 = (i_63223 + 1.0))) {
{
double a2_63224 = ((-1.0) + ((2.0 * i_63223) / 5.0)); double x_63225 = (std::sin(a2_63224) * 0.5); double y_63226 = (0.4 + ((std::cos(a2_63224) * 0.34) * (0.8 + (0.4 * num(({ const Value t139738[] = {s2_63220, Value(i_63223)}; call(G.hash_29, undefined, t139738, uint32_t(2)); }))))));
(void)({ const Value t139739 = L3_63221; ({ const Value t139740[] = {({ const Value t139741[] = {Value(({ double t139742 = (num(s2_63220) * 5.0); (t139742 + i_63223); })), Value(x_63225), Value(y_63226), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_1958, undefined, t139741, uint32_t(7)); })}; invoke(t139739, NM(5), SITE(93398), t139740, uint32_t(1)); }); });
if (less(({ const Value t139743[] = {s2_63220, Value(i_63223), Value(7.0)}; call(G.hash_29, undefined, t139743, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t139744 = W8_63222; ({ const Value t139745[] = {listed({listed({Value((x_63225 - 0.05)), Value((y_63226 + 0.14))}), listed({Value((x_63225 - 0.07)), Value((y_63226 + 0.25))}), listed({Value(x_63225), Value((y_63226 + 0.3))}), listed({Value((x_63225 + 0.07)), Value((y_63226 + 0.25))}), listed({Value((x_63225 + 0.05)), Value((y_63226 + 0.14))})})}; invoke(t139744, NM(5), SITE(93399), t139745, uint32_t(1)); }); });
}
}
} }
return ({ const Value t139746[] = {L3_63221, W8_63222}; call(G.many2_1956, undefined, t139746, uint32_t(2)); });
}
// baboons 67073
Value w10298(const Call& c) { Globals& G = *now_; (void)c;     Value K_63424 = c[0]; Value q2_63425 = c[1]; Value T4_63426 = c[2]; 
Value n3_63427 = ({ const Value t140029[] = {T4_63426, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2000, undefined, t140029, uint32_t(4)); }); Value P14_63428 = ({ const Value t140030[] = {K_63424, q2_63425, T4_63426}; call(G.straight2_1999, undefined, t140030, uint32_t(3)); });
if (less(({ const Value t140031 = T4_63426; ({ const Value t140032[] = {Value(6.0)}; invoke(t140031, NM(108), SITE(93540), t140032, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t140033 = P14_63428; ({ const Value t140034[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t140035 = T4_63426; ({ const Value t140036[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t140035, NM(143), SITE(93541), t140036, uint32_t(1)); }); })}; invoke(t140033, NM(211), SITE(93542), t140034, uint32_t(2)); }); });
}
{ Box* j_63429 = box(Value(0.0));
for (bool t140037 = false;; t140037 = true) { if (t140037) { j_63429 = box(j_63429->v); (j_63429->v = Value((num(j_63429->v) + 1.0)));
 } if (!less(j_63429->v, n3_63427, 0)) break;
{
bool sit2_63431 = less(f10299(1.0, T4_63426, j_63429), Value(0.6), 0); Value X_63432 = ({ Value t140040 = ({ Value t140039 = get(q2_63425, NM(64), SITE(93543)); add(t140039, Value((({ Value t140038 = j_63429->v; (num(t140038) - (num(n3_63427) / 2.0)); }) * 1.7))); }); add(t140040, f10299(2.0, T4_63426, j_63429)); }); Value z_63433 = ({ Value t140041 = get(q2_63425, NM(88), SITE(93544)); add(t140041, Value((1.6 * (num(f10299(3.0, T4_63426, j_63429)) - 0.4)))); });
if (sit2_63431) {
(void)({ const Value t140042 = K_63424; ({ const Value t140043[] = {TX(1141), X_63432, z_63433, made(SHAPE(1668), {Value((less(f10299(4.0, T4_63426, j_63429), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10299(5.0, T4_63426, j_63429), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t140044 = (num(get(K_63424, NM(105), SITE(93545))) * 0.8); (t140044 + (num(j_63429->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t140042, NM(928), SITE(93546), t140043, uint32_t(4)); }); });
} else {
{
double u_63435 = Jmod(num(({ double t140045 = (num(get(K_63424, NM(105), SITE(93547))) / 24.0); add(Value(t140045), f10299(4.0, T4_63426, j_63429)); })), 2.0); double go4_63436 = (((u_63435 < 1.0) ? u_63435 : (2.0 - u_63435)) * 16.0);
(void)({ const Value t140046 = K_63424; ({ const Value t140047[] = {TX(1140), Value((num(add(X_63432, Value(go4_63436))) - 8.0)), z_63433, made(SHAPE(1669), {Value(((u_63435 < 1.0) ? 1.0 : (-1.0))), Value(go4_63436), Value((less(f10299(5.0, T4_63426, j_63429), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t140046, NM(928), SITE(93548), t140047, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// crocs 67173
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     Value K_63521 = c[0]; Value q2_63522 = c[1]; Value T4_63523 = c[2]; 
Value lv_63524 = ({ const Value t140213 = ({ Value t140206; t140206 = ({ const Value t140208 = get(({ Value t140207 = get(K_63521, NM(351), SITE(93649)); element(t140207, get(K_63521, NM(352), SITE(93650))); }), NM(400), SITE(93651)); if (t140208.none()) goto L140205; get(t140208, NM(401), SITE(93652)); }); L140205: t140206; }); !t140213.none() ? t140213 : ({ Value t140210; t140210 = ({ const Value t140212 = get(({ Value t140211 = get(K_63521, NM(351), SITE(93653)); element(t140211, get(K_63521, NM(354), SITE(93654))); }), NM(400), SITE(93655)); if (t140212.none()) goto L140209; get(t140212, NM(401), SITE(93656)); }); L140209: t140210; }); });
if (equal(lv_63524, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_63525 = ({ const Value t140214[] = {T4_63523, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2000, undefined, t140214, uint32_t(4)); }); Value y_63526 = ({ const Value t140215 = K_63521; ({ const Value t140216[] = {lv_63524, get(q2_63522, NM(88), SITE(93657))}; invoke(t140215, NM(269), SITE(93658), t140216, uint32_t(2)); }); }); double m3_63527 = ({ Value t140218 = get(K_63521, NM(166), SITE(93659)); (num(t140218) / num(({ Value t140217 = get(q2_63522, NM(88), SITE(93660)); add(t140217, get(K_63521, NM(257), SITE(93661))); }))); }); Value P14_63528 = ({ const Value t140219[] = {K_63521, ({ const Value t140220 = K_63521; ({ const Value t140221[] = {get(q2_63522, NM(64), SITE(93662)), get(q2_63522, NM(88), SITE(93663))}; invoke(t140220, NM(268), SITE(93664), t140221, uint32_t(2)); }); }), y_63526, Value(m3_63527), get(T4_63523, NM(205), SITE(93665))}; call(G.pen4_1731, undefined, t140219, uint32_t(5)); }); double L3_63529 = (5.0 + (5.5 * num(n3_63525)));
(void)({ const Value t140222 = P14_63528; ({ const Value t140223[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L3_63529 * 0.4)), Value(0.34)}), listed({Value((L3_63529 * 0.8)), Value(0.16)}), listed({Value(L3_63529), Value((-0.1))})}), ({ const Value t140224 = T4_63523; ({ const Value t140225[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t140224, NM(143), SITE(93666), t140225, uint32_t(1)); }); })}; invoke(t140222, NM(211), SITE(93667), t140223, uint32_t(2)); }); });
{ double j_63530 = 0.0;
for (; less(Value(j_63530), n3_63525, 0); (j_63530 = (j_63530 + 1.0))) {
(void)({ const Value t140227 = K_63521; ({ const Value t140228[] = {TX(7682), ({ Value t140229 = add(get(q2_63522, NM(64), SITE(93668)), Value(0.4)); add(t140229, Value((j_63530 * 5.5))); }), get(q2_63522, NM(88), SITE(93669)), made(SHAPE(1680), {Value((less(({ const Value t140230 = T4_63523; ({ const Value t140231[] = {Value((8.0 + j_63530))}; invoke(t140230, NM(108), SITE(93670), t140231, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_63526) - (0.28 * m3_63527)))})}; invoke(t140227, NM(928), SITE(93671), t140228, uint32_t(4)); }); });
} }
return undefined;
}
// SKIRT 67601
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value K_63808 = c[0]; 
return ({ const Value t141150 = K_63808; ({ const Value t141151[] = {G.BLACK9_1989, Value(0.22)}; invoke(t141150, NM(198), SITE(94234), t141151, uint32_t(2)); }); });
}
// function 67684
Value w10386(const Call& c) { (void)c;     Value a2_63892 = c[0]; Value b_63893 = c[1]; 
return Value(({ Value t141319 = element(b_63893, 1.0); (num(t141319) - num(element(a2_63892, 1.0))); }));
}
// function 68280
Value w10450(const Call& c) { (void)c;   const Value K_64259 = c.fn->held_()[0]; const Value i_64260 = c.fn->held_()[1];   
(void)({ const Value t142613 = K_64259; ({ const Value t142614[] = {TX(7680), add(get(i_64260, NM(64), SITE(95263)), Value(4.0)), Value((num(get(i_64260, NM(88), SITE(95264))) - 2.0)), made(SHAPE(1674), {Value((-1.0)), get(K_64259, NM(105), SITE(95265))})}; invoke(t142613, NM(928), SITE(95266), t142614, uint32_t(4)); }); });
return undefined;
}
// function 68874
Value w10486(const Call& c) { (void)c;   const Value K_64413 = c.fn->held_()[0]; const Value i_64414 = c.fn->held_()[1];  Value o_64439 = c[0]; Value z_64440 = c[1]; Value H6_64441 = c[2]; 
return ({ const Value t143104 = K_64413; ({ const Value t143105[] = {o_64439, z_64440, (less(z_64440, Value(52.0), 0) ? H6_64441 : Value(function(w10487, "", 0, {K_64413, i_64414}, 2)))}; invoke(t143104, NM(1455), SITE(95590), t143105, uint32_t(3)); }); });
}
// lines 69562
Value w10581(const Call& c) { (void)c;   const Value c2_64717 = c.fn->held_()[0]; const Value X_64718 = c.fn->held_()[1]; const Value Y_64719 = c.fn->held_()[2]; const Value ink_64715 = c.fn->held_()[3]; const Value x_64712 = c.fn->held_()[4]; const Value m3_64714 = c.fn->held_()[5]; const Value dir_64716 = c.fn->held_()[6]; const Value y_64713 = c.fn->held_()[7];  Value l_64726 = c[0]; Value col_64727 = c[1]; Value w_64728 = c[2]; 
(void)({ const Value t143960 = c2_64717; invoke(t143960, NM(141), SITE(96094), nullptr, uint32_t(0)); });
for (Walk t143961(l_64726); t143961.next();) { Value q2_64730 = t143961.now();
{ double i_64731 = 0.0;
for (; ({ double t143963 = i_64731; less(Value(t143963), lengthOf(q2_64730, SITE(96095)), 0); }); (i_64731 = (i_64731 + 1.0))) {
(void)({ const Value t143964 = c2_64717; const Value t143965 = element(t143964, (truthy(i_64731) ? TX(89) : TX(90))); ({ const Value t143966[] = {f10578(element(element(q2_64730, i_64731), 0.0), x_64712, m3_64714, dir_64716), Value(f10579(element(element(q2_64730, i_64731), 1.0), y_64713, m3_64714))}; call(t143965, t143964, t143966, uint32_t(2)); }); });
} }
}
(void)({ const Value t143968 = ({ const Value t143967 = col_64727; truthy(t143967) ? t143967 : ink_64715; }); set(c2_64717, NM(140), t143968, SITE(96096)); t143968; });
Value o_64729 = get(c2_64717, NM(144), SITE(96097));
(void)({ const Value t143970 = ({ const Value t143969 = w_64728; truthy(t143969) ? t143969 : o_64729; }); set(c2_64717, NM(144), t143970, SITE(96098)); t143970; });
(void)({ const Value t143971 = c2_64717; invoke(t143971, NM(145), SITE(96099), nullptr, uint32_t(0)); });
(void)({ const Value t143972 = o_64729; set(c2_64717, NM(144), t143972, SITE(96100)); t143972; });
return undefined;
}
// floatvillage 72825
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_66121 = c[0]; Value i_66122 = c[1]; Value T4_66123 = c[2]; 
const Value t147670 = T4_66123; needObject(t147670); Value r_66124 = get(t147670, NM(108), SITE(98496)); Value y_66125 = ({ const Value t147671 = K_66121; ({ const Value t147672[] = {Value(0.0), get(i_66122, NM(88), SITE(98497))}; invoke(t147671, NM(269), SITE(98498), t147672, uint32_t(2)); }); }); Value P14_66126 = ({ const Value t147673[] = {K_66121, get(T4_66123, NM(90), SITE(98499)), y_66125, get(T4_66123, NM(200), SITE(98500)), get(T4_66123, NM(204), SITE(98501))}; call(G.pen5_2079, undefined, t147673, uint32_t(5)); }); const Value t147674 = K_66121; needObject(t147674); Value c2_66127 = get(t147674, NM(110), SITE(98502)); Value L3_66128 = get(t147674, NM(154), SITE(98503)); double n3_66129 = (5.0 + double(i32((num(({ const Value t147675[] = {Value(1.0)}; call(r_66124, undefined, t147675, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_66130 = Value(array());
(void)({ const double t147676 = 0.9; set(c2_66127, NM(144), Value(t147676), SITE(98504)); t147676; });
double a2_66131 = ((-n3_66129) * 5.4);
{ double j_66135 = 0.0;
for (; (j_66135 < n3_66129); (j_66135 = (j_66135 + 1.0))) {
{
double w_66136 = (6.0 + (3.0 * num(({ const Value t147678[] = {Value((10.0 + j_66135))}; call(r_66124, undefined, t147678, uint32_t(1)); })))); bool school3_66137 = ({ double t147680 = j_66135; (t147680 == double(i32((num(({ const Value t147679[] = {Value(2.0)}; call(r_66124, undefined, t147679, uint32_t(1)); })) * n3_66129)) | i32(0.0))); }); double h4_66138 = (school3_66137 ? 3.0 : (2.3 + (0.4 * num(({ const Value t147681[] = {Value((20.0 + j_66135))}; call(r_66124, undefined, t147681, uint32_t(1)); }))))); Value wall4_66139 = ({ const Value t147682 = T4_66123; ({ const Value t147683[] = {(school3_66137 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t147685 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t147685, double(i32((num(({ const Value t147684[] = {Value((30.0 + j_66135))}; call(r_66124, undefined, t147684, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t147682, NM(206), SITE(98505), t147683, uint32_t(1)); }); }); double W8_66140 = (school3_66137 ? 11.0 : w_66136);
(void)({ const Value t147686[] = {K_66121, ({ const Value t147687 = P14_66126; ({ const Value t147688[] = {Value((a2_66131 + (W8_66140 / 2.0)))}; invoke(t147687, NM(90), SITE(98506), t147688, uint32_t(1)); }); }), add(y_66125, Value(1.0)), Value(((W8_66140 + 2.0) * num(get(T4_66123, NM(200), SITE(98507))))), Value((2.4 * num(get(T4_66123, NM(200), SITE(98508))))), Value(0.24)}; call(G.mirrorOf_2126, undefined, t147686, uint32_t(6)); });
(void)({ const Value t147689 = P14_66126; ({ const Value t147690[] = {Value((a2_66131 - 1.2)), Value((-0.1)), Value((W8_66140 + 2.4)), Value(0.45), ({ const Value t147691 = T4_66123; ({ const Value t147692[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t147691, NM(206), SITE(98509), t147692, uint32_t(1)); }); })}; invoke(t147689, NM(212), SITE(98510), t147690, uint32_t(5)); }); });
(void)({ const Value t147693 = P14_66126; ({ const Value t147694[] = {Value((a2_66131 - 1.4)), Value(0.35), Value((W8_66140 + 2.8)), Value(0.22), ({ const Value t147695 = T4_66123; ({ const Value t147696[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t147695, NM(206), SITE(98511), t147696, uint32_t(1)); }); })}; invoke(t147693, NM(212), SITE(98512), t147694, uint32_t(5)); }); });
(void)({ const Value t147697 = P14_66126; ({ const Value t147698[] = {Value(a2_66131), Value(0.57), Value(W8_66140), Value(h4_66138), wall4_66139}; invoke(t147697, NM(212), SITE(98513), t147698, uint32_t(5)); }); });
if (less(({ const Value t147699[] = {Value((40.0 + j_66135))}; call(r_66124, undefined, t147699, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147700 = P14_66126; ({ const Value t147701[] = {listed({listed({Value((a2_66131 - 0.7)), Value((h4_66138 + 0.4))}), listed({Value((a2_66131 + 0.4)), Value((h4_66138 + 1.9))}), listed({Value(((a2_66131 + W8_66140) - 0.4)), Value((h4_66138 + 1.9))}), listed({Value(((a2_66131 + W8_66140) + 0.7)), Value((h4_66138 + 0.4))})}), ({ const Value t147702 = T4_66123; ({ const Value t147703[] = {({ Value t147705 = G.TIN2_2117; element(t147705, double(i32((num(({ const Value t147704[] = {Value((50.0 + j_66135))}; call(r_66124, undefined, t147704, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t147702, NM(206), SITE(98514), t147703, uint32_t(1)); }); })}; invoke(t147700, NM(211), SITE(98515), t147701, uint32_t(2)); }); });
} else {
(void)({ const Value t147706 = P14_66126; ({ const Value t147707[] = {listed({listed({Value((a2_66131 - 0.7)), Value((h4_66138 + 0.5))}), listed({Value((a2_66131 + (W8_66140 / 2.0))), Value((h4_66138 + 1.9))}), listed({Value(((a2_66131 + W8_66140) + 0.7)), Value((h4_66138 + 0.5))})}), ({ const Value t147708 = T4_66123; ({ const Value t147709[] = {({ Value t147711 = G.TIN2_2117; element(t147711, double(i32((num(({ const Value t147710[] = {Value((50.0 + j_66135))}; call(r_66124, undefined, t147710, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t147708, NM(206), SITE(98516), t147709, uint32_t(1)); }); })}; invoke(t147706, NM(211), SITE(98517), t147707, uint32_t(2)); }); });
}
(void)({ const Value t147712 = P14_66126; ({ const Value t147713[] = {Value((a2_66131 + (W8_66140 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t147714[] = {K_66121, ({ const Value t147715[] = {Value((60.0 + j_66135))}; call(r_66124, undefined, t147715, uint32_t(1)); }), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t147714, uint32_t(3)); })}; invoke(t147712, NM(212), SITE(98518), t147713, uint32_t(5)); }); });
{ double e_66141 = 0.0;
for (; (e_66141 < (school3_66137 ? 4.0 : 1.0)); (e_66141 = (e_66141 + 1.0))) {
(void)({ const Value t147717 = P14_66126; ({ const Value t147718[] = {Value(({ double t147719 = a2_66131; (t147719 + (W8_66140 * (0.36 + (0.16 * e_66141)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t147720[] = {K_66121, ({ const Value t147721[] = {Value(({ double t147722 = (70.0 + j_66135); (t147722 + e_66141); }))}; call(r_66124, undefined, t147721, uint32_t(1)); }), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t147720, uint32_t(3)); })}; invoke(t147717, NM(212), SITE(98519), t147718, uint32_t(5)); }); });
} }
if (school3_66137) {
{
(void)({ const Value t147723 = P14_66126; ({ const Value t147724[] = {listed({listed({listed({Value(((a2_66131 + W8_66140) + 0.8)), Value(0.5)}), listed({Value(((a2_66131 + W8_66140) + 0.8)), Value(6.4)})})}), ({ const Value t147725 = T4_66123; ({ const Value t147726[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t147725, NM(206), SITE(98520), t147726, uint32_t(1)); }); }), Value(1.1)}; invoke(t147723, NM(213), SITE(98521), t147724, uint32_t(3)); }); });
(void)({ const Value t147727 = P14_66126; ({ const Value t147728[] = {listed({listed({Value(((a2_66131 + W8_66140) + 0.8)), Value(6.4)}), listed({Value(({ double t147729 = ((a2_66131 + W8_66140) + 2.5); (t147729 + (0.15 * std::sin((num(get(K_66121, NM(105), SITE(98522))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_66131 + W8_66140) + 2.4)), Value(5.2)}), listed({Value(((a2_66131 + W8_66140) + 0.8)), Value(5.3)})}), ({ const Value t147730 = T4_66123; ({ const Value t147731[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t147730, NM(206), SITE(98523), t147731, uint32_t(1)); }); })}; invoke(t147727, NM(211), SITE(98524), t147728, uint32_t(2)); }); });
}
}
(void)({ const Value t147732 = l_66130; ({ const Value t147733[] = {listed({Value((a2_66131 + (W8_66140 * 0.2))), Value(2.6)})}; invoke(t147732, NM(5), SITE(98525), t147733, uint32_t(1)); }); });
if (less(({ const Value t147734[] = {Value((80.0 + j_66135))}; call(r_66124, undefined, t147734, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t147735[] = {K_66121, P14_66126, Value(((a2_66131 + W8_66140) + 3.4)), Value(4.6), ({ const Value t147736 = T4_66123; ({ const Value t147737[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t147736, NM(206), SITE(98526), t147737, uint32_t(1)); }); })}; call(G.boat_2125, undefined, t147735, uint32_t(5)); });
}
if ((less(get(T4_66123, NM(200), SITE(98527)), Value(2.0), 1) && less(({ const Value t147738[] = {Value((90.0 + j_66135))}; call(r_66124, undefined, t147738, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t147739[] = {K_66121, P14_66126, Value((a2_66131 + (W8_66140 * 0.5))), Value(((a2_66131 + W8_66140) + 0.9)), Value(1.8), ({ Value t147740 = get(i_66122, NM(86), SITE(98528)); add(t147740, Value(j_66135)); }), get(T4_66123, NM(206), SITE(98529))}; call(G.washing_2124, undefined, t147739, uint32_t(7)); });
}
(void)(a2_66131 = ({ double t147742 = a2_66131; (t147742 + ((W8_66140 + 3.6) + (less(({ const Value t147741[] = {Value((80.0 + j_66135))}; call(r_66124, undefined, t147741, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_66142 = (a2_66131 + 1.0);
(void)({ const Value t147743 = P14_66126; ({ const Value t147744[] = {({ const Value t147745 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t147746[] = {Value(function(w10767, "", 1, {Value(b_66142)}, 2))}; invoke(t147745, NM(452), SITE(98530), t147746, uint32_t(1)); }); }), ({ const Value t147747 = T4_66123; ({ const Value t147748[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t147747, NM(206), SITE(98531), t147748, uint32_t(1)); }); }), Value(1.2)}; invoke(t147743, NM(213), SITE(98532), t147744, uint32_t(3)); }); });
{ double e_66144 = 0.0;
for (; (e_66144 < 5.0); (e_66144 = (e_66144 + 1.0))) {
(void)({ const Value t147750 = P14_66126; ({ const Value t147751[] = {Value((b_66142 + (e_66144 * 3.0))), Value(0.12), Value(0.34), ({ const Value t147752 = T4_66123; ({ const Value t147753[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t147752, NM(206), SITE(98533), t147753, uint32_t(1)); }); })}; invoke(t147750, NM(215), SITE(98534), t147751, uint32_t(4)); }); });
} }
}
double run9_66132 = (Jmod((Jmod(({ double t147755 = (num(get(K_66121, NM(105), SITE(98535))) * 1.3); (t147755 + (60.0 * num(({ const Value t147754[] = {Value(3.0)}; call(r_66124, undefined, t147754, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q_66133 = ({ const Value t147756[] = {K_66121, ({ Value t147757 = get(T4_66123, NM(90), SITE(98536)); add(t147757, Value((run9_66132 * num(get(T4_66123, NM(200), SITE(98537)))))); }), add(y_66125, Value(2.0)), get(T4_66123, NM(200), SITE(98538)), get(T4_66123, NM(204), SITE(98539))}; call(G.pen5_2079, undefined, t147756, uint32_t(5)); }); Value fade_66134 = ({ const Value t147758[] = {Value(std::fabs(run9_66132)), Value(65.0), Value(58.0)}; call(G.ease_28, undefined, t147758, uint32_t(3)); });
(void)({ const Value t147759 = c2_66127; const Value t147761 = get(t147759, NM(163), SITE(98540)); const double t147762 = (num(t147761) * num(fade_66134)); set(t147759, NM(163), Value(t147762), SITE(98541)); t147762; });
(void)({ const Value t147763[] = {K_66121, Q_66133, Value(0.0), Value(5.0), ({ const Value t147764 = T4_66123; ({ const Value t147765[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t147764, NM(206), SITE(98542), t147765, uint32_t(1)); }); })}; call(G.boat_2125, undefined, t147763, uint32_t(5)); });
if (less(get(T4_66123, NM(200), SITE(98543)), Value(1.5), 1)) {
{
(void)({ const Value t147766 = Q_66133; ({ const Value t147767[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t147768 = T4_66123; ({ const Value t147769[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t147768, NM(206), SITE(98544), t147769, uint32_t(1)); }); })}; invoke(t147766, NM(211), SITE(98545), t147767, uint32_t(2)); }); });
(void)({ const Value t147770[] = {K_66121, ({ const Value t147771 = Q_66133; ({ const Value t147772[] = {Value((-0.6))}; invoke(t147771, NM(90), SITE(98546), t147772, uint32_t(1)); }); }), ({ const Value t147773 = Q_66133; ({ const Value t147774[] = {Value(0.35)}; invoke(t147773, NM(207), SITE(98547), t147774, uint32_t(1)); }); }), get(T4_66123, NM(200), SITE(98548)), Value(1.25), Value(0.28), get(i_66122, NM(88), SITE(98549))}; call(G.cone4_2120, undefined, t147770, uint32_t(7)); });
(void)({ const Value t147775 = Q_66133; ({ const Value t147776[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_66121, NM(105), SITE(98550))) * 2.0))))), Value((-0.2))})})}), get(T4_66123, NM(204), SITE(98551)), Value(0.9)}; invoke(t147775, NM(213), SITE(98552), t147776, uint32_t(3)); }); });
}
}
(void)({ const double t147777 = 1.0; set(c2_66127, NM(163), Value(t147777), SITE(98553)); t147777; });
if (less(get(L3_66128, NM(189), SITE(98554)), Value(0.01), 1)) {
{
(void)({ const Value t147778[] = {K_66121, P14_66126, l_66130, G.KEROSENE_2116, Value(1.0), Value(2.6)}; call(G.lampRow_2129, undefined, t147778, uint32_t(6)); });
(void)({ const Value t147781 = ({ const Value t147779 = K_66121; ({ const Value t147780[] = {G.KEROSENE_2116, Value((0.2 * num(get(L3_66128, NM(189), SITE(98555)))))}; invoke(t147779, NM(198), SITE(98556), t147780, uint32_t(2)); }); }); set(c2_66127, NM(49), t147781, SITE(98557)); t147781; });
for (Walk t147782(l_66130); t147782.next();) { const Value t147783 = listOf(t147782.now()); Value x_66145 = element(t147783, 0.0);
(void)({ const Value t147784 = c2_66127; ({ const Value t147785[] = {Value((num(({ const Value t147786 = P14_66126; ({ const Value t147787[] = {x_66145}; invoke(t147786, NM(90), SITE(98558), t147787, uint32_t(1)); }); })) - 0.6)), add(y_66125, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t147784, NM(243), SITE(98559), t147785, uint32_t(4)); }); });
}
}
}
return undefined;
}
// pearlfarm 72869
Value w10768(const Call& c) { Globals& G = *now_; (void)c;     Value K_66146 = c[0]; Value i_66147 = c[1]; Value T4_66148 = c[2]; 
const Value t147788 = K_66146; needObject(t147788); Value c2_66149 = get(t147788, NM(110), SITE(98560)); const Value t147789 = T4_66148; needObject(t147789); Value r_66150 = get(t147789, NM(108), SITE(98561));
{ double j_66152 = 0.0;
for (; (j_66152 < 5.0); (j_66152 = (j_66152 + 1.0))) {
{
Value z_66153 = ({ Value t147791 = get(i_66147, NM(88), SITE(98562)); add(t147791, Value((j_66152 * 22.0))); }); double m3_66154 = ({ Value t147792 = get(K_66146, NM(166), SITE(98563)); (num(t147792) / num(add(z_66153, get(K_66146, NM(257), SITE(98564))))); }); Value y_66155 = ({ const Value t147793 = K_66146; ({ const Value t147794[] = {Value(0.0), z_66153}; invoke(t147793, NM(269), SITE(98565), t147794, uint32_t(2)); }); }); Value dark4_66156 = Value(array());
{ double e_66157 = (-26.0);
for (; (e_66157 <= 26.0); (e_66157 = (e_66157 + 1.0))) {
{
Value x_66158 = ({ const Value t147796 = K_66146; ({ const Value t147797[] = {({ Value t147799 = ({ Value t147798 = get(i_66147, NM(64), SITE(98566)); add(t147798, Value((e_66157 * 2.9))); }); add(t147799, Value((double(i32(j_66152) & i32(1.0)) * 1.4))); }), z_66153}; invoke(t147796, NM(268), SITE(98567), t147797, uint32_t(2)); }); });
if ((less(x_66158, Value((num(get(get(K_66146, NM(212), SITE(98568)), NM(0), SITE(98569))) - 4.0)), 1) && less(x_66158, add(get(K_66146, NM(272), SITE(98570)), Value(4.0)), 0))) {
(void)({ const Value t147800 = dark4_66156; ({ const Value t147801[] = {listed({x_66158, add(y_66155, Value((0.5 * std::sin(({ double t147803 = ({ double t147802 = (num(get(K_66146, NM(105), SITE(98571))) * 1.1); (t147802 + (e_66157 * 0.7)); }); (t147803 + j_66152); })))))})}; invoke(t147800, NM(5), SITE(98572), t147801, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147804 = c2_66149; invoke(t147804, NM(141), SITE(98573), nullptr, uint32_t(0)); });
for (Walk t147805(dark4_66156); t147805.next();) { const Value t147806 = listOf(t147805.now()); Value x_66159 = element(t147806, 0.0); Value yy_66160 = element(t147806, 1.0);
{
(void)({ const Value t147807 = c2_66149; ({ const Value t147808[] = {add(add(x_66159, Value((0.42 * m3_66154))), Value(0.5)), yy_66160}; invoke(t147807, NM(148), SITE(98574), t147808, uint32_t(2)); }); });
(void)({ const Value t147809 = c2_66149; ({ const Value t147810[] = {x_66159, yy_66160, Value(((0.42 * m3_66154) + 0.5)), Value(0.0), Value(G.TAU39_2144)}; invoke(t147809, NM(158), SITE(98575), t147810, uint32_t(5)); }); });
}
}
(void)({ const Value t147813 = ({ const Value t147811 = T4_66148; ({ const Value t147812[] = {(truthy(double(i32(j_66152) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t147811, NM(206), SITE(98576), t147812, uint32_t(1)); }); }); set(c2_66149, NM(49), t147813, SITE(98577)); t147813; });
(void)({ const Value t147814 = c2_66149; invoke(t147814, NM(143), SITE(98578), nullptr, uint32_t(0)); });
}
} }
Value P14_66151 = ({ const Value t147815[] = {K_66146, ({ const Value t147816 = K_66146; ({ const Value t147817[] = {({ Value t147819 = get(i_66147, NM(64), SITE(98579)); add(t147819, Value(((num(({ const Value t147818[] = {Value(1.0)}; call(r_66150, undefined, t147818, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_66147, NM(88), SITE(98580))) - 8.0))}; invoke(t147816, NM(268), SITE(98581), t147817, uint32_t(2)); }); }), ({ const Value t147820 = K_66146; ({ const Value t147821[] = {Value(0.0), Value((num(get(i_66147, NM(88), SITE(98582))) - 8.0))}; invoke(t147820, NM(269), SITE(98583), t147821, uint32_t(2)); }); }), Value(({ Value t147823 = get(K_66146, NM(166), SITE(98584)); (num(t147823) / num(({ double t147822 = (num(get(i_66147, NM(88), SITE(98585))) - 8.0); add(Value(t147822), get(K_66146, NM(257), SITE(98586))); }))); })), get(T4_66148, NM(204), SITE(98587))}; call(G.pen5_2079, undefined, t147815, uint32_t(5)); });
(void)({ const double t147824 = 0.9; set(c2_66149, NM(144), Value(t147824), SITE(98588)); t147824; });
(void)({ const Value t147825[] = {K_66146, ({ const Value t147826 = P14_66151; ({ const Value t147827[] = {Value(0.0)}; invoke(t147826, NM(90), SITE(98589), t147827, uint32_t(1)); }); }), ({ const Value t147828 = P14_66151; ({ const Value t147829[] = {Value(0.0)}; invoke(t147828, NM(207), SITE(98590), t147829, uint32_t(1)); }); }), Value((9.0 * num(get(P14_66151, NM(200), SITE(98591))))), Value((1.6 * num(get(P14_66151, NM(200), SITE(98592)))))}; call(G.mirrorOf_2126, undefined, t147825, uint32_t(5)); });
(void)({ const Value t147830 = P14_66151; ({ const Value t147831[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t147832 = T4_66148; ({ const Value t147833[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t147832, NM(206), SITE(98593), t147833, uint32_t(1)); }); })}; invoke(t147830, NM(212), SITE(98594), t147831, uint32_t(5)); }); });
(void)({ const Value t147834 = P14_66151; ({ const Value t147835[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t147836 = T4_66148; ({ const Value t147837[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t147836, NM(206), SITE(98595), t147837, uint32_t(1)); }); })}; invoke(t147834, NM(212), SITE(98596), t147835, uint32_t(5)); }); });
(void)({ const Value t147838 = P14_66151; ({ const Value t147839[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t147840 = T4_66148; ({ const Value t147841[] = {({ Value t147843 = G.TIN2_2117; element(t147843, double(i32((num(({ const Value t147842[] = {Value(2.0)}; call(r_66150, undefined, t147842, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t147840, NM(206), SITE(98597), t147841, uint32_t(1)); }); })}; invoke(t147838, NM(211), SITE(98598), t147839, uint32_t(2)); }); });
(void)({ const Value t147844 = P14_66151; ({ const Value t147845[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t147846[] = {K_66146, Value(0.3), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t147846, uint32_t(3)); })}; invoke(t147844, NM(212), SITE(98599), t147845, uint32_t(5)); }); });
if ((less(get(P14_66151, NM(200), SITE(98600)), Value(1.6), 1) && less(get(get(K_66146, NM(154), SITE(98601)), NM(189), SITE(98602)), Value(0.6), 0))) {
(void)({ const Value t147847 = K_66146; ({ const Value t147848[] = {add(({ Value t147850 = get(i_66147, NM(64), SITE(98603)); add(t147850, Value(((num(({ const Value t147849[] = {Value(1.0)}; call(r_66150, undefined, t147849, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_66147, NM(88), SITE(98604))) - 8.2)), ({ Obj* t147851 = object(3); copyInto(t147851, ({ const Value t147852 = K_66146; ({ const Value t147853[] = {get(i_66147, NM(86), SITE(98605))}; invoke(t147852, NM(330), SITE(98606), t147853, uint32_t(1)); }); })); t147851->put(NM(95), TX(616)); t147851->put(NM(96), Value(1.0)); Value{t147851}; })}; invoke(t147847, NM(107), SITE(98607), t147848, uint32_t(3)); }); });
}
if (less(get(get(K_66146, NM(154), SITE(98608)), NM(189), SITE(98609)), Value(0.01), 1)) {
(void)({ const Value t147854[] = {K_66146, P14_66151, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2116, Value(1.0), Value(2.6)}; call(G.lampRow_2129, undefined, t147854, uint32_t(6)); });
}
return undefined;
}
// oxcart 73684
Value w10837(const Call& c) { Globals& G = *now_; (void)c;     Value K_66751 = c[0]; Value q2_66752 = c[1]; Value T4_66753 = c[2]; 
double dir_66754 = (less(({ const Value t149663 = T4_66753; ({ const Value t149664[] = {Value(1.0)}; invoke(t149663, NM(108), SITE(99671), t149664, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_66755 = (Jmod((Jmod(({ double t149667 = (num(get(K_66751, NM(105), SITE(99672))) * 1.0); (t149667 + (num(({ const Value t149665 = T4_66753; ({ const Value t149666[] = {Value(2.0)}; invoke(t149665, NM(108), SITE(99673), t149666, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_66756 = add(get(q2_66752, NM(64), SITE(99674)), Value((dir_66754 * u_66755))); const Value t149669 = listOf(({ const Value t149668[] = {K_66751, X_66756, get(q2_66752, NM(88), SITE(99675))}; call(G.foot4_2121, undefined, t149668, uint32_t(3)); })); Value x_66757 = element(t149669, 0.0); Value y_66758 = element(t149669, 1.0); Value m3_66759 = element(t149669, 2.0); Value P14_66760 = ({ const Value t149670[] = {K_66751, x_66757, y_66758, m3_66759, get(T4_66753, NM(205), SITE(99676)), Value(dir_66754)}; call(G.pen5_2079, undefined, t149670, uint32_t(6)); }); Value f3_66761 = get(T4_66753, NM(143), SITE(99677)); Value a2_66762 = get(get(K_66751, NM(110), SITE(99678)), NM(163), SITE(99679)); bool hay_66763 = less(({ const Value t149671 = T4_66753; ({ const Value t149672[] = {Value(3.0)}; invoke(t149671, NM(108), SITE(99680), t149672, uint32_t(1)); }); }), Value(0.55), 0); const Value t149673 = K_66751; needObject(t149673); Value c2_66764 = get(t149673, NM(110), SITE(99681));
(void)({ const double t149675 = (num(a2_66762) * num(({ const Value t149674[] = {Value(std::fabs(u_66755)), Value(36.0), Value(31.0)}; call(G.ease_28, undefined, t149674, uint32_t(3)); }))); set(c2_66764, NM(163), Value(t149675), SITE(99682)); t149675; });
for (Walk t149676(listed({Value(1.0), Value(0.0)})); t149676.next();) { Value e_66766 = t149676.now();
(void)({ const Value t149677 = K_66751; ({ const Value t149678[] = {TX(7821), add(X_66756, Value((dir_66754 * (2.7 + (num(e_66766) * 0.25))))), ({ Value t149679 = get(q2_66752, NM(88), SITE(99683)); add(t149679, Value((num(e_66766) * 0.9))); }), made(SHAPE(1724), {Value(dir_66754), add(Value((u_66755 * 1.5)), e_66766), (truthy(e_66766) ? TX(7171) : TX(7822)), add(Value((num(get(K_66751, NM(105), SITE(99684))) * 1.2)), e_66766), TX(7823)})}; invoke(t149677, NM(928), SITE(99685), t149678, uint32_t(4)); }); });
}
(void)({ const Value t149680 = P14_66760; ({ const Value t149681[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t149682[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_66761, undefined, t149682, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_66759))))}; invoke(t149680, NM(213), SITE(99686), t149681, uint32_t(3)); }); });
(void)({ const Value t149683 = P14_66760; ({ const Value t149684[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t149685[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_66761, undefined, t149685, uint32_t(1)); })}; invoke(t149683, NM(212), SITE(99687), t149684, uint32_t(5)); }); });
if (hay_66763) {
(void)({ const Value t149686 = P14_66760; ({ const Value t149687[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t149688[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_66761, undefined, t149688, uint32_t(1)); })}; invoke(t149686, NM(461), SITE(99688), t149687, uint32_t(2)); }); });
} else {
{
(void)({ const Value t149689 = P14_66760; ({ const Value t149690[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t149691[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_66761, undefined, t149691, uint32_t(1)); }), Value(1.2)}; invoke(t149689, NM(213), SITE(99689), t149690, uint32_t(3)); }); });
{ double e_66767 = 0.0;
for (; (e_66767 < 2.0); (e_66767 = (e_66767 + 1.0))) {
{
(void)({ const Value t149693 = P14_66760; ({ const Value t149694[] = {listed({listed({Value(((-1.6) + (e_66767 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_66767 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_66767 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_66767 * 0.8))), Value(1.0)})}), ({ const Value t149695[] = {({ Value t149696 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t149696, e_66767); })}; call(f3_66761, undefined, t149695, uint32_t(1)); })}; invoke(t149693, NM(211), SITE(99690), t149694, uint32_t(2)); }); });
(void)({ const Value t149697 = P14_66760; ({ const Value t149698[] = {Value(((-1.37) + (e_66767 * 0.8))), Value(1.9), Value(0.13), ({ const Value t149699[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_66761, undefined, t149699, uint32_t(1)); })}; invoke(t149697, NM(215), SITE(99691), t149698, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t149700 = P14_66760; ({ const Value t149701[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t149702[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_66761, undefined, t149702, uint32_t(1)); })}; invoke(t149700, NM(211), SITE(99692), t149701, uint32_t(2)); }); });
(void)({ const Value t149703 = P14_66760; ({ const Value t149704[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t149705[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_66761, undefined, t149705, uint32_t(1)); })}; invoke(t149703, NM(215), SITE(99693), t149704, uint32_t(4)); }); });
(void)({ const Value t149706[] = {K_66751, ({ const Value t149707 = P14_66760; ({ const Value t149708[] = {Value(1.1)}; invoke(t149707, NM(90), SITE(99694), t149708, uint32_t(1)); }); }), y_66758, m3_66759, Value(1.94), Value(0.25)}; call(G.cone4_2120, undefined, t149706, uint32_t(6)); });
double R3_66765 = 0.74;
(void)({ const Value t149709 = P14_66760; ({ const Value t149710[] = {Value((-0.5)), Value(R3_66765), Value(R3_66765), null, Value(true)}; invoke(t149709, NM(215), SITE(99695), t149710, uint32_t(5)); }); });
(void)({ const Value t149711 = P14_66760; ({ const Value t149712[] = {Value((-0.5)), Value(R3_66765), Value((R3_66765 - 0.1)), null, Value(true)}; invoke(t149711, NM(215), SITE(99696), t149712, uint32_t(5)); }); });
(void)({ const Value t149713 = P14_66760; ({ const Value t149714[] = {Value((-0.5)), Value(R3_66765), Value(0.13), ({ const Value t149715[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_66761, undefined, t149715, uint32_t(1)); })}; invoke(t149713, NM(215), SITE(99697), t149714, uint32_t(4)); }); });
(void)({ const Value t149716 = P14_66760; ({ const Value t149717[] = {({ const Value t149718 = global(NM(136), SITE(99698)); ({ const Value t149719[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w10838, "", 2, {Value(u_66755), Value(R3_66765)}, 2))}; invoke(t149718, NM(80), SITE(99699), t149719, uint32_t(2)); }); }), ({ const Value t149720[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_66761, undefined, t149720, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_66759))))}; invoke(t149716, NM(213), SITE(99700), t149717, uint32_t(3)); }); });
(void)({ const Value t149721 = a2_66762; set(c2_66764, NM(163), t149721, SITE(99701)); t149721; });
return undefined;
}
// up6 75172
Value f10962(Value a2_67609, Value b_67610, Value k_67611, Value j_67612, Value K_67601, Value q2_67602) { 
Value w_67613 = add(get(K_67601, NM(105), SITE(101130)), j_67612);
(void)({ const Value t152121 = K_67601; ({ const Value t152122[] = {TX(687), add(get(q2_67602, NM(64), SITE(101131)), a2_67609), get(q2_67602, NM(88), SITE(101132)), made(SHAPE(1743), {Value((truthy(double(i32(num(j_67612)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_67613, k_67611, ({ Value t152123 = listed({TX(1801), TX(7171), TX(7843), TX(7228)}); element(t152123, Jmod(num(j_67612), 4.0)); }), b_67610})}; invoke(t152121, NM(928), SITE(101133), t152122, uint32_t(4)); }); });
return undefined;
}
// species 77724
Value w11153(const Call& c) { (void)c;     Value r_68256 = c[0]; 
return (less(r_68256, Value(0.4), 0) ? listed({TX(93), Value(8.0), Value(15.0)}) : (less(r_68256, Value(0.6), 0) ? listed({TX(7882), Value(2.4), Value(4.6)}) : (less(r_68256, Value(0.8), 0) ? listed({TX(7879), Value(6.0), Value(11.0)}) : listed({TX(1027), Value(2.4), Value(4.0)}))));
}
// function 79389
Value w11273(const Call& c) { (void)c;     Value x_69044 = c[0]; 
return listed({listed({x_69044, Value(0.4)}), listed({x_69044, Value(6.9)})});
}
// tortoise 79919
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_69453 = c[0]; Value q2_69454 = c[1]; Value T4_69455 = c[2]; 
const Value t156973 = listOf(({ const Value t156972[] = {get(K_69453, NM(105), SITE(104017)), Value(0.06), Value(3.0)}; call(G.turn_2349, undefined, t156972, uint32_t(3)); })); Value at14_69456 = element(t156973, 0.0); Value dir_69457 = element(t156973, 1.0);
(void)({ const Value t156974 = K_69453; ({ const Value t156975[] = {TX(1011), add(get(q2_69454, NM(64), SITE(104018)), at14_69456), get(q2_69454, NM(88), SITE(104019)), made(SHAPE(1763), {dir_69457, TX(298), Value(1.7)})}; invoke(t156974, NM(928), SITE(104020), t156975, uint32_t(4)); }); });
return undefined;
}
// season2 80422
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_69610 = c[0]; 
Value d_69611 = ({ const Value t157467[] = {K_69610}; call(G.doyOf2_2383, undefined, t157467, uint32_t(1)); });
return Value(({ double t157470 = (1.0 - num(({ const Value t157468[] = {d_69611, Value(95.0), Value(112.0)}; call(G.ease_28, undefined, t157468, uint32_t(3)); }))); Jmax(t157470, num(({ const Value t157469[] = {d_69611, Value(285.0), Value(300.0)}; call(G.ease_28, undefined, t157469, uint32_t(3)); }))); }));
}
// minigolf 82128
Value w11498(const Call& c) { Globals& G = *now_; (void)c;     Value K_70520 = c[0]; Value i_70521 = c[1]; Value T4_70522 = c[2]; 
Value P14_70523 = ({ const Value t160221[] = {K_70520, T4_70522}; call(G.P04_2380, undefined, t160221, uint32_t(2)); }); const Value t160222 = T4_70522; needObject(t160222); Value mat5_70524 = get(t160222, NM(206), SITE(105804)); Value r_70525 = get(t160222, NM(108), SITE(105805)); Value rock3_70526 = ({ const Value t160223[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_70524, undefined, t160223, uint32_t(1)); }); double up6_70527 = Jmod(num(({ Value t160224 = get(K_70520, NM(105), SITE(105806)); add(t160224, Value(Jmod(num(get(i_70521, NM(86), SITE(105807))), 20.0))); })), 20.0);
(void)({ const Value t160225 = P14_70523; ({ const Value t160226[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_70526}; invoke(t160225, NM(211), SITE(105808), t160226, uint32_t(2)); }); });
(void)({ const Value t160227 = P14_70523; ({ const Value t160228[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t160229[] = {K_70520, Value(0.12)}; call(G.dark2_2382, undefined, t160229, uint32_t(2)); }), Value(false)}; invoke(t160227, NM(211), SITE(105809), t160228, uint32_t(3)); }); });
Value wtr_70528 = ({ const Value t160230[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_70524, undefined, t160230, uint32_t(1)); });
(void)({ const Value t160231 = P14_70523; ({ const Value t160232[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_70528, Value(false)}; invoke(t160231, NM(211), SITE(105810), t160232, uint32_t(3)); }); });
(void)({ const Value t160233 = P14_70523; ({ const Value t160234[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t160235 = K_70520; ({ const Value t160236[] = {({ const Value t160237 = K_70520; ({ const Value t160238[] = {get(get(K_70520, NM(154), SITE(105811)), NM(246), SITE(105812)), G.WHITE16_2372, Value(0.6)}; invoke(t160237, NM(199), SITE(105813), t160238, uint32_t(3)); }); }), Value(0.7)}; invoke(t160235, NM(198), SITE(105814), t160236, uint32_t(2)); }); }), Value(1.0)}; invoke(t160233, NM(213), SITE(105815), t160234, uint32_t(3)); }); });
if ((up6_70527 < 4.0)) {
{
{ double e_70531 = 0.0;
for (; (e_70531 < 7.0); (e_70531 = (e_70531 + 1.0))) {
{
Value u_70532 = ({ Value t160240 = get(K_70520, NM(105), SITE(105816)); f47(t160240, 1.2, e_70531, Value(7.0), undefined); });
(void)({ Value t160251 = get(K_70520, NM(110), SITE(105817)); Value t160252 = ({ const Value t160241 = P14_70523; ({ const Value t160242[] = {Value(((-4.7) + (((e_70531 - 3.0) * num(u_70532)) * 1.2)))}; invoke(t160241, NM(90), SITE(105818), t160242, uint32_t(1)); }); }); Value t160253 = ({ const Value t160243 = P14_70523; ({ const Value t160244[] = {Value(({ double t160245 = (13.0 + (7.0 * num(u_70532))); (t160245 - ((5.0 * num(u_70532)) * num(u_70532))); }))}; invoke(t160243, NM(207), SITE(105819), t160244, uint32_t(1)); }); }); double t160254 = ({ double t160246 = (0.5 + (1.3 * num(u_70532))); (t160246 * num(get(P14_70523, NM(200), SITE(105820)))); }); Value t160255 = ({ const Value t160247 = K_70520; ({ const Value t160248[] = {get(get(K_70520, NM(154), SITE(105821)), NM(246), SITE(105822)), G.WHITE16_2372, Value(0.7)}; invoke(t160247, NM(199), SITE(105823), t160248, uint32_t(3)); }); }); double t160256 = ({ double t160250 = (0.5 * (1.0 - num(u_70532))); (t160250 * num(({ const Value t160249[] = {Value(Jmin(up6_70527, (4.0 - up6_70527))), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t160249, uint32_t(3)); }))); }); f55(t160251, t160252, t160253, t160254, t160255, Value(t160256), Value(e_70531)); });
}
} }
}
}
(void)({ const Value t160257 = P14_70523; ({ const Value t160258[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t160259[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_70524, undefined, t160259, uint32_t(1)); })}; invoke(t160257, NM(212), SITE(105824), t160258, uint32_t(5)); }); });
for (Walk t160260(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t160260.next();) { const Value t160261 = listOf(t160260.now()); Value x_70533 = element(t160261, 0.0); Value q2_70534 = element(t160261, 1.0);
{
(void)({ const Value t160262 = P14_70523; ({ const Value t160263[] = {listed({listed({listed({x_70533, Value(0.4)}), listed({x_70533, Value(2.6)})})}), ({ const Value t160264[] = {G.CREAM3_2379}; call(mat5_70524, undefined, t160264, uint32_t(1)); }), Value(1.2)}; invoke(t160262, NM(213), SITE(105825), t160263, uint32_t(3)); }); });
(void)({ const Value t160265 = P14_70523; ({ const Value t160266[] = {listed({listed({x_70533, Value(2.6)}), listed({add(x_70533, Value(1.1)), Value(2.2)}), listed({x_70533, Value(1.8)})}), ({ const Value t160267[] = {q2_70534}; call(mat5_70524, undefined, t160267, uint32_t(1)); })}; invoke(t160265, NM(211), SITE(105826), t160266, uint32_t(2)); }); });
}
}
Value h4_70529 = ({ const Value t160268[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_70524, undefined, t160268, uint32_t(1)); });
(void)({ const Value t160269 = P14_70523; ({ const Value t160270[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_70529}; invoke(t160269, NM(461), SITE(105827), t160270, uint32_t(2)); }); });
(void)({ const Value t160271 = P14_70523; ({ const Value t160272[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_70529, Value(Jmax(1.4, (0.34 * num(get(P14_70523, NM(200), SITE(105828))))))}; invoke(t160271, NM(213), SITE(105829), t160272, uint32_t(3)); }); });
(void)({ const Value t160273 = P14_70523; ({ const Value t160274[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t160275[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_70524, undefined, t160275, uint32_t(1)); })}; invoke(t160273, NM(211), SITE(105830), t160274, uint32_t(2)); }); });
Value b_70530 = ({ const Value t160276[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_70524, undefined, t160276, uint32_t(1)); });
(void)({ const Value t160277 = P14_70523; ({ const Value t160278[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_70530}; invoke(t160277, NM(461), SITE(105831), t160278, uint32_t(2)); }); });
(void)({ const Value t160279 = P14_70523; ({ const Value t160280[] = {Value((-12.0)), Value(4.4), Value(0.8), b_70530}; invoke(t160279, NM(215), SITE(105832), t160280, uint32_t(4)); }); });
(void)({ const Value t160281 = P14_70523; ({ const Value t160282[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t160283[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_70524, undefined, t160283, uint32_t(1)); }), Value(false)}; invoke(t160281, NM(461), SITE(105833), t160282, uint32_t(3)); }); });
(void)({ const Value t160284 = P14_70523; ({ const Value t160285[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_70530, Value(Jmax(1.8, (0.5 * num(get(P14_70523, NM(200), SITE(105834))))))}; invoke(t160284, NM(213), SITE(105835), t160285, uint32_t(3)); }); });
(void)({ const Value t160286 = P14_70523; ({ const Value t160287[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t160288[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_70524, undefined, t160288, uint32_t(1)); }), Value(1.5)}; invoke(t160286, NM(213), SITE(105836), t160287, uint32_t(3)); }); });
(void)({ const Value t160289 = P14_70523; ({ const Value t160290[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t160291[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_70524, undefined, t160291, uint32_t(1)); })}; invoke(t160289, NM(212), SITE(105837), t160290, uint32_t(5)); }); });
(void)({ const Value t160292 = P14_70523; ({ const Value t160293[] = {({ Value t160294 = listed({TX(8089), TX(8090), TX(8091)}); element(t160294, Jmod(num(get(i_70521, NM(86), SITE(105838))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t160295[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_70524, undefined, t160295, uint32_t(1)); })}; invoke(t160292, NM(60), SITE(105839), t160293, uint32_t(5)); }); });
(void)({ const Value t160296[] = {K_70520, P14_70523, ({ Value t160297 = listed({TX(8089), TX(8090), TX(8091)}); element(t160297, Jmod(num(get(i_70521, NM(86), SITE(105840))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2074, NM(1080), SITE(105841)), Value((less(get(get(K_70520, NM(154), SITE(105842)), NM(189), SITE(105843)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2082, undefined, t160296, uint32_t(8)); });
if (less(get(get(K_70520, NM(103), SITE(105844)), NM(104), SITE(105845)), Value(9.0), 1)) {
{ double e_70535 = 0.0;
for (; (e_70535 < 4.0); (e_70535 = (e_70535 + 1.0))) {
(void)({ const Value t160299 = K_70520; ({ const Value t160300[] = {Value(({ double t160301 = (num(get(i_70521, NM(64), SITE(105846))) - 24.0); (t160301 + (e_70535 * 13.0)); })), Value((num(get(i_70521, NM(88), SITE(105847))) - 1.0)), ({ Obj* t160302 = object(4); copyInto(t160302, ({ const Value t160303 = K_70520; ({ const Value t160304[] = {({ Value t160305 = get(i_70521, NM(86), SITE(105848)); add(t160305, Value(e_70535)); })}; invoke(t160303, NM(330), SITE(105849), t160304, uint32_t(1)); }); })); t160302->put(NM(95), (truthy(double(i32(e_70535) & i32(1.0))) ? TX(616) : TX(51))); t160302->put(NM(96), Value((truthy(double(i32(e_70535) & i32(1.0))) ? 1.0 : (-1.0)))); t160302->put(NM(117), Value(((e_70535 == 2.0) ? 0.7 : 1.0))); Value{t160302}; })}; invoke(t160299, NM(107), SITE(105850), t160300, uint32_t(3)); }); });
} }
}
for (Walk t160306(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t160306.next();) { Value x_70536 = t160306.now();
(void)({ double t160309 = (7.0 + (3.0 * num(({ const Value t160307[] = {add(x_70536, Value(30.0))}; call(r_70525, undefined, t160307, uint32_t(1)); })))); double t160310 = double(i32(num(add(get(i_70521, NM(86), SITE(105851)), x_70536))) & i32(1023.0)); f2832(K_70520, P14_70523, x_70536, Value(t160309), Value(t160310), ({ const Value t160308[] = {G.LEAF2_2376}; call(mat5_70524, undefined, t160308, uint32_t(1)); }), undefined); });
}
(void)({ const Value t160311[] = {K_70520, P14_70523, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t160311, uint32_t(6)); });
if (less(get(get(K_70520, NM(154), SITE(105852)), NM(189), SITE(105853)), Value(0.01), 1)) {
(void)({ const Value t160312[] = {K_70520, ({ const Value t160313 = P14_70523; ({ const Value t160314[] = {Value((-5.0))}; invoke(t160313, NM(90), SITE(105854), t160314, uint32_t(1)); }); }), ({ const Value t160315 = P14_70523; ({ const Value t160316[] = {Value(7.0)}; invoke(t160315, NM(207), SITE(105855), t160316, uint32_t(1)); }); }), Value((11.0 * num(get(P14_70523, NM(200), SITE(105856))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_70520, NM(154), SITE(105857)), NM(189), SITE(105858)))))}; call(G.glow2_2080, undefined, t160312, uint32_t(6)); });
}
return undefined;
}
// kindOf4 82639
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70840 = c[0]; Value b_70841 = c[1]; 
Value h4_70842 = ({ const Value t161171[] = {sd_70840, Value(2700.0), b_70841}; call(G.hash_29, undefined, t161171, uint32_t(3)); });
return ((f11545(b_70841, sd_70840) && !f11545(Value((num(b_70841) - 1.0)), sd_70840)) ? TX(8102) : (less(h4_70842, Value(0.5), 0) ? TX(2040) : ((less(h4_70842, Value(0.74), 0) || f11545(b_70841, sd_70840)) ? TX(85) : TX(2040))));
}
// night6 82913
Value w11577(const Call& c) { (void)c;     Value e_70951 = c[0]; 
return Value(less(get(e_70951, NM(189), SITE(106507)), Value(0.7), 1));
}
// lockState 83902
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value w_71108 = c[0]; Value q2_71109 = c[1]; 
return ({ const Value t161622 = ({ const Value t161620[] = {w_71108, q2_71109}; call(G.stateOf_2492, undefined, t161620, uint32_t(2)); }); truthy(t161622) ? t161622 : ({ const Value t161621[] = {q2_71109}; call(G.fresh2_2491, undefined, t161621, uint32_t(1)); }); });
}
// kid2 85147
Value w11791(const Call& c) { (void)c;     Value E2_71812 = c[0]; Value k_71813 = c[1]; Value x_71814 = c[2]; Value o_71815 = c[3]; 
return ({ const Value t163001 = E2_71812; ({ const Value t163002[] = {k_71813, x_71814, ({ Obj* t163003 = object(5); t163003->put(NM(117), Value((0.6 + (0.12 * num(({ const Value t163004 = E2_71812; ({ const Value t163005[] = {add(k_71813, Value(30.0))}; invoke(t163004, NM(108), SITE(107321), t163005, uint32_t(1)); }); })))))); t163003->put(NM(127), Value(0.0)); t163003->put(NM(121), Value(0.0)); t163003->put(NM(129), Value(0.0)); copyInto(t163003, o_71815); Value{t163003}; })}; invoke(t163001, NM(891), SITE(107322), t163002, uint32_t(3)); }); });
}
// domePlace 85605
Value w11848(const Call& c) { Globals& G = *now_; (void)c;     Value w_72015 = c[0]; Value d_72016 = c[1]; 
return ({ const Value t163485[] = {w_72015, add(TX(5633), Value(Jround(num(get(d_72016, NM(64), SITE(107678)))))), Value(function(w11849, "", 0, {d_72016, w_72015}, 2))}; call(G.remember_2583, undefined, t163485, uint32_t(3)); });
}
// lampsUnder 89160
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value K_72750 = c[0]; Value B12_72751 = c[1]; Value H6_72752 = c[2]; Value w_72753 = c[3]; Value t165482 = c[4]; if (t165482.undef()) t165482 = G.COOL2_2694; Value q2_72754 = t165482; 
if (less(get(get(K_72750, NM(154), SITE(108834)), NM(189), SITE(108835)), Value(0.01), 0)) {
return undefined;
}
const Value t165483 = K_72750; needObject(t165483); Value c2_72755 = get(t165483, NM(110), SITE(108836));
(void)({ const Value t165489 = ({ const Value t165484 = K_72750; ({ const Value t165485[] = {({ const Value t165486 = K_72750; ({ const Value t165487[] = {q2_72754, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t165486, NM(199), SITE(108837), t165487, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t165488[] = {get(get(K_72750, NM(154), SITE(108838)), NM(189), SITE(108839)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t165488, uint32_t(3)); }))))}; invoke(t165484, NM(198), SITE(108840), t165485, uint32_t(2)); }); }); set(c2_72755, NM(49), t165489, SITE(108841)); t165489; });
{ double e_72756 = (-10.0);
for (; (e_72756 <= 10.0); (void)(e_72756 = (e_72756 + 4.0))) {
(void)({ const Value t165491 = c2_72755; ({ const Value t165492[] = {({ const Value t165493 = B12_72751; ({ const Value t165494[] = {Value(e_72756)}; invoke(t165493, NM(90), SITE(108842), t165494, uint32_t(1)); }); }), ({ const Value t165495 = B12_72751; ({ const Value t165496[] = {Value((num(({ const Value t165497[] = {Value((e_72756 / num(w_72753)))}; call(H6_72752, undefined, t165497, uint32_t(1)); })) - 0.12))}; invoke(t165495, NM(207), SITE(108843), t165496, uint32_t(1)); }); }), Value((1.7 * num(get(B12_72751, NM(200), SITE(108844))))), Value(1.7)}; invoke(t165491, NM(243), SITE(108845), t165492, uint32_t(4)); }); });
} }
return undefined;
}
// function 89899
Value w12062(const Call& c) { Globals& G = *now_; (void)c;   const double a0_72992 = num(c.fn->held_()[0]); const double cx_72989 = num(c.fn->held_()[1]); const double cy_72990 = num(c.fn->held_()[2]); const double R3_72991 = num(c.fn->held_()[3]);  Value __72994 = c[0]; Value e_72995 = c[1]; 
double a2_72996 = (a0_72992 + ((num(e_72995) * G.TAU51_2725) / 6.0));
return listed({listed({Value(cx_72989), Value(cy_72990)}), listed({Value((cx_72989 + (std::cos(a2_72996) * R3_72991))), Value((cy_72990 + (std::sin(a2_72996) * R3_72991)))})});
}
// rope 90812
Value w12162(const Call& c) { Globals& G = *now_; (void)c;     Value K_73509 = c[0]; Value P14_73510 = c[1]; Value a2_73511 = c[2]; Value b_73512 = c[3]; Value y_73513 = c[4]; Value sag_73514 = c[5]; Value t167132 = c[6]; if (t167132.undef()) t167132 = y_73513; Value y2_73515 = t167132; 
Value f3_73516 = ({ const Value t167133[] = {K_73509}; call(G.near6_2076, undefined, t167133, uint32_t(1)); });
(void)({ const Value t167134 = P14_73510; ({ const Value t167135[] = {listed({listed({a2_73511, y_73513}), listed({Value((num(add(a2_73511, b_73512)) / 2.0)), Value(({ double t167136 = (num(add(y_73513, y2_73515)) / 2.0); (t167136 - (num(sag_73514) * 2.0)); })), b_73512, y2_73515})}), null, ({ const Value t167137[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_73516, undefined, t167137, uint32_t(1)); })}; invoke(t167134, NM(461), SITE(109808), t167135, uint32_t(3)); }); });
Value l_73517 = Value(array());
{ double i_73518 = 1.0;
for (; (i_73518 < 4.0); (i_73518 = (i_73518 + 1.0))) {
{
double u_73519 = (i_73518 / 4.0); Value x_73520 = ({ const Value t167139[] = {a2_73511, b_73512, Value(u_73519)}; call(G.mix_26, undefined, t167139, uint32_t(3)); }); double t_73521 = ({ Value t167141 = ({ const Value t167140[] = {y_73513, y2_73515, Value(u_73519)}; call(G.mix_26, undefined, t167140, uint32_t(3)); }); (num(t167141) - (((num(sag_73514) * 4.0) * u_73519) * (1.0 - u_73519))); }); double k_73522 = Jmin(0.5, ((num(b_73512) - num(a2_73511)) * 0.07));
(void)({ const Value t167142 = l_73517; ({ const Value t167143[] = {listed({listed({x_73520, Value(t_73521)}), listed({add(x_73520, Value((k_73522 * 0.4))), Value((t_73521 - (k_73522 * 0.5)))}), listed({Value((num(x_73520) - (k_73522 * 0.1))), Value((t_73521 - (k_73522 * 0.6)))}), listed({add(x_73520, Value((k_73522 * 0.4))), Value((t_73521 - (k_73522 * 1.2)))})})}; invoke(t167142, NM(5), SITE(109809), t167143, uint32_t(1)); }); });
}
} }
(void)({ const Value t167144 = P14_73510; ({ const Value t167145[] = {l_73517, ({ const Value t167146[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_73516, undefined, t167146, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_73510, NM(200), SITE(109810))))))}; invoke(t167144, NM(213), SITE(109811), t167145, uint32_t(3)); }); });
return undefined;
}
// function 93019
Value w12274(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74112 = c.fn->held_()[0]; const Value P14_74113 = c.fn->held_()[1]; const Value seed2_74115 = c.fn->held_()[2];  const Value t168075 = listOf(c[0]); Value a2_74116 = element(t168075, 0.0); Value h4_74117 = element(t168075, 1.0); Value n3_74118 = element(t168075, 2.0); Value e_74119 = c[1]; 
return ({ const Value t168076[] = {K_74112, P14_74113, a2_74116, h4_74117, n3_74118, ({ const Value t168077[] = {add(seed2_74115, e_74119), Value(6.0)}; call(G.mod2_2856, undefined, t168077, uint32_t(2)); })}; call(G.grow2_2843, undefined, t168076, uint32_t(6)); });
}
// P28 94781
Value w12373(const Call& c) { (void)c;     Value o_74901 = c[0]; 
for (Keys t170339(o_74901); t170339.next();) { Value k_74902 = t170339.now();
if ((((((((equal(k_74902, TX(563)) || equal(k_74902, TX(512))) || equal(k_74902, TX(1384))) || equal(k_74902, TX(309))) || equal(k_74902, TX(6438))) || equal(k_74902, TX(484))) && equal(Value(kindOf(element(o_74901, k_74902))), TX(88))) && !equal(Value(kindOf(globalOr(NM(348)))), TX(24)))) {
{
(void)({ const Value t170341 = o_74901; Value t170340 = get(t170341, NM(826), SITE(111388)); if (!truthy(t170340)) { t170340 = get(o_74901, NM(167), SITE(111390)); set(t170341, NM(826), t170340, SITE(111389)); } t170340; });
(void)({ const Value t170343 = ({ const Value t170342[] = {element(o_74901, k_74902)}; construct(global(NM(348), SITE(111391)), t170342, uint32_t(1)); }); put(o_74901, k_74902, t170343); t170343; });
}
}
}
return o_74901;
}
// deers 95693
Value w12479(const Call& c) { (void)c;     Value K_75563 = c[0]; Value q2_75564 = c[1]; Value T4_75565 = c[2]; 
double n3_75566 = (2.0 + double(i32((num(({ const Value t172303 = T4_75565; ({ const Value t172304[] = {Value(1.0)}; invoke(t172303, NM(108), SITE(112517), t172304, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_75567 = 0.0;
for (; (j_75567 < n3_75566); (j_75567 = (j_75567 + 1.0))) {
(void)({ const Value t172306 = K_75563; ({ const Value t172307[] = {TX(8415), ({ Value t172311 = ({ Value t172308 = get(q2_75564, NM(64), SITE(112518)); add(t172308, Value(((j_75567 - (n3_75566 / 2.0)) * 2.0))); }); add(t172311, ({ const Value t172309 = T4_75565; ({ const Value t172310[] = {Value((3.0 + j_75567))}; invoke(t172309, NM(108), SITE(112519), t172310, uint32_t(1)); }); })); }), Value(({ Value t172312 = get(q2_75564, NM(88), SITE(112520)); (num(t172312) - (0.6 * double(i32(j_75567) & i32(1.0)))); })), made(SHAPE(1868), {Value((less(({ const Value t172313 = T4_75565; ({ const Value t172314[] = {Value((8.0 + j_75567))}; invoke(t172313, NM(108), SITE(112521), t172314, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172315 = (num(get(K_75563, NM(105), SITE(112522))) * 0.23); (t172315 + (j_75567 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8416), TX(8417), Value(((j_75567 == (n3_75566 - 1.0)) ? 0.7 : 1.0)), Value(({ double t172316 = (num(get(K_75563, NM(105), SITE(112523))) * 3.0); (t172316 + j_75567); }))})}; invoke(t172306, NM(928), SITE(112524), t172307, uint32_t(4)); }); });
} }
return undefined;
}
// nanohana 95754
Value w12488(const Call& c) { Globals& G = *now_; (void)c;     Value K_75615 = c[0]; Value q2_75616 = c[1]; Value T4_75617 = c[2]; 
(void)({ const Value t172432[] = {K_75615, q2_75616, T4_75617, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t172433 = G.WHEN_2795; ({ const Value t172434[] = {({ const Value t172435[] = {K_75615}; call(G.dayOf2_2790, undefined, t172435, uint32_t(1)); })}; invoke(t172433, NM(2957), SITE(112581), t172434, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_2968, undefined, t172432, uint32_t(6)); });
return undefined;
}
// kamakura 95815
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value K_75669 = c[0]; Value q2_75670 = c[1]; Value T4_75671 = c[2]; 
Value P14_75672 = ({ const Value t172560[] = {K_75669, T4_75671}; call(G.at7_2947, undefined, t172560, uint32_t(2)); }); Value w_75673 = ({ const Value t172561 = K_75669; ({ const Value t172562[] = {({ const Value t172563 = K_75669; ({ const Value t172564[] = {({ const Value t172565 = get(K_75669, NM(154), SITE(112649)); ({ const Value t172566[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t172565, NM(237), SITE(112650), t172566, uint32_t(1)); }); }), get(get(K_75669, NM(154), SITE(112651)), NM(63), SITE(112652)), Value(0.1)}; invoke(t172563, NM(199), SITE(112653), t172564, uint32_t(3)); }); })}; invoke(t172561, NM(198), SITE(112654), t172562, uint32_t(1)); }); }); double n3_75674 = Jmax(0.25, num(({ const Value t172567[] = {K_75669}; call(G.eve3_2802, undefined, t172567, uint32_t(1)); })));
(void)({ const Value t172568 = T4_75671; ({ const Value t172569[] = {get(T4_75671, NM(0), SITE(112655)), get(T4_75671, NM(33), SITE(112656)), Value(1.7)}; invoke(t172568, NM(289), SITE(112657), t172569, uint32_t(3)); }); });
(void)({ const Value t172570 = P14_75672; ({ const Value t172571[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_75673}; invoke(t172570, NM(461), SITE(112658), t172571, uint32_t(2)); }); });
(void)({ const Value t172572 = P14_75672; ({ const Value t172573[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t172574 = K_75669; ({ const Value t172575[] = {({ const Value t172576 = K_75669; ({ const Value t172577[] = {({ const Value t172578 = get(K_75669, NM(154), SITE(112659)); ({ const Value t172579[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t172578, NM(237), SITE(112660), t172579, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_75674)}; invoke(t172576, NM(199), SITE(112661), t172577, uint32_t(3)); }); })}; invoke(t172574, NM(198), SITE(112662), t172575, uint32_t(1)); }); }), Value(false)}; invoke(t172572, NM(461), SITE(112663), t172573, uint32_t(3)); }); });
(void)({ const Value t172580[] = {K_75669, ({ const Value t172581 = P14_75672; ({ const Value t172582[] = {Value(0.0)}; invoke(t172581, NM(90), SITE(112664), t172582, uint32_t(1)); }); }), ({ const Value t172583 = P14_75672; ({ const Value t172584[] = {Value(0.6)}; invoke(t172583, NM(207), SITE(112665), t172584, uint32_t(1)); }); }), Value((2.6 * num(get(P14_75672, NM(200), SITE(112666))))), G.WARM21_2783, Value(((0.6 * n3_75674) * num(({ const Value t172585[] = {K_75669}; call(G.eve3_2802, undefined, t172585, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t172580, uint32_t(6)); });
(void)({ const Value t172586[] = {K_75669, get(q2_75670, NM(64), SITE(112667)), get(q2_75670, NM(88), SITE(112668)), ({ Obj* t172587 = object(4); copyInto(t172587, ({ const Value t172588 = K_75669; ({ const Value t172589[] = {get(q2_75670, NM(92), SITE(112669))}; invoke(t172588, NM(330), SITE(112670), t172589, uint32_t(1)); }); })); t172587->put(NM(117), Value(0.62)); t172587->put(NM(95), TX(8215)); t172587->put(NM(112), TX(8425)); Value{t172587}; })}; call(G.onFloor_2946, undefined, t172586, uint32_t(4)); });
return undefined;
}
// function 97373
Value w12602(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at14_76046 = c.fn->held_()[0]; const Value c3_76084 = c.fn->held_()[1]; const Value k2_76090 = c.fn->held_()[2]; const Value k22_76091 = c.fn->held_()[3]; const Value ox2_76088 = c.fn->held_()[4]; const Value oy2_76089 = c.fn->held_()[5]; const Value see3_76092 = c.fn->held_()[6]; Box* leaf4_76057 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue2_76056 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_76055 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_76047 = c.fn->held_()[10]; const Value m4_76087 = c.fn->held_()[11]; Box* notes_76054 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_76095 = c[0]; 
(void)({ const Value t173373 = self; ({ const Value t173374[] = {Value(false)}; invoke(t173373, NM(262), SITE(113134), t173374, uint32_t(1)); }); });
Value x_76096 = ({ const Value t173375 = K_76095; ({ const Value t173376[] = {get(at14_76046, NM(64), SITE(113135)), get(at14_76046, NM(88), SITE(113136))}; invoke(t173375, NM(268), SITE(113137), t173376, uint32_t(2)); }); }); Value y_76097 = ({ const Value t173377 = K_76095; ({ const Value t173378[] = {get(at14_76046, NM(186), SITE(113138)), get(at14_76046, NM(88), SITE(113139))}; invoke(t173377, NM(269), SITE(113140), t173378, uint32_t(2)); }); });
(void)({ const Value t173379 = c3_76084; ({ const Value t173380[] = {k2_76090, Value(0.0), Value(0.0), k22_76091, Value(((num(ox2_76088) - num(x_76096)) * num(k2_76090))), Value(((num(oy2_76089) - num(y_76097)) * num(k22_76091)))}; invoke(t173379, NM(1021), SITE(113141), t173380, uint32_t(6)); }); });
(void)({ const Value t173381 = c3_76084; invoke(t173381, NM(141), SITE(113142), nullptr, uint32_t(0)); });
if (truthy(see3_76092)) {
{
(void)(leaf4_76057->v = ({ const Value t173382 = get(K_76095, NM(154), SITE(113143)); ({ const Value t173383[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t173382, NM(237), SITE(113144), t173383, uint32_t(1)); }); }));
(void)(hue2_76056->v = Value(function(w12603, "hue2", 1, {K_76095, at14_76046}, 2)));
(void)(tone3_76055->v = made(SHAPE(1877), {Value(less(get(get(K_76095, NM(154), SITE(113145)), NM(189), SITE(113146)), Value(0.3), 1)), ({ const Value t173384[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue2_76056->v, undefined, t173384, uint32_t(1)); }), ({ const Value t173385[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue2_76056->v, undefined, t173385, uint32_t(1)); }), ({ const Value t173386[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue2_76056->v, undefined, t173386, uint32_t(1)); }), ({ const Value t173387[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue2_76056->v, undefined, t173387, uint32_t(1)); }), ({ const Value t173389 = get(K_76095, NM(342), SITE(113147)); truthy(t173389) ? t173389 : ({ const Value t173388[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue2_76056->v, undefined, t173388, uint32_t(1)); }); }), (less(get(K_76095, NM(307), SITE(113153)), Value(0.4), 1) ? ({ const Value t173390 = K_76095; ({ const Value t173391[] = {get(get(K_76095, NM(154), SITE(113148)), NM(63), SITE(113149)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_76095, NM(154), SITE(113150)), NM(231), SITE(113151))))))}; invoke(t173390, NM(199), SITE(113152), t173391, uint32_t(3)); }); }) : null)}));
if (truthy(get(at14_76046, NM(1824), SITE(113154)))) {
(void)({ const Value t173392[] = {K_76095}; call(draw4_76047, undefined, t173392, uint32_t(1)); });
} else {
(void)(notes_76054->v = ({ Value t173393 = Value(function(w12604, "", 0, {draw4_76047, K_76095}, 2)); Value t173394 = Value(function(w12605, "", 1, {k2_76090, ox2_76088, m4_76087}, 2)); f3563(t173393, t173394, Value(function(w12606, "", 1, {oy2_76089, k22_76091, m4_76087}, 2)), c3_76084); }));
}
}
} else {
(void)({ const Value t173395[] = {K_76095}; call(draw4_76047, undefined, t173395, uint32_t(1)); });
}
return Value(1.0);
}
// function 97489
Value w12618(const Call& c) { (void)c;      
return undefined;
}
// straw 99897
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K_77214 = c[0]; Value a2_77215 = c[1]; Value b_77216 = c[2]; 
{ double X_77217 = (std::ceil((num(a2_77215) / 1.1)) * 1.1);
for (; less(Value(X_77217), b_77216, 0); (void)(X_77217 = (X_77217 + 1.1))) {
for (Walk t175303(listed({Value(0.0), Value(0.46)})); t175303.next();) { Value y_77218 = t175303.now();
{
double e_77219 = (truthy(y_77218) ? 0.5 : 0.0); Value c2_77220 = ({ const Value t175304[] = {get(G.C2_3138, NM(2980), SITE(114267)), Value((0.84 + (0.26 * num(({ const Value t175305[] = {Value(79.0), Value(Jround((X_77217 * 10.0))), add(get(K_77214, NM(64), SITE(114268)), Value(2.0)), y_77218}; call(G.hash_29, undefined, t175305, uint32_t(4)); })))))}; call(G.dim5_3137, undefined, t175304, uint32_t(2)); });
(void)({ const Value t175306 = K_77214; ({ const Value t175307[] = {Value((X_77217 + e_77219)), Value(((X_77217 + e_77219) + 1.06)), y_77218, add(y_77218, Value(0.44)), Value(0.06), ({ const Value t175308[] = {c2_77220, Value(0.9)}; call(G.dim5_3137, undefined, t175308, uint32_t(2)); })}; invoke(t175306, NM(317), SITE(114269), t175307, uint32_t(6)); }); });
(void)({ const Value t175309 = K_77214; ({ const Value t175310[] = {Value((X_77217 + e_77219)), Value(((X_77217 + e_77219) + 1.06)), Value(0.06), Value(0.52), add(y_77218, Value(0.44)), add(y_77218, Value(0.44)), ({ const Value t175311[] = {c2_77220, Value(1.1)}; call(G.dim5_3137, undefined, t175311, uint32_t(2)); })}; invoke(t175309, NM(397), SITE(114270), t175310, uint32_t(7)); }); });
for (Walk t175312(listed({Value(0.12), Value(0.3)})); t175312.next();) { Value q2_77221 = t175312.now();
(void)({ const Value t175313 = K_77214; ({ const Value t175314[] = {Value((X_77217 + e_77219)), Value(((X_77217 + e_77219) + 1.06)), add(y_77218, q2_77221), add(add(y_77218, q2_77221), Value(0.025)), Value(0.05), ({ const Value t175315[] = {c2_77220, Value(0.66)}; call(G.dim5_3137, undefined, t175315, uint32_t(2)); })}; invoke(t175313, NM(317), SITE(114271), t175314, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// africa 101748
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value R3_77800 = c[0]; 
return ({ Arr* t177013 = array(2); spread(t177013, (truthy(get(R3_77800, NM(1530), SITE(115165))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t177013, (truthy(get(R3_77800, NM(1549), SITE(115166))) ? G.FARS_3195 : Value(array()))); Value{t177013}; });
}
// function 102298
Value w13015(const Call& c) { (void)c;   const Value lats_78279 = c.fn->held_()[0]; const Value R3_78288 = c.fn->held_()[1]; const Value l_78277 = c.fn->held_()[2]; const Value h4_78261 = c.fn->held_()[3]; const Value side7_78287 = c.fn->held_()[4]; const Value base9_78275 = c.fn->held_()[5];  Value s2_78292 = c[0]; Value i_78293 = c[1]; 
return ({ const Value t178038 = lats_78279; ({ const Value t178039[] = {Value(function(w13016, "", 2, {R3_78288, i_78293, lats_78279, l_78277, h4_78261, s2_78292, side7_78287, base9_78275}, 2))}; invoke(t178038, NM(41), SITE(115837), t178039, uint32_t(1)); }); });
}
// function 102657
Value w13110(const Call& c) { (void)c;   const Value o_78820 = c.fn->held_()[0];  Value f3_78829 = c[0]; 
return Value((num(({ const Value t178624[] = {f3_78829}; call(o_78820, undefined, t178624, uint32_t(1)); })) - 0.7));
}
// mesh 103084
Value w13184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_79186 = c[0]; Value out9_79187 = c[1]; Value i_79188 = c[2]; 
Value V3_79189 = Value(array()); Value N8_79190 = get(self, NM(3024), SITE(116701)); Value NH2_79191 = get(self, NM(3025), SITE(116702)); Value T4_79192 = get(self, NM(1284), SITE(116703)); double o0_79193 = (({ Value t179170 = get(i_79188, NM(117), SITE(116704)); (num(t179170) * G.CHUNK_3209); }) - 60.0); Value l_79194 = ({ const Value t179178 = ({ const Value t179176 = ({ const Value t179174 = ({ const Value t179173 = ({ const Value t179171 = get(self, NM(891), SITE(116705)); ({ const Value t179172[] = {get(i_79188, NM(117), SITE(116706))}; invoke(t179171, NM(159), SITE(116707), t179172, uint32_t(1)); }); }); truthy(t179173) ? t179173 : Value(array()); }); ({ const Value t179175[] = {Value(function(w13185, "", 1, {}, 2))}; invoke(t179174, NM(4), SITE(116708), t179175, uint32_t(1)); }); }); ({ const Value t179177[] = {Value(function(w13186, "", 1, {Value(o0_79193)}, 2))}; invoke(t179176, NM(41), SITE(116709), t179177, uint32_t(1)); }); }); ({ const Value t179179[] = {Value(function(w13187, "", 2, {}, 2))}; invoke(t179178, NM(21), SITE(116710), t179179, uint32_t(1)); }); });
for (Walk t179180(l_79194); t179180.next();) { const Value t179181 = listOf(t179180.now()); Value e_79199 = element(t179181, 1.0);
{
const Value t179182 = e_79199; needObject(t179182); Value d_79200 = get(t179182, NM(768), SITE(116711)); Value s2_79201 = get(t179182, NM(64), SITE(116712)); Value side7_79202 = get(t179182, NM(91), SITE(116713));
if (truthy(({ const bool t179185 = (less(side7_79202, Value(0.0), 1) && less(get(e_79199, NM(88), SITE(116714)), Value(130.0), 0)); !t179185 ? Value(t179185) : ({ const Value t179183 = get(i_79188, NM(3018), SITE(116715)); ({ const Value t179184[] = {Value(function(w13188, "", 1, {s2_79201}, 2))}; invoke(t179183, NM(8), SITE(116716), t179184, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_79203 = ({ const Value t179186 = sc_79186; ({ const Value t179187[] = {s2_79201, out9_79187}; invoke(t179186, NM(156), SITE(116717), t179187, uint32_t(2)); }); }); bool wall4_79204 = equal(get(d_79200, NM(9), SITE(116718)), TX(1069)); Value lat2_79205 = ({ const Value t179188 = T4_79192; ({ const Value t179189[] = {side7_79202, f3_79203, (wall4_79204 ? Value((num(get(e_79199, NM(88), SITE(116719))) - 33.0)) : get(e_79199, NM(88), SITE(116720)))}; invoke(t179188, NM(373), SITE(116721), t179189, uint32_t(3)); }); }); Value o_79206 = ({ const Value t179190[] = {f3_79203, lat2_79205}; call(G.bow2_3029, undefined, t179190, uint32_t(2)); }); Value x_79207 = ({ Value t179191 = get(f3_79203, NM(0), SITE(116722)); add(t179191, Value((num(get(f3_79203, NM(110), SITE(116723))) * num(o_79206)))); }); Value z_79208 = ({ Value t179192 = get(f3_79203, NM(88), SITE(116724)); add(t179192, Value((num(get(f3_79203, NM(97), SITE(116725))) * num(o_79206)))); }); double y_79209 = ({ Value t179193 = get(e_79199, NM(167), SITE(116726)); (num(t179193) - num(get(out9_79187, NM(33), SITE(116727)))); }); const Value t179194 = listOf(get(d_79200, NM(212), SITE(116728))); Value a2_79212 = element(t179194, 0.0); Value b0_79213 = element(t179194, 1.0); Value b_79214 = element(t179194, 2.0); Value t_79215 = element(t179194, 3.0);
if ((!wall4_79204 && !truthy(get(d_79200, NM(3030), SITE(116729))))) {
{
for (Walk t179195(listed({listed({a2_79212, b0_79213}), listed({b_79214, b0_79213}), listed({b_79214, t_79215}), listed({a2_79212, b0_79213}), listed({b_79214, t_79215}), listed({a2_79212, t_79215})})); t179195.next();) { const Value t179196 = listOf(t179195.now()); Value m3_79223 = element(t179196, 0.0); Value h4_79224 = element(t179196, 1.0);
(void)({ const Value t179197 = V3_79189; ({ const Value t179198[] = {x_79207, add(Value(y_79209), h4_79224), z_79208, Value(f13189(m3_79223, d_79200, e_79199, N8_79190)), Value(f13190(h4_79224, d_79200, NH2_79191)), m3_79223, Value(1.0)}; invoke(t179197, NM(5), SITE(116730), t179198, uint32_t(7)); }); });
}
continue;
}
}
Value F6_79216 = Value(function(w13191, "F6", 5, {side7_79202, V3_79189, x_79207, f3_79203, Value(y_79209), z_79208, b0_79213, t_79215, d_79200, e_79199, N8_79190, NH2_79191}, 2));
double deep4_79218 = (equal(get(d_79200, NM(9), SITE(116731)), TX(655)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_79214) - num(a2_79212)) * 0.4)))); double near13_79219 = (less(side7_79202, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_79200, NM(3030), SITE(116732)))) {
for (Walk t179199(get(d_79200, NM(3030), SITE(116733))); t179199.next();) { Value g_79236 = t179199.now();
{
Value m3_79237 = element(g_79236, near13_79219); Value w_79238 = add(m3_79237, Value(({ double t179201 = (less(side7_79202, Value(0.0), 0) ? 1.0 : (-1.0)); (t179201 * Jmin(deep4_79218, (({ Value t179200 = element(g_79236, 3.0); (num(t179200) - num(element(g_79236, 2.0))); }) * 0.9))); })));
(void)({ Value t179202 = listed({m3_79237, Value(deep4_79218), element(g_79236, 0.0), w_79238, Value(0.7)}); Value t179203 = listed({m3_79237, Value(0.02), element(g_79236, 0.0), m3_79237, Value(0.7)}); Value t179204 = listed({m3_79237, Value(0.02), element(g_79236, 1.0), m3_79237, Value(0.7)}); f13192(t179202, t179203, t179204, listed({m3_79237, Value(deep4_79218), element(g_79236, 1.0), w_79238, Value(0.7)}), F6_79216); });
if (equal(get(d_79200, NM(9), SITE(116734)), TX(2096))) {
(void)({ Value t179205 = listed({element(g_79236, 2.0), Value(0.02), add(element(g_79236, 0.0), Value(0.01)), element(g_79236, 2.0), Value(0.42)}); Value t179206 = listed({element(g_79236, 3.0), Value(0.02), add(element(g_79236, 0.0), Value(0.01)), element(g_79236, 3.0), Value(0.42)}); Value t179207 = listed({element(g_79236, 3.0), Value(deep4_79218), add(element(g_79236, 0.0), Value(0.01)), element(g_79236, 3.0), Value(0.42)}); f13192(t179205, t179206, t179207, listed({element(g_79236, 2.0), Value(deep4_79218), add(element(g_79236, 0.0), Value(0.01)), element(g_79236, 2.0), Value(0.42)}), F6_79216); });
}
}
}
}
(void)({ Value t179208 = listed({a2_79212, Value(0.0), b0_79213, a2_79212, Value(1.0)}); Value t179209 = listed({b_79214, Value(0.0), b0_79213, b_79214, Value(1.0)}); Value t179210 = listed({b_79214, Value(0.0), t_79215, b_79214, Value(1.0)}); f13192(t179208, t179209, t179210, listed({a2_79212, Value(0.0), t_79215, a2_79212, Value(1.0)}), F6_79216); });
}
}
return V3_79189;
}
// function 103125
Value w13198(const Call& c) { (void)c;   const double w_79257 = num(c.fn->held_()[0]); const double h4_79258 = num(c.fn->held_()[1]); const Value t_79259 = c.fn->held_()[2];  Value B12_79261 = c[0]; 
(void)({ const Value t179248 = B12_79261; ({ const Value t179249[] = {Value(((-w_79257) / 2.0)), Value(0.0), Value(w_79257), Value(h4_79258), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t179248, NM(212), SITE(116776), t179249, uint32_t(6)); }); });
(void)({ const Value t179250 = B12_79261; ({ const Value t179251[] = {t_79259, Value(0.0), Value((h4_79258 * 0.27)), Value(Jmin((h4_79258 * 0.72), ((w_79257 * 1.9) / num(lengthOf(t_79259, SITE(116777)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t179250, NM(60), SITE(116778), t179251, uint32_t(5)); }); });
return undefined;
}
// wall 104392
Value w13273(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall2_6303;
}
// go 104501
Value w13281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t179619 = 3.4; set(self, NM(64), Value(t179619), SITE(117047)); t179619; });
(void)({ const double t179620 = 1.5; set(self, NM(94), Value(t179620), SITE(117048)); t179620; });
(void)({ const double t179621 = 0.0; set(self, NM(104), Value(t179621), SITE(117049)); t179621; });
(void)({ const Value t179622 = null; set(self, NM(614), t179622, SITE(117050)); t179622; });
(void)({ const double t179623 = 0.0; set(self, NM(81), Value(t179623), SITE(117051)); t179623; });
return undefined;
}
// function 105650
Value w13323(const Call& c) { (void)c;   const Value m3_79699 = c.fn->held_()[0]; const Value a2_79700 = c.fn->held_()[1]; const Value b_79701 = c.fn->held_()[2];  Value q2_79705 = c[0]; 
return Value((less(({ Value t180198 = get(m3_79699, NM(64), SITE(117409)); add(t180198, element(q2_79705, 0.0)); }), a2_79700, 3) && less(({ Value t180199 = get(m3_79699, NM(64), SITE(117410)); add(t180199, element(q2_79705, 0.0)); }), b_79701, 0)));
}
// X 107288
double f13537(Value q2_80717, Value ch2_80683) { 
return ({ Value t182217 = ({ Value t182216 = get(ch2_80683, NM(78), SITE(119235)); add(t182216, get(ch2_80683, NM(65), SITE(119236))); }); (num(t182217) - num(get(q2_80717, NM(64), SITE(119237)))); });
}
// show 108030
Value w13628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81299 = c[0]; 
(void)({ const Value t183421 = self; ({ const Value t183422[] = {q2_81299}; invoke(t183421, NM(1430), SITE(120675), t183422, uint32_t(1)); }); });
(void)({ const Value t183425 = ({ const Value t183423 = get(self, NM(1303), SITE(120676)); ({ const Value t183424[] = {get(q2_81299, NM(2250), SITE(120677))}; invoke(t183423, NM(159), SITE(120678), t183424, uint32_t(1)); }); }); set(q2_81299, NM(167), t183425, SITE(120679)); t183425; });
(void)({ const double t183426 = 0.0; set(self, NM(2610), Value(t183426), SITE(120680)); t183426; });
if (truthy(get(self, NM(3100), SITE(120681)))) {
{
(void)({ const bool t183427 = false; set(self, NM(3100), Value(t183427), SITE(120682)); t183427; });
(void)({ const bool t183428 = true; set(self, NM(3089), Value(t183428), SITE(120683)); t183428; });
}
}
if (!truthy(element(get(self, NM(117), SITE(120684)), 0.0))) {
{
(void)({ const Value t183429 = q2_81299; put(get(self, NM(117), SITE(120685)), Value(0.0), t183429); t183429; });
(void)({ const double t183430 = 1.0; set(self, NM(104), Value(t183430), SITE(120686)); t183430; });
}
} else {
{
(void)({ const Value t183431 = q2_81299; put(get(self, NM(117), SITE(120687)), Value(1.0), t183431); t183431; });
(void)({ const double t183432 = 0.0; set(self, NM(104), Value(t183432), SITE(120688)); t183432; });
}
}
(void)({ const double t183433 = 0.0; set(self, NM(1118), Value(t183433), SITE(120689)); t183433; });
return undefined;
}
// ears2 109485
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81639 = c[0]; Value x_81640 = c[1]; Value y_81641 = c[2]; Value t184159 = c[3]; if (t184159.undef()) t184159 = Value(17.0); Value w_81642 = t184159; Value t184160 = c[4]; if (t184160.undef()) t184160 = Value(12.0); Value h4_81643 = t184160; Value t184161 = c[5]; if (t184161.undef()) t184161 = TX(2489); Value col_81644 = t184161; Value t184162 = c[6]; if (t184162.undef()) t184162 = Value(false); Value back4_81645 = t184162; 
(void)({ const Value t184163 = P14_81639; ({ const Value t184164[] = {glue({TX(1626), Value((num(x_81640) - 5.0)), TX(25), Value((num(y_81641) - (num(h4_81643) * 0.4))), TX(2481), add(x_81640, Value(5.0)), TX(25), Value((num(y_81641) - (num(h4_81643) * 0.1)))}), Value(3.4), TX(2489), Value(1.0)}; invoke(t184163, NM(1775), SITE(121188), t184164, uint32_t(4)); }); });
Value d_81646 = ({ const Value t184165[] = {listed({add(x_81640, Value(2.0)), Value((num(y_81641) - (num(h4_81643) / 2.0))), Value(4.0)}), listed({add(x_81640, w_81642), Value(((num(y_81641) - (num(h4_81643) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_81640, w_81642)) - 1.0)), add(y_81641, Value((num(h4_81643) / 2.0))), Value(4.0)}), listed({add(x_81640, Value(2.0)), Value((num(add(y_81641, Value((num(h4_81643) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3450, undefined, t184165, uint32_t(4)); });
(void)({ const Value t184166 = P14_81639; ({ const Value t184167[] = {d_81646, col_81644}; invoke(t184166, NM(76), SITE(121189), t184167, uint32_t(2)); }); });
(void)({ const Value t184168 = P14_81639; ({ const Value t184169[] = {d_81646, Value((num(y_81641) - (num(h4_81643) / 2.0))), add(y_81641, Value((num(h4_81643) / 2.0))), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t184168, NM(1776), SITE(121190), t184169, uint32_t(4)); }); });
if (truthy(back4_81645)) {
(void)({ const Value t184170 = P14_81639; ({ const Value t184171[] = {({ const Value t184172[] = {listed({add(x_81640, Value(4.0)), Value(((num(y_81641) - (num(h4_81643) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_81640, w_81642)) - 2.0)), Value(((num(y_81641) - (num(h4_81643) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_81640, w_81642)) - 3.0)), Value((num(add(y_81641, Value((num(h4_81643) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_81640, Value(4.0)), Value((num(add(y_81641, Value((num(h4_81643) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3450, undefined, t184172, uint32_t(4)); }), Value((num(y_81641) - (num(h4_81643) / 2.0))), add(y_81641, Value((num(h4_81643) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t184170, NM(1776), SITE(121191), t184171, uint32_t(4)); }); });
}
return undefined;
}
// lid 109835
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81693 = c[0]; 
(void)({ const Value t184378 = P14_81693; ({ const Value t184379[] = {({ const Value t184380[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3453, undefined, t184380, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.4), TX(1346), Value(0.6)}), listed({Value(1.0), TX(1346), Value(0.15)})})}; invoke(t184378, NM(201), SITE(121250), t184379, uint32_t(4)); }); });
return undefined;
}
// back 110100
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81739 = c[0]; 
(void)({ const Value t184631 = P14_81739; ({ const Value t184632[] = {TX(8600), Value(0.5), TX(2484), Value(0.7)}; invoke(t184631, NM(168), SITE(121329), t184632, uint32_t(4)); }); });
(void)({ const Value t184633[] = {P14_81739, TX(8601)}; call(G.line5_3474, undefined, t184633, uint32_t(2)); });
(void)({ const Value t184634 = P14_81739; ({ const Value t184635[] = {({ const Value t184636[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3453, undefined, t184636, uint32_t(5)); }), Value(0.7), TX(2503), Value(0.8)}; invoke(t184634, NM(168), SITE(121330), t184635, uint32_t(4)); }); });
(void)({ const Value t184637[] = {P14_81739, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8602), Value(false), Value(2.2)}; call(G.lam_6332, undefined, t184637, uint32_t(5)); });
(void)({ const Value t184638 = P14_81739; ({ const Value t184639[] = {TX(1412), ({ const Value t184640[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3451, undefined, t184640, uint32_t(5)); })}; invoke(t184638, NM(225), SITE(121331), t184639, uint32_t(2)); }); });
return undefined;
}
// lid 110236
Value w13761(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81780 = c[0]; 
(void)({ const Value t184730[] = {P14_81780, ({ const Value t184731[] = {G.PICK_3501}; call(G.shell2_3456, undefined, t184731, uint32_t(1)); }), Value(function(w13762, "", 0, {P14_81780}, 2))}; call(G.inside9_3458, undefined, t184730, uint32_t(3)); });
(void)({ const Value t184732 = P14_81780; ({ const Value t184733[] = {({ const Value t184734[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3451, undefined, t184734, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(1.0), TX(1346)})})}; invoke(t184732, NM(201), SITE(121358), t184733, uint32_t(4)); }); });
return undefined;
}
// face 111236
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81946 = c[0]; 
(void)({ const Value t185986 = P14_81946; ({ const Value t185987[] = {({ const Value t185988[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3451, undefined, t185988, uint32_t(4)); }), TX(2534), Value(0.85)}; invoke(t185986, NM(166), SITE(121702), t185987, uint32_t(3)); }); });
return undefined;
}
// tape 111593
Value w13862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81988 = c[0]; Value x_81989 = c[1]; Value y02_81990 = c[2]; Value y12_81991 = c[3]; 
{ Value y_81992 = y02_81990;
for (; ({ Value t186310 = y_81992; less(t186310, Value((num(y12_81991) - 14.0)), 0); }); (void)(y_81992 = add(y_81992, Value(24.0)))) {
(void)({ const Value t186311 = P14_81988; ({ const Value t186312[] = {({ const Value t186313[] = {Value((num(x_81989) - 2.0)), y_81992, add(x_81989, Value(2.0)), add(y_81992, Value(16.0))}; call(G.bx_3451, undefined, t186313, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t186311, NM(76), SITE(121784), t186312, uint32_t(3)); }); });
} }
{ double q2_81993 = 6.0;
for (; ({ double t186315 = q2_81993; (t186315 < (num(x_81989) - 10.0)); }); (void)(q2_81993 = (q2_81993 + 24.0))) {
(void)({ const Value t186316 = P14_81988; ({ const Value t186317[] = {({ const Value t186318[] = {Value(q2_81993), Value((num(y12_81991) - 4.0)), Value((q2_81993 + 16.0)), y12_81991}; call(G.bx_3451, undefined, t186318, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t186316, NM(76), SITE(121785), t186317, uint32_t(3)); }); });
} }
return undefined;
}
// first 111680
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82022 = c[0]; 
(void)({ const Value t186384 = P14_82022; ({ const Value t186385[] = {TX(8693), Value(2.6), TX(2521), Value(1.0)}; invoke(t186384, NM(168), SITE(121801), t186385, uint32_t(4)); }); });
(void)({ const Value t186386 = P14_82022; ({ const Value t186387[] = {TX(8694), Value(1.6), TX(2521), Value(1.0)}; invoke(t186386, NM(168), SITE(121802), t186387, uint32_t(4)); }); });
(void)({ const Value t186388 = P14_82022; ({ const Value t186389[] = {({ const Value t186390[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3451, undefined, t186390, uint32_t(4)); }), TX(2489)}; invoke(t186388, NM(76), SITE(121803), t186389, uint32_t(2)); }); });
return undefined;
}
// first 114234
Value w14063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82509 = c[0]; 
(void)({ const Value t189250 = P14_82509; ({ const Value t189251[] = {TX(8873), Value(2.8), TX(2521), Value(1.0)}; invoke(t189250, NM(168), SITE(122723), t189251, uint32_t(4)); }); });
(void)({ const Value t189252 = P14_82509; ({ const Value t189253[] = {({ const Value t189254[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3450, undefined, t189254, uint32_t(4)); }), TX(2489)}; invoke(t189252, NM(76), SITE(122724), t189253, uint32_t(2)); }); });
return undefined;
}
// dash 115540
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82828 = c[0]; 
(void)({ const Value t191805 = P14_82828; ({ const Value t191806[] = {({ const Value t191807[] = {TX(9425)}; call(G.s_3580, undefined, t191807, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t191805, NM(166), SITE(123593), t191806, uint32_t(2)); }); });
(void)({ const Value t191808 = P14_82828; ({ const Value t191809[] = {({ const Value t191810[] = {TX(9426)}; call(G.s_3580, undefined, t191810, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t191808, NM(201), SITE(123594), t191809, uint32_t(4)); }); });
Value H6_82829 = ({ const Value t191811[] = {TX(9427)}; call(G.s_3580, undefined, t191811, uint32_t(1)); });
(void)({ const Value t191812 = P14_82828; ({ const Value t191813[] = {H6_82829, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t191812, NM(166), SITE(123595), t191813, uint32_t(2)); }); });
(void)({ const Value t191814 = P14_82828; ({ const Value t191815[] = {H6_82829, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t191814, NM(201), SITE(123596), t191815, uint32_t(4)); }); });
Value I2_82830 = ({ const Value t191816[] = {TX(9428)}; call(G.s_3580, undefined, t191816, uint32_t(1)); });
(void)({ const Value t191817 = P14_82828; ({ const Value t191818[] = {I2_82830, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t191817, NM(166), SITE(123597), t191818, uint32_t(2)); }); });
(void)({ const Value t191819 = P14_82828; ({ const Value t191820[] = {I2_82830, Value(0.4), TX(1415), Value(0.8)}; invoke(t191819, NM(168), SITE(123598), t191820, uint32_t(4)); }); });
(void)({ const Value t191821 = P14_82828; ({ const Value t191822[] = {({ const Value t191823[] = {TX(9429)}; call(G.s_3580, undefined, t191823, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t191821, NM(166), SITE(123599), t191822, uint32_t(3)); }); });
(void)({ const Value t191824 = P14_82828; ({ const Value t191825[] = {({ const Value t191826[] = {TX(9430)}; call(G.s_3580, undefined, t191826, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t191824, NM(166), SITE(123600), t191825, uint32_t(3)); }); });
(void)({ const Value t191827 = P14_82828; ({ const Value t191828[] = {({ const Value t191829[] = {TX(9431)}; call(G.s_3580, undefined, t191829, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t191827, NM(166), SITE(123601), t191828, uint32_t(2)); }); });
(void)({ const Value t191830 = P14_82828; ({ const Value t191831[] = {({ const Value t191832[] = {TX(9432)}; call(G.s_3580, undefined, t191832, uint32_t(1)); }), TX(1415)}; invoke(t191830, NM(166), SITE(123602), t191831, uint32_t(2)); }); });
{ double i_82831 = 0.0;
for (; (i_82831 < 5.0); (i_82831 = (i_82831 + 1.0))) {
(void)({ const Value t191834 = P14_82828; ({ const Value t191835[] = {({ const Value t191836[] = {Value(((-46.6) + (i_82831 * 1.5))), Value(((-23.4) + (i_82831 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3584, undefined, t191836, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t191834, NM(166), SITE(123603), t191835, uint32_t(3)); }); });
} }
(void)({ const Value t191837 = P14_82828; ({ const Value t191838[] = {({ const Value t191839[] = {TX(9433)}; call(G.s_3580, undefined, t191839, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t191837, NM(166), SITE(123604), t191838, uint32_t(2)); }); });
(void)({ const Value t191840 = P14_82828; ({ const Value t191841[] = {({ const Value t191842[] = {TX(9434)}; call(G.s_3580, undefined, t191842, uint32_t(1)); }), TX(1415)}; invoke(t191840, NM(166), SITE(123605), t191841, uint32_t(2)); }); });
(void)({ const Value t191843 = P14_82828; ({ const Value t191844[] = {({ const Value t191845[] = {TX(9435)}; call(G.s_3580, undefined, t191845, uint32_t(1)); }), TX(1415)}; invoke(t191843, NM(166), SITE(123606), t191844, uint32_t(2)); }); });
for (Walk t191846(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t191846.next();) { const Value t191847 = listOf(t191846.now()); Value x_82832 = element(t191847, 0.0); Value y_82833 = element(t191847, 1.0); Value q2_82834 = element(t191847, 2.0);
{
(void)({ const Value t191848 = P14_82828; ({ const Value t191849[] = {({ const Value t191850[] = {x_82832, y_82833, Value(7.1)}; call(G.ring3_3583, undefined, t191850, uint32_t(3)); }), TX(1415)}; invoke(t191848, NM(166), SITE(123607), t191849, uint32_t(2)); }); });
(void)({ const Value t191851 = P14_82828; ({ const Value t191852[] = {({ const Value t191853[] = {x_82832, y_82833, Value(6.8)}; call(G.ring3_3583, undefined, t191853, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t191851, NM(168), SITE(123608), t191852, uint32_t(4)); }); });
(void)({ const Value t191854 = P14_82828; ({ const Value t191855[] = {({ const Value t191856[] = {x_82832, y_82833, Value(4.1)}; call(G.ring3_3583, undefined, t191856, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t191854, NM(168), SITE(123609), t191855, uint32_t(4)); }); });
{ double i_82835 = 0.0;
for (; (i_82835 < 3.0); (i_82835 = (i_82835 + 1.0))) {
{
Value v_82836 = add(q2_82834, Value((i_82835 * 2.094)));
(void)({ const Value t191858 = P14_82828; ({ const Value t191859[] = {glue({TX(1626), x_82832, TX(25), y_82833, TX(2481), add(x_82832, Value((std::cos(num(v_82836)) * 6.4))), TX(25), add(y_82833, Value((std::sin(num(v_82836)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t191858, NM(168), SITE(123610), t191859, uint32_t(4)); }); });
}
} }
(void)({ const Value t191860 = P14_82828; ({ const Value t191861[] = {({ const Value t191862[] = {x_82832, y_82833, Value(1.7)}; call(G.ring3_3583, undefined, t191862, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t191860, NM(166), SITE(123611), t191861, uint32_t(2)); }); });
}
}
{ double i_82837 = 0.0;
for (; (i_82837 < 4.0); (i_82837 = (i_82837 + 1.0))) {
(void)({ const Value t191864 = P14_82828; ({ const Value t191865[] = {({ const Value t191866[] = {Value(((-61.6) + (i_82837 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3584, undefined, t191866, uint32_t(5)); }), TX(1415)}; invoke(t191864, NM(166), SITE(123612), t191865, uint32_t(2)); }); });
} }
(void)({ const Value t191867 = P14_82828; ({ const Value t191868[] = {({ const Value t191869[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3584, undefined, t191869, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t191867, NM(168), SITE(123613), t191868, uint32_t(4)); }); });
for (Walk t191870(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t191870.next();) { const Value t191871 = listOf(t191870.now()); Value x_82838 = element(t191871, 0.0); Value y_82839 = element(t191871, 1.0);
{
(void)({ const Value t191872 = P14_82828; ({ const Value t191873[] = {({ const Value t191874[] = {x_82838, y_82839, Value(4.0)}; call(G.ring3_3583, undefined, t191874, uint32_t(3)); }), TX(1415)}; invoke(t191872, NM(166), SITE(123614), t191873, uint32_t(2)); }); });
(void)({ const Value t191875 = P14_82828; ({ const Value t191876[] = {({ const Value t191877[] = {x_82838, y_82839, Value(3.7)}; call(G.ring3_3583, undefined, t191877, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t191875, NM(168), SITE(123615), t191876, uint32_t(4)); }); });
}
}
(void)({ const Value t191878 = P14_82828; ({ const Value t191879[] = {({ const Value t191880[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3584, undefined, t191880, uint32_t(5)); }), TX(1415)}; invoke(t191878, NM(166), SITE(123616), t191879, uint32_t(2)); }); });
(void)({ const Value t191881 = P14_82828; ({ const Value t191882[] = {({ const Value t191883[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3583, undefined, t191883, uint32_t(3)); }), TX(1415)}; invoke(t191881, NM(166), SITE(123617), t191882, uint32_t(2)); }); });
(void)({ const Value t191884 = P14_82828; ({ const Value t191885[] = {({ const Value t191886[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3583, undefined, t191886, uint32_t(3)); }), TX(1415)}; invoke(t191884, NM(166), SITE(123618), t191885, uint32_t(2)); }); });
(void)({ const Value t191887 = P14_82828; ({ const Value t191888[] = {({ const Value t191889[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3583, undefined, t191889, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t191887, NM(168), SITE(123619), t191888, uint32_t(4)); }); });
(void)({ const Value t191890 = P14_82828; ({ const Value t191891[] = {({ const Value t191892[] = {TX(9436)}; call(G.s_3580, undefined, t191892, uint32_t(1)); }), TX(1415)}; invoke(t191890, NM(166), SITE(123620), t191891, uint32_t(2)); }); });
{ double q2_82840 = 0.0;
for (; (q2_82840 < 4.0); (q2_82840 = (q2_82840 + 1.0))) {
(void)({ const Value t191894 = P14_82828; ({ const Value t191895[] = {glue({TX(1626), Value(((-78.6) - (q2_82840 * 0.5))), TX(25), Value(((-30.4) - (q2_82840 * 1.9))), TX(2481), Value(((-83.8) - (q2_82840 * 0.1))), TX(25), Value(((-30.9) - (q2_82840 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t191894, NM(168), SITE(123621), t191895, uint32_t(4)); }); });
} }
(void)({ const Value t191896 = P14_82828; ({ const Value t191897[] = {({ const Value t191898[] = {TX(9437)}; call(G.s_3580, undefined, t191898, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.8)}; invoke(t191896, NM(168), SITE(123622), t191897, uint32_t(4)); }); });
(void)({ const Value t191899 = P14_82828; ({ const Value t191900[] = {({ const Value t191901[] = {TX(9438)}; call(G.s_3580, undefined, t191901, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t191899, NM(168), SITE(123623), t191900, uint32_t(4)); }); });
(void)({ const Value t191902 = P14_82828; ({ const Value t191903[] = {({ const Value t191904[] = {TX(9439)}; call(G.s_3580, undefined, t191904, uint32_t(1)); }), TX(1415)}; invoke(t191902, NM(166), SITE(123624), t191903, uint32_t(2)); }); });
(void)({ const Value t191905 = P14_82828; ({ const Value t191906[] = {({ const Value t191907[] = {TX(9440)}; call(G.s_3580, undefined, t191907, uint32_t(1)); }), TX(1415)}; invoke(t191905, NM(166), SITE(123625), t191906, uint32_t(2)); }); });
(void)({ const Value t191908 = P14_82828; ({ const Value t191909[] = {({ const Value t191910[] = {TX(9441)}; call(G.s_3580, undefined, t191910, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t191908, NM(166), SITE(123626), t191909, uint32_t(2)); }); });
return undefined;
}
// draw 115788
Value w14132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82877 = c[0]; 
(void)({ const Value t192340 = P14_82877; ({ const Value t192341[] = {({ const Value t192342[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring3_3583, undefined, t192342, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t192340, NM(168), SITE(123784), t192341, uint32_t(4)); }); });
(void)({ const Value t192343 = P14_82877; ({ const Value t192344[] = {({ const Value t192345[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring3_3583, undefined, t192345, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t192343, NM(168), SITE(123785), t192344, uint32_t(4)); }); });
(void)({ const Value t192346 = P14_82877; ({ const Value t192347[] = {({ const Value t192348[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring3_3583, undefined, t192348, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t192346, NM(168), SITE(123786), t192347, uint32_t(4)); }); });
for (Walk t192349(listed({Value(30.0), Value(150.0), Value(270.0)})); t192349.next();) { Value a2_82878 = t192349.now();
{
double v_82879 = ((num(a2_82878) * M_PI) / 180.0); double c2_82880 = std::cos(v_82879); double t_82881 = std::sin(v_82879);
Value d_82883 = ({ const Value t192350[] = {glue({f14133(4.0, 2.9, c2_82880, t_82881), TX(190), f14133(18.6, 2.0, c2_82880, t_82881), TX(190), f14133(18.6, (-2.0), c2_82880, t_82881), TX(190), f14133(4.0, (-2.9), c2_82880, t_82881), TX(9232)})}; call(G.s_3580, undefined, t192350, uint32_t(1)); });
(void)({ const Value t192351 = P14_82877; ({ const Value t192352[] = {d_82883, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t192351, NM(166), SITE(123787), t192352, uint32_t(2)); }); });
(void)({ const Value t192353 = P14_82877; ({ const Value t192354[] = {d_82883, Value(0.3), TX(1415), Value(0.6)}; invoke(t192353, NM(168), SITE(123788), t192354, uint32_t(4)); }); });
for (Walk t192355(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t192355.next();) { const Value t192356 = listOf(t192355.now()); Value r_82886 = element(t192356, 0.0); Value o_82887 = element(t192356, 1.0);
(void)({ const Value t192357 = P14_82877; ({ const Value t192358[] = {({ const Value t192359[] = {Value((c2_82880 * num(r_82886))), Value((t_82881 * num(r_82886))), o_82887}; call(G.ring3_3583, undefined, t192359, uint32_t(3)); }), TX(1415)}; invoke(t192357, NM(166), SITE(123789), t192358, uint32_t(2)); }); });
}
}
}
(void)({ const Value t192360 = P14_82877; ({ const Value t192361[] = {({ const Value t192362[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3583, undefined, t192362, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t192360, NM(166), SITE(123790), t192361, uint32_t(2)); }); });
(void)({ const Value t192363 = P14_82877; ({ const Value t192364[] = {({ const Value t192365[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3583, undefined, t192365, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t192363, NM(168), SITE(123791), t192364, uint32_t(4)); }); });
{ double i_82888 = 0.0;
for (; (i_82888 < 6.0); (i_82888 = (i_82888 + 1.0))) {
(void)({ const Value t192367 = P14_82877; ({ const Value t192368[] = {({ const Value t192369[] = {Value((std::cos((i_82888 * 1.047)) * 4.4)), Value((std::sin((i_82888 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring3_3583, undefined, t192369, uint32_t(3)); }), TX(1415)}; invoke(t192367, NM(166), SITE(123792), t192368, uint32_t(2)); }); });
} }
(void)({ const Value t192370 = P14_82877; ({ const Value t192371[] = {({ const Value t192372[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring3_3583, undefined, t192372, uint32_t(3)); }), TX(1415)}; invoke(t192370, NM(166), SITE(123793), t192371, uint32_t(2)); }); });
(void)({ const Value t192373 = P14_82877; ({ const Value t192374[] = {({ const Value t192375[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring3_3583, undefined, t192375, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t192373, NM(168), SITE(123794), t192374, uint32_t(4)); }); });
return undefined;
}
// draw 116978
Value w14200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83328 = c[0]; 
Value c2_83329 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_83330 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t194656[] = {P14_83328, Value(3.6)}; call(G.stalks_3619, undefined, t194656, uint32_t(2)); });
for (Walk t194657(listed({Value((-1.0)), Value(1.0)})); t194657.next();) { Value k_83331 = t194657.now();
{
(void)({ const Value t194658[] = {P14_83328, listed({listed({Value((num(k_83331) * 5.0)), Value(0.2)}), listed({Value((num(k_83331) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_83329}; call(G.spoke2_3617, undefined, t194658, uint32_t(5)); });
(void)({ const Value t194659 = P14_83328; ({ const Value t194660[] = {({ const Value t194661[] = {glue({Value((num(k_83331) * 8.4)), TX(9898), Value((num(k_83331) * 13.6)), TX(9899), Value((num(k_83331) * 13.4)), TX(9900), Value((num(k_83331) * 9.2)), TX(9901)})}; call(G.shut_3607, undefined, t194661, uint32_t(1)); }), e_83330}; invoke(t194659, NM(166), SITE(124584), t194660, uint32_t(2)); }); });
}
}
(void)({ const Value t194662[] = {P14_83328, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_83329}; call(G.spoke2_3617, undefined, t194662, uint32_t(5)); });
(void)({ const Value t194663 = P14_83328; ({ const Value t194664[] = {({ const Value t194665[] = {TX(9902)}; call(G.shut_3607, undefined, t194665, uint32_t(1)); }), TX(1415), Value(0.75)}; invoke(t194663, NM(166), SITE(124585), t194664, uint32_t(3)); }); });
(void)({ const Value t194666[] = {P14_83328, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3616, undefined, t194666, uint32_t(4)); });
(void)({ const Value t194667 = P14_83328; ({ const Value t194668[] = {TX(9903), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t194667, NM(168), SITE(124586), t194668, uint32_t(4)); }); });
(void)({ const Value t194669 = P14_83328; ({ const Value t194670[] = {({ const Value t194671[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3609, undefined, t194671, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t194669, NM(166), SITE(124587), t194670, uint32_t(2)); }); });
(void)({ const Value t194672 = P14_83328; ({ const Value t194673[] = {({ const Value t194674[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3609, undefined, t194674, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t194672, NM(201), SITE(124588), t194673, uint32_t(4)); }); });
(void)({ const Value t194675 = P14_83328; ({ const Value t194676[] = {({ const Value t194677[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3609, undefined, t194677, uint32_t(3)); }), Value(0.9), TX(2521), Value(0.95)}; invoke(t194675, NM(168), SITE(124589), t194676, uint32_t(4)); }); });
(void)({ const Value t194678 = P14_83328; ({ const Value t194679[] = {({ const Value t194680[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3609, undefined, t194680, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.7)}; invoke(t194678, NM(168), SITE(124590), t194679, uint32_t(4)); }); });
(void)({ const Value t194681 = P14_83328; ({ const Value t194682[] = {({ const Value t194683[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3609, undefined, t194683, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t194681, NM(166), SITE(124591), t194682, uint32_t(2)); }); });
(void)({ const Value t194684 = P14_83328; ({ const Value t194685[] = {({ const Value t194686[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3609, undefined, t194686, uint32_t(3)); }), Value(0.4), TX(2521), Value(0.7)}; invoke(t194684, NM(168), SITE(124592), t194685, uint32_t(4)); }); });
return undefined;
}
// dash 117616
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83426 = c[0]; 
(void)({ const Value t196065 = P14_83426; ({ const Value t196066[] = {({ const Value t196067[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_3610, undefined, t196067, uint32_t(5)); }), TX(1415)}; invoke(t196065, NM(166), SITE(125049), t196066, uint32_t(2)); }); });
(void)({ const Value t196068 = P14_83426; ({ const Value t196069[] = {({ const Value t196070[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_3610, undefined, t196070, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t196068, NM(201), SITE(125050), t196069, uint32_t(4)); }); });
(void)({ const Value t196071 = P14_83426; ({ const Value t196072[] = {({ const Value t196073[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3610, undefined, t196073, uint32_t(4)); }), TX(1415)}; invoke(t196071, NM(166), SITE(125051), t196072, uint32_t(2)); }); });
Value d_83427 = ({ const Value t196074[] = {TX(10192)}; call(G.shut_3607, undefined, t196074, uint32_t(1)); });
(void)({ const Value t196075 = P14_83426; ({ const Value t196076[] = {d_83427, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t196075, NM(166), SITE(125052), t196076, uint32_t(2)); }); });
(void)({ const Value t196077 = P14_83426; ({ const Value t196078[] = {d_83427, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t196077, NM(201), SITE(125053), t196078, uint32_t(4)); }); });
(void)({ const Value t196079 = P14_83426; ({ const Value t196080[] = {({ const Value t196081[] = {TX(10193)}; call(G.shut_3607, undefined, t196081, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t196079, NM(201), SITE(125054), t196080, uint32_t(4)); }); });
(void)({ const Value t196082 = P14_83426; ({ const Value t196083[] = {({ const Value t196084[] = {TX(10194)}; call(G.run4_3608, undefined, t196084, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t196082, NM(168), SITE(125055), t196083, uint32_t(4)); }); });
(void)({ const Value t196085 = P14_83426; ({ const Value t196086[] = {({ const Value t196087[] = {TX(10195)}; call(G.run4_3608, undefined, t196087, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t196085, NM(168), SITE(125056), t196086, uint32_t(4)); }); });
(void)({ const Value t196088 = P14_83426; ({ const Value t196089[] = {({ const Value t196090[] = {TX(10196)}; call(G.shut_3607, undefined, t196090, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t196088, NM(201), SITE(125057), t196089, uint32_t(4)); }); });
(void)({ const Value t196091 = P14_83426; ({ const Value t196092[] = {({ const Value t196093[] = {TX(10197)}; call(G.shut_3607, undefined, t196093, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t196091, NM(166), SITE(125058), t196092, uint32_t(2)); }); });
(void)({ const Value t196094 = P14_83426; ({ const Value t196095[] = {({ const Value t196096[] = {TX(10198)}; call(G.run4_3608, undefined, t196096, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t196094, NM(168), SITE(125059), t196095, uint32_t(4)); }); });
(void)({ const Value t196097 = P14_83426; ({ const Value t196098[] = {({ const Value t196099[] = {TX(10199)}; call(G.shut_3607, undefined, t196099, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t196097, NM(201), SITE(125060), t196098, uint32_t(4)); }); });
(void)({ const Value t196100[] = {P14_83426, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3618, undefined, t196100, uint32_t(7)); });
(void)({ const Value t196101[] = {P14_83426, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_3618, undefined, t196101, uint32_t(7)); });
for (Walk t196102(listed({Value(39.0), Value(51.4)})); t196102.next();) { Value x_83428 = t196102.now();
{
(void)({ const Value t196103 = P14_83426; ({ const Value t196104[] = {({ const Value t196105[] = {x_83428, Value((-37.2)), Value(3.6)}; call(G.ov2_3609, undefined, t196105, uint32_t(3)); }), TX(1415)}; invoke(t196103, NM(166), SITE(125061), t196104, uint32_t(2)); }); });
(void)({ const Value t196106 = P14_83426; ({ const Value t196107[] = {({ const Value t196108[] = {x_83428, Value((-37.2)), Value(3.6)}; call(G.ov2_3609, undefined, t196108, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.7)}; invoke(t196106, NM(168), SITE(125062), t196107, uint32_t(4)); }); });
(void)({ const Value t196109 = P14_83426; ({ const Value t196110[] = {glue({TX(1626), Value((num(x_83428) - 2.0)), TX(10200)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t196109, NM(168), SITE(125063), t196110, uint32_t(4)); }); });
}
}
(void)({ const Value t196111 = P14_83426; ({ const Value t196112[] = {({ const Value t196113[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_3610, undefined, t196113, uint32_t(5)); }), TX(1415)}; invoke(t196111, NM(166), SITE(125064), t196112, uint32_t(2)); }); });
for (Walk t196114(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t196114.next();) { Value x_83429 = t196114.now();
(void)({ const Value t196115 = P14_83426; ({ const Value t196116[] = {({ const Value t196117[] = {x_83429, Value((-44.2)), Value(1.5)}; call(G.ov2_3609, undefined, t196117, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t196115, NM(166), SITE(125065), t196116, uint32_t(2)); }); });
}
(void)({ const Value t196118 = P14_83426; ({ const Value t196119[] = {({ const Value t196120[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_3610, undefined, t196120, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t196118, NM(166), SITE(125066), t196119, uint32_t(2)); }); });
(void)({ const Value t196121[] = {P14_83426, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_3618, undefined, t196121, uint32_t(7)); });
return undefined;
}
// draw 117800
Value w14225(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83454 = c[0]; 
Value c2_83455 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t196455 = P14_83454; ({ const Value t196456[] = {({ const Value t196457[] = {TX(10271)}; call(G.half2_3605, undefined, t196457, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t196455, NM(201), SITE(125173), t196456, uint32_t(4)); }); });
(void)({ const Value t196458 = P14_83454; ({ const Value t196459[] = {({ const Value t196460[] = {TX(10272)}; call(G.run4_3608, undefined, t196460, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.6)}; invoke(t196458, NM(1775), SITE(125174), t196459, uint32_t(4)); }); });
for (Walk t196461(listed({Value((-1.0)), Value(1.0)})); t196461.next();) { Value k_83456 = t196461.now();
{
Value q2_83457 = ({ const Value t196462[] = {Value(((num(k_83456) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3610, undefined, t196462, uint32_t(5)); });
(void)({ const Value t196463 = P14_83454; ({ const Value t196464[] = {q2_83457, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t196463, NM(166), SITE(125175), t196464, uint32_t(2)); }); });
(void)({ const Value t196465 = P14_83454; ({ const Value t196466[] = {q2_83457, Value(0.3), TX(2503), Value(0.5)}; invoke(t196465, NM(168), SITE(125176), t196466, uint32_t(4)); }); });
(void)({ const Value t196467 = P14_83454; ({ const Value t196468[] = {({ const Value t196469[] = {Value((num(k_83456) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3609, undefined, t196469, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t196467, NM(166), SITE(125177), t196468, uint32_t(2)); }); });
(void)({ const Value t196470 = P14_83454; ({ const Value t196471[] = {({ const Value t196472[] = {Value((num(k_83456) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3609, undefined, t196472, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t196470, NM(166), SITE(125178), t196471, uint32_t(2)); }); });
}
}
(void)({ const Value t196473[] = {P14_83454, Value(19.0), Value(2.9), c2_83455}; call(G.rim2_3616, undefined, t196473, uint32_t(4)); });
(void)({ const Value t196474 = P14_83454; ({ const Value t196475[] = {({ const Value t196476[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3609, undefined, t196476, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t196474, NM(168), SITE(125179), t196475, uint32_t(4)); }); });
(void)({ const Value t196477 = P14_83454; ({ const Value t196478[] = {({ const Value t196479[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3609, undefined, t196479, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t196477, NM(201), SITE(125180), t196478, uint32_t(4)); }); });
return undefined;
}
// front 119426
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83804 = c[0]; 
Value D9_83805 = ({ const Value t199420[] = {G.F19_3671}; call(G.sym_3656, undefined, t199420, uint32_t(1)); });
(void)({ const Value t199421 = P14_83804; ({ const Value t199422[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t199421, NM(518), SITE(126210), t199422, uint32_t(3)); }); });
(void)({ const Value t199423 = P14_83804; ({ const Value t199424[] = {D9_83805}; invoke(t199423, NM(166), SITE(126211), t199424, uint32_t(1)); }); });
(void)({ const Value t199425[] = {P14_83804, D9_83805, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3660, undefined, t199425, uint32_t(5)); });
Value W8_83806 = TX(10822);
(void)({ const Value t199426[] = {P14_83804, W8_83806, TX(10823), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3663, undefined, t199426, uint32_t(6)); });
(void)({ const Value t199427 = P14_83804; ({ const Value t199428[] = {({ const Value t199429[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3659, undefined, t199429, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t199427, NM(166), SITE(126212), t199428, uint32_t(3)); }); });
(void)({ const Value t199430 = P14_83804; ({ const Value t199431[] = {TX(10824), Value(0.9), TX(1415), Value(1.0)}; invoke(t199430, NM(168), SITE(126213), t199431, uint32_t(4)); }); });
(void)({ const Value t199432 = P14_83804; ({ const Value t199433[] = {TX(10825), Value(0.9), TX(1415), Value(1.0)}; invoke(t199432, NM(168), SITE(126214), t199433, uint32_t(4)); }); });
Value N8_83807 = TX(10826);
(void)({ const Value t199434 = P14_83804; ({ const Value t199435[] = {N8_83807, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1346), Value(0.7)}), listed({Value(0.4), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.2)})})}; invoke(t199434, NM(201), SITE(126215), t199435, uint32_t(4)); }); });
(void)({ const Value t199436 = P14_83804; ({ const Value t199437[] = {TX(10827), Value(0.5), TX(2484), Value(0.8)}; invoke(t199436, NM(1775), SITE(126216), t199437, uint32_t(4)); }); });
(void)({ const Value t199438 = P14_83804; ({ const Value t199439[] = {TX(10828), Value(1.6), TX(1407), Value(0.3)}; invoke(t199438, NM(1775), SITE(126217), t199439, uint32_t(4)); }); });
Value G15_83808 = TX(10829);
(void)({ const Value t199440 = P14_83804; ({ const Value t199441[] = {G15_83808, TX(1415)}; invoke(t199440, NM(166), SITE(126218), t199441, uint32_t(2)); }); });
for (Walk t199442(listed({Value(65.8), Value(69.2)})); t199442.next();) { Value y_83814 = t199442.now();
{
(void)({ const Value t199443 = P14_83804; ({ const Value t199444[] = {glue({TX(10830), Value((num(y_83814) - 0.75)), TX(10831)})}; invoke(t199443, NM(166), SITE(126219), t199444, uint32_t(1)); }); });
(void)({ const Value t199445 = P14_83804; ({ const Value t199446[] = {glue({TX(10830), add(y_83814, Value(0.6)), TX(10832)}), Value(0.4), TX(1346), Value(0.6)}; invoke(t199445, NM(168), SITE(126220), t199446, uint32_t(4)); }); });
}
}
(void)({ const Value t199447 = P14_83804; ({ const Value t199448[] = {G15_83808, Value(0.5), TX(2484), Value(0.8)}; invoke(t199447, NM(168), SITE(126221), t199448, uint32_t(4)); }); });
(void)({ const Value t199449 = P14_83804; ({ const Value t199450[] = {({ const Value t199451[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3658, undefined, t199451, uint32_t(3)); }), TX(1437)}; invoke(t199449, NM(166), SITE(126222), t199450, uint32_t(2)); }); });
(void)({ const Value t199452 = P14_83804; ({ const Value t199453[] = {({ const Value t199454[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3658, undefined, t199454, uint32_t(3)); }), TX(2503), Value(0.9)}; invoke(t199452, NM(166), SITE(126223), t199453, uint32_t(3)); }); });
(void)({ const Value t199455 = P14_83804; ({ const Value t199456[] = {({ const Value t199457[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3658, undefined, t199457, uint32_t(3)); }), TX(1415), Value(0.75)}; invoke(t199455, NM(166), SITE(126224), t199456, uint32_t(3)); }); });
Value L3_83809 = TX(10833);
(void)({ const Value t199458 = P14_83804; ({ const Value t199459[] = {L3_83809, TX(1415)}; invoke(t199458, NM(76), SITE(126225), t199459, uint32_t(2)); }); });
(void)({ const Value t199460 = P14_83804; ({ const Value t199461[] = {TX(10834), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t199460, NM(76), SITE(126226), t199461, uint32_t(2)); }); });
(void)({ const Value t199462 = P14_83804; ({ const Value t199463[] = {({ const Value t199464[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3658, undefined, t199464, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t199462, NM(76), SITE(126227), t199463, uint32_t(2)); }); });
(void)({ const Value t199465 = P14_83804; ({ const Value t199466[] = {TX(173), ({ const Value t199467[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3658, undefined, t199467, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t199465, NM(225), SITE(126228), t199466, uint32_t(3)); }); });
(void)({ const Value t199468 = P14_83804; ({ const Value t199469[] = {({ const Value t199470[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3658, undefined, t199470, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t199468, NM(76), SITE(126229), t199469, uint32_t(2)); }); });
(void)({ const Value t199471 = P14_83804; ({ const Value t199472[] = {TX(8540), ({ const Value t199473[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3658, undefined, t199473, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t199471, NM(225), SITE(126230), t199472, uint32_t(3)); }); });
(void)({ const Value t199474 = P14_83804; ({ const Value t199475[] = {TX(1839), ({ const Value t199476[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3658, undefined, t199476, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t199474, NM(225), SITE(126231), t199475, uint32_t(3)); }); });
(void)({ const Value t199477 = P14_83804; ({ const Value t199478[] = {({ const Value t199479[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3658, undefined, t199479, uint32_t(3)); }), TX(2503), Value(0.7)}; invoke(t199477, NM(76), SITE(126232), t199478, uint32_t(3)); }); });
(void)({ const Value t199480 = P14_83804; ({ const Value t199481[] = {TX(10835), Value(0.3), TX(2503), Value(0.6)}; invoke(t199480, NM(1775), SITE(126233), t199481, uint32_t(4)); }); });
(void)({ const Value t199482 = P14_83804; ({ const Value t199483[] = {L3_83809, Value(0.5), TX(2484), Value(0.8)}; invoke(t199482, NM(1775), SITE(126234), t199483, uint32_t(4)); }); });
Value S37_83810 = TX(10836);
(void)({ const Value t199484 = P14_83804; ({ const Value t199485[] = {S37_83810, TX(2489)}; invoke(t199484, NM(166), SITE(126235), t199485, uint32_t(2)); }); });
(void)({ const Value t199486 = P14_83804; ({ const Value t199487[] = {S37_83810, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t199486, NM(201), SITE(126236), t199487, uint32_t(4)); }); });
(void)({ const Value t199488 = P14_83804; ({ const Value t199489[] = {S37_83810, Value(0.4), TX(2484), Value(0.8)}; invoke(t199488, NM(168), SITE(126237), t199489, uint32_t(4)); }); });
(void)({ const Value t199490 = P14_83804; ({ const Value t199491[] = {TX(10837), Value(0.4), TX(2484), Value(0.35)}; invoke(t199490, NM(168), SITE(126238), t199491, uint32_t(4)); }); });
Value A3_83811 = TX(10838); Value C5_83812 = TX(10839);
(void)({ const Value t199492 = P14_83804; ({ const Value t199493[] = {A3_83811, TX(1415)}; invoke(t199492, NM(166), SITE(126239), t199493, uint32_t(2)); }); });
(void)({ const Value t199494 = P14_83804; ({ const Value t199495[] = {C5_83812, TX(1415)}; invoke(t199494, NM(76), SITE(126240), t199495, uint32_t(2)); }); });
for (Walk t199496(listed({Value(30.4), Value(33.4), Value(36.4)})); t199496.next();) { Value y_83815 = t199496.now();
{
(void)({ const Value t199497 = P14_83804; ({ const Value t199498[] = {glue({TX(10840), y_83815, TX(10841)}), Value(0.7), TX(2503), Value(0.5)}; invoke(t199497, NM(168), SITE(126241), t199498, uint32_t(4)); }); });
(void)({ const Value t199499 = P14_83804; ({ const Value t199500[] = {glue({TX(10842), y_83815, TX(10843), y_83815}), Value(0.7), TX(2503), Value(0.5)}; invoke(t199499, NM(1775), SITE(126242), t199500, uint32_t(4)); }); });
}
}
(void)({ const Value t199501 = P14_83804; ({ const Value t199502[] = {A3_83811, Value(0.45), TX(2484), Value(0.7)}; invoke(t199501, NM(168), SITE(126243), t199502, uint32_t(4)); }); });
(void)({ const Value t199503 = P14_83804; ({ const Value t199504[] = {C5_83812, Value(0.45), TX(2484), Value(0.7)}; invoke(t199503, NM(1775), SITE(126244), t199504, uint32_t(4)); }); });
(void)({ const Value t199505 = P14_83804; ({ const Value t199506[] = {({ const Value t199507[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3659, undefined, t199507, uint32_t(5)); }), TX(1415)}; invoke(t199505, NM(166), SITE(126245), t199506, uint32_t(2)); }); });
(void)({ const Value t199508 = P14_83804; ({ const Value t199509[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t199508, NM(547), SITE(126246), t199509, uint32_t(4)); }); });
Value U2_83813 = ({ const Value t199510[] = {TX(10844)}; call(G.sym_3656, undefined, t199510, uint32_t(1)); });
(void)({ const Value t199511 = P14_83804; ({ const Value t199512[] = {U2_83813, TX(2489)}; invoke(t199511, NM(166), SITE(126247), t199512, uint32_t(2)); }); });
(void)({ const Value t199513 = P14_83804; ({ const Value t199514[] = {U2_83813, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t199513, NM(201), SITE(126248), t199514, uint32_t(4)); }); });
(void)({ const Value t199515 = P14_83804; ({ const Value t199516[] = {TX(10845), TX(1415)}; invoke(t199515, NM(166), SITE(126249), t199516, uint32_t(2)); }); });
(void)({ const Value t199517 = P14_83804; ({ const Value t199518[] = {TX(10846), Value(0.4), TX(2484), Value(0.5)}; invoke(t199517, NM(1775), SITE(126250), t199518, uint32_t(4)); }); });
return undefined;
}
// draw 123438
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84847 = c[0]; 
(void)({ const Value t206426 = P14_84847; ({ const Value t206427[] = {({ const Value t206428[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3658, undefined, t206428, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t206426, NM(168), SITE(128960), t206427, uint32_t(4)); }); });
(void)({ const Value t206429 = P14_84847; ({ const Value t206430[] = {({ const Value t206431[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3658, undefined, t206431, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t206429, NM(168), SITE(128961), t206430, uint32_t(4)); }); });
(void)({ const Value t206432 = P14_84847; ({ const Value t206433[] = {({ const Value t206434[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3658, undefined, t206434, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t206432, NM(168), SITE(128962), t206433, uint32_t(4)); }); });
for (Walk t206435(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t206435.next();) { const Value t206436 = listOf(t206435.now()); Value x_84849 = element(t206436, 0.0); Value y_84850 = element(t206436, 1.0);
(void)({ const Value t206437 = P14_84847; ({ const Value t206438[] = {glue({TX(1626), Value((num(x_84849) * 6.0)), TX(25), Value(((num(y_84850) * 8.0) + 1.8)), TX(2481), Value((num(x_84849) * (less(y_84850, Value(0.0), 1) ? 17.0 : 12.0))), TX(25), Value(((num(y_84850) * 17.0) + 2.0)), TX(2481), Value((num(x_84849) * (less(y_84850, Value(0.0), 1) ? 17.4 : 13.6))), TX(25), Value(((num(y_84850) * 17.0) - 1.6)), TX(2481), Value((num(x_84849) * 7.0)), TX(25), Value(((num(y_84850) * 8.0) - 2.0)), TX(2482)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t206437, NM(166), SITE(128963), t206438, uint32_t(2)); }); });
}
Value H6_84848 = TX(12248);
(void)({ const Value t206439 = P14_84847; ({ const Value t206440[] = {H6_84848, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t206439, NM(166), SITE(128964), t206440, uint32_t(2)); }); });
(void)({ const Value t206441 = P14_84847; ({ const Value t206442[] = {H6_84848, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t206441, NM(201), SITE(128965), t206442, uint32_t(4)); }); });
(void)({ const Value t206443 = P14_84847; ({ const Value t206444[] = {H6_84848, Value(0.4), TX(1415), Value(0.85)}; invoke(t206443, NM(168), SITE(128966), t206444, uint32_t(4)); }); });
(void)({ const Value t206445 = P14_84847; ({ const Value t206446[] = {TX(12249), Value(0.3), TX(1415), Value(0.5)}; invoke(t206445, NM(168), SITE(128967), t206446, uint32_t(4)); }); });
(void)({ const Value t206447 = P14_84847; ({ const Value t206448[] = {({ const Value t206449[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3659, undefined, t206449, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t206447, NM(166), SITE(128968), t206448, uint32_t(2)); }); });
return undefined;
}
// function 126175
Value w14591(const Call& c) { Globals& G = *now_; (void)c;   const Value X_85705 = c.fn->held_()[0]; const Value L3_85704 = c.fn->held_()[1];  const Value t211645 = listOf(c[0]); Value x_85710 = element(t211645, 0.0); Value d_85711 = element(t211645, 1.0); 
return glue({({ const Value t211646[] = {Value(Jmin(num(x_85710), (num(({ const Value t211647[] = {Value((num(L3_85704) - num(d_85711)))}; call(X_85705, undefined, t211647, uint32_t(1)); })) * 0.97)))}; call(G.N5_3766, undefined, t211646, uint32_t(1)); }), TX(25), ({ const Value t211648[] = {Value((num(L3_85704) - num(d_85711)))}; call(G.N5_3766, undefined, t211648, uint32_t(1)); })});
}
// rounded 126503
Value w14650(const Call& c) { (void)c;     Value w_85954 = c[0]; Value y02_85955 = c[1]; Value y12_85956 = c[2]; Value z_85957 = c[3]; Value t212106 = c[4]; if (t212106.undef()) t212106 = Value(0.3); Value r_85958 = t212106; 
return listed({listed({Value((-num(w_85954))), y02_85955, z_85957}), listed({w_85954, y02_85955, z_85957}), listed({w_85954, Value((num(y12_85956) - ((num(y12_85956) - num(y02_85955)) * num(r_85958)))), z_85957}), listed({Value((num(w_85954) * (1.0 - (num(r_85958) * 0.6)))), y12_85956, z_85957}), listed({Value(({ double t212107 = (-num(w_85954)); (t212107 * (1.0 - (num(r_85958) * 0.6))); })), y12_85956, z_85957}), listed({Value((-num(w_85954))), Value((num(y12_85956) - ((num(y12_85956) - num(y02_85955)) * num(r_85958)))), z_85957})});
}
// q2 126585
Value f14670(double x_86067, Value e_86068, double k_86069, Value N8_86036) { 
return listed({Value(x_86067), ({ Value t212240 = element(e_86068, 1.0); add(t212240, Value(((num(element(N8_86036, 1.0)) * k_86069) * (-1.0)))); }), Value(({ Value t212241 = element(e_86068, 0.0); (num(t212241) - (num(element(N8_86036, 2.0)) * k_86069)); }))});
}
// function 127610
Value w14784(const Call& c) { (void)c;     Value a2_86511 = c[0]; Value b_86512 = c[1]; 
return Value(({ Value t213410 = get(b_86512, NM(64), SITE(132013)); (num(t213410) - num(get(a2_86511, NM(64), SITE(132014)))); }));
}
// function 128846
Value w14879(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK9_3890;
}
// function 130559
Value w15072(const Call& c) { (void)c;   const Value e_88247 = c.fn->held_()[0]; const double wd_88245 = num(c.fn->held_()[1]); const double h4_88230 = num(c.fn->held_()[2]);  Value o_88248 = c[0]; 
return Value((({ double t217854 = std::fabs(({ Value t217853 = element(o_88248, 1.0); (num(t217853) - num(element(e_88247, 1.0))); })); (t217854 > ((num(add(element(o_88248, 3.0), Value(wd_88245))) / 2.0) + (h4_88230 * 0.42))); }) || (std::fabs(({ Value t217855 = element(o_88248, 2.0); (num(t217855) - num(element(e_88247, 2.0))); })) > (h4_88230 * 1.14))));
}
// function 130793
Value w15096(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_88385 = c.fn->held_()[0];  const Value t218202 = listOf(c[0]); Value b_88386 = element(t218202, 0.0); Value h4_88387 = element(t218202, 1.0); Value c2_88388 = element(t218202, 2.0); 
return ({ Arr* t218203 = array(2); spread(t218203, ({ const Value t218204 = self; ({ const Value t218205[] = {b_88386, h4_88387, o_88385}; invoke(t218204, NM(6), SITE(136253), t218205, uint32_t(3)); }); })); t218203->push(c2_88388); Value{t218203}; });
}
// door 132118
Value w15203(const Call& c) { (void)c;     Value D9_88800 = c[0]; 
Value I2_88801 = TX(13468);
(void)({ const Value t219987 = D9_88800; ({ const Value t219988[] = {I2_88801, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t219987, NM(166), SITE(137136), t219988, uint32_t(2)); }); });
(void)({ const Value t219989 = D9_88800; ({ const Value t219990[] = {I2_88801, listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.06)})})}; invoke(t219989, NM(201), SITE(137137), t219990, uint32_t(2)); }); });
(void)({ const Value t219991 = D9_88800; ({ const Value t219992[] = {TX(13469), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t219991, NM(168), SITE(137138), t219992, uint32_t(4)); }); });
(void)({ const Value t219993 = D9_88800; ({ const Value t219994[] = {TX(13470), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t219993, NM(166), SITE(137139), t219994, uint32_t(4)); }); });
(void)({ const Value t219995 = D9_88800; ({ const Value t219996[] = {TX(13471), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t219995, NM(168), SITE(137140), t219996, uint32_t(5)); }); });
(void)({ const Value t219997 = D9_88800; ({ const Value t219998[] = {TX(13472), TX(1415), Value(1.0), Value(1.0)}; invoke(t219997, NM(166), SITE(137141), t219998, uint32_t(4)); }); });
(void)({ const Value t219999 = D9_88800; ({ const Value t220000[] = {TX(13473), Value(0.8), TX(2521), Value(0.9), Value(2.0)}; invoke(t219999, NM(168), SITE(137142), t220000, uint32_t(5)); }); });
(void)({ const Value t220001 = D9_88800; ({ const Value t220002[] = {({ const Value t220003 = D9_88800; ({ const Value t220004[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t220003, NM(40), SITE(137143), t220004, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t220001, NM(166), SITE(137144), t220002, uint32_t(4)); }); });
(void)({ const Value t220005 = D9_88800; ({ const Value t220006[] = {({ const Value t220007 = D9_88800; ({ const Value t220008[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t220007, NM(40), SITE(137145), t220008, uint32_t(3)); }); }), Value(0.4), TX(2503), Value(0.4), Value(2.0)}; invoke(t220005, NM(313), SITE(137146), t220006, uint32_t(5)); }); });
return undefined;
}
// door 132182
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88816 = c[0]; 
(void)({ const Value t220070 = D9_88816; ({ const Value t220071[] = {TX(13479), TX(1437)}; invoke(t220070, NM(166), SITE(137176), t220071, uint32_t(2)); }); });
(void)({ const Value t220072 = D9_88816; ({ const Value t220073[] = {TX(13480), Value(0.5), TX(1415), Value(0.7)}; invoke(t220072, NM(168), SITE(137177), t220073, uint32_t(4)); }); });
Value I2_88817 = TX(13481);
(void)({ const Value t220074 = D9_88816; ({ const Value t220075[] = {I2_88817, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t220074, NM(166), SITE(137178), t220075, uint32_t(2)); }); });
(void)({ const Value t220076 = D9_88816; ({ const Value t220077[] = {I2_88817, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t220076, NM(313), SITE(137179), t220077, uint32_t(4)); }); });
for (Walk t220078(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t220078.next();) { const Value t220079 = listOf(t220078.now()); Value b_88818 = element(t220079, 0.0); Value h4_88819 = element(t220079, 1.0);
{
(void)({ const Value t220080 = D9_88816; ({ const Value t220081[] = {({ const Value t220082 = D9_88816; ({ const Value t220083[] = {b_88818, h4_88819, Value(1.0)}; invoke(t220082, NM(40), SITE(137180), t220083, uint32_t(3)); }); }), TX(1415), Value(1.0), Value(1.0)}; invoke(t220080, NM(166), SITE(137181), t220081, uint32_t(4)); }); });
(void)({ const Value t220084 = D9_88816; ({ const Value t220085[] = {({ const Value t220086 = D9_88816; ({ const Value t220087[] = {b_88818, h4_88819, Value(1.0)}; invoke(t220086, NM(40), SITE(137182), t220087, uint32_t(3)); }); }), Value(0.3), TX(2503), Value(0.6), Value(1.0)}; invoke(t220084, NM(313), SITE(137183), t220085, uint32_t(5)); }); });
}
}
(void)({ const Value t220088[] = {D9_88816, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_3971, undefined, t220088, uint32_t(6)); });
(void)({ const Value t220089 = D9_88816; ({ const Value t220090[] = {({ const Value t220091 = D9_88816; ({ const Value t220092[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t220091, NM(212), SITE(137184), t220092, uint32_t(5)); }); }), TX(1415)}; invoke(t220089, NM(166), SITE(137185), t220090, uint32_t(2)); }); });
(void)({ const Value t220093 = D9_88816; ({ const Value t220094[] = {({ const Value t220095 = D9_88816; ({ const Value t220096[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t220095, NM(212), SITE(137186), t220096, uint32_t(5)); }); }), TX(2521), Value(0.8), Value(1.0)}; invoke(t220093, NM(166), SITE(137187), t220094, uint32_t(4)); }); });
(void)({ const Value t220097 = D9_88816; ({ const Value t220098[] = {TX(13482), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t220097, NM(166), SITE(137188), t220098, uint32_t(2)); }); });
(void)({ const Value t220099 = D9_88816; ({ const Value t220100[] = {TX(13483), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t220099, NM(168), SITE(137189), t220100, uint32_t(4)); }); });
(void)({ const Value t220101 = D9_88816; ({ const Value t220102[] = {TX(13484), Value(0.4), TX(1415), Value(0.6)}; invoke(t220101, NM(168), SITE(137190), t220102, uint32_t(4)); }); });
return undefined;
}
// function 132606
Value w15247(const Call& c) { (void)c;      
return Value(0.755);
}
// clamp17 133091
Value w15279(const Call& c) { (void)c;     Value x_89097 = c[0]; Value t220961 = c[1]; if (t220961.undef()) t220961 = Value(0.0); Value a2_89098 = t220961; Value t220962 = c[2]; if (t220962.undef()) t220962 = Value(1.0); Value b_89099 = t220962; 
return (less(x_89097, a2_89098, 0) ? a2_89098 : (less(x_89097, b_89099, 1) ? b_89099 : x_89097));
}
// plan 133618
Value w15341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89345 = c[0]; 
double d_89346 = ({ Value t221461 = ({ const Value t221460 = get(p_89345, NM(0), SITE(138111)); !t221460.none() ? t221460 : ({ Value t221459 = get(self, NM(0), SITE(138112)); add(t221459, get(p_89345, NM(1485), SITE(138113))); }); }); (num(t221461) - num(get(self, NM(0), SITE(138114)))); }); double f3_89347 = std::fabs(d_89346);
(void)({ const double t221462 = ((d_89346 < 0.0) ? (-1.0) : 1.0); set(p_89345, NM(96), Value(t221462), SITE(138115)); t221462; });
(void)({ const double t221463 = 0.26; set(p_89345, NM(584), Value(t221463), SITE(138116)); t221463; });
(void)({ const double t221464 = 0.0; set(p_89345, NM(910), Value(t221464), SITE(138117)); t221464; });
(void)({ const double t221465 = f3_89347; set(p_89345, NM(11), Value(t221465), SITE(138118)); t221465; });
if (truthy(get(p_89345, NM(311), SITE(138119)))) {
{
(void)({ const double t221466 = 1.0; set(p_89345, NM(454), Value(t221466), SITE(138120)); t221466; });
return undefined;
}
}
double n3_89348 = Jmax(1.0, std::ceil(((f3_89347 / (G.LONG6_4048 / 2.0)) - 0.12)));
(void)({ const double t221467 = Jmax(0.02, ((f3_89347 / n3_89348) * 2.0)); set(p_89345, NM(154), Value(t221467), SITE(138121)); t221467; });
(void)({ const double t221469 = ({ Value t221468 = get(p_89345, NM(154), SITE(138122)); (num(t221468) / G.LONG6_4048); }); set(p_89345, NM(454), Value(t221469), SITE(138123)); t221469; });
(void)({ const double t221473 = ({ double t221472 = (1.3 * std::sqrt(num(({ const Value t221470[] = {get(p_89345, NM(454), SITE(138124)), Value(0.3), Value(1.05)}; call(G.clamp18_4026, undefined, t221470, uint32_t(3)); })))); (t221472 * num(({ const Value t221471 = get(p_89345, NM(1004), SITE(138125)); truthy(t221471) ? t221471 : Value(1.0); }))); }); set(p_89345, NM(150), Value(t221473), SITE(138126)); t221473; });
(void)({ const double t221474 = n3_89348; set(p_89345, NM(602), Value(t221474), SITE(138127)); t221474; });
return undefined;
}
// driver 134385
Value w15384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89549 = c[0]; Value layer_89550 = c[1]; 
Value a2_89551 = ({ const Value t222125 = ({ const Value t222124[] = {TX(4270), x_89549, layer_89550}; construct(G.Actor2_4069, t222124, uint32_t(3)); }); set(self, NM(1639), t222125, SITE(138761)); t222125; }); Value coat3_89552 = (equal(element(({ const Value t222126 = get(self, NM(1003), SITE(138763)); truthy(t222126) ? t222126 : TX(26); }), 0.0), TX(1332)) ? get(self, NM(1003), SITE(138762)) : TX(535)); double n3_89553 = ({ double t222127 = (num(get(self, NM(92), SITE(138764))) * 7.0); Jmod(t222127, num(lengthOf(G.SUITS2_4066, SITE(138765)))); }); Value s2_89554 = ({ const Value t222132 = ({ const Value t222130 = ({ const Value t222128 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t222129[] = {Value(function(w15385, "", 1, {Value(n3_89553)}, 2))}; invoke(t222128, NM(41), SITE(138766), t222129, uint32_t(1)); }); }); ({ const Value t222131[] = {Value(function(w15386, "", 1, {coat3_89552}, 2))}; invoke(t222130, NM(332), SITE(138767), t222131, uint32_t(1)); }); }); truthy(t222132) ? t222132 : element(G.SUITS2_4066, 2.0); });
(void)({ const Value t222135 = ({ const Value t222134 = ({ Obj* t222133 = object(3); copyInto(t222133, get(G.LOOKS3_4065, NM(1085), SITE(138768))); t222133->put(NM(143), element(s2_89554, 0.0)); t222133->put(NM(312), element(s2_89554, 1.0)); Value{t222133}; }); set(a2_89551, NM(70), t222134, SITE(138769)); t222134; }); set(a2_89551, NM(67), t222135, SITE(138770)); t222135; });
if (truthy(get(self, NM(853), SITE(138771)))) {
(void)({ const bool t222136 = false; set(a2_89551, NM(1028), Value(t222136), SITE(138772)); t222136; });
}
(void)({ const Value t222137 = get(self, NM(111), SITE(138773)); ({ const Value t222138[] = {a2_89551}; invoke(t222137, NM(5), SITE(138774), t222138, uint32_t(1)); }); });
return a2_89551;
}
// car 135126
Value w15427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89915 = c[0]; Value v_89916 = c[1]; Value look7_89917 = c[2]; 
if (!truthy(get(self, NM(3037), SITE(139854)))) {
return undefined;
}
Value g_89918 = get(self, NM(3037), SITE(139855)); Value k_89919 = get(v_89916, NM(117), SITE(139856)); Value p_89920 = get(self, NM(2362), SITE(139857)); Value c2_89921 = get(self, NM(1932), SITE(139858)); bool on13_89922 = less(get(self, NM(401), SITE(139859)), Value(0.0), 1); Value ox_89923 = ({ const Value t223557 = v_89916; ({ const Value t223558[] = {get(self, NM(304), SITE(139860))}; invoke(t223557, NM(90), SITE(139861), t223558, uint32_t(1)); }); }); Value y_89924 = get(v_89916, NM(33), SITE(139862)); Value t_89925 = get(self, NM(921), SITE(139863)); Value o_89926 = get(self, NM(2254), SITE(139864));
(void)({ const Value t223559 = x_89915; invoke(t223559, NM(54), SITE(139865), nullptr, uint32_t(0)); });
if (on13_89922) {
{
if (less(get(p_89920, NM(1071), SITE(139866)), Value(0.002), 1)) {
(void)f15428(Value(0.0), Value((-num(get(p_89920, NM(1071), SITE(139867))))), x_89915, ox_89923, k_89919, y_89924);
}
if (less(get(p_89920, NM(626), SITE(139868)), Value(0.002), 1)) {
(void)({ Value t223561 = ({ Value t223560 = get(g_89918, NM(336), SITE(139869)); add(t223560, Value((num(get(g_89918, NM(3041), SITE(139870))) * 0.3))); }); f15428(t223561, get(p_89920, NM(626), SITE(139871)), x_89915, ox_89923, k_89919, y_89924); });
}
if (truthy(({ const Value t223562 = get(self, NM(2043), SITE(139872)); !truthy(t223562) ? t223562 : get(get(self, NM(2043), SITE(139873)), NM(616), SITE(139874)); }))) {
(void)({ Value t223563 = get(g_89918, NM(336), SITE(139875)); f15428(t223563, Value((num(get(get(self, NM(2043), SITE(139876)), NM(616), SITE(139877))) * 0.13)), x_89915, ox_89923, k_89919, y_89924); });
}
if (truthy(({ const Value t223564 = c2_89921; !truthy(t223564) ? t223564 : get(c2_89921, NM(2776), SITE(139878)); }))) {
{
(void)({ const Value t223565 = x_89915; ({ const Value t223566[] = {Value(0.0), y_89924}; invoke(t223565, NM(165), SITE(139879), t223566, uint32_t(2)); }); });
(void)({ const Value t223567 = x_89915; ({ const Value t223568[] = {Value(1.0), ({ const Value t223569[] = {Value(1.0), Value(0.42), get(c2_89921, NM(2776), SITE(139880))}; call(G.mix13_4027, undefined, t223569, uint32_t(3)); })}; invoke(t223567, NM(137), SITE(139881), t223568, uint32_t(2)); }); });
(void)({ const Value t223570 = x_89915; ({ const Value t223571[] = {Value(0.0), Value((-num(y_89924)))}; invoke(t223570, NM(165), SITE(139882), t223571, uint32_t(2)); }); });
}
}
}
}
double small10_89928 = ((((std::fabs(num(get(p_89920, NM(2161), SITE(139885)))) * num(k_89919)) < 0.35) && (std::fabs(num(get(p_89920, NM(2161), SITE(139886)))) > 0.0001)) ? (Jsign(num(get(p_89920, NM(2161), SITE(139883)))) * 0.35) : ((num(get(p_89920, NM(2161), SITE(139884))) * num(k_89919)) * 0.5)); double dy_89929 = (on13_89922 ? ((num(({ Value t223574 = ({ Value t223572 = get(p_89920, NM(3291), SITE(139887)); add(t223572, get(p_89920, NM(800), SITE(139888))); }); add(t223574, ({ const Value t223573 = get(self, NM(3357), SITE(139889)); truthy(t223573) ? t223573 : Value(0.0); })); })) * num(k_89919)) + small10_89928) : 0.0);
(void)({ const double t223576 = (truthy(get(self, NM(2022), SITE(139895))) ? (truthy(get(get(self, NM(2022), SITE(139893)), NM(6), SITE(139894))) ? (num(lengthOf(get(({ Value t223575 = G.ART_1168; element(t223575, get(self, NM(92), SITE(139890))); }), NM(557), SITE(139891)), SITE(139892))) - 1.0) : 0.0) : (-1.0)); set(o_89926, NM(618), Value(t223576), SITE(139896)); t223576; });
(void)({ const double t223578 = (truthy(({ const Value t223577 = get(self, NM(2022), SITE(139898)); !truthy(t223577) ? t223577 : Value(on13_89922); })) ? (num(get(p_89920, NM(3292), SITE(139897))) * 0.5) : 0.0); set(o_89926, NM(1099), Value(t223578), SITE(139899)); t223578; });
(void)({ const Value t223584 = (!on13_89922 ? Value(0.0) : (truthy(c2_89921) ? Value((num(get(p_89920, NM(152), SITE(139900))) * 0.5)) : ({ Value t223583 = ({ Value t223580 = get(p_89920, NM(152), SITE(139901)); add(t223580, Value(({ Value t223579 = get(p_89920, NM(2161), SITE(139902)); (num(t223579) / num(get(self, NM(1100), SITE(139903)))); }))); }); add(t223583, Value((truthy(get(self, NM(2022), SITE(139908))) ? ({ double t223582 = ({ double t223581 = (truthy(get(get(self, NM(2022), SITE(139904)), NM(6), SITE(139905))) ? (-1.0) : 1.0); (t223581 * num(get(p_89920, NM(3292), SITE(139906)))); }); (t223582 / num(get(self, NM(1100), SITE(139907)))); }) : 0.0))); }))); set(o_89926, NM(152), t223584, SITE(139909)); t223584; });
(void)({ const Value t223585 = get(p_89920, NM(521), SITE(139910)); set(o_89926, NM(521), t223585, SITE(139911)); t223585; });
(void)({ const Value t223586 = get(p_89920, NM(450), SITE(139912)); set(o_89926, NM(1105), t223586, SITE(139913)); t223586; });
(void)({ const Value t223587 = get(self, NM(1104), SITE(139914)); set(o_89926, NM(1104), t223587, SITE(139915)); t223587; });
if (less(get(self, NM(1104), SITE(139916)), Value(0.0), 1)) {
(void)({ const Value t223588 = o_89926; const Value t223590 = get(t223588, NM(152), SITE(139917)); const double t223591 = (num(t223590) - 0.055); set(t223588, NM(152), Value(t223591), SITE(139918)); t223591; });
}
(void)({ const Value t223592 = get(p_89920, NM(1085), SITE(139919)); set(o_89926, NM(1085), t223592, SITE(139920)); t223592; });
(void)({ const bool t223593 = less(get(t_89925, NM(515), SITE(139921)), Value(0.05), 1); set(o_89926, NM(515), Value(t223593), SITE(139922)); t223593; });
if (equal(get(self, NM(9), SITE(139923)), TX(8520))) {
{
(void)({ const Value t223594 = get(p_89920, NM(909), SITE(139924)); set(o_89926, NM(909), t223594, SITE(139925)); t223594; });
(void)({ const Value t223597 = (truthy(c2_89921) ? Value(0.0) : ({ const Value t223595[] = {Value(((num(({ const Value t223596 = get(t_89925, NM(28), SITE(139926)); truthy(t223596) ? t223596 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_4026, undefined, t223595, uint32_t(1)); })); set(o_89926, NM(510), t223597, SITE(139927)); t223597; });
(void)({ const Value t223598 = get(self, NM(985), SITE(139928)); set(o_89926, NM(985), t223598, SITE(139929)); t223598; });
}
}
(void)({ const Value t223600 = ({ const Value t223599[] = {get(self, NM(891), SITE(139930))}; call(G.worn_1127, undefined, t223599, uint32_t(1)); }); set(o_89926, NM(237), t223600, SITE(139931)); t223600; });
(void)({ const Value t223601 = null; set(o_89926, NM(256), t223601, SITE(139932)); t223601; });
if (truthy(look7_89917)) {
(void)({ const Value t223602 = global(NM(2), SITE(139933)); ({ const Value t223603[] = {o_89926, look7_89917}; invoke(t223602, NM(406), SITE(139934), t223603, uint32_t(2)); }); });
}
if (({ Value t223604 = get(o_89926, NM(438), SITE(139935)); !equal(t223604, ({ 0.0; undefined; })); })) {
{
Value w_89932 = ({ const Value t223605 = get(o_89926, NM(1109), SITE(139936)); truthy(t223605) ? t223605 : Value(0.0); });
(void)({ const Value t223606 = (truthy(get(self, NM(2044), SITE(139938))) ? w_89932 : get(o_89926, NM(438), SITE(139937))); set(o_89926, NM(1108), t223606, SITE(139939)); t223606; });
if (equal(get(self, NM(2044), SITE(139940)), Value(1.0))) {
(void)({ const Value t223607 = get(o_89926, NM(438), SITE(139941)); set(o_89926, NM(1109), t223607, SITE(139942)); t223607; });
}
}
}
(void)({ const Value t223610 = (truthy(get(o_89926, NM(256), SITE(139948))) ? ({ const Value t223608 = o_89926; ({ const Value t223609[] = {get(get(o_89926, NM(237), SITE(139943)), NM(110), SITE(139944))}; invoke(t223608, NM(256), SITE(139945), t223609, uint32_t(1)); }); }) : get(get(o_89926, NM(237), SITE(139946)), NM(110), SITE(139947))); set(self, NM(1003), t223610, SITE(139949)); t223610; });
(void)({ const Value t223611 = get(o_89926, NM(256), SITE(139950)); set(self, NM(256), t223611, SITE(139951)); t223611; });
(void)({ const Value t223613 = ({ const Value t223612 = look7_89917; !truthy(t223612) ? t223612 : get(look7_89917, NM(204), SITE(139952)); }); set(self, NM(3356), t223613, SITE(139953)); t223613; });
if (truthy(get(self, NM(226), SITE(139954)))) {
{
Value q2_89933 = get(self, NM(226), SITE(139955));
(void)({ const bool t223614 = less(get(q2_89933, NM(515), SITE(139956)), Value(0.05), 1); set(o_89926, NM(515), Value(t223614), SITE(139957)); t223614; });
(void)({ const bool t223615 = (less(get(q2_89933, NM(429), SITE(139958)), Value(0.05), 1) || less(get(q2_89933, NM(407), SITE(139959)), Value(0.05), 1)); set(o_89926, NM(26), Value(t223615), SITE(139960)); t223615; });
}
}
if (((((!truthy(c2_89921) || less(get(c2_89921, NM(166), SITE(139961)), Value(0.02), 0)) || equal(get(self, NM(9), SITE(139962)), TX(1217))) || equal(get(self, NM(9), SITE(139963)), TX(8520))) || equal(get(self, NM(9), SITE(139964)), TX(3744)))) {
{
if (truthy(({ Value t223616 = G.OUT2_1423; element(t223616, get(self, NM(891), SITE(139965))); }))) {
(void)({ const Value t223617 = self; ({ const Value t223618[] = {x_89915, ox_89923, Value((num(y_89924) - dy_89929)), k_89919, o_89926, look7_89917}; invoke(t223617, NM(3358), SITE(139966), t223618, uint32_t(6)); }); });
}
(void)({ Value t223619 = get(self, NM(92), SITE(139967)); f1587(x_89915, t223619, ox_89923, Value((num(y_89924) - dy_89929)), k_89919, o_89926); });
}
} else {
(void)({ const Value t223620 = self; ({ const Value t223621[] = {x_89915, ox_89923, y_89924, k_89919, c2_89921, o_89926}; invoke(t223620, NM(1423), SITE(139968), t223621, uint32_t(6)); }); });
}
(void)({ const Value t223622 = x_89915; invoke(t223622, NM(61), SITE(139969), nullptr, uint32_t(0)); });
if (on13_89922) {
{
(void)({ const Value t223623 = x_89915; invoke(t223623, NM(54), SITE(139970), nullptr, uint32_t(0)); });
(void)({ const Value t223624 = self; ({ const Value t223625[] = {x_89915, v_89916, ox_89923, y_89924, k_89919}; invoke(t223624, NM(3359), SITE(139971), t223625, uint32_t(5)); }); });
(void)({ const Value t223626 = x_89915; invoke(t223626, NM(61), SITE(139972), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line 137198
Value w15582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_91037 = c[0]; Value e_91038 = c[1]; Value y_91039 = c[2]; 
Value x_91040 = (truthy(({ const Value t226617 = ({ const Value t226615 = get(get(global(NM(31), SITE(142822)), NM(32), SITE(142823)), NM(43), SITE(142824)); ({ const Value t226616[] = {TX(4853)}; invoke(t226615, NM(2300), SITE(142825), t226616, uint32_t(1)); }); }); !truthy(t226617) ? t226617 : get(self, NM(1454), SITE(142826)); })) ? Value(({ double t226614 = (num(e_91038) - 210.0); Jmin(t226614, num(({ const Value t226612 = get(self, NM(1454), SITE(142820)); ({ const Value t226613[] = {l_91037, Value((num(y_91039) - 17.0)), e_91038, y_91039}; invoke(t226612, NM(450), SITE(142821), t226613, uint32_t(4)); }); }))); })) : l_91037);
return made(SHAPE(2170), {x_91040, Value((num(e_91038) - num(x_91040))), y_91039});
}
// map 137212
Value w15585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91051 = c[0]; Value w_91052 = c[1]; Value H6_91053 = c[2]; Value end_91054 = c[3]; Value FIN_91055 = c[4]; Value t_91056 = c[5]; Value rival_91057 = c[6]; Value air_91058 = c[7]; 
double P14_91059 = 6.0; double W8_91060 = ((num(w_91052) - (P14_91059 * 2.0)) - 4.0); Value ys_91062 = (truthy(air_91058) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_91053) * 0.42)), Value(({ double t226656 = (num(H6_91053) * 0.72); Jmin(t226656, (num(H6_91053) - 17.0)); }))}));
if (truthy(air_91058)) {
{
(void)({ const Value t226657 = TX(1854); set(x_91051, NM(55), t226657, SITE(142875)); t226657; });
(void)({ const double t226658 = 5.0; set(x_91051, NM(56), Value(t226658), SITE(142876)); t226658; });
}
}
(void)({ const Value t226660 = ({ const Value t226659[] = {Value(11.0)}; call(G.F_115, undefined, t226659, uint32_t(1)); }); set(x_91051, NM(48), t226660, SITE(142877)); t226660; });
double free4_91063 = 1000000000.0;
(void)({ const Value t226661 = TX(34); set(x_91051, NM(52), t226661, SITE(142878)); t226661; });
for (Walk t226662(({ const Value t226667 = ({ const Value t226665 = ({ Arr* t226664 = array(2); t226664->push(listed({TX(26), Value(0.0)})); spread(t226664, G.SPLITS_112); Value{t226664}; }); ({ const Value t226666[] = {Value(function(w15587, "", 1, {FIN_91055}, 2))}; invoke(t226665, NM(4), SITE(142879), t226666, uint32_t(1)); }); }); invoke(t226667, NM(187), SITE(142880), nullptr, uint32_t(0)); })); t226662.next();) { const Value t226663 = listOf(t226662.now()); Value n3_91068 = element(t226663, 0.0); Value m3_91069 = element(t226663, 1.0);
{
bool last3_91070 = (std::fabs((num(m3_91069) - num(FIN_91055))) < 3.0);
(void)({ const Value t226668 = (last3_91070 ? get(G.C_114, NM(60), SITE(142881)) : (truthy(air_91058) ? TX(13605) : get(G.C_114, NM(1481), SITE(142882)))); set(x_91051, NM(49), t226668, SITE(142883)); t226668; });
(void)({ const Value t226669 = x_91051; ({ const Value t226670[] = {Value(f15586(m3_91069, P14_91059, FIN_91055, end_91054, W8_91060)), Value(({ Value t226671 = element(ys_91062, 0.0); (num(t226671) - (truthy(air_91058) ? 4.0 : 7.0)); })), Value((last3_91070 ? 2.0 : 1.0)), Value(({ double t226673 = ({ Value t226672 = element(ys_91062, 1.0); (num(t226672) - num(element(ys_91062, 0.0))); }); (t226673 + (truthy(air_91058) ? 8.0 : 14.0)); }))}; invoke(t226669, NM(243), SITE(142884), t226670, uint32_t(4)); }); });
if (truthy(({ const bool t226675 = (({ double t226674 = f15586(m3_91069, P14_91059, FIN_91055, end_91054, W8_91060); (t226674 < free4_91063); }) && (f15586(m3_91069, P14_91059, FIN_91055, end_91054, W8_91060) > 22.0)); !t226675 ? Value(t226675) : n3_91068; }))) {
{
(void)({ const Value t226676 = (truthy(air_91058) ? get(G.C_114, NM(59), SITE(142885)) : get(G.C_114, NM(218), SITE(142886))); set(x_91051, NM(49), t226676, SITE(142887)); t226676; });
(void)({ const Value t226677 = x_91051; ({ const Value t226678[] = {n3_91068, Value(f15586(m3_91069, P14_91059, FIN_91055, end_91054, W8_91060)), Value((truthy(air_91058) ? 10.0 : 11.0))}; invoke(t226677, NM(53), SITE(142888), t226678, uint32_t(3)); }); });
(void)(free4_91063 = (f15586(m3_91069, P14_91059, FIN_91055, end_91054, W8_91060) - 58.0));
}
}
}
}
(void)({ const Value t226679 = TX(35); set(x_91051, NM(52), t226679, SITE(142889)); t226679; });
(void)({ const Value t226680 = ys_91062; ({ const Value t226681[] = {Value(function(w15588, "", 2, {air_91058, x_91051, FIN_91055, end_91054, Value(P14_91059), Value(W8_91060)}, 2))}; invoke(t226680, NM(12), SITE(142890), t226681, uint32_t(1)); }); });
(void)({ const Value t226682 = get(G.C_114, NM(1080), SITE(142891)); set(x_91051, NM(49), t226682, SITE(142892)); t226682; });
(void)({ const Value t226683 = x_91051; ({ const Value t226684[] = {Value(f15586(end_91054, P14_91059, FIN_91055, end_91054, W8_91060)), Value(({ Value t226685 = element(ys_91062, 0.0); (num(t226685) - (truthy(air_91058) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t226687 = ({ Value t226686 = element(ys_91062, 1.0); (num(t226686) - num(element(ys_91062, 0.0))); }); (t226687 + (truthy(air_91058) ? 8.0 : 14.0)); }))}; invoke(t226683, NM(243), SITE(142893), t226684, uint32_t(4)); }); });

if (truthy(rival_91057)) {
(void)({ Value t226688 = get(rival_91057, NM(1730), SITE(142894)); Value t226689 = element(ys_91062, 0.0); f15589(t226688, t226689, (truthy(air_91058) ? TX(13606) : TX(13607)), undefined, x_91051, P14_91059, FIN_91055, end_91054, W8_91060); });
}
(void)({ Value t226691 = ({ const Value t226690 = get(t_91056, NM(1730), SITE(142895)); truthy(t226690) ? t226690 : Value(0.0); }); Value t226692 = element(ys_91062, 1.0); f15589(t226691, t226692, get(G.C_114, NM(60), SITE(142896)), Value(true), x_91051, P14_91059, FIN_91055, end_91054, W8_91060); });
double left_91065 = (equal(get(t_91056, NM(1731), SITE(142899)), Value(3.0)) ? (num(end_91054) - num(get(t_91056, NM(1730), SITE(142897)))) : (num(FIN_91055) - num(get(t_91056, NM(1730), SITE(142898)))));
if ((equal(get(t_91056, NM(1731), SITE(142900)), Value(2.0)) || equal(get(t_91056, NM(1731), SITE(142901)), Value(3.0)))) {
{
(void)({ const Value t226694 = ({ const Value t226693[] = {Value((truthy(air_91058) ? 13.0 : 12.0)), Value((truthy(air_91058) ? 600.0 : 500.0))}; call(G.F_115, undefined, t226693, uint32_t(2)); }); set(x_91051, NM(48), t226694, SITE(142902)); t226694; });
(void)({ const Value t226695 = ((equal(get(t_91056, NM(1731), SITE(142906)), Value(3.0)) && (left_91065 < 80.0)) ? get(G.C_114, NM(1080), SITE(142903)) : (truthy(air_91058) ? get(G.C_114, NM(60), SITE(142904)) : get(G.C_114, NM(218), SITE(142905)))); set(x_91051, NM(49), t226695, SITE(142907)); t226695; });
(void)({ const Value t226696 = TX(32); set(x_91051, NM(52), t226696, SITE(142908)); t226696; });
(void)({ const Value t226697 = x_91051; ({ const Value t226698[] = {glue({({ const Value t226699 = Value(Jmax(0.0, left_91065)); ({ const Value t226700[] = {Value(0.0)}; invoke(t226699, NM(157), SITE(142909), t226700, uint32_t(1)); }); }), TX(13608), (equal(get(t_91056, NM(1731), SITE(142910)), Value(3.0)) ? TX(13609) : TX(13610))}), Value(({ double t226701 = f15586((equal(get(t_91056, NM(1731), SITE(142911)), Value(3.0)) ? end_91054 : FIN_91055), P14_91059, FIN_91055, end_91054, W8_91060); (t226701 - (equal(get(t_91056, NM(1731), SITE(142912)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_91058) ? 43.0 : (num(H6_91053) - 1.0)))}; invoke(t226697, NM(53), SITE(142913), t226698, uint32_t(3)); }); });
(void)({ const Value t226702 = TX(35); set(x_91051, NM(52), t226702, SITE(142914)); t226702; });
}
}
(void)({ const Value t226703 = TX(2364); set(x_91051, NM(55), t226703, SITE(142915)); t226703; });
(void)({ const double t226704 = 0.0; set(x_91051, NM(56), Value(t226704), SITE(142916)); t226704; });
return undefined;
}
// function 137664
Value w15669(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_91205 = c.fn->held_()[0]; const Value t_91211 = c.fn->held_()[1];  Value e_91243 = c[0]; 
Value u_91244 = ({ const Value t227228 = get(e_91243, NM(3419), SITE(143424)); ({ const Value t227229[] = {TX(13723)}; invoke(t227228, NM(3420), SITE(143425), t227229, uint32_t(1)); }); });
if (truthy(u_91244)) {
{
(void)({ const Value t227230 = get(self, NM(3402), SITE(143426)); ({ const Value t227231[] = {i_91205, Value(num(get(get(u_91244, NM(2316), SITE(143427)), NM(972), SITE(143428))))}; invoke(t227230, NM(237), SITE(143429), t227231, uint32_t(2)); }); });
(void)({ const Value t227234 = ({ const Value t227232 = get(self, NM(212), SITE(143430)); ({ const Value t227233[] = {TX(13723)}; invoke(t227232, NM(2327), SITE(143431), t227233, uint32_t(1)); }); }); ({ const Value t227235[] = {Value(function(w15670, "", 1, {u_91244}, 2))}; invoke(t227234, NM(12), SITE(143432), t227235, uint32_t(1)); }); });
(void)({ Value t227240 = ({ const Value t227237 = get(self, NM(212), SITE(143434)); ({ const Value t227238[] = {TX(13724)}; invoke(t227237, NM(2324), SITE(143435), t227238, uint32_t(1)); }); }); ({ const Value t227239 = get(({ const Value t227236[] = {i_91205}; call(G.worn_1127, undefined, t227236, uint32_t(1)); }), NM(97), SITE(143433)); set(t227240, NM(2267), t227239, SITE(143436)); t227239; }); });
(void)({ const Value t227241 = self; invoke(t227241, NM(91), SITE(143437), nullptr, uint32_t(0)); });
Value c3_91247 = ({ const Value t227242 = get(self, NM(73), SITE(143438)); ({ const Value t227243[] = {glue({TX(13725), i_91205, TX(13726)})}; invoke(t227242, NM(2324), SITE(143439), t227243, uint32_t(1)); }); });
if (truthy(c3_91247)) {
(void)f4569(c3_91247, i_91205, made(SHAPE(670), {Value(17.0), get(G.C_114, NM(60), SITE(143440))}));
}
return undefined;
}
}
Value k_91245 = ({ Value t227245; t227245 = ({ const Value t227246 = get(get(e_91243, NM(3419), SITE(143441)), NM(2316), SITE(143442)); if (t227246.none()) goto L227244; get(t227246, NM(104), SITE(143443)); }); L227244: t227245; });
if (!looseEqual(k_91245, null)) {
{
(void)({ const double t227247 = num(k_91245); set(t_91211, NM(729), Value(t227247), SITE(143444)); t227247; });
(void)({ const Value t227248 = self; invoke(t227248, NM(54), SITE(143445), nullptr, uint32_t(0)); });
(void)({ const Value t227251 = ({ const Value t227249 = get(self, NM(212), SITE(143446)); ({ const Value t227250[] = {TX(13727)}; invoke(t227249, NM(2327), SITE(143447), t227250, uint32_t(1)); }); }); ({ const Value t227252[] = {Value(function(w15671, "", 1, {k_91245}, 2))}; invoke(t227251, NM(12), SITE(143448), t227252, uint32_t(1)); }); });
(void)({ Value t227256 = ({ const Value t227253 = get(self, NM(212), SITE(143449)); ({ const Value t227254[] = {TX(13728)}; invoke(t227253, NM(2324), SITE(143450), t227254, uint32_t(1)); }); }); ({ const Value t227255 = element(element(G.TYRES_4158, k_91245), 1.0); set(t227256, NM(2267), t227255, SITE(143451)); t227255; }); });
return undefined;
}
}
Value x_91246 = ({ Value t227258; t227258 = get(({ const Value t227262 = ({ const Value t227259 = get(e_91243, NM(3419), SITE(143452)); const Value t227260 = get(t227259, NM(3420), SITE(143453)); if (t227260.none()) goto L227257; ({ const Value t227261[] = {TX(13729)}; call(t227260, t227259, t227261, uint32_t(1)); }); }); if (t227262.none()) goto L227257; get(t227262, NM(2316), SITE(143454)); }), NM(0), SITE(143455)); L227257: t227258; });
if (!truthy(x_91246)) {
return undefined;
}
if (equal(x_91246, TX(8508))) {
return ({ const Value t227263 = self; invoke(t227263, NM(3436), SITE(143456), nullptr, uint32_t(0)); });
}
if (((equal(x_91246, TX(2186)) || equal(x_91246, TX(2686))) || equal(x_91246, TX(15)))) {
(void)({ const Value t227264 = get(self, NM(3402), SITE(143457)); ({ const Value t227265[] = {x_91246}; invoke(t227264, NM(900), SITE(143458), t227265, uint32_t(1)); }); });
}
if (equal(x_91246, TX(13730))) {
{
(void)({ const Value t227266 = get(self, NM(3402), SITE(143459)); invoke(t227266, NM(2196), SITE(143460), nullptr, uint32_t(0)); });
(void)({ const Value t227267 = TX(13731); set(get(e_91243, NM(3419), SITE(143461)), NM(2267), t227267, SITE(143462)); t227267; });
}
}
if (equal(x_91246, TX(4657))) {
{
(void)({ const Value t227268 = get(get(self, NM(3402), SITE(143463)), NM(1498), SITE(143464)); ({ const Value t227269[] = {add(TX(13732), i_91205), null}; invoke(t227268, NM(162), SITE(143465), t227269, uint32_t(2)); }); });
(void)({ const Value t227270 = get(get(self, NM(3402), SITE(143466)), NM(1498), SITE(143467)); ({ const Value t227271[] = {add(TX(13632), i_91205), null}; invoke(t227270, NM(162), SITE(143468), t227271, uint32_t(2)); }); });
(void)({ const Value t227272 = get(self, NM(3402), SITE(143469)); invoke(t227272, NM(3423), SITE(143470), nullptr, uint32_t(0)); });
(void)({ const Value t227273 = self; ({ const Value t227274[] = {i_91205}; invoke(t227273, NM(350), SITE(143471), t227274, uint32_t(1)); }); });
}
}
if (equal(x_91246, TX(2877))) {
(void)({ const Value t227275 = get(self, NM(3402), SITE(143472)); ({ const Value t227276[] = {TX(2877)}; invoke(t227275, NM(3437), SITE(143473), t227276, uint32_t(1)); }); });
}
return undefined;
}
// side 137732
Value w15676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t227306 = c[0]; if (t227306.undef()) t227306 = ({ const Value t227307 = get(self, NM(212), SITE(143506)); ({ const Value t227308[] = {TX(13739)}; invoke(t227307, NM(2324), SITE(143507), t227308, uint32_t(1)); }); }); Value el2_91259 = t227306; Value t227309 = c[1]; if (t227309.undef()) t227309 = get(self, NM(92), SITE(143508)); Value i_91260 = t227309; 
Value p_91261 = ({ const Value t227310 = el2_91259; !truthy(t227310) ? t227310 : f4569(el2_91259, i_91260, made(SHAPE(2190), {Value(50.0), Value(true), Value(function(w15677, "again", 0, {self}, 2))})); });
if (!truthy(p_91261)) {
return undefined;
}
const Value t227311 = p_91261; needObject(t227311); Value x_91262 = get(t227311, NM(0), SITE(143509)); Value k_91263 = get(t227311, NM(117), SITE(143510)); Value w_91264 = get(t227311, NM(30), SITE(143511)); Value h4_91265 = get(t227311, NM(167), SITE(143512)); Value a2_91266 = get(t227311, NM(75), SITE(143513)); Value q2_91267 = get(t227311, NM(529), SITE(143514)); Value l_91268 = get(t227311, NM(168), SITE(143515)); double x02_91269 = ({ double t227312 = ((num(w_91264) - ((num(q2_91267) - num(l_91268)) * num(k_91263))) / 2.0); (t227312 - (num(l_91268) * num(k_91263))); }); double y_91270 = (num(h4_91265) - 19.0); bool ft_91271 = less(get(G.U_107, NM(117), SITE(143516)), Value(1.0), 0);
(void)({ const Value t227313 = get(G.C_114, NM(1481), SITE(143517)); set(x_91262, NM(140), t227313, SITE(143518)); t227313; });
double A3_91273 = (x02_91269 + (num(get(element(get(a2_91266, NM(557), SITE(143519)), 0.0), NM(0), SITE(143520))) * num(k_91263))); double B12_91274 = (x02_91269 + (num(get(({ Value t227314 = get(a2_91266, NM(557), SITE(143521)); element(t227314, (num(lengthOf(get(a2_91266, NM(557), SITE(143522)), SITE(143523))) - 1.0)); }), NM(0), SITE(143524))) * num(k_91263)));
(void)({ const double t227315 = 1.0; set(x_91262, NM(144), Value(t227315), SITE(143525)); t227315; });
if ((B12_91274 > A3_91273)) {
{
(void)({ const Value t227316 = x_91262; invoke(t227316, NM(141), SITE(143526), nullptr, uint32_t(0)); });
for (Walk t227317(listed({Value(A3_91273), Value(B12_91274)})); t227317.next();) { Value p2_91279 = t227317.now();
{
(void)({ const Value t227318 = x_91262; ({ const Value t227319[] = {p2_91279, Value((y_91270 + 3.0))}; invoke(t227318, NM(148), SITE(143527), t227319, uint32_t(2)); }); });
(void)({ const Value t227320 = x_91262; ({ const Value t227321[] = {p2_91279, Value((y_91270 + 14.0))}; invoke(t227320, NM(147), SITE(143528), t227321, uint32_t(2)); }); });
}
}
(void)({ const Value t227322 = x_91262; ({ const Value t227323[] = {Value(A3_91273), Value((y_91270 + 9.0))}; invoke(t227322, NM(148), SITE(143529), t227323, uint32_t(2)); }); });
(void)({ const Value t227324 = x_91262; ({ const Value t227325[] = {Value(B12_91274), Value((y_91270 + 9.0))}; invoke(t227324, NM(147), SITE(143530), t227325, uint32_t(2)); }); });
(void)({ const Value t227326 = x_91262; invoke(t227326, NM(145), SITE(143531), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227328 = ({ const Value t227327[] = {Value(12.0)}; call(G.F_115, undefined, t227327, uint32_t(1)); }); set(x_91262, NM(48), t227328, SITE(143532)); t227328; });
(void)({ const Value t227329 = TX(34); set(x_91262, NM(52), t227329, SITE(143533)); t227329; });
Value s2_91275 = f15678(Value(std::fabs(({ Value t227331 = get(({ Value t227330 = get(a2_91266, NM(557), SITE(143534)); element(t227330, (num(lengthOf(get(a2_91266, NM(557), SITE(143535)), SITE(143536))) - 1.0)); }), NM(0), SITE(143537)); (num(t227331) - num(get(element(get(a2_91266, NM(557), SITE(143538)), 0.0), NM(0), SITE(143539)))); }))), ft_91271); Value tw_91276 = add(get(({ const Value t227332 = x_91262; ({ const Value t227333[] = {s2_91275}; invoke(t227332, NM(50), SITE(143540), t227333, uint32_t(1)); }); }), NM(51), SITE(143541)), Value(10.0));
if ((B12_91274 > A3_91273)) {
{
(void)({ const Value t227334 = x_91262; ({ const Value t227335[] = {Value((((A3_91273 + B12_91274) / 2.0) - (num(tw_91276) / 2.0))), Value((y_91270 + 2.0)), tw_91276, Value(15.0)}; invoke(t227334, NM(1746), SITE(143542), t227335, uint32_t(4)); }); });
(void)({ const Value t227336 = get(G.C_114, NM(218), SITE(143543)); set(x_91262, NM(49), t227336, SITE(143544)); t227336; });
(void)({ const Value t227337 = x_91262; ({ const Value t227338[] = {s2_91275, Value(((A3_91273 + B12_91274) / 2.0)), Value((y_91270 + 13.0))}; invoke(t227337, NM(53), SITE(143545), t227338, uint32_t(3)); }); });
}
}
(void)({ const Value t227339 = get(G.C_114, NM(218), SITE(143546)); set(x_91262, NM(49), t227339, SITE(143547)); t227339; });
(void)({ const Value t227340 = TX(32); set(x_91262, NM(52), t227340, SITE(143548)); t227340; });
(void)({ const Value t227341 = x_91262; ({ const Value t227342[] = {glue({f15678(lengthOf(a2_91266, SITE(143549)), ft_91271), TX(13740)}), Value((num(w_91264) - 4.0)), Value(12.0)}; invoke(t227341, NM(53), SITE(143550), t227342, uint32_t(3)); }); });
(void)({ const Value t227343 = TX(35); set(x_91262, NM(52), t227343, SITE(143551)); t227343; });
Value c2_91277 = element(get(get(self, NM(3402), SITE(143552)), NM(1376), SITE(143553)), i_91260);
if (truthy(get(c2_91277, NM(374), SITE(143554)))) {
(void)({ const Value t227344 = x_91262; ({ const Value t227345[] = {get(c2_91277, NM(374), SITE(143555)), Value(4.0), Value(12.0)}; invoke(t227344, NM(53), SITE(143556), t227345, uint32_t(3)); }); });
}
return undefined;
}
// function 138696
Value w15750(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_91490 = c[0]; 
return Value(((num(get(self, NM(104), SITE(144485))) - num(t_91490)) < 60.0));
}
// function 139085
Value w15813(const Call& c) { (void)c;     Value e_91681 = c[0]; 
return Value(({ double t229013 = (({ double t229012 = ({ Value t229009 = ({ const Value t229005 = e_91681; ({ const Value t229006[] = {TX(1836), TX(1782), TX(47)}; invoke(t229005, NM(6), SITE(145169), t229006, uint32_t(3)); }); }); (num(t229009) * num(({ const Value t229007 = e_91681; ({ const Value t229008[] = {Value((-4.0)), Value(2.0)}; invoke(t229007, NM(357), SITE(145170), t229008, uint32_t(2)); }); }))); }); (t229012 * num(add(({ const Value t229010 = e_91681; ({ const Value t229011[] = {Value(60.0), Value(200.0)}; invoke(t229010, NM(374), SITE(145171), t229011, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t229013 * double(less(get(e_91681, NM(167), SITE(145172)), Value(2000.0), 0))); }));
}
// function 139185
Value w15907(const Call& c) { (void)c;     Value e_91775 = c[0]; 
return Value((({ Value t229702 = ({ Value t229699 = ({ const Value t229695 = e_91775; ({ const Value t229696[] = {TX(175), TX(40)}; invoke(t229695, NM(6), SITE(145508), t229696, uint32_t(2)); }); }); add(t229699, Value((0.5 * num(({ const Value t229697 = e_91775; ({ const Value t229698[] = {Value(500.0)}; invoke(t229697, NM(183), SITE(145509), t229698, uint32_t(1)); }); }))))); }); (num(t229702) * num(({ Value t229701 = ({ Value t229700 = get(e_91775, NM(300), SITE(145510)); add(t229700, get(e_91775, NM(3535), SITE(145511))); }); add(t229701, Value((0.1 * num(get(e_91775, NM(231), SITE(145512)))))); }))); }) * 1.1));
}
// function 139190
Value w15912(const Call& c) { (void)c;     Value e_91780 = c[0]; 
return Value((({ Value t229731 = ({ const Value t229726 = e_91780; ({ const Value t229727[] = {TX(3220), TX(175), TX(40)}; invoke(t229726, NM(6), SITE(145524), t229727, uint32_t(3)); }); }); (num(t229731) * num(({ Value t229730 = ({ const Value t229728 = e_91780; ({ const Value t229729[] = {Value((-3.0)), Value(2.0)}; invoke(t229728, NM(357), SITE(145525), t229729, uint32_t(2)); }); }); add(t229730, Value((0.08 * num(get(e_91780, NM(300), SITE(145526)))))); }))); }) * 0.8));
}
// function 139277
Value w15995(const Call& c) { Globals& G = *now_; (void)c;     Value e_91863 = c[0]; 
return Value(({ double t230368 = ({ double t230365 = ({ Value t230363 = ({ const Value t230360[] = {e_91863, TX(1857), TX(7004)}; call(G.at12_4200, undefined, t230360, uint32_t(3)); }); (num(t230363) * num(({ const Value t230361 = e_91863; ({ const Value t230362[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t230361, NM(374), SITE(145811), t230362, uint32_t(3)); }); }))); }); (t230365 * num(({ const Value t230364[] = {get(e_91863, NM(84), SITE(145812)), Value(23.0), Value(27.0)}; call(G.up3_4198, undefined, t230364, uint32_t(3)); }))); }); (t230368 * num(({ const Value t230366 = e_91863; ({ const Value t230367[] = {Value(16.0), Value(28.0)}; invoke(t230366, NM(357), SITE(145813), t230367, uint32_t(2)); }); }))); }));
}
// function 139307
Value w16014(const Call& c) { Globals& G = *now_; (void)c;     Value e_91885 = c[0]; 
return Value(({ Value t230425 = get(e_91885, NM(828), SITE(145847)); (num(t230425) * num(({ const Value t230423 = ({ const Value t230422[] = {Value(8.6), Value(16.4)}; call(G.run6_4217, undefined, t230422, uint32_t(2)); }); ({ const Value t230424[] = {e_91885}; call(t230423, undefined, t230424, uint32_t(1)); }); }))); }));
}
// function 139703
Value w16197(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_92119 = c[0]; 
return ({ const Value t231808 = ({ Value t231806 = G.HOUSES_4228; element(t231806, get(i_92119, NM(149), SITE(146700))); }); !truthy(t231808) ? t231808 : Value((std::fabs(({ Value t231807 = get(i_92119, NM(64), SITE(146701)); (num(t231807) - num(get(self, NM(1730), SITE(146702)))); })) < 2600.0)); });
}
// far6 139727
Value w16201(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_92138 = c[0]; 
return Value(({ double t231874 = std::fabs(({ Value t231873 = get(r_92138, NM(0), SITE(146765)); (num(t231873) - num(get(self, NM(1730), SITE(146766)))); })); (t231874 > Jmax(420.0, (num(element(element(get(r_92138, NM(2150), SITE(146767)), 2.0), 1.0)) * 2.2))); }));
}
// scare 139871
Value w16224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92221 = c[0]; Value b_92222 = c[1]; Value t232170 = c[2]; if (t232170.undef()) t232170 = Value(1.0); Value k_92223 = t232170; 
(void)({ const Value t232172 = ({ Value t232171 = get(self, NM(104), SITE(147054)); add(t232171, Value((num(a2_92221) * num(k_92223)))); }); set(self, NM(2701), t232172, SITE(147055)); t232172; });
for (Walk t232173(get(self, NM(770), SITE(147056))); t232173.next();) { Value r_92224 = t232173.now();
{
double s2_92225 = (num(({ const Value t232174 = get(element(get(r_92224, NM(2150), SITE(147057)), 7.0), NM(3559), SITE(147058)); truthy(t232174) ? t232174 : Value(0.0); })) * num(k_92223));
if (!truthy(s2_92225)) {
continue;
}
double d_92226 = ({ double t232176 = ({ Value t232175 = get(r_92224, NM(0), SITE(147059)); (num(t232175) - num(get(self, NM(1730), SITE(147060)))); }); Jhypot(t232176, num(get(r_92224, NM(88), SITE(147061)))); }); Value near13_92227 = ({ const Value t232177[] = {Value((1.25 - (d_92226 / 520.0)))}; call(G.lim4_4219, undefined, t232177, uint32_t(1)); });
if (less(near13_92227, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t232179 = get(r_92224, NM(1341), SITE(147062)); !truthy(t232179) ? t232179 : Value(({ Value t232178 = get(get(r_92224, NM(1341), SITE(147063)), NM(484), SITE(147064)); less(t232178, get(self, NM(104), SITE(147065)), 1); })); }))) {
(void)({ const Value t232180 = get(self, NM(94), SITE(147066)); ({ const Value t232181[] = {get(r_92224, NM(1341), SITE(147067)), Value((0.25 + (0.5 * num(({ const Value t232182 = self; invoke(t232182, NM(1251), SITE(147068), nullptr, uint32_t(0)); })))))}; invoke(t232180, NM(926), SITE(147069), t232181, uint32_t(2)); }); });
}
(void)({ const double t232183 = 0.0; set(r_92224, NM(97), Value(t232183), SITE(147070)); t232183; });
(void)({ const double t232189 = ({ Value t232188 = get(r_92224, NM(474), SITE(147071)); Jmax(num(t232188), num(add(({ Value t232187 = get(self, NM(104), SITE(147072)); add(t232187, Value(({ double t232186 = (num(near13_92227) * s2_92225); (t232186 * num(add(a2_92221, Value(({ double t232185 = (num(b_92222) - num(a2_92221)); (t232185 * num(({ const Value t232184 = self; invoke(t232184, NM(1251), SITE(147073), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_92224, NM(474), Value(t232189), SITE(147074)); t232189; });
}
}
return undefined;
}
// function 140329
Value w16276(const Call& c) { (void)c;     Value v_92440 = c[0]; 
return Value((less(get(v_92440, NM(9), SITE(147780)), Value(10.0), 3) && less(get(v_92440, NM(9), SITE(147781)), Value(13.0), 2)));
}
// function 140608
Value w16305(const Call& c) { (void)c;   const Value H6_92536 = c.fn->held_()[0];  Value a2_92553 = c[0]; Value b_92554 = c[1]; 
return Value(({ Value t233390 = element(element(H6_92536, b_92554), 1.0); (num(t233390) - num(element(element(H6_92536, a2_92553), 1.0))); }));
}
// hush 140730
Value w16322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t233550(({ Arr* t233551 = array(1); spread(t233551, get(self, NM(1342), SITE(148371))); Value{t233551}; })); t233550.next();) { Value v_92603 = t233550.now();
(void)({ const Value t233552 = self; ({ const Value t233553[] = {v_92603, Value(0.15)}; invoke(t233552, NM(895), SITE(148372), t233553, uint32_t(2)); }); });
}
(void)({ const Value t233554 = Value(array()); set(self, NM(424), t233554, SITE(148373)); t233554; });
(void)({ const Value t233555 = self; ({ const Value t233556[] = {Value(0.15)}; invoke(t233555, NM(3584), SITE(148374), t233556, uint32_t(1)); }); });
for (Keys t233557(get(self, NM(261), SITE(148375))); t233557.next();) { Value k_92604 = t233557.now();
(void)({ const Value t233558 = self; ({ const Value t233559[] = {k_92604, Value(0.15)}; invoke(t233558, NM(3597), SITE(148376), t233559, uint32_t(2)); }); });
}
(void)({ const Value t233560 = null; set(self, NM(3581), t233560, SITE(148377)); t233560; });
(void)({ const Value t233561 = null; set(self, NM(74), t233561, SITE(148378)); t233561; });
(void)({ const Value t233562 = get(self, NM(1376), SITE(148379)); invoke(t233562, NM(161), SITE(148380), nullptr, uint32_t(0)); });
(void)({ const Value t233563 = get(self, NM(3583), SITE(148381)); invoke(t233563, NM(161), SITE(148382), nullptr, uint32_t(0)); });
(void)({ const Value t233564 = null; set(self, NM(1253), t233564, SITE(148383)); t233564; });
(void)({ const double t233565 = 0.0; set(self, NM(83), Value(t233565), SITE(148384)); t233565; });
(void)({ Value t233567; t233567 = ({ const Value t233568 = self; const Value t233569 = get(t233568, NM(1862), SITE(148385)); if (t233569.none()) goto L233566; ({ const Value t233570[] = {made(SHAPE(2267), {get(self, NM(104), SITE(148386)), Value(true)})}; call(t233569, t233568, t233570, uint32_t(1)); }); }); L233566: t233567; });
return undefined;
}
// lim6 141303
Value w16373(const Call& c) { (void)c;     Value v_92868 = c[0]; Value a2_92869 = c[1]; Value b_92870 = c[2]; 
return Value(Jmax(num(a2_92869), Jmin(num(b_92870), num(v_92868))));
}
// function 141660
Value w16424(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_93028 = c.fn->held_()[0];   
return ({ const Value t234929 = self; ({ Arr* t234930 = array(2); t234930->push(element(L3_93028, 1.0)); spread(t234930, element(L3_93028, 2.0)); const Value t234930r = invoke(t234929, NM(949), SITE(149672), t234930->a, uint32_t(t234930->n)); keep(t234930); t234930r; }); });
}
// function 141786
Value w16464(const Call& c) { (void)c;     Value c2_93123 = c[0]; 
return (equal(Value(kindOf(c2_93123)), TX(1737)) ? c2_93123 : get(c2_93123, NM(1), SITE(149876)));
}
// go4 144742
Value f16746(Value a2_94573, Value b_94574, double T4_94575, Value dt_94565) { 
double d_94576 = (num(b_94574) - num(a2_94573));
return ((std::fabs(d_94576) < 0.001) ? b_94574 : add(a2_94573, Value((d_94576 * (1.0 - std::exp(((-num(dt_94565)) / T4_94575)))))));
}
// level2 145162
Value w16790(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_94713 = c.fn->held_()[0]; const Value FUEL0_94751 = c.fn->held_()[1]; const Value t_94712 = c.fn->held_()[2];  Value X_94819 = c[0]; Value Y_94820 = c[1]; 
Value W8_94821 = get(({ const Value t240117 = x_94713; ({ const Value t240118[] = {FUEL0_94751}; invoke(t240117, NM(50), SITE(154676), t240118, uint32_t(1)); }); }), NM(51), SITE(154677));
(void)({ const Value t240119 = TX(14086); set(x_94713, NM(49), t240119, SITE(154678)); t240119; });
(void)({ const Value t240120 = x_94713; ({ const Value t240121[] = {X_94819, add(Y_94820, Value(4.0)), W8_94821, Value(2.5)}; invoke(t240120, NM(243), SITE(154679), t240121, uint32_t(4)); }); });
(void)({ const Value t240122 = TX(14085); set(x_94713, NM(49), t240122, SITE(154680)); t240122; });
(void)({ const Value t240123 = x_94713; ({ const Value t240124[] = {X_94819, add(Y_94820, Value(4.0)), Value((num(W8_94821) * num(({ const Value t240125[] = {Value(({ Value t240127 = get(t_94712, NM(2333), SITE(154681)); (num(t240127) / num(({ const Value t240126 = get(self, NM(2021), SITE(154682)); truthy(t240126) ? t240126 : get(t_94712, NM(2333), SITE(154683)); }))); }))}; call(G.clamp26_4337, undefined, t240125, uint32_t(1)); })))), Value(2.5)}; invoke(t240123, NM(243), SITE(154684), t240124, uint32_t(4)); }); });
return undefined;
}
// mix16 145335
Value w16808(const Call& c) { (void)c;     Value a2_94863 = c[0]; Value b_94864 = c[1]; Value u_94865 = c[2]; 
return add(a2_94863, Value(((num(b_94864) - num(a2_94863)) * num(u_94865))));
}
// function 145605
Value w16842(const Call& c) { Globals& G = *now_; (void)c;     Value b_94965 = c[0]; 
return ({ const Value t240642 = get(b_94965, NM(3681), SITE(155093)); truthy(t240642) ? t240642 : Value(({ Value t240641 = get(b_94965, NM(475), SITE(155094)); less(t240641, Value(G.ON_4361), 1); })); });
}
// on13 145776
Value f16862(double a2_95017, double b_95018, Box* s2_95011, Box* w_95012) { 
(void)(s2_95011->v = Value(Jmax(num(s2_95011->v), a2_95017)));
(void)(w_95012->v = Value(Jmax(num(w_95012->v), b_95018)));
return undefined;
}
// then 146611
Value w16916(const Call& c) { (void)c;     Value x_95092 = c[0]; Value k_95093 = c[1]; 
return (equal(k_95093, TX(14288)) ? listed({listed({TX(26), TX(14293)}), listed({TX(3058), TX(14294), TX(14176)}), listed({TX(26), TX(14295)})}) : listed({listed({TX(3058), TX(14296), TX(14287)}), listed({TX(26), TX(14297)})}));
}
// none 146830
Value w16984(const Call& c) { (void)c;      
return TX(14586);
}
// ask 146870
Value w16996(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(13764), TX(14613), TX(14614)}), listed({TX(50), TX(14615), TX(14616)})})});
}
// ask 146890
Value w17004(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(14627), listed({listed({TX(2860), TX(14628), glue({({ const Value t240950[] = {G.FOOT_4375}; call(G.cap2_4377, undefined, t240950, uint32_t(1)); }), TX(2700)})}), listed({TX(2467), TX(14426), TX(14629)})})});
}
// ask 146953
Value w17026(const Call& c) { Globals& G = *now_; (void)c;     Value x_95191 = c[0]; 
return listed({TX(26), listed({(truthy(({ const Value t240965[] = {x_95191}; call(G.know_4381, undefined, t240965, uint32_t(1)); })) ? listed({TX(2860), TX(14705), glue({({ const Value t240964[] = {G.FOOT_4375}; call(G.cap2_4377, undefined, t240964, uint32_t(1)); }), TX(2700)})}) : listed({TX(14706), TX(14707), TX(14708)})), listed({TX(2437), TX(14709), TX(14710)})})});
}
// tease 147126
Value w17063(const Call& c) { (void)c;      
return TX(14876);
}
// lines 147180
Value w17078(const Call& c) { Globals& G = *now_; (void)c;     Value x_95258 = c[0]; 
Value e_95259 = get(get(get(x_95258, NM(64), SITE(155545)), NM(1934), SITE(155546)), NM(65), SITE(155547));
return ({ Arr* t241029 = array(10); t241029->push(listed({TX(1383), TX(14938)})); t241029->push(listed({TX(26), TX(14939)})); t241029->push(listed({TX(2436), TX(14940), TX(14164)})); t241029->push(listed({TX(26), TX(14941)})); t241029->push(listed({TX(1383), TX(14942)})); spread(t241029, (equal(e_95259, TX(2866)) ? listed({listed({TX(26), TX(14943)}), listed({TX(26), TX(14944)}), listed({TX(2437), TX(14945), TX(14946)})}) : (equal(e_95259, TX(2382)) ? listed({listed({TX(26), TX(14947)}), listed({TX(2437), TX(14948), TX(14132)})}) : (equal(e_95259, TX(2867)) ? listed({listed({TX(26), TX(14949)}), listed({TX(26), TX(14950)}), listed({TX(2437), TX(14951), TX(14952)})}) : listed({listed({TX(26), TX(14953)}), listed({TX(26), TX(14954)}), listed({TX(2437), TX(14955), TX(13244)}), listed({TX(14139), TX(14956), TX(13542)})}))))); spread(t241029, (equal(get(get(x_95258, NM(166), SITE(155548)), NM(1932), SITE(155549)), TX(2862)) ? listed({listed({TX(26), TX(14957)})}) : (truthy(({ const Value t241030[] = {x_95258}; call(G.told2_4378, undefined, t241030, uint32_t(1)); })) ? listed({listed({TX(2863), TX(14958), TX(14959)})}) : Value(array())))); spread(t241029, (equal(get(get(x_95258, NM(768), SITE(155552)), NM(149), SITE(155553)), TX(15)) ? listed({listed({TX(14162), TX(14960), TX(14961)})}) : (equal(get(get(x_95258, NM(768), SITE(155550)), NM(149), SITE(155551)), TX(8209)) ? listed({listed({TX(14162), TX(14962), TX(14961)})}) : Value(array())))); t241029->push(listed({TX(1383), TX(14963)})); t241029->push(listed({TX(2437), TX(14964), TX(1346)})); Value{t241029}; });
}
// sum3 147573
Value w17149(const Call& c) { (void)c;     Value a2_95323 = c[0]; 
return ({ const Value t241081 = a2_95323; ({ const Value t241082[] = {Value(function(w17150, "", 2, {}, 2)), Value(0.0)}; invoke(t241081, NM(478), SITE(155680), t241082, uint32_t(2)); }); });
}
// function 148378
Value w17282(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_95579 = c.fn->held_()[0];  Value id2_95582 = c[0]; 
return ({ const Value t241541 = get(element(G.RIVALS_4455, id2_95582), NM(2008), SITE(155990)); ({ const Value t241542[] = {cls_95579}; invoke(t241541, NM(249), SITE(155991), t241542, uint32_t(1)); }); });
}
// ok 148438
Value w17298(const Call& c) { (void)c;     Value s2_95601 = c[0]; 
return Value((Jmod(num(get(s2_95601, NM(1849), SITE(156019))), 2.0) == 0.0));
}
// ok 148447
Value w17319(const Call& c) { (void)c;     Value s2_95613 = c[0]; 
return ({ const Value t241592 = get(s2_95613, NM(1376), SITE(156033)); ({ const Value t241593[] = {Value(function(w17320, "", 1, {s2_95613}, 2))}; invoke(t241592, NM(8), SITE(156034), t241593, uint32_t(1)); }); });
}
// function 148612
Value w17382(const Call& c) { (void)c;   const Value id_95670 = c.fn->held_()[0];  Value x_95676 = c[0]; 
return Value(({ Value t241732 = get(x_95676, NM(1), SITE(156149)); equal(t241732, Value(num(id_95670))); }));
}
// function 148993
Value w17427(const Call& c) { (void)c;   const Value keep4_95827 = c.fn->held_()[0];  Value c2_95831 = c[0]; 
return ({ const Value t242360 = get(c2_95831, NM(2037), SITE(156572)); truthy(t242360) ? t242360 : Value((equal(c2_95831, keep4_95827) && (f4795(keep4_95827) < 1500.0))); });
}
// roundPay 150017
Value w17505(const Call& c) { (void)c;     Value s2_96006 = c[0]; Value e_96007 = c[1]; 
double k_96008 = ({ Value t242974 = get(e_96007, NM(944), SITE(157112)); (num(t242974) - num(get(e_96007, NM(40), SITE(157113)))); });
return (truthy(({ const Value t242978 = ({ Value t242976; t242976 = ({ const Value t242977 = get(e_96007, NM(1969), SITE(157117)); if (t242977.none()) goto L242975; lengthOf(t242977, SITE(157118)); }); L242975: t242976; }); !truthy(t242978) ? t242978 : Value((k_96008 > 0.0)); })) ? glue({TX(15381), f17506(element(get(e_96007, NM(1969), SITE(157114)), (k_96008 - 1.0)), s2_96006, e_96007), TX(15382), f17506(element(get(e_96007, NM(1969), SITE(157115)), k_96008), s2_96006, e_96007), TX(2700), (truthy(get(e_96007, NM(1868), SITE(157116))) ? TX(15383) : TX(26))}) : TX(26));
}
// function 150455
Value w17536(const Call& c) { (void)c;   const Value s2_96055 = c.fn->held_()[0]; const Value x_96066 = c.fn->held_()[1];  Value r_96067 = c[0]; 
Value m3_96068 = f4888(s2_96055, get(x_96066, NM(117), SITE(157371)), r_96067);
return Value((!truthy(get(m3_96068, NM(835), SITE(157372))) || !truthy(({ const Value t243183 = regex(TX(15436), ""); ({ const Value t243184[] = {get(m3_96068, NM(835), SITE(157373))}; invoke(t243183, NM(196), SITE(157374), t243184, uint32_t(1)); }); }))));
}
// open 150690
Value w17684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96342 = c[0]; 
const Value t244338 = get(self, NM(3402), SITE(158552)); needObject(t244338); Value S37_96343 = get(t244338, NM(575), SITE(158553)); Value keepWear2_96344 = get(t244338, NM(3771), SITE(158554)); Value host4_96345 = get(t244338, NM(2135), SITE(158555));
(void)call(keepWear2_96344, undefined, nullptr, uint32_t(0));
(void)({ const Value t244339 = self; invoke(t244339, NM(2052), SITE(158556), nullptr, uint32_t(0)); });
(void)({ const Value t244340 = made(SHAPE(2459), {get(S37_96343, NM(92), SITE(158557)), get(S37_96343, NM(1001), SITE(158558)), get(S37_96343, NM(1321), SITE(158559)), get(S37_96343, NM(2279), SITE(158560)), get(S37_96343, NM(401), SITE(158561)), get(S37_96343, NM(1707), SITE(158562))}); set(self, NM(1363), t244340, SITE(158563)); t244340; });
(void)({ const Value t244342 = ({ Obj* t244341 = object(6); t244341->put(NM(3772), Value(0.0)); t244341->put(NM(2020), Value(0.0)); t244341->put(NM(2019), Value(0.0)); t244341->put(NM(1289), Value(0.0)); t244341->put(NM(97), Value(0.0)); copyInto(t244341, o_96342); Value{t244341}; }); set(S37_96343, NM(2253), t244342, SITE(158564)); t244342; });
(void)({ const Value t244343 = get(get(o_96342, NM(912), SITE(158565)), NM(92), SITE(158566)); set(S37_96343, NM(92), t244343, SITE(158567)); t244343; });
(void)({ const Value t244344 = ({ 0.0; undefined; }); set(S37_96343, NM(2272), t244344, SITE(158568)); t244344; });
(void)({ const Value t244345 = host4_96345; ({ const Value t244346[] = {TX(4596), made(SHAPE(58), {Value(false)})}; invoke(t244345, NM(2269), SITE(158569), t244346, uint32_t(2)); }); });
return undefined;
}
// fuel 150888
Value w17708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_96421 = c[0]; 
return Value(({ Value t244645 = get(({ const Value t244640[] = {get(({ Value t244641 = get(get(self, NM(3402), SITE(158949)), NM(1376), SITE(158950)); element(t244641, get(get(r_96421, NM(912), SITE(158951)), NM(92), SITE(158952))); }), NM(1151), SITE(158953))}; call(G.tankOf_113, undefined, t244640, uint32_t(1)); }), NM(260), SITE(158954)); Jmin(num(t244645), num(({ const Value t244644 = get(get(r_96421, NM(912), SITE(158955)), NM(420), SITE(158956)); !t244644.none() ? t244644 : Value((num(get(({ const Value t244642[] = {get(({ Value t244643 = get(get(self, NM(3402), SITE(158957)), NM(1376), SITE(158958)); element(t244643, get(get(r_96421, NM(912), SITE(158959)), NM(92), SITE(158960))); }), NM(1151), SITE(158961))}; call(G.tankOf_113, undefined, t244642, uint32_t(1)); }), NM(260), SITE(158962))) * 0.35)); }))); }));
}
// go 152206
Value w17859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96813 = c[0]; Value t245595 = c[1]; if (t245595.undef()) t245595 = Value(1.15); Value v_96814 = t245595; Value t245596 = c[2]; if (t245596.undef()) t245596 = Value(object()); Value o_96815 = t245596; 
if ((std::fabs((num(x_96813) - num(get(self, NM(0), SITE(160011))))) > 0.03)) {
{
(void)({ const Value t245597 = get(self, NM(117), SITE(160012)); ({ const Value t245598[] = {listed({get(self, NM(104), SITE(160013)), get(self, NM(0), SITE(160014)), TX(51), o_96815})}; invoke(t245597, NM(5), SITE(160015), t245598, uint32_t(1)); }); });
(void)({ const Value t245599 = self; const Value t245601 = get(t245599, NM(104), SITE(160016)); const Value t245602 = add(t245601, Value((std::fabs((num(x_96813) - num(get(self, NM(0), SITE(160017))))) / num(v_96814)))); set(t245599, NM(104), t245602, SITE(160018)); t245602; });
(void)({ const Value t245603 = (truthy(get(o_96815, NM(513), SITE(160021))) ? get(self, NM(96), SITE(160019)) : Value(Jsign((num(x_96813) - num(get(self, NM(0), SITE(160020))))))); set(self, NM(96), t245603, SITE(160022)); t245603; });
(void)({ const Value t245604 = x_96813; set(self, NM(0), t245604, SITE(160023)); t245604; });
}
}
return self;
}
// function 152851
Value w17937(const Call& c) { (void)c;   const Value id_96940 = c.fn->held_()[0];  Value z_96945 = c[0]; 
return Value(equal(element(z_96945, 0.0), id_96940));
}
// function 153042
Value w17970(const Call& c) { (void)c;     Value c2_97033 = c[0]; 
return ({ const Value t246189 = c2_97033; ({ const Value t246190[] = {TX(3796), Value(function(w17971, "", 1, {c2_97033}, 2))}; invoke(t246189, NM(2156), SITE(160379), t246190, uint32_t(2)); }); });
}
// block4 153111
Value w17988(const Call& c) { Globals& G = *now_; (void)c;     Value p_97075 = c[0]; Value c2_97076 = c[1]; Value x_97077 = c[2]; Value hook_97078 = c[3]; Value t246285 = c[4]; if (t246285.undef()) t246285 = Value(0.0); Value a2_97079 = t246285; Value t246286 = c[5]; if (t246286.undef()) t246286 = Value(0.0); Value t_97080 = t246286; Value t246287 = c[6]; if (t246287.undef()) t246287 = Value(0.0); Value pull2_97081 = t246287; Value t246288 = c[7]; if (t246288.undef()) t246288 = Value(1.0); Value side7_97082 = t246288; 
return ({ const Value t246289 = p_97075; ({ const Value t246290[] = {({ const Value t246291 = c2_97076; ({ const Value t246292[] = {x_97077}; invoke(t246291, NM(90), SITE(160486), t246292, uint32_t(1)); }); }), Value(({ Value t246294 = get(get(c2_97076, NM(2150), SITE(160487)), NM(33), SITE(160488)); (num(t246294) - ({ double t246293 = G.BEAM2_4721; (t246293 * num(get(get(c2_97076, NM(2150), SITE(160489)), NM(117), SITE(160490)))); })); })), Value(function(w17989, "", 1, {hook_97078, a2_97079, t_97080, pull2_97081, side7_97082}, 2))}; invoke(t246289, NM(6), SITE(160491), t246290, uint32_t(3)); }); });
}
// function 153403
Value w18044(const Call& c) { (void)c;     Value q2_97236 = c[0]; 
return listed({q2_97236, TX(2599), Value(0.0), Value(0.2)});
}
// function 153880
Value w18120(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97292 = c.fn->held_()[0]; const Value P14_97294 = c.fn->held_()[1]; const double L3_97297 = num(c.fn->held_()[2]); const double u_97293 = num(c.fn->held_()[3]);  Value p_97300 = c[0]; 
return ({ const Value t246838 = p_97300; ({ const Value t246839[] = {({ Value t246840 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t246840, Jmod(std::floor((num(get(c2_97292, NM(104), SITE(160901))) / 27.0)), 5.0)); }), ({ const Value t246841[] = {Value((num(get(P14_97294, NM(37), SITE(160902))) - 2.6)), add(add(get(P14_97294, NM(37), SITE(160903)), Value(L3_97297)), Value(1.0)), Value(u_97293)}; call(G.mix23_4778, undefined, t246841, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1516), {Value(0.0), Value(1.0), Value((u_97293 * 60.0))})}; invoke(t246838, NM(912), SITE(160904), t246839, uint32_t(5)); }); });
}
// glitter 155743
Value w18405(const Call& c) { (void)c;     Value p_98037 = c[0]; Value x_98038 = c[1]; Value u_98039 = c[2]; Value t_98040 = c[3]; 
(void)({ const Value t248946 = p_98037; ({ const Value t248947[] = {glue({TX(1626), Value((num(x_98038) - (0.16 * num(u_98039)))), TX(16308), x_98038, TX(190), Value(0.03), TX(190), add(x_98038, Value((0.2 * num(u_98039)))), TX(16308), add(x_98038, Value(0.05)), TX(16322), Value((num(x_98038) - (0.16 * num(u_98039)))), TX(16310)}), TX(4256), Value(0.0)}; invoke(t248946, NM(768), SITE(162305), t248947, uint32_t(3)); }); });
{ double n3_98041 = 0.0;
for (; (n3_98041 < 16.0); (n3_98041 = (n3_98041 + 1.0))) {
{
Value a2_98042 = add(x_98038, Value(((((Jmod((n3_98041 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_98039))));
if ((std::sin(({ double t248949 = (num(t_98040) * 3.0); (t248949 + (n3_98041 * 2.0)); })) > (-0.2))) {
(void)({ const Value t248950 = p_98037; ({ const Value t248951[] = {a2_98042, Value((0.012 + ((Jmod((n3_98041 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_98041) & i32(1.0))) ? TX(16323) : TX(3614)), Value(0.0)}; invoke(t248950, NM(94), SITE(162306), t248951, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 156693
Value w18440(const Call& c) { Globals& G = *now_; (void)c;     const Value t249104 = listOf(c[0]); Value t_98161 = element(t249104, 0.0); Value q2_98162 = tail(t249104, 1); 
return ({ Arr* t249105 = array(2); t249105->push(Value(Jmax(0.6, (num(t_98161) - G.HALF7_4923)))); spread(t249105, q2_98162); Value{t249105}; });
}
// at 157064
Value w18465(const Call& c) { (void)c;   const Value w_98207 = c.fn->held_()[0]; const double way2_98206 = num(c.fn->held_()[1]); const Value t1_98208 = c.fn->held_()[2]; const Value P14_98205 = c.fn->held_()[3]; const Value c2_98204 = c.fn->held_()[4];  Value t_98209 = c[0]; 
Value m3_98210 = ({ const Value t249180 = w_98207; ({ const Value t249181[] = {t_98209}; invoke(t249180, NM(6), SITE(162464), t249181, uint32_t(1)); }); }); bool got_98211 = ((way2_98206 == 0.0) ? less(t_98209, add(t1_98208, Value(4.4)), 1) : ((way2_98206 == 1.0) ? less(t_98209, ({ Value t249183 = add(t1_98208, Value(5.4)); add(t249183, Value((({ Value t249182 = add(get(P14_98205, NM(108), SITE(162465)), Value(0.52)); (num(t249182) - num(get(P14_98205, NM(426), SITE(162466)))); }) / 1.15))); }), 1) : less(t_98209, ({ Value t249185 = add(t1_98208, Value(4.0)); add(t249185, Value((({ double t249184 = (num(get(P14_98205, NM(110), SITE(162467))) - 0.4); (t249184 - num(get(P14_98205, NM(426), SITE(162468)))); }) / 1.15))); }), 1)));
if (got_98211) {
(void)({ const Value t249186 = TX(1117); set(m3_98210, NM(10), t249186, SITE(162469)); t249186; });
}
return made(SHAPE(2488), {m3_98210, ({ Obj* t249187 = object(3); t249187->put(NM(3789), Value(((way2_98206 == 1.0) && less(t_98209, Value(5.0), 1)))); t249187->put(NM(3791), Value((((way2_98206 == 1.0) && less(t_98209, add(t1_98208, Value(5.0)), 1)) && less(t_98209, add(t1_98208, Value(12.0)), 0)))); copyInto(t249187, (((way2_98206 == 1.0) && !got_98211) ? made(SHAPE(819), {TX(503)}) : Value(0.0))); Value{t249187}; }), (((way2_98206 == 2.0) && !got_98211) ? listed({Value(function(w18466, "", 1, {P14_98205, c2_98204}, 2))}) : Value(array()))});
}
// function 157146
Value w18493(const Call& c) { (void)c;     Value p2_98286 = c[0]; 
return ({ const Value t249348 = p2_98286; ({ const Value t249349[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t249348, NM(289), SITE(162605), t249349, uint32_t(3)); }); });
}
// function 157304
Value w18542(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98429 = c[0]; 
const Value t249751 = c2_98429; needObject(t249751); Value P14_98430 = get(t249751, NM(614), SITE(162929)); Value G15_98431 = get(t249751, NM(404), SITE(162930)); double a2_98432 = (num(get(G15_98431, NM(514), SITE(162931))) - 0.12); Value b_98433 = add(get(G15_98431, NM(512), SITE(162932)), Value(0.1)); Value k_98434 = ({ const Value t249752[] = {TX(935), Value((num(get(P14_98430, NM(37), SITE(162933))) - 0.5))}; construct(G.Way2_4691, t249752, uint32_t(2)); });
(void)({ const Value t249757 = ({ const Value t249755 = ({ const Value t249753 = k_98434; ({ const Value t249754[] = {Value(a2_98432), Value(1.4)}; invoke(t249753, NM(900), SITE(162934), t249754, uint32_t(2)); }); }); ({ const Value t249756[] = {Value(1.0)}; invoke(t249755, NM(625), SITE(162935), t249756, uint32_t(1)); }); }); ({ const Value t249758[] = {TX(780), Value(1.0)}; invoke(t249757, NM(904), SITE(162936), t249758, uint32_t(2)); }); });
Value t0_98435 = get(k_98434, NM(104), SITE(162937));
(void)({ const Value t249761 = ({ const Value t249759 = k_98434; ({ const Value t249760[] = {b_98433, Value(0.95)}; invoke(t249759, NM(900), SITE(162938), t249760, uint32_t(2)); }); }); ({ const Value t249762[] = {Value((-1.0))}; invoke(t249761, NM(625), SITE(162939), t249762, uint32_t(1)); }); });
Value t1_98436 = get(k_98434, NM(104), SITE(162940));
(void)({ const Value t249767 = ({ const Value t249765 = ({ const Value t249763 = k_98434; ({ const Value t249764[] = {TX(780), Value(2.8)}; invoke(t249763, NM(904), SITE(162941), t249764, uint32_t(2)); }); }); ({ const Value t249766[] = {Value((num(get(P14_98430, NM(37), SITE(162942))) - 0.5)), Value(1.6)}; invoke(t249765, NM(900), SITE(162943), t249766, uint32_t(2)); }); }); ({ const Value t249768[] = {Value(1.0)}; invoke(t249767, NM(65), SITE(162944), t249768, uint32_t(1)); }); });
return made(SHAPE(2487), {get(k_98434, NM(104), SITE(162945)), listed({listed({add(t1_98436, Value(0.5)), TX(935), TX(16365)})}), Value(array()), Value(function(w18543, "at", 1, {k_98434, t0_98435, t1_98436, Value(a2_98432)}, 2))});
}
// function 157394
Value w18578(const Call& c) { (void)c;     Value c2_98503 = c[0]; 
return get(c2_98503, NM(1253), SITE(163051));
}
// done 158868
Value w18801(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t252128 = true; set(self, NM(1255), Value(t252128), SITE(165234)); t252128; });
(void)({ const Value t252129 = self; invoke(t252129, NM(1903), SITE(165235), nullptr, uint32_t(0)); });
return undefined;
}
// function 158878
Value w18804(const Call& c) { (void)c;   const Value id_99131 = c.fn->held_()[0];  Value c3_99147 = c[0]; 
return Value(({ Value t252188 = get(c3_99147, NM(1), SITE(165275)); equal(t252188, Value(num(id_99131))); }));
}
// play 159449
Value w18886(const Call& c) { (void)c;   const Value d_99355 = c.fn->held_()[0];  Value c2_99356 = c[0]; 
return f5721(c2_99356, d_99355);
}
// live 159988
Value w18966(const Call& c) { Globals& G = *now_; (void)c;     Value p_99635 = c[0]; Value c2_99636 = c[1]; 
const Value t253295 = c2_99636; needObject(t253295); Value t_99637 = get(t253295, NM(104), SITE(166028)); Value T4_99638 = get(t253295, NM(811), SITE(166029)); Value L3_99639 = ({ const Value t253296 = G.barn_5081; ({ const Value t253297[] = {c2_99636}; invoke(t253296, NM(241), SITE(166030), t253297, uint32_t(1)); }); }); Value car3_99640 = ({ const Value t253299 = c2_99636; Value t253298 = get(t253299, NM(912), SITE(166031)); if (!truthy(t253298)) { t253298 = ({ const Value t253300 = construct(G.ShopCar_4669, nullptr, uint32_t(0)); ({ const Value t253301[] = {get(get(get(c2_99636, NM(768), SITE(166033)), NM(1973), SITE(166034)), NM(92), SITE(166035)), get(get(get(c2_99636, NM(768), SITE(166036)), NM(1973), SITE(166037)), NM(1003), SITE(166038)), ({ const Value t253307 = ({ Value t253303; t253303 = ({ const Value t253304 = get(c2_99636, NM(768), SITE(166039)); const Value t253305 = get(t253304, NM(3295), SITE(166040)); if (t253305.none()) goto L253302; ({ const Value t253306[] = {get(get(get(c2_99636, NM(768), SITE(166041)), NM(1973), SITE(166042)), NM(92), SITE(166043))}; call(t253305, t253304, t253306, uint32_t(1)); }); }); L253302: t253303; }); truthy(t253307) ? t253307 : Value(object()); })}; invoke(t253300, NM(162), SITE(166044), t253301, uint32_t(3)); }); }); set(t253299, NM(912), t253298, SITE(166032)); } t253298; }); double u_99641 = Jpow(num(({ const Value t253308[] = {t_99637, Value((G.PULL_5069 + 0.1)), Value((G.PULL_5069 + 1.35))}; call(G.st_5048, undefined, t253308, uint32_t(3)); })), 1.25); Value run9_99642 = get(c2_99636, NM(311), SITE(166045)); Value turn5_99643 = get(c2_99636, NM(3873), SITE(166046)); double jolt_99644 = (truthy(turn5_99643) ? ({ double t253309 = (std::sin((num(T4_99638) * 46.0)) * 0.006); (t253309 + (std::sin((num(T4_99638) * 31.0)) * 0.004)); }) : (truthy(run9_99642) ? ({ double t253311 = (std::sin((num(T4_99638) * 83.0)) * 0.0022); (t253311 * (1.0 + (2.5 * std::exp(((-num(({ const Value t253310 = get(c2_99636, NM(2081), SITE(166047)); truthy(t253310) ? t253310 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t253312 = p_99635; ({ const Value t253313[] = {Value(G.D0_5073), Value(G.FLOOR2_5076), Value(({ double t253314 = G.D1_5074; (t253314 - G.D0_5073); })), Value((({ double t253315 = G.DH_5075; (t253315 - G.FLOOR2_5076); }) + 0.0)), Value(function(w18967, "", 1, {t_99637, Value(jolt_99644), car3_99640, c2_99636, Value(u_99641), T4_99638, L3_99639}, 2))}; invoke(t253312, NM(262), SITE(166048), t253313, uint32_t(5)); }); });
(void)({ const Value t253316[] = {p_99635, c2_99636, Value(true)}; call(G.hens_5080, undefined, t253316, uint32_t(3)); });
return undefined;
}
// function 161054
Value w19086(const Call& c) { (void)c;     Value p2_100195 = c[0]; 
return ({ const Value t254923 = p2_100195; ({ const Value t254924[] = {Value(0.0), Value(0.0), Value(1.02), TX(16748), Value(0.0)}; invoke(t254923, NM(94), SITE(167396), t254924, uint32_t(5)); }); });
}
// function 161181
Value w19104(const Call& c) { Globals& G = *now_; (void)c;   const Value e_100294 = c.fn->held_()[0];  Value p2_100296 = c[0]; 
return ({ const Value t255141[] = {p2_100296, made(SHAPE(2625), {Value(less(e_100294, Value(0.008), 0)), (less(e_100294, Value(0.008), 0) ? TX(16778) : TX(16513))})}; call(G.tractor_5064, undefined, t255141, uint32_t(2)); });
}
// function 161245
Value w19120(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_100322 = num(c.fn->held_()[0]); const double mouth2_100325 = num(c.fn->held_()[1]); const double rot_100323 = num(c.fn->held_()[2]);  Value p_100351 = c[0]; 
return ({ const Value t255265 = p_100351; ({ const Value t255266[] = {Value(0.0), Value(0.0), Value(function(w19121, "", 1, {Value(h4_100322), Value(mouth2_100325), self}, 2)), Value(rot_100323)}; invoke(t255265, NM(410), SITE(167599), t255266, uint32_t(4)); }); });
}
// paper 161274
Value w19130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_100375 = equal(get(self, NM(81), SITE(167614)), TX(2918)); Value t_100376 = (on13_100375 ? get(self, NM(104), SITE(167615)) : Value(0.0)); Value u_100377 = (on13_100375 ? ({ const Value t255300[] = {t_100376, Value(0.55), Value(1.5)}; call(G.st2_5104, undefined, t255300, uint32_t(3)); }) : Value(0.0)); Value k_100378 = get(get(self, NM(154), SITE(167616)), NM(117), SITE(167617)); double w_100379 = 0.15; double h4_100380 = 0.196;
(void)({ const Value t255301 = self; ({ const Value t255302[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t255301, NM(3886), SITE(167618), t255302, uint32_t(6)); }); });
Value sheet9_100381 = Value(function(w19131, "sheet9", 4, {Value(w_100379), Value(h4_100380), self}, 2));
(void)({ const Value t255303[] = {Value(0.05), TX(16805), Value(0.0)}; call(sheet9_100381, undefined, t255303, uint32_t(3)); });
(void)({ const Value t255304[] = {Value((-0.035)), TX(16806), Value(0.002), Value(function(w19134, "", 1, {Value(w_100379), Value(h4_100380), u_100377, self}, 2))}; call(sheet9_100381, undefined, t255304, uint32_t(4)); });
double c2_100382 = std::cos((-0.035)); double s2_100383 = std::sin((-0.035)); Value q2_100384 = ({ const Value t255305 = get(self, NM(205), SITE(167619)); truthy(t255305) ? t255305 : listed({Value(0.0), Value(0.0)}); }); Value px3_100385 = add(element(q2_100384, 0.0), Value(0.004)); double py2_100386 = ((num(element(q2_100384, 1.0)) - (h4_100380 / 2.0)) + 0.03); Value tip2_100387 = listed({Value((((num(px3_100385) * c2_100382) - (py2_100386 * s2_100383)) - 0.012)), Value(((num(px3_100385) * s2_100383) + (py2_100386 * c2_100382))), Value(0.003)}); Value end_100388 = listed({add(element(tip2_100387, 0.0), Value(0.055)), add(element(tip2_100387, 1.0), Value(0.03)), Value(0.118)}); Value lie2_100389 = (on13_100375 ? ({ const Value t255306[] = {t_100376, Value(1.55), Value(1.95)}; call(G.st2_5104, undefined, t255306, uint32_t(3)); }) : Value(0.0)); double up6_100390 = (on13_100375 ? ({ Value t255308 = ({ const Value t255307[] = {t_100376, Value(0.15), Value(0.55)}; call(G.st2_5104, undefined, t255307, uint32_t(3)); }); (num(t255308) * (1.0 - num(lie2_100389))); }) : 0.0); Value A3_100391 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_100392 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_100394 = f19136(A3_100391, tip2_100387, up6_100390); Value b_100395 = f19136(B12_100392, end_100388, up6_100390); Value P14_100396 = Value(function(w19138, "P14", 1, {self}, 2)); Value x_100397 = get(self, NM(0), SITE(167620)); const Value t255310 = listOf(({ const Value t255309[] = {a2_100394}; call(P14_100396, undefined, t255309, uint32_t(1)); })); Value x02_100398 = element(t255310, 0.0); Value y02_100399 = element(t255310, 1.0); const Value t255312 = listOf(({ const Value t255311[] = {b_100395}; call(P14_100396, undefined, t255311, uint32_t(1)); })); Value x12_100400 = element(t255312, 0.0); Value y12_100401 = element(t255312, 1.0); const Value t255314 = listOf(({ const Value t255313[] = {listed({element(a2_100394, 0.0), element(a2_100394, 1.0), Value(0.0)})}; call(P14_100396, undefined, t255313, uint32_t(1)); })); Value g0_100402 = element(t255314, 0.0); Value h0_100403 = element(t255314, 1.0); const Value t255316 = listOf(({ const Value t255315[] = {listed({add(add(element(b_100395, 0.0), Value(0.012)), Value((0.02 * up6_100390))), Value((num(element(b_100395, 1.0)) - (0.02 * up6_100390))), Value(0.0)})}; call(P14_100396, undefined, t255315, uint32_t(1)); })); Value g1_100404 = element(t255316, 0.0); Value h1_100405 = element(t255316, 1.0);
(void)({ const Value t255317 = TX(72); set(x_100397, NM(139), t255317, SITE(167621)); t255317; });
(void)({ const Value t255318 = TX(16807); set(x_100397, NM(140), t255318, SITE(167622)); t255318; });
(void)({ const double t255319 = (0.009 * num(k_100378)); set(x_100397, NM(144), Value(t255319), SITE(167623)); t255319; });
(void)({ const Value t255320 = x_100397; invoke(t255320, NM(141), SITE(167624), nullptr, uint32_t(0)); });
(void)({ const Value t255321 = x_100397; ({ const Value t255322[] = {add(g0_100402, Value(1.0)), add(h0_100403, Value(1.0))}; invoke(t255321, NM(148), SITE(167625), t255322, uint32_t(2)); }); });
(void)({ const Value t255323 = x_100397; ({ const Value t255324[] = {add(g1_100404, Value(1.0)), add(h1_100405, Value(1.0))}; invoke(t255323, NM(147), SITE(167626), t255324, uint32_t(2)); }); });
(void)({ const Value t255325 = x_100397; invoke(t255325, NM(145), SITE(167627), nullptr, uint32_t(0)); });

(void)({ const Value t255326 = TX(657); set(x_100397, NM(139), t255326, SITE(167628)); t255326; });
(void)f19140(0.0, 0.12, 0.0065, G.INK18_5100, x_100397, k_100378, x02_100398, x12_100400, y02_100399, y12_100401);
(void)f19140(0.02, 0.12, 0.004, TX(3708), x_100397, k_100378, x02_100398, x12_100400, y02_100399, y12_100401);
(void)({ const Value t255327 = TX(72); set(x_100397, NM(139), t255327, SITE(167629)); t255327; });
(void)f19140(0.13, 0.97, 0.0135, G.INK18_5100, x_100397, k_100378, x02_100398, x12_100400, y02_100399, y12_100401);
(void)f19140(0.13, 0.97, 0.0105, TX(16808), x_100397, k_100378, x02_100398, x12_100400, y02_100399, y12_100401);
(void)f19140(0.16, 0.94, 0.003, TX(16809), x_100397, k_100378, x02_100398, x12_100400, y02_100399, y12_100401);
(void)({ const Value t255328 = TX(657); set(x_100397, NM(139), t255328, SITE(167630)); t255328; });
(void)f19140(0.5, 0.54, 0.0125, TX(3708), x_100397, k_100378, x02_100398, x12_100400, y02_100399, y12_100401);
(void)f19140(0.58, 0.92, 0.003, TX(3708), x_100397, k_100378, x02_100398, x12_100400, y02_100399, y12_100401);
return undefined;
}
// slipsOf 161345
Value w19145(const Call& c) { Globals& G = *now_; (void)c;     Value moves_100434 = c[0]; 
Value l_100435 = ({ const Value t255376 = moves_100434; ({ const Value t255377[] = {Value(function(w19146, "", 1, {}, 2))}; invoke(t255376, NM(4), SITE(167651), t255377, uint32_t(1)); }); });
if (({ Value t255378 = lengthOf(l_100435, SITE(167652)); less(t255378, Value(G.MOST15_5139), 2); })) {
return l_100435;
}
Value o_100436 = ({ const Value t255380 = ({ Arr* t255379 = array(1); spread(t255379, l_100435); Value{t255379}; }); ({ const Value t255381[] = {Value(function(w19147, "", 2, {}, 2))}; invoke(t255380, NM(21), SITE(167653), t255381, uint32_t(1)); }); }); Value keep4_100437 = ({ const Value t255382[] = {({ const Value t255385 = ({ const Value t255383 = o_100436; ({ const Value t255384[] = {Value(function(w19148, "", 1, {}, 2))}; invoke(t255383, NM(4), SITE(167654), t255384, uint32_t(1)); }); }); ({ const Value t255386[] = {Value(0.0), Value((G.MOST15_5139 - 1.0))}; invoke(t255385, NM(197), SITE(167655), t255386, uint32_t(2)); }); })}; construct(global(NM(433), SITE(167656)), t255382, uint32_t(1)); }); Value rest5_100438 = ({ const Value t255389 = ({ const Value t255387 = l_100435; ({ const Value t255388[] = {Value(function(w19149, "", 1, {keep4_100437}, 2))}; invoke(t255387, NM(4), SITE(167657), t255388, uint32_t(1)); }); }); ({ const Value t255390[] = {Value(function(w19150, "", 2, {}, 2)), Value(0.0)}; invoke(t255389, NM(478), SITE(167658), t255390, uint32_t(2)); }); });
return ({ Arr* t255391 = array(2); spread(t255391, ({ const Value t255392 = l_100435; ({ const Value t255393[] = {Value(function(w19151, "", 1, {keep4_100437}, 2))}; invoke(t255392, NM(4), SITE(167659), t255393, uint32_t(1)); }); })); spread(t255391, (truthy(rest5_100438) ? listed({listed({TX(2674), rest5_100438})}) : Value(array()))); Value{t255391}; });
}
// constructor 161588
Value w19172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_100514 = c[0]; 
(void)({ const Value t255608[] = {app_100514, TX(16836), listed({TX(684), TX(942), TX(664), TX(4264), TX(4259)})}; superCall(self, c.fn, t255608, uint32_t(3), fresh); });
return self;
}
// function 161592
Value w19174(const Call& c) { (void)c;   const Value d_100515 = c.fn->held_()[0];  const Value t255627 = listOf(c[0]); Value k_100517 = element(t255627, 0.0); Value v_100518 = element(t255627, 1.0); 
return glue({({ const Value t255628 = d_100515; ({ const Value t255629[] = {k_100517}; invoke(t255628, NM(1643), SITE(167874), t255629, uint32_t(1)); }); }), TX(190), (less(v_100518, Value(0.0), 1) ? TX(0) : TX(1)), TX(190), ({ const Value t255630 = d_100515; ({ const Value t255631[] = {Value(std::fabs(num(v_100518)))}; invoke(t255630, NM(866), SITE(167875), t255631, uint32_t(1)); }); })});
}
// counter 162287
Value w19269(const Call& c) { Globals& G = *now_; (void)c;     Value p_100958 = c[0]; Value w_100959 = c[1]; Value y02_100960 = c[2]; Value y12_100961 = c[3]; 
(void)({ const Value t256666 = p_100958; ({ const Value t256667[] = {Value((-0.1)), y02_100960, add(w_100959, Value(0.2)), Value(((num(y12_100961) - num(y02_100960)) + 0.1)), TX(16949), Value(0.0)}; invoke(t256666, NM(108), SITE(168515), t256667, uint32_t(6)); }); });
for (Walk t256668(listed({Value(1.2), Value(1.56)})); t256668.next();) { Value y_100962 = t256668.now();
{
(void)({ const Value t256669 = p_100958; ({ const Value t256670[] = {Value(0.2), y_100962, Value(2.3), Value(0.03), TX(16950)}; invoke(t256669, NM(108), SITE(168516), t256670, uint32_t(5)); }); });
{ double i_100963 = 0.0;
for (; (i_100963 < 15.0); (i_100963 = (i_100963 + 1.0))) {
(void)({ const Value t256672 = p_100958; ({ const Value t256673[] = {Value((0.25 + (i_100963 * 0.15))), add(y_100962, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t256674[] = {Value(double(i32((num(y_100962) * 9.0)) | i32(0.0))), Value(i_100963), Value(2.0)}; call(G.hash_29, undefined, t256674, uint32_t(3)); }))))), ({ Value t256676 = listed({TX(16937), TX(16938), TX(16200), TX(16939), TX(3712), TX(16940)}); element(t256676, double(i32((num(({ const Value t256675[] = {Value(i_100963), Value(double(i32((num(y_100962) * 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t256675, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5172, Value(0.01)}; invoke(t256672, NM(108), SITE(168517), t256673, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t256677 = p_100958; ({ const Value t256678[] = {Value(3.5), Value(0.99), Value(function(w19270, "", 1, {}, 2))}; invoke(t256677, NM(410), SITE(168518), t256678, uint32_t(3)); }); });
return undefined;
}
// live 162633
Value w19318(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101105 = c.fn->held_()[0];  Value p_101113 = c[0]; Value t_101114 = c[1]; 
(void)({ const Value t257116 = p_101113; ({ const Value t257117[] = {Value(0.5), Value(0.02), Value(function(w19319, "", 1, {q2_101105}, 2))}; invoke(t257116, NM(410), SITE(168699), t257117, uint32_t(3)); }); });
(void)({ const Value t257118[] = {p_101113, Value(2.55), TX(2787), made(SHAPE(2647), {t_101114, (less(t_101114, Value(3.4), 0) ? TX(616) : TX(48)), Value((less(t_101114, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5182, undefined, t257118, uint32_t(4)); });
(void)({ const Value t257119[] = {p_101113, Value(3.75), TX(2781), made(SHAPE(2648), {add(t_101114, Value(1.0)), Value((-1.0)), TX(50)})}; call(G.man2_5182, undefined, t257119, uint32_t(4)); });
return undefined;
}
// flagline 163864
Value w19494(const Call& c) { Globals& G = *now_; (void)c;     Value p_101624 = c[0]; Value a2_101625 = c[1]; Value y02_101626 = c[2]; Value y12_101627 = c[3]; 
{ double i_101628 = 0.0;
for (; (i_101628 < 6.0); (i_101628 = (i_101628 + 1.0))) {
(void)({ const Value t258414 = p_101624; ({ const Value t258415[] = {listed({listed({add(a2_101625, Value((truthy(double(i32(i_101628) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t258416[] = {y02_101626, y12_101627, Value((i_101628 / 6.0))}; call(G.mix39_5226, undefined, t258416, uint32_t(3)); })}), listed({({ Value t258417 = add(a2_101625, Value(0.09)); add(t258417, Value((truthy(double(i32(i_101628) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t258418[] = {y02_101626, y12_101627, Value((i_101628 / 6.0))}; call(G.mix39_5226, undefined, t258418, uint32_t(3)); })}), listed({({ Value t258419 = add(a2_101625, Value(0.09)); add(t258419, Value((truthy(double(i32(i_101628) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t258420[] = {y02_101626, y12_101627, Value(((i_101628 + 1.0) / 6.0))}; call(G.mix39_5226, undefined, t258420, uint32_t(3)); })}), listed({add(a2_101625, Value((truthy(double(i32(i_101628) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t258421[] = {y02_101626, y12_101627, Value(((i_101628 + 1.0) / 6.0))}; call(G.mix39_5226, undefined, t258421, uint32_t(3)); })})}), TX(17212), Value(0.0)}; invoke(t258414, NM(584), SITE(169289), t258415, uint32_t(3)); }); });
} }
return undefined;
}
// over 165758
Value w19851(const Call& c) { (void)c;     Value p_102670 = c[0]; 
return ({ const Value t261183 = p_102670; ({ const Value t261184[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t261183, NM(288), SITE(170562), t261184, uint32_t(5)); }); });
}
// count 166279
Value w19939(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_102856 = c.fn->held_()[0];  Value v_102862 = c[0]; 
Value b_102863 = ({ const Value t261856 = el2_102856; ({ const Value t261857[] = {TX(17742)}; invoke(t261856, NM(2324), SITE(171221), t261857, uint32_t(1)); }); });
if (truthy(b_102863)) {
{
(void)({ const Value t261859 = ({ const Value t261858[] = {v_102862}; call(G.___5298, undefined, t261858, uint32_t(1)); }); set(b_102863, NM(2267), t261859, SITE(171222)); t261859; });
(void)({ const Value t261860 = get(b_102863, NM(43), SITE(171223)); ({ const Value t261861[] = {TX(17743), Value(less(v_102862, Value(0.0), 0))}; invoke(t261860, NM(44), SITE(171224), t261861, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 166572
Value w19981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_102926 = c[0]; 
Value y_102927 = (truthy(stay_102926) ? ({ Value t262248; t262248 = ({ const Value t262251 = ({ const Value t262249 = get(self, NM(298), SITE(171655)); ({ const Value t262250[] = {TX(17754)}; invoke(t262249, NM(2324), SITE(171656), t262250, uint32_t(1)); }); }); if (t262251.none()) goto L262247; get(t262251, NM(2325), SITE(171657)); }); L262247: t262248; }) : Value(0.0));
(void)({ const Value t262252 = Value(array()); set(self, NM(73), t262252, SITE(171658)); t262252; });
Value s2_102928 = get(self, NM(64), SITE(171659));
Value p_102929 = undefined;
if (!truthy(s2_102928)) {
{
(void)({ const Value t262253 = null; set(self, NM(1495), t262253, SITE(171660)); t262253; });
(void)({ const Value t262254 = get(self, NM(337), SITE(171661)); invoke(t262254, NM(915), SITE(171662), nullptr, uint32_t(0)); });
(void)({ const Value t262255 = get(get(self, NM(298), SITE(171663)), NM(43), SITE(171664)); ({ const Value t262256[] = {TX(1127)}; invoke(t262255, NM(2330), SITE(171665), t262256, uint32_t(1)); }); });
(void)({ const Value t262257 = get(get(self, NM(298), SITE(171666)), NM(43), SITE(171667)); ({ const Value t262258[] = {TX(17755)}; invoke(t262257, NM(437), SITE(171668), t262258, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(3902), SITE(171669)), NM(212), SITE(171670)), NM(1802), SITE(171671)))) {
(void)({ const Value t262259 = get(self, NM(298), SITE(171672)); ({ const Value t262260[] = {get(get(self, NM(3902), SITE(171673)), NM(212), SITE(171674))}; invoke(t262259, NM(3911), SITE(171675), t262260, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(489), SITE(171676)), NM(81), SITE(171677)))) {
(void)({ const Value t262261 = get(self, NM(298), SITE(171678)); ({ const Value t262262[] = {get(get(self, NM(489), SITE(171679)), NM(212), SITE(171680))}; invoke(t262261, NM(2301), SITE(171681), t262262, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t262263 = get(get(self, NM(298), SITE(171682)), NM(43), SITE(171683)); ({ const Value t262264[] = {TX(17755)}; invoke(t262263, NM(2330), SITE(171684), t262264, uint32_t(1)); }); });
{
Value v_102931 = ({ const Value t262266 = ({ Arr* t262265 = array(2); t262265->push(s2_102928); spread(t262265, get(self, NM(6), SITE(171685))); const Value t262265r = call(G.view9_6480, undefined, t262265->a, uint32_t(t262265->n)); keep(t262265); t262265r; }); set(self, NM(150), t262266, SITE(171686)); t262266; });
if (!equal(get(v_102931, NM(1904), SITE(171687)), TX(3202))) {
(void)({ const Value t262267 = null; set(self, NM(2004), t262267, SITE(171688)); t262267; });
}
(void)(p_102929 = ({ const Value t262270 = ({ const Value t262269 = element(self, ({ Value t262268 = made(SHAPE(2776), {TX(3221), TX(3516), TX(3202), TX(502), TX(2647), TX(14008), TX(3509), TX(654)}); element(t262268, get(v_102931, NM(1904), SITE(171689))); })); truthy(t262269) ? t262269 : get(self, NM(87), SITE(171690)); }); ({ const Value t262271[] = {self, v_102931}; invoke(t262270, NM(280), SITE(171691), t262271, uint32_t(2)); }); }));
}
Value word3_102930 = (truthy(get(self, NM(1495), SITE(171693))) ? glue({TX(17756), ({ const Value t262272[] = {get(self, NM(1495), SITE(171692))}; call(G.h3_5297, undefined, t262272, uint32_t(1)); }), TX(4684)}) : TX(26));
(void)({ const Value t262273 = null; set(self, NM(1495), t262273, SITE(171694)); t262273; });
(void)({ Value t262281 = get(self, NM(298), SITE(171709)); ({ const Value t262280 = glue({TX(17757), (truthy(get(p_102929, NM(513), SITE(171695))) ? TX(26) : TX(3221)), TX(4652), (truthy(get(p_102929, NM(513), SITE(171699))) ? glue({TX(17758), ({ const Value t262274 = global(NM(2406), SITE(171696)); ({ const Value t262275[] = {get(p_102929, NM(513), SITE(171697))}; invoke(t262274, NM(2407), SITE(171698), t262275, uint32_t(1)); }); }), TX(17759)}) : TX(26)), TX(4627), (truthy(get(p_102929, NM(1322), SITE(171702))) ? glue({TX(17760), ({ const Value t262276[] = {get(p_102929, NM(1888), SITE(171700))}; call(G.h3_5297, undefined, t262276, uint32_t(1)); }), TX(17761)}) : ({ const Value t262277[] = {get(p_102929, NM(1888), SITE(171701))}; call(G.h3_5297, undefined, t262277, uint32_t(1)); })), (truthy(get(p_102929, NM(1496), SITE(171704))) ? glue({TX(17716), ({ const Value t262278[] = {get(p_102929, NM(1496), SITE(171703))}; call(G.h3_5297, undefined, t262278, uint32_t(1)); }), TX(17702)}) : TX(26)), TX(15839), (truthy(s2_102928) ? ({ const Value t262279 = self; invoke(t262279, NM(1969), SITE(171705), nullptr, uint32_t(0)); }) : TX(26)), TX(17762), word3_102930, get(p_102929, NM(32), SITE(171706)), TX(17763), (truthy(get(p_102929, NM(173), SITE(171708))) ? glue({TX(17764), get(p_102929, NM(173), SITE(171707)), TX(4638)}) : TX(26))}); set(t262281, NM(2306), t262280, SITE(171710)); t262280; }); });
{
Value t_102932 = ({ const Value t262282 = get(self, NM(298), SITE(171711)); ({ const Value t262283[] = {TX(17765)}; invoke(t262282, NM(2324), SITE(171712), t262283, uint32_t(1)); }); });
if (truthy(t_102932)) {
{
(void)({ const Value t262284 = t_102932; ({ const Value t262285[] = {get(get(self, NM(1711), SITE(171713)), NM(212), SITE(171714))}; invoke(t262284, NM(2494), SITE(171715), t262285, uint32_t(1)); }); });
(void)({ const Value t262286 = get(self, NM(1711), SITE(171716)); ({ const Value t262287[] = {Value(true)}; invoke(t262286, NM(2224), SITE(171717), t262287, uint32_t(1)); }); });
}
}
}
{
Value t_102933 = ({ const Value t262288 = get(self, NM(298), SITE(171718)); ({ const Value t262289[] = {TX(17766)}; invoke(t262288, NM(2324), SITE(171719), t262289, uint32_t(1)); }); });
if (truthy(t_102933)) {
(void)({ const Value t262290 = t_102933; ({ const Value t262291[] = {get(get(self, NM(65), SITE(171720)), NM(212), SITE(171721))}; invoke(t262290, NM(2494), SITE(171722), t262291, uint32_t(1)); }); });
}
}
{
Value t_102934 = ({ const Value t262292 = get(self, NM(298), SITE(171723)); ({ const Value t262293[] = {TX(17767)}; invoke(t262292, NM(2324), SITE(171724), t262293, uint32_t(1)); }); });
if (truthy(t_102934)) {
(void)({ const Value t262294 = t_102934; ({ const Value t262295[] = {get(get(self, NM(921), SITE(171725)), NM(212), SITE(171726))}; invoke(t262294, NM(2494), SITE(171727), t262295, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t262296 = equal(element(get(self, NM(6), SITE(171728)), 0.0), TX(2793)); !t262296 ? Value(t262296) : get(s2_102928, NM(1934), SITE(171729)); }))) {
{
Value g_102935 = ({ const Value t262297 = G.tale_4634; ({ const Value t262298[] = {s2_102928}; invoke(t262297, NM(1938), SITE(171730), t262298, uint32_t(1)); }); });
if (truthy(g_102935)) {
(void)({ const Value t262299 = get(self, NM(2295), SITE(171731)); ({ const Value t262300[] = {made(SHAPE(494), {g_102935})}; invoke(t262299, NM(2156), SITE(171732), t262300, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2295), SITE(171733)), NM(81), SITE(171734)))) {
(void)({ const Value t262301 = get(self, NM(298), SITE(171735)); ({ const Value t262302[] = {get(get(self, NM(2295), SITE(171736)), NM(212), SITE(171737))}; invoke(t262301, NM(2301), SITE(171738), t262302, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(489), SITE(171739)), NM(81), SITE(171740)))) {
(void)({ const Value t262303 = get(self, NM(298), SITE(171741)); ({ const Value t262304[] = {get(get(self, NM(489), SITE(171742)), NM(212), SITE(171743))}; invoke(t262303, NM(2301), SITE(171744), t262304, uint32_t(1)); }); });
}
if (truthy(get(p_102929, NM(337), SITE(171745)))) {
(void)({ const Value t262307 = ({ const Value t262305 = get(self, NM(298), SITE(171746)); ({ const Value t262306[] = {TX(17768)}; invoke(t262305, NM(2324), SITE(171747), t262306, uint32_t(1)); }); }); ({ const Value t262308[] = {get(get(self, NM(337), SITE(171748)), NM(212), SITE(171749))}; invoke(t262307, NM(1310), SITE(171750), t262308, uint32_t(1)); }); });
} else {
(void)({ const Value t262309 = get(self, NM(337), SITE(171751)); invoke(t262309, NM(915), SITE(171752), nullptr, uint32_t(0)); });
}
(void)({ const Value t262310 = get(get(self, NM(298), SITE(171753)), NM(43), SITE(171754)); ({ const Value t262311[] = {TX(1127), Value(!!truthy(get(p_102929, NM(337), SITE(171755))))}; invoke(t262310, NM(44), SITE(171756), t262311, uint32_t(2)); }); });
(void)({ Value t262316 = ({ const Value t262313 = get(self, NM(298), SITE(171757)); ({ const Value t262314[] = {TX(17754)}; invoke(t262313, NM(2324), SITE(171758), t262314, uint32_t(1)); }); }); ({ const Value t262315 = ({ const Value t262312 = y_102927; truthy(t262312) ? t262312 : Value(0.0); }); set(t262316, NM(2325), t262315, SITE(171759)); t262315; }); });
(void)({ const Value t262317 = self; invoke(t262317, NM(3845), SITE(171760), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(474), SITE(171761)))) {
(void)({ const Value t262318 = self; invoke(t262318, NM(871), SITE(171762), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 166738
Value w20037(const Call& c) { (void)c;     Value c2_103053 = c[0]; 
return Value((equal(({ Value t262717; t262717 = ({ const Value t262718 = get(c2_103053, NM(904), SITE(172179)); if (t262718.none()) goto L262716; element(t262718, 0.0); }); L262716: t262717; }), TX(2599)) && !truthy(get(c2_103053, NM(835), SITE(172180)))));
}
// $ 166891
Value w20109(const Call& c) { (void)c;     Value q2_103203 = c[0]; 
return ({ const Value t263210 = global(NM(31), SITE(172683)); ({ const Value t263211[] = {q2_103203}; invoke(t263210, NM(2324), SITE(172684), t263211, uint32_t(1)); }); });
}
// function 168979
Value w20479(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5332, NM(296), SITE(174366)), TX(2686)) ? f5864() : ({ const Value t265073 = G.host3_5313; ({ const Value t265074[] = {TX(18078)}; invoke(t265073, NM(2269), SITE(174365), t265074, uint32_t(1)); }); }));
}
// function 169016
Value w20490(const Call& c) { (void)c;     Value q2_103581 = c[0]; 
return element(q2_103581, 0.0);
}
// go3 169741
Value w20521(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5562 = false);
if ((!truthy(G.m2_5560) || ({ Value t265274 = G.open10_5561; less(t265274, Value(G.MOST16_5565), 1); }))) {
return undefined;
}
Value more7_103632 = Value(false);
{ try {
(void)(more7_103632 = ({ const Value t265276 = G.m2_5560; ({ const Value t265277[] = {Value(12.0), Value(4.0)}; invoke(t265276, NM(376), SITE(174583), t265277, uint32_t(2)); }); }));
}
 catch (Thrown& t265275) { (void)t265275; Value e_103633 = t265275.v;
(void)({ const Value t265278[] = {listed({listed({TX(13112), ({ Value t265282 = add(get(e_103633, NM(2405), SITE(174585)), TX(190)); add(t265282, ({ const Value t265280 = ({ const Value t265279 = get(e_103633, NM(1471), SITE(174586)); truthy(t265279) ? t265279 : TX(26); }); ({ const Value t265281[] = {Value(0.0), Value(500.0)}; invoke(t265280, NM(197), SITE(174587), t265281, uint32_t(2)); }); })); })})})}; call(global(NM(2393), SITE(174584)), undefined, t265278, uint32_t(1)); });
} }
(void)call(G.send_5567, undefined, nullptr, uint32_t(0));
if (truthy(more7_103632)) {
(void)call(G.wake5_5569, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w103, "germanykit.js:15 oval"},
{(const void*)w117, "germanykit.js:31 function"},
{(const void*)w202, "alpsview.js:14 function"},
{(const void*)f259, "germanyland.js:142 r"}, {(const void*)w259, "germanyland.js:142 r"},
{(const void*)f344, "road.js:37 beach4"},
{(const void*)f451, "roadcars.js:131 beacon"},
{(const void*)w456, "roadcars.js:146 function"},
{(const void*)f499, "figure.js:156 bone0"},
{(const void*)f501, "figure.js:157 area5"}, {(const void*)w501, "figure.js:157 area5"},
{(const void*)w545, "figure.js:198 rag"},
{(const void*)w555, "figure.js:199 sticks"},
{(const void*)w608, "figure.js:203 balls"},
{(const void*)w704, "nature.js:22 function"},
{(const void*)w784, "roadstop.js:53 function"},
{(const void*)f836, "restplace.js:62 fill"},
{(const void*)g851, "stationlocal.js:50 function"}, {(const void*)w851, "stationlocal.js:50 function"},
{(const void*)w854, "stationlocal.js:52 function"},
{(const void*)g1047, "stationwild.js:8 police"}, {(const void*)w1047, "stationwild.js:8 police"},
{(const void*)w1169, "stationwild.js:60 function"},
{(const void*)g1183, "stationwild.js:63 function"}, {(const void*)w1183, "stationwild.js:63 function"},
{(const void*)g1227, "stationrest.js:56 function"}, {(const void*)w1227, "stationrest.js:56 function"},
{(const void*)g1236, "stationrest.js:59 function"}, {(const void*)w1236, "stationrest.js:59 function"},
{(const void*)g1329, "stationplays.js:20 pickup"}, {(const void*)w1329, "stationplays.js:20 pickup"},
{(const void*)g1350, "stationmoon.js:16 function"}, {(const void*)w1350, "stationmoon.js:16 function"},
{(const void*)g1408, "stationmoon.js:34 function"}, {(const void*)w1408, "stationmoon.js:34 function"},
{(const void*)w1533, "carart.js:1203 function"},
{(const void*)f1538, "carart.js:1219 f3"},
{(const void*)f1544, "carart.js:1232 opened"},
{(const void*)w1555, "carart.js:1236 f3"},
{(const void*)f1693, "clouds.js:257 deep4"},
{(const void*)w1785, "groundwork.js:26 function"},
{(const void*)f1829, "roadpaint.js:62 midOf"},
{(const void*)f1879, "roadpaint.js:106 pole2"},
{(const void*)f1932, "roadview.js:225 r"},
{(const void*)f1942, "roadview.js:321 glareLow"},
{(const void*)w2001, "roadview.js:423 function"},
{(const void*)f2013, "roadview.js:438 thing2"},
{(const void*)f2028, "roadview.js:472 fits3"},
{(const void*)f2057, "roadview.js:521 jag"},
{(const void*)f2065, "roadview.js:574 ok2"},
{(const void*)w2091, "roadview.js:599 function"},
{(const void*)f2174, "roadview.js:171 tone3"}, {(const void*)w2174, "roadview.js:171 tone3"},
{(const void*)f2272, "roadview.js:765 at14"},
{(const void*)f2389, "nevadaland.js:46 crust"},
{(const void*)f2463, "nevadaland.js:177 r"}, {(const void*)w2463, "nevadaland.js:177 r"},
{(const void*)f2522, "africahouses.js:24 q2"},
{(const void*)w2555, "africaview.js:91 function"},
{(const void*)f2610, "africamarket.js:64 hall4"},
{(const void*)w2664, "asiaview.js:137 function"},
{(const void*)f2676, "asiaview.js:155 wave"},
{(const void*)w2727, "asiaplaces.js:74 function"},
{(const void*)f2741, "asiaplaces.js:111 windows3"},
{(const void*)w2798, "africaplaces.js:109 function"},
{(const void*)w2835, "floridaview.js:214 function"},
{(const void*)f2872, "floridaplaces.js:62 ok2"},
{(const void*)f3060, "mooncity.js:136 drill"}, {(const void*)w3060, "mooncity.js:136 drill"},
{(const void*)f3130, "mooncity.js:229 pond"},
{(const void*)w3337, "japantokyo.js:15 function"},
{(const void*)f3404, "japantokyo.js:164 r"},
{(const void*)w3432, "japantokyo.js:202 function"},
{(const void*)w3615, "coarse.js:53 function"},
{(const void*)f3641, "gallery.js:19 W8"},
{(const void*)w3696, "fans.js:29 tone3"},
{(const void*)w3723, "sites.js:312 function"},
{(const void*)f3763, "mend.js:10 mend"},
{(const void*)w3815, "form3.js:29 function"},
{(const void*)f3974, "houses.js:45 w"},
{(const void*)f3980, "lineup.js:19 gap"},
{(const void*)f3992, "storypeople.js:12 stand5"},
{(const void*)f4008, "storypeople.js:36 P14"},
{(const void*)f4050, "meet.js:17 own8"},
{(const void*)f4187, "skin.js:18 sy"},
{(const void*)f4274, "solid.js:53 uR"},
{(const void*)f4277, "solid.js:55 U2"},
{(const void*)f4378, "solid.js:130 lamps3"},
{(const void*)w4395, "traffic.js:28 function"},
{(const void*)f4458, "out.js:73 over18"},
{(const void*)w4538, "crash.js:130 function"},
{(const void*)f4674, "builder.js:15 other2"},
{(const void*)w4763, "story.js:531 function"},
{(const void*)w4867, "career.js:477 function"},
{(const void*)w4873, "career.js:504 function"},
{(const void*)w4949, "career.js:813 function"},
{(const void*)w4987, "career.js:871 function"},
{(const void*)w4989, "career.js:871 function"},
{(const void*)w5023, "shopcal.js:15 function"},
{(const void*)w5110, "shopmarta.js:21 function"},
{(const void*)f5155, "shopollie.js:16 put6"},
{(const void*)w5165, "shopollie.js:62 function"},
{(const void*)w5271, "shopdrive.js:48 function"},
{(const void*)w5301, "shophome.js:57 function"},
{(const void*)w5474, "shopshed.js:254 fx"},
{(const void*)f5543, "shoppaint.js:40 booth"},
{(const void*)w5618, "shopacts.js:96 at"},
{(const void*)w5623, "shopacts.js:105 function"},
{(const void*)w5629, "shopacts.js:121 at"},
{(const void*)f5711, "shopdeal.js:111 filmOf2"},
{(const void*)f5834, "main.js:176 slip2"},
{(const void*)f5856, "main.js:391 front5"},
{(const void*)w6044, "draw.js:39 function"},
{(const void*)f6095, "draw.js:163 at14"},
{(const void*)w6161, "dials2.js:30 live"},
{(const void*)w6169, "dials2.js:50 function"},
{(const void*)f6185, "dials2.js:93 Q"},
{(const void*)w6238, "dials2.js:245 live"},
{(const void*)w6310, "dials2.js:410 max"},
{(const void*)w6313, "dials2.js:418 live"},
{(const void*)f6338, "dials.js:30 W8"},
{(const void*)w6379, "dials.js:111 water"},
{(const void*)w6387, "dials.js:128 back"},
{(const void*)w6413, "dials.js:192 back"},
{(const void*)w6469, "dials.js:331 back"},
{(const void*)w6642, "form.js:43 roundRect"},
{(const void*)w6708, "germanyview.js:83 mirror2"},
{(const void*)w6782, "germanydom.js:40 blocks"},
{(const void*)w6994, "germanysights.js:118 houseboats"},
{(const void*)w7054, "germanyland.js:49 glass"},
{(const void*)w7059, "germanyland.js:56 function"},
{(const void*)w7105, "germanyregions.js:7 warm"},
{(const void*)w7119, "germanyregions.js:43 species"},
{(const void*)w7232, "roadfine.js:6 line2"},
{(const void*)w7255, "roadcars.js:70 isCar"},
{(const void*)w7337, "roadfast.js:71 function"},
{(const void*)w7417, "roadroom.js:31 test"},
{(const void*)w7500, "traffic.js:51 night"},
{(const void*)w7599, "figure.js:82 heavy"},
{(const void*)w7608, "figure.js:91 photo"},
{(const void*)w7627, "figure.js:110 knees"},
{(const void*)w7687, "wildkin.js:25 grow"},
{(const void*)w7722, "roadside.js:15 signOff"},
{(const void*)w7748, "roadside.js:77 open"},
{(const void*)w7894, "roadstop.js:183 function"},
{(const void*)w7918, "stationlocal.js:19 stall"},
{(const void*)w7925, "stationlocal.js:26 function"},
{(const void*)g7974, "stationplays.js:74 function"}, {(const void*)w7974, "stationplays.js:74 function"},
{(const void*)g8109, "stationlife.js:96 wait"}, {(const void*)w8109, "stationlife.js:96 wait"},
{(const void*)f8137, "stationlife.js:114 shut3"},
{(const void*)w8143, "stationlife.js:125 function"},
{(const void*)w8261, "stationlife.js:255 lounger"},
{(const void*)w8312, "roadsky.js:42 function"},
{(const void*)w8326, "africabeasts.js:8 net"},
{(const void*)f8338, "roadherd.js:17 h4"},
{(const void*)w8362, "roadherd.js:69 herdsman"},
{(const void*)w8785, "wild.js:23 LANDSCAPE"},
{(const void*)w8792, "wild.js:44 ground"},
{(const void*)w8840, "wild.js:128 beat"},
{(const void*)w8843, "wild.js:134 shelter"},
{(const void*)w8881, "weatherview.js:63 function"},
{(const void*)w8902, "weatherview.js:105 pieces"},
{(const void*)w8989, "shopthings.js:106 pizza"},
{(const void*)w9045, "shopwrecks.js:62 function"},
{(const void*)w9062, "shopwrecks.js:79 pen3"},
{(const void*)w9100, "roaddust.js:7 dustOf"},
{(const void*)w9138, "light.js:27 curve"},
{(const void*)w9149, "light.js:137 lerp3"},
{(const void*)w9240, "roadview.js:142 poly"},
{(const void*)w9326, "alpsvillage.js:16 over5"},
{(const void*)w9334, "alpsvillage.js:18 y"},
{(const void*)w9360, "alpsvillage.js:76 dorfkirche"},
{(const void*)w9420, "alpsregions.js:5 bath"},
{(const void*)w9454, "alpslittles.js:21 scooters"},
{(const void*)w9469, "alpslittles.js:47 flagthrower"},
{(const void*)w9669, "nevadaview.js:296 lights"},
{(const void*)w9950, "nevadasights.js:159 function"},
{(const void*)w9959, "nevadalittles.js:9 function"},
{(const void*)w9975, "nevadalittles.js:22 tent"},
{(const void*)w10026, "nevadalittles.js:93 function"},
{(const void*)w10108, "nevadalittles.js:190 blowntire"},
{(const void*)w10139, "nevadacity.js:58 function"},
{(const void*)w10153, "nevadacity.js:88 rimpoint"},
{(const void*)w10173, "nevadacity.js:146 function"},
{(const void*)w10193, "africaplants.js:3 set5"},
{(const void*)w10227, "africaplants.js:30 protea"},
{(const void*)w10298, "africalittles.js:39 baboons"},
{(const void*)w10321, "africalittles.js:54 crocs"},
{(const void*)w10373, "africaview.js:5 SKIRT"},
{(const void*)w10386, "africaview.js:17 function"},
{(const void*)w10450, "africaview.js:72 function"},
{(const void*)w10486, "stalls.js:18 function"},
{(const void*)w10581, "asiaview.js:13 lines"},
{(const void*)w10766, "asiaplaces.js:147 floatvillage"},
{(const void*)w10768, "asiaplaces.js:155 pearlfarm"},
{(const void*)w10837, "asiaplaces.js:235 oxcart"},
{(const void*)f10962, "africaplaces.js:211 up6"},
{(const void*)w11153, "asia.js:86 species"},
{(const void*)w11273, "floridaview.js:211 function"},
{(const void*)w11333, "floridaview.js:278 tortoise"},
{(const void*)w11365, "floridaplaces.js:9 season2"},
{(const void*)w11498, "floridaplaces.js:242 minigolf"},
{(const void*)w11544, "floridacity.js:7 kindOf4"},
{(const void*)w11577, "florida.js:5 night6"},
{(const void*)w11657, "moonlock.js:30 lockState"},
{(const void*)w11791, "moontown.js:75 kid2"},
{(const void*)w11848, "mooncity.js:16 domePlace"},
{(const void*)w12010, "moonstation.js:68 lampsUnder"},
{(const void*)w12062, "dreamview.js:116 function"},
{(const void*)w12162, "japankit.js:80 rope"},
{(const void*)w12274, "japansights.js:12 function"},
{(const void*)w12373, "japanlittles.js:4 P28"},
{(const void*)w12479, "japanlittles.js:130 deers"},
{(const void*)w12488, "japanlittles.js:139 nanohana"},
{(const void*)w12497, "japanlittles.js:147 kamakura"},
{(const void*)w12602, "stamps.js:24 function"},
{(const void*)w12618, "stamps.js:37 function"},
{(const void*)w12789, "sites.js:128 straw"},
{(const void*)w12898, "backs.js:9 africa"},
{(const void*)w13015, "moon.js:79 function"},
{(const void*)w13110, "moon.js:145 function"},
{(const void*)w13184, "moon.js:208 mesh"},
{(const void*)w13198, "moon.js:223 function"},
{(const void*)w13273, "meet.js:1 wall"},
{(const void*)w13281, "lineup.js:28 go"},
{(const void*)w13323, "meet.js:76 function"},
{(const void*)f13537, "scene.js:196 X"},
{(const void*)w13628, "sky.js:42 show"},
{(const void*)w13709, "traffic.js:40 ears2"},
{(const void*)w13729, "traffic.js:100 lid"},
{(const void*)w13752, "traffic.js:142 back"},
{(const void*)w13761, "traffic.js:172 lid"},
{(const void*)w13835, "traffic.js:288 face"},
{(const void*)w13862, "traffic.js:342 tape"},
{(const void*)w13873, "traffic.js:360 first"},
{(const void*)w14063, "traffic.js:669 first"},
{(const void*)w14126, "eight.js:424 dash"},
{(const void*)w14132, "eight.js:507 draw"},
{(const void*)w14200, "young.js:134 draw"},
{(const void*)w14219, "young.js:363 dash"},
{(const void*)w14225, "young.js:430 draw"},
{(const void*)w14294, "street.js:181 front"},
{(const void*)w14457, "cars3.js:329 draw"},
{(const void*)w14591, "hoods.js:80 function"},
{(const void*)w14650, "out.js:37 rounded"},
{(const void*)f14670, "out.js:68 q2"},
{(const void*)w14784, "moonview.js:61 function"},
{(const void*)w14879, "hall.js:9 function"},
{(const void*)w15072, "clocks.js:288 function"},
{(const void*)w15096, "room.js:26 function"},
{(const void*)w15203, "cars3.js:38 door"},
{(const void*)w15207, "cars2.js:9 door"},
{(const void*)w15247, "cab.js:42 function"},
{(const void*)w15279, "heat.js:3 clamp17"},
{(const void*)w15341, "scene.js:161 plan"},
{(const void*)w15384, "scene.js:355 driver"},
{(const void*)w15427, "scene.js:545 car"},
{(const void*)w15582, "strip.js:75 line"},
{(const void*)w15585, "strip.js:80 map"},
{(const void*)w15669, "garage.js:66 function"},
{(const void*)w15676, "garage.js:74 side"},
{(const void*)w15750, "crowd.js:227 function"},
{(const void*)w15813, "surroundlife.js:13 function"},
{(const void*)w15907, "surroundlife.js:111 function"},
{(const void*)w15912, "surroundlife.js:116 function"},
{(const void*)w15995, "surroundlife.js:200 function"},
{(const void*)w16014, "surroundlife.js:210 function"},
{(const void*)w16197, "surround.js:210 function"},
{(const void*)w16201, "surround.js:216 far6"},
{(const void*)w16224, "surround.js:245 scare"},
{(const void*)w16276, "station.js:62 function"},
{(const void*)w16305, "station.js:127 function"},
{(const void*)w16322, "station.js:148 hush"},
{(const void*)w16373, "radio.js:18 lim6"},
{(const void*)w16424, "announcer.js:56 function"},
{(const void*)w16464, "announcer.js:91 function"},
{(const void*)f16746, "tour.js:72 go4"},
{(const void*)w16790, "tour.js:183 level2"},
{(const void*)w16808, "hello.js:3 mix16"},
{(const void*)w16842, "pad.js:45 function"},
{(const void*)f16862, "rumble.js:17 on13"},
{(const void*)w16916, "story.js:106 then"},
{(const void*)w16984, "story.js:236 none"},
{(const void*)w16996, "story.js:256 ask"},
{(const void*)w17004, "story.js:267 ask"},
{(const void*)w17026, "story.js:303 ask"},
{(const void*)w17063, "story.js:365 tease"},
{(const void*)w17078, "story.js:391 lines"},
{(const void*)w17149, "career.js:13 sum3"},
{(const void*)w17282, "career.js:433 function"},
{(const void*)w17298, "career.js:458 ok"},
{(const void*)w17319, "career.js:464 ok"},
{(const void*)w17382, "career.js:525 function"},
{(const void*)w17427, "career.js:562 function"},
{(const void*)w17505, "career.js:784 roundPay"},
{(const void*)w17536, "career.js:903 function"},
{(const void*)w17684, "careerrun.js:21 open"},
{(const void*)w17708, "careerrun.js:72 fuel"},
{(const void*)w17859, "shopway.js:23 go"},
{(const void*)w17937, "shopollie.js:77 function"},
{(const void*)w17970, "shopollie.js:106 function"},
{(const void*)w17988, "shopollie.js:115 block4"},
{(const void*)w18044, "shopollie.js:184 function"},
{(const void*)w18120, "shopdrive.js:58 function"},
{(const void*)w18405, "shopshed.js:181 glitter"},
{(const void*)w18440, "shopacts.js:169 function"},
{(const void*)w18465, "shoplife.js:21 at"},
{(const void*)w18493, "shoplife.js:28 function"},
{(const void*)w18542, "shoplife.js:44 function"},
{(const void*)w18578, "shoplife.js:57 function"},
{(const void*)w18801, "shopview.js:40 done"},
{(const void*)w18804, "shopview.js:44 function"},
{(const void*)w18886, "shopbig.js:61 play"},
{(const void*)w18966, "firstplaces.js:77 live"},
{(const void*)w19086, "firstevening.js:143 function"},
{(const void*)w19104, "firstevening.js:166 function"},
{(const void*)w19120, "firstevening.js:177 function"},
{(const void*)w19130, "firstevening.js:183 paper"},
{(const void*)w19145, "tin.js:16 slipsOf"},
{(const void*)w19172, "tin.js:68 constructor"},
{(const void*)w19174, "tin.js:70 function"},
{(const void*)w19269, "weekcard.js:44 counter"},
{(const void*)w19318, "weekcard.js:99 live"},
{(const void*)w19494, "storyart.js:27 flagline"},
{(const void*)w19851, "storyart.js:211 over"},
{(const void*)w19939, "careerview.js:70 count"},
{(const void*)w19981, "careerview.js:127 draw"},
{(const void*)w20037, "careerview.js:189 function"},
{(const void*)w20109, "main.js:14 $"},
{(const void*)w20479, "main.js:450 function"},
{(const void*)w20490, "main.js:454 function"},
{(const void*)w20521, "makerwork.js:4 go3"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
