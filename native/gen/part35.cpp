#include "game.hpp"
// streets 9886
Value f33(Value w_7820, Value a2_7821, Value b_7822) { Globals& G = *now_; 
Value out10_7823 = Value(array());
if (truthy(get(w_7820, NM(123), SITE(274)))) {
return out10_7823;
}
if (!truthy(get(get(w_7820, NM(79), SITE(275)), NM(124), SITE(276)))) {
{
for (Walk t367(({ const Value t368 = w_7820; ({ const Value t369[] = {a2_7821, b_7822, TX(61)}; invoke(t368, NM(75), SITE(277), t369, uint32_t(3)); }); })); t367.next();) { Value t_7824 = t367.now();
if (!truthy(get(t_7824, NM(125), SITE(278)))) {
{
const Value t370 = listOf(f32(w_7820, t_7824)); Value p_7825 = element(t370, 0.0); Value q2_7826 = element(t370, 1.0);
if ((less(q2_7826, a2_7821, 1) && less(p_7825, b_7822, 0))) {
(void)({ const Value t371 = out10_7823; ({ const Value t372[] = {made(SHAPE(3), {p_7825, q2_7826, get(get(({ const Value t373 = w_7820; ({ const Value t374[] = {Value((num(add(p_7825, q2_7826)) / 2.0))}; invoke(t373, NM(118), SITE(279), t374, uint32_t(1)); }); }), NM(121), SITE(280)), NM(122), SITE(281)), listed({Value(false), Value(false)})})}; invoke(t371, NM(2), SITE(282), t372, uint32_t(1)); }); });
}
}
}
}
return out10_7823;
}
}
{ Value X_7827 = a2_7821; double n3_7828 = 0.0;
for (; (less(X_7827, b_7822, 0) && (n3_7828 < 20.0)); (n3_7828 = (n3_7828 + 1.0))) {
{
Value c2_7829 = ({ const Value t376 = w_7820; ({ const Value t377[] = {X_7827}; invoke(t376, NM(118), SITE(283), t377, uint32_t(1)); }); }); Value m3_7830 = (truthy(({ const Value t380 = get(get(c2_7829, NM(121), SITE(286)), NM(130), SITE(287)); !truthy(t380) ? t380 : get(get(c2_7829, NM(121), SITE(288)), NM(122), SITE(289)); })) ? ({ const Value t378[] = {w_7820, Value((num(({ Value t379 = get(c2_7829, NM(129), SITE(284)); add(t379, get(c2_7829, NM(76), SITE(285))); })) / 2.0))}; call(G.lookOf_373, undefined, t378, uint32_t(2)); }) : null);
if (truthy(m3_7830)) {
{
Value G17_7831 = ({ const Value t381[] = {get(m3_7830, NM(122), SITE(290))}; call(G.lotOf_372, undefined, t381, uint32_t(1)); }); Value p_7832 = (truthy(get(m3_7830, NM(131), SITE(293))) ? Value((num(G17_7831) * Jround((num(get(m3_7830, NM(126), SITE(291))) / num(G17_7831))))) : get(m3_7830, NM(126), SITE(292))); Value q2_7833 = (truthy(get(m3_7830, NM(132), SITE(296))) ? Value((num(G17_7831) * Jround((num(get(m3_7830, NM(127), SITE(294))) / num(G17_7831))))) : get(m3_7830, NM(127), SITE(295)));
if ((less(q2_7833, a2_7821, 1) && less(p_7832, b_7822, 0))) {
(void)({ const Value t382 = out10_7823; ({ const Value t383[] = {made(SHAPE(3), {p_7832, q2_7833, get(m3_7830, NM(122), SITE(297)), listed({get(m3_7830, NM(131), SITE(298)), get(m3_7830, NM(132), SITE(299))})})}; invoke(t382, NM(2), SITE(300), t383, uint32_t(1)); }); });
}
}
}
(void)(X_7827 = add(get(c2_7829, NM(76), SITE(301)), Value(0.5)));
}
} }
return out10_7823;
}
// function 10180
Value w65(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_8039 = num(c.fn->held_()[0]); Box* j_8041 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_8044 = num(c.fn->held_()[2]);  Value e_8045 = c[0]; 
return ({ const Value t656[] = {add(Value(seed2_8039), e_8045), j_8041->v, Value(k_8044)}; call(G.hash_260, undefined, t656, uint32_t(3)); });
}
// function 10818
Value w105(const Call& c) { (void)c;     Value q2_8395 = c[0]; 
return Value((truthy(q2_8395) ? ({ Value t1104 = element(q2_8395, 1.0); (num(t1104) - num(element(q2_8395, 0.0))); }) : 1.0));
}
// plant 10956
Value w117(const Call& c) { (void)c;   Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8430 = c.fn->held_()[1]; const Value out10_8431 = c.fn->held_()[2]; const Value X_8428 = c.fn->held_()[3]; const Value Y_8429 = c.fn->held_()[4];  Value c2_8452 = c[0]; Value a2_8453 = c[1]; Value b_8454 = c[2]; Value d_8455 = c[3]; Value e_8456 = c[4]; 
(void)(M7_8433->v = null);
Value p_8457 = f115(c2_8452, a2_8453, b_8454, M7_8433); Value q2_8458 = f115(c2_8452, d_8455, e_8456, M7_8433);
if ((!truthy(only2_8430) || equal(c2_8452, only2_8430))) {
(void)({ const Value t1170 = ({ const Value t1169 = out10_8431; Value t1168 = get(t1169, NM(250), SITE(820)); if (!truthy(t1168)) { t1168 = Value(array()); set(t1169, NM(250), t1168, SITE(821)); } t1168; }); ({ const Value t1171[] = {listed({({ const Value t1172[] = {element(p_8457, 0.0)}; call(X_8428, undefined, t1172, uint32_t(1)); }), ({ const Value t1173[] = {element(q2_8458, 0.0)}; call(X_8428, undefined, t1173, uint32_t(1)); }), ({ const Value t1174[] = {element(q2_8458, 1.0)}; call(Y_8429, undefined, t1174, uint32_t(1)); }), ({ const Value t1175[] = {element(p_8457, 1.0)}; call(Y_8429, undefined, t1175, uint32_t(1)); })})}; invoke(t1170, NM(2), SITE(822), t1171, uint32_t(1)); }); });
}
return undefined;
}
// fillText 11054
Value w133(const Call& c) { (void)c; Value self = c.self;  const Value out10_8431 = c.fn->held_()[0]; const Value X_8428 = c.fn->held_()[1]; const Value Y_8429 = c.fn->held_()[2]; const Value own9_8432 = c.fn->held_()[3]; Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_8535 = c[0]; Value x_8536 = c[1]; Value y_8537 = c[2]; 
Value q2_8538 = f115(self, x_8536, y_8537, M7_8433);
Value e_8539 = f115(self, x_8536, add(y_8537, ({ const Value t1289 = ({ const Value t1285[] = {element(({ const Value t1288 = ({ const Value t1286 = regex(TX(115), ""); ({ const Value t1287[] = {get(self, NM(26), SITE(882))}; invoke(t1286, NM(260), SITE(883), t1287, uint32_t(1)); }); }); truthy(t1288) ? t1288 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(259), SITE(881)), undefined, t1285, uint32_t(1)); }); truthy(t1289) ? t1289 : Value(10.0); })), M7_8433);
(void)({ const Value t1292 = ({ const Value t1291 = out10_8431; Value t1290 = get(t1291, NM(261), SITE(884)); if (!truthy(t1290)) { t1290 = Value(array()); set(t1291, NM(261), t1290, SITE(885)); } t1290; }); ({ const Value t1293[] = {listed({({ const Value t1294[] = {element(q2_8538, 0.0)}; call(X_8428, undefined, t1294, uint32_t(1)); }), ({ const Value t1295[] = {element(q2_8538, 1.0)}; call(Y_8429, undefined, t1295, uint32_t(1)); }), Value(std::fabs(({ Value t1298 = ({ const Value t1296[] = {element(e_8539, 1.0)}; call(Y_8429, undefined, t1296, uint32_t(1)); }); (num(t1298) - num(({ const Value t1297[] = {element(q2_8538, 1.0)}; call(Y_8429, undefined, t1297, uint32_t(1)); }))); })))})}; invoke(t1292, NM(2), SITE(886), t1293, uint32_t(1)); }); });
(void)({ const Value t1299 = get(own9_8432, NM(33), SITE(887)); ({ const Value t1300[] = {self, argumentsOf(c)}; invoke(t1299, NM(239), SITE(888), t1300, uint32_t(2)); }); });
return undefined;
}
// disc 11163
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8570 = c.fn->held_()[0]; const Value X_8581 = c.fn->held_()[1]; const Value Y_8582 = c.fn->held_()[2]; const double m3_8575 = num(c.fn->held_()[3]); const Value col_8586 = c.fn->held_()[4]; const bool edge5_8584 = truthy(c.fn->held_()[5]); const Value ink2_8579 = c.fn->held_()[6]; const double w0_8583 = num(c.fn->held_()[7]); const Value x_8577 = c.fn->held_()[8]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8576 = c.fn->held_()[10]; const double y_8578 = num(c.fn->held_()[11]); const Value mat5_8580 = c.fn->held_()[12];  Value a2_8619 = c[0]; Value b_8620 = c[1]; Value r_8621 = c[2]; Value q2_8622 = c[3]; Value t1368 = c[4]; if (t1368.undef()) t1368 = Value(true); Value s2_8623 = t1368; 
(void)({ const Value t1369 = c2_8570; invoke(t1369, NM(180), SITE(931), nullptr, uint32_t(0)); });
(void)({ const Value t1370 = c2_8570; ({ const Value t1371[] = {f140(a2_8619, x_8577, ox_8587, m3_8575, dir_8576), Value(f141(b_8620, y_8578, m3_8575)), Value(Jmax(0.6, (num(r_8621) * m3_8575))), Value(0.0), Value(G.TAU7_458)}; invoke(t1370, NM(196), SITE(932), t1371, uint32_t(5)); }); });
if (truthy(q2_8622)) {
{
(void)({ const Value t1372 = f142(q2_8622, mat5_8580); set(c2_8570, NM(27), t1372, SITE(933)); t1372; });
(void)({ const Value t1373 = c2_8570; invoke(t1373, NM(182), SITE(934), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1374 = s2_8623; !truthy(t1374) ? t1374 : Value((edge5_8584 || !truthy(q2_8622))); }))) {
{
(void)({ const Value t1375 = ink2_8579; set(c2_8570, NM(179), t1375, SITE(935)); t1375; });
(void)({ const double t1376 = w0_8583; set(c2_8570, NM(183), Value(t1376), SITE(936)); t1376; });
(void)({ const Value t1377 = c2_8570; invoke(t1377, NM(184), SITE(937), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at15 12361
double f205(double b_9199, double H6_9184, double rise_9185, Value w_9181) { 
return ((b_9199 <= H6_9184) ? 0.0 : ((((b_9199 - H6_9184) / rise_9185) * num(w_9181)) / 2.0));
}
// X 14554
Value f252(Value a2_9560, Value x_9525, Value m3_9527) { 
return add(x_9525, Value((num(a2_9560) * num(m3_9527))));
}
// function 16380
Value w278(const Call& c) { Globals& G = *now_; (void)c;     Value v_9798 = c[0]; Value i_9799 = c[1]; 
return ({ const Value t3941[] = {v_9798, element(G.GLASS2_698, i_9799), Value(0.56)}; call(G.mix3_257, undefined, t3941, uint32_t(3)); });
}
// box10 16380
Value f280(double x_9802, double y_9803, Value u_9804, double v_9805, Value q2_9806, double up6_9807, Value P15_9773, Value a2_9774, Value b_9775, Value K_9772, Value L3_9781, double on13_9783) { 
if ((less(u_9804, Value(0.02), 1) && (v_9805 > 0.02))) {
(void)({ const Value t3942 = P15_9773; ({ const Value t3943[] = {add(a2_9774, Value(x_9802)), add(b_9775, Value(y_9803)), u_9804, Value(v_9805), f277(q2_9806, up6_9807, K_9772, L3_9781, on13_9783), Value(false)}; invoke(t3942, NM(113), SITE(2527), t3943, uint32_t(6)); }); });
}
return undefined;
}
// function 20580
Value w341(const Call& c) { (void)c;   const double a2_10349 = num(c.fn->held_()[0]); const Value b_10350 = c.fn->held_()[1];  Value t_10351 = c[0]; 
return Value((less(Value(a2_10349), element(t_10351, 1.0), 0) && less(b_10350, element(t_10351, 0.0), 1)));
}
// open_ 20653
Value f362(Value sights9_10227, Value seen2_10226, Box* x2_10409, Value was_10228, Value put__10229) { 
Value l_10416 = ({ const Value t5203 = sights9_10227; ({ const Value t5204[] = {Value(function(w363, "", 1, {seen2_10226, Value(reinterpret_cast<uint64_t>(x2_10409), 0), put__10229}, 2))}; invoke(t5203, NM(53), SITE(3294), t5204, uint32_t(1)); }); }); Value n4_10417 = ({ const Value t5205 = l_10416; ({ const Value t5206[] = {Value(function(w364, "", 1, {was_10228}, 2))}; invoke(t5205, NM(53), SITE(3295), t5206, uint32_t(1)); }); });
return (truthy(lengthOf(n4_10417, SITE(3296))) ? n4_10417 : l_10416);
}
// function 25819
Value w571(const Call& c) { (void)c;     Value q2_11685 = c[0]; 
return get(q2_11685, NM(160), SITE(4566));
}
// function 26197
Value w605(const Call& c) { (void)c;   const Value p_11925 = c.fn->held_()[0]; const double H6_11928 = num(c.fn->held_()[1]); const Value q2_11923 = c.fn->held_()[2];  const Value t7592 = listOf(c[0]); Value x_11941 = element(t7592, 0.0); Value y_11942 = element(t7592, 1.0); Value r_11943 = element(t7592, 2.0); Value i_11944 = c[1]; 
return ({ const Value t7593 = p_11925; ({ const Value t7594[] = {add(x_11941, Value((num(r_11943) * std::cos((f604(i_11944, q2_11923) + H6_11928))))), add(y_11942, Value((num(r_11943) * std::sin((f604(i_11944, q2_11923) + H6_11928)))))}; invoke(t7593, NM(186), SITE(4759), t7594, uint32_t(2)); }); });
}
// beacon 28522
Value f722(Value kind3_12725, Value time_12726, Value id_12727) { if (missing(id_12727)) id_12727 = Value(0.0); 
double t_12728 = ({ double t10074 = (num(time_12726) * (equal(kind3_12725, TX(622)) ? 2.3 : 2.0)); (t10074 + (num(id_12727) * 0.37)); });
return listed({Value(f723(0.0, t_12728)), Value(f723((equal(kind3_12725, TX(46)) ? 0.4 : 0.5), t_12728))});
}
// cash 33975
Value w837(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t11919 = (num(x_13335) - 0.02); f795(Value(t11919), y_13336, 0.13, 0.06, ({ const Value t11918[] = {TX(710)}; call(tint4_13327, undefined, t11918, uint32_t(1)); }), undefined, area5_13330); });
return undefined;
}
// harp 34138
Value w879(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t12116 = (num(x_13335) - 0.1); double t12117 = (num(y_13336) - 0.02); f795(Value(t12116), Value(t12117), 0.11, 0.045, ({ const Value t12115[] = {TX(726)}; call(tint4_13327, undefined, t12115, uint32_t(1)); }), undefined, area5_13330); });
}
// nk2 35816
Value f942(Value q2_13782, Value eat_13821, Value fly3_13795, Value N1_13852, Value ends4_13854, Value H6_13785, Value c2_13776, Value a2_13810, Value b_13811, Value bx3_13808, Value ct_13817, Value st4_13818, double by3_13815) { Globals& G = *now_; 
double e_13915 = (truthy(({ const Value t14457 = get(q2_13782, NM(971), SITE(9495)); !truthy(t14457) ? t14457 : Value(less(eat_13821, Value(0.5), 0)); })) ? (1.0 - num(fly3_13795)) : 0.0); Value mxx_13916 = ({ const Value t14458[] = {element(N1_13852, 0.0), element(ends4_13854, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14458, uint32_t(3)); }); Value myy_13917 = ({ const Value t14459[] = {element(N1_13852, 1.0), element(ends4_13854, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14459, uint32_t(3)); }); Value p_13918 = (truthy(({ const Value t14466 = get(q2_13782, NM(971), SITE(9496)); !truthy(t14466) ? t14466 : Value(less(eat_13821, Value(0.5), 0)); })) ? listed({N1_13852, listed({({ Value t14460 = element(N1_13852, 0.0); add(t14460, Value(((((0.13 * e_13915) + (0.06 * num(fly3_13795))) * num(H6_13785)) * 0.9))); }), ({ const Value t14461[] = {element(N1_13852, 1.0), element(ends4_13854, 1.0), ({ const Value t14462[] = {Value((-0.12)), Value(0.22), Value(e_13915)}; call(G.mix3_257, undefined, t14462, uint32_t(3)); })}; call(G.mix3_257, undefined, t14461, uint32_t(3)); })}), listed({Value(({ double t14463 = (num(mxx_13916) - ((0.05 * num(H6_13785)) * e_13915)); (t14463 - ((0.02 * num(fly3_13795)) * num(H6_13785))); })), ({ const Value t14464[] = {element(N1_13852, 1.0), element(ends4_13854, 1.0), Value(0.62)}; call(G.mix3_257, undefined, t14464, uint32_t(3)); })}), ends4_13854}) : listed({N1_13852, listed({add(mxx_13916, Value(({ double t14465 = (0.035 * num(H6_13785)); (t14465 * (1.0 - num(fly3_13795))); }))), myy_13917}), ends4_13854}));
(void)({ Value t14474 = ({ Arr* t14467 = array(2); t14467->push(f936(Value((num(a2_13810) * 0.2)), Value(0.0), bx3_13808, ct_13817, st4_13818, by3_13815)); spread(t14467, p_13918); Value{t14467}; }); f892(c2_13776, t14474, ({ Arr* t14468 = array(4); t14468->push(Value((num(b_13811) * 0.8))); t14468->push(({ const Value t14469[] = {Value((num(get(q2_13782, NM(146), SITE(9497))) * 1.7)), Value((num(b_13811) * 0.5))}; call(G.max3_1217, undefined, t14469, uint32_t(2)); })); spread(t14468, ({ const Value t14472 = ({ const Value t14470 = p_13918; ({ const Value t14471[] = {Value(2.0)}; invoke(t14470, NM(232), SITE(9498), t14471, uint32_t(1)); }); }); ({ const Value t14473[] = {Value(function(w943, "", 0, {q2_13782}, 2))}; invoke(t14472, NM(16), SITE(9499), t14473, uint32_t(1)); }); })); t14468->push(Value((num(get(q2_13782, NM(146), SITE(9500))) * 0.95))); Value{t14468}; })); });
return undefined;
}
// function 35818
Value w943(const Call& c) { (void)c;   const Value q2_13782 = c.fn->held_()[0];   
return get(q2_13782, NM(146), SITE(9501));
}
// s2 36553
Value f965(double off3_14128, double S37_14129, bool go4_14103, double f3_14119, double ph_14104) { Globals& G = *now_; 
if (!go4_14103) {
return listed({Value((truthy(f3_14119) ? 0.025 : 0.0)), Value(0.0)});
}
double p_14130 = Jmod((ph_14104 + off3_14128), 1.0);
return ((p_14130 < 0.62) ? listed({Value((S37_14129 * (1.0 - ((2.0 * p_14130) / 0.62)))), Value(0.0)}) : listed({Value((S37_14129 * ((-1.0) + ((2.0 * (p_14130 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t15147[] = {Value((((p_14130 - 0.62) / 0.38) * num(G.PI5_1271)))}; call(G.sin4_1266, undefined, t15147, uint32_t(1)); }))))}));
}
// I2 38069
Value f1010(Value v_14529, Value T5_14501, Value n3_14513) { 
Value o2_14530 = ({ const Value t16526 = T5_14501; ({ const Value t16527[] = {v_14529}; invoke(t16526, NM(794), SITE(10755), t16527, uint32_t(1)); }); }); double k_14531 = (0.34 + (0.62 * num(n3_14513)));
return ({ const Value t16528 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16529[] = {Value(function(w1011, "", 1, {o2_14530, Value(k_14531), v_14529, n3_14513}, 2))}; invoke(t16528, NM(16), SITE(10756), t16529, uint32_t(1)); }); });
}
Value w1010(const Call& c) { (void)c; const Value T5_14501 = c.fn->held_()[0]; const Value n3_14513 = c.fn->held_()[1]; return Value(f1010(c[0], T5_14501, n3_14513)); }
// text 38819
Value w1049(const Call& c) { (void)c;   const Value N8_14687 = c.fn->held_()[0]; const double x02_14699 = num(c.fn->held_()[1]); const Value z_14700 = c.fn->held_()[2]; const Value y2_14748 = c.fn->held_()[3];  Value t2_14756 = c[0]; Value x_14757 = c[1]; Value u_14758 = c[2]; Value h4_14759 = c[3]; Value f3_14760 = c[4]; Value w_14761 = c[5]; Value a2_14762 = c[6]; 
return ({ const Value t16814 = N8_14687; ({ const Value t16815[] = {t2_14756, Value((x02_14699 + (num(x_14757) * num(z_14700)))), add(y2_14748, Value((num(u_14758) * num(z_14700)))), Value((num(h4_14759) * num(z_14700))), f3_14760, w_14761, a2_14762}; invoke(t16814, NM(39), SITE(10959), t16815, uint32_t(7)); }); });
}
// glow 39036
Value w1083(const Call& c) { (void)c;   const Value css12_14949 = c.fn->held_()[0]; const Value L3_14951 = c.fn->held_()[1];  Value t17165 = c[0]; if (t17165.undef()) t17165 = Value(1.0); Value al_14964 = t17165; 
return ({ const Value t17166[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_14951, NM(224), SITE(11203))))) * num(al_14964)))}; call(css12_14949, undefined, t17166, uint32_t(2)); });
}
// function 39758
Value w1122(const Call& c) { (void)c;   const Value P15_15106 = c.fn->held_()[0]; const Value css12_15097 = c.fn->held_()[1]; const Value mixc17_15098 = c.fn->held_()[2]; const Value n3_15108 = c.fn->held_()[3]; const Value c2_15095 = c.fn->held_()[4]; const Value look7_15105 = c.fn->held_()[5]; const Value K_15093 = c.fn->held_()[6]; const Value box10_15103 = c.fn->held_()[7]; const Value out10_15104 = c.fn->held_()[8];  Value x_15143 = c[0]; Value q2_15144 = c[1]; 
return ({ double t17587 = (num(x_15143) - 1.0); Value t17588 = add(x_15143, Value(1.0)); f1110(24.55, t17587, t17588, Value(function(w1123, "", 1, {x_15143, P15_15106, q2_15144, css12_15097, mixc17_15098, n3_15108, c2_15095, look7_15105, K_15093}, 2)), box10_15103, out10_15104, c2_15095); });
}
// function 40438
static Sleeper g1186(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_15403 = c.fn->held_()[0]; const Value S37_15397 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18650 = a2_15403; ({ const Value t18651[] = {TX(1287), ({ const Value t18652 = S37_15397; ({ const Value t18653[] = {Value(8.0), Value(14.0)}; invoke(t18652, NM(146), SITE(12071), t18653, uint32_t(2)); }); })}; invoke(t18650, NM(1066), SITE(12072), t18651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18654 = a2_15403; ({ const Value t18655[] = {Value(1.0)}; invoke(t18654, NM(581), SITE(12073), t18655, uint32_t(1)); }); })});
co_return undefined;
}
Value w1186(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1186(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41090
Value w1306(const Call& c) { (void)c;     Value a2_15639 = c[0]; 
return ({ const Value t20049 = a2_15639; ({ const Value t20050[] = {TX(1056), Value(2.0)}; invoke(t20049, NM(1066), SITE(13046), t20050, uint32_t(2)); }); });
}
// function 41260
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15694 = c[0]; 
Value a2_15695 = ({ const Value t20423 = S37_15694; ({ const Value t20424[] = {TX(1245), TX(13)}; invoke(t20423, NM(1064), SITE(13300), t20424, uint32_t(2)); }); }); Value b_15696 = ({ const Value t20425 = S37_15694; ({ const Value t20426[] = {TX(1245), TX(9)}; invoke(t20425, NM(1064), SITE(13301), t20426, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20427 = S37_15694; ({ const Value t20428[] = {({ const Value t20429 = a2_15695; ({ const Value t20430[] = {Value((num(get(S37_15694, NM(7), SITE(13302))) - 0.75)), get(S37_15694, NM(139), SITE(13303))}; invoke(t20429, NM(1062), SITE(13304), t20430, uint32_t(2)); }); }), ({ const Value t20431 = b_15696; ({ const Value t20432[] = {add(get(S37_15694, NM(7), SITE(13305)), Value(0.75)), get(S37_15694, NM(139), SITE(13306))}; invoke(t20431, NM(1062), SITE(13307), t20432, uint32_t(2)); }); })}; invoke(t20427, NM(300), SITE(13308), t20428, uint32_t(2)); }); })});
(void)({ const double t20433 = 1.0; set(a2_15695, NM(145), Value(t20433), SITE(13309)); t20433; });
(void)({ const double t20434 = (-1.0); set(b_15696, NM(145), Value(t20434), SITE(13310)); t20434; });
{ double i_15697 = 0.0;
for (; (i_15697 < 2.0); (i_15697 = (i_15697 + 1.0))) {
(void)(co_await Each{({ const Value t20436 = S37_15694; ({ const Value t20437[] = {({ const Value t20438 = a2_15695; ({ const Value t20439[] = {TX(1241), Value(3.4)}; invoke(t20438, NM(1066), SITE(13311), t20439, uint32_t(2)); }); }), ({ const Value t20440 = b_15696; ({ const Value t20441[] = {TX(1241), Value(3.4)}; invoke(t20440, NM(1066), SITE(13312), t20441, uint32_t(2)); }); })}; invoke(t20436, NM(300), SITE(13313), t20437, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t20442 = a2_15695; ({ const Value t20443[] = {TX(1252), Value(1.6), made(SHAPE(140), {TX(1016)})}; invoke(t20442, NM(1066), SITE(13314), t20443, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20444[] = {S37_15694, a2_15695, b_15696, ({ const Value t20445 = S37_15694; ({ const Value t20446[] = {Value(8.0), Value(14.0)}; invoke(t20445, NM(146), SITE(13315), t20446, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t20444, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20447 = S37_15694; ({ const Value t20448[] = {({ const Value t20449 = a2_15695; ({ const Value t20450[] = {TX(1241), Value(3.4)}; invoke(t20449, NM(1066), SITE(13316), t20450, uint32_t(2)); }); }), ({ const Value t20451 = b_15696; ({ const Value t20452[] = {TX(1241), Value(3.4)}; invoke(t20451, NM(1066), SITE(13317), t20452, uint32_t(2)); }); })}; invoke(t20447, NM(300), SITE(13318), t20448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20453 = S37_15694; ({ const Value t20454[] = {({ const Value t20455 = a2_15695; ({ const Value t20456[] = {Value((-1.0))}; invoke(t20455, NM(581), SITE(13319), t20456, uint32_t(1)); }); }), ({ const Value t20457 = b_15696; ({ const Value t20458[] = {Value(1.0)}; invoke(t20457, NM(581), SITE(13320), t20458, uint32_t(1)); }); })}; invoke(t20453, NM(300), SITE(13321), t20454, uint32_t(2)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41272
Value w1333(const Call& c) { (void)c;   const Value S37_15698 = c.fn->held_()[0];   
return ({ const Value t20477 = S37_15698; ({ const Value t20478[] = {({ const Value t20479 = S37_15698; ({ const Value t20480[] = {TX(1012), TX(1003), TX(40), TX(995)}; invoke(t20479, NM(1063), SITE(13330), t20480, uint32_t(4)); }); }), TX(13)}; invoke(t20477, NM(1064), SITE(13331), t20478, uint32_t(2)); }); });
}
// function 41294
Value w1343(const Call& c) { (void)c;   const Value S37_15711 = c.fn->held_()[0];  Value a2_15715 = c[0]; Value i_15716 = c[1]; 
return ({ const Value t20560 = a2_15715; ({ const Value t20561[] = {element(listed({TX(1287), TX(999), TX(998)}), i_15716), ({ const Value t20562 = S37_15711; ({ const Value t20563[] = {Value(9.0), Value(14.0)}; invoke(t20562, NM(146), SITE(13376), t20563, uint32_t(2)); }); }), made(SHAPE(140), {element(listed({TX(873), TX(1000), TX(1017)}), i_15716)})}; invoke(t20560, NM(1066), SITE(13377), t20561, uint32_t(3)); }); });
}
// function 42307
static Sleeper g1455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_15981 = c.fn->held_()[0]; const Value S37_15969 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22722 = b_15981; ({ const Value t22723[] = {Value((num(element(get(S37_15969, NM(348), SITE(14847)), 0.0)) - 3.0)), get(b_15981, NM(139), SITE(14848)), made(SHAPE(229), {Value(4.0)})}; invoke(t22722, NM(1062), SITE(14849), t22723, uint32_t(3)); }); })});
(void)({ const bool t22724 = true; set(b_15981, NM(1070), Value(t22724), SITE(14850)); t22724; });
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42375
static Sleeper g1466(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15989 = c.fn->held_()[0]; const Value g_15991 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22871 = S37_15989; ({ const Value t22872[] = {Value(1.0)}; invoke(t22871, NM(1001), SITE(14957), t22872, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22873 = g_15991; ({ const Value t22874[] = {Value((num(element(get(S37_15989, NM(348), SITE(14958)), 0.0)) - 4.0)), get(G.Z_1493, NM(142), SITE(14959)), made(SHAPE(229), {Value(0.8)})}; invoke(t22873, NM(1062), SITE(14960), t22874, uint32_t(3)); }); })});
co_return undefined;
}
Value w1466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43082
Value w1556(const Call& c) { (void)c;     Value q2_16219 = c[0]; 
return Value(({ const bool t24254 = true; set(q2_16219, NM(1070), Value(t24254), SITE(15838)); t24254; }));
}
// function 43100
static Sleeper g1558(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16226 = c[0]; 
Value T5_16227 = ({ const Value t24293 = get(S37_16226, NM(1015), SITE(15869)); ({ const Value t24294[] = {S37_16226, get(S37_16226, NM(7), SITE(15870))}; invoke(t24293, NM(1100), SITE(15871), t24294, uint32_t(2)); }); });
if (!truthy(T5_16227)) {
co_return undefined;
}
const Value t24296 = listOf(({ const Value t24295[] = {T5_16227}; call(G.seats_1481, undefined, t24295, uint32_t(1)); })); Value p_16228 = element(t24296, 0.0); Value q2_16229 = element(t24296, 1.0); Value a2_16230 = ({ const Value t24297 = S37_16226; ({ const Value t24298[] = {({ const Value t24299 = S37_16226; ({ const Value t24300[] = {TX(1042), TX(996)}; invoke(t24299, NM(1063), SITE(15872), t24300, uint32_t(2)); }); }), TX(13)}; invoke(t24297, NM(1064), SITE(15873), t24298, uint32_t(2)); }); }); Value b_16231 = ({ const Value t24301 = S37_16226; ({ const Value t24302[] = {TX(1219), TX(13)}; invoke(t24301, NM(1064), SITE(15874), t24302, uint32_t(2)); }); });
(void)({ const Value t24303 = b_16231; const Value t24305 = get(t24303, NM(7), SITE(15875)); const double t24306 = (num(t24305) - 0.9); set(t24303, NM(7), Value(t24306), SITE(15876)); t24306; });
(void)(co_await Each{({ const Value t24307 = S37_16226; ({ const Value t24308[] = {({ const Value t24309 = a2_16230; ({ const Value t24310[] = {element(p_16228, 0.0), element(p_16228, 1.0)}; invoke(t24309, NM(1062), SITE(15877), t24310, uint32_t(2)); }); }), ({ const Value t24311 = b_16231; ({ const Value t24312[] = {element(q2_16229, 0.0), element(q2_16229, 1.0)}; invoke(t24311, NM(1062), SITE(15878), t24312, uint32_t(2)); }); })}; invoke(t24307, NM(300), SITE(15879), t24308, uint32_t(2)); }); })});
(void)({ const Value t24313 = element(p_16228, 2.0); set(a2_16230, NM(145), t24313, SITE(15880)); t24313; });
(void)({ const Value t24314 = element(q2_16229, 2.0); set(b_16231, NM(145), t24314, SITE(15881)); t24314; });
(void)({ const Value t24316 = ({ const Value t24315 = TX(1078); set(a2_16230, NM(144), t24315, SITE(15882)); t24315; }); set(a2_16230, NM(487), t24316, SITE(15883)); t24316; });
(void)({ const Value t24317 = TX(1077); set(a2_16230, NM(58), t24317, SITE(15884)); t24317; });
(void)({ const Value t24319 = ({ const Value t24318 = TX(1197); set(b_16231, NM(144), t24318, SITE(15885)); t24318; }); set(b_16231, NM(487), t24319, SITE(15886)); t24319; });
Value off3_16232 = ({ const Value t24320 = S37_16226; ({ const Value t24321[] = {TX(1077), a2_16230, Value((-19.0))}; invoke(t24320, NM(1079), SITE(15887), t24321, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24322 = b_16231; ({ const Value t24323[] = {TX(1342), Value(8.0)}; invoke(t24322, NM(1066), SITE(15888), t24323, uint32_t(2)); }); })});
Value c2_16233 = ({ const Value t24324 = S37_16226; ({ const Value t24325[] = {TX(1008), TX(9)}; invoke(t24324, NM(1064), SITE(15889), t24325, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24326 = c2_16233; ({ const Value t24327[] = {add(get(T5_16227, NM(7), SITE(15890)), Value(2.4)), Value(24.0)}; invoke(t24326, NM(1062), SITE(15891), t24327, uint32_t(2)); }); })});
(void)({ const double t24328 = (-1.0); set(c2_16233, NM(145), Value(t24328), SITE(15892)); t24328; });
(void)(co_await Each{({ const Value t24329 = c2_16233; ({ const Value t24330[] = {TX(1306), Value(6.0)}; invoke(t24329, NM(1066), SITE(15893), t24330, uint32_t(2)); }); })});
if (truthy(({ const Value t24331 = S37_16226; ({ const Value t24332[] = {Value(0.6)}; invoke(t24331, NM(254), SITE(15894), t24332, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24333 = c2_16233; ({ const Value t24334[] = {TX(1305), Value(9.0)}; invoke(t24333, NM(1066), SITE(15895), t24334, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24335 = c2_16233; ({ const Value t24336[] = {TX(1138), Value(1.6)}; invoke(t24335, NM(1066), SITE(15896), t24336, uint32_t(2)); }); })});
(void)({ const Value t24337 = S37_16226; ({ const Value t24338[] = {({ const Value t24339 = c2_16233; ({ const Value t24340[] = {Value(1.0)}; invoke(t24339, NM(581), SITE(15897), t24340, uint32_t(1)); }); })}; invoke(t24337, NM(343), SITE(15898), t24338, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24341 = b_16231; ({ const Value t24342[] = {TX(1197), ({ const Value t24343 = S37_16226; ({ const Value t24344[] = {Value(12.0), Value(26.0)}; invoke(t24343, NM(146), SITE(15899), t24344, uint32_t(2)); }); })}; invoke(t24341, NM(1066), SITE(15900), t24342, uint32_t(2)); }); })});
(void)call(off3_16232, undefined, nullptr, uint32_t(0));
(void)({ const Value t24345 = ({ 0.0; undefined; }); set(a2_16230, NM(58), t24345, SITE(15901)); t24345; });
(void)({ const double t24347 = ({ const double t24346 = 0.0; set(b_16231, NM(487), Value(t24346), SITE(15902)); t24346; }); set(a2_16230, NM(487), Value(t24347), SITE(15903)); t24347; });
(void)({ const Value t24348 = S37_16226; ({ const Value t24349[] = {TX(1297), Value((-24.0)), b_16231}; invoke(t24348, NM(1048), SITE(15904), t24349, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24350 = S37_16226; ({ const Value t24351[] = {({ const Value t24352 = a2_16230; ({ const Value t24353[] = {TX(1055), Value(2.0)}; invoke(t24352, NM(1066), SITE(15905), t24353, uint32_t(2)); }); }), ({ const Value t24354 = b_16231; ({ const Value t24355[] = {TX(1306), Value(2.0)}; invoke(t24354, NM(1066), SITE(15906), t24355, uint32_t(2)); }); })}; invoke(t24350, NM(300), SITE(15907), t24351, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24356 = S37_16226; ({ const Value t24357[] = {({ const Value t24358 = a2_16230; ({ const Value t24359[] = {Value((-1.0))}; invoke(t24358, NM(581), SITE(15908), t24359, uint32_t(1)); }); }), ({ const Value t24360 = b_16231; ({ const Value t24361[] = {Value((-1.0))}; invoke(t24360, NM(581), SITE(15909), t24361, uint32_t(1)); }); })}; invoke(t24356, NM(300), SITE(15910), t24357, uint32_t(2)); }); })});
co_return undefined;
}
Value w1558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 43831
static Sleeper g1632(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16464 = c[0]; Value d_16465 = c[1]; Value t25849 = c[2]; if (t25849.undef()) t25849 = Value(2.0); Value n3_16466 = t25849; 
(void)({ const bool t25850 = true; set(d_16465, NM(1067), Value(t25850), SITE(16874)); t25850; });
{ double i_16467 = 0.0;
for (; less(Value(i_16467), n3_16466, 0); (i_16467 = (i_16467 + 1.0))) {
{
(void)(co_await Each{({ const Value t25852 = d_16465; ({ const Value t25853[] = {({ Value t25856 = get(d_16465, NM(7), SITE(16875)); add(t25856, ({ const Value t25854 = S37_16464; ({ const Value t25855[] = {Value((-0.9)), Value(0.9)}; invoke(t25854, NM(146), SITE(16876), t25855, uint32_t(2)); }); })); }), ({ Value t25859 = get(d_16465, NM(139), SITE(16877)); add(t25859, ({ const Value t25857 = S37_16464; ({ const Value t25858[] = {Value((-0.2)), Value(0.2)}; invoke(t25857, NM(146), SITE(16878), t25858, uint32_t(2)); }); })); }), made(SHAPE(229), {Value(0.7)})}; invoke(t25852, NM(1062), SITE(16879), t25853, uint32_t(3)); }); })});
(void)({ const double t25860 = 1.0; set(d_16465, NM(916), Value(t25860), SITE(16880)); t25860; });
(void)(co_await Each{({ const Value t25861 = S37_16464; ({ const Value t25862[] = {({ const Value t25863 = S37_16464; ({ const Value t25864[] = {Value(0.8), Value(2.2)}; invoke(t25863, NM(146), SITE(16881), t25864, uint32_t(2)); }); })}; invoke(t25861, NM(1001), SITE(16882), t25862, uint32_t(1)); }); })});
(void)({ const double t25865 = 0.0; set(d_16465, NM(916), Value(t25865), SITE(16883)); t25865; });
}
} }
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45480
Value w1700(const Call& c) { (void)c;   const Value S37_16687 = c.fn->held_()[0];  Value a2_16691 = c[0]; Value i_16692 = c[1]; 
return ({ const Value t27218 = a2_16691; ({ const Value t27219[] = {add(Value((num(get(S37_16687, NM(7), SITE(17778))) - 1.9)), i_16692), get(S37_16687, NM(139), SITE(17779))}; invoke(t27218, NM(1062), SITE(17780), t27219, uint32_t(2)); }); });
}
// put7 45608
Value f1724(Value name_16743, Value x_16744, Value z_16745, double w_16746, double d_16747, Value o_16748, Value l_16741) { 
return ({ const Value t27442 = l_16741; ({ const Value t27443[] = {({ Obj* t27444 = object(6); t27444->put(NM(65), name_16743); t27444->put(NM(7), x_16744); t27444->put(NM(139), z_16745); t27444->put(NM(4), Value(w_16746)); t27444->put(NM(248), Value(d_16747)); copyInto(t27444, o_16748); Value{t27444}; })}; invoke(t27442, NM(2), SITE(17934), t27443, uint32_t(1)); }); });
}
// tone 46914
Value w1750(const Call& c) { (void)c;   const Value tint4_16908 = c.fn->held_()[0];  Value v_16915 = c[0]; 
return ({ const Value t27810[] = {add(TX(533), ({ const Value t27813 = ({ const Value t27811 = v_16915; ({ const Value t27812[] = {Value(function(w1751, "", 1, {}, 2))}; invoke(t27811, NM(16), SITE(18232), t27812, uint32_t(1)); }); }); ({ const Value t27814[] = {TX(2)}; invoke(t27813, NM(17), SITE(18233), t27814, uint32_t(1)); }); }))}; call(tint4_16908, undefined, t27810, uint32_t(1)); });
}
// head6 48214
Value f1760(Value f3_17031, Value c2_16974, Value q2_16980, double turn6_16999, double bob_16993) { 
return f1759(Value(function(w1761, "", 0, {c2_16974, q2_16980, Value(turn6_16999), f3_17031}, 2)), c2_16974, bob_16993);
}
// tail3 48244
Value f1764(double T5_17052, Value q2_16980, Value c2_16974, double swing3_17001, Value run9_16988, bool moving_16987, Value o_16979) { 
if (truthy(get(q2_16980, NM(1142), SITE(18520)))) {
{
const Value t28122 = listOf(get(q2_16980, NM(1142), SITE(18521))); Value a2_17058 = element(t28122, 0.0); Value b_17059 = element(t28122, 1.0);
(void)({ const Value t28123 = c2_16974; invoke(t28123, NM(180), SITE(18522), nullptr, uint32_t(0)); });
(void)({ const Value t28124 = c2_16974; ({ const Value t28125[] = {a2_17058, b_17059}; invoke(t28124, NM(187), SITE(18523), t28125, uint32_t(2)); }); });
(void)({ const Value t28126 = c2_16974; ({ const Value t28127[] = {Value((num(a2_17058) - 0.1)), add(b_17059, Value(0.22)), Value((num(a2_17058) - 0.24)), add(b_17059, Value(0.1))}; invoke(t28126, NM(243), SITE(18524), t28127, uint32_t(4)); }); });
(void)({ const Value t28128 = c2_16974; ({ const Value t28129[] = {Value(((num(a2_17058) - 0.32) - (0.02 * swing3_17001))), Value((num(b_17059) - 0.32))}; invoke(t28128, NM(186), SITE(18525), t28129, uint32_t(2)); }); });
(void)({ const double t28130 = (0.045 + T5_17052); set(c2_16974, NM(183), Value(t28130), SITE(18526)); t28130; });
(void)({ const Value t28131 = c2_16974; invoke(t28131, NM(184), SITE(18527), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_16980, NM(153), SITE(18528)))) {
return undefined;
}
const Value t28132 = listOf(get(q2_16980, NM(153), SITE(18529))); Value X_17053 = element(t28132, 0.0); Value Y_17054 = element(t28132, 1.0); Value dx_17055 = element(t28132, 2.0); Value dy_17056 = element(t28132, 3.0); Value t_17057 = element(t28132, 4.0);
(void)({ const Value t28133 = c2_16974; invoke(t28133, NM(180), SITE(18530), nullptr, uint32_t(0)); });
(void)({ const Value t28134 = c2_16974; ({ const Value t28135[] = {X_17053, Y_17054}; invoke(t28134, NM(187), SITE(18531), t28135, uint32_t(2)); }); });
if (truthy(({ const Value t28137 = get(q2_16980, NM(664), SITE(18532)); !truthy(t28137) ? t28137 : ({ const Value t28136 = run9_16988; truthy(t28136) ? t28136 : Value((moving_16987 && !equal(get(o_16979, NM(652), SITE(18533)), Value(false)))); }); }))) {
{
(void)({ const Value t28138 = c2_16974; ({ const Value t28139[] = {add(X_17053, Value((num(element(get(q2_16980, NM(664), SITE(18534)), 0.0)) * 0.6))), add(Y_17054, Value((num(element(get(q2_16980, NM(664), SITE(18535)), 1.0)) * 0.8)))}; invoke(t28138, NM(186), SITE(18536), t28139, uint32_t(2)); }); });
(void)({ const Value t28140 = c2_16974; ({ const Value t28141[] = {add(X_17053, element(get(q2_16980, NM(664), SITE(18537)), 0.0)), add(Y_17054, element(get(q2_16980, NM(664), SITE(18538)), 1.0))}; invoke(t28140, NM(186), SITE(18539), t28141, uint32_t(2)); }); });
}
} else {
if (truthy(run9_16988)) {
(void)({ const Value t28142 = c2_16974; ({ const Value t28143[] = {Value((num(X_17053) - (0.2 * num(get(q2_16980, NM(455), SITE(18540)))))), add(Y_17054, Value(0.06)), Value((num(X_17053) - (0.42 * num(get(q2_16980, NM(455), SITE(18541)))))), Value((num(Y_17054) - (0.14 * num(get(q2_16980, NM(455), SITE(18542))))))}; invoke(t28142, NM(243), SITE(18543), t28143, uint32_t(4)); }); });
} else {
(void)({ const Value t28144 = c2_16974; ({ const Value t28145[] = {add(X_17053, Value((num(dx_17055) * 1.2))), add(Y_17054, Value((num(dy_17056) * 0.4))), add(add(X_17053, dx_17055), Value(((swing3_17001 * 0.16) * std::fabs(num(dy_17056))))), add(Y_17054, dy_17056)}; invoke(t28144, NM(243), SITE(18544), t28145, uint32_t(4)); }); });
}
}
(void)({ const Value t28146 = add(t_17057, Value(T5_17052)); set(c2_16974, NM(183), t28146, SITE(18545)); t28146; });
(void)({ const Value t28147 = c2_16974; invoke(t28147, NM(184), SITE(18546), nullptr, uint32_t(0)); });
return undefined;
}
// box10 49753
static Sleeper g1795(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_17307 = num(c.fn->held_()[0]); const Value h4_17296 = c.fn->held_()[1]; const Value w_17295 = c.fn->held_()[2]; const Value S37_17309 = c.fn->held_()[3]; const Value Z6_17310 = c.fn->held_()[4]; Value rad2_17369 = c[0]; 
Value a2_17370 = ({ const Value t28815[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19076)), t28815, uint32_t(1)); }); Value q2_17371 = ({ const Value t28816[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19077)), t28816, uint32_t(1)); }); Value B13_17372 = ({ const Value t28817[] = {Value(n3_17307)}; construct(global(NM(540), SITE(19078)), t28817, uint32_t(1)); });
{ double j_17375 = 0.0;
for (; less(Value(j_17375), h4_17296, 0); (j_17375 = (j_17375 + 1.0))) {
{
Value s3_17376 = Value(0.0); double t2_17377 = 0.0;
double o_17378 = (j_17375 * num(w_17295));
{ double i_17379 = (-num(rad2_17369));
for (; less(Value(i_17379), w_17295, 0); (i_17379 = (i_17379 + 1.0))) {
{
if ((less(add(Value(i_17379), rad2_17369), w_17295, 0) && less(element(S37_17309, add(Value((o_17378 + i_17379)), rad2_17369)), Value(0.0), 1))) {
{
(void)(s3_17376 = ({ Value t28820 = s3_17376; add(t28820, element(Z6_17310, add(Value((o_17378 + i_17379)), rad2_17369))); }));
(t2_17377 = (t2_17377 + 1.0));
}
}
if (((((i_17379 - num(rad2_17369)) - 1.0) >= 0.0) && less(element(S37_17309, (((o_17378 + i_17379) - num(rad2_17369)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_17376 = Value(({ Value t28821 = s3_17376; (num(t28821) - num(element(Z6_17310, (((o_17378 + i_17379) - num(rad2_17369)) - 1.0)))); })));
(t2_17377 = (t2_17377 - 1.0));
}
}
if ((i_17379 >= 0.0)) {
{
(void)({ double t28823 = (o_17378 + i_17379); ({ const Value t28822 = s3_17376; put(a2_17370, Value(t28823), t28822); t28822; }); });
(void)({ double t28825 = (o_17378 + i_17379); ({ const double t28824 = t2_17377; put(q2_17371, Value(t28825), Value(t28824)); t28824; }); });
}
}
}
} }
if ((Jmod(j_17375, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_17295) * 0.5))});
}
}
} }
Value s2_17373 = ({ const Value t28826[] = {w_17295}; construct(global(NM(540), SITE(19079)), t28826, uint32_t(1)); }); Value t_17374 = ({ const Value t28827[] = {w_17295}; construct(global(NM(540), SITE(19080)), t28827, uint32_t(1)); });
{ double j_17380 = (-num(rad2_17369));
for (; less(Value(j_17380), h4_17296, 0); (j_17380 = (j_17380 + 1.0))) {
{
double add10_17381 = (num(add(Value(j_17380), rad2_17369)) * num(w_17295)); double off3_17382 = (((j_17380 - num(rad2_17369)) - 1.0) * num(w_17295)); double to2_17383 = (j_17380 * num(w_17295));
if (less(add(Value(j_17380), rad2_17369), h4_17296, 0)) {
{ double i_17384 = 0.0;
for (; less(Value(i_17384), w_17295, 0); (i_17384 = (i_17384 + 1.0))) {
{
(void)({ const Value t28830 = s2_17373; const Value t28831 = Value(i_17384); const Value t28832 = element(t28830, t28831); const Value t28833 = add(t28832, element(a2_17370, (add10_17381 + i_17384))); put(t28830, t28831, t28833); t28833; });
(void)({ const Value t28834 = t_17374; const Value t28835 = Value(i_17384); const Value t28836 = element(t28834, t28835); const Value t28837 = add(t28836, element(q2_17371, (add10_17381 + i_17384))); put(t28834, t28835, t28837); t28837; });
}
} }
}
if ((((j_17380 - num(rad2_17369)) - 1.0) >= 0.0)) {
{ double i_17385 = 0.0;
for (; less(Value(i_17385), w_17295, 0); (i_17385 = (i_17385 + 1.0))) {
{
(void)({ const Value t28839 = s2_17373; const Value t28840 = Value(i_17385); const Value t28841 = element(t28839, t28840); const double t28842 = (num(t28841) - num(element(a2_17370, (off3_17382 + i_17385)))); put(t28839, t28840, Value(t28842)); t28842; });
(void)({ const Value t28843 = t_17374; const Value t28844 = Value(i_17385); const Value t28845 = element(t28843, t28844); const double t28846 = (num(t28845) - num(element(q2_17371, (off3_17382 + i_17385)))); put(t28843, t28844, Value(t28846)); t28846; });
}
} }
}
if ((j_17380 >= 0.0)) {
{ double i_17386 = 0.0;
for (; less(Value(i_17386), w_17295, 0); (i_17386 = (i_17386 + 1.0))) {
(void)({ double t28850 = (to2_17383 + i_17386); ({ const double t28849 = (less(element(t_17374, i_17386), Value(0.5), 1) ? ({ Value t28848 = element(s2_17373, i_17386); (num(t28848) / num(element(t_17374, i_17386))); }) : 0.0); put(B13_17372, Value(t28850), Value(t28849)); t28849; }); });
} }
}
if ((Jmod(j_17380, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_17295) * 0.4))});
}
}
} }
co_return B13_17372;
}
Value w1795(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1795(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lowFog 51326
Value f1831(Value K_18067, Value was_18068, Value z_18069) { Globals& G = *now_; 
Value H6_18070 = ({ const Value t30061 = G.heavens2_1693; ({ const Value t30062[] = {get(K_18067, NM(150), SITE(19695))}; invoke(t30061, NM(197), SITE(19696), t30062, uint32_t(1)); }); }); Value R5_18071 = ({ Value t30064; t30064 = ({ const Value t30065 = H6_18070; if (t30065.none()) goto L30063; get(t30065, NM(121), SITE(19697)); }); L30063: t30064; });
if (!truthy(R5_18071)) {
return undefined;
}
if (less(get(R5_18071, NM(333), SITE(19698)), Value(0.02), 1)) {
(void)f1833(K_18067, H6_18070, get(R5_18071, NM(333), SITE(19699)), was_18068, z_18069);
}
Value a2_18072 = get(R5_18071, NM(1184), SITE(19700));
if (((less(a2_18072, Value(0.03), 0) || less(z_18069, Value(140.0), 0)) || less(was_18068, Value(8000.0), 1))) {
return undefined;
}
const Value t30066 = K_18067; needObject(t30066); Value c2_18073 = get(t30066, NM(160), SITE(19701)); Value box10_18074 = get(t30066, NM(113), SITE(19702)); Value right_18075 = get(t30066, NM(327), SITE(19703)); Value L3_18076 = get(t30066, NM(192), SITE(19704)); Value s2_18077 = get(t30066, NM(78), SITE(19705)); Value PX_18078 = get(t30066, NM(323), SITE(19706)); Value PY_18079 = get(t30066, NM(324), SITE(19707)); Value f3_18080 = get(t30066, NM(202), SITE(19708)); Value dz_18081 = get(t30066, NM(314), SITE(19709)); Value world_18082 = get(t30066, NM(150), SITE(19710)); Value land2_18083 = get(t30066, NM(79), SITE(19711)); Value time_18084 = get(t30066, NM(154), SITE(19712)); Value here3_18085 = get(t30066, NM(151), SITE(19713)); double zz_18086 = std::sqrt((num(was_18068) * num(z_18069))); double m3_18087 = (num(f3_18080) / num(add(Value(zz_18086), dz_18081))); double G17_18088 = (190.0 + (zz_18086 * 0.55)); Value b_18089 = ({ const Value t30067[] = {s2_18077, Value(zz_18086)}; call(PX_18078, undefined, t30067, uint32_t(2)); }); double lo_18090 = (std::floor((num(add(s2_18077, Value(((num(get(box10_18074, NM(7), SITE(19714))) - num(b_18089)) / m3_18087)))) / G17_18088)) - 1.0); double hi_18091 = (std::ceil((num(add(s2_18077, Value(((num(right_18075) - num(b_18089)) / m3_18087)))) / G17_18088)) + 1.0);
{ Box* i_18092 = box(Value(lo_18090));
for (bool t30068 = false;; t30068 = true) { if (t30068) { i_18092 = box(i_18092->v); (i_18092->v = Value((num(i_18092->v) + 1.0)));
 } if (!less(i_18092->v, Value(hi_18091), 2)) break;
{
Value come_18094 = ({ const Value t30069[] = {Value((({ double t30070 = (num(a2_18072) * 1.15); (t30070 - num(f1832(0.0, H6_18070, i_18092, z_18069))); }) / 0.25))}; call(G.clamp4_256, undefined, t30069, uint32_t(1)); });
if (less(come_18094, Value(0.0), 2)) {
continue;
}
Value id_18095 = glue({z_18069, TX(129), i_18092->v});
Value q2_18096 = ({ const Value t30071 = get(H6_18070, NM(1242), SITE(19715)); ({ const Value t30072[] = {id_18095}; invoke(t30071, NM(197), SITE(19716), t30072, uint32_t(1)); }); });
if (({ Value t30073 = q2_18096; equal(t30073, ({ 0.0; undefined; })); })) {
{
double X_18104 = (num(({ Value t30074 = i_18092->v; add(t30074, f1832(1.0, H6_18070, i_18092, z_18069)); })) * G17_18088); double d_18105 = (50.0 + (zz_18086 * 0.16)); Value y2_18106 = ({ const Value t30075 = land2_18083; ({ const Value t30076[] = {Value(X_18104), Value(zz_18086)}; invoke(t30075, NM(54), SITE(19717), t30076, uint32_t(2)); }); }); double dip2_18107 = ((num(({ Value t30081 = ({ const Value t30077 = land2_18083; ({ const Value t30078[] = {Value((X_18104 - d_18105)), Value(zz_18086)}; invoke(t30077, NM(54), SITE(19718), t30078, uint32_t(2)); }); }); add(t30081, ({ const Value t30079 = land2_18083; ({ const Value t30080[] = {Value((X_18104 + d_18105)), Value(zz_18086)}; invoke(t30079, NM(54), SITE(19719), t30080, uint32_t(2)); }); })); })) / 2.0) - num(y2_18106));
(void)(q2_18096 = (less(y2_18106, Value(1.5), 0) ? listed({Value(X_18104), Value(Jmax(0.0, num(y2_18106))), Value(1.0)}) : ((dip2_18107 > (0.004 * zz_18086)) ? listed({Value(X_18104), y2_18106, ({ const Value t30082[] = {Value(dip2_18107), Value((0.004 * zz_18086)), Value((0.02 * zz_18086))}; call(G.ease_259, undefined, t30082, uint32_t(3)); })}) : (((std::fabs(dip2_18107) < (0.0025 * zz_18086)) && less(f1832(5.0, H6_18070, i_18092, z_18069), Value(0.4), 0)) ? listed({Value(X_18104), y2_18106, Value(0.8)}) : null))));
if (less(get(get(H6_18070, NM(1242), SITE(19720)), NM(198), SITE(19721)), Value(700.0), 1)) {
(void)({ const Value t30083 = get(H6_18070, NM(1242), SITE(19722)); invoke(t30083, NM(199), SITE(19723), nullptr, uint32_t(0)); });
}
(void)({ const Value t30084 = get(H6_18070, NM(1242), SITE(19724)); ({ const Value t30085[] = {id_18095, q2_18096}; invoke(t30084, NM(200), SITE(19725), t30085, uint32_t(2)); }); });
}
}
if (!truthy(q2_18096)) {
continue;
}
double W9_18097 = (((150.0 + (zz_18086 * 0.42)) * num(({ const Value t30086[] = {Value(0.7), Value(1.3), f1832(2.0, H6_18070, i_18092, z_18069)}; call(G.mix3_257, undefined, t30086, uint32_t(3)); }))) * m3_18087); double T5_18098 = (W9_18097 * num(({ const Value t30087[] = {Value(0.11), Value(0.17), f1832(3.0, H6_18070, i_18092, z_18069)}; call(G.mix3_257, undefined, t30087, uint32_t(3)); }))); Value x_18099 = ({ const Value t30088[] = {({ Value t30090 = element(q2_18096, 0.0); add(t30090, Value((std::sin(num(({ double t30089 = (num(time_18084) * 0.02); add(Value(t30089), i_18092->v); }))) * 12.0))); }), Value(zz_18086)}; call(PX_18078, undefined, t30088, uint32_t(2)); }); Value y_18100 = add(({ const Value t30091[] = {element(q2_18096, 1.0), Value(zz_18086)}; call(PY_18079, undefined, t30091, uint32_t(2)); }), Value((T5_18098 * 0.22)));
if ((({ Value t30092 = add(x_18099, Value((W9_18097 / 2.0))); less(t30092, get(box10_18074, NM(7), SITE(19726)), 0); }) || less(Value((num(x_18099) - (W9_18097 / 2.0))), right_18075, 1))) {
continue;
}
double e_18101 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_18092->v) * 7.0)), z_18069))), 6.0)); Value k_18102 = ({ const Value t30093 = H6_18070; ({ const Value t30094[] = {Value((-e_18101)), TX(1678), Value(256.0), Value(48.0), Value(((e_18101 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(348), {L3_18076, K_18067, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t30093, NM(197), SITE(19727), t30094, uint32_t(9)); }); });
if (!truthy(k_18102)) {
continue;
}
(void)({ const double t30101 = ({ double t30100 = ({ double t30097 = ({ double t30095 = (0.82 * num(come_18094)); (t30095 * num(element(q2_18096, 2.0))); }); (t30097 * num(({ const Value t30096[] = {Value((num(time_18084) - num(get(k_18102, NM(1239), SITE(19728))))), Value(0.0), Value(1.4)}; call(G.ease_259, undefined, t30096, uint32_t(3)); }))); }); (t30100 * (1.0 - num(({ const Value t30098[] = {({ const Value t30099 = get(here3_18085, NM(1184), SITE(19729)); truthy(t30099) ? t30099 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t30098, uint32_t(3)); })))); }); set(c2_18073, NM(30), Value(t30101), SITE(19730)); t30101; });
(void)({ const Value t30102 = c2_18073; ({ const Value t30103[] = {get(k_18102, NM(831), SITE(19731)), Value((num(x_18099) - (W9_18097 / 2.0))), Value((num(y_18100) - T5_18098)), Value(W9_18097), Value(T5_18098)}; invoke(t30102, NM(47), SITE(19732), t30103, uint32_t(5)); }); });
}
} }
(void)({ const double t30104 = 1.0; set(c2_18073, NM(30), Value(t30104), SITE(19733)); t30104; });
return undefined;
}
// function 55626
Value w1911(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const Value c2_18420 = c.fn->held_()[1]; const Value m3_18431 = c.fn->held_()[2]; const Value PX_18424 = c.fn->held_()[3]; const Value z_18430 = c.fn->held_()[4]; const Value PY_18425 = c.fn->held_()[5]; const Value world_18426 = c.fn->held_()[6];  Value X_18610 = c[0]; Value t_18611 = c[1]; Value i_18612 = c[2]; 
double l_18613 = (0.25 + (0.9 * Jpow(num(({ const Value t31210[] = {sd_18441, Value(1052.0), i_18612}; call(G.hash_260, undefined, t31210, uint32_t(3)); })), 2.0))); double g_18614 = (num(({ const Value t31211[] = {sd_18441, Value(1053.0), i_18612}; call(G.hash_260, undefined, t31211, uint32_t(3)); })) - 0.5); const Value t31212 = listOf(f1904(X_18610, Value((num(t_18611) - 0.2)), PX_18424, z_18430, m3_18431, PY_18425, world_18426)); Value x_18615 = element(t31212, 0.0); Value y_18616 = element(t31212, 1.0);
(void)({ const Value t31213 = c2_18420; ({ const Value t31214[] = {x_18615, y_18616}; invoke(t31213, NM(187), SITE(20280), t31214, uint32_t(2)); }); });
(void)({ const Value t31215 = c2_18420; ({ const Value t31216[] = {add(x_18615, Value(((g_18614 * 0.9) * num(m3_18431)))), add(y_18616, Value(((l_18613 * 0.4) * num(m3_18431)))), add(x_18615, Value((((g_18614 * 0.6) * l_18613) * num(m3_18431)))), add(y_18616, Value((l_18613 * num(m3_18431))))}; invoke(t31215, NM(243), SITE(20281), t31216, uint32_t(4)); }); });
if (truthy(double(i32(num(i_18612)) & i32(1.0)))) {
{
(void)({ const Value t31217 = c2_18420; ({ const Value t31218[] = {add(x_18615, Value(((g_18614 * 0.5) * num(m3_18431)))), add(y_18616, Value(((l_18613 * 0.35) * num(m3_18431))))}; invoke(t31217, NM(187), SITE(20282), t31218, uint32_t(2)); }); });
(void)({ const Value t31219 = c2_18420; ({ const Value t31220[] = {add(x_18615, Value((((g_18614 * 0.5) - 0.22) * num(m3_18431)))), add(y_18616, Value(((l_18613 * 0.75) * num(m3_18431))))}; invoke(t31219, NM(186), SITE(20283), t31220, uint32_t(2)); }); });
}
}
return undefined;
}
// function 56139
Value w1948(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_18887 = c.fn->held_()[0]; const double s0_18888 = num(c.fn->held_()[1]); const Value c2_18810 = c.fn->held_()[2]; const Value PX_18811 = c.fn->held_()[3]; const Value PY_18812 = c.fn->held_()[4]; const Value H6_18820 = c.fn->held_()[5];  const Value t31695 = listOf(c[0]); Value x_18889 = element(t31695, 0.0); Value o_18890 = element(t31695, 1.0); Value i_18891 = c[1]; 
Value X_18892 = add(x_18889, Value((({ double t31697 = (num(x_18889) - num(get(m3_18887, NM(126), SITE(20686)))); (t31697 < (({ Value t31696 = get(m3_18887, NM(127), SITE(20687)); (num(t31696) - num(get(m3_18887, NM(126), SITE(20688)))); }) / 2.0)); }) ? (-s0_18888) : s0_18888))); Value z_18893 = add(Value(G.OURS_265), o_18890);
(void)({ const Value t31698 = c2_18810; const Value t31699 = element(t31698, (truthy(i_18891) ? TX(116) : TX(117))); ({ const Value t31700[] = {({ const Value t31701[] = {X_18892, z_18893}; call(PX_18811, undefined, t31701, uint32_t(2)); }), ({ const Value t31702[] = {({ const Value t31703[] = {X_18892}; call(H6_18820, undefined, t31703, uint32_t(1)); }), z_18893}; call(PY_18812, undefined, t31702, uint32_t(2)); })}; call(t31699, t31698, t31700, uint32_t(2)); }); });
return undefined;
}
// function 56226
Value w1955(const Call& c) { (void)c;   const Value z_18934 = c.fn->held_()[0]; const Value e_18933 = c.fn->held_()[1];  Value X_18935 = c[0]; 
return Value((num(add(({ const Value t31717[] = {X_18935}; call(z_18934, undefined, t31717, uint32_t(1)); }), e_18933)) - 0.3));
}
// loose3 56393
Value f1981(Value q2_19134, Value S37_19046) { 
return ({ const Value t32057 = ({ const Value t32055 = get(S37_19046, NM(72), SITE(20895)); !truthy(t32055) ? t32055 : Value(less(get(q2_19134, NM(620), SITE(20896)), Value(0.3), 0)); }); !truthy(t32057) ? t32057 : Value(less(({ Value t32056 = get(q2_19134, NM(146), SITE(20897)); add(t32056, get(q2_19134, NM(265), SITE(20898))); }), Value(2.1), 0)); });
}
Value w1981(const Call& c) { (void)c; const Value S37_19046 = c.fn->held_()[0]; return Value(f1981(c[0], S37_19046)); }
// function 57045
Value w2050(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_19437 = c.fn->held_()[0]; const Value own__19435 = c.fn->held_()[1]; const Value az_19374 = c.fn->held_()[2]; const Value angle_19368 = c.fn->held_()[3]; const double D10_19367 = num(c.fn->held_()[4]);  Value x_19594 = c[0]; Value ve_19595 = c[1]; 
(void)f2046(x_19594, one9_19437, 0.0, own__19435, az_19374, angle_19368, D10_19367);
return ({ Arr* t32942 = array(1); spread(t32942, f2047(0.0, ({ const Value t32943[] = {ve_19595, Value(0.3), Value(45.0)}; call(G.clamp4_256, undefined, t32943, uint32_t(3)); }), one9_19437)); const Value t32942r = call(G.rgb5_1908, undefined, t32942->a, uint32_t(t32942->n)); keep(t32942); t32942r; });
}
// frontwalls 59175
Value f2101(Value world_19902, Value P15_20038, Value V5_20039, double M7_20037, double dX_20034, Box* sunX_19942, Value box10_19901, Box* w_19905, Value FRONT3_20043, Box* eye4_19929, Box* f3_19921, Box* bot_19934, Box* yh_19933, Box* dz_19913, Box* X02_20035, Box* PX_19936, Box* PY_19937, Box* ground5_19993, Box* c2_19900, Box* rock3_19994, Box* carX_19931, Box* s2_19923, Box* H0_19930) { Globals& G = *now_; 
Value id_20347 = get(get(world_19902, NM(79), SITE(22777)), NM(50), SITE(22778)); bool wet__20348 = (equal(id_20347, TX(79)) || equal(id_20347, TX(146))); Value from3_20349 = ({ const Value t35178 = element(G.STEEP__1963, id_20347); truthy(t35178) ? t35178 : Value(0.84); }); Value warm__20350 = f2100(id_20347, rock3_19994, ground5_19993);
for (Walk t35179(listed({Value((-1.0)), Value(1.0)})); t35179.next();) { Value way3_20353 = t35179.now();
{
Value runs5_20354 = Value(array());
double run9_20355 = (-1.0); double last4_20356 = (-1.0);
{ double i_20364 = 1.0;
for (; (i_20364 <= M7_20037); (i_20364 = (i_20364 + 1.0))) {
{
bool on13_20365 = (((i_20364 < M7_20037) && less(element(V5_20039, i_20364), Value(1.2), 1)) && less(Value(((({ double t35181 = f2102(Value((i_20364 + 1.0)), P15_20038, V5_20039); (t35181 - f2102(Value((i_20364 - 1.0)), P15_20038, V5_20039)); }) / (2.0 * dX_20034)) * num(way3_20353))), from3_20349, 1));
if (on13_20365) {
{
if ((run9_20355 < 0.0)) {
(void)(run9_20355 = i_20364);
}
(void)(last4_20356 = i_20364);
}
} else {
if (((run9_20355 >= 0.0) && ((i_20364 >= M7_20037) || ((({ double t35182 = i_20364; (t35182 - last4_20356); }) * dX_20034) > 7.0)))) {
{
if (((({ double t35183 = last4_20356; (t35183 - run9_20355); }) * dX_20034) > 3.0)) {
(void)({ const Value t35184 = runs5_20354; ({ const Value t35185[] = {listed({Value(run9_20355), Value(last4_20356)})}; invoke(t35184, NM(2), SITE(22779), t35185, uint32_t(1)); }); });
}
(void)(run9_20355 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_20354, SITE(22780)))) {
continue;
}
double lit7_20357 = (((num(way3_20353) * ({ double t35186 = (num(sunX_19942->v) - num(get(box10_19901, NM(7), SITE(22781)))); (t35186 - (num(w_19905->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86); Value za_20358 = FRONT3_20043; Value zc_20359 = ({ const Value t35187[] = {Value(((({ double t35188 = (num(eye4_19929->v) * num(f3_19921->v)); (t35188 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); }) - num(dz_19913->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_256, undefined, t35187, uint32_t(3)); }); double m3_20360 = (num(f3_19921->v) / num(add(za_20358, dz_19913->v)));
for (Walk t35189((wet__20348 ? listed({listed({Value(0.0), warm__20350})}) : listed({listed({Value(1.9), ({ const Value t35191[] = {({ const Value t35192[] = {warm__20350, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1897, undefined, t35192, uint32_t(3)); }), ground5_19993->v, Value(0.25)}; call(G.mixc2_1897, undefined, t35191, uint32_t(3)); })}), listed({Value(0.8), warm__20350})}))); t35189.next();) { const Value t35190 = listOf(t35189.now()); Value k2_20372 = element(t35190, 0.0); Value col_20373 = element(t35190, 1.0);
{
(void)({ const Value t35193 = c2_19900->v; invoke(t35193, NM(180), SITE(22782), nullptr, uint32_t(0)); });
for (Walk t35194(runs5_20354); t35194.next();) { const Value t35195 = listOf(t35194.now()); Value p_20374 = element(t35195, 0.0); Value q2_20375 = element(t35195, 1.0);
{
{ Value i_20377 = p_20374;
for (; less(i_20377, q2_20375, 2); (i_20377 = Value((num(i_20377) + 1.0)))) {
(void)({ const Value t35197 = c2_19900->v; const Value t35198 = element(t35197, (equal(i_20377, p_20374) ? TX(117) : TX(116))); ({ Arr* t35199 = array(1); spread(t35199, f2104(i_20377, k2_20372, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902)); const Value t35199r = call(t35198, t35197, t35199->a, uint32_t(t35199->n)); keep(t35199); t35199r; }); });
} }

(void)f2106(q2_20375, 1.0, false, k2_20372, m3_20360, c2_19900, world_19902, X02_20035, dX_20034, PX_19936, za_20358, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, zc_20359);
{ Value i_20389 = q2_20375;
for (; less(i_20389, p_20374, 3); (i_20389 = Value((num(i_20389) - 1.0)))) {
(void)({ const Value t35201 = c2_19900->v; ({ Arr* t35202 = array(1); spread(t35202, f2105(i_20389, k2_20372, PX_19936, X02_20035, dX_20034, zc_20359, way3_20353, m3_20360, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, P15_20038, V5_20039, yh_19933, H0_19930)); const Value t35202r = invoke(t35201, NM(186), SITE(22783), t35202->a, uint32_t(t35202->n)); keep(t35202); t35202r; }); });
} }
(void)f2106(p_20374, (-1.0), true, k2_20372, m3_20360, c2_19900, world_19902, X02_20035, dX_20034, PX_19936, za_20358, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, zc_20359);
(void)({ const Value t35203 = c2_19900->v; invoke(t35203, NM(185), SITE(22784), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35208 = c2_19900->v; ({ const Value t35207 = ({ const Value t35204[] = {({ const Value t35205 = col_20373; ({ const Value t35206[] = {Value(function(w2107, "", 1, {Value(lit7_20357)}, 2))}; invoke(t35205, NM(16), SITE(22785), t35206, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t35204, uint32_t(1)); }); set(t35208, NM(27), t35207, SITE(22786)); t35207; }); });
(void)({ const Value t35209 = c2_19900->v; invoke(t35209, NM(182), SITE(22787), nullptr, uint32_t(0)); });
}
}
for (Walk t35210(listed({Value(0.0), Value(1.0)})); t35210.next();) { Value dark5_20391 = t35210.now();
{
(void)({ const Value t35211 = c2_19900->v; invoke(t35211, NM(180), SITE(22788), nullptr, uint32_t(0)); });
for (Walk t35212(runs5_20354); t35212.next();) { const Value t35213 = listOf(t35212.now()); Value p_20392 = element(t35213, 0.0); Value q2_20393 = element(t35213, 1.0);
{ Value i_20394 = p_20392;
for (; less(i_20394, q2_20393, 0); (i_20394 = Value((num(i_20394) + 1.0)))) {
{ double e_20395 = 0.0;
for (; (e_20395 < 3.0); (e_20395 = (e_20395 + 1.0))) {
{
double g_20396 = ({ double t35216 = (Jround((num(add(X02_20035->v, Value((num(i_20394) * dX_20034)))) / dX_20034)) * 4.0); (t35216 + e_20395); }); Value h5_20397 = ({ const Value t35217[] = {get(world_19902, NM(137), SITE(22789)), Value(1763.0), Value(g_20396)}; call(G.hash_260, undefined, t35217, uint32_t(3)); });
if ((truthy(dark5_20391) ? less(h5_20397, Value(0.22), 1) : less(h5_20397, Value(0.86), 0))) {
continue;
}
double u_20398 = (num(({ double t35219 = e_20395; add(Value(t35219), ({ const Value t35218[] = {get(world_19902, NM(137), SITE(22790)), Value(1764.0), Value(g_20396)}; call(G.hash_260, undefined, t35218, uint32_t(3)); })); })) / 3.0); double u1_20399 = Jmin(1.0, ((u_20398 + 0.12) + (0.3 * num(({ const Value t35220[] = {get(world_19902, NM(137), SITE(22791)), Value(1765.0), Value(g_20396)}; call(G.hash_260, undefined, t35220, uint32_t(3)); }))))); Value A4_20400 = f2104(i_20394, undefined, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902); Value B14_20401 = f2104(add(i_20394, Value(1.0)), undefined, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902); Value C6_20402 = f2105(add(i_20394, Value(1.0)), Value(0.0), PX_19936, X02_20035, dX_20034, zc_20359, way3_20353, m3_20360, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, P15_20038, V5_20039, yh_19933, H0_19930); Value E2_20403 = f2105(i_20394, Value(0.0), PX_19936, X02_20035, dX_20034, zc_20359, way3_20353, m3_20360, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, P15_20038, V5_20039, yh_19933, H0_19930);
(void)({ const Value t35221 = c2_19900->v; ({ Arr* t35222 = array(1); spread(t35222, f2108(A4_20400, E2_20403, Value(u_20398))); const Value t35222r = invoke(t35221, NM(187), SITE(22792), t35222->a, uint32_t(t35222->n)); keep(t35222); t35222r; }); });
(void)({ const Value t35223 = c2_19900->v; ({ Arr* t35224 = array(1); spread(t35224, f2108(A4_20400, E2_20403, Value(u1_20399))); const Value t35224r = invoke(t35223, NM(186), SITE(22793), t35224->a, uint32_t(t35224->n)); keep(t35224); t35224r; }); });
(void)({ const Value t35225 = c2_19900->v; ({ Arr* t35226 = array(1); spread(t35226, f2108(B14_20401, C6_20402, ({ const Value t35227[] = {Value(u_20398), Value(u1_20399), Value((0.3 + (0.4 * num(h5_20397))))}; call(G.mix3_257, undefined, t35227, uint32_t(3)); }))); const Value t35226r = invoke(t35225, NM(186), SITE(22794), t35226->a, uint32_t(t35226->n)); keep(t35226); t35226r; }); });
(void)({ const Value t35228 = c2_19900->v; invoke(t35228, NM(185), SITE(22795), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t35233 = c2_19900->v; ({ const Value t35232 = ({ const Value t35229[] = {({ const Value t35230 = warm__20350; ({ const Value t35231[] = {Value(function(w2109, "", 1, {Value(lit7_20357), dark5_20391}, 2))}; invoke(t35230, NM(16), SITE(22796), t35231, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_1896, undefined, t35229, uint32_t(2)); }); set(t35233, NM(27), t35232, SITE(22797)); t35232; }); });
(void)({ const Value t35234 = c2_19900->v; invoke(t35234, NM(182), SITE(22798), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35235 = c2_19900->v; invoke(t35235, NM(180), SITE(22799), nullptr, uint32_t(0)); });
for (Walk t35236(runs5_20354); t35236.next();) { const Value t35237 = listOf(t35236.now()); Value p_20409 = element(t35237, 0.0); Value q2_20410 = element(t35237, 1.0);
{ Value i_20411 = p_20409;
for (; less(i_20411, q2_20410, 2); (i_20411 = Value((num(i_20411) + 1.0)))) {
{
double k2_20412 = Jround((num(add(X02_20035->v, Value((num(i_20411) * dX_20034)))) / dX_20034)); Value h5_20413 = ({ const Value t35239[] = {get(world_19902, NM(137), SITE(22800)), Value(1762.0), Value(k2_20412)}; call(G.hash_260, undefined, t35239, uint32_t(3)); });
if (less(h5_20413, Value(0.1), 1)) {
continue;
}
const Value t35240 = listOf(f2104(i_20411, undefined, PX_19936, X02_20035, dX_20034, za_20358, PY_19937, m3_20360, carX_19931, s2_19923, f3_19921, dz_19913, P15_20038, V5_20039, yh_19933, H0_19930, way3_20353, world_19902)); Value x_20414 = element(t35240, 0.0); Value y_20415 = element(t35240, 1.0); double t_20416 = (24.0 + (300.0 * num(h5_20413)));
(void)({ const Value t35241 = c2_19900->v; ({ const Value t35242[] = {x_20414, add(y_20415, Value((50.0 * num(h5_20413))))}; invoke(t35241, NM(187), SITE(22801), t35242, uint32_t(2)); }); });
(void)({ const Value t35243 = c2_19900->v; ({ const Value t35244[] = {({ Value t35245 = add(x_20414, Value(((num(way3_20353) * t_20416) * 0.1))); add(t35245, Value((30.0 * (num(h5_20413) - 0.05)))); }), add(y_20415, Value((t_20416 * 0.55)))}; invoke(t35243, NM(186), SITE(22802), t35244, uint32_t(2)); }); });
(void)({ const Value t35246 = c2_19900->v; ({ const Value t35247[] = {add(x_20414, Value(((num(way3_20353) * t_20416) * 0.2))), add(y_20415, Value(t_20416))}; invoke(t35246, NM(186), SITE(22803), t35247, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35252 = c2_19900->v; ({ const Value t35251 = ({ const Value t35248[] = {({ const Value t35249 = warm__20350; ({ const Value t35250[] = {Value(function(w2110, "", 1, {Value(lit7_20357)}, 2))}; invoke(t35249, NM(16), SITE(22804), t35250, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_1896, undefined, t35248, uint32_t(2)); }); set(t35252, NM(179), t35251, SITE(22805)); t35251; }); });
(void)({ const double t35253 = 1.0; set(c2_19900->v, NM(183), Value(t35253), SITE(22806)); t35253; });
(void)({ const Value t35254 = c2_19900->v; invoke(t35254, NM(184), SITE(22807), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grow3 59986
Value f2183(Value i_20968, Value world_19902, Value n3_20951, Value slot_20953, Box* RG_19914, bool close3_20958, Value z_20952, Box* land2_19918, Box* blocked_20050, Box* tunnels_20046, Box* stations_20047) { Globals& G = *now_; 
Value r_20969 = ({ const Value t36664[] = {get(world_19902, NM(137), SITE(23541)), add(Value(500.0), n3_20951), i_20968}; call(G.hash_260, undefined, t36664, uint32_t(3)); }); double X_20970 = (num(add(i_20968, Value((0.8 * num(({ const Value t36665[] = {get(world_19902, NM(137), SITE(23542)), add(Value(520.0), n3_20951), i_20968}; call(G.hash_260, undefined, t36665, uint32_t(3)); })))))) * num(slot_20953)); double grove_20971 = ({ double t36668 = (num(({ const Value t36666[] = {get(world_19902, NM(137), SITE(23543)), Value(540.0), Value(((X_20970 / 420.0) + (num(n3_20951) * 7.3)))}; call(G.noise_261, undefined, t36666, uint32_t(3)); })) * 0.5); (t36668 + (num(({ const Value t36667[] = {get(world_19902, NM(137), SITE(23544)), Value(541.0), Value(((X_20970 / 90.0) + (num(n3_20951) * 3.1)))}; call(G.noise_261, undefined, t36667, uint32_t(3)); })) * 0.3)); });
if (less(r_20969, Value(0.99), 1)) {
return null;
}
const Value t36671 = listOf(({ const Value t36669 = world_19902; ({ const Value t36670[] = {Value(X_20970)}; invoke(t36669, NM(427), SITE(23545), t36670, uint32_t(1)); }); })); Value ka_20972 = element(t36671, 0.0); Value kb_20973 = element(t36671, 1.0); Value t_20974 = element(t36671, 2.0); Value mixd_20975 = (truthy(({ const Value t36673 = get(element(RG_19914->v, ka_20972), NM(509), SITE(23546)); truthy(t36673) ? t36673 : get(element(RG_19914->v, kb_20973), NM(509), SITE(23547)); })) ? Value((num(({ const Value t36672[] = {t_20974, Value(0.35), Value(0.5)}; call(G.ease_259, undefined, t36672, uint32_t(3)); })) * 0.5)) : t_20974); Value kind3_20976 = (less(({ const Value t36674[] = {get(world_19902, NM(137), SITE(23548)), add(Value(560.0), n3_20951), i_20968}; call(G.hash_260, undefined, t36674, uint32_t(3)); }), mixd_20975, 0) ? kb_20973 : ka_20972);
Value p_20977 = ({ const Value t36675[] = {get(element(RG_19914->v, ka_20972), NM(250), SITE(23549)), get(element(RG_19914->v, kb_20973), NM(250), SITE(23550)), t_20974}; call(G.mix3_257, undefined, t36675, uint32_t(3)); });
(void)(p_20977 = Value(({ Value t36680 = ({ const Value t36676[] = {({ Value t36677 = p_20977; add(t36677, Value((grove_20971 * (truthy(get(element(RG_19914->v, kind3_20976), NM(509), SITE(23551))) ? 0.25 : (less(p_20977, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_256, undefined, t36676, uint32_t(1)); }); (num(t36680) * (close3_20958 ? (less(z_20952, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t36678 = get(element(RG_19914->v, kind3_20976), NM(1040), SITE(23552)); truthy(t36678) ? t36678 : Value(0.0); }))))) : (truthy(({ const bool t36679 = less(z_20952, Value(200.0), 1); !t36679 ? Value(t36679) : get(element(RG_19914->v, kind3_20976), NM(1460), SITE(23553)); })) ? 0.55 : 1.0))); })));
if ((less(r_20969, p_20977, 1) || less(r_20969, Value(({ Value t36683 = p_20977; (num(t36683) * num(({ const Value t36681 = land2_19918->v; ({ const Value t36682[] = {Value(X_20970), z_20952}; invoke(t36681, NM(399), SITE(23554), t36682, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t36686 = less(z_20952, add(f2408(Value(X_20970), world_19902), Value(3.0)), 0); t36686 ? Value(t36686) : ({ const Value t36684 = get(land2_19918->v, NM(360), SITE(23555)); ({ const Value t36685[] = {Value(X_20970), z_20952}; invoke(t36684, NM(520), SITE(23556), t36685, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_20978 = Value(false);
Value H6_20979 = element(({ const Value t36687 = land2_19918->v; ({ const Value t36688[] = {Value(X_20970), z_20952, add(Value(700.0), n3_20951)}; invoke(t36687, NM(42), SITE(23557), t36688, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t36707 = ({ const Value t36701 = ({ const Value t36698 = ({ const Value t36690 = ({ const Value t36689 = get(element(RG_19914->v, ka_20972), NM(488), SITE(23558)); truthy(t36689) ? t36689 : get(element(RG_19914->v, kb_20973), NM(488), SITE(23559)); }); !truthy(t36690) ? t36690 : Value(less(H6_20979, Value((truthy(get(element(RG_19914->v, kind3_20976), NM(1330), SITE(23560))) ? 0.8 : 4.0)), 0)); }); truthy(t36698) ? t36698 : ({ const Value t36697 = ({ Value t36692; t36692 = ({ const Value t36694 = ({ const Value t36693 = get(element(RG_19914->v, ka_20972), NM(448), SITE(23561)); truthy(t36693) ? t36693 : get(element(RG_19914->v, kb_20973), NM(448), SITE(23562)); }); if (t36694.none()) goto L36691; get(t36694, NM(449), SITE(23563)); }); L36691: t36692; }); !truthy(t36697) ? t36697 : Value(less(H6_20979, ({ Value t36696 = get(({ const Value t36695 = get(element(RG_19914->v, ka_20972), NM(448), SITE(23564)); truthy(t36695) ? t36695 : get(element(RG_19914->v, kb_20973), NM(448), SITE(23565)); }), NM(449), SITE(23566)); add(t36696, Value((truthy(get(element(RG_19914->v, kind3_20976), NM(1330), SITE(23567))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t36701) ? t36701 : ({ const Value t36700 = ({ const Value t36699 = get(element(RG_19914->v, kind3_20976), NM(199), SITE(23568)); !truthy(t36699) ? t36699 : Value(less(z_20952, element(get(element(RG_19914->v, kind3_20976), NM(199), SITE(23569)), 0.0), 3)); }); !truthy(t36700) ? t36700 : Value(less(z_20952, element(get(element(RG_19914->v, kind3_20976), NM(199), SITE(23570)), 1.0), 2)); }); }); truthy(t36707) ? t36707 : ({ const Value t36706 = ({ const Value t36704 = get(element(RG_19914->v, kind3_20976), NM(1461), SITE(23571)); !truthy(t36704) ? t36704 : Value(less(H6_20979, ({ Value t36703 = get(element(RG_19914->v, kind3_20976), NM(1461), SITE(23572)); add(t36703, Value((90.0 * num(({ const Value t36702[] = {get(world_19902, NM(137), SITE(23573)), Value(546.0), Value((X_20970 / 260.0))}; call(G.noise_261, undefined, t36702, uint32_t(3)); }))))); }), 1)); }); !truthy(t36706) ? t36706 : Value(!truthy((high4_20978 = ({ const Value t36705 = get(element(RG_19914->v, kind3_20976), NM(1462), SITE(23574)); !truthy(t36705) ? t36705 : Value(less(r_20969, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_20978) && !truthy(get(element(RG_19914->v, kind3_20976), NM(1461), SITE(23575)))) && less(H6_20979, Value(1850.0), 1)) && ({ Value t36710 = ({ const Value t36708[] = {get(world_19902, NM(137), SITE(23576)), Value(581.0), i_20968}; call(G.hash_260, undefined, t36708, uint32_t(3)); }); less(t36710, ({ const Value t36709[] = {H6_20979, Value(1800.0), Value(2150.0)}; call(G.ease_259, undefined, t36709, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t36711 = land2_19918->v; ({ const Value t36712[] = {Value(X_20970), z_20952}; invoke(t36711, NM(333), SITE(23577), t36712, uint32_t(2)); }); }), Value(3.0), 1) && less(z_20952, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t36714 = less(z_20952, Value(62.0), 0); !t36714 ? Value(t36714) : ({ const Value t36713 = get(element(RG_19914->v, ka_20972), NM(130), SITE(23578)); truthy(t36713) ? t36713 : get(element(RG_19914->v, kb_20973), NM(130), SITE(23579)); }); }))) {
return null;
}
if (truthy(({ const bool t36718 = less(z_20952, Value(130.0), 0); !t36718 ? Value(t36718) : ({ const bool t36717 = f2416(Value(X_20970), tunnels_20046, stations_20047); t36717 ? Value(t36717) : lengthOf(({ const Value t36715 = world_19902; ({ const Value t36716[] = {Value((X_20970 - 6.0)), Value((X_20970 + 6.0)), TX(230)}; invoke(t36715, NM(75), SITE(23580), t36716, uint32_t(3)); }); }), SITE(23581)); }); }))) {
return null;
}
Value name3_20980 = (truthy(high4_20978) ? listed({TX(124), Value(0.6), Value(2.4)}) : ({ const Value t36719 = element(RG_19914->v, kind3_20976); ({ const Value t36720[] = {({ const Value t36721[] = {get(world_19902, NM(137), SITE(23582)), add(Value(585.0), n3_20951), i_20968}; call(G.hash_260, undefined, t36721, uint32_t(3)); }), (truthy(get(element(RG_19914->v, kind3_20976), NM(509), SITE(23584))) ? ({ const Value t36722[] = {get(world_19902, NM(137), SITE(23583)), Value(545.0), Value((X_20970 / 70000.0))}; call(G.noise_261, undefined, t36722, uint32_t(3)); }) : Value(0.0)), H6_20979}; invoke(t36719, NM(1039), SITE(23585), t36720, uint32_t(3)); }); })); const Value t36723 = listOf(name3_20980); Value name_20981 = element(t36723, 0.0); Value lo_20982 = element(t36723, 1.0); Value hi__20983 = element(t36723, 2.0);
return made(SHAPE(416), {Value(X_20970), H6_20979, name_20981, Value(({ double t36726 = (num(({ const Value t36724[] = {lo_20982, hi__20983, ({ const Value t36725[] = {get(world_19902, NM(137), SITE(23586)), Value(595.0), i_20968}; call(G.hash_260, undefined, t36725, uint32_t(3)); })}; call(G.mix3_257, undefined, t36724, uint32_t(3)); })) * (close3_20958 ? 0.72 : 1.0)); (t36726 * ((less(H6_20979, Value(1500.0), 1) && !equal(name_20981, TX(124))) ? 0.7 : 1.0)); })), ({ const Value t36727[] = {get(world_19902, NM(137), SITE(23587)), Value(590.0), i_20968}; call(G.hash_260, undefined, t36727, uint32_t(3)); }), Value(double(i32((num(({ const Value t36728[] = {get(world_19902, NM(137), SITE(23588)), Value(596.0), i_20968}; call(G.hash_260, undefined, t36728, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_20979});
}
Value w2183(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; const Value n3_20951 = c.fn->held_()[1]; const Value slot_20953 = c.fn->held_()[2]; Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_20958 = truthy(c.fn->held_()[4]); const Value z_20952 = c.fn->held_()[5]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_20050 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_20046 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_20047 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2183(c[0], world_19902, n3_20951, slot_20953, RG_19914, close3_20958, z_20952, land2_19918, blocked_20050, tunnels_20046, stations_20047)); }
// put7 60877
Value f2240(Value n3_21412, Value x2_21413, Value y2_21414, Value col_21415, Value o_21416, Box* c2_19900, double m3_21393, Value ink2_21396, Value fill_21397, Box* tone3_20000, Value z_21390, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { if (missing(o_21416)) o_21416 = Value(object()); 
return ({ Value t38043 = c2_19900->v; f747(t38043, n3_21412, x2_21413, y2_21414, Value(m3_21393), ({ Obj* t38042 = object(4); t38042->put(NM(49), ink2_21396); t38042->put(NM(182), f2238(col_21415, undefined, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38042->put(NM(4), Value(1.0)); copyInto(t38042, o_21416); Value{t38042}; })); });
}
Value w2240(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_21393 = num(c.fn->held_()[1]); const Value ink2_21396 = c.fn->held_()[2]; const Value fill_21397 = c.fn->held_()[3]; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_21390 = c.fn->held_()[5]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_19903 = c.fn->held_()[9]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2240(c[0], c[1], c[2], c[3], c[4], c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); }
// zf 61417
Value f2264(Value X_21634, Value world_19902) { 
return add(f2408(X_21634, world_19902), Value(0.75));
}
// puff3 62192
Value f2343(Value x_22097, Value y_22098, Value r_22099, Value col_22100, Value a2_22101, Box* c2_19900) { Globals& G = *now_; 
Value g_22102 = ({ const Value t39750 = c2_19900->v; ({ const Value t39751[] = {x_22097, y_22098, Value(0.0), x_22097, y_22098, r_22099}; invoke(t39750, NM(44), SITE(25382), t39751, uint32_t(6)); }); });
(void)({ const Value t39752 = g_22102; ({ const Value t39753[] = {Value(0.0), ({ const Value t39754[] = {col_22100, a2_22101}; call(G.css2_1896, undefined, t39754, uint32_t(2)); })}; invoke(t39752, NM(45), SITE(25383), t39753, uint32_t(2)); }); });
(void)({ const Value t39755 = g_22102; ({ const Value t39756[] = {Value(0.5), ({ const Value t39757[] = {col_22100, Value((num(a2_22101) * 0.55))}; call(G.css2_1896, undefined, t39757, uint32_t(2)); })}; invoke(t39755, NM(45), SITE(25384), t39756, uint32_t(2)); }); });
(void)({ const Value t39758 = g_22102; ({ const Value t39759[] = {Value(1.0), ({ const Value t39760[] = {col_22100, Value(0.0)}; call(G.css2_1896, undefined, t39760, uint32_t(2)); })}; invoke(t39758, NM(45), SITE(25385), t39759, uint32_t(2)); }); });
(void)({ const Value t39761 = g_22102; set(c2_19900->v, NM(27), t39761, SITE(25386)); t39761; });
(void)({ const Value t39762 = c2_19900->v; ({ const Value t39763[] = {Value((num(x_22097) - num(r_22099))), Value((num(y_22098) - num(r_22099))), Value((num(r_22099) * 2.0)), Value((num(r_22099) * 2.0))}; invoke(t39762, NM(46), SITE(25387), t39763, uint32_t(4)); }); });
return undefined;
}
// function 62551
Value w2362(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; const Value q2_22117 = c.fn->held_()[2]; const Value A4_22268 = c.fn->held_()[3]; const Value B14_22269 = c.fn->held_()[4]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_22135 = num(c.fn->held_()[6]); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_22136 = num(c.fn->held_()[8]); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_22302 = c[0]; Value i_22303 = c[1]; 
return ({ const Value t40280 = c2_19900->v; const Value t40281 = element(t40280, (truthy(({ const Value t40282 = i_22303; !truthy(t40282) ? t40282 : Value((f2358(X_22302, world_19902, q2_22117, A4_22268, B14_22269) > 0.0)); })) ? TX(116) : TX(117))); ({ Arr* t40283 = array(1); spread(t40283, f2359(X_22302, Value(f2358(X_22302, world_19902, q2_22117, A4_22268, B14_22269)), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40283r = call(t40281, t40280, t40283->a, uint32_t(t40283->n)); keep(t40283); t40283r; }); });
}
// drawAhead 62702
Value f2484(Value c2_22847, Value box10_22848, Value world_22849, Value st4_22850) { Globals& G = *now_; 
const Value t40860 = box10_22848; needObject(t40860); Value x_22851 = get(t40860, NM(7), SITE(26057)); Value y_22852 = get(t40860, NM(8), SITE(26058)); Value w_22853 = get(t40860, NM(4), SITE(26059)); Value h4_22854 = get(t40860, NM(203), SITE(26060)); Value km_22855 = ({ const Value t40861 = get(st4_22850, NM(1538), SITE(26061)); truthy(t40861) ? t40861 : Value(20.0); }); double a2_22856 = ({ Value t40862 = get(st4_22850, NM(78), SITE(26062)); (num(t40862) - (num(km_22855) * 60.0)); }); Value b_22857 = ({ Value t40863 = get(st4_22850, NM(78), SITE(26063)); add(t40863, Value((num(km_22855) * 940.0))); }); double D10_22858 = Jround(({ double t40864 = (num(km_22855) * 1000.0); (t40864 / Jround((num(w_22853) / 3.0))); })); double R5_22859 = (std::ceil((G.CLIMB_2030 / D10_22858)) + 1.0); double i0_22860 = std::floor((a2_22856 / D10_22858)); double i1_22861 = std::ceil((num(b_22857) / D10_22858)); double N8_22862 = ((i1_22861 - i0_22860) + (2.0 * R5_22859)); Value H6_22863 = ({ const Value t40865 = world_22849; ({ const Value t40866[] = {Value(((i0_22860 - R5_22859) * D10_22858)), Value(((i1_22861 + R5_22859) * D10_22858)), Value(N8_22862)}; invoke(t40865, NM(426), SITE(26064), t40866, uint32_t(3)); }); });
Value l_22866 = listed({listed({Value(a2_22856), f2486(Value(a2_22856), D10_22858, H6_22863, i0_22860, R5_22859)})});
{ double i_22903 = (i0_22860 + 1.0);
for (; (i_22903 < i1_22861); (i_22903 = (i_22903 + 1.0))) {
(void)({ const Value t40868 = l_22866; ({ const Value t40869[] = {listed({Value((i_22903 * D10_22858)), f2485(i_22903, H6_22863, i0_22860, R5_22859)})}; invoke(t40868, NM(2), SITE(26065), t40869, uint32_t(1)); }); });
} }
(void)({ const Value t40870 = l_22866; ({ const Value t40871[] = {listed({b_22857, f2486(b_22857, D10_22858, H6_22863, i0_22860, R5_22859)})}; invoke(t40870, NM(2), SITE(26066), t40871, uint32_t(1)); }); });
Box* lo_22867 = box(Value(INFINITY)); Value hi_22868 = Value((-INFINITY));
for (Walk t40872(l_22866); t40872.next();) { Value q2_22904 = t40872.now();
{
if (({ Value t40873 = element(q2_22904, 1.0); less(t40873, lo_22867->v, 0); })) {
(void)(lo_22867->v = element(q2_22904, 1.0));
}
if (({ Value t40874 = element(q2_22904, 1.0); less(t40874, hi_22868, 1); })) {
(void)(hi_22868 = element(q2_22904, 1.0));
}
}
}
Value air_22869 = get(st4_22850, NM(522), SITE(26067)); Value soft9_22870 = (truthy(air_22869) ? call(G.pastel_106, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(572), SITE(26068))); double span7_22871 = Jmax(120.0, ({ Value t40875 = hi_22868; (num(t40875) - num(lo_22867->v)); })); double base10_22872 = (num(add(y_22852, h4_22854)) - 15.0);

(void)({ const Value t40876 = c2_22847; invoke(t40876, NM(35), SITE(26069), nullptr, uint32_t(0)); });
(void)({ const Value t40877 = c2_22847; invoke(t40877, NM(180), SITE(26070), nullptr, uint32_t(0)); });
(void)f2490(l_22866, c2_22847, x_22851, a2_22856, b_22857, w_22853, base10_22872, lo_22867, span7_22871, h4_22854, air_22869);
(void)({ const Value t40878 = c2_22847; ({ const Value t40879[] = {add(x_22851, w_22853), Value(base10_22872)}; invoke(t40878, NM(186), SITE(26071), t40879, uint32_t(2)); }); });
(void)({ const Value t40880 = c2_22847; ({ const Value t40881[] = {x_22851, Value(base10_22872)}; invoke(t40880, NM(186), SITE(26072), t40881, uint32_t(2)); }); });
(void)({ const Value t40882 = c2_22847; invoke(t40882, NM(185), SITE(26073), nullptr, uint32_t(0)); });
if (truthy(air_22869)) {
{
Value q2_22910 = ({ const Value t40883 = c2_22847; ({ const Value t40884[] = {x_22851, Value(0.0), add(x_22851, w_22853), Value(0.0)}; invoke(t40883, NM(295), SITE(26074), t40884, uint32_t(4)); }); });
for (Walk t40885(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t40885.next();) { const Value t40886 = listOf(t40885.now()); Value p_22911 = element(t40886, 0.0); Value a3_22912 = element(t40886, 1.0);
(void)({ const Value t40887 = q2_22910; ({ const Value t40888[] = {p_22911, glue({TX(21), a3_22912, TX(22)})}; invoke(t40887, NM(45), SITE(26075), t40888, uint32_t(2)); }); });
}
(void)({ const Value t40889 = q2_22910; set(c2_22847, NM(27), t40889, SITE(26076)); t40889; });
}
} else {
(void)({ const Value t40890 = TX(1950); set(c2_22847, NM(27), t40890, SITE(26077)); t40890; });
}
(void)({ const Value t40891 = c2_22847; invoke(t40891, NM(182), SITE(26078), nullptr, uint32_t(0)); });
if (truthy(air_22869)) {
{
(void)({ const Value t40892 = TX(1951); set(c2_22847, NM(37), t40892, SITE(26079)); t40892; });
(void)({ const double t40893 = 4.0; set(c2_22847, NM(25), Value(t40893), SITE(26080)); t40893; });
}
}
(void)({ const Value t40894 = c2_22847; invoke(t40894, NM(180), SITE(26081), nullptr, uint32_t(0)); });
(void)f2490(l_22866, c2_22847, x_22851, a2_22856, b_22857, w_22853, base10_22872, lo_22867, span7_22871, h4_22854, air_22869);
(void)({ const Value t40895 = (truthy(air_22869) ? soft9_22870 : get(G.C_30, NM(280), SITE(26082))); set(c2_22847, NM(179), t40895, SITE(26083)); t40895; });
(void)({ const double t40896 = 1.2; set(c2_22847, NM(183), Value(t40896), SITE(26084)); t40896; });
(void)({ const Value t40897 = c2_22847; invoke(t40897, NM(184), SITE(26085), nullptr, uint32_t(0)); });
(void)({ const Value t40898 = get(G.C_30, NM(1539), SITE(26086)); set(c2_22847, NM(27), t40898, SITE(26087)); t40898; });
(void)({ const Value t40899 = c2_22847; ({ const Value t40900[] = {x_22851, Value(base10_22872), w_22853, Value(1.0)}; invoke(t40899, NM(46), SITE(26088), t40900, uint32_t(4)); }); });
double per_22877 = ((num(b_22857) - a2_22856) / num(w_22853)); Value all6_22878 = ({ const Value t40901 = world_22849; ({ const Value t40902[] = {Value((a2_22856 - 9000.0)), add(b_22857, Value(6000.0))}; invoke(t40901, NM(75), SITE(26089), t40902, uint32_t(2)); }); }); Value lofty_22879 = ({ const Value t40904 = get(get(world_22849, NM(79), SITE(26090)), NM(774), SITE(26091)); !truthy(t40904) ? t40904 : ({ const Value t40903[] = {world_22849}; call(G.landOf_2008, undefined, t40903, uint32_t(1)); }); }); Value eye4_22880 = ({ const Value t40908 = ({ Value t40906; t40906 = ({ const Value t40907 = get(get(world_22849, NM(79), SITE(26092)), NM(1380), SITE(26093)); if (t40907.none()) goto L40905; get(t40907, NM(954), SITE(26094)); }); L40905: t40906; }); truthy(t40908) ? t40908 : get(G.CAM_1961, NM(954), SITE(26095)); }); Value marks5_22882 = Value(array());
for (Walk t40909(all6_22878); t40909.next();) { Value i_22914 = t40909.now();
{
Value K_22915 = get(i_22914, NM(57), SITE(26096)); Value S_3_22916 = (equal(K_22915, TX(204)) ? ({ const Value t40910[] = {get(get(world_22849, NM(79), SITE(26097)), NM(50), SITE(26098)), get((truthy(lofty_22879) ? ({ const Value t40911 = lofty_22879; ({ const Value t40912[] = {i_22914, eye4_22880}; invoke(t40911, NM(1530), SITE(26099), t40912, uint32_t(2)); }); }) : i_22914), NM(116), SITE(26100))}; call(G.sightOf_415, undefined, t40910, uint32_t(2)); }) : null); double id_22917 = (std::fabs(Jmod((num(get(i_22914, NM(78), SITE(26101))) * 7.919), 1000.0)) / 1000.0); double long4_22918 = (truthy(get(i_22914, NM(76), SITE(26104))) ? ({ Value t40913 = get(i_22914, NM(76), SITE(26102)); (num(t40913) - num(get(i_22914, NM(78), SITE(26103)))); }) : 0.0); Value at__22919 = (equal(K_22915, TX(48)) ? add(get(i_22914, NM(78), SITE(26105)), Value((long4_22918 / 2.0))) : get(i_22914, NM(78), SITE(26106)));
Value m3_22920 = (equal(K_22915, TX(41)) ? listed({TX(41), Value(5.0), TX(2), Value(0.0)}) : (equal(K_22915, TX(42)) ? listed({TX(42), Value(4.0), TX(2), Value(0.0)}) : (equal(K_22915, TX(48)) ? listed({TX(48), Value(3.0), ((long4_22918 > 500.0) ? ({ const Value t40914 = get(i_22914, NM(65), SITE(26107)); truthy(t40914) ? t40914 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_22915, TX(208)) ? listed({TX(208), Value(2.0), TX(1952), Value(1.0)}) : (equal(K_22915, TX(207)) ? listed({TX(2), Value(0.0), ({ Value t40915 = add(get(i_22914, NM(65), SITE(26108)), TX(231)); add(t40915, f2492(get(i_22914, NM(42), SITE(26109)), st4_22850)); }), Value(9.0)}) : (equal(K_22915, TX(61)) ? listed({TX(2), Value(0.0), get(i_22914, NM(65), SITE(26110)), Value(7.0)}) : (truthy(({ const Value t40916 = S_3_22916; !truthy(t40916) ? t40916 : Value(!truthy(get(S_3_22916, NM(1541), SITE(26114)))); })) ? listed({get(S_3_22916, NM(1540), SITE(26111)), Value(1.0), (equal(get(S_3_22916, NM(65), SITE(26113)), TX(96)) ? TX(2) : get(S_3_22916, NM(65), SITE(26112))), Value(3.0)}) : null)))))));
if (truthy(m3_22920)) {
(void)({ const Value t40917 = marks5_22882; ({ const Value t40918[] = {made(SHAPE(441), {at__22919, Value(long4_22918), element(m3_22920, 0.0), add(element(m3_22920, 1.0), Value(id_22917)), element(m3_22920, 2.0), add(element(m3_22920, 3.0), Value(id_22917)), Value(0.0)})}; invoke(t40917, NM(2), SITE(26115), t40918, uint32_t(1)); }); });
}
}
}
(void)({ const Value t40920 = ({ const Value t40919[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t40919, uint32_t(2)); }); set(c2_22847, NM(26), t40920, SITE(26116)); t40920; });
for (Walk t40921(marks5_22882); t40921.next();) { Value q2_22921 = t40921.now();
if (truthy(get(q2_22921, NM(65), SITE(26117)))) {
(void)({ const double t40924 = (num(get(({ const Value t40922 = c2_22847; ({ const Value t40923[] = {get(q2_22921, NM(65), SITE(26118))}; invoke(t40922, NM(28), SITE(26119), t40923, uint32_t(1)); }); }), NM(29), SITE(26120))) / 2.0); set(q2_22921, NM(924), Value(t40924), SITE(26121)); t40924; });
}
}
(void)({ const Value t40925 = marks5_22882; ({ const Value t40926[] = {Value(function(w2493, "", 2, {}, 2))}; invoke(t40925, NM(68), SITE(26122), t40926, uint32_t(1)); }); });
Value ax2_22883 = f2487(get(st4_22850, NM(78), SITE(26123)), x_22851, a2_22856, b_22857, w_22853); double ay2_22884 = f2488(({ const Value t40927 = world_22849; ({ const Value t40928[] = {get(st4_22850, NM(78), SITE(26124))}; invoke(t40927, NM(42), SITE(26125), t40928, uint32_t(1)); }); }), base10_22872, lo_22867, span7_22871, h4_22854, air_22869); Value below5_22885 = Value(array());
double own9_22888 = (num(f2487(get(st4_22850, NM(78), SITE(26126)), x_22851, a2_22856, b_22857, w_22853)) - num(x_22851)); double past_22889 = 300.0; Value told5_22890 = ((equal(get(G.NAMES5_2031, NM(150), SITE(26130)), world_22849) && (std::fabs(((num(get(G.NAMES5_2031, NM(1542), SITE(26131))) / per_22877) - 1.0)) < 0.01)) ? G.NAMES5_2031 : ({ const Value t40929 = global(NM(51), SITE(26127)); ({ const Value t40930[] = {G.NAMES5_2031, made(SHAPE(442), {world_22849, Value(per_22877), construct(global(NM(423), SITE(26128)), nullptr, uint32_t(0))})}; invoke(t40929, NM(454), SITE(26129), t40930, uint32_t(2)); }); })); Value T5_22891 = get(told5_22890, NM(265), SITE(26132));
if (less(get(T5_22891, NM(198), SITE(26133)), Value(400.0), 1)) {
{
for (Walk t40931(({ Arr* t40932 = array(1); spread(t40932, ({ const Value t40933 = T5_22891; invoke(t40933, NM(469), SITE(26134), nullptr, uint32_t(0)); })); Value{t40932}; })); t40931.next();) { Value k_22930 = t40931.now();
if (less(k_22930, Value(((a2_22856 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t40934 = T5_22891; ({ const Value t40935[] = {k_22930}; invoke(t40934, NM(528), SITE(26135), t40935, uint32_t(1)); }); });
}
}
}
}
Value named_22893 = ({ const Value t40936 = marks5_22882; ({ const Value t40937[] = {Value(function(w2498, "", 1, {}, 2))}; invoke(t40936, NM(53), SITE(26136), t40937, uint32_t(1)); }); });
for (Walk t40938(named_22893); t40938.next();) { Value q2_22935 = t40938.now();
(void)({ const Value t40941 = ({ const Value t40939 = T5_22891; ({ const Value t40940[] = {Value(f2499(q2_22935))}; invoke(t40939, NM(197), SITE(26137), t40940, uint32_t(1)); }); }); set(q2_22935, NM(153), t40941, SITE(26138)); t40941; });
}
for (Walk t40942(named_22893); t40942.next();) { Value q2_22936 = t40942.now();
if (!truthy(get(q2_22936, NM(153), SITE(26139)))) {
(void)({ const Value t40943 = T5_22891; ({ const Value t40944[] = {Value(f2499(q2_22936)), ({ const Value t40947 = made(SHAPE(443), {({ const Value t40945 = named_22893; ({ const Value t40946[] = {Value(function(w2500, "", 1, {q2_22936, Value(own9_22888), Value(past_22889), Value(per_22877)}, 2))}; invoke(t40945, NM(331), SITE(26140), t40946, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_22936, NM(153), t40947, SITE(26141)); t40947; })}; invoke(t40943, NM(200), SITE(26142), t40944, uint32_t(2)); }); });
}
}
for (Walk t40948(named_22893); t40948.next();) { Value q2_22938 = t40948.now();
if (truthy(({ const bool t40952 = (!truthy(get(get(q2_22938, NM(153), SITE(26143)), NM(132), SITE(26144))) && (({ Value t40949 = get(q2_22938, NM(78), SITE(26145)); (num(t40949) - num(get(st4_22850, NM(78), SITE(26146)))); }) > (past_22889 * 3.0))); !t40952 ? Value(t40952) : ({ const Value t40950 = named_22893; ({ const Value t40951[] = {Value(function(w2501, "", 1, {q2_22938, st4_22850, Value(past_22889), Value(own9_22888), Value(per_22877)}, 2))}; invoke(t40950, NM(331), SITE(26147), t40951, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t40953 = true; set(get(q2_22938, NM(153), SITE(26148)), NM(132), Value(t40953), SITE(26149)); t40953; });
(void)({ Value t40955 = get(q2_22938, NM(153), SITE(26151)); ({ const Value t40954 = get(st4_22850, NM(78), SITE(26150)); set(t40955, NM(131), t40954, SITE(26152)); t40954; }); });
}
}
}
Value stops2_22895 = ({ const Value t40956 = marks5_22882; ({ const Value t40957[] = {Value(function(w2502, "", 1, {}, 2))}; invoke(t40956, NM(53), SITE(26153), t40957, uint32_t(1)); }); });
for (Walk t40958(marks5_22882); t40958.next();) { Value q2_22941 = t40958.now();
(void)({ const double t40959 = 0.0; set(q2_22941, NM(1543), Value(t40959), SITE(26154)); t40959; });
}
(void)({ const Value t40960 = stops2_22895; ({ const Value t40961[] = {Value(function(w2503, "", 2, {stops2_22895, Value(per_22877)}, 2))}; invoke(t40960, NM(21), SITE(26155), t40961, uint32_t(1)); }); });
for (Walk t40962(all6_22878); t40962.next();) { Value i_22946 = t40962.now();
{
if ((!equal(get(i_22946, NM(57), SITE(26156)), TX(48)) && !equal(get(i_22946, NM(57), SITE(26157)), TX(65)))) {
continue;
}
Value p_22947 = f2487(get(i_22946, NM(78), SITE(26158)), x_22851, a2_22856, b_22857, w_22853); Value e_22948 = f2487(get(i_22946, NM(76), SITE(26159)), x_22851, a2_22856, b_22857, w_22853);
if ((less(p_22947, add(x_22851, w_22853), 1) || less(e_22948, x_22851, 0))) {
continue;
}
bool t_22949 = equal(get(i_22946, NM(57), SITE(26160)), TX(48));
(void)({ const Value t40963 = (t_22949 ? get(G.C_30, NM(386), SITE(26161)) : get(G.C_30, NM(39), SITE(26162))); set(c2_22847, NM(179), t40963, SITE(26163)); t40963; });
(void)({ const double t40964 = (t_22949 ? 2.4 : 1.4); set(c2_22847, NM(183), Value(t40964), SITE(26164)); t40964; });
double s0_22950 = Jmax(num(get(i_22946, NM(78), SITE(26165))), a2_22856); double s1_22951 = Jmin(num(get(i_22946, NM(76), SITE(26166))), num(b_22857));
(void)({ const Value t40965 = c2_22847; invoke(t40965, NM(180), SITE(26167), nullptr, uint32_t(0)); });
(void)({ const Value t40966 = c2_22847; ({ const Value t40967[] = {f2487(Value(s0_22950), x_22851, a2_22856, b_22857, w_22853), Value(f2488(f2486(Value(s0_22950), D10_22858, H6_22863, i0_22860, R5_22859), base10_22872, lo_22867, span7_22871, h4_22854, air_22869))}; invoke(t40966, NM(187), SITE(26168), t40967, uint32_t(2)); }); });
for (Walk t40968(l_22866); t40968.next();) { Value m3_22952 = t40968.now();
if ((less(element(m3_22952, 0.0), Value(s0_22950), 1) && less(element(m3_22952, 0.0), Value(s1_22951), 0))) {
(void)({ const Value t40969 = c2_22847; ({ const Value t40970[] = {f2487(element(m3_22952, 0.0), x_22851, a2_22856, b_22857, w_22853), Value(f2488(element(m3_22952, 1.0), base10_22872, lo_22867, span7_22871, h4_22854, air_22869))}; invoke(t40969, NM(186), SITE(26169), t40970, uint32_t(2)); }); });
}
}
(void)({ const Value t40971 = c2_22847; ({ const Value t40972[] = {Value(({ Value t40974 = add(x_22851, w_22853); Jmin(num(t40974), ({ Value t40973 = add(f2487(Value(s0_22950), x_22851, a2_22856, b_22857, w_22853), Value(2.0)); Jmax(num(t40973), num(f2487(Value(s1_22951), x_22851, a2_22856, b_22857, w_22853))); })); })), Value(f2488(f2486(Value(s1_22951), D10_22858, H6_22863, i0_22860, R5_22859), base10_22872, lo_22867, span7_22871, h4_22854, air_22869))}; invoke(t40971, NM(186), SITE(26170), t40972, uint32_t(2)); }); });
(void)({ const Value t40975 = c2_22847; invoke(t40975, NM(184), SITE(26171), nullptr, uint32_t(0)); });
}
}
Value signs_22896 = ({ const Value t40978 = ({ const Value t40976 = marks5_22882; ({ const Value t40977[] = {Value(function(w2504, "", 1, {marks5_22882, Value(per_22877)}, 2))}; invoke(t40976, NM(53), SITE(26172), t40977, uint32_t(1)); }); }); ({ const Value t40979[] = {Value(function(w2505, "", 1, {x_22851, Value(a2_22856), b_22857, w_22853}, 2))}; invoke(t40978, NM(16), SITE(26173), t40979, uint32_t(1)); }); });
(void)({ const Value t40980 = TX(11); set(c2_22847, NM(31), t40980, SITE(26174)); t40980; });
for (Walk t40981(marks5_22882); t40981.next();) { Value q2_22955 = t40981.now();
{
Value p_22956 = f2487(get(q2_22955, NM(78), SITE(26175)), x_22851, a2_22856, b_22857, w_22853);
if ((less(p_22956, Value((num(x_22851) - 8.0)), 0) || less(p_22956, add(add(x_22851, w_22853), Value(8.0)), 1))) {
continue;
}
double py2_22957 = f2488(({ const Value t40982 = world_22849; ({ const Value t40983[] = {get(q2_22955, NM(78), SITE(26176))}; invoke(t40982, NM(42), SITE(26177), t40983, uint32_t(1)); }); }), base10_22872, lo_22867, span7_22871, h4_22854, air_22869); double gone2_22958 = (({ Value t40985 = ({ Value t40984 = get(q2_22955, NM(78), SITE(26178)); add(t40984, Value((num(get(q2_22955, NM(96), SITE(26179))) / 2.0))); }); less(t40985, get(st4_22850, NM(78), SITE(26180)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t40986 = get(q2_22955, NM(1540), SITE(26181)); !truthy(t40986) ? t40986 : Value(f2494(q2_22955, marks5_22882, per_22877)); }))) {
{
(void)({ const Value t40987 = c2_22847; invoke(t40987, NM(35), SITE(26182), nullptr, uint32_t(0)); });
(void)({ const Value t40988 = c2_22847; ({ const Value t40989[] = {get(q2_22955, NM(1543), SITE(26183)), Value(0.0)}; invoke(t40988, NM(201), SITE(26184), t40989, uint32_t(2)); }); });
(void)({ const double t40992 = ({ double t40991 = (num(f2489(p_22956, x_22851, w_22853)) * gone2_22958); (t40991 * num(({ double t40990 = (num(add(p_22956, get(q2_22955, NM(1543), SITE(26185)))) - 6.0); f2496(t40990, (py2_22957 - 14.0), add(add(p_22956, get(q2_22955, NM(1543), SITE(26186))), Value(6.0)), (py2_22957 - 1.0), ax2_22883, ay2_22884); }))); }); set(c2_22847, NM(30), Value(t40992), SITE(26187)); t40992; });
if ((equal(get(q2_22955, NM(1540), SITE(26188)), TX(41)) || equal(get(q2_22955, NM(1540), SITE(26189)), TX(42)))) {
{
(void)({ const Value t40993 = get(G.C_30, NM(1045), SITE(26190)); set(c2_22847, NM(27), t40993, SITE(26191)); t40993; });
(void)({ const Value t40994 = c2_22847; invoke(t40994, NM(180), SITE(26192), nullptr, uint32_t(0)); });
(void)({ const Value t40995 = c2_22847; ({ const Value t40996[] = {Value((num(p_22956) - 5.0)), Value((py2_22957 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t40995, NM(1544), SITE(26193), t40996, uint32_t(5)); }); });
(void)({ const Value t40997 = c2_22847; invoke(t40997, NM(182), SITE(26194), nullptr, uint32_t(0)); });
if (equal(get(q2_22955, NM(1540), SITE(26195)), TX(42))) {
{
(void)({ const Value t40998 = TX(291); set(c2_22847, NM(27), t40998, SITE(26196)); t40998; });
(void)({ const Value t41000 = ({ const Value t40999[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t40999, uint32_t(2)); }); set(c2_22847, NM(26), t41000, SITE(26197)); t41000; });
(void)({ const Value t41001 = c2_22847; ({ const Value t41002[] = {TX(379), p_22956, Value((py2_22957 - 4.2))}; invoke(t41001, NM(33), SITE(26198), t41002, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t41003 = TX(291); set(c2_22847, NM(27), t41003, SITE(26199)); t41003; });
(void)({ const Value t41004 = c2_22847; ({ const Value t41005[] = {Value((num(p_22956) - 2.8)), Value((py2_22957 - 11.0)), Value(4.0), Value(7.0)}; invoke(t41004, NM(46), SITE(26200), t41005, uint32_t(4)); }); });
(void)({ const Value t41006 = get(G.C_30, NM(1045), SITE(26201)); set(c2_22847, NM(27), t41006, SITE(26202)); t41006; });
(void)({ const Value t41007 = c2_22847; ({ const Value t41008[] = {Value((num(p_22956) - 1.8)), Value((py2_22957 - 10.0)), Value(2.0), Value(2.0)}; invoke(t41007, NM(46), SITE(26203), t41008, uint32_t(4)); }); });
(void)({ const Value t41009 = TX(291); set(c2_22847, NM(179), t41009, SITE(26204)); t41009; });
(void)({ const double t41010 = 1.0; set(c2_22847, NM(183), Value(t41010), SITE(26205)); t41010; });
(void)({ const Value t41011 = c2_22847; invoke(t41011, NM(180), SITE(26206), nullptr, uint32_t(0)); });
(void)({ const Value t41012 = c2_22847; ({ const Value t41013[] = {add(p_22956, Value(1.4)), Value((py2_22957 - 6.0))}; invoke(t41012, NM(187), SITE(26207), t41013, uint32_t(2)); }); });
(void)({ const Value t41014 = c2_22847; ({ const Value t41015[] = {add(p_22956, Value(3.2)), Value((py2_22957 - 6.0))}; invoke(t41014, NM(186), SITE(26208), t41015, uint32_t(2)); }); });
(void)({ const Value t41016 = c2_22847; ({ const Value t41017[] = {add(p_22956, Value(3.2)), Value((py2_22957 - 9.4))}; invoke(t41016, NM(186), SITE(26209), t41017, uint32_t(2)); }); });
(void)({ const Value t41018 = c2_22847; invoke(t41018, NM(184), SITE(26210), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t41020 = ({ const Value t41019[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t41019, uint32_t(2)); }); set(c2_22847, NM(26), t41020, SITE(26211)); t41020; });
(void)({ Value t41021 = get(q2_22955, NM(1540), SITE(26212)); f71(c2_22847, t41021, p_22956, (py2_22957 - 2.5), (equal(get(q2_22955, NM(1540), SITE(26214)), TX(95)) ? get(G.C_30, NM(32), SITE(26213)) : soft9_22870), TX(1950)); });
}
}
(void)({ const Value t41022 = c2_22847; invoke(t41022, NM(40), SITE(26215), nullptr, uint32_t(0)); });
}
}
double seen2_22959 = (truthy(({ const Value t41031 = get(q2_22955, NM(65), SITE(26222)); !truthy(t41031) ? t41031 : get(get(q2_22955, NM(153), SITE(26223)), NM(132), SITE(26224)); })) ? ({ double t41030 = ({ Value t41027 = ({ const Value t41023[] = {Value((({ double t41024 = (num(add(x_22851, w_22853)) - num(p_22956)); (t41024 - num(get(q2_22955, NM(924), SITE(26216)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41023, uint32_t(3)); }); (num(t41027) * num(({ const Value t41025[] = {Value((1.0 - (({ Value t41026 = get(st4_22850, NM(78), SITE(26217)); (num(t41026) - num(get(q2_22955, NM(78), SITE(26218)))); }) / past_22889))), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41025, uint32_t(3)); }))); }); (t41030 * num(({ const Value t41028[] = {Value((({ Value t41029 = get(st4_22850, NM(78), SITE(26219)); (num(t41029) - num(get(get(q2_22955, NM(153), SITE(26220)), NM(131), SITE(26221)))); }) / past_22889)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t41028, uint32_t(3)); }))); }) : 0.0);
if ((seen2_22959 > 0.01)) {
{
(void)({ const double t41032 = seen2_22959; set(c2_22847, NM(30), Value(t41032), SITE(26225)); t41032; });
(void)({ const Value t41034 = (truthy(({ const Value t41033 = air_22869; truthy(t41033) ? t41033 : Value(less(get(q2_22955, NM(146), SITE(26227)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(26226)) : soft9_22870); set(c2_22847, NM(27), t41034, SITE(26228)); t41034; });
(void)({ const Value t41036 = ({ const Value t41035[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t41035, uint32_t(2)); }); set(c2_22847, NM(26), t41036, SITE(26229)); t41036; });
double mid5_22960 = Jmax(num(p_22956), num(add(x_22851, get(q2_22955, NM(924), SITE(26230)))));
if (truthy(air_22869)) {
{
(void)({ const Value t41037 = below5_22885; ({ const Value t41038[] = {listed({Value(mid5_22960), get(q2_22955, NM(924), SITE(26231))})}; invoke(t41037, NM(2), SITE(26232), t41038, uint32_t(1)); }); });
(void)({ const Value t41039 = c2_22847; ({ const Value t41040[] = {get(q2_22955, NM(65), SITE(26233)), Value(mid5_22960), Value((base10_22872 + 14.0))}; invoke(t41039, NM(33), SITE(26234), t41040, uint32_t(3)); }); });
}
}
(void)({ const Value t41041[] = {c2_22847, get(q2_22955, NM(65), SITE(26235)), Value(mid5_22960), (truthy(air_22869) ? Value((base10_22872 + 14.0)) : add(y_22852, Value(10.0))), Value(2.0)}; call(G.ink_50, undefined, t41041, uint32_t(5)); });
if (((!truthy(air_22869) && !truthy(get(q2_22955, NM(1540), SITE(26236)))) && ((py2_22957 - num(y_22852)) > 20.0))) {
{
(void)({ const Value t41042 = get(G.C_30, NM(1539), SITE(26237)); set(c2_22847, NM(27), t41042, SITE(26238)); t41042; });
(void)({ const Value t41043 = c2_22847; ({ const Value t41044[] = {p_22956, add(y_22852, Value(14.0)), Value(1.0), Value(((py2_22957 - num(y_22852)) - 17.0))}; invoke(t41043, NM(46), SITE(26239), t41044, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t41045 = 1.0; set(c2_22847, NM(30), Value(t41045), SITE(26240)); t41045; });
}
}
double mile_22897 = (equal(get(st4_22850, NM(1009), SITE(26241)), TX(982)) ? 1609.344 : 1000.0);
(void)({ const Value t41047 = ({ const Value t41046[] = {Value(11.0)}; call(G.F_31, undefined, t41046, uint32_t(1)); }); set(c2_22847, NM(26), t41047, SITE(26242)); t41047; });
(void)({ const Value t41048 = TX(11); set(c2_22847, NM(31), t41048, SITE(26243)); t41048; });
{ double q2_22961 = 0.0;
for (; ({ double t41050 = (q2_22961 * mile_22897); (t41050 < (num(b_22857) - num(get(st4_22850, NM(78), SITE(26244))))); }); (q2_22961 = (q2_22961 + 1.0))) {
{
Value p_22962 = f2487(({ Value t41051 = get(st4_22850, NM(78), SITE(26245)); add(t41051, Value((q2_22961 * mile_22897))); }), x_22851, a2_22856, b_22857, w_22853); bool big3_22963 = (Jmod(q2_22961, 5.0) == 0.0);
(void)({ const Value t41052 = (truthy(air_22869) ? soft9_22870 : (big3_22963 ? get(G.C_30, NM(280), SITE(26246)) : get(G.C_30, NM(1539), SITE(26247)))); set(c2_22847, NM(27), t41052, SITE(26248)); t41052; });
(void)({ const Value t41053 = c2_22847; ({ const Value t41054[] = {p_22962, Value(base10_22872), Value(1.0), Value((big3_22963 ? 5.0 : 3.0))}; invoke(t41053, NM(46), SITE(26249), t41054, uint32_t(4)); }); });
if (truthy(({ const Value t41056 = ({ const bool t41055 = big3_22963; !t41055 ? Value(t41055) : Value(q2_22961); }); !truthy(t41056) ? t41056 : Value(less(p_22962, Value((num(add(x_22851, w_22853)) - 14.0)), 0)); }))) {
{
Value say6_22964 = ({ double t41057 = q2_22961; add(Value(t41057), ((q2_22961 == 5.0) ? (equal(get(st4_22850, NM(1009), SITE(26250)), TX(982)) ? TX(1915) : TX(1916)) : TX(2))); }); double half6_22965 = (num(get(({ const Value t41058 = c2_22847; ({ const Value t41059[] = {say6_22964}; invoke(t41058, NM(28), SITE(26251), t41059, uint32_t(1)); }); }), NM(29), SITE(26252))) / 2.0);
(void)({ const Value t41062 = ({ const Value t41060 = below5_22885; ({ const Value t41061[] = {Value(function(w2506, "", 2, {p_22962, Value(half6_22965), air_22869}, 2)), Value(1.0)}; invoke(t41060, NM(470), SITE(26253), t41061, uint32_t(2)); }); }); set(c2_22847, NM(30), t41062, SITE(26254)); t41062; });
if (less(get(c2_22847, NM(30), SITE(26255)), Value(0.01), 1)) {
{
if (truthy(air_22869)) {
{
(void)({ const Value t41063 = get(G.C_30, NM(39), SITE(26256)); set(c2_22847, NM(27), t41063, SITE(26257)); t41063; });
(void)({ const Value t41064 = c2_22847; ({ const Value t41065[] = {say6_22964, p_22962, Value((base10_22872 + 14.0))}; invoke(t41064, NM(33), SITE(26258), t41065, uint32_t(3)); }); });
}
}
(void)({ const Value t41066[] = {c2_22847, say6_22964, p_22962, Value((base10_22872 + 14.0)), Value(3.0)}; call(G.ink_50, undefined, t41066, uint32_t(5)); });
}
}
(void)({ const double t41067 = 1.0; set(c2_22847, NM(30), Value(t41067), SITE(26259)); t41067; });
}
}
}
} }
(void)({ const Value t41069 = ({ const Value t41068[] = {Value(11.0)}; call(G.F_31, undefined, t41068, uint32_t(1)); }); set(c2_22847, NM(26), t41069, SITE(26260)); t41069; });
(void)({ const Value t41070 = get(G.C_30, NM(32), SITE(26261)); set(c2_22847, NM(27), t41070, SITE(26262)); t41070; });

{ double i_22969 = i0_22860;
for (; (i_22969 <= i1_22861); (i_22969 = (i_22969 + 1.0))) {
{
double g_22970 = f2507(i_22969, D10_22858, H6_22863, i0_22860, R5_22859); Value p_22971 = f2487(Value((i_22969 * D10_22858)), x_22851, a2_22856, b_22857, w_22853);
if ((((g_22970 <= 0.035) || less(p_22971, x_22851, 0)) || less(p_22971, add(x_22851, w_22853), 1))) {
continue;
}
bool top3_22972 = true;
{ double k_22973 = 1.0;
for (; ((k_22973 < R5_22859) && top3_22972); (k_22973 = (k_22973 + 1.0))) {
(void)(top3_22972 = ((g_22970 > f2507(({ double t41073 = i_22969; (t41073 - k_22973); }), D10_22858, H6_22863, i0_22860, R5_22859)) && (g_22970 >= f2507(({ double t41074 = i_22969; (t41074 + k_22973); }), D10_22858, H6_22863, i0_22860, R5_22859))));
} }
if (top3_22972) {
{
Value say6_22974 = add(({ const Value t41075 = Value((g_22970 * 100.0)); ({ const Value t41076[] = {Value(0.0)}; invoke(t41075, NM(195), SITE(26263), t41076, uint32_t(1)); }); }), TX(1953)); double ly2_22975 = Jmin((base10_22872 - 4.0), (f2488(f2485(i_22969, H6_22863, i0_22860, R5_22859), base10_22872, lo_22867, span7_22871, h4_22854, air_22869) + 13.0)); double half6_22976 = ({ double t41079 = (num(get(({ const Value t41077 = c2_22847; ({ const Value t41078[] = {say6_22974}; invoke(t41077, NM(28), SITE(26264), t41078, uint32_t(1)); }); }), NM(29), SITE(26265))) / 2.0); (t41079 + (truthy(air_22869) ? 5.0 : 0.0)); }); Value m3_22978 = (!truthy(f2508(add(p_22971, Value(12.0)), signs_22896, half6_22976)) ? add(p_22971, Value(12.0)) : Value((!truthy(f2508(Value((num(p_22971) - 12.0)), signs_22896, half6_22976)) ? (num(p_22971) - 12.0) : 0.0)));
if (((!truthy(m3_22978) || less(Value((num(m3_22978) - half6_22976)), x_22851, 0)) || ({ Value t41080 = add(m3_22978, Value(half6_22976)); less(t41080, add(x_22851, w_22853), 1); }))) {
continue;
}
(void)({ const double t41089 = ({ double t41088 = ({ double t41086 = ({ Value t41083 = f2489(p_22971, x_22851, w_22853); Value t41084 = ({ const Value t41081[] = {Value((((num(add(x_22851, w_22853)) - num(m3_22978)) - half6_22976) / 5.0))}; call(G.clamp4_256, undefined, t41081, uint32_t(1)); }); Jmin(Jmin(num(t41083), num(t41084)), num(({ const Value t41082[] = {Value((((num(m3_22978) - half6_22976) - num(x_22851)) / 5.0))}; call(G.clamp4_256, undefined, t41082, uint32_t(1)); }))); }); (t41086 * (({ double t41085 = (i_22969 * D10_22858); less(Value(t41085), get(st4_22850, NM(78), SITE(26266)), 0); }) ? 0.5 : 1.0)); }); (t41088 * num(({ double t41087 = (num(m3_22978) - half6_22976); f2496(t41087, (ly2_22975 - 9.0), add(m3_22978, Value(half6_22976)), (ly2_22975 + 1.0), ax2_22883, ay2_22884); }))); }); set(c2_22847, NM(30), Value(t41089), SITE(26267)); t41089; });
if (less(get(c2_22847, NM(30), SITE(26268)), Value(0.01), 1)) {
{
if (truthy(air_22869)) {
{
double L__22981 = (num(m3_22978) - half6_22976);
(void)({ const Value t41090 = get(G.C_30, NM(32), SITE(26269)); set(c2_22847, NM(27), t41090, SITE(26270)); t41090; });
(void)({ const Value t41091 = c2_22847; invoke(t41091, NM(180), SITE(26271), nullptr, uint32_t(0)); });
(void)({ const Value t41092 = c2_22847; ({ const Value t41093[] = {Value(L__22981), Value(ly2_22975)}; invoke(t41092, NM(187), SITE(26272), t41093, uint32_t(2)); }); });
(void)({ const Value t41094 = c2_22847; ({ const Value t41095[] = {Value((L__22981 + 8.0)), Value(ly2_22975)}; invoke(t41094, NM(186), SITE(26273), t41095, uint32_t(2)); }); });
(void)({ const Value t41096 = c2_22847; ({ const Value t41097[] = {Value((L__22981 + 8.0)), Value((ly2_22975 - 7.0))}; invoke(t41096, NM(186), SITE(26274), t41097, uint32_t(2)); }); });
(void)({ const Value t41098 = c2_22847; invoke(t41098, NM(185), SITE(26275), nullptr, uint32_t(0)); });
(void)({ const Value t41099 = c2_22847; invoke(t41099, NM(182), SITE(26276), nullptr, uint32_t(0)); });
(void)({ const Value t41100 = get(G.C_30, NM(39), SITE(26277)); set(c2_22847, NM(27), t41100, SITE(26278)); t41100; });
(void)({ const Value t41101[] = {c2_22847, say6_22974, add(m3_22978, Value(5.0)), Value(ly2_22975), Value(2.0)}; call(G.ink_50, undefined, t41101, uint32_t(5)); });
}
} else {
(void)({ const Value t41102 = c2_22847; ({ const Value t41103[] = {say6_22974, m3_22978, Value(ly2_22975)}; invoke(t41102, NM(33), SITE(26279), t41103, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t41104 = 1.0; set(c2_22847, NM(30), Value(t41104), SITE(26280)); t41104; });
(void)({ const Value t41105 = get(G.C_30, NM(1545), SITE(26281)); set(c2_22847, NM(27), t41105, SITE(26282)); t41105; });
(void)({ const Value t41106 = c2_22847; invoke(t41106, NM(180), SITE(26283), nullptr, uint32_t(0)); });
(void)({ const Value t41107 = c2_22847; ({ const Value t41108[] = {ax2_22883, Value((ay2_22884 - 1.0))}; invoke(t41107, NM(187), SITE(26284), t41108, uint32_t(2)); }); });
(void)({ const Value t41109 = c2_22847; ({ const Value t41110[] = {Value((num(ax2_22883) - 4.0)), Value((ay2_22884 - 8.0))}; invoke(t41109, NM(186), SITE(26285), t41110, uint32_t(2)); }); });
(void)({ const Value t41111 = c2_22847; ({ const Value t41112[] = {add(ax2_22883, Value(4.0)), Value((ay2_22884 - 8.0))}; invoke(t41111, NM(186), SITE(26286), t41112, uint32_t(2)); }); });
(void)({ const Value t41113 = c2_22847; invoke(t41113, NM(182), SITE(26287), nullptr, uint32_t(0)); });
(void)({ const Value t41114 = c2_22847; invoke(t41114, NM(40), SITE(26288), nullptr, uint32_t(0)); });
return undefined;
}
// X 62715
Value f2487(Value s2_22905, Value x_22851, double a2_22856, Value b_22857, Value w_22853) { 
return add(x_22851, Value((({ double t41117 = (num(s2_22905) - a2_22856); (t41117 / (num(b_22857) - a2_22856)); }) * num(w_22853))));
}
// function 64468
Value w2532(const Call& c) { (void)c;     Value q2_23110 = c[0]; 
return Value(equal(get(q2_23110, NM(57), SITE(26591)), TX(61)));
}
// function 65953
Value w2547(const Call& c) { Globals& G = *now_; (void)c;   const Value o_23171 = c.fn->held_()[0]; const Value q2_23174 = c.fn->held_()[1]; const Value K_23170 = c.fn->held_()[2]; const Value z_23172 = c.fn->held_()[3];  Value c2_23175 = c[0]; Value dim15_23176 = c[1]; Value x02_23177 = c[2]; 
(void)({ const Value t41627 = c2_23175; ({ const Value t41628[] = {Value((-num(x02_23177))), Value(0.0)}; invoke(t41627, NM(201), SITE(26641), t41628, uint32_t(2)); }); });
(void)({ const Value t41634 = ({ const Value t41629[] = {({ const Value t41630[] = {(equal(({ Value t41632; t41632 = ({ const Value t41633 = get(o_23171, NM(297), SITE(26643)); if (t41633.none()) goto L41631; element(t41633, 0.0); }); L41631: t41632; }), TX(533)) ? get(o_23171, NM(297), SITE(26642)) : TX(1961))}; call(G.hexed_2156, undefined, t41630, uint32_t(1)); })}; call(dim15_23176, undefined, t41629, uint32_t(1)); }); set(c2_23175, NM(27), t41634, SITE(26644)); t41634; });
(void)({ const Value t41635 = c2_23175; ({ const Value t41636[] = {element(q2_23174, 0.0)}; invoke(t41635, NM(182), SITE(26645), t41636, uint32_t(1)); }); });
(void)({ const Value t41637 = c2_23175; ({ const Value t41638[] = {element(q2_23174, 0.0)}; invoke(t41637, NM(184), SITE(26646), t41638, uint32_t(1)); }); });
if ((({ Value t41639 = get(K_23170, NM(202), SITE(26647)); (num(t41639) / num(add(z_23172, get(K_23170, NM(314), SITE(26648))))); }) > 5.0)) {
{
(void)({ const Value t41640 = c2_23175; const Value t41642 = get(t41640, NM(183), SITE(26649)); const double t41643 = (num(t41642) * 0.7); set(t41640, NM(183), Value(t41643), SITE(26650)); t41643; });
(void)({ const Value t41644 = c2_23175; const Value t41646 = get(t41644, NM(30), SITE(26651)); const double t41647 = (num(t41646) * 0.5); set(t41644, NM(30), Value(t41647), SITE(26652)); t41647; });
(void)({ const Value t41648 = c2_23175; ({ const Value t41649[] = {element(q2_23174, 1.0)}; invoke(t41648, NM(184), SITE(26653), t41649, uint32_t(1)); }); });
(void)({ const Value t41650 = c2_23175; const Value t41652 = get(t41650, NM(30), SITE(26654)); const double t41653 = (num(t41652) / 0.5); set(t41650, NM(30), Value(t41653), SITE(26655)); t41653; });
}
}
return undefined;
}
// function 75876
Value w2813(const Call& c) { (void)c;   const Value K_25066 = c.fn->held_()[0]; const Value z_25068 = c.fn->held_()[1];  Value q2_25081 = c[0]; 
return ({ const Value t45732 = K_25066; ({ const Value t45733[] = {({ const Value t45734 = K_25066; ({ const Value t45735[] = {({ const Value t45736 = K_25066; ({ const Value t45737[] = {z_25068, ({ const Value t45738 = get(K_25066, NM(192), SITE(29133)); ({ const Value t45739[] = {q2_25081}; invoke(t45738, NM(297), SITE(29134), t45739, uint32_t(1)); }); })}; invoke(t45736, NM(313), SITE(29135), t45737, uint32_t(2)); }); }), get(get(K_25066, NM(192), SITE(29136)), NM(79), SITE(29137)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25066, NM(192), SITE(29138)), NM(293), SITE(29139)))))))}; invoke(t45734, NM(264), SITE(29140), t45735, uint32_t(3)); }); })}; invoke(t45732, NM(263), SITE(29141), t45733, uint32_t(1)); }); });
}
// at15 76915
Value f2856(double a2_25359, double v_25360, Value l1_25344, Value r12_25345, Value l2_25346, Value r22_25347, Value ya_25348, Value yb_25349, Value yc_25350, Value yd_25351) { Globals& G = *now_; 
return listed({({ const Value t46265[] = {({ const Value t46266[] = {l1_25344, r12_25345, Value(a2_25359)}; call(G.mix3_257, undefined, t46266, uint32_t(3)); }), ({ const Value t46267[] = {l2_25346, r22_25347, Value(a2_25359)}; call(G.mix3_257, undefined, t46267, uint32_t(3)); }), Value(v_25360)}; call(G.mix3_257, undefined, t46265, uint32_t(3)); }), ({ const Value t46268[] = {({ const Value t46269[] = {ya_25348, yb_25349, Value(a2_25359)}; call(G.mix3_257, undefined, t46269, uint32_t(3)); }), ({ const Value t46270[] = {yc_25350, yd_25351, Value(a2_25359)}; call(G.mix3_257, undefined, t46270, uint32_t(3)); }), Value(v_25360)}; call(G.mix3_257, undefined, t46268, uint32_t(3)); })});
}
// function 76983
Value w2865(const Call& c) { (void)c;   const Value c2_25383 = c.fn->held_()[0];  Value p_25406 = c[0]; Value i_25407 = c[1]; 
return ({ const Value t46394 = c2_25383; const Value t46395 = element(t46394, (truthy(i_25407) ? TX(116) : TX(117))); ({ const Value t46396[] = {element(p_25406, 0.0), element(p_25406, 1.0)}; call(t46395, t46394, t46396, uint32_t(2)); }); });
}
// function 77058
Value w2869(const Call& c) { (void)c;   const Value stacks2_25430 = c.fn->held_()[0]; const bool isles2_25429 = truthy(c.fn->held_()[1]);  Value q2_25447 = c[0]; 
return ({ const Value t46437 = (truthy(stacks2_25430) ? get(q2_25447, NM(1589), SITE(29565)) : (isles2_25429 ? get(q2_25447, NM(1330), SITE(29566)) : get(q2_25447, NM(1590), SITE(29567)))); truthy(t46437) ? t46437 : Value(0.0); });
}
// flush2 77099
Value f2876(Box* run9_25502, Value i0_25458, Value dx_25461, Value sd_25476, Box* j_25501, Value z_25457, Value d0_25477, bool tea2_25474, Value world_25468, Value G17_25478) { Globals& G = *now_; 
if (less(lengthOf(run9_25502->v, SITE(29628)), Value(2.0), 1)) {
{
{ double e_25510 = 1.0;
for (; ({ double t46552 = e_25510; (t46552 < (num(lengthOf(run9_25502->v, SITE(29629))) - 1.0)); }); (e_25510 = (e_25510 + 1.0))) {
(void)({ const Value t46553 = ({ Value t46557 = run9_25502->v; element(t46557, e_25510); }); const Value t46554 = Value(3.0); const Value t46555 = element(t46553, t46554); const double t46556 = (num(t46555) * ({ Value t46561 = element(({ Value t46558 = run9_25502->v; element(t46558, (e_25510 - 1.0)); }), 4.0); Value t46562 = element(({ Value t46559 = run9_25502->v; element(t46559, e_25510); }), 4.0); Jmin(Jmin(num(t46561), num(t46562)), num(element(({ Value t46560 = run9_25502->v; element(t46560, (e_25510 + 1.0)); }), 4.0))); })); put(t46553, t46554, Value(t46556)); t46556; });
} }
double X_25508 = (num(add(i0_25458, element(element(run9_25502->v, 0.0), 2.0))) * num(dx_25461)); Value k_25509 = (f2872(X_25508, tea2_25474, world_25468) ? (less(({ const Value t46563[] = {sd_25476, Value(1953.0), Value(double(i32(num(j_25501->v)) >> (u32(2.0) & 31))), Value(std::floor((X_25508 / ((num(z_25457) * 0.8) + 90.0))))}; call(G.hash_260, undefined, t46563, uint32_t(4)); }), Value(0.3), 0) ? TX(1495) : TX(1166)) : element(f2850(add(d0_25477, Value(((num(({ const Value t46564[] = {sd_25476, Value(1953.0), j_25501->v, Value(std::floor((X_25508 / ((num(z_25457) * 0.8) + 90.0))))}; call(G.hash_260, undefined, t46564, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2875(k_25509, run9_25502->v, G17_25478);
}
}
(void)(run9_25502->v = Value(array()));
return undefined;
}
// ranks 79322
Value f2942(Value K_26077, Value z_26078, Value i0_26079, Value N8_26080, Value x02_26081, Value dx_26082, Value SP_26083, Value Y_26084) { Globals& G = *now_; 
const Value t47801 = K_26077; needObject(t47801); Value c2_26085 = get(t47801, NM(160), SITE(30359)); Value L3_26086 = get(t47801, NM(192), SITE(30360)); Value css12_26087 = get(t47801, NM(263), SITE(30361)); Value mixc17_26088 = get(t47801, NM(264), SITE(30362)); Value tone3_26089 = get(t47801, NM(313), SITE(30363)); Value world_26090 = get(t47801, NM(150), SITE(30364)); Value PX_26091 = get(t47801, NM(323), SITE(30365)); Value PY_26092 = get(t47801, NM(324), SITE(30366)); Value sd_26093 = get(world_26090, NM(137), SITE(30367)); Value sets2_26094 = element(made(SHAPE(473), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_26078);

for (Walk t47802(sets2_26094); t47802.next();) { Value zz_26105 = t47802.now();
{
double m3_26106 = ({ Value t47803 = get(K_26077, NM(202), SITE(30368)); (num(t47803) / num(add(zz_26105, get(K_26077, NM(314), SITE(30369))))); }); double G17_26107 = 6.6; double a2_26108 = (std::floor((num(({ Value t47806 = get(K_26077, NM(78), SITE(30370)); add(t47806, Value((({ Value t47805 = get(get(K_26077, NM(113), SITE(30371)), NM(7), SITE(30372)); (num(t47805) - num(({ const Value t47804[] = {get(K_26077, NM(78), SITE(30373)), zz_26105}; call(PX_26091, undefined, t47804, uint32_t(2)); }))); }) / m3_26106))); })) / G17_26107)) - 1.0); double b_26109 = (std::ceil((num(({ Value t47809 = get(K_26077, NM(78), SITE(30374)); add(t47809, Value((({ Value t47808 = get(K_26077, NM(327), SITE(30375)); (num(t47808) - num(({ const Value t47807[] = {get(K_26077, NM(78), SITE(30376)), zz_26105}; call(PX_26091, undefined, t47807, uint32_t(2)); }))); }) / m3_26106))); })) / G17_26107)) + 1.0); Value crowns2_26110 = Value(array()); Value palms2_26111 = Value(array()); Value bark2_26112 = Value(array()); Value cups2_26113 = Value(array());
{ double i_26118 = a2_26108;
for (; (i_26118 <= b_26109); (i_26118 = (i_26118 + 1.0))) {
{
double X_26119 = ({ double t47811 = (i_26118 * G17_26107); (t47811 + Jmod((num(zz_26105) * 1.7), G17_26107)); });
if (!truthy(f2945(X_26119, world_26090, sd_26093, K_26077, z_26078))) {
continue;
}
Value x_26120 = ({ const Value t47812[] = {Value(X_26119), zz_26105}; call(PX_26091, undefined, t47812, uint32_t(2)); }); Value y_26121 = (equal(zz_26105, z_26078) ? f2943(X_26119, dx_26082, i0_26079, N8_26080, Y_26084) : ({ Value t47820 = f2943(X_26119, dx_26082, i0_26079, N8_26080, Y_26084); add(t47820, Value(({ Value t47819 = ({ const Value t47813[] = {({ const Value t47814 = get(K_26077, NM(150), SITE(30377)); ({ const Value t47815[] = {Value(X_26119)}; invoke(t47814, NM(42), SITE(30378), t47815, uint32_t(1)); }); }), zz_26105}; call(PY_26092, undefined, t47813, uint32_t(2)); }); (num(t47819) - num(({ const Value t47816[] = {({ const Value t47817 = get(K_26077, NM(150), SITE(30379)); ({ const Value t47818[] = {Value(X_26119)}; invoke(t47817, NM(42), SITE(30380), t47818, uint32_t(1)); }); }), z_26078}; call(PY_26092, undefined, t47816, uint32_t(2)); }))); }))); })); double k_26122 = f2944(X_26119, sd_26093); double t_26123 = (0.92 + (0.16 * num(({ const Value t47821[] = {sd_26093, Value(2322.0), Value(i_26118), Value(double(i32(num(zz_26105)) | i32(0.0)))}; call(G.hash_260, undefined, t47821, uint32_t(4)); }))));
(void)({ const Value t47822 = ((k_26122 == 1.0) ? crowns2_26110 : palms2_26111); ({ const Value t47823[] = {listed({x_26120, y_26121, Value(t_26123), Value(i_26118)})}; invoke(t47822, NM(2), SITE(30381), t47823, uint32_t(1)); }); });
if ((k_26122 == 1.0)) {
{
(void)({ const Value t47824 = bark2_26112; ({ const Value t47825[] = {listed({x_26120, y_26121, Value(t_26123)})}; invoke(t47824, NM(2), SITE(30382), t47825, uint32_t(1)); }); });
if (less(({ const Value t47826[] = {sd_26093, Value(2323.0), Value(i_26118)}; call(G.hash_260, undefined, t47826, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47827 = cups2_26113; ({ const Value t47828[] = {listed({x_26120, y_26121})}; invoke(t47827, NM(2), SITE(30383), t47828, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_26114 = ({ double t47829 = (equal(z_26078, Value(150.0)) ? 0.5 : (equal(z_26078, Value(95.0)) ? 0.3 : 0.12)); (t47829 + (0.3 * (1.0 - num(get(L3_26086, NM(293), SITE(30384)))))); }); Value leaf4_26115 = ({ const Value t47830[] = {({ const Value t47831[] = {({ const Value t47832[] = {z_26078, ({ const Value t47833 = L3_26086; ({ const Value t47834[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t47833, NM(297), SITE(30385), t47834, uint32_t(1)); }); })}; call(tone3_26089, undefined, t47832, uint32_t(2)); }), get(L3_26086, NM(79), SITE(30386)), Value(deep4_26114)}; call(mixc17_26088, undefined, t47831, uint32_t(3)); })}; call(css12_26087, undefined, t47830, uint32_t(1)); }); Value stem2_26116 = ({ const Value t47835[] = {({ const Value t47836[] = {({ const Value t47837[] = {z_26078, ({ const Value t47838 = L3_26086; ({ const Value t47839[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t47838, NM(297), SITE(30387), t47839, uint32_t(1)); }); })}; call(tone3_26089, undefined, t47837, uint32_t(2)); }), get(L3_26086, NM(79), SITE(30388)), Value(deep4_26114)}; call(mixc17_26088, undefined, t47836, uint32_t(3)); })}; call(css12_26087, undefined, t47835, uint32_t(1)); }); Value frondy_26117 = ({ const Value t47840[] = {({ const Value t47841[] = {({ const Value t47842[] = {z_26078, ({ const Value t47843 = L3_26086; ({ const Value t47844[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t47843, NM(297), SITE(30389), t47844, uint32_t(1)); }); })}; call(tone3_26089, undefined, t47842, uint32_t(2)); }), get(L3_26086, NM(79), SITE(30390)), Value(deep4_26114)}; call(mixc17_26088, undefined, t47841, uint32_t(3)); })}; call(css12_26087, undefined, t47840, uint32_t(1)); });
if (truthy(lengthOf(crowns2_26110, SITE(30391)))) {
{
(void)({ const Value t47845 = c2_26085; invoke(t47845, NM(180), SITE(30392), nullptr, uint32_t(0)); });
for (Walk t47846(bark2_26112); t47846.next();) { const Value t47847 = listOf(t47846.now()); Value x_26124 = element(t47847, 0.0); Value y_26125 = element(t47847, 1.0); Value t_26126 = element(t47847, 2.0);
{
(void)({ const Value t47848 = c2_26085; ({ const Value t47849[] = {Value((num(x_26124) - (0.17 * m3_26106))), add(y_26125, Value(1.0))}; invoke(t47848, NM(187), SITE(30393), t47849, uint32_t(2)); }); });
(void)({ const Value t47850 = c2_26085; ({ const Value t47851[] = {Value((num(x_26124) - (0.1 * m3_26106))), Value((num(y_26125) - ((9.0 * m3_26106) * num(t_26126))))}; invoke(t47850, NM(186), SITE(30394), t47851, uint32_t(2)); }); });
(void)({ const Value t47852 = c2_26085; ({ const Value t47853[] = {add(x_26124, Value((0.1 * m3_26106))), Value((num(y_26125) - ((9.0 * m3_26106) * num(t_26126))))}; invoke(t47852, NM(186), SITE(30395), t47853, uint32_t(2)); }); });
(void)({ const Value t47854 = c2_26085; ({ const Value t47855[] = {add(x_26124, Value((0.19 * m3_26106))), add(y_26125, Value(1.0))}; invoke(t47854, NM(186), SITE(30396), t47855, uint32_t(2)); }); });
(void)({ const Value t47856 = c2_26085; ({ const Value t47857[] = {x_26124, Value((num(y_26125) - (6.4 * m3_26106)))}; invoke(t47856, NM(187), SITE(30397), t47857, uint32_t(2)); }); });
(void)({ const Value t47858 = c2_26085; ({ const Value t47859[] = {Value((num(x_26124) - (1.7 * m3_26106))), Value((num(y_26125) - (9.6 * m3_26106)))}; invoke(t47858, NM(186), SITE(30398), t47859, uint32_t(2)); }); });
(void)({ const Value t47860 = c2_26085; ({ const Value t47861[] = {Value((num(x_26124) - (1.5 * m3_26106))), Value((num(y_26125) - (9.7 * m3_26106)))}; invoke(t47860, NM(186), SITE(30399), t47861, uint32_t(2)); }); });
(void)({ const Value t47862 = c2_26085; ({ const Value t47863[] = {add(x_26124, Value((0.1 * m3_26106))), Value((num(y_26125) - (6.8 * m3_26106)))}; invoke(t47862, NM(186), SITE(30400), t47863, uint32_t(2)); }); });
(void)({ const Value t47864 = c2_26085; ({ const Value t47865[] = {x_26124, Value((num(y_26125) - (6.9 * m3_26106)))}; invoke(t47864, NM(187), SITE(30401), t47865, uint32_t(2)); }); });
(void)({ const Value t47866 = c2_26085; ({ const Value t47867[] = {add(x_26124, Value((1.6 * m3_26106))), Value((num(y_26125) - (10.0 * m3_26106)))}; invoke(t47866, NM(186), SITE(30402), t47867, uint32_t(2)); }); });
(void)({ const Value t47868 = c2_26085; ({ const Value t47869[] = {add(x_26124, Value((1.8 * m3_26106))), Value((num(y_26125) - (9.9 * m3_26106)))}; invoke(t47868, NM(186), SITE(30403), t47869, uint32_t(2)); }); });
(void)({ const Value t47870 = c2_26085; ({ const Value t47871[] = {add(x_26124, Value((0.1 * m3_26106))), Value((num(y_26125) - (6.3 * m3_26106)))}; invoke(t47870, NM(186), SITE(30404), t47871, uint32_t(2)); }); });
}
}
(void)({ const Value t47872 = stem2_26116; set(c2_26085, NM(27), t47872, SITE(30405)); t47872; });
(void)({ const Value t47873 = c2_26085; invoke(t47873, NM(182), SITE(30406), nullptr, uint32_t(0)); });
(void)({ const Value t47874 = c2_26085; invoke(t47874, NM(180), SITE(30407), nullptr, uint32_t(0)); });
for (Walk t47875(crowns2_26110); t47875.next();) { const Value t47876 = listOf(t47875.now()); Value x_26127 = element(t47876, 0.0); Value y_26128 = element(t47876, 1.0); Value t_26129 = element(t47876, 2.0); Value i_26130 = element(t47876, 3.0);
{ double e_26131 = 0.0;
for (; (e_26131 < 5.0); (e_26131 = (e_26131 + 1.0))) {
{
Value px3_26132 = ({ Value t47879 = add(x_26127, Value((((e_26131 - 2.0) * 1.7) * m3_26106))); add(t47879, Value(((0.8 * m3_26106) * (num(({ const Value t47878[] = {sd_26093, i_26130, Value(e_26131)}; call(G.hash_260, undefined, t47878, uint32_t(3)); })) - 0.5)))); }); double py2_26133 = (num(y_26128) - ((({ double t47881 = (10.6 + (1.5 * (1.0 - (std::fabs((e_26131 - 2.0)) / 2.0)))); (t47881 + (0.8 * num(({ const Value t47880[] = {sd_26093, i_26130, Value(e_26131), Value(3.0)}; call(G.hash_260, undefined, t47880, uint32_t(4)); })))); }) * m3_26106) * num(t_26129))); double w_26134 = ((1.7 + (0.5 * num(({ const Value t47882[] = {sd_26093, i_26130, Value(e_26131), Value(5.0)}; call(G.hash_260, undefined, t47882, uint32_t(4)); })))) * m3_26106);
(void)({ const Value t47883 = c2_26085; ({ const Value t47884[] = {add(px3_26132, Value(w_26134)), Value(py2_26133)}; invoke(t47883, NM(187), SITE(30408), t47884, uint32_t(2)); }); });
(void)({ const Value t47885 = c2_26085; ({ const Value t47886[] = {px3_26132, Value(py2_26133), Value(w_26134), Value((1.45 * m3_26106)), Value(0.0), Value(0.0), Value(G.TAU41_2584)}; invoke(t47885, NM(181), SITE(30409), t47886, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47887 = leaf4_26115; set(c2_26085, NM(27), t47887, SITE(30410)); t47887; });
(void)({ const Value t47888 = c2_26085; invoke(t47888, NM(182), SITE(30411), nullptr, uint32_t(0)); });
if (less(z_26078, Value(150.0), 0)) {
{
(void)({ const Value t47889 = c2_26085; invoke(t47889, NM(180), SITE(30412), nullptr, uint32_t(0)); });
for (Walk t47890(crowns2_26110); t47890.next();) { const Value t47891 = listOf(t47890.now()); Value x_26135 = element(t47891, 0.0); Value y_26136 = element(t47891, 1.0); Value t_26137 = element(t47891, 2.0); Value i_26138 = element(t47891, 3.0);
{ double e_26139 = 0.0;
for (; (e_26139 < 5.0); (e_26139 = (e_26139 + 1.0))) {
{
Value px3_26140 = ({ Value t47894 = add(x_26135, Value((((e_26139 - 2.0) * 1.7) * m3_26106))); add(t47894, Value(((0.8 * m3_26106) * (num(({ const Value t47893[] = {sd_26093, i_26138, Value(e_26139)}; call(G.hash_260, undefined, t47893, uint32_t(3)); })) - 0.5)))); }); double py2_26141 = (num(y_26136) - ((({ double t47896 = (10.6 + (1.5 * (1.0 - (std::fabs((e_26139 - 2.0)) / 2.0)))); (t47896 + (0.8 * num(({ const Value t47895[] = {sd_26093, i_26138, Value(e_26139), Value(3.0)}; call(G.hash_260, undefined, t47895, uint32_t(4)); })))); }) * m3_26106) * num(t_26137))); double w_26142 = ((1.7 + (0.5 * num(({ const Value t47897[] = {sd_26093, i_26138, Value(e_26139), Value(5.0)}; call(G.hash_260, undefined, t47897, uint32_t(4)); })))) * m3_26106);
(void)({ const Value t47898 = c2_26085; ({ const Value t47899[] = {Value((num(px3_26140) - (w_26142 * 0.7))), Value((py2_26141 - (1.03 * m3_26106)))}; invoke(t47898, NM(187), SITE(30413), t47899, uint32_t(2)); }); });
(void)({ const Value t47900 = c2_26085; ({ const Value t47901[] = {px3_26140, Value(py2_26141), Value(w_26142), Value((1.45 * m3_26106)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t47900, NM(181), SITE(30414), t47901, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47903 = ({ const Value t47902[] = {get(K_26077, NM(49), SITE(30415)), Value(0.3)}; call(css12_26087, undefined, t47902, uint32_t(2)); }); set(c2_26085, NM(179), t47903, SITE(30416)); t47903; });
(void)({ const double t47904 = 0.7; set(c2_26085, NM(183), Value(t47904), SITE(30417)); t47904; });
(void)({ const Value t47905 = c2_26085; invoke(t47905, NM(184), SITE(30418), nullptr, uint32_t(0)); });
}
}
if (equal(z_26078, Value(68.0))) {
{
(void)({ const Value t47906 = c2_26085; invoke(t47906, NM(180), SITE(30419), nullptr, uint32_t(0)); });
for (Walk t47907(cups2_26113); t47907.next();) { const Value t47908 = listOf(t47907.now()); Value x_26143 = element(t47908, 0.0); Value y_26144 = element(t47908, 1.0);
(void)({ const Value t47909 = c2_26085; ({ const Value t47910[] = {add(x_26143, Value((0.1 * m3_26106))), Value((num(y_26144) - (1.35 * m3_26106))), Value((0.26 * m3_26106)), Value((0.2 * m3_26106))}; invoke(t47909, NM(245), SITE(30420), t47910, uint32_t(4)); }); });
}
(void)({ const Value t47914 = ({ const Value t47911[] = {({ const Value t47912 = L3_26086; ({ const Value t47913[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t47912, NM(297), SITE(30421), t47913, uint32_t(1)); }); }), Value(0.9)}; call(css12_26087, undefined, t47911, uint32_t(2)); }); set(c2_26085, NM(27), t47914, SITE(30422)); t47914; });
(void)({ const Value t47915 = c2_26085; invoke(t47915, NM(182), SITE(30423), nullptr, uint32_t(0)); });
(void)({ const Value t47916 = c2_26085; invoke(t47916, NM(180), SITE(30424), nullptr, uint32_t(0)); });
for (Walk t47917(cups2_26113); t47917.next();) { const Value t47918 = listOf(t47917.now()); Value x_26145 = element(t47918, 0.0); Value y_26146 = element(t47918, 1.0);
{
(void)({ const Value t47919 = c2_26085; ({ const Value t47920[] = {Value((num(x_26145) - (0.14 * m3_26106))), Value((num(y_26146) - (1.9 * m3_26106)))}; invoke(t47919, NM(187), SITE(30425), t47920, uint32_t(2)); }); });
(void)({ const Value t47921 = c2_26085; ({ const Value t47922[] = {add(x_26145, Value((0.14 * m3_26106))), Value((num(y_26146) - (1.4 * m3_26106)))}; invoke(t47921, NM(186), SITE(30426), t47922, uint32_t(2)); }); });
}
}
(void)({ const Value t47926 = ({ const Value t47923[] = {({ const Value t47924 = L3_26086; ({ const Value t47925[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t47924, NM(297), SITE(30427), t47925, uint32_t(1)); }); }), Value(0.8)}; call(css12_26087, undefined, t47923, uint32_t(2)); }); set(c2_26085, NM(179), t47926, SITE(30428)); t47926; });
(void)({ const double t47927 = 0.9; set(c2_26085, NM(183), Value(t47927), SITE(30429)); t47927; });
(void)({ const Value t47928 = c2_26085; invoke(t47928, NM(184), SITE(30430), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_26111, SITE(30431)))) {
{
Value SH3_26147 = get(get(K_26077, NM(304), SITE(30432)), NM(1605), SITE(30433));
for (Walk t47929(palms2_26111); t47929.next();) { const Value t47930 = listOf(t47929.now()); Value x_26148 = element(t47930, 0.0); Value y_26149 = element(t47930, 1.0); Value t_26150 = element(t47930, 2.0); Value i_26151 = element(t47930, 3.0);
if (truthy(({ const double t47931 = Jmod(num(i_26151), 9.0); !truthy(t47931) ? Value(t47931) : Value((Jmod(num(add(i_26151, Value(double(i32(num(zz_26105)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_26152 = element(SH3_26147, Jmod((Jmod(num(i_26151), 6.0) + 6.0), 6.0)); Value q2_26153 = (truthy(({ const bool t47932 = less(z_26078, Value(68.0), 1); !t47932 ? Value(t47932) : get(g_26152, NM(620), SITE(30435)); })) ? get(g_26152, NM(620), SITE(30434)) : g_26152); double H6_26154 = ((10.4 * m3_26106) * num(t_26150));
(void)({ const Value t47933 = c2_26085; invoke(t47933, NM(180), SITE(30436), nullptr, uint32_t(0)); });
(void)({ const Value t47934 = K_26077; ({ const Value t47935[] = {c2_26085, q2_26153, x_26148, add(y_26149, Value(1.0)), Value(H6_26154)}; invoke(t47934, NM(307), SITE(30437), t47935, uint32_t(5)); }); });
(void)({ const Value t47936 = frondy_26117; set(c2_26085, NM(27), t47936, SITE(30438)); t47936; });
(void)({ const Value t47937 = c2_26085; invoke(t47937, NM(182), SITE(30439), nullptr, uint32_t(0)); });
(void)({ const Value t47939 = ({ const Value t47938[] = {get(K_26077, NM(49), SITE(30440)), Value((equal(z_26078, Value(68.0)) ? 0.34 : 0.16))}; call(css12_26087, undefined, t47938, uint32_t(2)); }); set(c2_26085, NM(179), t47939, SITE(30441)); t47939; });
(void)({ const double t47940 = 0.6; set(c2_26085, NM(183), Value(t47940), SITE(30442)); t47940; });
(void)({ const Value t47941 = c2_26085; invoke(t47941, NM(184), SITE(30443), nullptr, uint32_t(0)); });
if (truthy(get(g_26152, NM(230), SITE(30444)))) {
{
(void)({ const Value t47942 = c2_26085; invoke(t47942, NM(180), SITE(30445), nullptr, uint32_t(0)); });
(void)({ const Value t47943 = K_26077; ({ const Value t47944[] = {c2_26085, get(g_26152, NM(230), SITE(30446)), x_26148, add(y_26149, Value(1.0)), Value(H6_26154)}; invoke(t47943, NM(307), SITE(30447), t47944, uint32_t(5)); }); });
(void)({ const Value t47950 = ({ const Value t47945[] = {({ const Value t47946[] = {({ const Value t47947[] = {z_26078, ({ const Value t47948 = L3_26086; ({ const Value t47949[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t47948, NM(297), SITE(30448), t47949, uint32_t(1)); }); })}; call(tone3_26089, undefined, t47947, uint32_t(2)); }), get(L3_26086, NM(79), SITE(30449)), Value((deep4_26114 * 0.6))}; call(mixc17_26088, undefined, t47946, uint32_t(3)); })}; call(css12_26087, undefined, t47945, uint32_t(1)); }); set(c2_26085, NM(27), t47950, SITE(30450)); t47950; });
if (equal(z_26078, Value(68.0))) {
(void)({ const Value t47951 = c2_26085; invoke(t47951, NM(182), SITE(30451), nullptr, uint32_t(0)); });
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
return undefined;
}
// function 81237
Value w3008(const Call& c) { (void)c;   const Value r_26707 = c.fn->held_()[0]; Box* e_26710 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_26701 = c.fn->held_()[2]; const Value n3_26702 = c.fn->held_()[3];  Value a2_26712 = c[0]; 
return f3007(add(a2_26712, Value((num(e_26710->v) * 9.0))), i_26701, n3_26702);
}
// out10 85399
bool f3047(double X_27074, Value gone2_27069, double G17_27063) { 
return (std::fabs((X_27074 - num(gone2_27069))) < (G17_27063 * 1.2));
}
// r 85519
Value f3056(double e_27192, Value world_27172, Value n3_27163, Box* i_27183) { Globals& G = *now_; 
return ({ const Value t50145[] = {get(world_27172, NM(137), SITE(31647)), Value(((1730.0 + e_27192) + (num(n3_27163) * 7.0))), i_27183->v}; call(G.hash_260, undefined, t50145, uint32_t(3)); });
}
// function 91093
Value w3165(const Call& c) { (void)c;   const Value q2_28069 = c.fn->held_()[0]; Box* k_28158 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_28159 = c[0]; 
return Value(({ double t52534 = ({ double t52531 = ({ double t52530 = ({ Value t52529 = ({ Value t52528 = get(q2_28069, NM(1622), SITE(32985)); element(t52528, k_28158->v); }); (num(t52529) - num(get(o_28159, NM(78), SITE(32986)))); }); (t52530 * num(get(o_28159, NM(145), SITE(32987)))); }); (t52531 - (num(get(o_28159, NM(59), SITE(32988))) / 2.0)); }); (t52534 < ({ double t52533 = (14.0 + (num(get(o_28159, NM(188), SITE(32989))) * 2.0)); (t52533 + (({ Value t52532 = get(o_28159, NM(188), SITE(32990)); (num(t52532) * num(get(o_28159, NM(188), SITE(32991)))); }) / 3.0)); })); }));
}
// dog2 92975
Value f3221(Value K_28599, double X_28600, double z_28601, double dir_28602, double walk6_28603, Value r_28604) { Globals& G = *now_; 
Value k_28605 = ({ Value t53374 = G.dogs_3039; element(t53374, double(i32((num(r_28604) * num(lengthOf(G.dogs_3039, SITE(33582))))) | i32(0.0))); });
if (!truthy(k_28605)) {
return undefined;
}
Value x_28606 = ({ const Value t53375 = K_28599; ({ const Value t53376[] = {Value(X_28600), Value(z_28601)}; invoke(t53375, NM(323), SITE(33583), t53376, uint32_t(2)); }); }); double m3_28607 = ({ Value t53377 = get(K_28599, NM(202), SITE(33584)); (num(t53377) / num(add(Value(z_28601), get(K_28599, NM(314), SITE(33585))))); }); Value B13_28609 = element(G.BEASTS_1298, k_28605); Value o_28610 = made(SHAPE(499), {Value(dir_28602), Value((walk6_28603 * 1.8)), Value((num(get(K_28599, NM(154), SITE(33586))) * 6.0)), Value(0.75), ({ const Value t53378 = K_28599; ({ const Value t53379[] = {get(K_28599, NM(49), SITE(33587)), Value(0.6)}; invoke(t53378, NM(263), SITE(33588), t53379, uint32_t(2)); }); }), get(K_28599, NM(154), SITE(33589))});
if (truthy(get(B13_28609, NM(334), SITE(33590)))) {
(void)({ const Value t53380 = B13_28609; ({ const Value t53381[] = {get(K_28599, NM(160), SITE(33591)), x_28606, ({ const Value t53382 = K_28599; ({ const Value t53383[] = {({ const Value t53384 = get(K_28599, NM(150), SITE(33592)); ({ const Value t53385[] = {Value(X_28600)}; invoke(t53384, NM(42), SITE(33593), t53385, uint32_t(1)); }); }), Value(z_28601)}; invoke(t53382, NM(324), SITE(33594), t53383, uint32_t(2)); }); }), Value(m3_28607), ({ Obj* t53386 = object(2); copyInto(t53386, o_28610); t53386->put(NM(313), Value(function(w3223, "tone", 1, {K_28599}, 2))); Value{t53386}; })}; invoke(t53380, NM(334), SITE(33595), t53381, uint32_t(5)); }); });
} else {
(void)({ Value t53392 = get(K_28599, NM(160), SITE(33596)); Value t53393 = ({ const Value t53387 = K_28599; ({ const Value t53388[] = {({ const Value t53389 = get(K_28599, NM(150), SITE(33597)); ({ const Value t53390[] = {Value(X_28600)}; invoke(t53389, NM(42), SITE(33598), t53390, uint32_t(1)); }); }), Value(z_28601)}; invoke(t53387, NM(324), SITE(33599), t53388, uint32_t(2)); }); }); f977(t53392, k_28605, x_28606, t53393, Value(m3_28607), ({ Obj* t53391 = object(4); copyInto(t53391, o_28610); t53391->put(NM(182), f3222(listed({Value(138.0), Value(106.0), Value(72.0)}), K_28599)); t53391->put(NM(341), f3222(listed({Value(90.0), Value(70.0), Value(50.0)}), K_28599)); t53391->put(NM(939), f3222(listed({Value(200.0), Value(188.0), Value(164.0)}), K_28599)); Value{t53391}; })); });
}
return undefined;
}
// r 92989
Value f3226(Value n3_28640, Value Q6_28619, double key7_28624, Box* i_28631) { Globals& G = *now_; 
return ({ const Value t53434[] = {add(get(Q6_28619, NM(137), SITE(33629)), Value(key7_28624)), add(Value(7320.0), n3_28640), i_28631->v}; call(G.hash_260, undefined, t53434, uint32_t(3)); });
}
Value w3226(const Call& c) { (void)c; const Value Q6_28619 = c.fn->held_()[0]; const double key7_28624 = num(c.fn->held_()[1]); Box* i_28631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3226(c[0], Q6_28619, key7_28624, i_28631)); }
// function 93033
Value w3229(const Call& c) { (void)c;     Value v_28666 = c[0]; 
return Value((num(v_28666) * 0.55));
}
// function 93325
Value w3273(const Call& c) { (void)c;   const double end_28825 = num(c.fn->held_()[0]);  Value p_28828 = c[0]; 
return listed({Value((num(element(p_28828, 0.0)) * end_28825)), element(p_28828, 1.0)});
}
// garden 93704
Value f3309(Value K_29049, Value Q6_29050, double z_29051, double share9_29052) { Globals& G = *now_; 
double G17_29053 = (9.0 + (z_29051 * 0.02)); const Value t54529 = listOf(({ const Value t54528[] = {K_29049, Value(z_29051), Value(10.0)}; call(G.span3_3019, undefined, t54528, uint32_t(3)); })); Value x02_29054 = element(t54529, 0.0); Value x12_29055 = element(t54529, 1.0);
{ Box* i_29056 = box(Value(std::floor((num(x02_29054) / G17_29053))));
for (bool t54530 = false;; t54530 = true) { if (t54530) { i_29056 = box(i_29056->v); (i_29056->v = Value((num(i_29056->v) + 1.0)));
 } if (!({ Value t54531 = i_29056->v; less(t54531, Value(std::ceil((num(x12_29055) / G17_29053))), 2); })) break;
{

if (less(f3310(0.0, Q6_29050, z_29051, i_29056), Value(share9_29052), 1)) {
continue;
}
double X_29058 = (num(({ Value t54532 = i_29056->v; add(t54532, f3310(1.0, Q6_29050, z_29051, i_29056)); })) * G17_29053); double sd_29059 = double(i32((num(f3310(2.0, Q6_29050, z_29051, i_29056)) * 9.0)) | i32(0.0)); double w_29060 = (6.0 + Jmod(sd_29059, 4.0)); double h4_29061 = (8.0 + Jmod(sd_29059, 5.0));
if ((less(Value(X_29058), add(({ const Value t54533 = Q6_29050; ({ const Value t54534[] = {Value(z_29051)}; invoke(t54533, NM(126), SITE(34214), t54534, uint32_t(1)); }); }), Value(8.0)), 0) || (X_29058 > (num(({ const Value t54535 = Q6_29050; ({ const Value t54536[] = {Value(z_29051)}; invoke(t54535, NM(127), SITE(34215), t54536, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t54537[] = {K_29049, glue({TX(2223), Value(w_29060), TX(333), Value(h4_29061), TX(333), Value(sd_29059)}), Value((w_29060 * 1.5)), Value((-0.3)), Value(((h4_29061 * 1.25) + 1.0)), ({ const Value t54538 = K_29049; ({ const Value t54539[] = {Value(X_29058), Value(z_29051)}; invoke(t54538, NM(323), SITE(34216), t54539, uint32_t(2)); }); }), ({ const Value t54540 = K_29049; ({ const Value t54541[] = {({ const Value t54542 = Q6_29050; ({ const Value t54543[] = {Value(X_29058)}; invoke(t54542, NM(392), SITE(34217), t54543, uint32_t(1)); }); }), Value(z_29051)}; invoke(t54540, NM(324), SITE(34218), t54541, uint32_t(2)); }); }), Value(({ Value t54544 = get(K_29049, NM(202), SITE(34219)); (num(t54544) / num(add(Value(z_29051), get(K_29049, NM(314), SITE(34220))))); })), Value(function(w3311, "", 1, {Value(w_29060), Value(h4_29061), Value(sd_29059)}, 2))}; call(G.lay_6900, undefined, t54537, uint32_t(9)); });
}
} }
return undefined;
}
// house5 97282
Value f3513(Value K_30607, Value P15_30608, Value r_30609, Value mat5_30610, double i_30611, double G17_30612, Value name_30613) { Globals& G = *now_; 
const Value t57903 = K_30607; needObject(t57903); Value L3_30614 = get(t57903, NM(192), SITE(36337)); Value c2_30615 = get(t57903, NM(160), SITE(36338)); Value kind3_30617 = (truthy(double(i32(i_30611) & i32(1.0))) ? ({ const Value t57906 = ({ const Value t57904 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57905[] = {Value(function(w3515, "", 1, {Value(i_30611), K_30607}, 2))}; invoke(t57904, NM(16), SITE(36339), t57905, uint32_t(1)); }); }); ({ const Value t57907[] = {Value(function(w3516, "", 1, {Value(i_30611), K_30607}, 2))}; invoke(t57906, NM(381), SITE(36340), t57907, uint32_t(1)); }); }) : Value(f3514(i_30611, K_30607))); Value wall5_30618 = ({ const Value t57908[] = {({ Value t57910 = G.HULL4_3173; element(t57910, double(i32((num(({ const Value t57909[] = {Value(2.0)}; call(r_30609, undefined, t57909, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30610, undefined, t57908, uint32_t(1)); }); Value dark5_30619 = ({ const Value t57911[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_30610, undefined, t57911, uint32_t(1)); }); Value col_30620 = ({ Value t57913 = listed({G.CYAN2_3168, G.AMBER3_3170, G.ROSE3_3171, G.MINT2_3172, G.VIOLET2_3169}); element(t57913, double(i32((num(({ const Value t57912[] = {Value(3.0)}; call(r_30609, undefined, t57912, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_30621 = ({ const Value t57914 = K_30607; ({ const Value t57915[] = {({ const Value t57916 = K_30607; ({ const Value t57917[] = {({ const Value t57918 = mat5_30610; ({ const Value t57919[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t57918, NM(1664), SITE(36341), t57919, uint32_t(1)); }); }), G.WARM23_3165, Value((0.82 * num(({ const Value t57920 = L3_30614; ({ const Value t57921[] = {({ const Value t57922[] = {Value(4.0)}; call(r_30609, undefined, t57922, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t57920, NM(132), SITE(36342), t57921, uint32_t(4)); }); }))))}; invoke(t57916, NM(264), SITE(36343), t57917, uint32_t(3)); }); })}; invoke(t57914, NM(263), SITE(36344), t57915, uint32_t(1)); }); });

if (equal(kind3_30617, Value(0.0))) {
{
(void)f3495(K_30607, P15_30608, Value(9.0), Value(8.4), made(SHAPE(545), {mat5_30610, Value(i_30611), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3519(9.0, MISSING, P15_30608, dark5_30619, warm16_30621, L3_30614, K_30607);
(void)f3517(9.0, 8.6, 1.1, MISSING, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
}
} else {
if (equal(kind3_30617, Value(1.0))) {
{
for (Walk t57923(({ Arr* t57925 = array(3); t57925->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t57925->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t57925, (less(({ const Value t57926[] = {Value(6.0)}; call(r_30609, undefined, t57926, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t57925}; })); t57923.next();) { const Value t57924 = listOf(t57923.now()); Value x_30634 = element(t57924, 0.0); Value y_30635 = element(t57924, 1.0); Value w_30636 = element(t57924, 2.0);
{
(void)({ const Value t57927 = P15_30608; ({ const Value t57928[] = {listed({listed({add(x_30634, Value(1.0)), y_30635}), listed({x_30634, add(y_30635, Value(0.4)), x_30634, add(y_30635, Value(2.2))}), listed({x_30634, add(y_30635, Value(4.2)), add(x_30634, Value(1.2)), add(y_30635, Value(4.4))}), listed({Value((num(add(x_30634, w_30636)) - 1.2)), add(y_30635, Value(4.4))}), listed({add(x_30634, w_30636), add(y_30635, Value(4.2)), add(x_30634, w_30636), add(y_30635, Value(2.2))}), listed({add(x_30634, w_30636), add(y_30635, Value(0.4)), Value((num(add(x_30634, w_30636)) - 1.0)), y_30635})}), wall5_30618}; invoke(t57927, NM(513), SITE(36345), t57928, uint32_t(2)); }); });
(void)({ const Value t57929 = P15_30608; ({ const Value t57930[] = {listed({listed({listed({add(x_30634, Value((num(w_30636) * 0.3))), add(y_30635, Value(0.1))}), listed({add(x_30634, Value((num(w_30636) * 0.3))), add(y_30635, Value(4.3))})}), listed({listed({add(x_30634, Value((num(w_30636) * 0.7))), add(y_30635, Value(0.1))}), listed({add(x_30634, Value((num(w_30636) * 0.7))), add(y_30635, Value(4.3))})})}), null, Value(0.7)}; invoke(t57929, NM(276), SITE(36346), t57930, uint32_t(3)); }); });
{ double e_30637 = 0.0;
for (; ({ double t57932 = e_30637; (t57932 < std::floor((num(w_30636) / 3.4))); }); (e_30637 = (e_30637 + 1.0))) {
if (truthy(({ const Value t57934 = y_30635; truthy(t57934) ? t57934 : Value((std::fabs((num(({ Value t57933 = add(x_30634, Value(2.0)); add(t57933, Value((e_30637 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t57935 = P15_30608; ({ const Value t57936[] = {({ Value t57937 = add(x_30634, Value(2.0)); add(t57937, Value((e_30637 * 3.4))); }), add(y_30635, Value(2.5)), Value(0.85), ({ const Value t57938[] = {K_30607, ({ const Value t57939[] = {Value(i_30611), Value(e_30637), Value(double(i32(num(y_30635)) | i32(0.0)))}; call(G.hash_260, undefined, t57939, uint32_t(3)); })}; call(G.pane3_2512, undefined, t57938, uint32_t(2)); }), Value(true)}; invoke(t57935, NM(262), SITE(36347), t57936, uint32_t(5)); }); });
}
} }
}
}
(void)f3519(9.0, MISSING, P15_30608, dark5_30619, warm16_30621, L3_30614, K_30607);
(void)f3517(9.0, (less(({ const Value t57940[] = {Value(6.0)}; call(r_30609, undefined, t57940, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
}
} else {
if (equal(kind3_30617, Value(2.0))) {
{
(void)({ const Value t57941 = P15_30608; ({ const Value t57942[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall5_30618}; invoke(t57941, NM(513), SITE(36348), t57942, uint32_t(2)); }); });
for (Walk t57943(listed({Value(0.82), Value(0.64)})); t57943.next();) { Value u_30638 = t57943.now();
(void)({ const Value t57944 = P15_30608; ({ const Value t57945[] = {listed({({ const Value t57946 = global(NM(175), SITE(36349)); ({ const Value t57947[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3520, "", 2, {u_30638}, 2))}; invoke(t57946, NM(131), SITE(36350), t57947, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t57944, NM(276), SITE(36351), t57945, uint32_t(3)); }); });
}
(void)({ const Value t57948 = P15_30608; ({ const Value t57949[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_30621}; invoke(t57948, NM(513), SITE(36352), t57949, uint32_t(2)); }); });
(void)({ const Value t57950 = P15_30608; ({ const Value t57951[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t57950, NM(276), SITE(36353), t57951, uint32_t(3)); }); });
if (less(({ const Value t57952[] = {Value(7.0)}; call(r_30609, undefined, t57952, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t57953 = P15_30608; ({ const Value t57954[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t57955[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_30610, undefined, t57955, uint32_t(1)); })}; invoke(t57953, NM(513), SITE(36354), t57954, uint32_t(2)); }); });
}
}
(void)f3517(9.0, 7.3, 1.05, 0.0, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
}
} else {
if (equal(kind3_30617, Value(3.0))) {
{
double h4_30642 = (8.0 + (5.0 * num(({ const Value t57956[] = {Value(8.0)}; call(r_30609, undefined, t57956, uint32_t(1)); }))));
(void)({ const Value t57957 = P15_30608; ({ const Value t57958[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_30642 * 0.6))}), listed({Value(1.6), Value(h4_30642), Value(5.0), Value(h4_30642)}), listed({Value(11.0), Value((h4_30642 * 1.04))}), listed({Value(16.6), Value(h4_30642), Value(16.8), Value((h4_30642 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall5_30618}; invoke(t57957, NM(513), SITE(36355), t57958, uint32_t(2)); }); });
(void)({ const Value t57959 = c2_30615; const Value t57961 = get(t57959, NM(30), SITE(36356)); const double t57962 = (num(t57961) * 0.45); set(t57959, NM(30), Value(t57962), SITE(36357)); t57962; });
(void)({ const Value t57963 = P15_30608; ({ const Value t57964[] = {({ const Value t57965 = global(NM(175), SITE(36358)); ({ const Value t57966[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3521, "", 2, {Value(h4_30642)}, 2))}; invoke(t57965, NM(131), SITE(36359), t57966, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t57963, NM(276), SITE(36360), t57964, uint32_t(3)); }); });
(void)({ const Value t57967 = c2_30615; const Value t57969 = get(t57967, NM(30), SITE(36361)); const double t57970 = (num(t57969) / 0.45); set(t57967, NM(30), Value(t57970), SITE(36362)); t57970; });
{ double y_30645 = 4.0;
for (; (y_30645 < (h4_30642 - 2.0)); (void)(y_30645 = (y_30645 + 3.4))) {
{ double e_30646 = 0.0;
for (; (e_30646 < 4.0); (e_30646 = (e_30646 + 1.0))) {
(void)({ const Value t57973 = P15_30608; ({ const Value t57974[] = {listed({listed({Value((3.4 + (e_30646 * 3.4))), Value(y_30645)}), listed({Value((3.4 + (e_30646 * 3.4))), Value((y_30645 + 1.7)), Value((4.2 + (e_30646 * 3.4))), Value((y_30645 + 1.7))}), listed({Value((5.0 + (e_30646 * 3.4))), Value((y_30645 + 1.7)), Value((5.0 + (e_30646 * 3.4))), Value(y_30645)})}), ({ const Value t57975[] = {K_30607, ({ const Value t57976[] = {Value(i_30611), Value(e_30646), Value(double(i32(y_30645) | i32(0.0)))}; call(G.hash_260, undefined, t57976, uint32_t(3)); })}; call(G.pane3_2512, undefined, t57975, uint32_t(2)); })}; invoke(t57973, NM(513), SITE(36363), t57974, uint32_t(2)); }); });
} }
} }
(void)f3519(9.0, MISSING, P15_30608, dark5_30619, warm16_30621, L3_30614, K_30607);
(void)f3517(9.0, (h4_30642 + 0.8), MISSING, MISSING, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
}
} else {
{
double tall2_30647 = (2.0 + double(i32((num(({ const Value t57977[] = {Value(9.0)}; call(r_30609, undefined, t57977, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3517(9.0, (1.55 + (tall2_30647 * 4.0)), 1.1, 0.7, P15_30608, name_30613, mat5_30610, K_30607, col_30620, L3_30614, r_30609);
{ double e_30648 = 0.0;
for (; (e_30648 < 3.0); (e_30648 = (e_30648 + 1.0))) {
{ double y_30649 = 0.0;
for (; (y_30649 < tall2_30647); (y_30649 = (y_30649 + 1.0))) {
{
(void)({ const Value t57980 = P15_30608; ({ const Value t57981[] = {Value((0.6 + (e_30648 * 5.8))), Value((1.2 + (y_30649 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t57983 = double(i32(y_30649) & i32(1.0)); double(i32(t57983) ^ i32(double(i32(e_30648) & i32(1.0)))); })) ? wall5_30618 : ({ const Value t57982[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_30610, undefined, t57982, uint32_t(1)); }))}; invoke(t57980, NM(113), SITE(36364), t57981, uint32_t(5)); }); });
if (truthy(({ const bool t57984 = !(e_30648 == 1.0); t57984 ? Value(t57984) : Value(y_30649); }))) {
(void)({ const Value t57985 = P15_30608; ({ const Value t57986[] = {Value((1.6 + (e_30648 * 5.8))), Value((2.2 + (y_30649 * 4.0))), Value(3.2), Value(1.6), ({ const Value t57987[] = {K_30607, ({ const Value t57988[] = {Value(i_30611), Value(e_30648), Value(y_30649)}; call(G.hash_260, undefined, t57988, uint32_t(3)); })}; call(G.pane3_2512, undefined, t57987, uint32_t(2)); })}; invoke(t57985, NM(113), SITE(36365), t57986, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t57989 = P15_30608; ({ const Value t57990[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t57989, NM(276), SITE(36366), t57990, uint32_t(3)); }); });
(void)({ const Value t57991 = P15_30608; ({ const Value t57992[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t57993[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_30610, undefined, t57993, uint32_t(1)); })}; invoke(t57991, NM(275), SITE(36367), t57992, uint32_t(2)); }); });
(void)f3519(9.0, 1.25, P15_30608, dark5_30619, warm16_30621, L3_30614, K_30607);
(void)f3499(K_30607, P15_30608, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t57994[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_30610, undefined, t57994, uint32_t(1)); }), dark5_30619);
}
}
}
}
}
return undefined;
}
// r 99026
Value f3602(double n3_31360, Value s2_31338) { Globals& G = *now_; 
return ({ const Value t59636[] = {s2_31338, Value(n3_31360), Value(31.0)}; call(G.hash_260, undefined, t59636, uint32_t(3)); });
}
// function 99089
Value w3611(const Call& c) { (void)c;     Value v_31410 = c[0]; 
return Value((num(v_31410) * 0.9));
}
// function 99464
Value w3659(const Call& c) { (void)c;     Value q2_31676 = c[0]; 
return Value(equal(({ Value t60475; t60475 = ({ const Value t60476 = q2_31676; if (t60476.none()) goto L60474; get(t60476, NM(122), SITE(37646)); }); L60474: t60475; }), TX(2279)));
}
// function 104814
Value w3811(const Call& c) { (void)c;   const Value w_32896 = c.fn->held_()[0]; const double S03_32893 = num(c.fn->held_()[1]); const Value len2_32894 = c.fn->held_()[2];  Value u_32899 = c[0]; 
return Value(less(({ const Value t63654 = w_32896; ({ const Value t63655[] = {Value((S03_32893 + (num(u_32899) * num(len2_32894)))), Value(function(w3812, "", 1, {}, 2))}; invoke(t63654, NM(329), SITE(39210), t63655, uint32_t(2)); }); }), Value(0.1), 1));
}
// function 105226
Value w3875(const Call& c) { (void)c;   Box* m3_33495 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_33472 = c.fn->held_()[1]; Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33474 = c.fn->held_()[3];  Value e_33497 = c[0]; 
return f3869(({ Value t64509 = add(Value(10.0), e_33497); add(t64509, Value((50.0 * num(m3_33495->v)))); }), sd_33472, s2_33475, side7_33474);
}
// wide4 105607
Value f3926(Value A3_33912, Value N8_33824) { 
return ({ const Value t65280 = A3_33912; ({ const Value t65281[] = {Value(function(w3927, "", 2, {A3_33912, N8_33824}, 2))}; invoke(t65280, NM(16), SITE(40248), t65281, uint32_t(1)); }); });
}
// run9 106346
Value f4033(double x02_34438, double x12_34439, Value m3_34434, Value tar5_34429, Value i_34428, Value up6_34433, Value L3_34427, Value a2_34432, double H6_34435, Value c2_34436) { Globals& G = *now_; 
double N8_34440 = Jmax(1.0, Jround(((x12_34439 - x02_34438) / 13.0)));
{ double n3_34441 = 0.0;
for (; (n3_34441 < N8_34440); (n3_34441 = (n3_34441 + 1.0))) {
{
Value p_34442 = ({ const Value t66066[] = {Value(x02_34438), Value(x12_34439), Value((n3_34441 / N8_34440))}; call(G.mix3_257, undefined, t66066, uint32_t(3)); }); Value q2_34443 = ({ const Value t66067[] = {Value(x02_34438), Value(x12_34439), Value(((n3_34441 + 1.0) / N8_34440))}; call(G.mix3_257, undefined, t66067, uint32_t(3)); }); Value s2_34444 = add(m3_34434, p_34442); Value t_34445 = add(m3_34434, q2_34443); Value o_34446 = add(({ const Value t66068[] = {i_34428, s2_34444}; call(tar5_34429, undefined, t66068, uint32_t(2)); }), Value(2.05)); Value r_34447 = add(({ const Value t66069[] = {i_34428, t_34445}; call(tar5_34429, undefined, t66069, uint32_t(2)); }), Value(2.05)); double k_34448 = (truthy(double(i32(n3_34441) & i32(1.0))) ? 1.0 : 0.965); double f3_34449 = (({ Value t66072 = ({ const Value t66070[] = {s2_34444, add(o_34446, Value(0.2))}; call(up6_34433, undefined, t66070, uint32_t(2)); }); Jmin(Jmin(num(t66072), num(({ const Value t66071[] = {t_34445, add(r_34447, Value(0.2))}; call(up6_34433, undefined, t66071, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t66073 = L3_34427; ({ const Value t66074[] = {({ const Value t66075[] = {s2_34444, o_34446, Value((-0.02))}; call(a2_34432, undefined, t66075, uint32_t(3)); }), ({ const Value t66076[] = {t_34445, r_34447, Value((-0.02))}; call(a2_34432, undefined, t66076, uint32_t(3)); }), ({ const Value t66077[] = {t_34445, r_34447, Value(H6_34435)}; call(a2_34432, undefined, t66077, uint32_t(3)); }), ({ const Value t66078[] = {s2_34444, o_34446, Value(H6_34435)}; call(a2_34432, undefined, t66078, uint32_t(3)); }), ({ const Value t66079[] = {c2_34436, Value((0.9 * k_34448))}; call(G.dim4_3568, undefined, t66079, uint32_t(2)); }), Value(3.0)}; invoke(t66073, NM(1663), SITE(40970), t66074, uint32_t(6)); }); });
(void)({ const Value t66080 = L3_34427; ({ const Value t66081[] = {({ const Value t66082[] = {t_34445, add(r_34447, Value(0.18)), Value(f3_34449)}; call(a2_34432, undefined, t66082, uint32_t(3)); }), ({ const Value t66083[] = {s2_34444, add(o_34446, Value(0.18)), Value(f3_34449)}; call(a2_34432, undefined, t66083, uint32_t(3)); }), ({ const Value t66084[] = {s2_34444, add(o_34446, Value(0.18)), Value(H6_34435)}; call(a2_34432, undefined, t66084, uint32_t(3)); }), ({ const Value t66085[] = {t_34445, add(r_34447, Value(0.18)), Value(H6_34435)}; call(a2_34432, undefined, t66085, uint32_t(3)); }), ({ const Value t66086[] = {c2_34436, Value((0.8 * k_34448))}; call(G.dim4_3568, undefined, t66086, uint32_t(2)); }), Value(3.0)}; invoke(t66080, NM(1663), SITE(40971), t66081, uint32_t(6)); }); });
(void)({ const Value t66087 = L3_34427; ({ const Value t66088[] = {({ const Value t66089[] = {s2_34444, Value((num(o_34446) - 0.04)), Value(H6_34435)}; call(a2_34432, undefined, t66089, uint32_t(3)); }), ({ const Value t66090[] = {t_34445, Value((num(r_34447) - 0.04)), Value(H6_34435)}; call(a2_34432, undefined, t66090, uint32_t(3)); }), ({ const Value t66091[] = {t_34445, add(r_34447, Value(0.22)), Value(H6_34435)}; call(a2_34432, undefined, t66091, uint32_t(3)); }), ({ const Value t66092[] = {s2_34444, add(o_34446, Value(0.22)), Value(H6_34435)}; call(a2_34432, undefined, t66092, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t66087, NM(1663), SITE(40972), t66088, uint32_t(6)); }); });
if (!truthy(n3_34441)) {
(void)({ const Value t66093 = L3_34427; ({ const Value t66094[] = {({ const Value t66095[] = {s2_34444, o_34446, Value(f3_34449)}; call(a2_34432, undefined, t66095, uint32_t(3)); }), ({ const Value t66096[] = {s2_34444, add(o_34446, Value(0.18)), Value(f3_34449)}; call(a2_34432, undefined, t66096, uint32_t(3)); }), ({ const Value t66097[] = {s2_34444, add(o_34446, Value(0.18)), Value(H6_34435)}; call(a2_34432, undefined, t66097, uint32_t(3)); }), ({ const Value t66098[] = {s2_34444, o_34446, Value(H6_34435)}; call(a2_34432, undefined, t66098, uint32_t(3)); }), c2_34436, Value(3.0)}; invoke(t66093, NM(1663), SITE(40973), t66094, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// along3 109730
Value f4141(Value o_35347, double f3_35348, double w_35349, Value out10_35325, Value a2_35322, Value b_35323) { if (missing(f3_35348)) f3_35348 = 0.66; if (missing(w_35349)) w_35349 = 0.05; 
return ({ const Value t67601 = out10_35325; ({ const Value t67602[] = {made(SHAPE(617), {listed({listed({Value((std::floor((num(a2_35322) / 50.0)) * 50.0)), o_35347}), listed({Value((std::ceil((num(b_35323) / 50.0)) * 50.0)), o_35347})}), Value(w_35349), listed({Value(f3_35348), Value(f3_35348), Value(f3_35348)})})}; invoke(t67601, NM(2), SITE(41685), t67602, uint32_t(1)); }); });
}
// function 109785
Value w4153(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35419 = c[0]; Value X_35420 = c[1]; Value h4_35421 = c[2]; 
double l_35422 = (13.0 + (17.0 * num(({ const Value t67681[] = {Value(0.0)}; call(h4_35421, undefined, t67681, uint32_t(1)); })))); Value a3_35423 = add(X_35420, Value((20.0 * num(({ const Value t67682[] = {Value(1.0)}; call(h4_35421, undefined, t67682, uint32_t(1)); }))))); Value v_35424 = ({ Value t67683 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t67683, Jmod((Jmod(num(i_35419), 5.0) + 5.0), 5.0)); });
if (!equal(i_35419, Value(0.0))) {
(void)f4149(a3_35423, l_35422, L3_35326, (num(R5_35327) - num(L3_35326)), v_35424, h4_35421, 0.55, out10_35325);
}
return undefined;
}
// deep4 109840
double f4160(Value n3_35478, Value j_35474) { Globals& G = *now_; 
Value q3_35479 = ({ const Value t67749[] = {n3_35478, add(Value(653.0), j_35474)}; call(G.hash_260, undefined, t67749, uint32_t(2)); }); Value big3_35480 = ({ const Value t67750[] = {Value(std::floor((num(n3_35478) / 5.0))), add(Value(655.0), j_35474)}; call(G.hash_260, undefined, t67750, uint32_t(2)); });
return ({ double t67752 = (0.08 + (0.34 * num(q3_35479))); (t67752 + (less(big3_35480, Value(0.34), 0) ? (0.75 * num(({ const Value t67751[] = {n3_35478, add(Value(657.0), j_35474)}; call(G.hash_260, undefined, t67751, uint32_t(2)); }))) : 0.0)); });
}
// paintBack 110710
Value f4254(Value K0_36284, Value i_36285, Value X_36286) { Globals& G = *now_; 
Value land2_36287 = get(get(K0_36284, NM(150), SITE(42213)), NM(79), SITE(42214)); Value zr_36288 = get(i_36285, NM(1771), SITE(42215)); Value z_36289 = get(i_36285, NM(139), SITE(42216)); double m3_36290 = ({ Value t68896 = get(K0_36284, NM(202), SITE(42217)); (num(t68896) / num(add(z_36289, get(K0_36284, NM(314), SITE(42218))))); }); Value x_36291 = ({ const Value t68897 = K0_36284; ({ const Value t68898[] = {X_36286, z_36289}; invoke(t68897, NM(323), SITE(42219), t68898, uint32_t(2)); }); }); double r_36292 = (((num(get(i_36285, NM(924), SITE(42220))) / 2.0) + 70.0) * m3_36290); Value K_36293 = ({ Obj* t68899 = object(6); copyInto(t68899, K0_36284); t68899->put(NM(322), get(i_36285, NM(322), SITE(42221))); t68899->put(NM(415), Value(true)); t68899->put(NM(1631), Value(less(get(i_36285, NM(115), SITE(42222)), Value(0.0), 1))); t68899->put(NM(113), ({ Obj* t68900 = object(3); copyInto(t68900, get(K0_36284, NM(113), SITE(42223))); t68900->put(NM(7), Value((num(x_36291) - r_36292))); t68900->put(NM(4), Value((2.0 * r_36292))); Value{t68900}; })); t68899->put(NM(327), add(x_36291, Value(r_36292))); Value{t68899}; }); double dx_36294 = ({ double t68901 = (num(get(K_36293, NM(1506), SITE(42224))) * num(zr_36288)); (t68901 / num(get(K_36293, NM(202), SITE(42225)))); }); double i0_36295 = (std::floor(((num(X_36286) - num(get(i_36285, NM(924), SITE(42226)))) / dx_36294)) - 1.0); double N8_36296 = (std::ceil(((2.0 * num(get(i_36285, NM(924), SITE(42227)))) / dx_36294)) + 4.0); Value Y_36297 = ({ const Value t68902[] = {Value((N8_36296 + 2.0))}; construct(global(NM(540), SITE(42228)), t68902, uint32_t(1)); });
{ double e_36298 = 0.0;
for (; (e_36298 < (N8_36296 + 2.0)); (e_36298 = (e_36298 + 1.0))) {
(void)({ double t68909 = e_36298; ({ const Value t68908 = ({ const Value t68904 = K_36293; ({ const Value t68905[] = {({ const Value t68906 = get(K_36293, NM(79), SITE(42229)); ({ const Value t68907[] = {Value(((i0_36295 + e_36298) * dx_36294)), zr_36288}; invoke(t68906, NM(54), SITE(42230), t68907, uint32_t(2)); }); }), zr_36288}; invoke(t68904, NM(324), SITE(42231), t68905, uint32_t(2)); }); }); put(Y_36297, Value(t68909), t68908); t68908; }); });
} }
(void)({ const Value t68913 = ({ const Value t68912 = ({ const Value t68911 = get(i_36285, NM(334), SITE(42232)); truthy(t68911) ? t68911 : ({ Value t68910 = G.DRAW_3753; element(t68910, get(land2_36287, NM(50), SITE(42233))); }); }); truthy(t68912) ? t68912 : get(land2_36287, NM(511), SITE(42234)); }); ({ const Value t68914[] = {K_36293, ({ const Value t68915 = G.Z5_3754; ({ const Value t68916[] = {zr_36288}; invoke(t68915, NM(383), SITE(42235), t68916, uint32_t(1)); }); }), zr_36288, Value(i0_36295), Value(N8_36296), ({ const Value t68917 = K_36293; ({ const Value t68918[] = {Value((i0_36295 * dx_36294)), zr_36288}; invoke(t68917, NM(323), SITE(42236), t68918, uint32_t(2)); }); }), Value(dx_36294), Value(({ double t68919 = (num(get(K_36293, NM(1506), SITE(42237))) * num(zr_36288)); (t68919 / num(add(zr_36288, get(K_36293, NM(314), SITE(42238))))); })), Y_36297}; call(t68913, undefined, t68914, uint32_t(9)); }); });
return undefined;
}
// clear2 112531
bool f4275(Value i_36414, Value j_36415, Value box10_36408) { Globals& G = *now_; 
return less(({ const Value t69397[] = {element(element(box10_36408, i_36414), 0.0), element(element(box10_36408, i_36414), 1.0), element(element(box10_36408, j_36415), 0.0), element(element(box10_36408, j_36415), 1.0)}; call(G.cross3_3796, undefined, t69397, uint32_t(4)); }), Value(0.15), 1);
}
// bb 112801
double f4312(Value y_36565, Box* B13_36536, Box* D10_36537, Value o_36551, Value r4_36545, Value rise_36552, Value rear2_36554) { Globals& G = *now_; 
return ({ Value t69852 = add(add(B13_36536->v, D10_36537->v), o_36551); (num(t69852) - (num(({ const Value t69851[] = {Value(((num(y_36565) - num(get(r4_36545, NM(257), SITE(43311)))) / num(rise_36552)))}; call(G.clamp4_256, undefined, t69851, uint32_t(1)); })) * num(rear2_36554))); });
}
Value w4312(const Call& c) { (void)c; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_36551 = c.fn->held_()[2]; const Value r4_36545 = c.fn->held_()[3]; const Value rise_36552 = c.fn->held_()[4]; const Value rear2_36554 = c.fn->held_()[5]; return Value(f4312(c[0], B13_36536, D10_36537, o_36551, r4_36545, rise_36552, rear2_36554)); }
// w 113607
Value f4459(Value x_37412, Value P15_37379, Value mid5_37400, Value b_37399, Box* x02_37395, Box* x12_37397, Value g_37403) { 
if (truthy(({ const Value t70876 = get(P15_37379, NM(975), SITE(44189)); !truthy(t70876) ? t70876 : Value(equal(mid5_37400, null)); }))) {
return ({ const Value t70877 = P15_37379; ({ const Value t70878[] = {x_37412, b_37399}; invoke(t70877, NM(975), SITE(44190), t70878, uint32_t(2)); }); });
}
Value m3_37413 = ({ const Value t70880 = mid5_37400; !t70880.none() ? t70880 : Value((num(({ Value t70879 = x02_37395->v; add(t70879, x12_37397->v); })) / 2.0)); });
return listed({({ Value t70882 = element(g_37403, 0.0); add(t70882, Value(({ Value t70881 = element(get(P15_37379, NM(1787), SITE(44191)), 0.0); (num(t70881) * (num(x_37412) - num(m3_37413))); }))); }), ({ Value t70884 = element(g_37403, 2.0); add(t70884, Value(({ Value t70883 = element(get(P15_37379, NM(1787), SITE(44192)), 1.0); (num(t70883) * (num(x_37412) - num(m3_37413))); }))); })});
}
// lamp8 113690
Value f4464(Value px3_37438, Value py2_37439, Value lit7_37440, Value c2_37441, double k_37442, Value x_37421, double r_37428) { Globals& G = *now_; if (missing(k_37442)) k_37442 = 1.0; 
if (truthy(lit7_37440)) {
{
Value g_37443 = ({ const Value t70954 = x_37421; ({ const Value t70955[] = {px3_37438, py2_37439, Value(0.0), px3_37438, py2_37439, Value(((r_37428 * 2.1) * k_37442))}; invoke(t70954, NM(44), SITE(44239), t70955, uint32_t(6)); }); });
(void)({ const Value t70956 = g_37443; ({ const Value t70957[] = {Value(0.0), add(c2_37441, TX(2507))}; invoke(t70956, NM(45), SITE(44240), t70957, uint32_t(2)); }); });
(void)({ const Value t70958 = g_37443; ({ const Value t70959[] = {Value(1.0), add(c2_37441, TX(2508))}; invoke(t70958, NM(45), SITE(44241), t70959, uint32_t(2)); }); });
(void)({ const Value t70960 = g_37443; set(x_37421, NM(27), t70960, SITE(44242)); t70960; });
(void)({ const Value t70961 = x_37421; invoke(t70961, NM(180), SITE(44243), nullptr, uint32_t(0)); });
(void)({ const Value t70962 = x_37421; ({ const Value t70963[] = {px3_37438, py2_37439, Value(((r_37428 * 2.1) * k_37442)), Value(0.0), Value(G.TAU55_3834)}; invoke(t70962, NM(196), SITE(44244), t70963, uint32_t(5)); }); });
(void)({ const Value t70964 = x_37421; invoke(t70964, NM(182), SITE(44245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70965 = x_37421; invoke(t70965, NM(180), SITE(44246), nullptr, uint32_t(0)); });
(void)({ const Value t70966 = x_37421; ({ const Value t70967[] = {px3_37438, py2_37439, Value((r_37428 * k_37442)), Value(0.0), Value(G.TAU55_3834)}; invoke(t70966, NM(196), SITE(44247), t70967, uint32_t(5)); }); });
(void)({ const Value t70968 = (truthy(lit7_37440) ? c2_37441 : TX(569)); set(x_37421, NM(27), t70968, SITE(44248)); t70968; });
(void)({ const Value t70969 = x_37421; invoke(t70969, NM(182), SITE(44249), nullptr, uint32_t(0)); });
(void)({ const Value t70970 = (truthy(lit7_37440) ? TX(291) : TX(2509)); set(x_37421, NM(179), t70970, SITE(44250)); t70970; });
(void)({ const double t70971 = (truthy(lit7_37440) ? 0.8 : 1.1); set(x_37421, NM(183), Value(t70971), SITE(44251)); t70971; });
(void)({ const Value t70972 = x_37421; invoke(t70972, NM(184), SITE(44252), nullptr, uint32_t(0)); });
return undefined;
}
// at15 114684
Value f4535(Value X_37842, Value o_37843, Value h4_37844, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { 
Value p_37845 = f4534(X_37842, cache2_37727, sc_37720, S03_37724, out10_37722);
return listed({({ Value t72039 = get(p_37845, NM(7), SITE(44839)); add(t72039, Value((num(get(p_37845, NM(160), SITE(44840))) * num(o_37843)))); }), add(Value(({ Value t72040 = get(p_37845, NM(221), SITE(44841)); (num(t72040) - num(get(out10_37722, NM(8), SITE(44842)))); })), h4_37844), ({ Value t72041 = get(p_37845, NM(139), SITE(44843)); add(t72041, Value((num(get(p_37845, NM(146), SITE(44844))) * num(o_37843)))); })});
}
// P15 115013
Value f4554(Value e_38033, double i_38034, Value A3_38018, double X_38023) { Globals& G = *now_; 
return ({ const Value t72194 = get(A3_38018, NM(1471), SITE(44955)); ({ const Value t72195[] = {Value(X_38023), add(Value(G.MID2_3897), e_38033), ({ const Value t72196[] = {Value(i_38034)}; call(G.ROW5_3893, undefined, t72196, uint32_t(1)); })}; invoke(t72194, NM(975), SITE(44956), t72195, uint32_t(3)); }); });
}
// mast4 115371
bool f4601(double X_38332, double i0_38291, double G17_38286, double i1_38292) { 
return ((X_38332 > (i0_38291 * G17_38286)) && (X_38332 < (i1_38292 * G17_38286)));
}
// function 115485
Value w4619(const Call& c) { (void)c;     const Value t72885 = listOf(c[0]); Value s3_38434 = element(t72885, 0.0); Value z_38435 = element(t72885, 1.0); Value size2_38436 = element(t72885, 2.0); Value paint4_38437 = element(t72885, 3.0); Value H6_38438 = element(t72885, 4.0); 
return made(SHAPE(665), {s3_38434, z_38435, size2_38436, paint4_38437, H6_38438});
}
// paint4 119133
Value f4766(Value z_39262, double y_39263, double sideY_39084, double kS_39083, double y02_39257, double wide4_39256, Value seen2_39258, Value P05_39255) { 
double q2_39264 = ((((Jround(((sideY_39084 - 3.0) - (y_39263 * kS_39083))) - y02_39257) * wide4_39256) + Jround((num(add(Value(3.0), z_39262)) * kS_39083))) * 4.0); Value v_39265 = listed({element(seen2_39258, q2_39264), element(seen2_39258, (q2_39264 + 1.0)), element(seen2_39258, (q2_39264 + 2.0))});
return (less(({ const Value t74638 = global(NM(14), SITE(46452)); ({ Arr* t74639 = array(1); spread(t74639, ({ const Value t74640 = v_39265; ({ const Value t74641[] = {Value(function(w4767, "", 2, {P05_39255}, 2))}; invoke(t74640, NM(16), SITE(46453), t74641, uint32_t(1)); }); })); const Value t74639r = invoke(t74638, NM(251), SITE(46454), t74639->a, uint32_t(t74639->n)); keep(t74639); t74639r; }); }), Value(30.0), 0) ? v_39265 : null);
}
// f3 119249
Value w4793(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 119665
Value w4884(const Call& c) { (void)c;   const Value liftH_39114 = c.fn->held_()[0]; const double d_39985 = num(c.fn->held_()[1]);  Value x_39986 = c[0]; 
return ({ const Value t75115[] = {x_39986, Value((d_39985 + 14.0))}; call(liftH_39114, undefined, t75115, uint32_t(2)); });
}
// rl 119837
Value f4911(Value P15_40083, Value kind3_40084, Value x_40085, double y_40086, double r_40087, Value rim4_40088, Value col_40089) { Globals& G = *now_; if (missing(rim4_40088)) rim4_40088 = TX(363); 
(void)({ const Value t75218 = P15_40083; ({ const Value t75219[] = {({ const Value t75220[] = {x_40085, Value(y_40086), Value((r_40087 + 1.4))}; call(G.ov2_4026, undefined, t75220, uint32_t(3)); }), rim4_40088}; invoke(t75218, NM(127), SITE(46706), t75219, uint32_t(2)); }); });
(void)({ const Value t75221 = P15_40083; ({ const Value t75222[] = {({ const Value t75223[] = {x_40085, Value(y_40086), Value((r_40087 + 1.4))}; call(G.ov2_4026, undefined, t75223, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t75221, NM(570), SITE(46707), t75222, uint32_t(4)); }); });
Value e_40090 = ({ const Value t75224[] = {x_40085, Value(y_40086), Value(r_40087)}; call(G.ov2_4026, undefined, t75224, uint32_t(3)); });
(void)({ const Value t75225 = P15_40083; ({ const Value t75226[] = {kind3_40084, e_40090, col_40089}; invoke(t75225, NM(287), SITE(46708), t75226, uint32_t(3)); }); });
if (truthy(({ const Value t75227[] = {P15_40083}; call(G.dim12_4034, undefined, t75227, uint32_t(1)); }))) {
(void)({ const Value t75228 = P15_40083; ({ const Value t75229[] = {e_40090, Value((y_40086 - r_40087)), Value((y_40086 + r_40087)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75228, NM(1869), SITE(46709), t75229, uint32_t(4)); }); });
}
return undefined;
}
// bag 147253
Value w5087(const Call& c) { Globals& G = *now_; (void)c;     Value x_41398 = c[0]; Value w_41399 = c[1]; const Value t78246 = c[2]; needObject(t78246); Value k_41400 = get(t78246, NM(164), SITE(48453)); Value X_41401 = get(t78246, NM(114), SITE(48454)); Value Y_41402 = get(t78246, NM(271), SITE(48455)); Value light5_41403 = get(t78246, NM(242), SITE(48456)); 
if ((((!less(get(get(w_41399, NM(160), SITE(48457)), NM(422), SITE(48458)), Value(1993.0), 3) || !equal(get(get(w_41399, NM(160), SITE(48459)), NM(57), SITE(48460)), TX(2596))) || !equal(get(w_41399, NM(57), SITE(48461)), TX(2706))) || less(({ Value t78248; t78248 = ({ const Value t78249 = get(w_41399, NM(640), SITE(48462)); if (t78249.none()) goto L78247; get(t78249, NM(1907), SITE(48463)); }); L78247: t78248; }), Value(25.0), 0))) {
return undefined;
}
double u_41404 = (num(get(w_41399, NM(153), SITE(48464))) - 0.015);
if ((u_41404 < 0.0)) {
return undefined;
}
Value f3_41405 = ((u_41404 < 0.035) ? ({ const Value t78250[] = {Value((u_41404 / 0.035))}; call(G.ease10_4722, undefined, t78250, uint32_t(1)); }) : ({ const Value t78251[] = {Value(1.0), Value(0.42), ({ const Value t78252[] = {Value(((u_41404 - 0.1) / 1.1))}; call(G.ease10_4722, undefined, t78252, uint32_t(1)); })}; call(G.mix14_4721, undefined, t78251, uint32_t(3)); })); double R5_41406 = ((33.0 * num(k_41400)) * std::sqrt(num(f3_41405))); Value sag_41407 = ({ const Value t78253[] = {Value(((u_41404 - 0.12) / 1.2))}; call(G.ease10_4722, undefined, t78253, uint32_t(1)); }); Value c2_41408 = ({ const Value t78254 = light5_41403; ({ const Value t78255[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t78254, NM(297), SITE(48465), t78255, uint32_t(1)); }); }); Value d_41409 = ({ const Value t78256 = light5_41403; ({ const Value t78257[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t78256, NM(297), SITE(48466), t78257, uint32_t(1)); }); }); double rx_41410 = (R5_41406 * (1.0 + (0.06 * num(sag_41407)))); double ry_41411 = (R5_41406 * (1.0 - (0.38 * num(sag_41407)))); Value cy_41412 = add(Y_41402, Value(((13.0 * num(k_41400)) * num(sag_41407))));
if ((R5_41406 < 2.0)) {
return undefined;
}
(void)({ const Value t78258 = x_41398; invoke(t78258, NM(35), SITE(48467), nullptr, uint32_t(0)); });
(void)({ const Value t78259 = x_41398; invoke(t78259, NM(180), SITE(48468), nullptr, uint32_t(0)); });
double N8_41413 = 26.0;
{ double i_41415 = 0.0;
for (; (i_41415 <= N8_41413); (i_41415 = (i_41415 + 1.0))) {
{
double a2_41416 = ({ double t78261 = (i_41415 / N8_41413); (t78261 * G.TAU63_4723); }); double q2_41417 = (1.0 + (num(sag_41407) * ((0.05 * std::sin(((a2_41416 * 5.0) + (num(element(get(w_41399, NM(137), SITE(48469)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_41416 * 9.0) + 2.0))))));
(void)({ const Value t78262 = x_41398; const Value t78263 = element(t78262, (truthy(i_41415) ? TX(116) : TX(117))); ({ const Value t78264[] = {add(X_41401, Value(((std::cos(a2_41416) * rx_41410) * q2_41417))), add(cy_41412, Value(((std::sin(a2_41416) * ry_41411) * q2_41417)))}; call(t78263, t78262, t78264, uint32_t(2)); }); });
}
} }
(void)({ const Value t78265 = x_41398; invoke(t78265, NM(185), SITE(48470), nullptr, uint32_t(0)); });
Value g_41414 = ({ const Value t78266 = x_41398; ({ const Value t78267[] = {Value((num(X_41401) - (R5_41406 * 0.25))), Value((num(cy_41412) - (ry_41411 * 0.3))), Value((R5_41406 * 0.1)), X_41401, cy_41412, Value((R5_41406 * 1.12))}; invoke(t78266, NM(44), SITE(48471), t78267, uint32_t(6)); }); });
(void)({ const Value t78268 = g_41414; ({ const Value t78269[] = {Value(0.0), ({ const Value t78270[] = {({ const Value t78271 = c2_41408; ({ const Value t78272[] = {Value(function(w5088, "", 1, {}, 2))}; invoke(t78271, NM(16), SITE(48472), t78272, uint32_t(1)); }); })}; call(G.css8_4731, undefined, t78270, uint32_t(1)); })}; invoke(t78268, NM(45), SITE(48473), t78269, uint32_t(2)); }); });
(void)({ const Value t78273 = g_41414; ({ const Value t78274[] = {Value(0.6), ({ const Value t78275[] = {({ const Value t78276 = c2_41408; ({ const Value t78277[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t78276, NM(16), SITE(48474), t78277, uint32_t(1)); }); })}; call(G.css8_4731, undefined, t78275, uint32_t(1)); })}; invoke(t78273, NM(45), SITE(48475), t78274, uint32_t(2)); }); });
(void)({ const Value t78278 = g_41414; ({ const Value t78279[] = {Value(1.0), ({ const Value t78280[] = {({ const Value t78281 = d_41409; ({ const Value t78282[] = {Value(function(w5090, "", 1, {}, 2))}; invoke(t78281, NM(16), SITE(48476), t78282, uint32_t(1)); }); })}; call(G.css8_4731, undefined, t78280, uint32_t(1)); })}; invoke(t78278, NM(45), SITE(48477), t78279, uint32_t(2)); }); });
(void)({ const Value t78283 = g_41414; set(x_41398, NM(27), t78283, SITE(48478)); t78283; });
(void)({ const Value t78284 = x_41398; invoke(t78284, NM(182), SITE(48479), nullptr, uint32_t(0)); });
(void)({ const Value t78285 = TX(2710); set(x_41398, NM(179), t78285, SITE(48480)); t78285; });
(void)({ const double t78286 = Jmax(1.0, (0.2 * num(k_41400))); set(x_41398, NM(183), Value(t78286), SITE(48481)); t78286; });
(void)({ const Value t78287 = x_41398; invoke(t78287, NM(184), SITE(48482), nullptr, uint32_t(0)); });
(void)({ const Value t78288 = x_41398; invoke(t78288, NM(317), SITE(48483), nullptr, uint32_t(0)); });
(void)({ const Value t78292 = ({ const Value t78289[] = {({ const Value t78290 = d_41409; ({ const Value t78291[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t78290, NM(16), SITE(48484), t78291, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4731, undefined, t78289, uint32_t(2)); }); set(x_41398, NM(179), t78292, SITE(48485)); t78292; });
(void)({ const double t78293 = Jmax(0.7, (0.16 * num(k_41400))); set(x_41398, NM(183), Value(t78293), SITE(48486)); t78293; });
(void)({ const Value t78294 = x_41398; invoke(t78294, NM(180), SITE(48487), nullptr, uint32_t(0)); });
(void)({ const Value t78295 = x_41398; ({ const Value t78296[] = {X_41401, cy_41412, Value((rx_41410 * 0.78)), Value((ry_41411 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4723)}; invoke(t78295, NM(181), SITE(48488), t78296, uint32_t(7)); }); });
{ double i_41422 = 0.0;
for (; (i_41422 < 8.0); (i_41422 = (i_41422 + 1.0))) {
{
double a2_41423 = (({ double t78298 = (i_41422 / 8.0); (t78298 * G.TAU63_4723); }) + 0.3); double r_41424 = (0.3 + (0.25 * num(({ const Value t78299[] = {Value((i_41422 + 4.0))}; call(G.rand_4726, undefined, t78299, uint32_t(1)); }))));
(void)({ const Value t78300 = x_41398; ({ const Value t78301[] = {add(X_41401, Value(((std::cos(a2_41423) * rx_41410) * 0.96))), add(cy_41412, Value(((std::sin(a2_41423) * ry_41411) * 0.96)))}; invoke(t78300, NM(187), SITE(48489), t78301, uint32_t(2)); }); });
(void)({ const Value t78302 = x_41398; ({ const Value t78303[] = {add(X_41401, Value(((std::cos((a2_41423 + 0.12)) * rx_41410) * 0.7))), add(cy_41412, Value(((std::sin((a2_41423 + 0.12)) * ry_41411) * 0.7))), add(X_41401, Value(((std::cos(a2_41423) * rx_41410) * num(({ const Value t78304[] = {Value(0.86), Value(r_41424), sag_41407}; call(G.mix14_4721, undefined, t78304, uint32_t(3)); }))))), add(cy_41412, Value(((std::sin(a2_41423) * ry_41411) * num(({ const Value t78305[] = {Value(0.86), Value(r_41424), sag_41407}; call(G.mix14_4721, undefined, t78305, uint32_t(3)); })))))}; invoke(t78302, NM(243), SITE(48490), t78303, uint32_t(4)); }); });
}
} }
(void)({ const Value t78306 = x_41398; invoke(t78306, NM(184), SITE(48491), nullptr, uint32_t(0)); });
(void)({ const Value t78307 = x_41398; invoke(t78307, NM(40), SITE(48492), nullptr, uint32_t(0)); });
return undefined;
}
// function 148994
Value w5131(const Call& c) { (void)c;     Value a2_41590 = c[0]; Value v_41591 = c[1]; 
return add(a2_41590, Value((num(v_41591) * num(v_41591))));
}
// echo 155350
Value f5154(Value world_41712, Value s2_41713) { Globals& G = *now_; 
Value room8_41714 = (truthy(get(get(world_41712, NM(79), SITE(48900)), NM(1944), SITE(48901))) ? ({ const Value t78906 = get(world_41712, NM(79), SITE(48898)); ({ const Value t78907[] = {world_41712, s2_41713}; invoke(t78906, NM(1944), SITE(48899), t78907, uint32_t(2)); }); }) : null);
if (equal(room8_41714, TX(2))) {
return G.none_4946;
}
if (truthy(room8_41714)) {
{
Value h4_41716 = (equal(room8_41714, TX(977)) ? null : ({ Value t78909; t78909 = ({ const Value t78914 = ({ const Value t78913 = ({ const Value t78910 = get(world_41712, NM(79), SITE(48902)); const Value t78911 = get(t78910, NM(1945), SITE(48903)); if (t78911.none()) goto L78908; ({ const Value t78912[] = {world_41712, s2_41713}; call(t78911, t78910, t78912, uint32_t(2)); }); }); if (t78913.none()) goto L78908; get(t78913, NM(77), SITE(48904)); }); ({ const Value t78915[] = {Value(function(w5155, "", 1, {s2_41713}, 2))}; invoke(t78914, NM(381), SITE(48905), t78915, uint32_t(1)); }); }); L78908: t78909; })); Value q2_41717 = ({ const Value t78916 = element(G.HALL2_4945, room8_41714); truthy(t78916) ? t78916 : get(G.HALL2_4945, NM(416), SITE(48906)); });
return (truthy(h4_41716) ? listed({element(q2_41717, 3.0), element(q2_41717, 2.0), ({ const Value t78917[] = {({ const Value t78918 = get(h4_41716, NM(159), SITE(48907)); truthy(t78918) ? t78918 : element(q2_41717, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_256, undefined, t78917, uint32_t(3)); }), ({ const Value t78919[] = {({ const Value t78920 = get(h4_41716, NM(455), SITE(48908)); truthy(t78920) ? t78920 : element(q2_41717, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_256, undefined, t78919, uint32_t(3)); })}) : listed({Value(({ Value t78928 = element(q2_41717, 3.0); (num(t78928) * num((equal(room8_41714, TX(977)) ? ({ const Value t78921[] = {({ const Value t78927 = ({ Value t78923; t78923 = ({ const Value t78924 = get(world_41712, NM(79), SITE(48909)); const Value t78925 = get(t78924, NM(1946), SITE(48910)); if (t78925.none()) goto L78922; ({ const Value t78926[] = {world_41712, s2_41713}; call(t78925, t78924, t78926, uint32_t(2)); }); }); L78922: t78923; }); !t78927.none() ? t78927 : Value(1.0); })}; call(G.clamp4_256, undefined, t78921, uint32_t(1)); }) : Value(1.0)))); })), element(q2_41717, 2.0), element(q2_41717, 0.0), element(q2_41717, 1.0)}));
}
}
Value best2_41715 = G.none_4946;
for (Walk t78929(({ const Value t78930 = world_41712; ({ const Value t78931[] = {Value((num(s2_41713) - 60.0)), add(s2_41713, Value(60.0))}; invoke(t78930, NM(75), SITE(48911), t78931, uint32_t(2)); }); })); t78929.next();) { Value i_41719 = t78929.now();
{
if ((!equal(get(i_41719, NM(57), SITE(48912)), TX(48)) && !equal(get(i_41719, NM(57), SITE(48913)), TX(49)))) {
continue;
}
bool open11_41720 = equal(get(i_41719, NM(57), SITE(48914)), TX(49)); double k_41721 = (({ Value t78934 = ({ const Value t78932[] = {Value((num(s2_41713) - num(get(i_41719, NM(78), SITE(48915)))))}; call(G.deep3_4947, undefined, t78932, uint32_t(1)); }); (num(t78934) * num(({ const Value t78933[] = {Value((num(get(i_41719, NM(76), SITE(48916))) - num(s2_41713)))}; call(G.deep3_4947, undefined, t78933, uint32_t(1)); }))); }) * (open11_41720 ? 0.65 : 1.0));
if (((k_41721 < 0.004) || less(Value(k_41721), element(best2_41715, 0.0), 2))) {
continue;
}
const Value t78939 = listOf(({ const Value t78938 = ({ Value t78937 = G.SIZE2_4944; element(t78937, get(({ const Value t78935 = world_41712; ({ const Value t78936[] = {get(i_41719, NM(78), SITE(48917))}; invoke(t78935, NM(54), SITE(48918), t78936, uint32_t(1)); }); }), NM(439), SITE(48919))); }); truthy(t78938) ? t78938 : get(G.SIZE2_4944, NM(500), SITE(48920)); })); Value w_41722 = element(t78939, 0.0); Value h4_41723 = element(t78939, 1.0);
(void)(best2_41715 = listed({Value(k_41721), ({ const Value t78940[] = {Value(({ Value t78941 = get(i_41719, NM(76), SITE(48921)); (num(t78941) - num(get(i_41719, NM(78), SITE(48922)))); })), w_41722, h4_41723, Value((open11_41720 ? 0.2 : G.WALL5_4940))}; call(G.fades_4943, undefined, t78940, uint32_t(4)); }), w_41722, h4_41723, Value((open11_41720 ? G.BAY4_4942 : 0.0))}));
}
}
return best2_41715;
}
// function 158747
Value w5190(const Call& c) { (void)c;   const Value c2_41947 = c.fn->held_()[0];  Value q2_41953 = c[0]; 
return Value(({ Value t79306 = get(q2_41953, NM(6), SITE(49351)); equal(t79306, get(c2_41947, NM(141), SITE(49352))); }));
}
// page4 158754
Value f5194(Value s2_41957, Value arg_41958, Box* own9_41791, Value K_41777, Box* ours3_41801, Box* cap4_41808, Box* sec7_41813, Box* par_41814, Box* ch2_41797, Box* go4_41798, Box* money2_41810, Box* stamp3_41790, Box* low9_41809, Box* HANDS2_41779, Box* ready7_41792, Box* cond2_41799, Box* round53_41811, Box* clamp54_41812, Box* needs2_41815, Box* GEAR2_41781, Box* die2_41796) { Globals& G = *now_; 
const Value t79312 = listOf(({ const Value t79310 = Value(toStr(arg_41958)); ({ const Value t79311[] = {TX(129)}; invoke(t79310, NM(20), SITE(49358), t79311, uint32_t(1)); }); })); Value id_41959 = element(t79312, 0.0); Value key7_41960 = element(t79312, 1.0); Value c2_41961 = ({ const Value t79313[] = {s2_41957, id_41959}; call(own9_41791->v, undefined, t79313, uint32_t(2)); });
if (!truthy(c2_41961)) {
return null;
}
Value base10_41962 = made(SHAPE(750), {TX(1441), Value(1.0), get(c2_41961, NM(141), SITE(49359)), ({ const Value t79314 = K_41777; ({ const Value t79315[] = {c2_41961}; invoke(t79314, NM(2035), SITE(49360), t79315, uint32_t(1)); }); }), listed({TX(223), get(c2_41961, NM(50), SITE(49361))}), TX(2884), ({ const Value t79316[] = {get(c2_41961, NM(141), SITE(49362))}; call(ours3_41801->v, undefined, t79316, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t79320 = get(c2_41961, NM(478), SITE(49363)); !truthy(t79320) ? t79320 : Value(equal(({ Value t79318; t79318 = ({ const Value t79319 = get(c2_41961, NM(1995), SITE(49364)); if (t79319.none()) goto L79317; get(t79319, NM(116), SITE(49365)); }); L79317: t79318; }), TX(2814))); }))) {
return f5205(s2_41957, c2_41961, base10_41962, stamp3_41790, ch2_41797, low9_41809, HANDS2_41779, sec7_41813, par_41814, round53_41811, money2_41810, clamp54_41812);
}
if (truthy(({ const Value t79324 = ({ const Value t79322 = ({ const Value t79321 = key7_41960; !truthy(t79321) ? t79321 : element(G.KITS_122, key7_41960); }); !truthy(t79322) ? t79322 : element(f5218(s2_41957), key7_41960); }); !truthy(t79324) ? t79324 : Value(({ Value t79323 = get(c2_41961, NM(141), SITE(49366)); equal(t79323, get(element(G.KITS_122, key7_41960), NM(6), SITE(49367))); })); }))) {
return f5199(s2_41957, c2_41961, key7_41960, base10_41962, ready7_41792, ch2_41797, cap4_41808, cond2_41799, ours3_41801, sec7_41813, par_41814, money2_41810, stamp3_41790, needs2_41815, K_41777, GEAR2_41781);
}
if (truthy(({ const Value t79326 = ({ const Value t79325 = key7_41960; !truthy(t79325) ? t79325 : element(G.DOOMED_123, key7_41960); }); !truthy(t79326) ? t79326 : Value(equal(f5226(s2_41957, c2_41961, die2_41796), key7_41960)); }))) {
return f5209(s2_41957, c2_41961, key7_41960, base10_41962, HANDS2_41779, ch2_41797, stamp3_41790);
}
if (truthy(({ const Value t79328 = ({ const Value t79327 = get(c2_41961, NM(87), SITE(49368)); !truthy(t79327) ? t79327 : get(c2_41961, NM(478), SITE(49369)); }); !truthy(t79328) ? t79328 : Value(!truthy(get(c2_41961, NM(2009), SITE(49370)))); }))) {
{
Value k_41966 = get(get(c2_41961, NM(478), SITE(49371)), NM(164), SITE(49372));
return ({ Obj* t79329 = object(4); copyInto(t79329, base10_41962); t79329->put(NM(39), glue({({ const Value t79330[] = {get(element(G.KITS_122, k_41966), NM(101), SITE(49373))}; call(cap4_41808->v, undefined, t79330, uint32_t(1)); }), TX(2887), ({ const Value t79331[] = {get(element(G.KITS_122, k_41966), NM(1235), SITE(49374))}; call(cap4_41808->v, undefined, t79331, uint32_t(1)); }), TX(2888)})); t79329->put(NM(1913), listed({listed({TX(2889), glue({({ const Value t79332[] = {({ const Value t79333[] = {get(element(G.KITS_122, k_41966), NM(6), SITE(49375))}; call(par_41814->v, undefined, t79333, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79332, uint32_t(1)); }), TX(2756)})}), listed({TX(2890), glue({({ const Value t79334[] = {({ const Value t79335[] = {get(c2_41961, NM(141), SITE(49376))}; call(par_41814->v, undefined, t79335, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79334, uint32_t(1)); }), TX(2756)})})})); t79329->put(NM(2034), listed({made(SHAPE(751), {TX(2891), TX(2892), listed({({ const Value t79336[] = {TX(2893), listed({TX(2894), get(c2_41961, NM(50), SITE(49377))}), made(SHAPE(752), {Value(G.GASKETS_5026), Value(3.0), Value(1.0), glue({({ const Value t79337[] = {get(element(G.KITS_122, k_41966), NM(101), SITE(49378))}; call(cap4_41808->v, undefined, t79337, uint32_t(1)); }), TX(2895)}), (!truthy(f5215(s2_41957, c2_41961, stamp3_41790)) ? TX(2883) : (truthy(get(c2_41961, NM(2037), SITE(49380))) ? TX(2896) : (less(lengthOf(f5211(s2_41957), SITE(49379)), Value(1.0), 1) ? TX(2897) : TX(2))))})}; call(ch2_41797->v, undefined, t79336, uint32_t(3)); })})})})); Value{t79329}; });
}
}
Value l_41963 = ({ const Value t79340 = ({ const Value t79338 = global(NM(51), SITE(49381)); ({ const Value t79339[] = {G.KITS_122}; invoke(t79338, NM(469), SITE(49382), t79339, uint32_t(1)); }); }); ({ const Value t79341[] = {Value(function(w5195, "", 1, {c2_41961}, 2))}; invoke(t79340, NM(53), SITE(49383), t79341, uint32_t(1)); }); }); Value g_41964 = get(base10_41962, NM(2034), SITE(49384)); Value d_41965 = f5226(s2_41957, c2_41961, die2_41796);
for (Walk t79342(l_41963); t79342.next();) { Value k_41968 = t79342.now();
if (truthy(element(f5218(s2_41957), k_41968))) {
{
Value q2_41969 = element(G.KITS_122, k_41968); Value from3_41970 = ({ const Value t79347 = ({ const Value t79345 = ({ const Value t79343 = global(NM(51), SITE(49385)); ({ const Value t79344[] = {get(q2_41969, NM(131), SITE(49386))}; invoke(t79343, NM(1333), SITE(49387), t79344, uint32_t(1)); }); }); ({ const Value t79346[] = {Value(function(w5196, "", 1, {}, 2))}; invoke(t79345, NM(53), SITE(49388), t79346, uint32_t(1)); }); }); ({ const Value t79348[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t79347, NM(16), SITE(49389), t79348, uint32_t(1)); }); });
(void)({ const Value t79349 = g_41964; ({ const Value t79350[] = {made(SHAPE(751), {get(q2_41969, NM(65), SITE(49390)), get(q2_41969, NM(39), SITE(49391)), listed({({ const Value t79351[] = {TX(2898), listed({TX(1441), glue({get(c2_41961, NM(50), SITE(49392)), TX(129), k_41968})}), made(SHAPE(753), {glue({TX(2899), f5273(({ const Value t79352[] = {k_41968}; call(G.eveningsOf_5029, undefined, t79352, uint32_t(1)); })), TX(2900), ({ const Value t79353[] = {({ Value t79357 = ({ const Value t79354[] = {k_41968}; call(G.partsOf2_5028, undefined, t79354, uint32_t(1)); }); add(t79357, ({ const Value t79355 = global(NM(14), SITE(49393)); ({ Arr* t79356 = array(1); spread(t79356, from3_41970); const Value t79356r = invoke(t79355, NM(252), SITE(49394), t79356->a, uint32_t(t79356->n)); keep(t79356); t79356r; }); })); })}; call(money2_41810->v, undefined, t79353, uint32_t(1)); }), TX(2901), ({ const Value t79358[] = {({ Value t79362 = ({ const Value t79359[] = {k_41968}; call(G.partsOf2_5028, undefined, t79359, uint32_t(1)); }); add(t79362, ({ const Value t79360 = global(NM(14), SITE(49395)); ({ Arr* t79361 = array(1); spread(t79361, from3_41970); const Value t79361r = invoke(t79360, NM(251), SITE(49396), t79361->a, uint32_t(t79361->n)); keep(t79361); t79361r; }); })); })}; call(money2_41810->v, undefined, t79358, uint32_t(1)); }), TX(2873)})})}; call(go4_41798->v, undefined, t79351, uint32_t(3)); })})})}; invoke(t79349, NM(2), SITE(49397), t79350, uint32_t(1)); }); });
}
}
}
if (truthy(d_41965)) {
{
Value D10_41973 = element(G.DOOMED_123, d_41965); Value x_41974 = get(get(s2_41957, NM(2006), SITE(49398)), NM(2009), SITE(49399)); bool struck_41975 = (!!truthy(x_41974) && !equal(get(x_41974, NM(1530), SITE(49400)), TX(64)));
(void)({ const Value t79363 = g_41964; ({ const Value t79364[] = {made(SHAPE(754), {get(D10_41973, NM(65), SITE(49401)), Value(struck_41975), (struck_41975 ? TX(2902) : get(D10_41973, NM(547), SITE(49402))), listed({({ const Value t79365[] = {(struck_41975 ? TX(2903) : TX(2904)), listed({TX(1441), glue({get(c2_41961, NM(50), SITE(49403)), TX(129), d_41965})})}; call(go4_41798->v, undefined, t79365, uint32_t(2)); })})})}; invoke(t79363, NM(2), SITE(49404), t79364, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79366 = l_41963; ({ const Value t79367[] = {Value(function(w5198, "", 1, {s2_41957}, 2))}; invoke(t79366, NM(56), SITE(49405), t79367, uint32_t(1)); }); }))) {
(void)({ const Value t79368 = g_41964; ({ const Value t79369[] = {made(SHAPE(751), {(truthy(({ const Value t79370 = f5218(s2_41957); !truthy(t79370) ? t79370 : lengthOf(g_41964, SITE(49406)); })) ? TX(2905) : TX(2906)), TX(2907), listed({({ const Value t79371[] = {TX(2908), listed({TX(2909), get(c2_41961, NM(50), SITE(49407))}), made(SHAPE(755), {Value(1.0), TX(2910)})}; call(ch2_41797->v, undefined, t79371, uint32_t(3)); })})})}; invoke(t79368, NM(2), SITE(49408), t79369, uint32_t(1)); }); });
}
return ({ Obj* t79372 = object(2); copyInto(t79372, base10_41962); t79372->put(NM(39), (truthy(lengthOf(g_41964, SITE(49409))) ? TX(2911) : TX(2912))); Value{t79372}; });
}
Value w5194(const Call& c) { (void)c; Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_41777 = c.fn->held_()[1]; Box* ours3_41801 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_41813 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_41814 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_41798 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_41809 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_41779 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp54_41812 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_41815 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_41781 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_41796 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5194(c[0], c[1], own9_41791, K_41777, ours3_41801, cap4_41808, sec7_41813, par_41814, ch2_41797, go4_41798, money2_41810, stamp3_41790, low9_41809, HANDS2_41779, ready7_41792, cond2_41799, round53_41811, clamp54_41812, needs2_41815, GEAR2_41781, die2_41796)); }
// standing2 159748
Value w5287(const Call& c) { (void)c;     Value x_42189 = c[0]; Value t79976 = c[1]; if (t79976.undef()) t79976 = Value(object()); const Value t79977 = t79976; needObject(t79977); Value t79978 = get(t79977, NM(293), SITE(50003)); if (t79978.undef()) t79978 = TX(3033); Value day17_42190 = t79978; Value t79979 = get(t79977, NM(2061), SITE(50004)); if (t79979.undef()) t79979 = TX(2); Value them_42191 = t79979; 
Value l_42192 = listed({TX(2526)}); Value s2_42193 = get(get(x_42189, NM(78), SITE(50005)), NM(2062), SITE(50006));
if ((!truthy(s2_42193) || equal(day17_42190, TX(3034)))) {
return ({ const Value t79980 = l_42192; ({ const Value t79981[] = {TX(231)}; invoke(t79980, NM(17), SITE(50007), t79981, uint32_t(1)); }); });
}
Value e_42194 = get(s2_42193, NM(76), SITE(50008)); bool open11_42195 = (({ Value t79982 = get(get(x_42189, NM(248), SITE(50009)), NM(2063), SITE(50010)); equal(t79982, ({ 0.0; undefined; })); }) && less(get(x_42189, NM(146), SITE(50011)), Value(24.0), 2));
if (!equal(them_42191, TX(2528))) {
{
if (!truthy(get(s2_42193, NM(49), SITE(50012)))) {
{
if (!truthy(({ const Value t79983 = e_42194; !truthy(t79983) ? t79983 : Value(less(get(x_42189, NM(146), SITE(50013)), Value(19.0), 3)); }))) {
(void)({ const Value t79984 = l_42192; ({ const Value t79985[] = {TX(2528)}; invoke(t79984, NM(2), SITE(50014), t79985, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_42194, TX(3035)) && equal(get(x_42189, NM(146), SITE(50015)), Value(20.0)))) {
(void)({ const Value t79986 = l_42192; ({ const Value t79987[] = {TX(2529)}; invoke(t79986, NM(2), SITE(50016), t79987, uint32_t(1)); }); });
} else {
if ((open11_42195 && (equal(e_42194, TX(3036)) || (equal(e_42194, TX(3037)) && less(get(x_42189, NM(146), SITE(50017)), Value(20.0), 1))))) {
(void)({ const Value t79988 = l_42192; ({ const Value t79989[] = {TX(2528)}; invoke(t79988, NM(2), SITE(50018), t79989, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t79991 = ({ Value t79990 = get(get(x_42189, NM(248), SITE(50019)), NM(2064), SITE(50020)); !equal(t79990, ({ 0.0; undefined; })); }); t79991 ? Value(t79991) : get(get(x_42189, NM(202), SITE(50021)), NM(2064), SITE(50022)); }))) {
(void)({ const Value t79992 = l_42192; ({ const Value t79993[] = {TX(2527)}; invoke(t79992, NM(2), SITE(50023), t79993, uint32_t(1)); }); });
}
return ({ const Value t79994 = l_42192; ({ const Value t79995[] = {TX(231)}; invoke(t79994, NM(17), SITE(50024), t79995, uint32_t(1)); }); });
}
// function 160542
Value w5365(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42485 = c.fn->held_()[0];  Value id2_42496 = c[0]; 
return Value(({ Value t80729 = get(element(get(s2_42485, NM(2029), SITE(50642)), id2_42496), NM(581), SITE(50643)); less(t80729, ({ const Value t80728[] = {s2_42485}; call(G.stamp2_5173, undefined, t80728, uint32_t(1)); }), 2); }));
}
// function 160771
Value w5399(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42600 = c.fn->held_()[0];  Value i_42606 = c[0]; 
return Value(less(get(element(G.CARS4_5070, i_42606), NM(2026), SITE(51074)), t_42600, 2));
}
// finish 160972
Value f5425(Value s2_42702, Value car3_42703, Value what_42704, Value chance_42705, Value who3_42706) { Globals& G = *now_; 
Value c2_42707 = ({ Value t81428 = G.CARS4_5070; element(t81428, get(car3_42703, NM(141), SITE(51275))); }); Value f3_42708 = element(G.FAULTS_5092, what_42704); Value bad_42709 = ({ const Value t81429[] = {s2_42702, chance_42705}; call(G.hit_5066, undefined, t81429, uint32_t(2)); }); double top3_42710 = (truthy(bad_42709) ? 80.0 : 97.0);
Value t_42711 = TX(2);
Value g_42712 = ({ const Value t81435 = ({ Value t81431; t81431 = ({ const Value t81434 = ({ const Value t81432 = get(car3_42703, NM(1992), SITE(51276)); ({ const Value t81433[] = {Value(function(w5426, "", 1, {what_42704}, 2))}; invoke(t81432, NM(381), SITE(51277), t81433, uint32_t(1)); }); }); if (t81434.none()) goto L81430; get(t81434, NM(266), SITE(51278)); }); L81430: t81431; }); !t81435.none() ? t81435 : Value(1.0); });
if (truthy(({ const Value t81436 = listed({TX(3273), TX(3264), TX(3263)}); ({ const Value t81437[] = {what_42704}; invoke(t81436, NM(306), SITE(51279), t81437, uint32_t(1)); }); }))) {
(void)({ const double t81438 = 0.0; set(car3_42703, NM(611), Value(t81438), SITE(51280)); t81438; });
}

if (truthy(f3_42708)) {
{
(void)({ const Value t81441 = ({ const Value t81439 = get(car3_42703, NM(1992), SITE(51281)); ({ const Value t81440[] = {Value(function(w5429, "", 1, {what_42704}, 2))}; invoke(t81439, NM(53), SITE(51282), t81440, uint32_t(1)); }); }); set(car3_42703, NM(1992), t81441, SITE(51283)); t81441; });
if (equal(what_42704, TX(2820))) {
(void)({ const double t81442 = top3_42710; set(car3_42703, NM(1999), Value(t81442), SITE(51284)); t81442; });
}
if (equal(what_42704, TX(1550))) {
(void)({ const double t81443 = top3_42710; set(car3_42703, NM(2001), Value(t81443), SITE(51285)); t81443; });
}
if (equal(what_42704, TX(3098))) {
(void)({ const double t81445 = Jround(({ Value t81444 = get(car3_42703, NM(1917), SITE(51286)); Jmax(num(t81444), (44.0 + (18.0 * num(g_42712)))); })); set(car3_42703, NM(1917), Value(t81445), SITE(51287)); t81445; });
}
(void)(t_42711 = glue({get(({ const Value t81446[] = {what_42704, get(car3_42703, NM(141), SITE(51288))}; call(G.faultOf_5102, undefined, t81446, uint32_t(2)); }), NM(65), SITE(51289)), TX(3274)}));
}
}
if (equal(what_42704, TX(3273))) {
{
(void)f5427(TX(2823), car3_42703);
(void)({ const double t81448 = Jround(({ Value t81447 = get(car3_42703, NM(1917), SITE(51290)); Jmax(num(t81447), (truthy(bad_42709) ? 66.0 : 80.0)); })); set(car3_42703, NM(1917), Value(t81448), SITE(51291)); t81448; });
if (!equal(get(c2_42707, NM(57), SITE(51292)), TX(1491))) {
(void)({ const double t81449 = Jmax(0.0, Jmin(num(get(car3_42703, NM(1538), SITE(51293))), 550.0)); set(car3_42703, NM(1538), Value(t81449), SITE(51294)); t81449; });
}
(void)(t_42711 = (equal(get(c2_42707, NM(57), SITE(51295)), TX(1491)) ? TX(3275) : TX(3276)));
}
}
if (equal(what_42704, TX(3264))) {
{
(void)f5427(TX(2823), car3_42703);
(void)({ const double t81450 = (truthy(bad_42709) ? 88.0 : 100.0); set(car3_42703, NM(1917), Value(t81450), SITE(51296)); t81450; });
(void)({ const double t81451 = (equal(get(c2_42707, NM(57), SITE(51297)), TX(1491)) ? 9999.0 : 0.0); set(car3_42703, NM(1538), Value(t81451), SITE(51298)); t81451; });
(void)({ const Value t81452 = null; set(car3_42703, NM(750), t81452, SITE(51299)); t81452; });
(void)(t_42711 = (equal(get(c2_42707, NM(57), SITE(51301)), TX(1491)) ? TX(3277) : glue({TX(3278), ({ const Value t81453[] = {get(car3_42703, NM(141), SITE(51300)), TX(3279), TX(3280)}; call(G.by2_5087, undefined, t81453, uint32_t(3)); }), TX(2873)})));
}
}
if (equal(what_42704, TX(3263))) {
{
(void)f5427(TX(2823), car3_42703);
(void)eraseName(car3_42703, NM(2039));
(void)({ const Value t81454 = null; set(car3_42703, NM(750), t81454, SITE(51302)); t81454; });
(void)({ const double t81456 = Jround(num(({ const Value t81455[] = {s2_42702, Value(42.0), Value(78.0)}; call(G.between5_5065, undefined, t81455, uint32_t(3)); }))); set(car3_42703, NM(1917), Value(t81456), SITE(51303)); t81456; });
(void)({ const double t81457 = 9999.0; set(car3_42703, NM(1538), Value(t81457), SITE(51304)); t81457; });
if (truthy(({ const Value t81458[] = {s2_42702, Value(0.3)}; call(G.hit_5066, undefined, t81458, uint32_t(2)); }))) {
(void)({ const Value t81459 = get(car3_42703, NM(1992), SITE(51305)); ({ const Value t81460[] = {made(SHAPE(739), {({ const Value t81461[] = {s2_42702, (truthy(({ const Value t81462 = get(get(G.FAULTS_5092, NM(1871), SITE(51306)), NM(322), SITE(51307)); ({ const Value t81463[] = {({ const Value t81464[] = {get(car3_42703, NM(141), SITE(51308))}; call(G.engineOf_120, undefined, t81464, uint32_t(1)); })}; invoke(t81462, NM(306), SITE(51309), t81463, uint32_t(1)); }); })) ? listed({TX(3281), TX(3098)}) : listed({TX(3282), TX(3283), TX(1087), TX(3098)}))}; call(G.pick4_5064, undefined, t81461, uint32_t(2)); }), Value(false)})}; invoke(t81459, NM(2), SITE(51310), t81460, uint32_t(1)); }); });
}
if (truthy(({ const Value t81465[] = {car3_42703, TX(3098)}; call(G.has8_5141, undefined, t81465, uint32_t(2)); }))) {
(void)({ const double t81466 = Jmin(num(get(car3_42703, NM(1917), SITE(51311))), 40.0); set(car3_42703, NM(1917), Value(t81466), SITE(51312)); t81466; });
}
(void)(t_42711 = TX(3284));
}
}
if (equal(what_42704, TX(60))) {
{
(void)f5427(TX(60), car3_42703);
(void)({ const double t81467 = top3_42710; set(car3_42703, NM(1924), Value(t81467), SITE(51313)); t81467; });
(void)(t_42711 = TX(3285));
}
}
if (equal(what_42704, TX(2801))) {
{
(void)f5427(TX(2980), car3_42703);
(void)({ const double t81468 = top3_42710; set(car3_42703, NM(1999), Value(t81468), SITE(51314)); t81468; });
(void)(t_42711 = TX(3286));
}
}
if (equal(what_42704, TX(2799))) {
{
(void)f5427(TX(2824), car3_42703);
(void)({ const double t81469 = top3_42710; set(car3_42703, NM(2001), Value(t81469), SITE(51315)); t81469; });
(void)(t_42711 = TX(3287));
}
}
if (equal(what_42704, TX(387))) {
{
(void)({ const double t81472 = ({ Value t81471 = get(car3_42703, NM(6), SITE(51316)); Jmax(num(t81471), (truthy(({ const bool t81470 = equal(who3_42706, TX(2956)); t81470 ? Value(t81470) : bad_42709; })) ? 78.0 : 92.0)); }); set(car3_42703, NM(6), Value(t81472), SITE(51317)); t81472; });
(void)({ const Value t81475 = ({ const Value t81473 = get(car3_42703, NM(1992), SITE(51318)); ({ const Value t81474[] = {Value(function(w5430, "", 1, {}, 2))}; invoke(t81473, NM(53), SITE(51319), t81474, uint32_t(1)); }); }); set(car3_42703, NM(1992), t81475, SITE(51320)); t81475; });
(void)(t_42711 = TX(3288));
}
}
if (truthy(({ const Value t81476 = listed({TX(3273), TX(3264), TX(3263)}); ({ const Value t81477[] = {what_42704}; invoke(t81476, NM(306), SITE(51321), t81477, uint32_t(1)); }); }))) {
(void)({ const double t81478 = (equal(who3_42706, TX(2958)) ? 0.8 : ((equal(who3_42706, TX(2952)) && less(get(s2_42702, NM(2050), SITE(51322)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_42703, NM(2000), Value(t81478), SITE(51323)); t81478; });
}
if (truthy(bad_42709)) {
(void)({ const Value t81479 = get(car3_42703, NM(1992), SITE(51324)); ({ const Value t81480[] = {made(SHAPE(739), {TX(3289), Value(false)})}; invoke(t81479, NM(2), SITE(51325), t81480, uint32_t(1)); }); });
}
(void)({ const Value t81481[] = {s2_42702, who3_42706, get(car3_42703, NM(141), SITE(51326)), get(({ const Value t81482[] = {what_42704, get(car3_42703, NM(141), SITE(51327))}; call(G.jobOf_5103, undefined, t81482, uint32_t(2)); }), NM(65), SITE(51328)), ({ const Value t81483 = element(G.BENCH2_5242, what_42704); truthy(t81483) ? t81483 : listed({TX(3290)}); }), Value((5.0 + (3.0 * num(({ const Value t81484 = listed({TX(3264), TX(3263), TX(60), TX(387)}); ({ const Value t81485[] = {what_42704}; invoke(t81484, NM(306), SITE(51329), t81485, uint32_t(1)); }); }))))), bad_42709}; call(G.show3_5243, undefined, t81481, uint32_t(7)); });
return t_42711;
}
// today2 162912
Value f5534(Value s2_43095) { Globals& G = *now_; 
Value refs_43096 = ({ const Value t83240[] = {s2_43095}; call(G.refsOf_5311, undefined, t83240, uint32_t(1)); }); Value car3_43097 = ({ const Value t83247 = ({ const Value t83246 = ({ const Value t83245 = get(s2_43095, NM(2105), SITE(53158)); truthy(t83245) ? t83245 : element(({ const Value t83243 = ({ const Value t83241 = get(s2_43095, NM(1431), SITE(53159)); ({ const Value t83242[] = {Value(function(w5535, "", 1, {s2_43095}, 2))}; invoke(t83241, NM(53), SITE(53160), t83242, uint32_t(1)); }); }); ({ const Value t83244[] = {Value(function(w5536, "", 2, {}, 2))}; invoke(t83243, NM(68), SITE(53161), t83244, uint32_t(1)); }); }), 0.0); }); truthy(t83246) ? t83246 : element(get(s2_43095, NM(1431), SITE(53162)), 0.0); }); truthy(t83247) ? t83247 : null; }); Value days_43098 = Value(array()); Value asks_43099 = Value(array());
Value rows4_43100 = ({ const Value t83254 = ({ const Value t83252 = ({ const Value t83250 = ({ const Value t83248 = f5437(s2_43095); ({ const Value t83249[] = {Value(function(w5537, "", 1, {s2_43095}, 2))}; invoke(t83248, NM(16), SITE(53163), t83249, uint32_t(1)); }); }); ({ const Value t83251[] = {global(NM(531), SITE(53164))}; invoke(t83250, NM(53), SITE(53165), t83251, uint32_t(1)); }); }); ({ const Value t83253[] = {Value(function(w5538, "", 1, {refs_43096, s2_43095}, 2))}; invoke(t83252, NM(16), SITE(53166), t83253, uint32_t(1)); }); }); ({ const Value t83255[] = {Value(function(w5547, "", 2, {}, 2))}; invoke(t83254, NM(68), SITE(53167), t83255, uint32_t(1)); }); });
for (Walk t83256(listed({TX(3034), TX(3033)})); t83256.next();) { Value day17_43132 = t83256.now();
{
Value l2_43133 = ({ const Value t83257 = rows4_43100; ({ const Value t83258[] = {Value(function(w5548, "", 1, {day17_43132}, 2))}; invoke(t83257, NM(53), SITE(53168), t83258, uint32_t(1)); }); }); Value row7_43134 = Value(function(w5549, "row7", 1, {s2_43095}, 2)); Value can5_43135 = ({ const Value t83259 = l2_43133; ({ const Value t83260[] = {Value(function(w5550, "", 1, {}, 2))}; invoke(t83259, NM(53), SITE(53169), t83260, uint32_t(1)); }); });
(void)({ const Value t83261 = days_43098; ({ const Value t83262[] = {made(SHAPE(866), {day17_43132, (equal(day17_43132, TX(3034)) ? ({ const Value t83263 = get(s2_43095, NM(2103), SITE(53170)); truthy(t83263) ? t83263 : get(s2_43095, NM(2104), SITE(53171)); }) : get(s2_43095, NM(2104), SITE(53172))), (truthy(element(can5_43135, 0.0)) ? f5549(element(can5_43135, 0.0), s2_43095) : null), ({ const Value t83266 = (truthy(element(can5_43135, 0.0)) ? ({ const Value t83264 = l2_43133; ({ const Value t83265[] = {Value(function(w5551, "", 1, {can5_43135}, 2))}; invoke(t83264, NM(53), SITE(53173), t83265, uint32_t(1)); }); }) : l2_43133); ({ const Value t83267[] = {row7_43134}; invoke(t83266, NM(16), SITE(53174), t83267, uint32_t(1)); }); }), (!truthy(lengthOf(refs_43096, SITE(53178))) ? TX(3693) : (truthy(({ Value t83272; t83272 = ({ const Value t83273 = element(l2_43133, 0.0); if (t83273.none()) goto L83271; get(t83273, NM(706), SITE(53177)); }); L83271: t83272; })) ? ({ const Value t83269 = ({ const Value t83268[] = {get(element(l2_43133, 0.0), NM(706), SITE(53175))}; call(G.low6_5134, undefined, t83268, uint32_t(1)); }); ({ const Value t83270[] = {regex(TX(3694), ""), TX(2)}; invoke(t83269, NM(1573), SITE(53176), t83270, uint32_t(2)); }); }) : TX(3695)))})}; invoke(t83261, NM(2), SITE(53179), t83262, uint32_t(1)); }); });
}
}
if (truthy(get(s2_43095, NM(594), SITE(53180)))) {
(void)({ const Value t83274 = asks_43099; ({ const Value t83275[] = {made(SHAPE(867), {TX(1197), get(get(s2_43095, NM(594), SITE(53181)), NM(82), SITE(53182)), get(get(s2_43095, NM(594), SITE(53183)), NM(39), SITE(53184)), get(element(get(({ const Value t83276 = G.V4_5324; ({ const Value t83277[] = {s2_43095}; invoke(t83276, NM(1981), SITE(53185), t83277, uint32_t(1)); }); }), NM(2034), SITE(53186)), 0.0), NM(2031), SITE(53187))})}; invoke(t83274, NM(2), SITE(53188), t83275, uint32_t(1)); }); });
}
if (truthy(({ const Value t83278 = lengthOf(get(s2_43095, NM(2007), SITE(53189)), SITE(53190)); !truthy(t83278) ? t83278 : lengthOf(get(s2_43095, NM(1431), SITE(53191)), SITE(53192)); }))) {
(void)({ const Value t83279 = asks_43099; ({ const Value t83280[] = {({ Obj* t83281 = object(2); t83281->put(NM(57), TX(3696)); copyInto(t83281, ({ const Value t83284 = get(({ const Value t83282 = G.V4_5324; ({ const Value t83283[] = {s2_43095}; invoke(t83282, NM(1981), SITE(53193), t83283, uint32_t(1)); }); }), NM(2034), SITE(53194)); ({ const Value t83285[] = {Value(function(w5552, "", 1, {}, 2))}; invoke(t83284, NM(381), SITE(53195), t83285, uint32_t(1)); }); })); Value{t83281}; })}; invoke(t83279, NM(2), SITE(53196), t83280, uint32_t(1)); }); });
}
Value sat_43101 = element(days_43098, 1.0); bool none2_43102 = (!truthy(lengthOf(get(s2_43095, NM(1431), SITE(53197)), SITE(53198))) && !truthy(get(s2_43095, NM(2105), SITE(53199)))); Value l_43103 = f5419(s2_43095); Value lines5_43104 = ({ const Value t83288 = ({ Arr* t83286 = array(2); t83286->push((truthy(lengthOf(get(l_43103, NM(2168), SITE(53204)), SITE(53205))) ? glue({lengthOf(get(l_43103, NM(2168), SITE(53200)), SITE(53201)), TX(3020), (less(lengthOf(get(l_43103, NM(2168), SITE(53202)), SITE(53203)), Value(1.0), 1) ? TX(372) : TX(2)), TX(3697)}) : TX(2))); spread(t83286, ({ const Value t83287[] = {s2_43095}; call(G.weekText_5259, undefined, t83287, uint32_t(1)); })); Value{t83286}; }); ({ const Value t83289[] = {global(NM(531), SITE(53206))}; invoke(t83288, NM(53), SITE(53207), t83289, uint32_t(1)); }); }); Value rest5_43105 = (less(lengthOf(lines5_43104, SITE(53209)), Value(2.0), 1) ? listed({element(lines5_43104, 0.0), glue({({ const Value t83290[] = {({ const Value t83291[] = {({ const Value t83293 = ({ const Value t83292[] = {s2_43095}; call(G.weekSum_5258, undefined, t83292, uint32_t(1)); }); ({ const Value t83294[] = {Value(function(w5553, "", 1, {}, 2))}; invoke(t83293, NM(16), SITE(53208), t83294, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t83291, uint32_t(1)); })}; call(G.plus_5138, undefined, t83290, uint32_t(1)); }), TX(3698)})}) : lines5_43104); Value next3_43106 = ({ const Value t83295[] = {(({ Value t83296 = get(s2_43095, NM(1981), SITE(53210)); less(t83296, Value(G.WEEKS_5053), 3); }) ? TX(3699) : TX(3700)), listed({TX(2964)}), ({ Obj* t83297 = object(2); t83297->put(NM(93), ({ const Value t83298 = rest5_43105; ({ const Value t83299[] = {TX(1944)}; invoke(t83298, NM(17), SITE(53211), t83299, uint32_t(1)); }); })); copyInto(t83297, ({ const Value t83300[] = {({ const Value t83301[] = {({ const Value t83303 = ({ const Value t83302[] = {s2_43095}; call(G.weekSum_5258, undefined, t83302, uint32_t(1)); }); ({ const Value t83304[] = {Value(function(w5554, "", 1, {}, 2))}; invoke(t83303, NM(16), SITE(53212), t83304, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t83301, uint32_t(1)); })}; call(G.net3_5260, undefined, t83300, uint32_t(1)); })); Value{t83297}; })}; call(G.ch_5316, undefined, t83295, uint32_t(3)); });
Value lost2_43107 = ({ const Value t83310 = get(sat_43101, NM(2085), SITE(53213)); !truthy(t83310) ? t83310 : ({ Value t83306; t83306 = ({ const Value t83309 = ({ const Value t83307 = rows4_43100; ({ const Value t83308[] = {Value(function(w5555, "", 1, {sat_43101}, 2))}; invoke(t83307, NM(381), SITE(53214), t83308, uint32_t(1)); }); }); if (t83309.none()) goto L83305; get(t83309, NM(2234), SITE(53215)); }); L83305: t83306; }); });
Value main_43108 = (less(get(s2_43095, NM(1966), SITE(53225)), Value(0.0), 0) ? ({ Obj* t83311 = object(2); copyInto(t83311, ({ const Value t83312[] = {TX(3701), listed({TX(3095)})}; call(G.go_5317, undefined, t83312, uint32_t(2)); })); t83311->put(NM(93), TX(3702)); Value{t83311}; }) : (none2_43102 ? ({ Obj* t83313 = object(2); copyInto(t83313, ({ const Value t83314[] = {TX(3703), listed({TX(3704)})}; call(G.go_5317, undefined, t83314, uint32_t(2)); })); t83313->put(NM(93), glue({lengthOf(get(s2_43095, NM(1793), SITE(53216)), SITE(53217)), TX(3705)})); Value{t83313}; }) : (truthy(({ const Value t83320 = ({ const bool t83319 = !truthy(get(sat_43101, NM(1004), SITE(53223))); !t83319 ? Value(t83319) : get(sat_43101, NM(2085), SITE(53224)); }); !truthy(t83320) ? t83320 : Value(!truthy(lost2_43107)); })) ? ({ Obj* t83315 = object(2); copyInto(t83315, ({ const Value t83316[] = {get(get(sat_43101, NM(2085), SITE(53218)), NM(2032), SITE(53219)), get(get(sat_43101, NM(2085), SITE(53220)), NM(534), SITE(53221))}; call(G.go_5317, undefined, t83316, uint32_t(2)); })); t83315->put(NM(93), (truthy(({ const Value t83317 = rows4_43100; ({ const Value t83318[] = {Value(function(w5556, "", 1, {}, 2))}; invoke(t83317, NM(56), SITE(53222), t83318, uint32_t(1)); }); })) ? TX(3706) : TX(3033))); Value{t83315}; }) : next3_43106)));
Value best2_43109 = ({ const Value t83321[] = {s2_43095}; call(G.place6_5302, undefined, t83321, uint32_t(1)); }); Value work2_43110 = ({ const Value t83328 = ({ const Value t83326 = get(({ const Value t83324 = get(({ const Value t83322 = G.V4_5324; ({ const Value t83323[] = {s2_43095}; invoke(t83322, NM(1981), SITE(53226), t83323, uint32_t(1)); }); }), NM(2034), SITE(53227)); ({ const Value t83325[] = {Value(function(w5557, "", 1, {}, 2))}; invoke(t83324, NM(381), SITE(53228), t83325, uint32_t(1)); }); }), NM(2031), SITE(53229)); ({ const Value t83327[] = {Value(function(w5558, "", 1, {}, 2))}; invoke(t83326, NM(53), SITE(53230), t83327, uint32_t(1)); }); }); ({ const Value t83329[] = {Value(function(w5559, "", 1, {s2_43095}, 2))}; invoke(t83328, NM(16), SITE(53231), t83329, uint32_t(1)); }); });
Value id_43111 = ({ const Value t83330 = G.TALE_5326; ({ const Value t83331[] = {s2_43095}; invoke(t83330, NM(2066), SITE(53232), t83331, uint32_t(1)); }); }); Value tale3_43112 = ({ const Value t83335 = id_43111; !truthy(t83335) ? t83335 : ({ Obj* t83332 = object(3); copyInto(t83332, ({ const Value t83333 = G.TALE_5326; ({ const Value t83334[] = {s2_43095, id_43111}; invoke(t83333, NM(39), SITE(53233), t83334, uint32_t(2)); }); })); t83332->put(NM(2025), Value(equal(get(get(s2_43095, NM(2062), SITE(53234)), NM(2025), SITE(53235)), id_43111))); t83332->put(NM(1981), get(s2_43095, NM(1981), SITE(53236))); Value{t83332}; }); });
return made(SHAPE(868), {tale3_43112, ({ const Value t83336 = G.TALE_5326; ({ const Value t83337[] = {s2_43095}; invoke(t83336, NM(1976), SITE(53237), t83337, uint32_t(1)); }); }), car3_43097, (!truthy(car3_43097) ? TX(2) : (equal(get(s2_43095, NM(2105), SITE(53248)), car3_43097) ? TX(3707) : (({ Value t83350 = get(car3_43097, NM(581), SITE(53247)); less(t83350, ({ const Value t83349[] = {s2_43095}; call(G.stamp2_5173, undefined, t83349, uint32_t(1)); }), 1); }) ? TX(3708) : (truthy(get(car3_43097, NM(1995), SITE(53246))) ? TX(3709) : (((less(get(car3_43097, NM(1917), SITE(53243)), Value(0.0), 2) || less(get(car3_43097, NM(1924), SITE(53244)), Value(0.0), 2)) || less(get(car3_43097, NM(1999), SITE(53245)), Value(0.0), 2)) ? TX(3710) : (truthy(lengthOf(({ const Value t83348[] = {car3_43097}; call(G.lastRuns_5166, undefined, t83348, uint32_t(1)); }), SITE(53242))) ? glue({TX(3711), ({ const Value t83338[] = {({ const Value t83339[] = {car3_43097}; call(G.expected_5167, undefined, t83339, uint32_t(1)); })}; call(G.sec5_5061, undefined, t83338, uint32_t(1)); }), TX(3320)}) : ({ const Value t83347 = element(({ const Value t83342 = ({ const Value t83340 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t83341[] = {Value(function(w5560, "", 1, {car3_43097}, 2))}; invoke(t83340, NM(53), SITE(53238), t83341, uint32_t(1)); }); }); ({ const Value t83343[] = {Value(function(w5561, "", 1, {car3_43097}, 2))}; invoke(t83342, NM(16), SITE(53239), t83343, uint32_t(1)); }); }), 0.0); truthy(t83347) ? t83347 : (truthy(({ Value t83345; t83345 = ({ const Value t83346 = get(car3_43097, NM(1993), SITE(53240)); if (t83346.none()) goto L83344; lengthOf(t83346, SITE(53241)); }); L83344: t83345; })) ? TX(3712) : TX(3713)); }))))))), ({ const Value t83351 = asks_43099; ({ const Value t83352[] = {Value(function(w5562, "", 1, {s2_43095}, 2))}; invoke(t83351, NM(16), SITE(53249), t83352, uint32_t(1)); }); }), days_43098, work2_43110, get(s2_43095, NM(2008), SITE(53250)), (({ Value t83357 = ({ Value t83354; t83354 = ({ const Value t83355 = get(s2_43095, NM(2167), SITE(53253)); if (t83355.none()) goto L83353; get(t83355, NM(4), SITE(53254)); }); L83353: t83354; }); less(t83357, Value((num(({ const Value t83356[] = {s2_43095}; call(G.stamp2_5173, undefined, t83356, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_43095, NM(2167), SITE(53251)), NM(153), SITE(53252)) : TX(2)), main_43108, (truthy(({ const Value t83361 = ({ const bool t83360 = equal(main_43108, next3_43106); !t83360 ? Value(t83360) : lost2_43107; }); !truthy(t83361) ? t83361 : Value(!truthy(get(sat_43101, NM(1004), SITE(53261)))); })) ? ({ Obj* t83358 = object(2); copyInto(t83358, ({ const Value t83359[] = {get(get(sat_43101, NM(2085), SITE(53255)), NM(2032), SITE(53256)), get(get(sat_43101, NM(2085), SITE(53257)), NM(534), SITE(53258))}; call(G.go_5317, undefined, t83359, uint32_t(2)); })); t83358->put(NM(93), TX(3714)); Value{t83358}; }) : ((equal(main_43108, next3_43106) || (none2_43102 && !truthy(lengthOf(get(s2_43095, NM(1793), SITE(53259)), SITE(53260))))) ? null : next3_43106)), listed({listed({TX(3704), glue({lengthOf(get(s2_43095, NM(1793), SITE(53262)), SITE(53263)), TX(3715)}), TX(3716)}), listed({TX(3717), TX(3718), TX(3719)}), listed({TX(985), (truthy(best2_43109) ? element(({ const Value t83362 = best2_43109; ({ const Value t83363[] = {TX(231)}; invoke(t83362, NM(20), SITE(53264), t83363, uint32_t(1)); }); }), 0.0) : TX(3720)), TX(3721)}), listed({TX(3095), (truthy(get(s2_43095, NM(2038), SITE(53267))) ? ({ const Value t83364[] = {Value((-num(get(get(s2_43095, NM(2038), SITE(53265)), NM(12), SITE(53266)))))}; call(G.money_5059, undefined, t83364, uint32_t(1)); }) : TX(3722)), TX(3723)}), listed({TX(3690), glue({TX(3724), ({ const Value t83370 = ({ Value t83366; t83366 = ({ const Value t83369 = ({ const Value t83367 = get(s2_43095, NM(2114), SITE(53268)); ({ const Value t83368[] = {Value((-1.0))}; invoke(t83367, NM(54), SITE(53269), t83368, uint32_t(1)); }); }); if (t83369.none()) goto L83365; get(t83369, NM(4), SITE(53270)); }); L83365: t83366; }); !t83370.none() ? t83370 : Value(1.0); })}), TX(3725)})})});
}
// plan4 163842
Value f5598(Value i_43324, Value wide4_43325, Value G17_43326) { Globals& G = *now_; if (missing(wide4_43325)) wide4_43325 = Value(0.0); 
Value A3_43327 = element(G.ART_971, i_43324); double c2_43328 = (num(({ Value t83883 = get(A3_43327, NM(665), SITE(53645)); add(t83883, get(A3_43327, NM(716), SITE(53646))); })) / 2.0); double h4_43329 = Jmax(1.95, (num(lengthOf(A3_43327, SITE(53647))) / 2.0)); double l_43330 = ((c2_43328 - h4_43329) - 0.22); double r_43331 = ((c2_43328 + h4_43329) + 0.2); Value W9_43332 = Value(array());
(void)f5599(TX(1897), (l_43330 - 1.66), 0.0, TX(2482), undefined, W9_43332);
(void)f5599(TX(3850), (l_43330 - 1.42), 0.155, TX(1897), undefined, W9_43332);
(void)f5599(TX(3851), (l_43330 - 0.52), 0.88, TX(1897), undefined, W9_43332);
(void)f5599(TX(3852), (l_43330 - 1.6), 0.88, TX(1897), undefined, W9_43332);
(void)f5599(TX(3853), (l_43330 - 1.2), 0.88, TX(1897), undefined, W9_43332);
(void)f5599(TX(3854), (l_43330 - 0.98), 0.88, TX(1897), made(SHAPE(245), {listed({Value(0.36), Value(0.15)})}), W9_43332);
(void)f5599(TX(3855), (l_43330 - 1.62), 1.3, TX(1409), undefined, W9_43332);
(void)f5599(TX(3856), (c2_43328 - 2.2), 1.62, TX(1409), undefined, W9_43332);
(void)f5599(TX(3857), (c2_43328 - 0.68), 1.7, TX(1409), undefined, W9_43332);
(void)f5599(TX(1558), (c2_43328 - 0.08), 2.28, TX(1409), undefined, W9_43332);
(void)f5599(TX(3858), (c2_43328 - 0.02), 1.78, TX(1409), made(SHAPE(245), {listed({Value(0.62), Value(0.36)})}), W9_43332);
(void)f5599(TX(182), (c2_43328 + 0.92), 2.02, TX(1409), undefined, W9_43332);
(void)f5599(TX(3859), (c2_43328 + 0.96), 2.05, TX(182), made(SHAPE(245), {listed({Value(0.42), Value(0.27)})}), W9_43332);
(void)f5599(TX(3860), (c2_43328 + 1.44), 2.05, TX(182), made(SHAPE(245), {listed({Value(0.62), Value(0.2)})}), W9_43332);
(void)f5599(TX(3861), (c2_43328 + 1.12), 1.52, TX(1409), made(SHAPE(245), {listed({Value(0.38), Value(0.38)})}), W9_43332);
(void)f5599(TX(3862), (c2_43328 + 1.72), 1.52, TX(1409), made(SHAPE(245), {listed({Value(0.42), Value(0.3)})}), W9_43332);
(void)f5599(TX(981), r_43331, 0.0, TX(2482), undefined, W9_43332);
(void)f5599(TX(3863), (r_43331 - 0.01), 0.88, TX(981), undefined, W9_43332);
(void)f5599(TX(1119), (r_43331 + 0.1), 2.2, TX(1409), undefined, W9_43332);
(void)f5599(TX(3864), (r_43331 + 0.78), 1.12, TX(1409), undefined, W9_43332);
(void)f5599(TX(3865), (r_43331 + 0.74), 1.0, TX(1409), made(SHAPE(245), {listed({Value(0.34), Value(0.03)})}), W9_43332);
(void)f5599(TX(3866), (r_43331 + 0.87), 1.03, TX(3865), made(SHAPE(245), {listed({Value(0.082), Value(0.095)})}), W9_43332);
(void)f5599(TX(3867), (r_43331 + 0.68), 0.0, TX(2482), undefined, W9_43332);
(void)f5599(TX(2226), (r_43331 + 1.5), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.65), Value(0.41)})}), W9_43332);
(void)f5599(TX(3868), (r_43331 + 1.55), 0.41, TX(2226), undefined, W9_43332);
(void)f5599(TX(3869), (r_43331 + 1.97), 0.41, TX(2226), made(SHAPE(880), {TX(1017)}), W9_43332);
(void)f5599(TX(3870), (r_43331 + 1.44), 1.1, TX(1409), undefined, W9_43332);
if (less(wide4_43325, Value(0.7), 1)) {
{
(void)f5599(TX(3871), (l_43330 - 2.42), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.65), Value(1.03)})}), W9_43332);
(void)f5599(TX(3872), (l_43330 - 2.36), 1.55, TX(1409), made(SHAPE(245), {listed({Value(0.52), Value(0.72)})}), W9_43332);
}
}
if (less(wide4_43325, Value(1.6), 1)) {
(void)f5599(TX(3873), (r_43331 + 2.5), 0.0, TX(2482), undefined, W9_43332);
}
if (less(wide4_43325, Value(2.6), 1)) {
(void)f5599(TX(250), (r_43331 + 2.95), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.92), Value(2.05)})}), W9_43332);
}
return made(SHAPE(881), {W9_43332, ({ const Value t83884 = global(NM(51), SITE(53648)); ({ const Value t83885[] = {({ const Value t83886 = W9_43332; ({ const Value t83887[] = {Value(function(w5600, "", 1, {}, 2))}; invoke(t83886, NM(16), SITE(53649), t83887, uint32_t(1)); }); })}; invoke(t83884, NM(642), SITE(53650), t83885, uint32_t(1)); }); }), Value(l_43330), Value(r_43331), Value(c2_43328), listed({Value(Jmin((c2_43328 - 1.65), (truthy(({ const Value t83891 = ({ Value t83889; t83889 = ({ const Value t83890 = G17_43326; if (t83890.none()) goto L83888; get(t83890, NM(2245), SITE(53652)); }); L83888: t83889; }); !truthy(t83891) ? t83891 : get(G17_43326, NM(1072), SITE(53653)); })) ? (num(get(G17_43326, NM(1996), SITE(53651))) - 0.75) : 9000000000.0))), Value(Jmax((c2_43328 + 1.65), num((truthy(({ const Value t83895 = ({ Value t83893; t83893 = ({ const Value t83894 = G17_43326; if (t83894.none()) goto L83892; get(t83894, NM(2245), SITE(53655)); }); L83892: t83893; }); !truthy(t83895) ? t83895 : get(G17_43326, NM(1072), SITE(53656)); })) ? add(get(G17_43326, NM(1996), SITE(53654)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_43328 - 1.35)), Value((c2_43328 + 1.15))}), Value((r_43331 + 0.4))});
}
Value w5598(const Call& c) { (void)c;  return Value(f5598(c[0], c[1], c[2])); }
// function 163980
Value w5618(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43402 = c[0]; 
return ({ const Value t84048[] = {p2_43402, ({ const Value t84049 = get(s2_43345, NM(113), SITE(53750)); truthy(t84049) ? t84049 : TX(3906); })}; call(G.box4_1810, undefined, t84048, uint32_t(2)); });
}
// function 164904
Value w5693(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43639 = truthy(c.fn->held_()[0]); const Value t_43641 = c.fn->held_()[1];  Value p2_43647 = c[0]; 
return (clu_43639 ? ({ const Value t84564[] = {p2_43647, made(SHAPE(894), {Value(less(t_43641, Value(2.5), 1))})}; call(G.clutch_1786, undefined, t84564, uint32_t(2)); }) : ({ const Value t84565[] = {p2_43647}; call(G.gears_1823, undefined, t84565, uint32_t(1)); }));
}
// function 166212
Value w5812(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1];  Value p2_44089 = c[0]; 
(void)({ const Value t85645 = p2_44089; ({ const Value t85646[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t85647[] = {TX(4185)}; call(dim15_44032, undefined, t85647, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t85645, NM(158), SITE(54684), t85646, uint32_t(7)); }); });
(void)({ const Value t85648 = p2_44089; ({ const Value t85649[] = {get(D10_44030, NM(1222), SITE(54685)), Value(0.1), Value(0.035), Value(0.12), TX(4186)}; invoke(t85648, NM(153), SITE(54686), t85649, uint32_t(5)); }); });
return undefined;
}
// function 166340
Value w5828(const Call& c) { Globals& G = *now_; (void)c;     Value p3_44137 = c[0]; 
return ({ const Value t85891[] = {p3_44137, made(SHAPE(921), {TX(4143)})}; call(G.mug_1800, undefined, t85891, uint32_t(2)); });
}
// function 168317
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44526 = c.fn->held_()[0]; const double x02_44522 = num(c.fn->held_()[1]);  Value p_44535 = c[0]; 
if (less(t_44526, Value(6.6), 1)) {
{
Value q2_44536 = ({ const Value t87131[] = {t_44526, Value(6.6), Value(9.6)}; call(G.S19_5543, undefined, t87131, uint32_t(3)); });
(void)({ const Value t87132[] = {p_44535, Value(x02_44522), q2_44536, t_44526}; call(G.glitter_5574, undefined, t87132, uint32_t(4)); });
double f3_44537 = Jmod((num(t_44526) * 1.1), 1.0);
if (less(t_44526, Value(12.0), 0)) {
(void)({ const Value t87133 = p_44535; ({ const Value t87134[] = {Value((x02_44522 + 0.01)), ({ const Value t87135[] = {Value(0.21), Value(0.015), Value((f3_44537 * f3_44537))}; call(G.mix25_5538, undefined, t87135, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4467), Value(0.0)}; invoke(t87133, NM(247), SITE(55440), t87134, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 168542
Value w6058(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44772 = c.fn->held_()[0]; const Value t_44782 = c.fn->held_()[1]; const double dx_44783 = num(c.fn->held_()[2]); const Value G17_44773 = c.fn->held_()[3]; const double hit3_44774 = num(c.fn->held_()[4]); const double q2_44787 = num(c.fn->held_()[5]);  Value p_44791 = c[0]; 
(void)({ const Value t87515[] = {p_44791, get(P15_44772, NM(367), SITE(55743)), f6053(t_44782, hit3_44774), Value(1.0)}; call(G.mesh_1849, undefined, t87515, uint32_t(4)); });
(void)({ const Value t87516 = p_44791; ({ const Value t87517[] = {add(add(Value(dx_44783), get(G17_44773, NM(665), SITE(55744))), Value(0.16)), Value(0.86), Value(function(w6059, "", 1, {}, 2))}; invoke(t87516, NM(458), SITE(55745), t87517, uint32_t(3)); }); });
if (less(t_44782, Value(hit3_44774), 1)) {
(void)({ const Value t87518 = p_44791; ({ const Value t87519[] = {add(add(get(P15_44772, NM(367), SITE(55746)), Value(0.55)), Value((1.1 * q2_44787))), Value(0.1), Value(function(w6060, "", 1, {}, 2)), Value(((-q2_44787) * 11.0))}; invoke(t87518, NM(458), SITE(55747), t87519, uint32_t(4)); }); });
}
return undefined;
}
// function 168918
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45064 = c.fn->held_()[0];  Value p2_45084 = c[0]; 
return ({ const Value t88078 = p2_45084; ({ const Value t88079[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t88080[] = {t_45064, Value(2.6), Value(2.9)}; call(G.S21_5601, undefined, t88080, uint32_t(3)); })))))}; invoke(t88078, NM(341), SITE(56100), t88079, uint32_t(3)); }); });
}
// function 169093
Value w6175(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45259 = c[0]; 
return ({ const Value t88383[] = {p2_45259}; call(G.silencer_1788, undefined, t88383, uint32_t(1)); });
}
// function 169258
Value w6212(const Call& c) { (void)c;     Value l_45401 = c[0]; 
return Value(!equal(element(l_45401, 1.0), TX(2952)));
}
// done 183425
Value w6462(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_46406 = c.fn->held_()[0];  Value level2_46409 = c[0]; 
(void)(G.hello_6240 = null);
(void)({ const Value t91914[] = {Value(1.0)}; call(G.greeted_4779, undefined, t91914, uint32_t(1)); });
(void)({ const Value t91915 = G.store4_4778; ({ const Value t91916[] = {TX(5099), Value(0.0)}; invoke(t91915, NM(200), SITE(59633), t91916, uint32_t(2)); }); });
if (!truthy(get(get(G.S36_6039, NM(2427), SITE(59634)), NM(1165), SITE(59635)))) {
(void)({ const Value t91917 = G.tilt_6241; ({ const Value t91918[] = {Value(false)}; invoke(t91917, NM(200), SITE(59636), t91918, uint32_t(1)); }); });
}
if (!equal(level2_46409, null)) {
{
(void)f6416(level2_46409, Value(true));
(void)f6422();
}
}
if (truthy(runs5_46406)) {
{
(void)({ const Value t91919 = G.host3_6020; ({ const Value t91920[] = {get(global(NM(5), SITE(59637)), NM(1093), SITE(59638))}; invoke(t91919, NM(1483), SITE(59639), t91920, uint32_t(1)); }); });
if (truthy(({ const bool t91921 = !truthy(get(global(NM(5), SITE(59640)), NM(1093), SITE(59641))); !t91921 ? Value(t91921) : call(G.stands4_6142, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t91922[] = {(truthy(get(G.pad2_6356, NM(132), SITE(59642))) ? call(G.first2_6348, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6346, undefined, t91922, uint32_t(1)); });
return undefined;
}
// querySelector 11
Value w6470(const Call& c) { (void)c;      
return null;
}
// there 653
Value w6550(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(60259)), NM(6), SITE(60260)), NM(80), SITE(60261)), NM(348), SITE(60262)), TX(2273)));
}
// lens 687
Value w6553(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(60305)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(60306))) - 956.0)) > 0.4)));
}
// setCar 1206
Value w6644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47039 = c[0]; 
(void)({ const Value t93412 = car3_47039; set(self, NM(1072), t93412, SITE(61055)); t93412; });
(void)({ const Value t93420 = listed({listed({TX(5199), TX(5202), Value((num(get(car3_47039, NM(1922), SITE(61056))) * 1.1)), get(G.C_30, NM(572), SITE(61057)), Value(0.0), Value(1.0), TX(5160)}), listed({TX(5200), TX(5203), get(car3_47039, NM(2381), SITE(61058)), get(G.C_30, NM(1045), SITE(61059)), Value(0.0), get(G.U_21, NM(164), SITE(61060)), get(G.U_21, NM(146), SITE(61061))}), listed({TX(5201), TX(5024), Value(1.0), get(G.C_30, NM(1943), SITE(61062)), Value(0.0), Value(100.0), TX(4881)}), listed({TX(4964), TX(5204), Value(1.0), get(G.C_30, NM(666), SITE(61063)), Value(0.0), Value(100.0), TX(4881)}), (equal(get(car3_47039, NM(2099), SITE(61079)), TX(1203)) ? (truthy(get(car3_47039, NM(1480), SITE(61070))) ? listed({TX(5118), TX(2744), get(car3_47039, NM(2378), SITE(61064)), get(G.C_30, NM(1994), SITE(61065)), Value(0.0), element(get(get(G.U_21, NM(726), SITE(61066)), NM(2503), SITE(61067)), 0.0), ({ const Value t93413 = G.U_21; ({ const Value t93414[] = {TX(2745)}; invoke(t93413, NM(65), SITE(61068), t93414, uint32_t(1)); }); })}) : listed({TX(290), TX(5205), Value(1.6), get(G.C_30, NM(1994), SITE(61069)), Value((-1.6)), Value(1.0), TX(290)})) : listed({TX(4974), TX(5134), Value((num(get(car3_47039, NM(1994), SITE(61071))) * 1.8)), get(G.C_30, NM(1994), SITE(61072)), Value(0.0), element(get(get(G.U_21, NM(726), SITE(61073)), NM(1994), SITE(61074)), 0.0), ({ const Value t93415 = G.U_21; ({ const Value t93416[] = {TX(4974)}; invoke(t93415, NM(65), SITE(61075), t93416, uint32_t(1)); }); }), ({ const Value t93417 = element(get(get(G.U_21, NM(726), SITE(61076)), NM(1994), SITE(61077)), 2.0); truthy(t93417) ? t93417 : Value(0.0); }), ({ const Value t93418 = G.U_21; ({ const Value t93419[] = {TX(4974), Value(2.0)}; invoke(t93418, NM(2507), SITE(61078), t93419, uint32_t(2)); }); })}))}); set(self, NM(428), t93420, SITE(61080)); t93420; });
(void)({ const Value t93421 = self; invoke(t93421, NM(199), SITE(61081), nullptr, uint32_t(0)); });
(void)({ const bool t93422 = true; set(get(self, NM(78), SITE(61082)), NM(2430), Value(t93422), SITE(61083)); t93422; });
return undefined;
}
// speedo 1509
Value f6692(Value p_47297, double x_47298, double y_47299, double r_47300, Value max12_47301, Value o_47302, Value figured_47222, Value LEAN0_47212, Value U2_47203) { if (missing(o_47302)) o_47302 = Value(object()); 
Value top3_47303 = f6684(max12_47301, U2_47203); Value a0_47304 = ({ const Value t93817 = get(o_47302, NM(2579), SITE(61393)); !t93817.none() ? t93817 : Value((-130.0)); }); Value a1_47305 = ({ const Value t93818 = get(o_47302, NM(2580), SITE(61394)); !t93818.none() ? t93818 : Value(130.0); }); double q2_47306 = 0.6; double h4_47307 = Jmax((r_47300 * 0.15), (7.0 / num(get(p_47297, NM(164), SITE(61395))))); double room8_47308 = (((((num(a1_47305) - num(a0_47304)) / 180.0) * M_PI) * r_47300) * q2_47306); Value every2_47309 = ({ const Value t93821 = ({ const Value t93819 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t93820[] = {Value(function(w6693, "", 1, {Value(room8_47308), top3_47303, Value(h4_47307)}, 2))}; invoke(t93819, NM(381), SITE(61396), t93820, uint32_t(1)); }); }); truthy(t93821) ? t93821 : Value(100.0); });
(void)({ const Value t93822[] = {p_47297, Value(x_47298), Value(y_47299), Value((r_47300 * 0.92)), max12_47301, made(SHAPE(1161), {a0_47304, a1_47305, every2_47309, Value(h4_47307), ({ const Value t93823 = get(o_47302, NM(269), SITE(61397)); truthy(t93823) ? t93823 : TX(5257); }), LEAN0_47212, Value((q2_47306 / 0.92)), get(o_47302, NM(1671), SITE(61398)), get(o_47302, NM(119), SITE(61399)), listed({Value(0.14), Value(0.08)}), listed({Value((r_47300 * 0.042)), Value((r_47300 * 0.024))}), Value(0.38)})}; call(figured_47222, undefined, t93822, uint32_t(6)); });
return undefined;
}
// back 3263
Value w6834(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48290 = c[0]; Value S37_48291 = c[1]; Value D10_48292 = c[2]; 
Value W9_48293 = TX(5801); Value st4_48294 = made(SHAPE(1136), {Value(0.72), Value(0.14), Value(0.9)}); Value x_48295 = get(p_48290, NM(7), SITE(62925));
(void)({ const Value t96459 = p_48290; ({ const Value t96460[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t96461 = p_48290; ({ const Value t96462[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5460), TX(476), TX(5277)}; invoke(t96461, NM(618), SITE(62926), t96462, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t96459, NM(307), SITE(62927), t96460, uint32_t(5)); }); });
(void)({ const Value t96463 = p_48290; ({ const Value t96464[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5421), TX(5253), Value(1.2)}; invoke(t96463, NM(307), SITE(62928), t96464, uint32_t(5)); }); });
for (Walk t96465(listed({Value((-60.0)), Value(60.0)})); t96465.next();) { Value X_48296 = t96465.now();
{
(void)({ const Value t96466 = p_48290; ({ const Value t96467[] = {X_48296, Value(8.0), Value(60.0), TX(565), TX(5258)}; invoke(t96466, NM(838), SITE(62929), t96467, uint32_t(5)); }); });
(void)({ const Value t96468 = p_48290; ({ const Value t96469[] = {X_48296, Value(8.0), Value(61.0), Value(2.2), ({ const Value t96470 = p_48290; ({ const Value t96471[] = {X_48296, Value(8.0), Value(61.0)}; invoke(t96470, NM(601), SITE(62930), t96471, uint32_t(3)); }); })}; invoke(t96468, NM(48), SITE(62931), t96469, uint32_t(5)); }); });
(void)({ const Value t96472 = p_48290; ({ const Value t96473[] = {X_48296, Value(8.0), Value(59.6), Value(0.7), TX(5253)}; invoke(t96472, NM(48), SITE(62932), t96473, uint32_t(5)); }); });
}
}
(void)({ const Value t96474 = p_48290; ({ const Value t96475[] = {S37_48291, Value(57.0), made(SHAPE(1162), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_48293, W9_48293, W9_48293}), TX(5802)})}; invoke(t96474, NM(2583), SITE(62933), t96475, uint32_t(3)); }); });
(void)({ const Value t96476 = p_48290; ({ const Value t96477[] = {S37_48291, get(S37_48291, NM(24), SITE(62934)), get(S37_48291, NM(251), SITE(62935)), Value(55.4), Value(3.2), TX(5803)}; invoke(t96476, NM(1047), SITE(62936), t96477, uint32_t(6)); }); });
(void)({ const Value t96478 = p_48290; ({ const Value t96479[] = {S37_48291, Value(41.0), Value(11.0), W9_48293, made(SHAPE(1178), {st4_48294})}; invoke(t96478, NM(2584), SITE(62937), t96479, uint32_t(5)); }); });
(void)({ const Value t96480 = p_48290; ({ const Value t96481[] = {add(add(TX(5270), get(S37_48291, NM(2585), SITE(62938))), TX(2747)), Value((-60.0)), Value(47.5), Value(6.4), TX(5269), made(SHAPE(1166), {Value(44.0)})}; invoke(t96480, NM(109), SITE(62939), t96481, uint32_t(6)); }); });
(void)({ const Value t96482 = p_48290; ({ const Value t96483[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5287), TX(5331)}; invoke(t96482, NM(299), SITE(62940), t96483, uint32_t(7)); }); });
(void)({ const Value t96484[] = {p_48290, Value(60.0), Value(8.0), Value(57.0), f6681(D10_48292, TOP13_47214, bodyOf3_47204), made(SHAPE(1189), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t96485 = object(2); copyInto(t96485, st4_48294); t96485->put(NM(4), Value(0.64)); Value{t96485}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_47222, undefined, t96484, uint32_t(6)); });
(void)({ const Value t96486 = p_48290; ({ const Value t96487[] = {get(U2_47203, NM(146), SITE(62941)), Value(60.0), Value(45.0), Value(6.8), TX(5269)}; invoke(t96486, NM(109), SITE(62942), t96487, uint32_t(5)); }); });
(void)({ const Value t96488 = get(self, NM(1191), SITE(62943)); ({ const Value t96489[] = {Value(function(w6835, "", 2, {clk2_47192, p_48290, W9_48293, st4_48294}, 2))}; invoke(t96488, NM(21), SITE(62944), t96489, uint32_t(1)); }); });
(void)({ const Value t96490 = p_48290; ({ const Value t96491[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5258), TX(5603), Value(0.8)}; invoke(t96490, NM(113), SITE(62945), t96491, uint32_t(8)); }); });
return undefined;
}
// pump 4201
Value w6874(const Call& c) { (void)c;     Value p_48519 = c[0]; Value x_48520 = c[1]; Value y_48521 = c[2]; Value h4_48522 = c[3]; Value c2_48523 = c[4]; Value w_48524 = c[5]; 
double q2_48525 = (num(h4_48522) / 2.0);
(void)({ const Value t96972 = p_48519; ({ const Value t96973[] = {c2_48523, w_48524, Value((num(x_48520) - (q2_48525 * 0.62))), add(y_48521, Value(q2_48525)), add(x_48520, Value((q2_48525 * 0.3))), add(y_48521, Value(q2_48525))}; invoke(t96972, NM(49), SITE(63226), t96973, uint32_t(6)); }); });
(void)({ const Value t96974 = get(p_48519, NM(7), SITE(63227)); ({ const Value t96975[] = {Value((num(x_48520) - (q2_48525 * 0.5))), Value((num(y_48521) - q2_48525)), Value((q2_48525 * 0.68)), Value((q2_48525 * 2.0))}; invoke(t96974, NM(389), SITE(63228), t96975, uint32_t(4)); }); });
(void)({ const Value t96976 = p_48519; ({ const Value t96977[] = {c2_48523, w_48524, Value((num(x_48520) - (q2_48525 * 0.5))), Value((num(y_48521) - (q2_48525 * 0.2))), add(x_48520, Value((q2_48525 * 0.18))), Value((num(y_48521) - (q2_48525 * 0.2)))}; invoke(t96976, NM(49), SITE(63229), t96977, uint32_t(6)); }); });
(void)({ const Value t96978 = p_48519; ({ const Value t96979[] = {c2_48523, w_48524, add(x_48520, Value((q2_48525 * 0.18))), Value((num(y_48521) - (q2_48525 * 0.1))), add(x_48520, Value((q2_48525 * 0.5))), y_48521, add(x_48520, Value((q2_48525 * 0.5))), add(y_48521, Value((q2_48525 * 0.6))), add(x_48520, Value((q2_48525 * 0.82))), add(y_48521, Value((q2_48525 * 0.6))), add(x_48520, Value((q2_48525 * 0.82))), Value((num(y_48521) - (q2_48525 * 0.45))), add(x_48520, Value((q2_48525 * 0.45))), Value((num(y_48521) - (q2_48525 * 0.85)))}; invoke(t96978, NM(49), SITE(63230), t96979, uint32_t(14)); }); });
return undefined;
}
// poly 4533
Value w6906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48775 = c[0]; Value r_48776 = c[1]; Value c2_48777 = c[2]; Value e_48778 = c[3]; Value t97375 = c[4]; if (t97375.undef()) t97375 = Value(1.0); Value ew_48779 = t97375; 
Value x_48780 = get(self, NM(7), SITE(63498));
(void)({ const Value t97376 = self; ({ const Value t97377[] = {q2_48775, r_48776}; invoke(t97376, NM(274), SITE(63499), t97377, uint32_t(2)); }); });
if (truthy(c2_48777)) {
{
(void)({ const Value t97378 = c2_48777; set(x_48780, NM(27), t97378, SITE(63500)); t97378; });
(void)({ const Value t97379 = x_48780; invoke(t97379, NM(182), SITE(63501), nullptr, uint32_t(0)); });
}
}
if (truthy(e_48778)) {
{
(void)({ const Value t97380 = e_48778; set(x_48780, NM(179), t97380, SITE(63502)); t97380; });
(void)({ const Value t97381 = ew_48779; set(x_48780, NM(183), t97381, SITE(63503)); t97381; });
(void)({ const Value t97382 = x_48780; invoke(t97382, NM(184), SITE(63504), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 5079
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value p_49129 = c[0]; Value S37_49130 = c[1]; Value D10_49131 = c[2]; Value v_49132 = c[3]; 
Value t_49133 = get(v_49132, NM(153), SITE(64029));
(void)({ const Value t98175 = p_49129; ({ const Value t98176[] = {get(v_49132, NM(38), SITE(64030)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t98177 = v_49132; ({ const Value t98178[] = {TX(5954), TX(5957)}; invoke(t98177, NM(269), SITE(64031), t98178, uint32_t(2)); }); }), ({ Obj* t98179 = object(2); copyInto(t98179, G.SQUARE_161); t98179->put(NM(2433), Value(29.0)); Value{t98179}; })}; invoke(t98175, NM(2582), SITE(64032), t98176, uint32_t(6)); }); });
(void)({ const Value t98180 = p_49129; ({ const Value t98181[] = {Value(0.0), Value(0.0), ({ const Value t98182 = p_49129; ({ const Value t98183[] = {S37_49130, get(v_49132, NM(0), SITE(64033))}; invoke(t98182, NM(1425), SITE(64034), t98183, uint32_t(2)); }); }), TX(5273), Value(81.0), Value(6.4), TX(383), Value(20.0)}; invoke(t98180, NM(681), SITE(64035), t98181, uint32_t(8)); }); });
(void)({ const Value t98184 = p_49129; ({ const Value t98185[] = {Value(0.0), Value(0.0), Value(13.0), TX(5263)}; invoke(t98184, NM(262), SITE(64036), t98185, uint32_t(4)); }); });
(void)({ const Value t98186 = p_49129; ({ const Value t98187[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5392)}; invoke(t98186, NM(48), SITE(64037), t98187, uint32_t(5)); }); });
(void)({ const Value t98188[] = {p_49129, get(v_49132, NM(1045), SITE(64038)), Value(118.0), Value(2.0), Value(24.0), TX(5958), Value(28.0)}; call(G.num2_165, undefined, t98188, uint32_t(7)); });
(void)({ const Value t98189 = p_49129; ({ const Value t98190[] = {get(v_49132, NM(2590), SITE(64039)), Value(118.0), Value(19.0), Value(8.0), TX(5956)}; invoke(t98189, NM(39), SITE(64040), t98190, uint32_t(5)); }); });
for (Walk t98191(listed({listed({Value((-18.0)), ({ const Value t98193[] = {t_49133}; call(G.oilT_147, undefined, t98193, uint32_t(1)); }), Value(less(get(t_49133, NM(2392), SITE(64041)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t98194[] = {t_49133}; call(G.water_148, undefined, t98194, uint32_t(1)); }), Value(less(get(t_49133, NM(2540), SITE(64042)), Value(108.0), 1))})})); t98191.next();) { const Value t98192 = listOf(t98191.now()); Value y_49134 = element(t98192, 0.0); Value f3_49135 = element(t98192, 1.0); Value hot3_49136 = element(t98192, 2.0);
{ double i_49137 = 0.0;
for (; (i_49137 < 7.0); (i_49137 = (i_49137 + 1.0))) {
(void)({ const Value t98196 = p_49129; ({ const Value t98197[] = {Value(((-133.0) + (i_49137 * 4.6))), Value((num(y_49134) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_49137 / 7.0)), f3_49135, 0) ? (truthy(hot3_49136) ? TX(5232) : TX(5959)) : TX(5960))}; invoke(t98196, NM(245), SITE(64043), t98197, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 5980
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value p_49518 = c[0]; Value S37_49519 = c[1]; Value D10_49520 = c[2]; Value v_49521 = c[3]; 
Value s2_49522 = ({ const Value t99552 = Value(toStr(get(v_49521, NM(1045), SITE(64883)))); ({ const Value t99553[] = {Value(3.0), TX(10)}; invoke(t99552, NM(1129), SITE(64884), t99553, uint32_t(2)); }); });
if (truthy(get(p_49518, NM(352), SITE(64885)))) {
(void)({ const Value t99554 = p_49518; ({ const Value t99555[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6122)}; invoke(t99554, NM(245), SITE(64886), t99555, uint32_t(5)); }); });
}
(void)({ const Value t99556 = p_49518; ({ const Value t99557[] = {get(v_49521, NM(38), SITE(64887)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_49518, NM(352), SITE(64890))) ? ({ const Value t99558 = v_49521; ({ const Value t99559[] = {TX(6212), TX(6221)}; invoke(t99558, NM(269), SITE(64888), t99559, uint32_t(2)); }); }) : ({ const Value t99560 = v_49521; ({ const Value t99561[] = {TX(6222), TX(6223)}; invoke(t99560, NM(269), SITE(64889), t99561, uint32_t(2)); }); })), ({ Obj* t99562 = object(2); copyInto(t99562, G.SANS_158); t99562->put(NM(2433), Value(14.0)); Value{t99562}; })}; invoke(t99556, NM(2582), SITE(64891), t99557, uint32_t(6)); }); });
(void)({ const Value t99563 = p_49518; ({ const Value t99564[] = {(truthy(get(p_49518, NM(2181), SITE(64892))) ? TX(2) : s2_49522), Value(11.5), Value(23.5), Value(13.0), TX(6212), ({ Obj* t99565 = object(3); copyInto(t99565, G.SANS_158); t99565->put(NM(330), Value(0.42)); t99565->put(NM(2433), Value(39.0)); Value{t99565}; })}; invoke(t99563, NM(2582), SITE(64893), t99564, uint32_t(6)); }); });
(void)({ const Value t99566 = p_49518; ({ const Value t99567[] = {get(v_49521, NM(2590), SITE(64894)), Value(9.0), Value(39.0), Value(6.4), TX(6217), made(SHAPE(1168), {Value(1.0), Value(40.0)})}; invoke(t99566, NM(39), SITE(64895), t99567, uint32_t(6)); }); });
(void)({ const Value t99568 = p_49518; ({ const Value t99569[] = {Value(0.0), Value(0.0), ({ const Value t99570 = p_49518; ({ const Value t99571[] = {S37_49519, get(v_49521, NM(0), SITE(64896))}; invoke(t99570, NM(1425), SITE(64897), t99571, uint32_t(2)); }); }), TX(1266), Value(78.0), Value(3.8), TX(6224), Value(12.0)}; invoke(t99568, NM(681), SITE(64898), t99569, uint32_t(8)); }); });
(void)({ const Value t99572 = p_49518; ({ const Value t99573[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t99574 = p_49518; ({ const Value t99575[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t99574, NM(601), SITE(64899), t99575, uint32_t(3)); }); })}; invoke(t99572, NM(262), SITE(64900), t99573, uint32_t(4)); }); });
return undefined;
}
// function 6026
Value w7047(const Call& c) { (void)c;      
return TX(6237);
}
// pos 6522
Value w7113(const Call& c) { (void)c; Value self = c.self;    Value S37_49774 = c[0]; Value r_49775 = c[1]; Value now4_49776 = c[2]; 
const Value t100333 = listOf(({ const Value t100331 = self; ({ const Value t100332[] = {S37_49774, r_49775, now4_49776}; invoke(t100331, NM(271), SITE(65409), t100332, uint32_t(3)); }); })); Value a2_49777 = element(t100333, 0.0); Value y_49778 = element(t100333, 1.0);
return ((std::fabs(num(a2_49777)) > 1.3) ? null : listed({Value(6.0), y_49778, Value(1.0), Value(0.0)}));
}
// lit 7009
Value w7157(const Call& c) { (void)c;   const bool on13_49991 = truthy(c.fn->held_()[0]); const bool test_50004 = truthy(c.fn->held_()[1]); const double rpm_50005 = num(c.fn->held_()[2]);  Value f3_50035 = c[0]; 
return Value((on13_49991 && (test_50004 || less(Value(rpm_50005), f3_50035, 3))));
}
// v 7358
Value w7196(const Call& c) { (void)c;     Value t_50225 = c[0]; 
return Value((truthy(get(t_50225, NM(2391), SITE(66524))) ? 0.55 : 0.0));
}
// v 7361
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value t_50228 = c[0]; 
return Value(({ double t101470 = std::fabs(num(({ const Value t101469 = get(t_50228, NM(1907), SITE(66527)); truthy(t101469) ? t101469 : Value(0.0); }))); (t101470 * num(get(G.U_21, NM(164), SITE(66528)))); }));
}
// event 9147
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_51119 = c[0]; Value t103569 = c[1]; if (t103569.undef()) t103569 = Value(0.0); Value a2_51120 = t103569; 
Value t_51121 = ({ const Value t103570 = get(self, NM(153), SITE(68419)); truthy(t103570) ? t103570 : Value(object()); });
if ((equal(e_51119, Value(1.0)) && (less(get(t_51121, NM(2714), SITE(68420)), Value(0.5), 1) || less(get(t_51121, NM(266), SITE(68421)), Value(0.12), 1)))) {
(void)({ const Value t103571 = self; ({ const Value t103572[] = {({ const Value t103573[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t103574 = get(t_51121, NM(266), SITE(68422)); truthy(t103574) ? t103574 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_256, undefined, t103573, uint32_t(3)); })}; invoke(t103571, NM(1002), SITE(68423), t103572, uint32_t(1)); }); });
} else {
if (equal(e_51119, Value(24.0))) {
(void)({ const Value t103575 = self; ({ const Value t103576[] = {Value(3.4)}; invoke(t103575, NM(1002), SITE(68424), t103576, uint32_t(1)); }); });
} else {
if ((equal(e_51119, Value(5.0)) || equal(e_51119, Value(6.0)))) {
(void)({ const Value t103577 = self; ({ const Value t103578[] = {Value(2.8)}; invoke(t103577, NM(1002), SITE(68425), t103578, uint32_t(1)); }); });
} else {
if (equal(e_51119, Value(20.0))) {
(void)({ const Value t103579 = self; ({ const Value t103580[] = {Value(2.2)}; invoke(t103579, NM(1002), SITE(68426), t103580, uint32_t(1)); }); });
} else {
if (equal(e_51119, Value(3.0))) {
(void)({ const Value t103581 = self; ({ const Value t103582[] = {Value(1.0)}; invoke(t103581, NM(1002), SITE(68427), t103582, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_51120; undefined; });
return undefined;
}
// ground 9277
Value w7429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51179 = c[0]; Value X_51180 = c[1]; Value eye4_51181 = c[2]; Value k_51182 = c[3]; Value w_51183 = c[4]; Value y02_51184 = c[5]; Value y12_51185 = c[6]; Value col_51186 = c[7]; Value t103775 = c[8]; if (t103775.undef()) t103775 = Value(6.0); Value n3_51187 = t103775; 
double v_51188 = std::fabs(num(get(self, NM(188), SITE(68598)))); Value q2_51189 = ({ const Value t103776[] = {Value(v_51188), Value(8.0), Value(30.0)}; call(G.ease_259, undefined, t103776, uint32_t(3)); });
if ((!truthy(get(self, NM(1496), SITE(68599))) || less(q2_51189, Value(0.02), 0))) {
return undefined;
}
double sm_51190 = (v_51188 * 0.03);
(void)({ const Value t103777 = col_51186; set(c2_51179, NM(179), t103777, SITE(68600)); t103777; });
(void)({ const double t103778 = 1.0; set(c2_51179, NM(183), Value(t103778), SITE(68601)); t103778; });
(void)({ const Value t103779 = c2_51179; const Value t103781 = get(t103779, NM(30), SITE(68602)); const double t103782 = (num(t103781) * num(q2_51189)); set(t103779, NM(30), Value(t103782), SITE(68603)); t103782; });
(void)({ const Value t103783 = c2_51179; invoke(t103783, NM(180), SITE(68604), nullptr, uint32_t(0)); });
{ double e_51191 = 0.0;
for (; less(Value(e_51191), n3_51187, 0); (e_51191 = (e_51191 + 1.0))) {
{
Value y_51192 = ({ const Value t103785[] = {y02_51184, y12_51185, Value(((e_51191 + 0.5) / num(n3_51187)))}; call(G.mix3_257, undefined, t103785, uint32_t(3)); }); double gap3_51193 = (6.0 + (1.7 * e_51191));
{ double i_51194 = (std::floor(((num(eye4_51181) - sm_51190) / gap3_51193)) - 1.0);
for (; ({ double t103787 = (i_51194 * gap3_51193); less(Value(t103787), add(add(eye4_51181, Value((num(w_51183) / num(k_51182)))), Value(sm_51190)), 0); }); (i_51194 = (i_51194 + 1.0))) {
{
Value r_51195 = ({ const Value t103788[] = {Value(77.0), Value((1600.0 + e_51191)), Value(i_51194)}; call(G.hash_260, undefined, t103788, uint32_t(3)); });
if (less(r_51195, Value(0.55), 1)) {
continue;
}
double m3_51196 = (({ double t103789 = i_51194; (t103789 + (num(r_51195) / 0.55)); }) * gap3_51193); double l_51197 = (0.2 + (sm_51190 * (0.4 + (0.77 * num(({ const Value t103790[] = {Value(78.0), Value((1600.0 + e_51191)), Value(i_51194)}; call(G.hash_260, undefined, t103790, uint32_t(3)); }))))));
(void)({ const Value t103791 = c2_51179; ({ const Value t103792[] = {({ const Value t103793[] = {Value((m3_51196 - l_51197))}; call(X_51180, undefined, t103793, uint32_t(1)); }), y_51192}; invoke(t103791, NM(187), SITE(68605), t103792, uint32_t(2)); }); });
(void)({ const Value t103794 = c2_51179; ({ const Value t103795[] = {({ const Value t103796[] = {Value((m3_51196 + l_51197))}; call(X_51180, undefined, t103796, uint32_t(1)); }), y_51192}; invoke(t103794, NM(186), SITE(68606), t103795, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103797 = c2_51179; invoke(t103797, NM(184), SITE(68607), nullptr, uint32_t(0)); });
(void)({ const Value t103798 = c2_51179; const Value t103800 = get(t103798, NM(30), SITE(68608)); const double t103801 = (num(t103800) / num(q2_51189)); set(t103798, NM(30), Value(t103801), SITE(68609)); t103801; });
return undefined;
}
// beginPath 11646
Value w7555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_487 = (G.held_488 = false));
(void)(G.x0_475 = (G.y0_476 = Value(1000000000.0)));
(void)(G.x1_477 = (G.y1_478 = Value((-1000000000.0))));
(void)({ const Value t104720 = get(G.P2_472, NM(180), SITE(69300)); ({ const Value t104721[] = {self}; invoke(t104720, NM(237), SITE(69301), t104721, uint32_t(1)); }); });
return undefined;
}
// translate 11732
Value w7569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51861 = c[0]; Value y_51862 = c[1]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104765 = get(G.P2_472, NM(201), SITE(69332)); ({ const Value t104766[] = {self, x_51861, y_51862}; invoke(t104765, NM(237), SITE(69333), t104766, uint32_t(3)); }); });
return undefined;
}
// blackfarm 12537
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_52166 = c[0]; Value i_52167 = c[1]; Value T5_52168 = c[2]; 
const Value t105448 = T5_52168; needObject(t105448); Value r_52169 = get(t105448, NM(158), SITE(69865)); double m3_52170 = (num(get(T5_52168, NM(265), SITE(69866))) * 1.05); double dir_52171 = (less(({ const Value t105449[] = {Value(1.0)}; call(r_52169, undefined, t105449, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_52172 = ({ const Value t105450[] = {K_52166, get(T5_52168, NM(114), SITE(69867)), add(get(T5_52168, NM(8), SITE(69868)), Value(1.0)), Value(m3_52170), get(T5_52168, NM(49), SITE(69869)), Value(dir_52171)}; call(G.pen_531, undefined, t105450, uint32_t(6)); }); Value wood4_52173 = ({ const Value t105451 = T5_52168; ({ const Value t105452[] = {({ Value t105454 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t105454, double(i32((num(({ const Value t105453[] = {Value(2.0)}; call(r_52169, undefined, t105453, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105451, NM(270), SITE(69870), t105452, uint32_t(1)); }); }); Value roof5_52174 = (less(get(K_52166, NM(358), SITE(69873)), Value(0.4), 1) ? ({ const Value t105455 = T5_52168; ({ const Value t105456[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105455, NM(270), SITE(69871), t105456, uint32_t(1)); }); }) : ({ const Value t105457 = T5_52168; ({ const Value t105458[] = {({ Value t105460 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t105460, double(i32((num(({ const Value t105459[] = {Value(3.0)}; call(r_52169, undefined, t105459, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105457, NM(270), SITE(69872), t105458, uint32_t(1)); }); })); double w_52175 = 24.0; Value white2_52176 = ({ const Value t105461 = T5_52168; ({ const Value t105462[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t105461, NM(270), SITE(69874), t105462, uint32_t(1)); }); });
(void)({ const double t105463 = ((m3_52170 > 2.5) ? 1.0 : 0.8); set(get(K_52166, NM(160), SITE(69875)), NM(183), Value(t105463), SITE(69876)); t105463; });
(void)({ const Value t105464 = P15_52172; ({ const Value t105465[] = {Value(0.0), Value((-0.5)), Value(w_52175), Value(2.8), white2_52176}; invoke(t105464, NM(113), SITE(69877), t105465, uint32_t(5)); }); });
(void)({ const Value t105466 = P15_52172; ({ const Value t105467[] = {Value(0.0), Value(2.3), Value(w_52175), Value(5.4), wood4_52173}; invoke(t105466, NM(113), SITE(69878), t105467, uint32_t(5)); }); });
if ((m3_52170 > 1.4)) {
{
{ double f3_52177 = 0.0;
for (; (f3_52177 < 2.0); (f3_52177 = (f3_52177 + 1.0))) {
{ double e_52178 = 0.0;
for (; (e_52178 < 4.0); (e_52178 = (e_52178 + 1.0))) {
{ double q2_52179 = 0.0;
for (; (q2_52179 < 2.0); (q2_52179 = (q2_52179 + 1.0))) {
(void)({ const Value t105471 = P15_52172; ({ const Value t105472[] = {Value(({ double t105473 = (1.5 + (e_52178 * 3.1)); (t105473 + (q2_52179 * 1.05)); })), Value((3.0 + (f3_52177 * 2.6))), Value(0.85), Value(1.0), ({ const Value t105474[] = {K_52166, ({ const Value t105475[] = {get(i_52167, NM(137), SITE(69879)), Value(f3_52177), Value(e_52178)}; call(G.hash_260, undefined, t105475, uint32_t(3)); })}; call(G.pane_532, undefined, t105474, uint32_t(2)); }), Value((m3_52170 > 3.0))}; invoke(t105471, NM(113), SITE(69880), t105472, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t105476 = P15_52172; ({ const Value t105477[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t105478 = T5_52168; ({ const Value t105479[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t105478, NM(270), SITE(69881), t105479, uint32_t(1)); }); })}; invoke(t105476, NM(113), SITE(69882), t105477, uint32_t(5)); }); });
if ((less(get(K_52166, NM(358), SITE(69883)), Value(0.3), 0) && less(get(get(K_52166, NM(192), SITE(69884)), NM(293), SITE(69885)), Value(0.1), 1))) {
(void)({ const Value t105480 = P15_52172; ({ const Value t105481[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t105482 = T5_52168; ({ const Value t105483[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t105482, NM(270), SITE(69886), t105483, uint32_t(1)); }); }), Value(false)}; invoke(t105480, NM(113), SITE(69887), t105481, uint32_t(6)); }); });
}
{ double e_52180 = 0.0;
for (; (e_52180 < 4.0); (e_52180 = (e_52180 + 1.0))) {
(void)({ const Value t105485 = P15_52172; ({ const Value t105486[] = {Value((1.8 + (e_52180 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t105487[] = {K_52166, ({ const Value t105488[] = {get(i_52167, NM(137), SITE(69888)), Value(7.0), Value(e_52180)}; call(G.hash_260, undefined, t105488, uint32_t(3)); })}; call(G.pane_532, undefined, t105487, uint32_t(2)); }), Value(false)}; invoke(t105485, NM(113), SITE(69889), t105486, uint32_t(6)); }); });
} }
(void)({ const Value t105489 = P15_52172; ({ const Value t105490[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t105491 = T5_52168; ({ const Value t105492[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t105491, NM(270), SITE(69890), t105492, uint32_t(1)); }); })}; invoke(t105489, NM(113), SITE(69891), t105490, uint32_t(5)); }); });
}
}
(void)({ const Value t105493 = P15_52172; ({ const Value t105494[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_52175 - 4.0)), Value(13.6)}), listed({Value((w_52175 + 1.2)), Value(8.6)}), listed({Value((w_52175 + 3.0)), Value(3.4)}), listed({Value((w_52175 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof5_52174}; invoke(t105493, NM(275), SITE(69892), t105494, uint32_t(2)); }); });
if ((m3_52170 > 1.6)) {
(void)({ const Value t105495 = P15_52172; ({ const Value t105496[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_52175 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_52175 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_52175 - 1.8)), Value(11.6)})})}), ({ const Value t105497 = K_52166; ({ const Value t105498[] = {({ const Value t105499 = K_52166; ({ const Value t105500[] = {get(get(K_52166, NM(192), SITE(69893)), NM(79), SITE(69894)), G.BLACK4_529, Value(0.4)}; invoke(t105499, NM(264), SITE(69895), t105500, uint32_t(3)); }); }), Value(0.28)}; invoke(t105497, NM(263), SITE(69896), t105498, uint32_t(2)); }); }), Value(0.6)}; invoke(t105495, NM(276), SITE(69897), t105496, uint32_t(3)); }); });
}
(void)({ const Value t105501 = P15_52172; ({ const Value t105502[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t105503 = T5_52168; ({ const Value t105504[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t105503, NM(270), SITE(69898), t105504, uint32_t(1)); }); })}; invoke(t105501, NM(113), SITE(69899), t105502, uint32_t(5)); }); });
if (less(({ const Value t105505[] = {Value(5.0)}; call(r_52169, undefined, t105505, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t105506 = P15_52172; ({ const Value t105507[] = {Value((w_52175 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_52173}; invoke(t105506, NM(113), SITE(69900), t105507, uint32_t(5)); }); });
(void)({ const Value t105508 = P15_52172; ({ const Value t105509[] = {listed({listed({Value((w_52175 + 5.0)), Value(2.8)}), listed({Value((w_52175 + 8.5)), Value(5.4)}), listed({Value((w_52175 + 12.0)), Value(2.8)})}), roof5_52174}; invoke(t105508, NM(275), SITE(69901), t105509, uint32_t(2)); }); });
}
}
if (less(({ const Value t105510[] = {Value(6.0)}; call(r_52169, undefined, t105510, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_52181 = 0.0;
for (; (e_52181 < 3.0); (e_52181 = (e_52181 + 1.0))) {
(void)({ const Value t105512 = get(K_52166, NM(160), SITE(69902)); ({ const Value t105513[] = {({ const Value t105514 = P15_52172; ({ const Value t105515[] = {Value(((-7.0) + (e_52181 * 1.5)))}; invoke(t105514, NM(114), SITE(69903), t105515, uint32_t(1)); }); }), ({ const Value t105516 = P15_52172; ({ const Value t105517[] = {Value(1.1)}; invoke(t105516, NM(271), SITE(69904), t105517, uint32_t(1)); }); }), Value((m3_52170 * 1.3)), Value((m3_52170 * 1.1))}; invoke(t105512, NM(46), SITE(69905), t105513, uint32_t(4)); }); });
} }
}
return undefined;
}
// PX0 12662
Value w7640(const Call& c) { (void)c;     Value K_52268 = c[0]; Value X_52269 = c[1]; 
return ({ const Value t105743 = K_52268; ({ const Value t105744[] = {X_52269, Value(54.0)}; invoke(t105743, NM(323), SITE(70059), t105744, uint32_t(2)); }); });
}
// lo 12691
Value f7650(double X_52332, Value PY_52293, Value land2_52291, Value n3_52279, Value f3_52299, double dx2_52325, double z2_52320) { 
return ({ const Value t105939[] = {({ Value t105943 = get(({ Value t105940 = get(land2_52291, NM(775), SITE(70206)); element(t105940, add(n3_52279, Value(1.0))); }), NM(203), SITE(70207)); element(t105943, ({ const Value t105941 = land2_52291; ({ const Value t105942[] = {add(n3_52279, Value(1.0)), f3_52299, Value(Jround((X_52332 / dx2_52325)))}; invoke(t105941, NM(1417), SITE(70208), t105942, uint32_t(3)); }); })); }), Value(z2_52320)}; call(PY_52293, undefined, t105939, uint32_t(2)); });
}
// r 13530
Value w7723(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_52691 = c.fn->held_()[0]; Box* e_52692 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52695 = c[0]; 
return ({ const Value t106770[] = {sd_52691, e_52692->v, add(q2_52695, Value(50.0))}; call(G.hash_260, undefined, t106770, uint32_t(3)); });
}
// regions 13848
Value w7746(const Call& c) { Globals& G = *now_; (void)c;     Value town2_52911 = c[0]; 
return made(SHAPE(1301), {made(SHAPE(1302), {TX(6600), Value(true), Value((G.LEVEL_576 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(28)}), Value(70.0), Value(18.0), TX(61), Value((G.LEVEL_576 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1111), {Value(G.LEVEL_576)}), G.bank_580, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6601), Value(3.0)}), listed({TX(6602), Value(2.0)}), listed({TX(6603), Value(1.6)}), listed({TX(6604), Value(1.4)}), listed({TX(1908), Value(1.0)})}), Value(array()), listed({listed({TX(6605), Value(242.0), Value(246.0)}), listed({TX(6606), Value(130.0), Value(165.0)}), listed({TX(6607), Value(79.0), Value(80.0)}), listed({TX(6608), Value(120.0), Value(150.0)}), listed({TX(6606), Value(140.0), Value(170.0)}), listed({TX(6605), Value(242.0), Value(246.0)}), listed({TX(6607), Value(79.0), Value(80.0)}), listed({TX(6609), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_581, Value(0.0), Value(0.0), Value(0.0), Value(function(w7747, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6610), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(1894), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(1897), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(946), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(6611), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1892), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6612), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(2647), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6613), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6614), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6615), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1400), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_599}), listed({TX(6616), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_598}), listed({TX(2284), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_599}), listed({TX(6617), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_599})})}), ({ const Value t107359[] = {made(SHAPE(1303), {TX(6618), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(130), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6619), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6578), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6620), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6577), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6619), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1877), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6611), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6614), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6613), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1892), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6615), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2647), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6612), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6621), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6622), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6616), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6623), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6617), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1400), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2199), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2284), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1028), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_52911, undefined, t107359, uint32_t(1)); })});
}
// rimOf 13954
Value w7753(const Call& c) { (void)c;     Value S37_52919 = c[0]; 
return (truthy(get(S37_52919, NM(716), SITE(71090))) ? listed({listed({get(S37_52919, NM(126), SITE(71066)), get(S37_52919, NM(1018), SITE(71067))}), listed({get(S37_52919, NM(126), SITE(71068)), ({ Value t107367 = get(S37_52919, NM(1017), SITE(71069)); add(t107367, get(S37_52919, NM(716), SITE(71070))); })}), listed({({ Value t107368 = get(S37_52919, NM(126), SITE(71071)); add(t107368, get(S37_52919, NM(716), SITE(71072))); }), get(S37_52919, NM(1017), SITE(71073))}), listed({Value(({ Value t107369 = get(S37_52919, NM(127), SITE(71074)); (num(t107369) - num(get(S37_52919, NM(716), SITE(71075)))); })), get(S37_52919, NM(1017), SITE(71076))}), listed({get(S37_52919, NM(127), SITE(71077)), ({ Value t107370 = get(S37_52919, NM(1017), SITE(71078)); add(t107370, get(S37_52919, NM(716), SITE(71079))); })}), listed({get(S37_52919, NM(127), SITE(71080)), get(S37_52919, NM(1018), SITE(71081))})}) : listed({listed({get(S37_52919, NM(126), SITE(71082)), get(S37_52919, NM(1018), SITE(71083))}), listed({get(S37_52919, NM(126), SITE(71084)), get(S37_52919, NM(1017), SITE(71085))}), listed({get(S37_52919, NM(127), SITE(71086)), get(S37_52919, NM(1017), SITE(71087))}), listed({get(S37_52919, NM(127), SITE(71088)), get(S37_52919, NM(1018), SITE(71089))})}));
}
// alps 13997
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value i_52940 = c[0]; 
return (equal(get(i_52940, NM(122), SITE(71130)), TX(140)) ? TX(2) : ({ const Value t107415 = ({ const Value t107414[] = {i_52940, listed({listed({TX(6630), G.PASS_631}), listed({TX(2185), G.SUNNY_632})})}; call(G.second2_639, undefined, t107414, uint32_t(2)); }); truthy(t107415) ? t107415 : TX(2); }));
}
// sailboats 17302
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value K_54611 = c[0]; Value i_54612 = c[1]; Value T5_54613 = c[2]; 
Value R5_54614 = ({ const Value t112359[] = {K_54611}; call(G.river2_708, undefined, t112359, uint32_t(1)); });
if ((!truthy(R5_54614) || less(get(get(K_54611, NM(192), SITE(74440)), NM(224), SITE(74441)), Value(0.97), 1))) {
return undefined;
}
double n3_54615 = (3.0 + double(i32((num(({ const Value t112360 = T5_54613; ({ const Value t112361[] = {Value(1.0)}; invoke(t112360, NM(158), SITE(74442), t112361, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_54616 = (1.0 - num(({ const Value t112362[] = {get(get(K_54611, NM(192), SITE(74443)), NM(224), SITE(74444)), Value(0.45), Value(0.95)}; call(G.ease_259, undefined, t112362, uint32_t(3)); })));
{ double e_54617 = 0.0;
for (; (e_54617 < n3_54615); (e_54617 = (e_54617 + 1.0))) {
{
Value z_54618 = ({ Value t112367 = get(i_54612, NM(139), SITE(74445)); add(t112367, Value(({ double t112366 = (22.0 * (num(({ const Value t112364 = T5_54613; ({ const Value t112365[] = {Value(2.0), Value(e_54617)}; invoke(t112364, NM(158), SITE(74446), t112365, uint32_t(2)); }); })) - 0.3)); (t112366 * Jmod(e_54617, 3.0)); }))); }); Value g_54619 = ({ const Value t112368[] = {K_54611, Value((60.0 + (40.0 * num(({ const Value t112369 = T5_54613; ({ const Value t112370[] = {Value(3.0), Value(e_54617)}; invoke(t112369, NM(158), SITE(74447), t112370, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t112371 = T5_54613; ({ const Value t112372[] = {Value(4.0), Value(e_54617)}; invoke(t112371, NM(158), SITE(74448), t112372, uint32_t(2)); }); })), Value((num(({ const Value t112373 = T5_54613; ({ const Value t112374[] = {Value(5.0), Value(e_54617)}; invoke(t112373, NM(158), SITE(74449), t112374, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_467, undefined, t112368, uint32_t(4)); }); Value X_54620 = ({ Value t112376 = ({ Value t112375 = get(i_54612, NM(78), SITE(74450)); add(t112375, Value(((e_54617 - (n3_54615 / 2.0)) * 26.0))); }); add(t112376, get(g_54619, NM(7), SITE(74451))); });
if (({ Value t112379 = ({ const Value t112377 = get(K_54611, NM(79), SITE(74452)); ({ const Value t112378[] = {X_54620, z_54618}; invoke(t112377, NM(54), SITE(74453), t112378, uint32_t(2)); }); }); less(t112379, Value((num(get(R5_54614, NM(449), SITE(74454))) - 0.4)), 1); })) {
continue;
}
double m3_54621 = ({ Value t112380 = get(K_54611, NM(202), SITE(74455)); (num(t112380) / num(add(z_54618, get(K_54611, NM(314), SITE(74456))))); }); Value P15_54622 = ({ Value t112386 = ({ Obj* t112381 = object(4); copyInto(t112381, T5_54613); t112381->put(NM(114), ({ const Value t112382 = K_54611; ({ const Value t112383[] = {X_54620, z_54618}; invoke(t112382, NM(323), SITE(74457), t112383, uint32_t(2)); }); })); t112381->put(NM(8), ({ const Value t112384 = K_54611; ({ const Value t112385[] = {get(R5_54614, NM(449), SITE(74458)), z_54618}; invoke(t112384, NM(324), SITE(74459), t112385, uint32_t(2)); }); })); t112381->put(NM(265), Value(m3_54621)); Value{t112381}; }); f139(K_54611, t112386, made(SHAPE(231), {get(g_54619, NM(145), SITE(74460))})); }); double h4_54623 = (8.0 + (3.0 * num(({ const Value t112387 = T5_54613; ({ const Value t112388[] = {Value(6.0), Value(e_54617)}; invoke(t112387, NM(158), SITE(74461), t112388, uint32_t(2)); }); })))); Value q2_54624 = (less(({ const Value t112390 = T5_54613; ({ const Value t112391[] = {Value(7.0), Value(e_54617)}; invoke(t112390, NM(158), SITE(74462), t112391, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t112389 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t112389, double(i32(e_54617) & i32(1.0))); })); double lean5_54625 = ((0.06 * Jmin(12.0, num(({ const Value t112392 = get(get(K_54611, NM(151), SITE(74463)), NM(345), SITE(74464)); truthy(t112392) ? t112392 : Value(3.0); })))) * 0.5);
(void)({ const Value t112393 = get(K_54611, NM(160), SITE(74465)); invoke(t112393, NM(35), SITE(74466), nullptr, uint32_t(0)); });
(void)({ const Value t112394 = get(K_54611, NM(160), SITE(74467)); const Value t112396 = get(t112394, NM(30), SITE(74468)); const double t112397 = (num(t112396) * (0.25 + (0.75 * calm2_54616))); set(t112394, NM(30), Value(t112397), SITE(74469)); t112397; });
(void)({ const Value t112398 = P15_54622; ({ const Value t112399[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112398, NM(275), SITE(74470), t112399, uint32_t(2)); }); });
(void)({ const Value t112400 = P15_54622; ({ const Value t112401[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_54625 * 3.0))), Value(h4_54623)})})}), get(P15_54622, NM(269), SITE(74471)), Value(Jmax(0.8, (0.12 * m3_54621)))}; invoke(t112400, NM(276), SITE(74472), t112401, uint32_t(3)); }); });
(void)({ const Value t112402 = P15_54622; ({ const Value t112403[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_54625 * 3.0))), Value((h4_54623 - 0.2))}), listed({Value((-1.6)), Value((h4_54623 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_54624}; invoke(t112402, NM(275), SITE(74473), t112403, uint32_t(2)); }); });
(void)({ const Value t112404 = P15_54622; ({ const Value t112405[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_54625 * 2.6))), Value((h4_54623 * 0.82))}), listed({Value(2.2), Value((h4_54623 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_54624}; invoke(t112404, NM(275), SITE(74474), t112405, uint32_t(2)); }); });
(void)({ const Value t112406 = get(K_54611, NM(160), SITE(74475)); invoke(t112406, NM(40), SITE(74476), nullptr, uint32_t(0)); });
(void)({ const Value t112407[] = {K_54611, P15_54622, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_471, undefined, t112407, uint32_t(5)); });
}
} }
return undefined;
}
// function 17335
Value w8035(const Call& c) { (void)c;   const double n3_54630 = num(c.fn->held_()[0]);  Value e_54638 = c[0]; 
return listed({listed({Value(((((-n3_54630) * 3.8) - 1.0) - (num(e_54638) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_54630) * 3.8) - 1.0) - (num(e_54638) * 3.4))), Value(1.2)})});
}
// quay 18118
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value K_55155 = c[0]; Value l_55156 = c[1]; Value T5_55157 = c[2]; 
Value P15_55158 = f139(K_55155, made(SHAPE(38), {get(element(l_55156, 0.0), NM(7), SITE(75325)), get(element(l_55156, 0.0), NM(8), SITE(75326)), get(T5_55157, NM(265), SITE(75327)), ({ const Value t113850[] = {K_55155, get(T5_55157, NM(139), SITE(75328))}; call(G.near22_739, undefined, t113850, uint32_t(2)); }), get(T5_55157, NM(269), SITE(75329)), get(T5_55157, NM(158), SITE(75330))}), undefined);
double a2_55159 = ({ get(element(l_55156, 0.0), NM(7), SITE(75331)); (0.0); }); double w_55160 = ({ double t113854 = ({ Value t113853 = get(({ const Value t113851 = l_55156; ({ const Value t113852[] = {Value((-1.0))}; invoke(t113851, NM(54), SITE(75332), t113852, uint32_t(1)); }); }), NM(7), SITE(75333)); (num(t113853) - num(get(element(l_55156, 0.0), NM(7), SITE(75334)))); }); (t113854 / num(get(T5_55157, NM(265), SITE(75335)))); });
(void)({ a2_55159; undefined; });
(void)({ const Value t113855 = P15_55158; ({ const Value t113856[] = {({ Arr* t113857 = array(3); t113857->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_55160), Value(1.0)})})); t113857->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_55160), Value(0.55)})})); spread(t113857, ({ const Value t113858 = l_55156; ({ const Value t113859[] = {Value(function(w8108, "", 1, {l_55156, T5_55157}, 2))}; invoke(t113858, NM(16), SITE(75336), t113859, uint32_t(1)); }); })); Value{t113857}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t113855, NM(276), SITE(75337), t113856, uint32_t(3)); }); });
for (Walk t113860(l_55156); t113860.next();) { Value p_55162 = t113860.now();
if ((Jmod(num(get(p_55162, NM(141), SITE(75338))), 6.0) == 2.0)) {
{
double u_55163 = ({ double t113862 = ({ Value t113861 = get(p_55162, NM(7), SITE(75339)); (num(t113861) - num(get(element(l_55156, 0.0), NM(7), SITE(75340)))); }); (t113862 / num(get(T5_55157, NM(265), SITE(75341)))); });
(void)({ const Value t113863 = P15_55158; ({ const Value t113864[] = {listed({listed({listed({Value(u_55163), Value(0.0)}), listed({Value(u_55163), Value(6.0)})}), listed({listed({Value(u_55163), Value(6.0)}), listed({Value((u_55163 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t113863, NM(276), SITE(75342), t113864, uint32_t(3)); }); });
(void)({ const Value t113865 = P15_55158; ({ const Value t113866[] = {Value((u_55163 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t113865, NM(113), SITE(75343), t113866, uint32_t(5)); }); });
(void)({ const Value t113867 = P15_55158; ({ const Value t113868[] = {Value((u_55163 + 1.3)), Value(5.9), Value(2.6), G.WARM4_460, Value(1.0), Value(0.4)}; invoke(t113867, NM(287), SITE(75344), t113868, uint32_t(6)); }); });
(void)({ const Value t113869 = P15_55158; ({ const Value t113870[] = {Value((u_55163 + 1.3)), Value(5.9), Value(3.0), G.WARM4_460, Value(0.26), Value(0.4)}; invoke(t113869, NM(289), SITE(75345), t113870, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 18444
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value __55259 = c[0]; Value e_55260 = c[1]; 
return ({ Value t114000 = G.TRADES_755; element(t114000, Jmod((num(e_55260) * 7.0), 15.0)); });
}
// tourgroup 19632
Value w8224(const Call& c) { Globals& G = *now_; (void)c;     Value K_55686 = c[0]; Value q2_55687 = c[1]; Value T5_55688 = c[2]; 
if (!truthy(({ const Value t115022[] = {K_55686}; call(G.out_781, undefined, t115022, uint32_t(1)); }))) {
return undefined;
}
Value g_55689 = ({ const Value t115023[] = {K_55686, Value(36.0), Value(0.7), Value((num(({ const Value t115024 = T5_55688; ({ const Value t115025[] = {Value(1.0)}; invoke(t115024, NM(158), SITE(76082), t115025, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115023, uint32_t(4)); }); Value P15_55690 = f139(K_55686, ({ Obj* t115026 = object(3); copyInto(t115026, T5_55688); t115026->put(NM(7), element(({ const Value t115027 = T5_55688; ({ const Value t115028[] = {({ Value t115029 = get(q2_55687, NM(78), SITE(76083)); add(t115029, get(g_55689, NM(7), SITE(76084))); })}; invoke(t115027, NM(54), SITE(76085), t115028, uint32_t(1)); }); }), 0.0)); t115026->put(NM(8), element(({ const Value t115030 = T5_55688; ({ const Value t115031[] = {({ Value t115032 = get(q2_55687, NM(78), SITE(76086)); add(t115032, get(g_55689, NM(7), SITE(76087))); })}; invoke(t115030, NM(54), SITE(76088), t115031, uint32_t(1)); }); }), 1.0)); Value{t115026}; }), undefined);
(void)({ const Value t115033 = K_55686; ({ const Value t115034[] = {({ Value t115035 = get(q2_55687, NM(78), SITE(76089)); add(t115035, get(g_55689, NM(7), SITE(76090))); }), get(q2_55687, NM(139), SITE(76091)), ({ Obj* t115036 = object(4); copyInto(t115036, ({ const Value t115037 = K_55686; ({ const Value t115038[] = {get(q2_55687, NM(141), SITE(76092))}; invoke(t115037, NM(379), SITE(76093), t115038, uint32_t(1)); }); })); t115036->put(NM(144), TX(1291)); t115036->put(NM(145), get(g_55689, NM(145), SITE(76094))); t115036->put(NM(92), TX(6739)); Value{t115036}; })}; invoke(t115033, NM(157), SITE(76095), t115034, uint32_t(3)); }); });
(void)({ const Value t115039 = P15_55690; ({ const Value t115040[] = {listed({listed({listed({Value((0.3 * num(get(g_55689, NM(145), SITE(76096))))), Value(1.9)}), listed({Value((0.3 * num(get(g_55689, NM(145), SITE(76097))))), Value(3.0)})})}), get(P15_55690, NM(269), SITE(76098)), Value(1.0)}; invoke(t115039, NM(276), SITE(76099), t115040, uint32_t(3)); }); });
(void)({ const Value t115041 = P15_55690; ({ const Value t115042[] = {listed({listed({Value(((0.3 * num(get(g_55689, NM(145), SITE(76100)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_55689, NM(145), SITE(76101))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_55689, NM(145), SITE(76102)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t115041, NM(275), SITE(76103), t115042, uint32_t(2)); }); });
{ double e_55691 = 0.0;
for (; (e_55691 < 9.0); (e_55691 = (e_55691 + 1.0))) {
(void)({ const Value t115044 = K_55686; ({ const Value t115045[] = {Value(({ Value t115048 = ({ Value t115046 = get(q2_55687, NM(78), SITE(76104)); add(t115046, get(g_55689, NM(7), SITE(76105))); }); (num(t115048) - ({ Value t115047 = get(g_55689, NM(145), SITE(76106)); (num(t115047) * (1.6 + (e_55691 * 0.8))); })); })), get(q2_55687, NM(139), SITE(76107)), ({ Obj* t115049 = object(6); copyInto(t115049, ({ const Value t115050 = K_55686; ({ const Value t115051[] = {add(({ Value t115052 = get(q2_55687, NM(141), SITE(76108)); add(t115052, Value(e_55691)); }), Value(1.0))}; invoke(t115050, NM(379), SITE(76109), t115051, uint32_t(1)); }); })); t115049->put(NM(142), Value(({ double t115053 = (num(get(g_55689, NM(111), SITE(76110))) * 4.4); (t115053 + (e_55691 * 1.3)); }))); t115049->put(NM(145), get(g_55689, NM(145), SITE(76111))); t115049->put(NM(58), ((Jmod(e_55691, 4.0) == 1.0) ? TX(81) : ((Jmod(e_55691, 4.0) == 3.0) ? TX(950) : ({ 0.0; undefined; })))); t115049->put(NM(104), Value((truthy(Jmod(e_55691, 3.0)) ? 0.0 : 2.0))); t115049->put(NM(105), TX(6712)); Value{t115049}; })}; invoke(t115044, NM(157), SITE(76112), t115045, uint32_t(3)); }); });
} }
return undefined;
}
// function 21385
Value w8325(const Call& c) { Globals& G = *now_; (void)c;   Box* e_56109 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value P15_56110 = c[0]; Value w_56111 = c[1]; Value h4_56112 = c[2]; 
Value q2_56113 = ({ const Value t115933 = ({ Value t115932 = G.TIN_863; element(t115932, e_56109->v); }); ({ const Value t115934[] = {Value(function(w8326, "", 1, {}, 2))}; invoke(t115933, NM(16), SITE(76553), t115934, uint32_t(1)); }); }); Value d_56114 = ({ const Value t115935[] = {Value((num(w_56111) / 2.0)), Value(((num(h4_56112) / 2.0) + 1.0)), Value(18.4)}; call(G.ov_862, undefined, t115935, uint32_t(3)); });
(void)({ const Value t115936 = P15_56110; ({ const Value t115937[] = {d_56114, q2_56113}; invoke(t115936, NM(202), SITE(76554), t115937, uint32_t(2)); }); });
(void)({ const Value t115938 = P15_56110; ({ const Value t115939[] = {d_56114, Value(2.0), Value((num(h4_56112) - 2.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t115938, NM(266), SITE(76555), t115939, uint32_t(4)); }); });
(void)({ const Value t115940 = P15_56110; ({ const Value t115941[] = {({ const Value t115942[] = {Value((num(w_56111) * 0.36)), Value((num(h4_56112) * 0.68)), Value(3.6), Value(5.0)}; call(G.ov_862, undefined, t115942, uint32_t(4)); }), TX(263), Value(0.6)}; invoke(t115940, NM(202), SITE(76556), t115941, uint32_t(3)); }); });
(void)({ const Value t115943 = P15_56110; ({ const Value t115944[] = {glue({TX(260), Value(((num(w_56111) / 2.0) - 2.4)), TX(6776), Value(((num(w_56111) / 2.0) + 2.4)), TX(6776), Value((num(w_56111) / 2.0)), TX(6777)}), ({ const Value t115945 = q2_56113; ({ const Value t115946[] = {Value(function(w8327, "", 1, {}, 2))}; invoke(t115945, NM(16), SITE(76557), t115946, uint32_t(1)); }); })}; invoke(t115943, NM(202), SITE(76558), t115944, uint32_t(2)); }); });
return undefined;
}
// run3 22472
Value w8349(const Call& c) { (void)c;     Value P15_56182 = c[0]; 
return Value(function(w8350, "", 1, {P15_56182}, 2));
}
// function 28064
Value w8482(const Call& c) { (void)c;     Value i_56662 = c[0]; 
return glue({TX(260), Value(((-10.8) + (num(i_56662) * 0.61))), TX(6869)});
}
// function 28116
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     const Value t117015 = listOf(c[0]); Value p_56671 = element(t117015, 0.0); Value col_56672 = element(t117015, 1.0); Value back5_56673 = element(t117015, 2.0); 
return listed({({ const Value t117016[] = {p_56671}; call(G.P3_1024, undefined, t117016, uint32_t(1)); }), col_56672, back5_56673});
}
// quick 28788
Value w8514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_56742 = c[0]; 
return ((equal(how_56742, Value(G.LONG2_1061)) && !truthy(({ Value t117169 = get(get(self, NM(1191), SITE(77200)), NM(2757), SITE(77201)); element(t117169, G.LONG2_1061); }))) ? Value((less(({ const Value t117168 = self; invoke(t117168, NM(1305), SITE(77199), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1062 : G.SHORT4_1060)) : how_56742);
}
// send 29404
Value w8558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_56895 = c[0]; Value s2_56896 = c[1]; Value v_56897 = c[2]; Value here3_56898 = c[3]; Value st4_56899 = c[4]; 
Value T5_56900 = get(self, NM(562), SITE(77689)); Value Q6_56901 = get(T5_56900, NM(562), SITE(77690)); Value q2_56902 = element(Q6_56901, k_56895); Value S37_56903 = (equal(k_56895, TX(634)) ? ({ Obj* t117636 = object(2); copyInto(t117636, get(Q6_56901, NM(2798), SITE(77691))); copyInto(t117636, q2_56902); Value{t117636}; }) : q2_56902); Value e_56904 = ({ const Value t117637 = self; ({ const Value t117638[] = {S37_56903}; invoke(t117637, NM(1072), SITE(77692), t117638, uint32_t(1)); }); }); Value k0_56905 = element(e_56904, 0.0); double cap4_56906 = ((num(element(element(G.CAN_1067, k0_56905), 1.0)) / 3.6) * 0.97); Value name_56907 = element(G.KIND7_1108, k_56895); bool law_56908 = !equal(name_56907, TX(6889)); double lim9_56909 = (num(get(here3_56898, NM(497), SITE(77693))) / 3.6); Value moto2_56910 = get(T5_56900, NM(629), SITE(77694));
Box* over23_56911 = box((law_56908 ? ({ const Value t117639[] = {Value((1.0 + (0.08 * num(({ const Value t117640 = self; invoke(t117640, NM(1305), SITE(77695), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_56901, NM(511), SITE(77696)), 2.0)}; call(G.clamp4_256, undefined, t117639, uint32_t(3)); }) : ({ const Value t117641 = self; ({ Arr* t117642 = array(1); spread(t117642, get(S37_56903, NM(511), SITE(77697))); const Value t117642r = invoke(t117641, NM(458), SITE(77698), t117642->a, uint32_t(t117642->n)); keep(t117642); t117642r; }); }))); Box* free4_56912 = box(Value(Jmin(cap4_56906, (num(({ const Value t117643 = self; ({ Arr* t117644 = array(1); spread(t117644, get(S37_56903, NM(1436), SITE(77699))); const Value t117644r = invoke(t117643, NM(458), SITE(77700), t117644->a, uint32_t(t117644->n)); keep(t117644); t117644r; }); })) / 3.6))));
if (equal(name_56907, TX(6890))) {
(void)(free4_56912->v = Value(Jmin(cap4_56906, ({ Value t117647 = free4_56912->v; Jmax(num(t117647), (cap4_56906 * num(({ const Value t117645 = self; ({ const Value t117646[] = {Value(0.8), Value(0.985)}; invoke(t117645, NM(458), SITE(77701), t117646, uint32_t(2)); }); })))); }))));
}
double wild3_56913 = (law_56908 ? 1.12 : 1.5);
double W9_56915 = f8559(moto2_56910, free4_56912, T5_56900, here3_56898, wild3_56913, lim9_56909, over23_56911, cap4_56906);
bool ours3_56916 = less(({ const Value t117648 = self; invoke(t117648, NM(1305), SITE(77702), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_56916 && (std::fabs((W9_56915 - num(v_56897))) < 3.5))) {
{
if (!truthy(lim9_56909)) {
(void)(free4_56912->v = Value(Jmin(cap4_56906, num(add(v_56897, Value(6.0))))));
} else {
if (law_56908) {
(void)(over23_56911->v = Value(({ Value t117649 = element(get(Q6_56901, NM(511), SITE(77703)), 2.0); Jmin(num(t117649), (num(add(v_56897, Value(3.0))) / lim9_56909)); })));
} else {
(void)(over23_56911->v = Value(({ Value t117650 = add(element(get(S37_56903, NM(511), SITE(77704)), 1.0), Value(0.1)); Jmin(num(t117650), (num(add(v_56897, Value(5.0))) / lim9_56909)); })));
}
}
(void)(W9_56915 = f8559(moto2_56910, free4_56912, T5_56900, here3_56898, wild3_56913, lim9_56909, over23_56911, cap4_56906));
}
}
Value ahead3_56917 = add(add(get(T5_56900, NM(363), SITE(77705)), Value(2.0)), Value((std::fabs(num(v_56897)) * 2.5))); Value at15_56918 = (!ours3_56916 ? add(add(s2_56896, ahead3_56917), Value(40.0)) : (({ double t117652 = W9_56915; less(Value(t117652), add(v_56897, Value(1.2)), 1); }) ? Value((num(s2_56896) - num(({ const Value t117651[] = {Value(((W9_56915 - num(v_56897)) * 9.0)), add(Value(180.0), v_56897), Value(700.0)}; call(G.clamp4_256, undefined, t117651, uint32_t(3)); })))) : add(s2_56896, ahead3_56917)));
if ((less(at15_56918, s2_56896, 0) && ((num(v_56897) - W9_56915) > (-1.2)))) {
return Value(false);
}
Value o_56919 = ({ const Value t117653 = T5_56900; ({ const Value t117654[] = {at15_56918, Value((ours3_56916 ? 1.0 : (-1.0))), ({ const Value t117655 = get(T5_56900, NM(4), SITE(77706)); ({ const Value t117656[] = {at15_56918, Value(0.0)}; invoke(t117655, NM(54), SITE(77707), t117656, uint32_t(2)); }); }), Value(0.0), get(st4_56899, NM(1433), SITE(77708)), listed({k0_56905, Value(1.0), Value(1.0)}), Value(function(w8560, "", 1, {k0_56905, e_56904, S37_56903, name_56907, Value(reinterpret_cast<uint64_t>(over23_56911), 0), Value(reinterpret_cast<uint64_t>(free4_56912), 0), Value(cap4_56906), Value(wild3_56913), moto2_56910, Value(law_56908), self}, 2))}; invoke(t117653, NM(241), SITE(77709), t117654, uint32_t(7)); }); });
if (!truthy(o_56919)) {
return Value(false);
}
if ((std::fabs((num(get(o_56919, NM(78), SITE(77710))) - num(s2_56896))) < 100.0)) {
{
(void)({ const Value t117657 = get(T5_56900, NM(204), SITE(77711)); invoke(t117657, NM(223), SITE(77712), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t117658 = get(self, NM(1888), SITE(77713)); const Value t117659 = name_56907; const Value t117660 = element(t117658, t117659); const double t117661 = (num(t117660) + 1.0); put(t117658, t117659, Value(t117661)); t117661; });
return Value(true);
}
// function 29884
Value w8613(const Call& c) { (void)c;   const double u_57178 = num(c.fn->held_()[0]);  Value o2_57186 = c[0]; 
(void)({ const double t118402 = Jmax(num(get(o2_57186, NM(109), SITE(78530))), u_57178); set(o2_57186, NM(109), Value(t118402), SITE(78531)); t118402; });
return undefined;
}
// back 30002
Value w8622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57245 = c[0]; Value tm_57246 = c[1]; 
if (equal(M7_57245, get(self, NM(562), SITE(78671)))) {
{
(void)({ const Value t118553 = made(SHAPE(1408), {Value(0.0), Value(true), Value((less(tm_57246, Value(2.2), 0) && less(get(M7_57245, NM(581), SITE(78672)), Value(0.4), 1)))}); set(self, NM(2801), t118553, SITE(78673)); t118553; });
if ((less(get(M7_57245, NM(581), SITE(78674)), Value(0.5), 1) && !truthy(get(self, NM(2817), SITE(78675))))) {
{
(void)({ const bool t118554 = true; set(self, NM(2817), Value(t118554), SITE(78676)); t118554; });
({ const Value t118555 = get(self, NM(1888), SITE(78677)); const Value t118557 = get(t118555, NM(653), SITE(78678)); const double t118558 = (num(t118557) + 1.0); set(t118555, NM(653), Value(t118558), SITE(78679)); t118558; });
}
}
if (less(get(M7_57245, NM(581), SITE(78680)), Value(0.1), 0)) {
(void)({ const bool t118559 = false; set(self, NM(2817), Value(t118559), SITE(78681)); t118559; });
}
}
} else {
{
(void)({ const double t118560 = 0.0; set(M7_57245, NM(549), Value(t118560), SITE(78682)); t118560; });
(void)({ const double t118561 = 0.0; set(M7_57245, NM(2373), Value(t118561), SITE(78683)); t118561; });
(void)({ const double t118562 = 0.0; set(M7_57245, NM(2072), Value(t118562), SITE(78684)); t118562; });
(void)({ const double t118563 = 0.4; set(M7_57245, NM(2802), Value(t118563), SITE(78685)); t118563; });
(void)({ const bool t118564 = true; set(M7_57245, NM(1161), Value(t118564), SITE(78686)); t118564; });
}
}
return undefined;
}
// patience 31876
Value w8799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58210 = c[0]; Value t_58211 = c[1]; 
bool back5_58212 = ((less(get(self, NM(564), SITE(81325)), Value(0.3), 0) || ({ Value t121160 = get(self, NM(564), SITE(81326)); equal(t121160, ({ 0.0; undefined; })); })) && less(get(self, NM(581), SITE(81327)), Value(0.75), 0)); Value alone_58213 = ({ const Value t121164 = ({ const Value t121161 = get(get(self, NM(681), SITE(81328)), NM(132), SITE(81329)); !truthy(t121161) ? t121161 : get(get(self, NM(681), SITE(81330)), NM(2834), SITE(81331)); }); !truthy(t121164) ? t121164 : Value(!truthy(({ const Value t121162 = get(self, NM(204), SITE(81332)); ({ const Value t121163[] = {Value(function(w8800, "", 1, {self}, 2))}; invoke(t121162, NM(56), SITE(81333), t121163, uint32_t(1)); }); }))); });
return Value(less(t_58211, Value((back5_58212 ? 1.0 : ({ double t121166 = (1.7 + (0.8 * num(({ const Value t121165[] = {Value(double(i32(num(get(o_58210, NM(50), SITE(81334)))) | i32(0.0))), Value(379.0)}; call(G.hash_260, undefined, t121165, uint32_t(2)); })))); (t121166 + (truthy(alone_58213) ? 0.6 : 0.0)); }))), 0));
}
// talk 33068
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value t_58574 = c[0]; 
return made(SHAPE(1444), {listed({Value((0.3 + (0.08 * num(({ const Value t122570[] = {Value((num(t_58574) * 2.3))}; call(G.sin2_1192, undefined, t122570, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t122571[] = {Value((num(t_58574) * 3.1))}; call(G.sin2_1192, undefined, t122571, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t122572[] = {Value((num(t_58574) * 1.7))}; call(G.sin2_1192, undefined, t122572, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t122573[] = {Value(0.0), ({ const Value t122574[] = {Value((num(t_58574) * 1.9))}; call(G.sin2_1192, undefined, t122574, uint32_t(1)); })}; call(G.max2_1195, undefined, t122573, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t122575[] = {Value((num(t_58574) * 2.0))}; call(G.sin2_1192, undefined, t122575, uint32_t(1)); }))))});
}
// sitsip 33130
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value t_58612 = c[0]; 
Value u_58613 = ({ const Value t122634[] = {t_58612, Value(5.0), Value(2.4)}; call(G.tog_1203, undefined, t122634, uint32_t(3)); });
return made(SHAPE(1451), {Value(0.47), Value(0.03), ({ const Value t122635[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_58613}; call(G.mid2_1204, undefined, t122635, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_58613)))});
}
// cuffing 33190
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value t_58654 = c[0]; 
return made(SHAPE(646), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t122716[] = {Value((num(t_58654) * 6.0))}; call(G.sin2_1192, undefined, t122716, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// hare 36875
Value w9007(const Call& c) { (void)c;     Value run9_58948 = c[0]; 
return Value((truthy(run9_58948) ? 1.5 : 0.93));
}
// function 37837
Value w9106(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G17_59317 = c.fn->held_()[0];  Value x_59321 = c[0]; 
return Value((((less(x_59321, Value((num(element(G17_59317, 0.0)) - 0.3)), 0) || less(x_59321, add(element(G17_59317, 1.0), Value(0.3)), 1)) && less(x_59321, add(get(get(self, NM(2285), SITE(83806)), NM(126), SITE(83807)), Value(0.2)), 1)) && less(x_59321, Value((num(get(get(self, NM(2285), SITE(83808)), NM(127), SITE(83809))) - 0.2)), 0)));
}
// function 37997
Value w9133(const Call& c) { (void)c;   const Value busy3_59383 = c.fn->held_()[0]; const Value S37_59379 = c.fn->held_()[1]; const Value T5_59385 = c.fn->held_()[2];   
return ({ const Value t124208 = call(busy3_59383, undefined, nullptr, uint32_t(0)); truthy(t124208) ? t124208 : Value(less(get(S37_59379, NM(153), SITE(84085)), T5_59385, 1)); });
}
// function 42675
static Sleeper g9300(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60126 = c.fn->held_()[0]; Value S37_60127 = c[0]; 
Value T5_60128 = ({ const Value t126859 = get(S37_60127, NM(1015), SITE(85993)); ({ const Value t126860[] = {S37_60127, get(S37_60127, NM(7), SITE(85994))}; invoke(t126859, NM(1100), SITE(85995), t126860, uint32_t(2)); }); });
if (!truthy(T5_60128)) {
co_return undefined;
}
Value n3_60129 = (truthy(get(o_60126, NM(146), SITE(85999))) ? ({ const Value t126861 = S37_60127; ({ const Value t126862[] = {get(o_60126, NM(146), SITE(85996))}; invoke(t126861, NM(1063), SITE(85997), t126862, uint32_t(1)); }); }) : ({ const Value t126863 = S37_60127; ({ const Value t126864[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t126863, NM(1063), SITE(85998), t126864, uint32_t(5)); }); })); Value from3_60130 = ({ const Value t126867 = get(o_60126, NM(131), SITE(86000)); truthy(t126867) ? t126867 : ({ const Value t126865 = S37_60127; ({ const Value t126866[] = {TX(13), TX(9)}; invoke(t126865, NM(1063), SITE(86001), t126866, uint32_t(2)); }); }); }); Value Q6_60131 = ({ const Value t126868[] = {T5_60128}; call(G.seats_1481, undefined, t126868, uint32_t(1)); }); Value l_60132 = ({ const Value t126869 = global(NM(175), SITE(86002)); ({ const Value t126870[] = {made(SHAPE(12), {n3_60129}), Value(function(w9301, "", 2, {S37_60127, o_60126, from3_60130}, 2))}; invoke(t126869, NM(131), SITE(86003), t126870, uint32_t(2)); }); });
if (truthy(({ const Value t126871 = S37_60127; ({ const Value t126872[] = {Value(0.7)}; invoke(t126871, NM(254), SITE(86004), t126872, uint32_t(1)); }); }))) {
{
(void)({ const double t126873 = 1.0; set(element(l_60132, 0.0), NM(167), Value(t126873), SITE(86005)); t126873; });
(void)({ const Value t126874 = TX(57); set(element(l_60132, 0.0), NM(168), t126874, SITE(86006)); t126874; });
}
}
(void)(co_await Each{({ const Value t126875 = S37_60127; ({ Arr* t126876 = array(1); spread(t126876, ({ const Value t126877 = l_60132; ({ const Value t126878[] = {Value(function(w9302, "", 2, {Q6_60131}, 2))}; invoke(t126877, NM(16), SITE(86007), t126878, uint32_t(1)); }); })); const Value t126876r = invoke(t126875, NM(300), SITE(86008), t126876->a, uint32_t(t126876->n)); keep(t126876); t126876r; }); })});
Value food_60133 = listed({({ const Value t126879 = S37_60127; ({ const Value t126880[] = {(truthy(get(o_60126, NM(2914), SITE(86009))) ? TX(1626) : TX(654)), add(get(T5_60128, NM(7), SITE(86010)), Value(0.1)), Value((G.TZ_1447 - 0.05)), made(SHAPE(253), {Value(0.77), ({ const Value t126881 = S37_60127; ({ const Value t126882[] = {TX(57), TX(1154), TX(1293)}; invoke(t126881, NM(1063), SITE(86011), t126882, uint32_t(3)); }); })})}; invoke(t126879, NM(684), SITE(86012), t126880, uint32_t(4)); }); })});
(void)({ const double t126883 = 0.0; set(element(l_60132, 0.0), NM(167), Value(t126883), SITE(86013)); t126883; });
(void)({ const double t126884 = 0.0; set(element(l_60132, 0.0), NM(487), Value(t126884), SITE(86014)); t126884; });
(void)(co_await Each{({ const Value t126885 = element(l_60132, 0.0); ({ const Value t126886[] = {TX(212), Value(2.0)}; invoke(t126885, NM(1066), SITE(86015), t126886, uint32_t(2)); }); })});
(void)({ const Value t126887 = l_60132; ({ const Value t126888[] = {Value(function(w9304, "", 1, {}, 2))}; invoke(t126887, NM(21), SITE(86016), t126888, uint32_t(1)); }); });
(void)({ const Value t126889 = food_60133; ({ const Value t126890[] = {({ const Value t126891 = S37_60127; ({ const Value t126892[] = {({ const Value t126893 = S37_60127; ({ const Value t126894[] = {TX(1017), TX(1156)}; invoke(t126893, NM(1063), SITE(86017), t126894, uint32_t(2)); }); }), Value((num(get(T5_60128, NM(7), SITE(86018))) - 0.3)), Value((G.TZ_1447 - 0.07)), made(SHAPE(294), {Value(0.77)})}; invoke(t126891, NM(684), SITE(86019), t126892, uint32_t(4)); }); })}; invoke(t126889, NM(2), SITE(86020), t126890, uint32_t(1)); }); });
Value eat_60134 = ({ const Value t126897 = ({ const Value t126896 = get(o_60126, NM(1104), SITE(86021)); truthy(t126896) ? t126896 : ({ Value t126895 = G.FARE_1482; element(t126895, get(get(S37_60127, NM(577), SITE(86022)), NM(79), SITE(86023))); }); }); truthy(t126897) ? t126897 : get(G.FARE_1482, NM(717), SITE(86024)); });
{ double r_60142 = 0.0;
for (; ({ double t126902 = r_60142; less(Value(t126902), ({ const Value t126899 = S37_60127; ({ const Value t126900[] = {({ const Value t126901 = get(o_60126, NM(1103), SITE(86025)); truthy(t126901) ? t126901 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t126899, NM(1063), SITE(86026), t126900, uint32_t(1)); }); }), 0); }); (r_60142 = (r_60142 + 1.0))) {
{
(void)(co_await Each{({ const Value t126903 = S37_60127; ({ Arr* t126904 = array(1); spread(t126904, ({ const Value t126905 = l_60132; ({ const Value t126906[] = {Value(function(w9305, "", 1, {S37_60127, eat_60134}, 2))}; invoke(t126905, NM(16), SITE(86027), t126906, uint32_t(1)); }); })); const Value t126904r = invoke(t126903, NM(300), SITE(86028), t126904->a, uint32_t(t126904->n)); keep(t126904); t126904r; }); })});
if (truthy(({ const bool t126909 = less(n3_60129, Value(1.0), 1); !t126909 ? Value(t126909) : ({ const Value t126907 = S37_60127; ({ const Value t126908[] = {Value(0.3)}; invoke(t126907, NM(254), SITE(86029), t126908, uint32_t(1)); }); }); }))) {
(void)({ const Value t126910 = S37_60127; ({ const Value t126911[] = {({ const Value t126912 = S37_60127; ({ const Value t126913[] = {TX(1057), TX(1366)}; invoke(t126912, NM(1063), SITE(86030), t126913, uint32_t(2)); }); }), Value((-23.0)), element(l_60132, 0.0)}; invoke(t126910, NM(1048), SITE(86031), t126911, uint32_t(3)); }); });
}
if (truthy(({ const Value t126914 = S37_60127; ({ const Value t126915[] = {Value(0.08)}; invoke(t126914, NM(254), SITE(86032), t126915, uint32_t(1)); }); }))) {
(void)({ const Value t126916 = S37_60127; ({ const Value t126917[] = {TX(1268), Value((-25.0)), element(l_60132, 0.0)}; invoke(t126916, NM(1048), SITE(86033), t126917, uint32_t(3)); }); });
}
if (truthy(({ const Value t126920 = get(o_60126, NM(1105), SITE(86034)); !truthy(t126920) ? t126920 : ({ const Value t126918 = S37_60127; ({ const Value t126919[] = {Value(0.45)}; invoke(t126918, NM(254), SITE(86035), t126919, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t126921 = o_60126; ({ const Value t126922[] = {S37_60127, l_60132, T5_60128}; invoke(t126921, NM(1105), SITE(86036), t126922, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t126923 = 0.0; set(element(l_60132, 0.0), NM(487), Value(t126923), SITE(86037)); t126923; });
(void)(co_await Each{({ const Value t126924 = element(l_60132, 0.0); ({ const Value t126925[] = {TX(212), Value(2.4)}; invoke(t126924, NM(1066), SITE(86038), t126925, uint32_t(2)); }); })});
if (less(n3_60129, Value(1.0), 1)) {
(void)({ Value t126928 = element(l_60132, 0.0); ({ const Value t126927 = ({ const Value t126926 = TX(1197); set(element(l_60132, 0.0), NM(144), t126926, SITE(86039)); t126926; }); set(t126928, NM(487), t126927, SITE(86040)); t126927; }); });
}
(void)({ const Value t126929 = food_60133; ({ const Value t126930[] = {Value(function(w9306, "", 1, {}, 2))}; invoke(t126929, NM(21), SITE(86041), t126930, uint32_t(1)); }); });
Value w_60135 = element(l_60132, (num(n3_60129) - 1.0));
(void)({ const double t126931 = 0.0; set(w_60135, NM(487), Value(t126931), SITE(86042)); t126931; });
(void)({ const Value t126932 = TX(70); set(w_60135, NM(144), t126932, SITE(86043)); t126932; });
if (truthy(({ const Value t126933 = S37_60127; ({ const Value t126934[] = {Value(0.65)}; invoke(t126933, NM(254), SITE(86044), t126934, uint32_t(1)); }); }))) {
{
(void)({ const Value t126935 = TX(1016); set(w_60135, NM(58), t126935, SITE(86045)); t126935; });
(void)(co_await Each{({ const Value t126936 = w_60135; ({ const Value t126937[] = {Value(G.BIN_1450), get(G.Z_1493, NM(367), SITE(86046))}; invoke(t126936, NM(1062), SITE(86047), t126937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126938 = w_60135; ({ const Value t126939[] = {TX(1267), Value(1.2), made(SHAPE(140), {TX(1016)})}; invoke(t126938, NM(1066), SITE(86048), t126939, uint32_t(3)); }); })});
(void)({ const Value t126940 = S37_60127; ({ const Value t126941[] = {({ const Value t126942 = S37_60127; ({ const Value t126943[] = {TX(4445), TX(4445), TX(6968)}; invoke(t126942, NM(1063), SITE(86049), t126943, uint32_t(3)); }); }), Value((-24.0)), w_60135}; invoke(t126940, NM(1048), SITE(86050), t126941, uint32_t(3)); }); });
(void)({ const Value t126944 = ({ 0.0; undefined; }); set(w_60135, NM(58), t126944, SITE(86051)); t126944; });
}
}
(void)({ const Value t126945 = l_60132; ({ const Value t126946[] = {Value(function(w9307, "", 1, {}, 2))}; invoke(t126945, NM(21), SITE(86052), t126946, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126947 = S37_60127; ({ Arr* t126948 = array(1); spread(t126948, ({ const Value t126949 = l_60132; ({ const Value t126950[] = {Value(function(w9308, "", 1, {from3_60130}, 2))}; invoke(t126949, NM(16), SITE(86053), t126950, uint32_t(1)); }); })); const Value t126948r = invoke(t126947, NM(300), SITE(86054), t126948->a, uint32_t(t126948->n)); keep(t126948); t126948r; }); })});
co_return undefined;
}
Value w9300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43348
Value w9314(const Call& c) { (void)c;   const Value S37_60155 = c.fn->held_()[0]; const Value who3_60156 = c.fn->held_()[1]; const Value from3_60158 = c.fn->held_()[2]; const Value gap3_60159 = c.fn->held_()[3];  Value __60160 = c[0]; Value i_60161 = c[1]; 
Value a2_60162 = ({ const Value t126996 = S37_60155; ({ const Value t126997[] = {(truthy(({ const Value t127000 = global(NM(175), SITE(86098)); ({ const Value t127001[] = {who3_60156}; invoke(t127000, NM(1504), SITE(86099), t127001, uint32_t(1)); }); })) ? ({ const Value t126998 = S37_60155; ({ const Value t126999[] = {who3_60156}; invoke(t126998, NM(1063), SITE(86097), t126999, uint32_t(1)); }); }) : who3_60156), from3_60158}; invoke(t126996, NM(1064), SITE(86100), t126997, uint32_t(2)); }); });
(void)({ const Value t127002 = ({ 0.0; undefined; }); set(a2_60162, NM(58), t127002, SITE(86101)); t127002; });
(void)({ const Value t127003 = a2_60162; const Value t127005 = get(t127003, NM(7), SITE(86102)); const double t127006 = (num(t127005) - ((num(get(a2_60162, NM(145), SITE(86103))) * num(i_60161)) * num(gap3_60159))); set(t127003, NM(7), Value(t127006), SITE(86104)); t127006; });
return a2_60162;
}
// function 45032
static Sleeper g9401(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_60415 = c.fn->held_()[0]; const Value S37_60414 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t128830 = c2_60415; ({ const Value t128831[] = {add(element(get(S37_60414, NM(348), SITE(87399)), 1.0), Value(1.0)), get(G.Z_1493, NM(367), SITE(87400)), made(SHAPE(229), {Value(1.4)})}; invoke(t128830, NM(1062), SITE(87401), t128831, uint32_t(3)); }); })});
(void)({ const bool t128832 = true; set(c2_60415, NM(1070), Value(t128832), SITE(87402)); t128832; });
co_return undefined;
}
Value w9401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 46106
Value w9444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_60593 = c[0]; Value play_60594 = c[1]; Value spot6_60595 = c[2]; 
(void)({ const Value t129454 = life_60593; set(self, NM(1015), t129454, SITE(87903)); t129454; });
(void)({ const Value t129455 = play_60594; set(self, NM(1037), t129455, SITE(87904)); t129455; });
(void)({ const Value t129456 = spot6_60595; set(self, NM(975), t129456, SITE(87905)); t129456; });
(void)({ const Value t129461 = ({ const Value t129460 = ({ Value t129458; t129458 = ({ const Value t129459 = spot6_60595; if (t129459.none()) goto L129457; get(t129459, NM(7), SITE(87906)); }); L129457: t129458; }); !t129460.none() ? t129460 : Value(0.0); }); set(self, NM(7), t129461, SITE(87907)); t129461; });
(void)({ const Value t129466 = ({ const Value t129465 = ({ Value t129463; t129463 = ({ const Value t129464 = spot6_60595; if (t129464.none()) goto L129462; get(t129464, NM(139), SITE(87908)); }); L129462: t129463; }); !t129465.none() ? t129465 : get(G.Z2_1538, NM(142), SITE(87909)); }); set(self, NM(139), t129466, SITE(87910)); t129466; });
(void)({ const Value t129467 = Value(array()); set(self, NM(204), t129467, SITE(87911)); t129467; });
(void)({ const Value t129468 = Value(array()); set(self, NM(1532), t129468, SITE(87912)); t129468; });
(void)({ const double t129469 = 0.0; set(self, NM(153), Value(t129469), SITE(87913)); t129469; });
(void)({ const Value t129470 = Value(array()); set(self, NM(1431), t129470, SITE(87914)); t129470; });
return self;
}
// pet 46225
Value w9460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60635 = c[0]; Value owner_60636 = c[1]; Value t129648 = c[2]; if (t129648.undef()) t129648 = Value(object()); Value o_60637 = t129648; 
Value c2_60638 = element(G.COATS_1509, kind3_60635); Value a2_60639 = ({ const Value t129649 = self; ({ const Value t129650[] = {({ Obj* t129651 = object(10); t129651->put(NM(1087), kind3_60635); t129651->put(NM(194), (truthy(c2_60638) ? element(c2_60638, double(i32(({ Value t129653 = ({ const Value t129652 = self; invoke(t129652, NM(158), SITE(88049), nullptr, uint32_t(0)); }); (num(t129653) * num(lengthOf(c2_60638, SITE(88050)))); })) | i32(0.0))) : TX(57))); t129651->put(NM(912), element(G.MARKS2_1510, kind3_60635)); t129651->put(NM(164), ({ const Value t129654 = self; ({ const Value t129655[] = {Value(0.92), Value(1.08)}; invoke(t129654, NM(146), SITE(88051), t129655, uint32_t(2)); }); })); t129651->put(NM(1098), owner_60636); t129651->put(NM(1069), ({ const Value t129656 = get(o_60637, NM(1069), SITE(88052)); !t129656.none() ? t129656 : Value(!!truthy(owner_60636)); })); t129651->put(NM(1080), (truthy(owner_60636) ? ({ const Value t129657 = self; ({ const Value t129658[] = {Value(0.8), Value(1.15)}; invoke(t129657, NM(146), SITE(88053), t129658, uint32_t(2)); }); }) : Value(0.0))); t129651->put(NM(1045), Value(1.25)); t129651->put(NM(911), Value(!!truthy(get(o_60637, NM(194), SITE(88054))))); copyInto(t129651, o_60637); Value{t129651}; }), ({ const Value t129660 = get(o_60637, NM(7), SITE(88055)); !t129660.none() ? t129660 : (truthy(owner_60636) ? Value(({ Value t129659 = get(owner_60636, NM(7), SITE(88056)); (num(t129659) - (num(get(owner_60636, NM(145), SITE(88057))) * 0.9)); })) : get(self, NM(7), SITE(88058))); }), ({ const Value t129662 = get(o_60637, NM(139), SITE(88059)); !t129662.none() ? t129662 : (truthy(owner_60636) ? ({ const Value t129661[] = {Value(10.0), Value((num(get(owner_60636, NM(139), SITE(88060))) - 0.12))}; call(G.max8_1531, undefined, t129661, uint32_t(2)); }) : get(self, NM(139), SITE(88061))); })}; invoke(t129649, NM(477), SITE(88062), t129650, uint32_t(3)); }); });
(void)({ const Value t129664 = a2_60639; Value t129663 = get(t129664, NM(194), SITE(88063)); if (!truthy(t129663)) { t129663 = (truthy(c2_60638) ? element(c2_60638, 0.0) : TX(57)); set(t129664, NM(194), t129663, SITE(88064)); } t129663; });
if (truthy(owner_60636)) {
(void)({ const Value t129665 = get(owner_60636, NM(145), SITE(88065)); set(a2_60639, NM(145), t129665, SITE(88066)); t129665; });
}
return a2_60639;
}
// quiet 46590
Value w9516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t130210 = ({ const Value t130209 = self; invoke(t130209, NM(2336), SITE(88616), nullptr, uint32_t(0)); }); less(t130210, get(self, NM(109), SITE(88617)), 0); }) && less(({ const Value t130211 = self; invoke(t130211, NM(1317), SITE(88618), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// parasol 47124
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value K_61245 = c[0]; Value a2_61246 = c[1]; Value x_61247 = c[2]; Value y_61248 = c[3]; Value m3_61249 = c[4]; Value t_61250 = c[5]; Value line9_61251 = c[6]; 
Value P15_61252 = ({ const Value t131096[] = {K_61245, a2_61246, x_61247, y_61248, m3_61249, line9_61251}; call(G.pen2_1554, undefined, t131096, uint32_t(6)); });
(void)({ const Value t131097 = P15_61252; ({ const Value t131098[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t131099[] = {TX(7045)}; call(t_61250, undefined, t131099, uint32_t(1)); })}; invoke(t131097, NM(49), SITE(89293), t131098, uint32_t(2)); }); });
(void)({ const Value t131100 = P15_61252; ({ const Value t131101[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t131102[] = {({ const Value t131103 = get(a2_61246, NM(171), SITE(89294)); truthy(t131103) ? t131103 : TX(1161); })}; call(t_61250, undefined, t131102, uint32_t(1)); })}; invoke(t131100, NM(307), SITE(89295), t131101, uint32_t(2)); }); });
return undefined;
}
// bin 47149
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value K_61320 = c[0]; Value a2_61321 = c[1]; Value x_61322 = c[2]; Value y_61323 = c[3]; Value m3_61324 = c[4]; Value t_61325 = c[5]; Value line9_61326 = c[6]; 
Value P15_61327 = ({ const Value t131155[] = {K_61320, a2_61321, x_61322, y_61323, m3_61324, line9_61326}; call(G.pen2_1554, undefined, t131155, uint32_t(6)); });
if (truthy(get(a2_61321, NM(1086), SITE(89315)))) {
(void)({ const Value t131156 = P15_61327; ({ const Value t131157[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t131158[] = {TX(7049)}; call(t_61325, undefined, t131158, uint32_t(1)); })}; invoke(t131156, NM(113), SITE(89316), t131157, uint32_t(5)); }); });
} else {
{
(void)({ const Value t131159 = P15_61327; ({ const Value t131160[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t131161[] = {TX(7049)}; call(t_61325, undefined, t131161, uint32_t(1)); })}; invoke(t131159, NM(113), SITE(89317), t131160, uint32_t(5)); }); });
(void)({ const Value t131162 = P15_61327; ({ const Value t131163[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t131164[] = {TX(7050)}; call(t_61325, undefined, t131164, uint32_t(1)); })}; invoke(t131162, NM(113), SITE(89318), t131163, uint32_t(5)); }); });
}
}
return undefined;
}
// ice 47389
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value K_61589 = c[0]; Value a2_61590 = c[1]; Value x_61591 = c[2]; Value y_61592 = c[3]; Value m3_61593 = c[4]; 
return ({ const Value t131584 = ({ const Value t131583[] = {K_61589, a2_61590, x_61591, y_61592, m3_61593}; call(G.pen2_1554, undefined, t131583, uint32_t(5)); }); ({ const Value t131585[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t131586 = K_61589; ({ const Value t131587[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t131586, NM(263), SITE(89544), t131587, uint32_t(2)); }); }), Value(false)}; invoke(t131584, NM(113), SITE(89545), t131585, uint32_t(6)); }); });
}
// net 48953
Value w9724(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1848;
}
// h4 49157
Value w9815(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_61926 = c.fn->held_()[0]; const Value i_61932 = c.fn->held_()[1];  Value e_61946 = c[0]; 
return ({ const Value t132679 = self; ({ const Value t132680[] = {add(e_61946, Value((less(side7_61926, Value(0.0), 0) ? 20.0 : 0.0))), i_61932}; invoke(t132679, NM(203), SITE(90491), t132680, uint32_t(2)); }); });
}
// function 49347
Value w9863(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62019 = num(c.fn->held_()[0]); const Value far7_62029 = c.fn->held_()[1]; const Value near13_62028 = c.fn->held_()[2]; const Value someLane_62033 = c.fn->held_()[3]; const Value on13_62045 = c.fn->held_()[4]; const Value j_62015 = c.fn->held_()[5]; const Value pit3_62034 = c.fn->held_()[6]; const Value w_62017 = c.fn->held_()[7]; const Value free4_62027 = c.fn->held_()[8]; const Value N8_62020 = c.fn->held_()[9];  Value h4_62177 = c[0]; 
double X_62178 = (S03_62019 + ({ Value t133103 = ({ const Value t133102[] = {Value(0.0)}; call(h4_62177, undefined, t133102, uint32_t(1)); }); (num(t133103) * G.CELL7_1594); })); bool side7_62179 = less(({ const Value t133104[] = {Value(1.0)}; call(h4_62177, undefined, t133104, uint32_t(1)); }), Value(0.36), 0); double o_62180 = (side7_62179 ? (less(({ const Value t133105[] = {Value(2.0)}; call(h4_62177, undefined, t133105, uint32_t(1)); }), Value(0.5), 0) ? (f9841(Value(X_62178), w_62017) - 0.75) : (f9840(Value(X_62178), w_62017) + 0.62)) : ({ double t133111 = f9847(Value(X_62178), ({ const Value t133106[] = {Value(2.0)}; call(h4_62177, undefined, t133106, uint32_t(1)); }), w_62017); (t133111 + ({ double t133110 = ({ double t133108 = (less(({ const Value t133107[] = {Value(3.0)}; call(h4_62177, undefined, t133107, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133108 * G.TRACK_289); }); (t133110 * (0.92 + (0.16 * num(({ const Value t133109[] = {Value(4.0)}; call(h4_62177, undefined, t133109, uint32_t(1)); }))))); })); })); Value n3_62181 = add(Value(1.0), ({ const Value t133112[] = {Value((3.3 * Jpow(num(({ const Value t133113[] = {Value(5.0)}; call(h4_62177, undefined, t133113, uint32_t(1)); })), 1.3)))}; call(G.floor4_1599, undefined, t133112, uint32_t(1)); }));
if (!truthy(f9854(Value((X_62178 - 4.0)), Value((X_62178 + 9.0)), free4_62027, N8_62020))) {
return undefined;
}
double at15_62182 = X_62178;
{ Box* e_62183 = box(Value(0.0));
for (bool t133114 = false;; t133114 = true) { if (t133114) { e_62183 = box(e_62183->v); (e_62183->v = Value((num(e_62183->v) + 1.0)));
 } if (!less(e_62183->v, n3_62181, 0)) break;
{
Value g_62184 = Value(function(w9864, "g", 1, {j_62015, Value(reinterpret_cast<uint64_t>(e_62183), 0), h4_62177, self}, 2)); double r_62185 = ((truthy(e_62183->v) ? (0.15 + (0.17 * num(({ const Value t133115[] = {Value(0.0)}; call(g_62184, undefined, t133115, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t133116[] = {Value(0.0)}; call(g_62184, undefined, t133116, uint32_t(1)); }))))) * (side7_62179 ? 1.15 : 1.0)); double long4_62186 = (1.05 + (0.75 * num(({ const Value t133117[] = {Value(1.0)}; call(g_62184, undefined, t133117, uint32_t(1)); }))));
if (truthy(e_62183->v)) {
(void)(at15_62182 = ({ double t133119 = at15_62182; (t133119 + ((0.55 + (r_62185 * long4_62186)) + (1.0 * num(({ const Value t133118[] = {Value(2.0)}; call(g_62184, undefined, t133118, uint32_t(1)); }))))); }));
}
(void)({ const Value t133120[] = {Value(0.0), Value(at15_62182), Value((o_62180 + (truthy(e_62183->v) ? ((num(({ const Value t133121[] = {Value(3.0)}; call(g_62184, undefined, t133121, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f9851(g_62184, r_62185, long4_62186), made(SHAPE(1579), {Value(((0.04 + (0.11 * r_62185)) + (0.02 * num(({ const Value t133122[] = {Value(4.0)}; call(g_62184, undefined, t133122, uint32_t(1)); }))))), ({ const Value t133123[] = {Value(((r_62185 - 0.24) * 3.2))}; call(G.clamp4_256, undefined, t133123, uint32_t(1)); }), ({ double t133124 = ((num(j_62015) * 16.0) + 8.0); add(Value(t133124), e_62183->v); })})}; call(pit3_62034, undefined, t133120, uint32_t(5)); });
(void)(at15_62182 = (at15_62182 + (r_62185 * long4_62186)));
}
} }
return undefined;
}
// function 50029
Value w9939(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62706 = c.fn->held_()[0]; const Value ph_62703 = c.fn->held_()[1]; const Value C6_62707 = c.fn->held_()[2]; const Value P15_62705 = c.fn->held_()[3]; const double turn6_62708 = num(c.fn->held_()[4]); const Value W9_62701 = c.fn->held_()[5];  Value x_62710 = c[0]; Value y_62711 = c[1]; 
Value m3_62712 = ({ const Value t133948[] = {add(Value((num(x_62710) * 0.4)), s2_62706), Value(({ double t133949 = (num(y_62711) * 0.4); (t133949 + (num(ph_62703) * 0.01)); }))}; call(G.fb_1632, undefined, t133948, uint32_t(2)); }); Value f3_62713 = ({ const Value t133950[] = {Value((num(x_62710) * 1.3)), add(Value((num(y_62711) * 1.3)), s2_62706)}; call(G.fb_1632, undefined, t133950, uint32_t(2)); }); Value f22_62714 = ({ const Value t133951[] = {Value((num(x_62710) * 3.2)), add(Value((num(y_62711) * 3.2)), s2_62706)}; call(G.fb_1632, undefined, t133951, uint32_t(2)); });
Value X_62715 = add(x_62710, Value((0.03 * num(m3_62712)))); Value Y_62716 = add(y_62711, Value((0.015 * num(f3_62713))));
for (Walk t133952(C6_62707); t133952.next();) { const Value t133953 = listOf(t133952.now()); Value cx_62720 = element(t133953, 0.0); Value cy_62721 = element(t133953, 1.0); Value k_62722 = element(t133953, 2.0);
{
double dx_62723 = (num(X_62715) - num(cx_62720)); double dy_62724 = ((num(Y_62716) - num(cy_62721)) * 1.1); double d2_62725 = (((dx_62723 * dx_62723) + (dy_62724 * dy_62724)) / (((num(P15_62705) * num(P15_62705)) * 0.1) * num(k_62722)));
if ((d2_62725 < 6.0)) {
{
double a2_62726 = (((-turn6_62708) * num(k_62722)) * std::exp((-d2_62725))); double ca_62727 = std::cos(a2_62726); double sa_62728 = std::sin(a2_62726);
(void)(X_62715 = Value((num(add(cx_62720, Value((dx_62723 * ca_62727)))) - (dy_62724 * sa_62728))));
(void)(Y_62716 = add(cy_62721, Value((((dx_62723 * sa_62728) + (dy_62724 * ca_62727)) / 1.1))));
}
}
}
}
Value e_62717 = ({ const Value t133954[] = {Value(({ double t133955 = Jmin(num(x_62710), (num(W9_62701) - num(x_62710))); (t133955 / (num(W9_62701) * 0.2)); }))}; call(G.clamp4_256, undefined, t133954, uint32_t(1)); }); double d_62718 = ({ double t133958 = ({ double t133957 = (({ double t133956 = (0.54 + (0.05 * num(m3_62712))); (t133956 - num(Y_62716)); }) * 5.0); (t133957 + (0.35 * num(f3_62713))); }); (t133958 + (0.2 * num(f22_62714))); }); double b_62719 = ({ double t133959 = (0.2 + (0.08 * num(m3_62712))); (t133959 + (0.03 * num(f3_62713))); });
(void)(G.A_1634 = Value(({ double t133966 = ({ double t133964 = ({ Value t133962 = ({ const Value t133960[] = {Value(d_62718), Value((-0.1)), Value(0.6)}; call(G.ease_259, undefined, t133960, uint32_t(3)); }); (num(t133962) * num(({ const Value t133961[] = {y_62711, Value((b_62719 - 0.07)), Value((b_62719 + 0.09))}; call(G.ease_259, undefined, t133961, uint32_t(3)); }))); }); (t133964 * num(({ const Value t133963[] = {e_62717}; call(G.S5_1623, undefined, t133963, uint32_t(1)); }))); }); (t133966 * num(({ const Value t133965[] = {Value((0.95 + (0.5 * num(m3_62712))))}; call(G.clamp4_256, undefined, t133965, uint32_t(1)); }))); })));
(void)(G.H2_1635 = Value(({ double t133970 = ({ double t133968 = (0.1 * num(({ const Value t133967[] = {Value(d_62718), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t133967, uint32_t(3)); }))); (t133968 + (0.02 * num(f3_62713))); }); (t133970 + (0.012 * num(({ const Value t133969[] = {Value((num(x_62710) * 0.8)), Value((num(y_62711) * 0.8))}; call(G.wo_1633, undefined, t133969, uint32_t(2)); })))); })));
(void)(G.O_1636 = ({ const Value t133971[] = {Value(({ double t133973 = (0.62 - (1.0 * (num(y_62711) - 0.2))); (t133973 + (0.22 * num(({ const Value t133972[] = {Value(d_62718), Value(0.5), Value(2.4)}; call(G.ease_259, undefined, t133972, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t133971, uint32_t(1)); }));
return undefined;
}
// blend_ 50826
Value w9989(const Call& c) { (void)c;   const Value world_63085 = c.fn->held_()[0]; const Value s2_63086 = c.fn->held_()[1];  Value k_63094 = c[0]; 
return ({ const Value t134455 = world_63085; ({ const Value t134456[] = {s2_63086, Value(function(w9990, "", 1, {k_63094}, 2))}; invoke(t134455, NM(329), SITE(91010), t134456, uint32_t(2)); }); });
}
// eye 51751
Value w10032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(577), SITE(91822)), TX(7092)) ? ({ Value t135255 = ({ const Value t135253[] = {get(self, NM(1173), SITE(91820)), Value(G.EYE3_1724), Value((G.EYE3_1724 + 20.0))}; call(G.ease_259, undefined, t135253, uint32_t(3)); }); (num(t135255) * (1.0 - num(({ const Value t135254[] = {get(self, NM(1173), SITE(91821)), Value((G.EYE3_1724 + 170.0)), Value((G.EYE3_1724 + 185.0))}; call(G.ease_259, undefined, t135254, uint32_t(3)); })))); }) : 0.0));
}
// glass 53404
Value w10165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_64055 = c[0]; 
Value key7_64056 = (truthy(get(o_64055, NM(1433), SITE(93764))) ? add(TX(244), get(o_64055, NM(164), SITE(93761))) : ({ Value t137590 = get(o_64055, NM(164), SITE(93762)); add(t137590, ({ const Value t137589 = get(o_64055, NM(727), SITE(93763)); truthy(t137589) ? t137589 : TX(2); })); }));
Value g_64057 = ({ const Value t137591 = G.GLASS5_1753; ({ const Value t137592[] = {key7_64056}; invoke(t137591, NM(197), SITE(93765), t137592, uint32_t(1)); }); });
if (({ Value t137593 = g_64057; !equal(t137593, ({ 0.0; undefined; })); })) {
return g_64057;
}
(void)(g_64057 = null);
if (truthy(get(o_64055, NM(1433), SITE(93766)))) {
{
Value a2_64058 = ({ Value t137594 = G.ART_971; element(t137594, get(o_64055, NM(164), SITE(93767))); });
if (truthy(a2_64058)) {
{
double mid5_64059 = (num(({ Value t137595 = get(a2_64058, NM(716), SITE(93768)); add(t137595, get(a2_64058, NM(665), SITE(93769))); })) / 2.0); Value P15_64060 = Value(array());
for (Walk t137596(({ const Value t137597 = Value(array()); ({ const Value t137598[] = {({ const Value t137599 = get(a2_64058, NM(296), SITE(93770)); truthy(t137599) ? t137599 : Value(array()); })}; invoke(t137597, NM(413), SITE(93771), t137598, uint32_t(1)); }); })); t137596.next();) { Value t_64061 = t137596.now();
(void)({ const Value t137600 = P15_64060; ({ const Value t137601[] = {({ const Value t137604 = ({ const Value t137602 = t_64061; ({ const Value t137603[] = {regex(TX(335), "g")}; invoke(t137602, NM(598), SITE(93772), t137603, uint32_t(1)); }); }); ({ const Value t137605[] = {Value(function(w10166, "", 1, {}, 2))}; invoke(t137604, NM(16), SITE(93773), t137605, uint32_t(1)); }); })}; invoke(t137600, NM(2), SITE(93774), t137601, uint32_t(1)); }); });
}
(void)(g_64057 = made(SHAPE(1624), {f1857(P15_64060, Value(mid5_64059)), listed({Value((num(get(get(a2_64058, NM(746), SITE(93775)), NM(7), SITE(93776))) - mid5_64059)), Value((num(get(get(a2_64058, NM(746), SITE(93777)), NM(8), SITE(93778))) - 0.12))}), listed({Value(((num(get(a2_64058, NM(716), SITE(93779))) - mid5_64059) - 0.12))})}));
}
}
}
} else {
{
Value q2_64064 = ({ Value t137606 = get(o_64055, NM(164), SITE(93780)); f704(t137606, get(o_64055, NM(727), SITE(93781))); }); Value F7_64065 = ({ Value t137608; t137608 = ({ const Value t137609 = q2_64064; if (t137609.none()) goto L137607; get(t137609, NM(387), SITE(93782)); }); L137607: t137608; }); Value last4_64066 = ({ Value t137611; t137611 = ({ Value t137613 = ({ const Value t137612 = q2_64064; if (t137612.none()) goto L137610; get(t137612, NM(715), SITE(93783)); }); element(t137613, (num(lengthOf(get(q2_64064, NM(715), SITE(93784)), SITE(93785))) - 1.0)); }); L137610: t137611; });
if (truthy(F7_64065)) {
{
Value P15_64067 = Value(array());
Value x_64068 = Value(0.0); Value y_64069 = Value(0.0);
for (Walk t137614(({ const Value t137617 = ({ const Value t137616 = get(F7_64065, NM(2749), SITE(93786)); truthy(t137616) ? t137616 : TX(2); }); ({ const Value t137618[] = {regex(TX(6926), "g")}; invoke(t137617, NM(2342), SITE(93787), t137618, uint32_t(1)); }); })); t137614.next();) { const Value t137615 = listOf(t137614.now()); Value k_64071 = element(t137615, 1.0); Value n3_64072 = element(t137615, 2.0);
{
Value v_64073 = ({ const Value t137622 = ({ const Value t137621 = ({ const Value t137619 = n3_64072; ({ const Value t137620[] = {regex(TX(7123), "g")}; invoke(t137619, NM(598), SITE(93788), t137620, uint32_t(1)); }); }); truthy(t137621) ? t137621 : Value(array()); }); ({ const Value t137623[] = {global(NM(597), SITE(93789))}; invoke(t137622, NM(16), SITE(93790), t137623, uint32_t(1)); }); });
if (equal(k_64071, TX(260))) {
(void)({ const Value t137624 = P15_64067; ({ const Value t137625[] = {Value(array())}; invoke(t137624, NM(2), SITE(93791), t137625, uint32_t(1)); }); });
}
if (equal(k_64071, TX(1970))) {
(void)(x_64068 = element(v_64073, 0.0));
} else {
if (equal(k_64071, TX(1709))) {
(void)(y_64069 = element(v_64073, 0.0));
} else {
{
(void)(x_64068 = element(v_64073, (num(lengthOf(v_64073, SITE(93792))) - 2.0)));
(void)(y_64069 = element(v_64073, (num(lengthOf(v_64073, SITE(93793))) - 1.0)));
}
}
}
(void)({ Value t137627; t137627 = ({ const Value t137628 = element(P15_64067, (num(lengthOf(P15_64067, SITE(93794))) - 1.0)); if (t137628.none()) goto L137626; ({ const Value t137629[] = {listed({x_64068, y_64069})}; invoke(t137628, NM(2), SITE(93795), t137629, uint32_t(1)); }); }); L137626: t137627; });
}
}
Value off3_64070 = (!equal(last4_64066, F7_64065) ? element(get(F7_64065, NM(463), SITE(93796)), 0.0) : Value(0.0));
(void)(g_64057 = made(SHAPE(1624), {f1857(P15_64067, get(q2_64064, NM(620), SITE(93797))), ({ const Value t137631 = get(last4_64066, NM(665), SITE(93798)); !truthy(t137631) ? t137631 : listed({Value(({ Value t137630 = add(element(get(last4_64066, NM(665), SITE(93799)), 0.0), off3_64070); (num(t137630) - num(get(q2_64064, NM(620), SITE(93800)))); })), Value((num(element(get(last4_64066, NM(665), SITE(93801)), 1.0)) - 0.12))}); }), listed({Value((({ Value t137632 = get(F7_64065, NM(716), SITE(93802)); (num(t137632) - num(get(q2_64064, NM(620), SITE(93803)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t137633 = G.GLASS5_1753; ({ const Value t137634[] = {key7_64056, g_64057}; invoke(t137633, NM(200), SITE(93804), t137634, uint32_t(2)); }); });
return g_64057;
}
// bears 55696
Value w10380(const Call& c) { (void)c;     Value R5_65374 = c[0]; 
return (truthy(get(R5_65374, NM(1309), SITE(95658))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R5_65374, NM(509), SITE(95657))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R5_65374, NM(1462), SITE(95656))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R5_65374, NM(1448), SITE(95655))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// hex3 56689
Value w10418(const Call& c) { (void)c;     Value s2_65630 = c[0]; 
return ({ const Value t140728 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t140729[] = {Value(function(w10419, "", 1, {s2_65630}, 2))}; invoke(t140728, NM(16), SITE(96016), t140729, uint32_t(1)); }); });
}
// curve2 56750
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value X_65681 = c[0]; Value Y_65682 = c[1]; Value x_65683 = c[2]; 
Value i_65684 = ({ const Value t140803[] = {X_65681, x_65683, G.W4_1911}; call(G.near4_1910, undefined, t140803, uint32_t(3)); }); Value n3_65685 = lengthOf(element(Y_65682, 0.0), SITE(96021)); Value out10_65686 = ({ const Value t140805 = ({ const Value t140804[] = {n3_65685}; construct(global(NM(175), SITE(96022)), t140804, uint32_t(1)); }); ({ const Value t140806[] = {Value(0.0)}; invoke(t140805, NM(182), SITE(96023), t140806, uint32_t(1)); }); });
{ double k_65687 = 0.0;
for (; (k_65687 < 4.0); (k_65687 = (k_65687 + 1.0))) {
{
Value w_65688 = ({ Value t140808 = G.W4_1911; element(t140808, k_65687); }); double j_65689 = ({ double t140809 = (num(i_65684) - 1.0); (t140809 + k_65687); });
if (truthy(w_65688)) {
{ double e_65690 = 0.0;
for (; less(Value(e_65690), n3_65685, 0); (e_65690 = (e_65690 + 1.0))) {
(void)({ const Value t140811 = out10_65686; const Value t140812 = Value(e_65690); const Value t140813 = element(t140811, t140812); const Value t140814 = add(t140813, Value((num(w_65688) * num(({ Value t140815 = element(Y_65682, j_65689); element(t140815, e_65690); }))))); put(t140811, t140812, t140814); t140814; });
} }
}
}
} }
return out10_65686;
}
// halfOf2 57291
Value w10457(const Call& c) { (void)c;     Value sky2_65771 = c[0]; 
return Value((-std::sin(num(get(get(sky2_65771, NM(292), SITE(96102)), NM(1660), SITE(96103))))));
}
// function 65681
Value w10825(const Call& c) { (void)c;      
return Value(0.0);
}
// function 65685
Value w10828(const Call& c) { (void)c;   const Value dx_67788 = c.fn->held_()[0];  Value __67789 = c[0]; Value k_67790 = c[1]; Value a2_67791 = c[2]; 
Value n3_67792 = ({ const Value t145677 = ({ const Value t145676 = ({ const Value t145674 = a2_67791; ({ const Value t145675[] = {regex(TX(6925), "g")}; invoke(t145674, NM(598), SITE(98999), t145675, uint32_t(1)); }); }); truthy(t145676) ? t145676 : Value(array()); }); ({ const Value t145678[] = {global(NM(597), SITE(99000))}; invoke(t145677, NM(16), SITE(99001), t145678, uint32_t(1)); }); });
(void)({ const Value t145679 = n3_67792; ({ const Value t145680[] = {Value(function(w10829, "", 2, {k_67790, dx_67788, n3_67792}, 2))}; invoke(t145679, NM(21), SITE(99002), t145680, uint32_t(1)); }); });
return add(k_67790, ({ const Value t145681 = n3_67792; ({ const Value t145682[] = {TX(231)}; invoke(t145681, NM(17), SITE(99003), t145682, uint32_t(1)); }); }));
}
// function 66871
Value w10923(const Call& c) { (void)c;     Value a2_68322 = c[0]; 
return listed({listed({a2_68322, Value(0.0)}), listed({a2_68322, Value(6.0)})});
}
// r 67478
Value f10990(double n3_68696, Value i_68686) { Globals& G = *now_; 
return ({ const Value t148305[] = {get(i_68686, NM(137), SITE(100665)), Value(n3_68696)}; call(G.hash_260, undefined, t148305, uint32_t(2)); });
}
// night 68424
Value w11070(const Call& c) { (void)c;     Value e_69019 = c[0]; 
return Value(less(get(e_69019, NM(224), SITE(100916)), Value(0.75), 1));
}
// natbridge 69698
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value K_69396 = c[0]; Value i_69397 = c[1]; Value T5_69398 = c[2]; 
Value m3_69399 = get(T5_69398, NM(265), SITE(101301)); Value P15_69400 = ({ const Value t149513[] = {K_69396, T5_69398, made(SHAPE(1332), {({ const Value t149514 = K_69396; ({ const Value t149515[] = {Value(0.8), m3_69399}; invoke(t149514, NM(34), SITE(101302), t149515, uint32_t(2)); }); }), Value((less(({ const Value t149516 = T5_69398; ({ const Value t149517[] = {Value(1.0)}; invoke(t149516, NM(158), SITE(101303), t149517, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149513, uint32_t(3)); }); Value c2_69401 = get(K_69396, NM(160), SITE(101304)); Value out10_69402 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_69403 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_69404 = ({ const Value t149518[] = {K_69396}; call(G.dusk2_2192, undefined, t149518, uint32_t(1)); });
(void)({ const Value t149519 = c2_69401; invoke(t149519, NM(180), SITE(101305), nullptr, uint32_t(0)); });
(void)({ const Value t149520 = out10_69402; ({ const Value t149521[] = {Value(function(w11161, "", 2, {c2_69401, P15_69400}, 2))}; invoke(t149520, NM(21), SITE(101306), t149521, uint32_t(1)); }); });
(void)({ const Value t149522 = hole5_69403; ({ const Value t149523[] = {Value(function(w11162, "", 1, {c2_69401, P15_69400}, 2))}; invoke(t149522, NM(21), SITE(101307), t149523, uint32_t(1)); }); });
(void)({ const Value t149524 = c2_69401; invoke(t149524, NM(185), SITE(101308), nullptr, uint32_t(0)); });
(void)({ const Value t149529 = ({ const Value t149525 = P15_69400; ({ const Value t149526[] = {({ const Value t149527 = K_69396; ({ const Value t149528[] = {G.RED10_2319, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_69404)))}; invoke(t149527, NM(264), SITE(101309), t149528, uint32_t(3)); }); })}; invoke(t149525, NM(194), SITE(101310), t149526, uint32_t(1)); }); }); set(c2_69401, NM(27), t149529, SITE(101311)); t149529; });
(void)({ const Value t149530 = c2_69401; invoke(t149530, NM(182), SITE(101312), nullptr, uint32_t(0)); });
(void)({ const double t149531 = 0.9; set(c2_69401, NM(183), Value(t149531), SITE(101313)); t149531; });
(void)({ const Value t149532 = c2_69401; invoke(t149532, NM(184), SITE(101314), nullptr, uint32_t(0)); });
(void)({ const Value t149533 = c2_69401; invoke(t149533, NM(35), SITE(101315), nullptr, uint32_t(0)); });
(void)({ const Value t149534 = c2_69401; invoke(t149534, NM(317), SITE(101316), nullptr, uint32_t(0)); });
{ double e_69408 = 0.0;
for (; (e_69408 < 7.0); (e_69408 = (e_69408 + 1.0))) {
{
double b_69409 = ((-4.0) + (e_69408 * 7.4));
(void)({ const Value t149536 = P15_69400; ({ const Value t149537[] = {listed({listed({Value((-106.0)), Value(b_69409)}), listed({Value((-40.0)), Value((b_69409 + 1.5))}), listed({Value(30.0), Value((b_69409 + 0.6))}), listed({Value(108.0), Value((b_69409 + 2.0))}), listed({Value(108.0), Value((b_69409 + 4.2))}), listed({Value(20.0), Value((b_69409 + 3.0))}), listed({Value((-50.0)), Value((b_69409 + 3.6))}), listed({Value((-106.0)), Value((b_69409 + 2.0))})}), ({ const Value t149538 = K_69396; ({ const Value t149539[] = {({ const Value t149540 = get(K_69396, NM(192), SITE(101317)); ({ const Value t149541[] = {(truthy(double(i32(e_69408) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t149540, NM(297), SITE(101318), t149541, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_69396, NM(192), SITE(101319)), NM(293), SITE(101320)))))))}; invoke(t149538, NM(263), SITE(101321), t149539, uint32_t(2)); }); }), Value(false)}; invoke(t149536, NM(275), SITE(101322), t149537, uint32_t(3)); }); });
}
} }
(void)({ const Value t149542 = P15_69400; ({ const Value t149543[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t149542, NM(280), SITE(101323), t149543, uint32_t(2)); }); });
(void)({ const Value t149544 = c2_69401; invoke(t149544, NM(40), SITE(101324), nullptr, uint32_t(0)); });
(void)({ const Value t149545 = P15_69400; ({ const Value t149546[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t149547 = K_69396; ({ const Value t149548[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t149547, NM(310), SITE(101325), t149548, uint32_t(2)); }); }), Value(false)}; invoke(t149545, NM(275), SITE(101326), t149546, uint32_t(3)); }); });
(void)({ const Value t149549 = P15_69400; ({ const Value t149550[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t149551 = K_69396; ({ const Value t149552[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t149551, NM(310), SITE(101327), t149552, uint32_t(2)); }); }), Value(false)}; invoke(t149549, NM(275), SITE(101328), t149550, uint32_t(3)); }); });
{ double e_69410 = 0.0;
for (; (e_69410 < 5.0); (e_69410 = (e_69410 + 1.0))) {
(void)({ const Value t149554 = P15_69400; ({ const Value t149555[] = {Value(({ double t149557 = ((-34.0) + (e_69410 * 17.0)); (t149557 + (5.0 * num(({ const Value t149556[] = {get(i_69397, NM(137), SITE(101329)), Value(e_69410)}; call(G.hash_260, undefined, t149556, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t149558[] = {get(i_69397, NM(137), SITE(101330)), Value(e_69410), Value(1.0)}; call(G.hash_260, undefined, t149558, uint32_t(3)); }))))), TX(91), Value(e_69410)}; invoke(t149554, NM(291), SITE(101331), t149555, uint32_t(5)); }); });
} }
return undefined;
}
// function 70527
Value w11234(const Call& c) { (void)c;     Value a2_69878 = c[0]; 
return listed({listed({Value((num(a2_69878) - 18.0)), Value((53.0 - ((num(a2_69878) - 10.0) * 0.3)))}), listed({a2_69878, Value((-6.0))})});
}
// R5 71732
Value f11376(Value l_70660) { 
return ({ const Value t152915 = l_70660; ({ const Value t152916[] = {Value(function(w11377, "", 1, {}, 2))}; invoke(t152915, NM(16), SITE(103415), t152916, uint32_t(1)); }); });
}
// guardpost 71739
Value w11378(const Call& c) { Globals& G = *now_; (void)c;     Value K_70663 = c[0]; Value q2_70664 = c[1]; Value T5_70665 = c[2]; 
Value P15_70666 = f139(K_70663, T5_70665, undefined);
(void)({ const Value t152920 = P15_70666; ({ const Value t152921[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t152920, NM(113), SITE(103416), t152921, uint32_t(5)); }); });
(void)({ const Value t152922 = P15_70666; ({ const Value t152923[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t152922, NM(113), SITE(103417), t152923, uint32_t(5)); }); });
(void)({ const Value t152924 = P15_70666; ({ const Value t152925[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_70664, NM(141), SITE(103418)), made(SHAPE(455), {Value(1.0)})}; invoke(t152924, NM(284), SITE(103419), t152925, uint32_t(10)); }); });
(void)({ const Value t152926 = P15_70666; ({ const Value t152927[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_70666, NM(269), SITE(103420)), Value(2.0)}; invoke(t152926, NM(276), SITE(103421), t152927, uint32_t(3)); }); });
{ double e_70668 = 0.0;
for (; (e_70668 < 7.0); (e_70668 = (e_70668 + 1.0))) {
(void)({ const Value t152929 = P15_70666; ({ const Value t152930[] = {Value((2.0 + (e_70668 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_70668) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t152929, NM(113), SITE(103422), t152930, uint32_t(6)); }); });
} }
Value l_70667 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_70669 = (-9.0);
for (; (a2_70669 <= (-2.0)); (void)(a2_70669 = (a2_70669 + 1.75))) {
(void)({ const Value t152932 = l_70667; ({ const Value t152933[] = {listed({listed({Value(a2_70669), Value(0.0)}), listed({Value(a2_70669), Value(2.2)}), listed({Value((a2_70669 - 0.3)), Value(2.5)})})}; invoke(t152932, NM(2), SITE(103423), t152933, uint32_t(1)); }); });
} }
(void)({ const Value t152934 = P15_70666; ({ const Value t152935[] = {l_70667, get(P15_70666, NM(269), SITE(103424)), Value(0.9)}; invoke(t152934, NM(276), SITE(103425), t152935, uint32_t(3)); }); });
(void)({ const Value t152936 = P15_70666; ({ const Value t152937[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t152936, NM(287), SITE(103426), t152937, uint32_t(4)); }); });
(void)({ const Value t152938[] = {K_70663, q2_70664, Value(1.7), made(SHAPE(1730), {Value(1.0), TX(8000), TX(8000), Value(1.0), TX(8001)})}; call(G.one4_2343, undefined, t152938, uint32_t(4)); });
return undefined;
}
// sh3 72244
Value f11441(Value q2_71076, double al_71077, Value K_71023, Value i_71024, Value L3_71031, Value d_71030) { if (missing(al_71077)) al_71077 = 1.0; 
return ({ const Value t153964 = K_71023; ({ const Value t153965[] = {({ const Value t153966 = K_71023; ({ const Value t153967[] = {({ const Value t153968 = K_71023; ({ const Value t153969[] = {({ const Value t153970 = K_71023; ({ const Value t153971[] = {get(i_71024, NM(139), SITE(104077)), ({ const Value t153972 = L3_71031; ({ const Value t153973[] = {q2_71076}; invoke(t153972, NM(297), SITE(104078), t153973, uint32_t(1)); }); })}; invoke(t153970, NM(313), SITE(104079), t153971, uint32_t(2)); }); }), get(L3_71031, NM(79), SITE(104080)), Value(0.1)}; invoke(t153968, NM(264), SITE(104081), t153969, uint32_t(3)); }); }), q2_71076, Value((0.35 + (0.65 * num(d_71030))))}; invoke(t153966, NM(264), SITE(104082), t153967, uint32_t(3)); }); }), Value(al_71077)}; invoke(t153964, NM(263), SITE(104083), t153965, uint32_t(2)); }); });
}
// function 73659
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71649 = c[0]; 
return ({ const Value t155122[] = {add(s2_71649, Value(60.0)), made(SHAPE(1773), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2401, undefined, t155122, uint32_t(2)); });
}
// parasol 73988
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value K_71780 = c[0]; Value P15_71781 = c[1]; Value x_71782 = c[2]; Value col_71783 = c[3]; 
(void)({ const Value t155316 = P15_71781; ({ const Value t155317[] = {listed({listed({listed({x_71782, Value(0.0)}), listed({x_71782, Value(2.2)})})}), get(K_71780, NM(269), SITE(104761)), Value(1.2)}; invoke(t155316, NM(276), SITE(104762), t155317, uint32_t(3)); }); });
(void)({ const Value t155318 = P15_71781; ({ const Value t155319[] = {listed({listed({Value((num(x_71782) - 1.2)), Value(1.9)}), listed({Value((num(x_71782) - 0.7)), Value(2.3)}), listed({x_71782, Value(2.45)}), listed({add(x_71782, Value(0.7)), Value(2.3)}), listed({add(x_71782, Value(1.2)), Value(1.9)})}), col_71783}; invoke(t155318, NM(275), SITE(104763), t155319, uint32_t(2)); }); });
(void)({ const Value t155320 = P15_71781; ({ const Value t155321[] = {listed({listed({Value((num(x_71782) - 0.4)), Value(1.92)}), listed({Value((num(x_71782) - 0.25)), Value(2.38)}), listed({x_71782, Value(2.45)}), listed({add(x_71782, Value(0.25)), Value(2.38)}), listed({add(x_71782, Value(0.4)), Value(1.92)})}), ({ const Value t155322 = K_71780; ({ const Value t155323[] = {G.WHITE11_2424, Value(0.55)}; invoke(t155322, NM(263), SITE(104764), t155323, uint32_t(2)); }); }), Value(false)}; invoke(t155320, NM(275), SITE(104765), t155321, uint32_t(3)); }); });
return undefined;
}
// wheel5 74579
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K_72238 = c[0]; Value P15_72239 = c[1]; Value x_72240 = c[2]; Value y_72241 = c[3]; Value r_72242 = c[4]; Value n3_72243 = c[5]; Value col_72244 = c[6]; 
Value t_72245 = ({ const Value t156531 = K_72238; ({ const Value t156532[] = {TX(8130), Value((num(({ const Value t156533[] = {get(get(K_72238, NM(151), SITE(105523)), NM(345), SITE(105524)), Value(0.8), Value(9.0)}; call(G.clamp4_256, undefined, t156533, uint32_t(3)); })) * 0.32))}; invoke(t156531, NM(391), SITE(105525), t156532, uint32_t(2)); }); }); Value l_72246 = Value(array());
{ double j_72247 = 0.0;
for (; less(Value(j_72247), n3_72243, 0); (j_72247 = (j_72247 + 1.0))) {
{
Value a2_72248 = add(t_72245, Value((({ double t156535 = j_72247; (t156535 * G.TAU38_2423); }) / num(n3_72243))));
(void)({ const Value t156536 = l_72246; ({ const Value t156537[] = {listed({listed({add(x_72240, Value(((std::cos(num(a2_72248)) * num(r_72242)) * 0.22))), add(y_72241, Value(((std::sin(num(a2_72248)) * num(r_72242)) * 0.24)))}), listed({add(x_72240, Value((std::cos(num(a2_72248)) * num(r_72242)))), add(y_72241, Value(((std::sin(num(a2_72248)) * num(r_72242)) * 1.06)))})})}; invoke(t156536, NM(2), SITE(105526), t156537, uint32_t(1)); }); });
}
} }
(void)({ const Value t156538 = P15_72239; ({ const Value t156539[] = {l_72246, col_72244, Value(Jmax(1.1, (((0.3 * num(get(P15_72239, NM(265), SITE(105527)))) * num(r_72242)) / 1.6)))}; invoke(t156538, NM(276), SITE(105528), t156539, uint32_t(3)); }); });
(void)({ const Value t156540 = get(K_72238, NM(160), SITE(105529)); invoke(t156540, NM(180), SITE(105530), nullptr, uint32_t(0)); });
(void)({ const Value t156541 = get(K_72238, NM(160), SITE(105531)); ({ const Value t156542[] = {({ const Value t156543 = P15_72239; ({ const Value t156544[] = {x_72240}; invoke(t156543, NM(114), SITE(105532), t156544, uint32_t(1)); }); }), ({ const Value t156545 = P15_72239; ({ const Value t156546[] = {y_72241}; invoke(t156545, NM(271), SITE(105533), t156546, uint32_t(1)); }); }), Value(({ double t156547 = (num(r_72242) * 0.72); (t156547 * num(get(P15_72239, NM(265), SITE(105534)))); })), Value(({ double t156548 = (num(r_72242) * 0.76); (t156548 * num(get(P15_72239, NM(265), SITE(105535)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t156541, NM(181), SITE(105536), t156542, uint32_t(7)); }); });
(void)({ const Value t156549 = get(K_72238, NM(160), SITE(105537)); invoke(t156549, NM(184), SITE(105538), nullptr, uint32_t(0)); });
return undefined;
}
// baobab 74661
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value K_72312 = c[0]; Value i_72313 = c[1]; Value T5_72314 = c[2]; 
if (!truthy(({ const Value t156688[] = {K_72312, i_72313, Value((-14.0)), Value(14.0)}; call(G.wide2_2457, undefined, t156688, uint32_t(4)); }))) {
return undefined;
}
Value P15_72315 = ({ const Value t156689[] = {K_72312, i_72313, T5_72314}; call(G.at6_2456, undefined, t156689, uint32_t(3)); }); double h4_72316 = (11.0 + (4.0 * num(({ const Value t156690 = T5_72314; ({ const Value t156691[] = {Value(1.0)}; invoke(t156690, NM(158), SITE(105629), t156691, uint32_t(1)); }); })))); double w_72317 = (2.1 + (0.8 * num(({ const Value t156692 = T5_72314; ({ const Value t156693[] = {Value(2.0)}; invoke(t156692, NM(158), SITE(105630), t156693, uint32_t(1)); }); })))); Value bark2_72318 = ({ const Value t156694 = T5_72314; ({ const Value t156695[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t156694, NM(270), SITE(105631), t156695, uint32_t(1)); }); }); Value ends4_72320 = Value(array());
(void)({ Value t156697; t156697 = ({ const Value t156698 = T5_72314; const Value t156699 = get(t156698, NM(341), SITE(105632)); if (t156699.none()) goto L156696; ({ const Value t156700[] = {({ const Value t156701 = P15_72315; ({ const Value t156702[] = {Value(0.0)}; invoke(t156701, NM(114), SITE(105633), t156702, uint32_t(1)); }); }), ({ const Value t156703 = P15_72315; ({ const Value t156704[] = {Value(0.0)}; invoke(t156703, NM(271), SITE(105634), t156704, uint32_t(1)); }); }), Value(4.0)}; call(t156699, t156698, t156700, uint32_t(3)); }); }); L156696: t156697; });
for (Walk t156705(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t156705.next();) { Value a2_72331 = t156705.now();
(void)f11702(((num(a2_72331) * w_72317) * 0.62), (h4_72316 * 0.56), a2_72331, ((h4_72316 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_72331))))), 0.62, 2.0, P15_72315, bark2_72318, T5_72314, ends4_72320);
}
(void)({ const Value t156706 = P15_72315; ({ const Value t156707[] = {listed({listed({Value(((-w_72317) * 1.3)), Value(0.0)}), listed({Value((-w_72317)), Value((h4_72316 * 0.06))}), listed({Value(((-w_72317) * 0.92)), Value((h4_72316 * 0.2))}), listed({Value(((-w_72317) * 0.98)), Value((h4_72316 * 0.36))}), listed({Value(((-w_72317) * 0.8)), Value((h4_72316 * 0.5))}), listed({Value(((-w_72317) * 0.5)), Value((h4_72316 * 0.6))}), listed({Value(((-w_72317) * 0.16)), Value((h4_72316 * 0.57))}), listed({Value((w_72317 * 0.2)), Value((h4_72316 * 0.61))}), listed({Value((w_72317 * 0.58)), Value((h4_72316 * 0.57))}), listed({Value((w_72317 * 0.84)), Value((h4_72316 * 0.48))}), listed({Value((w_72317 * 1.02)), Value((h4_72316 * 0.33))}), listed({Value((w_72317 * 0.94)), Value((h4_72316 * 0.16))}), listed({Value((w_72317 * 1.04)), Value((h4_72316 * 0.05))}), listed({Value((w_72317 * 1.36)), Value(0.0)})}), bark2_72318}; invoke(t156706, NM(275), SITE(105635), t156707, uint32_t(2)); }); });
(void)({ const Value t156708 = P15_72315; ({ const Value t156709[] = {listed({listed({Value((w_72317 * 0.3)), Value(0.0)}), listed({Value((w_72317 * 0.42)), Value((h4_72316 * 0.3))}), listed({Value((w_72317 * 0.34)), Value((h4_72316 * 0.59))}), listed({Value((w_72317 * 0.58)), Value((h4_72316 * 0.57))}), listed({Value((w_72317 * 0.84)), Value((h4_72316 * 0.48))}), listed({Value((w_72317 * 1.02)), Value((h4_72316 * 0.33))}), listed({Value((w_72317 * 0.94)), Value((h4_72316 * 0.16))}), listed({Value((w_72317 * 1.04)), Value((h4_72316 * 0.05))}), listed({Value((w_72317 * 1.36)), Value(0.0)})}), ({ const Value t156710 = K_72312; ({ const Value t156711[] = {G.BLACK9_2426, Value(0.14)}; invoke(t156710, NM(263), SITE(105636), t156711, uint32_t(2)); }); }), Value(false)}; invoke(t156708, NM(275), SITE(105637), t156709, uint32_t(3)); }); });
if (less(get(P15_72315, NM(265), SITE(105638)), Value(3.0), 1)) {
(void)({ const Value t156712 = P15_72315; ({ const Value t156713[] = {({ const Value t156714 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t156715[] = {Value(function(w11703, "", 1, {Value(w_72317), Value(h4_72316)}, 2))}; invoke(t156714, NM(16), SITE(105639), t156715, uint32_t(1)); }); }), ({ const Value t156716 = K_72312; ({ const Value t156717[] = {G.BLACK9_2426, Value(0.2)}; invoke(t156716, NM(263), SITE(105640), t156717, uint32_t(2)); }); }), Value(0.8)}; invoke(t156712, NM(276), SITE(105641), t156713, uint32_t(3)); }); });
}
Value g_72321 = ({ const Value t156718[] = {K_72312}; call(G.green_2466, undefined, t156718, uint32_t(1)); });
if (less(g_72321, Value(0.15), 1)) {
{
for (Walk t156719(ends4_72320); t156719.next();) { const Value t156720 = listOf(t156719.now()); Value a2_72333 = element(t156720, 0.0); Value b_72334 = element(t156720, 1.0);
if (less(b_72334, Value((h4_72316 * 0.74)), 1)) {
{
(void)({ const Value t156721 = P15_72315; ({ const Value t156722[] = {listed({listed({Value((num(a2_72333) - 1.1)), b_72334}), listed({Value((num(a2_72333) - 0.7)), add(b_72334, Value(0.7))}), listed({a2_72333, add(b_72334, Value(0.9))}), listed({add(a2_72333, Value(0.8)), add(b_72334, Value(0.6))}), listed({add(a2_72333, Value(1.1)), b_72334}), listed({a2_72333, Value((num(b_72334) - 0.3))})}), ({ const Value t156723 = T5_72314; ({ const Value t156724[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_72321)))}; invoke(t156723, NM(270), SITE(105642), t156724, uint32_t(2)); }); }), Value(false)}; invoke(t156721, NM(275), SITE(105643), t156722, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t156725 = K_72312; ({ const Value t156726[] = {Value((num(get(i_72313, NM(78), SITE(105644))) - 3.4)), Value((num(get(i_72313, NM(139), SITE(105645))) - 1.0)), ({ Obj* t156727 = object(3); copyInto(t156727, ({ const Value t156728 = K_72312; ({ const Value t156729[] = {Value(Jmod(num(get(i_72313, NM(137), SITE(105646))), 97.0))}; invoke(t156728, NM(379), SITE(105647), t156729, uint32_t(1)); }); })); t156727->put(NM(144), TX(1197)); t156727->put(NM(718), TX(2055)); Value{t156727}; })}; invoke(t156725, NM(157), SITE(105648), t156726, uint32_t(3)); }); });
(void)({ const Value t156730 = K_72312; ({ const Value t156731[] = {Value((num(get(i_72313, NM(78), SITE(105649))) - 4.6)), Value((num(get(i_72313, NM(139), SITE(105650))) - 1.0)), ({ Obj* t156732 = object(4); copyInto(t156732, ({ const Value t156733 = K_72312; ({ const Value t156734[] = {Value(Jmod(num(get(i_72313, NM(137), SITE(105651))), 91.0))}; invoke(t156733, NM(379), SITE(105652), t156734, uint32_t(1)); }); })); t156732->put(NM(144), TX(1197)); t156732->put(NM(718), TX(2055)); t156732->put(NM(145), Value(1.0)); Value{t156732}; })}; invoke(t156730, NM(157), SITE(105653), t156731, uint32_t(3)); }); });
return undefined;
}
// function 74828
Value w11725(const Call& c) { (void)c;   const Value K_72420 = c.fn->held_()[0]; const Value k_72424 = c.fn->held_()[1]; const Value i_72421 = c.fn->held_()[2];   
{ double j_72425 = 0.0;
for (; (j_72425 < 5.0); (j_72425 = (j_72425 + 1.0))) {
(void)({ const Value t157074 = K_72420; ({ const Value t157075[] = {k_72424, Value(({ double t157077 = (num(get(i_72421, NM(78), SITE(105903))) - 9.5); (t157077 + ({ double t157076 = j_72425; (t157076 * (equal(k_72424, TX(1564)) ? 1.5 : 2.6)); })); })), Value((num(get(i_72421, NM(139), SITE(105904))) - 1.0)), made(SHAPE(1814), {Value((truthy(double(i32(j_72425) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t157078 = (num(get(K_72420, NM(154), SITE(105905))) * 0.3); (t157078 + (j_72425 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(8138), TX(8138), ({ Value t157079 = get(K_72420, NM(154), SITE(105906)); add(t157079, Value(j_72425)); }), Value(double(i32(j_72425) & i32(3.0)))})}; invoke(t157074, NM(1087), SITE(105907), t157075, uint32_t(4)); }); });
} }
return undefined;
}
// bananas 76031
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72933 = c[0]; 
const Value t158684 = S37_72933; needObject(t158684); Value P15_72934 = get(t158684, NM(794), SITE(106970)); Value mat5_72935 = get(t158684, NM(270), SITE(106971));
(void)({ const Value t158685 = P15_72934; ({ const Value t158686[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_72933, NM(785), SITE(106972)), Value((num(get(S37_72933, NM(679), SITE(106973))) * 1.2))}; invoke(t158685, NM(276), SITE(106974), t158686, uint32_t(3)); }); });
(void)({ const Value t158687 = S37_72933; ({ const Value t158688[] = {Value(function(w11825, "", 0, {P15_72934, S37_72933, mat5_72935}, 2))}; invoke(t158687, NM(585), SITE(106975), t158688, uint32_t(1)); }); });
(void)({ const Value t158689[] = {S37_72933, Value(0.4)}; call(G.seller_2491, undefined, t158689, uint32_t(2)); });
(void)({ const Value t158690[] = {S37_72933, listed({Value(2.4)})}; call(G.buyers_2492, undefined, t158690, uint32_t(2)); });
return undefined;
}
// function 76163
Value w11846(const Call& c) { (void)c;   const Value K_72999 = c.fn->held_()[0]; const Value S37_72996 = c.fn->held_()[1];   
(void)({ const Value t158907 = K_72999; ({ const Value t158908[] = {add(get(S37_72996, NM(114), SITE(107112)), Value(0.1)), add(get(S37_72996, NM(139), SITE(107113)), Value(0.5)), ({ Obj* t158909 = object(3); copyInto(t158909, ({ const Value t158910 = K_72999; ({ const Value t158911[] = {Value(double(i32(num(get(S37_72996, NM(141), SITE(107114)))) & i32(1023.0)))}; invoke(t158910, NM(379), SITE(107115), t158911, uint32_t(1)); }); })); t158909->put(NM(8), Value(0.0)); t158909->put(NM(145), Value(1.0)); Value{t158909}; })}; invoke(t158907, NM(157), SITE(107116), t158908, uint32_t(3)); }); });
(void)({ const Value t158912 = K_72999; ({ const Value t158913[] = {add(get(S37_72996, NM(114), SITE(107117)), Value(1.9)), Value((num(get(S37_72996, NM(139), SITE(107118))) - 0.6)), ({ Obj* t158914 = object(3); copyInto(t158914, ({ const Value t158915 = K_72999; ({ const Value t158916[] = {Value(double(i32(num(add(get(S37_72996, NM(141), SITE(107119)), Value(5.0)))) & i32(1023.0)))}; invoke(t158915, NM(379), SITE(107120), t158916, uint32_t(1)); }); })); t158914->put(NM(144), TX(68)); t158914->put(NM(145), Value((-1.0))); Value{t158914}; })}; invoke(t158912, NM(157), SITE(107121), t158913, uint32_t(3)); }); });
return undefined;
}
// lanterns 76313
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73066 = c[0]; 
const Value t159129 = S37_73066; needObject(t159129); Value P15_73067 = get(t159129, NM(794), SITE(107229)); Value mat5_73068 = get(t159129, NM(270), SITE(107230)); Value K_73069 = get(t159129, NM(1130), SITE(107231));
(void)({ const Value t159130 = P15_73067; ({ const Value t159131[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_73066, NM(785), SITE(107232)), get(S37_73066, NM(679), SITE(107233))}; invoke(t159130, NM(276), SITE(107234), t159131, uint32_t(3)); }); });
{ double e_73070 = 0.0;
for (; (e_73070 < 5.0); (e_73070 = (e_73070 + 1.0))) {
{
double x_73071 = ((-1.5) + (e_73070 * 0.76)); double h4_73072 = (1.9 - (0.28 * double(i32(e_73070) & i32(1.0)))); Value q2_73073 = ({ Value t159133 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t159133, Jmod(e_73070, 3.0)); });
(void)({ const Value t159134 = P15_73067; ({ const Value t159135[] = {listed({listed({listed({Value(x_73071), Value(2.35)}), listed({Value(x_73071), Value((h4_73072 + 0.26))})})}), get(S37_73066, NM(269), SITE(107235)), Value(0.8)}; invoke(t159134, NM(276), SITE(107236), t159135, uint32_t(3)); }); });
(void)({ const Value t159136 = P15_73067; ({ const Value t159137[] = {listed({listed({Value((x_73071 - 0.09)), Value((h4_73072 - 0.3))}), listed({Value((x_73071 - 0.2)), Value(h4_73072)}), listed({Value((x_73071 - 0.1)), Value((h4_73072 + 0.26))}), listed({Value((x_73071 + 0.1)), Value((h4_73072 + 0.26))}), listed({Value((x_73071 + 0.2)), Value(h4_73072)}), listed({Value((x_73071 + 0.09)), Value((h4_73072 - 0.3))})}), ({ const Value t159138 = K_73069; ({ const Value t159139[] = {({ const Value t159140 = K_73069; ({ const Value t159141[] = {({ const Value t159142 = get(K_73069, NM(192), SITE(107237)); ({ const Value t159143[] = {q2_73073}; invoke(t159142, NM(297), SITE(107238), t159143, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t159144 = (0.8 * num(get(S37_73066, NM(225), SITE(107239)))); (t159144 * num(get(S37_73066, NM(581), SITE(107240)))); }))}; invoke(t159140, NM(264), SITE(107241), t159141, uint32_t(3)); }); })}; invoke(t159138, NM(263), SITE(107242), t159139, uint32_t(1)); }); })}; invoke(t159136, NM(275), SITE(107243), t159137, uint32_t(2)); }); });
if (less(get(S37_73066, NM(225), SITE(107244)), Value(0.03), 1)) {
(void)({ const Value t159145[] = {K_73069, ({ const Value t159146 = P15_73067; ({ const Value t159147[] = {Value(x_73071)}; invoke(t159146, NM(114), SITE(107245), t159147, uint32_t(1)); }); }), ({ const Value t159148 = P15_73067; ({ const Value t159149[] = {Value(h4_73072)}; invoke(t159148, NM(271), SITE(107246), t159149, uint32_t(1)); }); }), Value((1.3 * num(get(S37_73066, NM(265), SITE(107247))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t159150 = (0.34 * num(get(S37_73066, NM(225), SITE(107248)))); (t159150 * num(get(S37_73066, NM(581), SITE(107249)))); }))}; call(G.glow2_2166, undefined, t159145, uint32_t(6)); });
}
}
} }
(void)({ const Value t159151 = S37_73066; ({ const Value t159152[] = {Value(function(w11867, "", 0, {P15_73067, mat5_73068, S37_73066}, 2))}; invoke(t159151, NM(585), SITE(107250), t159152, uint32_t(1)); }); });
(void)({ const Value t159153[] = {S37_73066, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2482, undefined, t159153, uint32_t(4)); });
(void)({ const Value t159154[] = {S37_73066, Value(2.5)}; call(G.seller_2491, undefined, t159154, uint32_t(2)); });
(void)({ const Value t159155[] = {S37_73066, listed({Value((-0.6))})}; call(G.buyers_2492, undefined, t159155, uint32_t(2)); });
return undefined;
}
// drybush 76866
Value w11950(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159846[] = {Value(4.0), Value(function(w11951, "", 1, {}, 2))}; call(G.set7_2521, undefined, t159846, uint32_t(2)); });
}
// stall 78251
Value w12020(const Call& c) { Globals& G = *now_; (void)c;     Value K_74041 = c[0]; Value q2_74042 = c[1]; Value T5_74043 = c[2]; 
const Value t161703 = T5_74043; needObject(t161703); Value r_74044 = get(t161703, NM(158), SITE(108778)); Value m3_74045 = get(t161703, NM(265), SITE(108779)); Value P15_74046 = ({ const Value t161704[] = {K_74041, get(T5_74043, NM(7), SITE(108780)), get(T5_74043, NM(8), SITE(108781)), m3_74045, get(T5_74043, NM(269), SITE(108782))}; call(G.pen5_2513, undefined, t161704, uint32_t(5)); }); Value f3_74047 = get(T5_74043, NM(182), SITE(108783)); const Value t161705 = K_74041; needObject(t161705); Value L3_74048 = get(t161705, NM(192), SITE(108784)); Value blue2_74049 = (less(({ const Value t161706[] = {Value(1.0)}; call(r_74044, undefined, t161706, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t161707 = T5_74043; ({ const Value t161708[] = {get(T5_74043, NM(7), SITE(108785)), get(T5_74043, NM(8), SITE(108786)), Value(2.0)}; invoke(t161707, NM(341), SITE(108787), t161708, uint32_t(3)); }); });
(void)({ const double t161709 = 0.9; set(get(K_74041, NM(160), SITE(108788)), NM(183), Value(t161709), SITE(108789)); t161709; });
(void)({ const Value t161710 = P15_74046; ({ const Value t161711[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t161712[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_74047, undefined, t161712, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_74045))))}; invoke(t161710, NM(276), SITE(108790), t161711, uint32_t(3)); }); });
(void)({ const Value t161713[] = {K_74041, P15_74046, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t161714[] = {blue2_74049}; call(f3_74047, undefined, t161714, uint32_t(1)); })}; call(G.tarp2_2573, undefined, t161713, uint32_t(6)); });
(void)({ const Value t161715 = K_74041; ({ const Value t161716[] = {add(get(q2_74042, NM(78), SITE(108791)), Value(0.4)), add(get(q2_74042, NM(139), SITE(108792)), Value(0.4)), ({ Obj* t161717 = object(3); copyInto(t161717, ({ const Value t161718 = K_74041; ({ const Value t161719[] = {get(q2_74042, NM(141), SITE(108793))}; invoke(t161718, NM(379), SITE(108794), t161719, uint32_t(1)); }); })); t161717->put(NM(144), TX(70)); t161717->put(NM(145), Value((-1.0))); Value{t161717}; })}; invoke(t161715, NM(157), SITE(108795), t161716, uint32_t(3)); }); });
if (equal(({ const Value t161720[] = {get(K_74041, NM(150), SITE(108796)), get(q2_74042, NM(78), SITE(108797))}; call(G.peopleAt_338, undefined, t161720, uint32_t(2)); }), TX(1150))) {
(void)({ const Value t161721[] = {K_74041, ({ const Value t161722 = K_74041; ({ const Value t161723[] = {add(get(q2_74042, NM(78), SITE(108798)), Value(0.4)), add(get(q2_74042, NM(139), SITE(108799)), Value(0.4))}; invoke(t161722, NM(323), SITE(108800), t161723, uint32_t(2)); }); }), get(T5_74043, NM(8), SITE(108801)), m3_74045, Value(1.74), Value(0.27)}; call(G.cone4_2558, undefined, t161721, uint32_t(6)); });
}
(void)({ const Value t161724 = P15_74046; ({ const Value t161725[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t161726[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_74047, undefined, t161726, uint32_t(1)); })}; invoke(t161724, NM(113), SITE(108802), t161725, uint32_t(5)); }); });
{ double j_74050 = 0.0;
for (; (j_74050 < 4.0); (j_74050 = (j_74050 + 1.0))) {
for (Walk t161728(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t161728.next();) { const Value t161729 = listOf(t161728.now()); Value a2_74051 = element(t161729, 0.0); Value b_74052 = element(t161729, 1.0);
(void)({ const Value t161730 = P15_74046; ({ const Value t161731[] = {add(Value(((-1.55) + (j_74050 * 0.8))), a2_74051), add(Value(0.84), b_74052), Value(0.1), ({ const Value t161732[] = {({ Value t161734 = G.FRUIT3_2571; element(t161734, Jmod(num(({ double t161733 = j_74050; add(Value(t161733), get(q2_74042, NM(141), SITE(108803))); })), 5.0)); })}; call(f3_74047, undefined, t161732, uint32_t(1)); }), Value(less(m3_74045, Value(14.0), 1))}; invoke(t161730, NM(262), SITE(108804), t161731, uint32_t(5)); }); });
}
} }
if (less(({ const Value t161735[] = {Value(2.0)}; call(r_74044, undefined, t161735, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_74053 = 0.0;
for (; (e_74053 < 5.0); (e_74053 = (e_74053 + 1.0))) {
(void)({ const Value t161737 = P15_74046; ({ const Value t161738[] = {Value(((-2.7) + (e_74053 * 0.2))), Value((0.16 + (double(i32(e_74053) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t161739[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_74047, undefined, t161739, uint32_t(1)); }), Value(less(m3_74045, Value(14.0), 1))}; invoke(t161737, NM(262), SITE(108805), t161738, uint32_t(5)); }); });
} }
}
if (less(get(L3_74048, NM(224), SITE(108806)), Value(0.01), 1)) {
(void)({ const Value t161740[] = {K_74041, P15_74046, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM14_2504, Value(1.0), Value(1.8)}; call(G.lampRow_2569, undefined, t161740, uint32_t(6)); });
}
if (less(({ const Value t161741[] = {Value(3.0)}; call(r_74044, undefined, t161741, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161742[] = {K_74041, add(get(q2_74042, NM(78), SITE(108807)), Value(3.6)), get(q2_74042, NM(139), SITE(108808)), get(q2_74042, NM(141), SITE(108809))}; call(G.scoot_2576, undefined, t161742, uint32_t(4)); });
}
return undefined;
}
// room 79035
Value w12066(const Call& c) { (void)c;      
return made(SHAPE(1846), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(968)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// atlas 80992
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value X_75488 = c[0]; Value z_75489 = c[1]; Value base10_75490 = c[2]; Value k_75491 = c[3]; Value sd_75492 = c[4]; 
Value n3_75493 = ({ const Value t165754[] = {sd_75492, k_75491, X_75488, z_75489}; call(G.roll_2634, undefined, t165754, uint32_t(4)); }); double off3_75494 = Jmax(0.0, (num(z_75489) - 45.0)); double low9_75495 = (({ double t165760 = (num(base10_75490) - ({ double t165757 = (5.0 * num(({ const Value t165755[] = {z_75489, Value(60.0), Value(110.0)}; call(G.ease_259, undefined, t165755, uint32_t(3)); }))); (t165757 * (1.0 - num(({ const Value t165756[] = {z_75489, Value(260.0), Value(420.0)}; call(G.ease_259, undefined, t165756, uint32_t(3)); })))); })); (t165760 + ({ Value t165759 = ({ const Value t165758[] = {z_75489, Value(260.0), Value(900.0)}; call(G.ease_259, undefined, t165758, uint32_t(3)); }); (num(t165759) * (34.0 + (30.0 * num(n3_75493)))); })); }) + (Jmin(off3_75494, 4000.0) * 0.02));
if (less(z_75489, Value(3000.0), 0)) {
return Value((low9_75495 + (less(z_75489, Value(1000.0), 1) ? (60.0 * num(({ const Value t165761[] = {({ const Value t165762[] = {sd_75492, add(k_75491, Value(300.0)), Value((num(X_75488) / ((num(z_75489) * 0.1) + 200.0)))}; call(G.noise_261, undefined, t165762, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_259, undefined, t165761, uint32_t(3)); }))) : 0.0)));
}
Value a2_75496 = ({ const Value t165763[] = {sd_75492, k_75491, Value((num(X_75488) / ((num(z_75489) * 0.13) + 900.0)))}; call(G.ridge4_2635, undefined, t165763, uint32_t(3)); }); Value b_75497 = ({ const Value t165764[] = {sd_75492, add(k_75491, Value(40.0)), Value((num(X_75488) / ((num(z_75489) * 0.04) + 260.0)))}; call(G.ridge4_2635, undefined, t165764, uint32_t(3)); });
return Value((low9_75495 + ({ double t165766 = (less(z_75489, Value(7000.0), 0) ? 300.0 : (less(z_75489, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t165766 * ({ double t165765 = (0.3 + (0.55 * Jpow(num(a2_75496), 1.5))); (t165765 + ((0.2 * num(b_75497)) * num(b_75497))); })); })));
}
// capefarm 81436
Value w12215(const Call& c) { Globals& G = *now_; (void)c;     Value K_75538 = c[0]; Value i_75539 = c[1]; Value T5_75540 = c[2]; 
const Value t165807 = T5_75540; needObject(t165807); Value r_75541 = get(t165807, NM(158), SITE(111365)); Value d_75542 = ({ const Value t165808[] = {T5_75540}; call(G.flip_2630, undefined, t165808, uint32_t(1)); }); double k_75543 = double(i32((num(({ const Value t165809[] = {Value(2.0)}; call(r_75541, undefined, t165809, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_75545 = ({ const Value t165810[] = {K_75538, T5_75540, d_75542}; call(G.P02_2627, undefined, t165810, uint32_t(3)); });
for (Walk t165811(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t165811.next();) { Value a2_75549 = t165811.now();
(void)({ Value t165814 = ({ Value t165812 = get(i_75539, NM(78), SITE(111366)); add(t165812, Value((num(d_75542) * num(a2_75549)))); }); Value t165815 = add(get(i_75539, NM(139), SITE(111367)), Value(2.0)); double t165816 = (11.0 + (3.0 * num(({ const Value t165813[] = {add(a2_75549, Value(60.0))}; call(r_75541, undefined, t165813, uint32_t(1)); })))); double t165817 = double(i32(num(add(get(i_75539, NM(137), SITE(111368)), a2_75549))) & i32(63.0)); f2757(K_75538, TX(8131), t165814, t165815, Value(t165816), Value(t165817), get(T5_75540, NM(270), SITE(111369)), undefined, undefined); });
}
(void)({ Value t165819 = get(T5_75540, NM(270), SITE(111370)); f3003(K_75538, P15_75545, t165819, r_75541, (19.0 + (4.0 * num(({ const Value t165818[] = {Value(3.0)}; call(r_75541, undefined, t165818, uint32_t(1)); })))), k_75543); });
Value Q6_75546 = ({ const Value t165820[] = {K_75538, f12216(24.0, K_75538, i_75539, d_75542), add(get(T5_75540, NM(8), SITE(111371)), Value(1.0)), get(T5_75540, NM(265), SITE(111372)), get(T5_75540, NM(49), SITE(111373)), d_75542}; call(G.pen5_2513, undefined, t165820, uint32_t(6)); });
(void)({ Value t165821 = get(T5_75540, NM(270), SITE(111374)); f3003(K_75538, Q6_75546, t165821, Value(function(w12217, "", 1, {r_75541}, 2)), 11.0, Jmod((k_75543 + 1.0), 3.0)); });
Value w_75547 = ({ const Value t165822 = T5_75540; ({ const Value t165823[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165822, NM(270), SITE(111375), t165823, uint32_t(1)); }); });
(void)({ const Value t165824 = P15_75545; ({ const Value t165825[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_75547}; invoke(t165824, NM(113), SITE(111376), t165825, uint32_t(5)); }); });
(void)({ const Value t165826 = P15_75545; ({ const Value t165827[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_75547}; invoke(t165826, NM(113), SITE(111377), t165827, uint32_t(5)); }); });
(void)({ const Value t165828 = P15_75545; ({ const Value t165829[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_75547}; invoke(t165828, NM(513), SITE(111378), t165829, uint32_t(2)); }); });
(void)({ const Value t165830 = P15_75545; ({ const Value t165831[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t165832 = T5_75540; ({ const Value t165833[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t165832, NM(270), SITE(111379), t165833, uint32_t(1)); }); })}; invoke(t165830, NM(275), SITE(111380), t165831, uint32_t(2)); }); });
(void)({ const Value t165834 = P15_75545; ({ const Value t165835[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_75547, Value(Jmax(1.0, (0.3 * num(get(T5_75540, NM(265), SITE(111381))))))}; invoke(t165834, NM(276), SITE(111382), t165835, uint32_t(3)); }); });
if (less(get(get(K_75538, NM(192), SITE(111383)), NM(224), SITE(111384)), Value(0.01), 1)) {
(void)({ const Value t165836[] = {K_75538, P15_75545, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM16_2623, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t165836, uint32_t(6)); });
}
return undefined;
}
// seaweed 81932
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value K_75907 = c[0]; Value i_75908 = c[1]; Value T5_75909 = c[2]; 
const Value t167020 = K_75907; needObject(t167020); Value c2_75910 = get(t167020, NM(160), SITE(112070));
{ double j_75911 = 0.0;
for (; (j_75911 < 4.0); (j_75911 = (j_75911 + 1.0))) {
{
Value z_75912 = ({ Value t167022 = get(i_75908, NM(139), SITE(112071)); add(t167022, Value((j_75911 * 9.0))); }); double m3_75913 = ({ Value t167023 = get(K_75907, NM(202), SITE(112072)); (num(t167023) / num(add(z_75912, get(K_75907, NM(314), SITE(112073))))); }); Value y_75914 = ({ const Value t167024 = K_75907; ({ const Value t167025[] = {Value(0.0), z_75912}; invoke(t167024, NM(324), SITE(112074), t167025, uint32_t(2)); }); });
(void)({ const Value t167026 = c2_75910; invoke(t167026, NM(180), SITE(112075), nullptr, uint32_t(0)); });
{ double e_75915 = (-14.0);
for (; (e_75915 <= 14.0); (e_75915 = (e_75915 + 1.0))) {
{
Value x_75916 = ({ const Value t167028 = K_75907; ({ const Value t167029[] = {({ Value t167031 = ({ Value t167030 = get(i_75908, NM(78), SITE(112076)); add(t167030, Value((e_75915 * 3.0))); }); add(t167031, Value((double(i32(j_75911) & i32(1.0)) * 1.5))); }), z_75912}; invoke(t167028, NM(323), SITE(112077), t167029, uint32_t(2)); }); });
(void)({ const Value t167032 = c2_75910; ({ const Value t167033[] = {x_75916, y_75914}; invoke(t167032, NM(187), SITE(112078), t167033, uint32_t(2)); }); });
(void)({ const Value t167034 = c2_75910; ({ const Value t167035[] = {x_75916, Value((num(y_75914) - (0.7 * m3_75913)))}; invoke(t167034, NM(186), SITE(112079), t167035, uint32_t(2)); }); });
}
} }
(void)({ const Value t167038 = ({ const Value t167036 = T5_75909; ({ const Value t167037[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t167036, NM(270), SITE(112080), t167037, uint32_t(1)); }); }); set(c2_75910, NM(179), t167038, SITE(112081)); t167038; });
(void)({ const double t167039 = Jmax(0.8, (0.08 * m3_75913)); set(c2_75910, NM(183), Value(t167039), SITE(112082)); t167039; });
(void)({ const Value t167040 = c2_75910; invoke(t167040, NM(184), SITE(112083), nullptr, uint32_t(0)); });
(void)({ const Value t167041 = c2_75910; invoke(t167041, NM(180), SITE(112084), nullptr, uint32_t(0)); });
(void)({ const Value t167042 = c2_75910; ({ const Value t167043[] = {({ const Value t167044 = K_75907; ({ const Value t167045[] = {Value((num(get(i_75908, NM(78), SITE(112085))) - 42.0)), z_75912}; invoke(t167044, NM(323), SITE(112086), t167045, uint32_t(2)); }); }), Value((num(y_75914) - (0.3 * m3_75913)))}; invoke(t167042, NM(187), SITE(112087), t167043, uint32_t(2)); }); });
(void)({ const Value t167046 = c2_75910; ({ const Value t167047[] = {({ const Value t167048 = K_75907; ({ const Value t167049[] = {add(get(i_75908, NM(78), SITE(112088)), Value(42.0)), z_75912}; invoke(t167048, NM(323), SITE(112089), t167049, uint32_t(2)); }); }), Value((num(y_75914) - (0.3 * m3_75913)))}; invoke(t167046, NM(186), SITE(112090), t167047, uint32_t(2)); }); });
(void)({ const Value t167052 = ({ const Value t167050 = T5_75909; ({ const Value t167051[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t167050, NM(270), SITE(112091), t167051, uint32_t(1)); }); }); set(c2_75910, NM(179), t167052, SITE(112092)); t167052; });
(void)({ const double t167053 = Jmax(1.0, (0.24 * m3_75913)); set(c2_75910, NM(183), Value(t167053), SITE(112093)); t167053; });
(void)({ const Value t167054 = c2_75910; invoke(t167054, NM(184), SITE(112094), nullptr, uint32_t(0)); });
if ((less(({ const Value t167055[] = {K_75907, ({ Value t167056 = get(i_75908, NM(137), SITE(112095)); add(t167056, Value(j_75911)); })}; call(G.day10_2419, undefined, t167055, uint32_t(2)); }), Value(0.4), 1) && (m3_75913 > 2.0))) {
{
double X_75917 = ({ double t167057 = (num(get(i_75908, NM(78), SITE(112096))) - 24.0); (t167057 + (j_75911 * 15.0)); }); Value q2_75918 = ({ const Value t167058 = T5_75909; ({ const Value t167059[] = {({ Value t167061 = G.STRONG_2427; element(t167061, Jmod(num(({ double t167060 = (j_75911 * 2.0); add(Value(t167060), get(i_75908, NM(137), SITE(112097))); })), 7.0)); })}; invoke(t167058, NM(270), SITE(112098), t167059, uint32_t(1)); }); }); Value P15_75919 = ({ const Value t167062[] = {K_75907, ({ const Value t167063 = K_75907; ({ const Value t167064[] = {Value(X_75917), z_75912}; invoke(t167063, NM(323), SITE(112099), t167064, uint32_t(2)); }); }), y_75914, Value(m3_75913), get(T5_75909, NM(49), SITE(112100)), Value((truthy(double(i32(j_75911) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t167062, uint32_t(6)); });
(void)({ const Value t167065 = P15_75919; ({ const Value t167066[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_75918}; invoke(t167065, NM(275), SITE(112101), t167066, uint32_t(2)); }); });
(void)({ const Value t167067 = P15_75919; ({ const Value t167068[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t167069 = T5_75909; ({ const Value t167070[] = {({ Value t167072 = G.STRONG_2427; element(t167072, Jmod(num(({ double t167071 = ((j_75911 * 2.0) + 3.0); add(Value(t167071), get(i_75908, NM(137), SITE(112102))); })), 7.0)); })}; invoke(t167069, NM(270), SITE(112103), t167070, uint32_t(1)); }); })}; invoke(t167067, NM(275), SITE(112104), t167068, uint32_t(2)); }); });
(void)({ const Value t167073 = P15_75919; ({ const Value t167074[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t167075 = T5_75909; ({ const Value t167076[] = {({ Value t167077 = G.STRONG_2427; element(t167077, Jmod((j_75911 + 5.0), 7.0)); })}; invoke(t167075, NM(270), SITE(112105), t167076, uint32_t(1)); }); })}; invoke(t167073, NM(262), SITE(112106), t167074, uint32_t(4)); }); });
(void)({ const Value t167078 = P15_75919; ({ const Value t167079[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t167080 = T5_75909; ({ const Value t167081[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t167080, NM(270), SITE(112107), t167081, uint32_t(1)); }); }), Value(1.2)}; invoke(t167078, NM(276), SITE(112108), t167079, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// byNorth 82460
Value w12339(const Call& c) { (void)c;     Value a2_76362 = c[0]; Value b_76363 = c[1]; Value t168136 = c[2]; if (t168136.undef()) t168136 = Value(1.0); Value most2_76364 = t168136; 
return Value(function(w12340, "", 1, {a2_76362, b_76363, most2_76364}, 2));
}
// species 82729
Value w12350(const Call& c) { (void)c;     Value r_76376 = c[0]; 
return (less(r_76376, Value(0.2), 0) ? listed({TX(8151), Value(7.0), Value(14.0)}) : (less(r_76376, Value(0.36), 0) ? listed({TX(8272), Value(7.0), Value(13.0)}) : (less(r_76376, Value(0.58), 0) ? listed({TX(8268), Value(7.0), Value(13.0)}) : (less(r_76376, Value(0.72), 0) ? listed({TX(8131), Value(8.0), Value(15.0)}) : (less(r_76376, Value(0.9), 0) ? listed({TX(8273), Value(1.8), Value(3.6)}) : listed({TX(8269), Value(2.0), Value(4.0)}))))));
}
// snowline 83339
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value d_76398 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t168152[] = {Value(std::fabs((Jmod(num(add(d_76398, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_259, undefined, t168152, uint32_t(3)); })))));
}
// species 83356
Value w12371(const Call& c) { (void)c;     Value r_76399 = c[0]; 
return (less(r_76399, Value(0.7), 0) ? listed({TX(8249), Value(8.0), Value(14.0)}) : listed({TX(2060), Value(4.0), Value(7.0)}));
}
// bread 83848
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76479 = c[0]; 
const Value t168403 = S37_76479; needObject(t168403); Value P15_76480 = get(t168403, NM(794), SITE(112887)); Value mat5_76481 = get(t168403, NM(270), SITE(112888)); Value K_76482 = get(t168403, NM(1130), SITE(112889)); Value q2_76483 = ({ Value t168404 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t168404, Jmod(num(get(S37_76479, NM(141), SITE(112890))), 3.0)); });
(void)({ const Value t168405[] = {S37_76479, Value(0.0), Value(1.7), q2_76483}; call(G.cart_2698, undefined, t168405, uint32_t(4)); });
(void)({ const Value t168406 = P15_76480; ({ const Value t168407[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t168408 = K_76482; ({ const Value t168409[] = {({ const Value t168410 = K_76482; ({ const Value t168411[] = {({ const Value t168412 = get(K_76482, NM(192), SITE(112891)); ({ const Value t168413[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t168412, NM(297), SITE(112892), t168413, uint32_t(1)); }); }), G.WARM13_2473, Value(({ double t168414 = (0.75 * num(get(S37_76479, NM(225), SITE(112893)))); (t168414 * num(get(S37_76479, NM(581), SITE(112894)))); }))}; invoke(t168410, NM(264), SITE(112895), t168411, uint32_t(3)); }); }), Value(0.75)}; invoke(t168408, NM(263), SITE(112896), t168409, uint32_t(2)); }); })}; invoke(t168406, NM(113), SITE(112897), t168407, uint32_t(5)); }); });
(void)({ const Value t168415 = P15_76480; ({ const Value t168416[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t168417[] = {q2_76483}; call(mat5_76481, undefined, t168417, uint32_t(1)); })}; invoke(t168415, NM(113), SITE(112898), t168416, uint32_t(5)); }); });
(void)({ const Value t168418 = P15_76480; ({ const Value t168419[] = {(truthy(get(S37_76479, NM(3112), SITE(112899))) ? TX(8276) : TX(8277)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t168420 = K_76482; ({ const Value t168421[] = {G.WHITE12_2474, Value(0.95)}; invoke(t168420, NM(263), SITE(112900), t168421, uint32_t(2)); }); })}; invoke(t168418, NM(39), SITE(112901), t168419, uint32_t(5)); }); });
(void)({ const Value t168422 = S37_76479; ({ const Value t168423[] = {Value(function(w12405, "", 0, {P15_76480, mat5_76481, S37_76479}, 2))}; invoke(t168422, NM(585), SITE(112902), t168423, uint32_t(1)); }); });
(void)({ const Value t168424[] = {S37_76479, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2696, undefined, t168424, uint32_t(2)); });
(void)({ const Value t168425 = S37_76479; ({ const Value t168426[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t168425, NM(1584), SITE(112903), t168426, uint32_t(3)); }); });
return undefined;
}
// function 83891
Value w12411(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76496 = c.fn->held_()[0]; const Value P15_76497 = c.fn->held_()[1]; const Value mat5_76498 = c.fn->held_()[2]; const Value r_76499 = c.fn->held_()[3];   
{ double e_76500 = 0.0;
for (; (e_76500 < 7.0); (e_76500 = (e_76500 + 1.0))) {
{
double x_76501 = ((-1.8) + (e_76500 * 0.6)); double h4_76502 = (0.34 + (0.3 * double(i32(e_76500) & i32(1.0)))); Value q2_76503 = ({ Value t168482 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t168482, Jmod(double(i32(num(({ double t168481 = e_76500; add(Value(t168481), get(S37_76496, NM(141), SITE(112930))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t168483 = P15_76497; ({ const Value t168484[] = {listed({listed({Value((x_76501 - 0.17)), Value((h4_76502 - 0.34))}), listed({Value((x_76501 - 0.22)), Value(h4_76502)}), listed({Value((x_76501 + 0.22)), Value(h4_76502)}), listed({Value((x_76501 + 0.17)), Value((h4_76502 - 0.34))})}), ({ const Value t168485[] = {({ Value t168487 = G.PLASTIC_2476; element(t168487, Jmod(double(i32(num(({ double t168486 = e_76500; add(Value(t168486), get(S37_76496, NM(141), SITE(112931))); }))) & i32(31.0)), 6.0)); })}; call(mat5_76498, undefined, t168485, uint32_t(1)); })}; invoke(t168483, NM(275), SITE(112932), t168484, uint32_t(2)); }); });
(void)({ const Value t168488 = P15_76497; ({ const Value t168489[] = {({ const Value t168490[] = {Value(({ double t168491 = (e_76500 * 3.0); (t168491 + double(i32(num(get(S37_76496, NM(141), SITE(112933)))) & i32(255.0))); })), Value(x_76501), Value((h4_76502 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2527, undefined, t168490, uint32_t(7)); }), ({ const Value t168492[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_76498, undefined, t168492, uint32_t(1)); }), Value(false)}; invoke(t168488, NM(275), SITE(112934), t168489, uint32_t(3)); }); });
{ double k_76504 = 0.0;
for (; (k_76504 < 6.0); (k_76504 = (k_76504 + 1.0))) {
(void)({ const Value t168494 = P15_76497; ({ const Value t168495[] = {Value(((x_76501 - 0.2) + (0.4 * num(({ const Value t168496[] = {Value(({ double t168497 = (20.0 + (e_76500 * 6.0)); (t168497 + k_76504); }))}; call(r_76499, undefined, t168496, uint32_t(1)); }))))), Value(((h4_76502 + 0.18) + (0.28 * num(({ const Value t168498[] = {Value(({ double t168499 = (21.0 + (e_76500 * 5.0)); (t168499 + k_76504); }))}; call(r_76499, undefined, t168498, uint32_t(1)); }))))), Value(0.085), ({ const Value t168500[] = {q2_76503}; call(mat5_76498, undefined, t168500, uint32_t(1)); }), Value(false)}; invoke(t168494, NM(262), SITE(112935), t168495, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// ground 84644
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value d_76771 = c[0]; 
return ({ const Value t169042[] = {d_76771}; call(G.rice_2520, undefined, t169042, uint32_t(1)); });
}
// function 85920
Value w12572(const Call& c) { (void)c;   const Value x_77205 = c.fn->held_()[0]; const Value w_77206 = c.fn->held_()[1];  Value __77211 = c[0]; Value v_77212 = c[1]; 
return listed({listed({x_77205, Value((5.0 + (num(v_77212) * 6.0)))}), listed({add(x_77205, w_77206), Value((5.0 + (num(v_77212) * 6.0)))})});
}
// R5 86390
Value f12610(double x_77526, double d_77527, double h4_77528, Value f3_77529, Value P15_77521, Value b_77523) { 
(void)({ const Value t171279 = P15_77521; ({ const Value t171280[] = {listed({listed({Value((x_77526 - d_77527)), Value(0.0)}), listed({Value((x_77526 - d_77527)), Value((h4_77528 * 0.84))}), listed({Value((x_77526 - (d_77527 * 0.4))), Value((h4_77528 * 0.93))}), listed({Value(x_77526), Value(h4_77528)}), listed({Value((x_77526 + (d_77527 * 0.4))), Value((h4_77528 * 0.93))}), listed({Value((x_77526 + d_77527)), Value((h4_77528 * 0.84))}), listed({Value((x_77526 + d_77527)), Value(0.0)})}), f3_77529}; invoke(t171279, NM(275), SITE(114521), t171280, uint32_t(2)); }); });
(void)({ const Value t171281 = P15_77521; ({ const Value t171282[] = {listed({listed({Value((x_77526 - d_77527)), Value(0.0)}), listed({Value((x_77526 - (d_77527 * 2.1))), Value(0.0)}), listed({Value((x_77526 - d_77527)), Value((h4_77528 * 0.14))})}), b_77523}; invoke(t171281, NM(275), SITE(114522), t171282, uint32_t(2)); }); });
(void)({ const Value t171283 = P15_77521; ({ const Value t171284[] = {listed({listed({Value((x_77526 + d_77527)), Value(0.0)}), listed({Value((x_77526 + (d_77527 * 2.1))), Value(0.0)}), listed({Value((x_77526 + d_77527)), Value((h4_77528 * 0.14))})}), b_77523}; invoke(t171283, NM(275), SITE(114523), t171284, uint32_t(2)); }); });
(void)({ const Value t171285 = P15_77521; ({ const Value t171286[] = {Value((x_77526 - d_77527)), Value((h4_77528 * 0.4)), Value((d_77527 * 2.0)), Value((h4_77528 * 0.06)), b_77523, Value(false)}; invoke(t171285, NM(113), SITE(114524), t171286, uint32_t(6)); }); });
(void)({ const Value t171287 = P15_77521; ({ const Value t171288[] = {Value((x_77526 - d_77527)), Value((h4_77528 * 0.7)), Value(d_77527), Value((h4_77528 * 0.06)), b_77523, Value(false)}; invoke(t171287, NM(113), SITE(114525), t171288, uint32_t(6)); }); });
return undefined;
}
// skater 86671
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_77706 = c[0]; Value q2_77707 = c[1]; Value T5_77708 = c[2]; 
const Value t171791 = T5_77708; needObject(t171791); Value r_77709 = get(t171791, NM(158), SITE(114829)); Value m3_77710 = get(t171791, NM(265), SITE(114830)); const Value t171795 = listOf(({ const Value t171792[] = {({ Value t171794 = get(K_77706, NM(154), SITE(114831)); add(t171794, Value((num(({ const Value t171793[] = {Value(2.0)}; call(r_77709, undefined, t171793, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2791, undefined, t171792, uint32_t(3)); })); Value at15_77711 = element(t171795, 0.0); Value dir_77712 = element(t171795, 1.0); Value X_77713 = add(get(q2_77707, NM(78), SITE(114832)), at15_77711); const Value t171797 = listOf(({ const Value t171796[] = {K_77706, X_77713, get(q2_77707, NM(139), SITE(114833))}; call(G.foot4_2560, undefined, t171796, uint32_t(3)); })); Value x_77714 = element(t171797, 0.0); Value y_77715 = element(t171797, 1.0); Value P15_77716 = ({ const Value t171798[] = {K_77706, x_77714, y_77715, m3_77710, get(T5_77708, NM(269), SITE(114834)), dir_77712}; call(G.pen5_2513, undefined, t171798, uint32_t(6)); }); double s2_77717 = std::sin(num(({ double t171799 = (num(get(K_77706, NM(154), SITE(114835))) * 3.4); add(Value(t171799), get(q2_77707, NM(141), SITE(114836))); }))); double k_77718 = double(i32(double(u32(num(get(q2_77707, NM(141), SITE(114837)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_77719 = (Jmax(0.0, s2_77717) * 0.1);
if ((less(x_77714, Value((num(get(get(K_77706, NM(113), SITE(114838)), NM(7), SITE(114839))) - 40.0)), 0) || less(x_77714, add(get(K_77706, NM(327), SITE(114840)), Value(40.0)), 1))) {
return undefined;
}
Value F7_77720 = listed({listed({Value((0.12 + (0.3 * s2_77717))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_77717))), Value(up6_77719)})});
(void)({ const Value t171800[] = {K_77706, X_77713, get(q2_77707, NM(139), SITE(114841)), Value(k_77718), made(SHAPE(1876), {dir_77712, Value(0.0), Value(1.0), element(listed({TX(8465), TX(8466), TX(8467), TX(8207), TX(8468), TX(8469), TX(8466), TX(8470)}), k_77718), TX(8471), TX(6749), Value(4.0), (truthy(double(i32(k_77718) & i32(1.0))) ? TX(2172) : TX(8471)), Value(0.1), made(SHAPE(1478), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_77717))), Value(((-0.34) + (0.1 * std::fabs(s2_77717))))}), listed({Value((0.06 + (0.3 * s2_77717))), Value(((-0.36) + (0.1 * std::fabs(s2_77717))))}), F7_77720})})}; call(G.swim_2765, undefined, t171800, uint32_t(5)); });
for (Walk t171801(F7_77720); t171801.next();) { const Value t171802 = listOf(t171801.now()); Value a2_77721 = element(t171802, 0.0); Value b_77722 = element(t171802, 1.0);
{
(void)({ const Value t171803 = P15_77716; ({ const Value t171804[] = {Value((num(a2_77721) - 0.07)), add(Value(0.05), b_77722), Value(0.26), Value(0.05), ({ const Value t171805 = T5_77708; ({ const Value t171806[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t171805, NM(182), SITE(114842), t171806, uint32_t(1)); }); })}; invoke(t171803, NM(113), SITE(114843), t171804, uint32_t(5)); }); });
for (Walk t171807(listed({Value(0.0), Value(0.13)})); t171807.next();) { Value w_77723 = t171807.now();
(void)({ const Value t171808 = P15_77716; ({ const Value t171809[] = {add(a2_77721, w_77723), add(Value(0.05), b_77722), Value(0.045), ({ const Value t171810 = T5_77708; ({ const Value t171811[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t171810, NM(182), SITE(114844), t171811, uint32_t(1)); }); }), Value(false)}; invoke(t171808, NM(262), SITE(114845), t171809, uint32_t(5)); }); });
}
}
}
return undefined;
}
// quay2 87485
Value w12708(const Call& c) { (void)c;     Value K_78128 = c[0]; Value P15_78129 = c[1]; Value i_78130 = c[2]; Value a2_78131 = c[3]; Value b_78132 = c[4]; Value mat5_78133 = c[5]; 
double d_78134 = ({ Value t173029 = ({ const Value t173023 = get(K_78128, NM(150), SITE(115712)); ({ const Value t173024[] = {get(i_78130, NM(78), SITE(115713))}; invoke(t173023, NM(42), SITE(115714), t173024, uint32_t(1)); }); }); (num(t173029) - num(({ const Value t173025 = global(NM(14), SITE(115715)); ({ Arr* t173026 = array(1); spread(t173026, ({ const Value t173027 = listed({a2_78131, Value(0.0), b_78132}); ({ const Value t173028[] = {Value(function(w12709, "", 1, {K_78128, i_78130}, 2))}; invoke(t173027, NM(16), SITE(115716), t173028, uint32_t(1)); }); })); const Value t173026r = invoke(t173025, NM(252), SITE(115717), t173026->a, uint32_t(t173026->n)); keep(t173026); t173026r; }); }))); });
if ((d_78134 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t173030 = P15_78129; ({ const Value t173031[] = {a2_78131, Value(((-d_78134) - 1.4)), Value((num(b_78132) - num(a2_78131))), Value((d_78134 + 1.4)), ({ const Value t173032[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_78133, undefined, t173032, uint32_t(1)); })}; invoke(t173030, NM(113), SITE(115718), t173031, uint32_t(5)); }); });
(void)({ const Value t173033 = P15_78129; ({ const Value t173034[] = {a2_78131, Value((-0.5)), Value((num(b_78132) - num(a2_78131))), Value(0.5), ({ const Value t173035[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_78133, undefined, t173035, uint32_t(1)); })}; invoke(t173033, NM(113), SITE(115719), t173034, uint32_t(5)); }); });
return Value(d_78134);
}
// starisle 88128
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value K_78282 = c[0]; Value i_78283 = c[1]; Value T5_78284 = c[2]; 
Value P15_78285 = ({ const Value t173252[] = {K_78282, i_78283, T5_78284}; call(G.float_2760, undefined, t173252, uint32_t(3)); }); const Value t173253 = T5_78284; needObject(t173253); Value r_78286 = get(t173253, NM(158), SITE(115805)); Value mat5_78287 = get(t173253, NM(270), SITE(115806)); Value g_78288 = ({ const Value t173254[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_78287, undefined, t173254, uint32_t(1)); });
(void)({ const Value t173255 = P15_78285; ({ const Value t173256[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t173257[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_78287, undefined, t173257, uint32_t(1)); })}; invoke(t173255, NM(113), SITE(115807), t173256, uint32_t(5)); }); });
(void)({ const Value t173258 = P15_78285; ({ const Value t173259[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_78288, Value(false)}; invoke(t173258, NM(275), SITE(115808), t173259, uint32_t(3)); }); });
{ double e_78289 = 0.0;
for (; (e_78289 < 5.0); (e_78289 = (e_78289 + 1.0))) {
{
double a2_78290 = ((-76.0) + (e_78289 * 31.5)); double k_78291 = Jmod(num(({ Value t173261 = get(i_78283, NM(137), SITE(115809)); add(t173261, Value((e_78289 * 3.0))); })), 4.0); Value wall5_78292 = ({ const Value t173262[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_78291)}; call(mat5_78287, undefined, t173262, uint32_t(1)); }); Value tile_78293 = ({ const Value t173263[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78287, undefined, t173263, uint32_t(1)); });
if ((k_78291 == 3.0)) {
{
(void)({ const Value t173264 = P15_78285; ({ const Value t173265[] = {Value(a2_78290), Value(2.0), Value(20.0), Value(4.0), wall5_78292}; invoke(t173264, NM(113), SITE(115810), t173265, uint32_t(5)); }); });
(void)({ const Value t173266 = P15_78285; ({ const Value t173267[] = {Value((a2_78290 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall5_78292}; invoke(t173266, NM(113), SITE(115811), t173267, uint32_t(5)); }); });
(void)({ const Value t173268 = P15_78285; ({ const Value t173269[] = {Value((a2_78290 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t173270[] = {K_78282, ({ const Value t173271[] = {Value(e_78289)}; call(r_78286, undefined, t173271, uint32_t(1)); })}; call(G.glass_2830, undefined, t173270, uint32_t(2)); })}; invoke(t173268, NM(113), SITE(115812), t173269, uint32_t(5)); }); });
(void)({ const Value t173272 = P15_78285; ({ const Value t173273[] = {Value((a2_78290 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t173274[] = {K_78282, ({ const Value t173275[] = {Value((e_78289 + 9.0))}; call(r_78286, undefined, t173275, uint32_t(1)); })}; call(G.glass_2830, undefined, t173274, uint32_t(2)); })}; invoke(t173272, NM(113), SITE(115813), t173273, uint32_t(5)); }); });
(void)({ const Value t173276 = P15_78285; ({ const Value t173277[] = {Value((a2_78290 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t173278[] = {G.CREAM5_2821}; call(mat5_78287, undefined, t173278, uint32_t(1)); })}; invoke(t173276, NM(113), SITE(115814), t173277, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t173279 = P15_78285; ({ const Value t173280[] = {Value(a2_78290), Value(2.0), Value(21.0), Value(6.4), wall5_78292}; invoke(t173279, NM(113), SITE(115815), t173280, uint32_t(5)); }); });
(void)({ const Value t173281 = P15_78285; ({ const Value t173282[] = {listed({listed({Value((a2_78290 - 1.0)), Value(8.2)}), listed({Value((a2_78290 + 3.0)), Value(11.0)}), listed({Value((a2_78290 + 18.0)), Value(11.0)}), listed({Value((a2_78290 + 22.0)), Value(8.2)})}), ((k_78291 == 1.0) ? tile_78293 : ({ const Value t173283[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_78287, undefined, t173283, uint32_t(1)); }))}; invoke(t173281, NM(275), SITE(115816), t173282, uint32_t(2)); }); });
if ((k_78291 < 2.0)) {
{
(void)({ const Value t173284 = P15_78285; ({ const Value t173285[] = {Value((a2_78290 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall5_78292}; invoke(t173284, NM(113), SITE(115817), t173285, uint32_t(5)); }); });
(void)({ const Value t173286 = P15_78285; ({ const Value t173287[] = {listed({listed({Value((a2_78290 + 13.4)), Value(13.0)}), listed({Value((a2_78290 + 16.0)), Value(15.0)}), listed({Value((a2_78290 + 18.6)), Value(13.0)})}), tile_78293}; invoke(t173286, NM(275), SITE(115818), t173287, uint32_t(2)); }); });
}
}
(void)({ const Value t173288[] = {K_78282, P15_78285, Value((a2_78290 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t173289 = get(i_78283, NM(137), SITE(115819)); add(t173289, Value(e_78289)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2831, undefined, t173288, uint32_t(12)); });
}
}
for (Walk t173290(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t173290.next();) { const Value t173291 = listOf(t173290.now()); Value x_78294 = element(t173291, 0.0); Value h4_78295 = element(t173291, 1.0);
(void)({ Value t173295 = add(Value(a2_78290), x_78294); Value t173296 = add(h4_78295, Value((3.0 * num(({ const Value t173292[] = {add(Value((e_78289 * 5.0)), x_78294)}; call(r_78286, undefined, t173292, uint32_t(1)); }))))); double t173297 = double(i32(num(add(({ Value t173293 = get(i_78283, NM(137), SITE(115820)); add(t173293, Value((e_78289 * 7.0))); }), x_78294))) | i32(0.0)); Value t173298 = ({ const Value t173294[] = {G.LEAF2_2818}; call(mat5_78287, undefined, t173294, uint32_t(1)); }); f3061(K_78282, P15_78285, t173295, t173296, Value(t173297), t173298, (equal(x_78294, Value(24.0)) ? TX(2124) : TX(2123))); });
}
(void)({ const Value t173299 = P15_78285; ({ const Value t173300[] = {Value((a2_78290 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t173301[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_78287, undefined, t173301, uint32_t(1)); })}; invoke(t173299, NM(113), SITE(115821), t173300, uint32_t(5)); }); });
if (less(({ const Value t173302[] = {Value((40.0 + e_78289))}; call(r_78286, undefined, t173302, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_78296 = ({ const Value t173303[] = {K_78282, ({ const Value t173304 = K_78282; ({ const Value t173305[] = {add(add(get(i_78283, NM(78), SITE(115822)), Value(a2_78290)), Value(8.0)), Value((num(get(i_78283, NM(139), SITE(115823))) - 8.0))}; invoke(t173304, NM(323), SITE(115824), t173305, uint32_t(2)); }); }), ({ const Value t173306 = K_78282; ({ const Value t173307[] = {Value((0.08 * std::sin(num(({ Value t173308 = get(K_78282, NM(154), SITE(115825)); add(t173308, Value(e_78289)); }))))), Value((num(get(i_78283, NM(139), SITE(115826))) - 8.0))}; invoke(t173306, NM(324), SITE(115827), t173307, uint32_t(2)); }); }), Value(({ Value t173310 = get(K_78282, NM(202), SITE(115828)); (num(t173310) / num(({ double t173309 = (num(get(i_78283, NM(139), SITE(115829))) - 8.0); add(Value(t173309), get(K_78282, NM(314), SITE(115830))); }))); })), get(P15_78285, NM(269), SITE(115831))}; call(G.pen5_2513, undefined, t173303, uint32_t(5)); });
(void)({ const Value t173311[] = {K_78282, Q6_78296, Value(0.0), Value(11.0), ({ const Value t173312[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_78287, undefined, t173312, uint32_t(1)); }), made(SHAPE(517), {Value(1.1)})}; call(G.boat2_2745, undefined, t173311, uint32_t(6)); });
(void)({ const Value t173313 = Q6_78296; ({ const Value t173314[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t173315[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_78287, undefined, t173315, uint32_t(1)); })}; invoke(t173313, NM(275), SITE(115832), t173314, uint32_t(2)); }); });
(void)({ const Value t173316 = Q6_78296; ({ const Value t173317[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t173318[] = {K_78282, Value(0.4)}; call(G.glass_2830, undefined, t173318, uint32_t(2)); })}; invoke(t173316, NM(113), SITE(115833), t173317, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t173319[] = {K_78282, P15_78285, ({ const Value t173320 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t173321[] = {Value(function(w12736, "", 1, {}, 2))}; invoke(t173320, NM(16), SITE(115834), t173321, uint32_t(1)); }); }), G.WARM18_2815}; call(G.lampRow_2569, undefined, t173319, uint32_t(4)); });
return undefined;
}
// otters 89344
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value K_79135 = c[0]; Value q2_79136 = c[1]; Value T5_79137 = c[2]; 
Value lev_79138 = ({ const Value t176102[] = {K_79135, get(q2_79136, NM(78), SITE(117314))}; call(G.levOf_2851, undefined, t176102, uint32_t(2)); }); Value P15_79139 = ({ const Value t176103[] = {K_79135, get(T5_79137, NM(7), SITE(117315)), ({ const Value t176104 = K_79135; ({ const Value t176105[] = {lev_79138, get(q2_79136, NM(139), SITE(117316))}; invoke(t176104, NM(324), SITE(117317), t176105, uint32_t(2)); }); }), get(T5_79137, NM(265), SITE(117318)), get(T5_79137, NM(269), SITE(117319))}; call(G.pen5_2513, undefined, t176103, uint32_t(5)); }); Value f3_79140 = get(T5_79137, NM(182), SITE(117320));
(void)({ const Value t176106 = P15_79139; ({ const Value t176107[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t176108[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_79140, undefined, t176108, uint32_t(1)); })}; invoke(t176106, NM(275), SITE(117321), t176107, uint32_t(2)); }); });
{ double e_79141 = 0.0;
for (; (e_79141 < 3.0); (e_79141 = (e_79141 + 1.0))) {
{
double w_79142 = ({ double t176110 = (num(get(K_79135, NM(154), SITE(117322))) * 0.8); (t176110 + (e_79141 * 2.0)); }); double a2_79143 = (((-1.5) + (e_79141 * 1.4)) + (0.3 * std::sin(w_79142))); double up6_79144 = (0.1 * Jmax(0.0, std::sin((w_79142 * 1.7)))); double b_79145 = (0.3 + (e_79141 * 0.03)); double d_79146 = (truthy(double(i32(e_79141) & i32(1.0))) ? (-1.0) : 1.0); Value c0_79148 = ({ const Value t176111[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_79140, undefined, t176111, uint32_t(1)); });
(void)({ const Value t176112 = P15_79139; ({ const Value t176113[] = {listed({listed({Value(f12854((-0.5), a2_79143, d_79146)), Value(b_79145)}), listed({Value(f12854((-0.44), a2_79143, d_79146)), Value(((b_79145 + 0.3) + up6_79144)), Value(f12854(0.1, a2_79143, d_79146)), Value(((b_79145 + 0.3) + up6_79144))}), listed({Value(f12854(0.4, a2_79143, d_79146)), Value(((b_79145 + 0.5) + up6_79144)), Value(f12854(0.56, a2_79143, d_79146)), Value(((b_79145 + 0.4) + up6_79144))}), listed({Value(f12854(0.7, a2_79143, d_79146)), Value((b_79145 + 0.3)), Value(f12854(0.5, a2_79143, d_79146)), Value((b_79145 + 0.2))}), listed({Value(f12854(0.3, a2_79143, d_79146)), Value(b_79145)})}), c0_79148}; invoke(t176112, NM(513), SITE(117323), t176113, uint32_t(2)); }); });
(void)({ const Value t176114 = P15_79139; ({ const Value t176115[] = {listed({listed({listed({Value(f12854((-0.46), a2_79143, d_79146)), Value((b_79145 + 0.08))}), listed({Value(f12854((-1.0), a2_79143, d_79146)), Value((b_79145 - 0.04))})})}), c0_79148, Value(Jmax(1.2, (0.1 * num(get(P15_79139, NM(265), SITE(117324))))))}; invoke(t176114, NM(276), SITE(117325), t176115, uint32_t(3)); }); });
(void)({ const Value t176116 = P15_79139; ({ const Value t176117[] = {listed({listed({Value(f12854(0.4, a2_79143, d_79146)), Value(((b_79145 + 0.3) + up6_79144))}), listed({Value(f12854(0.66, a2_79143, d_79146)), Value(((b_79145 + 0.36) + up6_79144))}), listed({Value(f12854(0.52, a2_79143, d_79146)), Value((b_79145 + 0.18))})}), ({ const Value t176118[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_79140, undefined, t176118, uint32_t(1)); }), Value(false)}; invoke(t176116, NM(513), SITE(117326), t176117, uint32_t(3)); }); });
}
} }
return undefined;
}
// warm11 89974
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value e_79469 = c[0]; 
return ({ const Value t177014 = ({ const Value t177013[] = {e_79469}; call(G.fair3_2899, undefined, t177013, uint32_t(1)); }); !truthy(t177014) ? t177014 : Value(less(get(get(e_79469, NM(151), SITE(117850)), NM(135), SITE(117851)), Value(19.0), 1)); });
}
// species 90344
Value w12947(const Call& c) { (void)c;     Value r_79530 = c[0]; 
return (less(r_79530, Value(0.5), 0) ? listed({TX(2124), Value(11.0), Value(17.0)}) : (less(r_79530, Value(0.82), 0) ? listed({TX(2123), Value(7.0), Value(12.0)}) : listed({TX(2170), Value(1.6), Value(3.0)})));
}
// clear2 90835
Value f12976(Value K_79561, Value q2_79562, Value memo2_79559) { 
Value key7_79563 = ({ double t177081 = (num(get(q2_79562, NM(78), SITE(117904))) * 1000.0); add(Value(t177081), get(q2_79562, NM(139), SITE(117905))); });
Value v_79564 = ({ const Value t177082 = memo2_79559; ({ const Value t177083[] = {key7_79563}; invoke(t177082, NM(197), SITE(117906), t177083, uint32_t(1)); }); });
if (({ Value t177084 = v_79564; equal(t177084, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_79559, NM(198), SITE(117907)), Value(400.0), 1)) {
(void)({ const Value t177085 = memo2_79559; invoke(t177085, NM(199), SITE(117908), nullptr, uint32_t(0)); });
}
Value eye4_79565 = add(({ const Value t177086 = get(K_79561, NM(150), SITE(117909)); ({ const Value t177087[] = {get(q2_79562, NM(78), SITE(117910))}; invoke(t177086, NM(42), SITE(117911), t177087, uint32_t(1)); }); }), Value(4.6)); double foot8_79567 = ({ double t177089 = f12977(get(q2_79562, NM(139), SITE(117912)), K_79561, q2_79562, eye4_79565); (t177089 + (0.35 / num(({ Value t177088 = get(q2_79562, NM(139), SITE(117913)); add(t177088, get(K_79561, NM(314), SITE(117914))); })))); });
(void)(v_79564 = Value(true));
{ double z_79569 = 54.0;
for (; truthy(({ const bool t177092 = ({ double t177091 = z_79569; (t177091 < (num(get(q2_79562, NM(139), SITE(117915))) - 1.0)); }); !t177092 ? Value(t177092) : v_79564; })); (void)(z_79569 = (z_79569 + 3.0))) {
if ((f12977(Value(z_79569), K_79561, q2_79562, eye4_79565) > foot8_79567)) {
(void)(v_79564 = Value(false));
}
} }
(void)({ const Value t177093 = memo2_79559; ({ const Value t177094[] = {key7_79563, v_79564}; invoke(t177093, NM(200), SITE(117916), t177094, uint32_t(2)); }); });
}
}
return v_79564;
}
// under 91195
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79629 = c[0]; const Value t177183 = c[1]; needObject(t177183); Value put7_79630 = get(t177183, NM(477), SITE(118001)); Value r_79631 = get(t177183, NM(158), SITE(118002)); Value seed2_79632 = get(t177183, NM(137), SITE(118003)); Value name_79633 = get(t177183, NM(65), SITE(118004)); Value fuel2_79634 = get(t177183, NM(468), SITE(118005)); 
double a2_79635 = (900.0 + (200.0 * num(call(r_79631, undefined, nullptr, uint32_t(0))))); double b_79636 = ({ double t177184 = (num(get(c2_79629, NM(192), SITE(118006))) - 900.0); (t177184 - (200.0 * num(call(r_79631, undefined, nullptr, uint32_t(0))))); }); Value n3_79637 = ({ const Value t177185[] = {Value(Jround(((b_79636 - a2_79635) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_256, undefined, t177185, uint32_t(3)); }); Value rest5_79638 = ({ const Value t177186 = G.KINDS7_2940; ({ const Value t177187[] = {Value(function(w13002, "", 1, {}, 2))}; invoke(t177186, NM(53), SITE(118007), t177187, uint32_t(1)); }); });
{ double i_79647 = (num(lengthOf(rest5_79638, SITE(118008))) - 1.0);
for (; (i_79647 > 0.0); (i_79647 = (i_79647 - 1.0))) {
{
double k_79648 = std::floor(({ Value t177189 = call(r_79631, undefined, nullptr, uint32_t(0)); (num(t177189) * (i_79647 + 1.0)); }));
(void)({ const Value t177190 = listed({element(rest5_79638, k_79648), element(rest5_79638, i_79647)}); const Value t177191 = listOf(t177190); ({ const Value t177192 = element(t177191, 0.0); put(rest5_79638, Value(i_79647), t177192); t177192; }); ({ const Value t177193 = element(t177191, 1.0); put(rest5_79638, Value(k_79648), t177193); t177193; }); t177190; });
}
} }
Value list5_79639 = ({ const Value t177194 = rest5_79638; ({ const Value t177195[] = {Value(0.0), Value((num(n3_79637) - 1.0))}; invoke(t177194, NM(232), SITE(118009), t177195, uint32_t(2)); }); });
(void)({ const Value t177196 = list5_79639; ({ const Value t177197[] = {Value(std::floor((num(call(r_79631, undefined, nullptr, uint32_t(0))) * num(n3_79637)))), Value(0.0), TX(188)}; invoke(t177196, NM(344), SITE(118010), t177197, uint32_t(3)); }); });
double free4_79640 = ({ double t177199 = ((b_79636 - a2_79635) - (2.0 * G.IN2_2937)); (t177199 - ({ double t177198 = (num(n3_79637) - 1.0); (t177198 * G.WALL3_2938); })); }); Value sum5_79641 = ({ const Value t177200 = list5_79639; ({ const Value t177201[] = {Value(function(w13003, "", 2, {}, 2)), Value(0.0)}; invoke(t177200, NM(470), SITE(118011), t177201, uint32_t(2)); }); }); Value halls_79642 = Value(array());
Box* x_79643 = box(Value((a2_79635 + G.IN2_2937)));
(void)({ const Value t177202 = list5_79639; ({ const Value t177203[] = {Value(function(w13004, "", 2, {Value(free4_79640), sum5_79641, halls_79642, c2_79629, Value(reinterpret_cast<uint64_t>(x_79643), 0), seed2_79632}, 2))}; invoke(t177202, NM(21), SITE(118012), t177203, uint32_t(1)); }); });
Value t_79644 = ({ const Value t177204[] = {TX(48), Value(a2_79635), made(SHAPE(1895), {Value((b_79636 - a2_79635)), add(get(c2_79629, NM(129), SITE(118013)), Value(b_79636)), call(name_79633, undefined, nullptr, uint32_t(0)), halls_79642, Value(std::floor((num(call(r_79631, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_79630, undefined, t177204, uint32_t(3)); });
(void)({ const Value t177205 = t_79644; set(c2_79629, NM(1019), t177205, SITE(118014)); t177205; });
(void)({ const Value t177206 = f3147(t_79644, TX(1845)); set(t_79644, NM(3121), t177206, SITE(118015)); t177206; });
Value h4_79645 = ({ const Value t177207 = halls_79642; ({ const Value t177208[] = {Value(function(w13005, "", 1, {}, 2))}; invoke(t177207, NM(381), SITE(118016), t177208, uint32_t(1)); }); });
(void)({ const Value t177209[] = {Value(({ Value t177211 = ({ const Value t177210[] = {get(h4_79645, NM(126), SITE(118017)), get(h4_79645, NM(127), SITE(118018)), Value((0.36 + (0.28 * num(call(r_79631, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_257, undefined, t177210, uint32_t(3)); }); (num(t177211) - num(get(c2_79629, NM(129), SITE(118019)))); })), TX(1845)}; call(fuel2_79634, undefined, t177209, uint32_t(2)); });
return t_79644;
}
// function 91250
Value w13013(const Call& c) { (void)c;   const Value s2_79686 = c.fn->held_()[0];  Value h4_79687 = c[0]; 
return Value((less(s2_79686, get(h4_79687, NM(126), SITE(118080)), 3) && less(s2_79686, get(h4_79687, NM(127), SITE(118081)), 2)));
}
// win2 91810
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80070 = c[0]; Value x_80071 = c[1]; Value y_80072 = c[2]; Value w_80073 = c[3]; Value h4_80074 = c[4]; Value t177954 = c[5]; if (t177954.undef()) t177954 = G.WARM20_2962; Value tint4_80075 = t177954; Value t177955 = c[6]; if (t177955.undef()) t177955 = Value(1.0); Value on13_80076 = t177955; Value t177956 = c[7]; if (t177956.undef()) t177956 = Value(1.0); Value bars7_80077 = t177956; 
(void)({ const Value t177957 = B13_80070; ({ const Value t177958[] = {Value((num(x_80071) - 0.08)), Value((num(y_80072) - 0.08)), add(w_80073, Value(0.16)), add(h4_80074, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177957, NM(113), SITE(118409), t177958, uint32_t(6)); }); });
(void)({ const Value t177959 = B13_80070; ({ const Value t177960[] = {x_80071, y_80072, w_80073, h4_80074, (truthy(on13_80076) ? ({ const Value t177961 = B13_80070; ({ const Value t177962[] = {tint4_80075, Value(0.95), Value(0.34)}; invoke(t177961, NM(132), SITE(118410), t177962, uint32_t(3)); }); }) : ({ const Value t177963[] = {B13_80070, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2988, undefined, t177963, uint32_t(3)); })), Value(0.4)}; invoke(t177959, NM(113), SITE(118411), t177960, uint32_t(6)); }); });
if (truthy(bars7_80077)) {
{
(void)({ const Value t177964 = B13_80070; ({ const Value t177965[] = {listed({listed({add(x_80071, Value((num(w_80073) / 2.0))), y_80072}), listed({add(x_80071, Value((num(w_80073) / 2.0))), add(y_80072, h4_80074)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t177964, NM(49), SITE(118412), t177965, uint32_t(3)); }); });
(void)({ const Value t177966 = B13_80070; ({ const Value t177967[] = {listed({listed({x_80071, add(y_80072, Value((num(h4_80074) * 0.6)))}), listed({add(x_80071, w_80073), add(y_80072, Value((num(h4_80074) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t177966, NM(49), SITE(118413), t177967, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t177968 = get(B13_80070, NM(146), SITE(118414)); !truthy(t177968) ? t177968 : on13_80076; }))) {
(void)({ const Value t177969 = B13_80070; ({ const Value t177970[] = {add(x_80071, Value((num(w_80073) / 2.0))), add(y_80072, Value((num(h4_80074) / 2.0))), Value((num(w_80073) * 1.3)), tint4_80075, Value(0.18)}; invoke(t177969, NM(240), SITE(118415), t177970, uint32_t(5)); }); });
}
return undefined;
}
// bikes 92341
Value w13149(const Call& c) { (void)c;     Value E2_80388 = c[0]; 
{ double k_80389 = 0.0;
for (; (k_80389 < 6.0); (k_80389 = (k_80389 + 1.0))) {
{
if (less(({ const Value t178754 = E2_80388; ({ const Value t178755[] = {Value((5.0 + k_80389))}; invoke(t178754, NM(158), SITE(118809), t178755, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_80390 = ((-2.4) + (k_80389 * 0.9)); Value q2_80391 = ({ const Value t178756 = E2_80388; ({ const Value t178757[] = {({ Value t178759 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t178759, double(i32(num(({ double t178758 = k_80389; add(Value(t178758), get(E2_80388, NM(141), SITE(118810))); }))) & i32(3.0))); })}; invoke(t178756, NM(194), SITE(118811), t178757, uint32_t(1)); }); }); Value P15_80392 = get(E2_80388, NM(794), SITE(118812));
for (Walk t178760(listed({Value((-0.34)), Value(0.34)})); t178760.next();) { Value e_80393 = t178760.now();
(void)({ const Value t178761 = P15_80392; ({ const Value t178762[] = {add(Value(x_80390), e_80393), Value(0.33), Value(0.32), null, Value(true)}; invoke(t178761, NM(262), SITE(118813), t178762, uint32_t(5)); }); });
}
(void)({ const Value t178763 = P15_80392; ({ const Value t178764[] = {listed({listed({listed({Value((x_80390 - 0.34)), Value(0.33)}), listed({Value((x_80390 - 0.12)), Value(0.8)}), listed({Value((x_80390 + 0.24)), Value(0.82)}), listed({Value(x_80390), Value(0.33)}), listed({Value((x_80390 - 0.12)), Value(0.8)})}), listed({listed({Value((x_80390 + 0.34)), Value(0.33)}), listed({Value((x_80390 + 0.22)), Value(0.98)}), listed({Value((x_80390 + 0.36)), Value(1.0)})})}), q2_80391, Value(Jmax(1.0, (0.05 * num(get(E2_80388, NM(265), SITE(118814))))))}; invoke(t178763, NM(276), SITE(118815), t178764, uint32_t(3)); }); });
}
} }
return undefined;
}
// paint 93379
Value w13217(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80604 = c.fn->held_()[0]; const Value z_80606 = c.fn->held_()[1]; const double v_80610 = num(c.fn->held_()[2]); const Value name_80603 = c.fn->held_()[3];  Value B13_80611 = c[0]; 
const Value t179199 = B13_80611; needObject(t179199); Value c2_80612 = get(t179199, NM(160), SITE(119137)); double S37_80613 = 20.0; Value P15_80614 = Value(function(w13218, "P15", 1, {B13_80611}, 2));
(void)({ const Value t179200 = c2_80612; invoke(t179200, NM(35), SITE(119138), nullptr, uint32_t(0)); });
(void)({ const Value t179201 = c2_80612; ({ const Value t179202[] = {Value((1.0 / S37_80613)), Value(((-1.0) / S37_80613))}; invoke(t179201, NM(176), SITE(119139), t179202, uint32_t(2)); }); });
(void)({ const Value t179203[] = {made(SHAPE(1932), {c2_80612, Value((S37_80613 * num(z_80606))), Value(0.0), Value(0.0), Value((3.0 + (v_80610 * 2.3))), Value(function(w13219, "PX", 1, {Value(S37_80613)}, 2)), Value(function(w13220, "PY", 1, {Value(S37_80613)}, 2)), made(SHAPE(93), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w13221, "span", 0, {}, 2)), Value(function(w13222, "css", 1, {}, 2)), G.mixc4_3014, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1933), {Value(function(w13223, "height", 0, {}, 2))}), made(SHAPE(1934), {P15_80614, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B13_80611, NM(146), SITE(119140)), Value((1.0 - num(get(B13_80611, NM(146), SITE(119141))))), Value(0.0)})}), made(SHAPE(1935), {Value(function(w13224, "ground", 0, {}, 2)), Value(function(w13225, "a", 0, {}, 2)), Value(function(w13226, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(927), {P15_80614}), Value(0.0), Value((equal(name_80603, TX(2217)) ? (v_80610 * 0.9) : v_80610))}; call(f3_80604, undefined, t179203, uint32_t(5)); });
(void)({ const Value t179204 = c2_80612; invoke(t179204, NM(40), SITE(119142), nullptr, uint32_t(0)); });
return undefined;
}
// kindOf6 95931
Value w13335(const Call& c) { (void)c;     Value i_81111 = c[0]; 
return ({ const Value t180471 = get(i_81111, NM(511), SITE(119885)); truthy(t180471) ? t180471 : TX(239); });
}
// high2 98094
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value r_82242 = c[0]; 
(void)(r_82242 = Value(std::fabs(num(r_82242))));
{ double i_82243 = 1.0;
for (; ({ double t183057 = i_82243; less(Value(t183057), lengthOf(G.FUJI_3284, SITE(121274)), 0); }); (i_82243 = (i_82243 + 1.0))) {
if (({ Value t183059 = r_82242; less(t183059, element(({ Value t183058 = G.FUJI_3284; element(t183058, i_82243); }), 0.0), 0); })) {
{
const Value t183061 = listOf(({ Value t183060 = G.FUJI_3284; element(t183060, (i_82243 - 1.0)); })); Value a2_82244 = element(t183061, 0.0); Value h4_82245 = element(t183061, 1.0); const Value t183063 = listOf(({ Value t183062 = G.FUJI_3284; element(t183062, i_82243); })); Value b_82246 = element(t183063, 0.0); Value g_82247 = element(t183063, 1.0);
return ({ const Value t183064[] = {h4_82245, g_82247, Value(({ double t183065 = (num(r_82242) - num(a2_82244)); (t183065 / (num(b_82246) - num(a2_82244))); }))}; call(G.mix3_257, undefined, t183064, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// can3 98590
Value w13561(const Call& c) { (void)c;     Value w_82354 = c[0]; Value h4_82355 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_82356 = ({ const Value t183236 = global(NM(5), SITE(121381)); ({ const Value t183237[] = {TX(19)}; invoke(t183236, NM(41), SITE(121382), t183237, uint32_t(1)); }); });
(void)({ const Value t183238 = w_82354; set(o_82356, NM(29), t183238, SITE(121383)); t183238; });
(void)({ const Value t183239 = h4_82355; set(o_82356, NM(42), t183239, SITE(121384)); t183239; });
return o_82356;
}
// sobaya 100901
Value w13640(const Call& c) { Globals& G = *now_; (void)c;     Value K_82816 = c[0]; Value i_82817 = c[1]; Value T5_82818 = c[2]; 
Value P15_82819 = ({ const Value t184100[] = {K_82816, T5_82818}; call(G.at7_3349, undefined, t184100, uint32_t(2)); }); Value f3_82820 = ({ const Value t184101[] = {K_82816}; call(G.near6_2510, undefined, t184101, uint32_t(1)); }); Value s2_82821 = get(i_82817, NM(137), SITE(121823)); Value wood4_82822 = ({ const Value t184102[] = {({ Value t184104 = G.WOOD4_3338; element(t184104, ({ const Value t184103[] = {s2_82821, Value(3.0)}; call(G.mod2_3296, undefined, t184103, uint32_t(2)); })); })}; call(f3_82820, undefined, t184102, uint32_t(1)); }); Value t_82823 = ({ const Value t184105[] = {K_82816}; call(G.hourOf_3231, undefined, t184105, uint32_t(1)); }); bool open11_82824 = (less(t_82823, Value(10.5), 1) && less(t_82823, Value(20.5), 0));
(void)({ const Value t184106 = P15_82819; ({ const Value t184107[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t184108[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_82820, undefined, t184108, uint32_t(1)); })}; invoke(t184106, NM(113), SITE(121824), t184107, uint32_t(5)); }); });
(void)({ const Value t184109[] = {K_82816, P15_82819, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_82822, s2_82821}; call(G.lattice2_3342, undefined, t184109, uint32_t(8)); });
(void)({ const Value t184110[] = {K_82816, P15_82819, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_82822, add(s2_82821, Value(1.0))}; call(G.lattice2_3342, undefined, t184110, uint32_t(8)); });
(void)({ const Value t184111 = P15_82819; ({ const Value t184112[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t184113 = K_82816; ({ const Value t184114[] = {({ const Value t184115 = K_82816; ({ const Value t184116[] = {({ const Value t184117 = get(K_82816, NM(192), SITE(121825)); ({ const Value t184118[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t184117, NM(297), SITE(121826), t184118, uint32_t(1)); }); }), G.WARM24_3223, Value((open11_82824 ? ((0.85 * num(({ const Value t184119[] = {K_82816}; call(G.eve3_3242, undefined, t184119, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t184115, NM(264), SITE(121827), t184116, uint32_t(3)); }); })}; invoke(t184113, NM(263), SITE(121828), t184114, uint32_t(1)); }); })}; invoke(t184111, NM(113), SITE(121829), t184112, uint32_t(5)); }); });
if (open11_82824) {
(void)({ const Value t184120[] = {K_82816, P15_82819, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2290)}; call(G.noren_3256, undefined, t184120, uint32_t(8)); });
}
(void)({ const Value t184121[] = {K_82816, P15_82819, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t184122[] = {(less(({ const Value t184125 = T5_82818; ({ const Value t184126[] = {Value(1.0)}; invoke(t184125, NM(158), SITE(121830), t184126, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH4_3364 : ({ Value t184124 = G.TILE5_3337; element(t184124, ({ const Value t184123[] = {s2_82821, Value(3.0)}; call(G.mod2_3296, undefined, t184123, uint32_t(2)); })); }))}; call(f3_82820, undefined, t184122, uint32_t(1)); }), made(SHAPE(1970), {Value(1.2), Value(less(({ const Value t184127 = T5_82818; ({ const Value t184128[] = {Value(1.0)}; invoke(t184127, NM(158), SITE(121831), t184128, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_3251, undefined, t184121, uint32_t(8)); });
(void)({ const Value t184129[] = {K_82816, P15_82819, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2309), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(556), {Value((open11_82824 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3248, undefined, t184129, uint32_t(9)); });
(void)({ const Value t184130[] = {K_82816, P15_82819, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2290), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(567), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open11_82824 ? 1.0 : 0.1))})}; call(G.pole_3355, undefined, t184130, uint32_t(9)); });
{ double e_82825 = 0.0;
for (; (e_82825 < 3.0); (e_82825 = (e_82825 + 1.0))) {
(void)({ double t184134 = ((-9.0) - (e_82825 * 1.3)); Value t184135 = ({ Value t184132 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t184132, e_82825); }); f3741(K_82816, P15_82819, t184134, 2.9, t184135, ({ Value t184133 = listed({TX(2290), TX(8760), TX(8761)}); element(t184133, e_82825); }), undefined); });
} }
(void)f3600(K_82816, P15_82819, Value(7.6), s2_82821, MISSING);
(void)({ const Value t184136[] = {K_82816, P15_82819, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(8762), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open11_82824 ? 1.0 : 0.0))}; call(G.chochin_3255, undefined, t184136, uint32_t(10)); });
if (open11_82824) {
{
{ double e_82826 = 0.0;
for (; (e_82826 < 3.0); (e_82826 = (e_82826 + 1.0))) {
if (less(({ const Value t184138 = T5_82818; ({ const Value t184139[] = {Value((10.0 + e_82826))}; invoke(t184138, NM(158), SITE(121832), t184139, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t184140[] = {K_82816, Value(({ double t184141 = (num(get(i_82817, NM(78), SITE(121833))) - 8.0); (t184141 + (e_82826 * 6.0)); })), Value((num(get(i_82817, NM(139), SITE(121834))) - 3.4)), ({ Value t184143 = listed({TX(2324), TX(2325), TX(2417), TX(2327)}); element(t184143, ({ const Value t184142[] = {add(s2_82821, Value(e_82826)), Value(4.0)}; call(G.mod2_3296, undefined, t184142, uint32_t(2)); })); }), Value((truthy(double(i32(e_82826) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_82821, Value(e_82826))}; call(G.park3_3352, undefined, t184140, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// toriipath 101015
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value K_82901 = c[0]; Value i_82902 = c[1]; Value T5_82903 = c[2]; 
Value P15_82904 = ({ const Value t184366[] = {K_82901, T5_82903}; call(G.at7_3349, undefined, t184366, uint32_t(2)); }); Value s2_82905 = get(i_82902, NM(137), SITE(121945)); Value f3_82906 = ({ const Value t184367[] = {K_82901}; call(G.near6_2510, undefined, t184367, uint32_t(1)); }); double n3_82907 = 26.0; double dir_82908 = (less(({ const Value t184368 = T5_82903; ({ const Value t184369[] = {Value(1.0)}; invoke(t184368, NM(158), SITE(121946), t184369, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t184370[] = {K_82901, P15_82904, listed({listed({Value((-20.0)), Value(20.0), TX(2401)}), listed({Value((-13.0)), Value(24.0), TX(2401)}), listed({Value((-5.0)), Value(21.0), TX(2401)}), listed({Value(4.0), Value(25.0), TX(2401)}), listed({Value(12.0), Value(22.0), TX(2401)}), listed({Value(20.0), Value(19.0), TX(2401)})}), s2_82905}; call(G.trees_3354, undefined, t184370, uint32_t(4)); });

(void)({ const Value t184371 = P15_82904; ({ const Value t184372[] = {({ Arr* t184373 = array(4); t184373->push(listed({Value((num(element(f13654(Value(0.0), dir_82908), 0.0)) - (dir_82908 * 3.0))), Value((-1.0))})); spread(t184373, ({ const Value t184374 = global(NM(175), SITE(121947)); ({ const Value t184375[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13655, "", 2, {Value(dir_82908)}, 2))}; invoke(t184374, NM(131), SITE(121948), t184375, uint32_t(2)); }); })); t184373->push(listed({add(element(f13654(Value(1.0), dir_82908), 0.0), Value((dir_82908 * 4.0))), Value(10.6)})); t184373->push(listed({add(element(f13654(Value(1.0), dir_82908), 0.0), Value((dir_82908 * 9.0))), Value(8.0), add(element(f13654(Value(1.0), dir_82908), 0.0), Value((dir_82908 * 13.0))), Value((-1.0))})); Value{t184373}; }), ({ const Value t184376[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_82906, undefined, t184376, uint32_t(1)); })}; invoke(t184371, NM(513), SITE(121949), t184372, uint32_t(2)); }); });
(void)({ const Value t184377 = P15_82904; ({ const Value t184378[] = {listed({({ const Value t184379 = global(NM(175), SITE(121950)); ({ const Value t184380[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13656, "", 2, {Value(dir_82908)}, 2))}; invoke(t184379, NM(131), SITE(121951), t184380, uint32_t(2)); }); })}), ({ const Value t184381[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_82906, undefined, t184381, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P15_82904, NM(265), SITE(121952))))))}; invoke(t184377, NM(276), SITE(121953), t184378, uint32_t(3)); }); });
{ double e_82915 = n3_82907;
for (; (e_82915 >= 0.0); (e_82915 = (e_82915 - 1.0))) {
{
const Value t184383 = listOf(f13654(Value((e_82915 / n3_82907)), dir_82908)); Value x_82916 = element(t184383, 0.0); Value y_82917 = element(t184383, 1.0); Value h4_82918 = ({ const Value t184384[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_82915 / n3_82907)))}; call(G.mix3_257, undefined, t184384, uint32_t(3)); });
(void)({ const Value t184385 = get(K_82901, NM(160), SITE(121954)); invoke(t184385, NM(35), SITE(121955), nullptr, uint32_t(0)); });
(void)({ const Value t184386 = get(K_82901, NM(160), SITE(121956)); ({ const Value t184387[] = {Value(0.0), Value(({ double t184388 = (-num(y_82917)); (t184388 * num(get(P15_82904, NM(265), SITE(121957)))); }))}; invoke(t184386, NM(201), SITE(121958), t184387, uint32_t(2)); }); });
(void)({ const Value t184389[] = {K_82901, P15_82904, x_82916, h4_82918, ((Jmod(e_82915, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_3227), made(SHAPE(1973), {Value(1.0)})}; call(G.torii_3253, undefined, t184389, uint32_t(6)); });
(void)({ const Value t184390 = get(K_82901, NM(160), SITE(121959)); invoke(t184390, NM(40), SITE(121960), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t184391[] = {K_82901, P15_82904, Value((num(element(f13654(Value(0.0), dir_82908), 0.0)) - (dir_82908 * 4.4))), Value(1.0)}; call(G.foxes_3375, undefined, t184391, uint32_t(4)); });
if (less(({ const Value t184392[] = {K_82901}; call(G.eve3_3242, undefined, t184392, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t184393(listed({Value(0.1), Value(0.35), Value(0.6)})); t184393.next();) { Value u_82919 = t184393.now();
{
const Value t184394 = listOf(f13654(u_82919, dir_82908)); Value x_82920 = element(t184394, 0.0); Value y_82921 = element(t184394, 1.0);
(void)({ const Value t184395[] = {K_82901, ({ const Value t184396 = P15_82904; ({ const Value t184397[] = {x_82920}; invoke(t184396, NM(114), SITE(121961), t184397, uint32_t(1)); }); }), ({ const Value t184398 = P15_82904; ({ const Value t184399[] = {add(y_82921, Value(2.4))}; invoke(t184398, NM(271), SITE(121962), t184399, uint32_t(1)); }); }), Value((4.0 * num(get(P15_82904, NM(265), SITE(121963))))), G.WARM24_3223, Value((0.4 * num(({ const Value t184400[] = {K_82901}; call(G.eve3_3242, undefined, t184400, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t184395, uint32_t(6)); });
}
}
}
if (less(get(get(K_82901, NM(192), SITE(121964)), NM(293), SITE(121965)), Value(0.3), 1)) {
(void)({ const Value t184401[] = {K_82901, ({ Value t184402 = get(i_82902, NM(78), SITE(121966)); add(t184402, element(f13654(Value(0.0), dir_82908), 0.0)); }), Value((num(get(i_82902, NM(139), SITE(121967))) - 0.4)), Value(2.0), s2_82905, Value(5.0), made(SHAPE(140), {TX(950)})}; call(G.crowd_3351, undefined, t184401, uint32_t(7)); });
}
return undefined;
}
// function 101427
Value w13688(const Call& c) { (void)c;   const double w_83203 = num(c.fn->held_()[0]);  Value __83206 = c[0]; Value e_83207 = c[1]; 
return listed({listed({Value((((-w_83203) / 2.0) + ((num(e_83207) * w_83203) / 5.0))), Value(0.4)}), listed({Value((((-w_83203) / 2.0) + ((num(e_83207) * w_83203) / 5.0))), Value(3.8)})});
}
// onFloor 101868
Value w13722(const Call& c) { Globals& G = *now_; (void)c;     Value K_83443 = c[0]; Value X_83444 = c[1]; Value z_83445 = c[2]; Value o_83446 = c[3]; 
Value x_83447 = ({ const Value t185946 = K_83443; ({ const Value t185947[] = {X_83444, z_83445}; invoke(t185946, NM(323), SITE(122759), t185947, uint32_t(2)); }); }); double m3_83448 = ({ Value t185948 = get(K_83443, NM(202), SITE(122760)); (num(t185948) / num(add(z_83445, get(K_83443, NM(314), SITE(122761))))); }); Value y_83449 = ({ const Value t185949 = K_83443; ({ const Value t185950[] = {(less(z_83445, Value(52.0), 0) ? ({ const Value t185951 = get(K_83443, NM(150), SITE(122762)); ({ const Value t185952[] = {X_83444}; invoke(t185951, NM(42), SITE(122763), t185952, uint32_t(1)); }); }) : ({ const Value t185953 = get(K_83443, NM(79), SITE(122764)); ({ const Value t185954[] = {X_83444, z_83445}; invoke(t185953, NM(54), SITE(122765), t185954, uint32_t(2)); }); })), z_83445}; invoke(t185949, NM(324), SITE(122766), t185950, uint32_t(2)); }); }); Value f3_83450 = ({ const Value t185955[] = {K_83443}; call(G.near6_2510, undefined, t185955, uint32_t(1)); });
if ((less(x_83447, Value((num(get(get(K_83443, NM(113), SITE(122767)), NM(7), SITE(122768))) - 30.0)), 0) || less(x_83447, add(get(K_83443, NM(327), SITE(122769)), Value(30.0)), 1))) {
return undefined;
}
const Value t185956 = K_83443; needObject(t185956); Value c2_83452 = get(t185956, NM(160), SITE(122770));
(void)({ const Value t185957 = c2_83452; invoke(t185957, NM(35), SITE(122771), nullptr, uint32_t(0)); });
(void)f763(c2_83452, x_83447, y_83449, Value(m3_83448), ({ Obj* t185958 = object(4); copyInto(t185958, o_83446); t185958->put(NM(154), get(K_83443, NM(154), SITE(122772))); t185958->put(NM(318), Value(function(w13725, "tint", 1, {f3_83450}, 2))); t185958->put(NM(49), ({ const Value t185959 = K_83443; ({ const Value t185960[] = {get(K_83443, NM(49), SITE(122773)), Value(0.7)}; invoke(t185959, NM(263), SITE(122774), t185960, uint32_t(2)); }); })); Value{t185958}; }));
(void)({ const Value t185961 = c2_83452; invoke(t185961, NM(40), SITE(122775), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 102378
Value w13784(const Call& c) { Globals& G = *now_; (void)c;     Value K_83828 = c[0]; Value q2_83829 = c[1]; Value T5_83830 = c[2]; 
(void)({ const Value t187040[] = {K_83828, ({ const Value t187041[] = {K_83828, T5_83830}; call(G.at8_3388, undefined, t187041, uint32_t(2)); }), Value(3.0), TX(8836), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_83829, NM(141), SITE(123386))}; call(G.stand4_3395, undefined, t187040, uint32_t(7)); });
return undefined;
}
// lead 104145
Value w13930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84531 = c[0]; 
if (({ Value t188758 = get(get(self, NM(4), SITE(124323)), NM(464), SITE(124324)); !equal(t188758, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(124325)), NM(464), SITE(124326)), Value(0.0), Value(0.0), Value(0.0)});
}
double h4_84532 = ({ double t188759 = std::floor((num(s2_84531) / G.HOME2_3469)); (t188759 * G.HOME2_3469); }); Value F7_84533 = get(self, NM(312), SITE(124327));
double i_84534 = std::floor(({ double t188760 = (num(s2_84531) - h4_84532); (t188760 / G.LEAD4_3468); })); Value q2_84535 = undefined;
while (((i_84534 > 0.0) && !truthy(({ const Value t188761 = F7_84533; ({ const Value t188762[] = {Value((h4_84532 + ({ double t188763 = i_84534; (t188763 * G.LEAD4_3468); })))}; invoke(t188761, NM(58), SITE(124328), t188762, uint32_t(1)); }); })))) {
(i_84534 = (i_84534 - 1.0));
}
(void)(q2_84535 = ({ const Value t188764 = F7_84533; ({ const Value t188765[] = {Value((h4_84532 + ({ double t188766 = i_84534; (t188766 * G.LEAD4_3468); })))}; invoke(t188764, NM(197), SITE(124329), t188765, uint32_t(1)); }); }));
if (!truthy(q2_84535)) {
{
(void)(q2_84535 = ({ const Value t188767 = self; ({ const Value t188768[] = {listed({({ const Value t188769 = self; ({ const Value t188770[] = {Value((h4_84532 - 48000.0))}; invoke(t188769, NM(3163), SITE(124330), t188770, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_84532 - 48000.0)), Value(h4_84532)}; invoke(t188767, NM(142), SITE(124331), t188768, uint32_t(3)); }); }));
(void)({ Value t188773 = q2_84535; ({ const double t188772 = ({ const double t188771 = 0.0; put(q2_84535, Value(3.0), Value(t188771)); t188771; }); put(t188773, Value(2.0), Value(t188772)); t188772; }); });
(void)({ const Value t188774 = F7_84533; ({ const Value t188775[] = {Value(h4_84532), q2_84535}; invoke(t188774, NM(200), SITE(124332), t188775, uint32_t(2)); }); });
}
}
{ double e2_84537 = (h4_84532 + ({ double t188778 = i_84534; (t188778 * G.LEAD4_3468); }));
for (; less(Value(({ double t188779 = e2_84537; (t188779 + G.LEAD4_3468); })), s2_84531, 2); (void)(e2_84537 = ({ double t188776 = e2_84537; (t188776 + G.LEAD4_3468); }))) {
(void)({ const Value t188780 = F7_84533; ({ const Value t188781[] = {Value(({ double t188782 = e2_84537; (t188782 + G.LEAD4_3468); })), (q2_84535 = ({ const Value t188783 = self; ({ const Value t188784[] = {q2_84535, Value(e2_84537), Value(({ double t188785 = e2_84537; (t188785 + G.LEAD4_3468); }))}; invoke(t188783, NM(142), SITE(124333), t188784, uint32_t(3)); }); }))}; invoke(t188780, NM(200), SITE(124334), t188781, uint32_t(2)); }); });
} }
double e_84536 = (h4_84532 + ({ double t188787 = std::floor(({ double t188786 = (num(s2_84531) - h4_84532); (t188786 / G.LEAD4_3468); })); (t188787 * G.LEAD4_3468); }));
return ({ const Value t188788 = self; ({ const Value t188789[] = {q2_84535, Value(e_84536), s2_84531}; invoke(t188788, NM(142), SITE(124335), t188789, uint32_t(3)); }); });
}
// near 104265
Value w13940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84599 = c[0]; 
if ((less(s2_84599, add(({ Value t188925 = get(self, NM(129), SITE(124430)); add(t188925, Value(({ Value t188924 = get(self, NM(146), SITE(124431)); (num(t188924) * G.STEP9_3466); }))); }), Value(3000.0)), 1) || less(s2_84599, Value((num(({ Value t188927 = get(self, NM(129), SITE(124432)); add(t188927, Value(({ Value t188926 = get(self, NM(265), SITE(124433)); (num(t188926) * G.STEP9_3466); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t188928 = self; ({ const Value t188929[] = {Value((num(s2_84599) - 1200.0))}; invoke(t188928, NM(2492), SITE(124434), t188929, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 106657
Value w14120(const Call& c) { (void)c;   const Value G17_85446 = c.fn->held_()[0]; const Value F7_85441 = c.fn->held_()[1];  Value q2_85470 = c[0]; Value i_85471 = c[1]; 
return ({ double t190261 = Jmax(num(q2_85470), num(element(G17_85446, i_85471))); add(Value(t190261), get(F7_85441, NM(664), SITE(125314))); });
}
// each 108113
Value w14219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_86086 = c[0]; Value fn_86087 = c[1]; 
{ Box* i_86088 = box(Value(std::ceil((((num(get(self, NM(114), SITE(125862))) - 4.0) / num(e_86086)) - 0.000001))));
for (bool t191150 = false;; t191150 = true) { if (t191150) { i_86088 = box(i_86088->v); (i_86088->v = Value((num(i_86088->v) + 1.0)));
 } if (!({ double t191151 = (num(i_86088->v) * num(e_86086)); less(Value(t191151), add(get(self, NM(114), SITE(125863)), Value(29.999)), 0); })) break;
(void)({ const Value t191152[] = {Value((num(i_86088->v) * num(e_86086))), i_86088->v, Value(function(w14220, "", 0, {Value(reinterpret_cast<uint64_t>(i_86088), 0), self}, 2))}; call(fn_86087, undefined, t191152, uint32_t(3)); });
} }
return undefined;
}
// ladder 108391
Value w14243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86296 = c[0]; Value d_86297 = c[1]; Value h4_86298 = c[2]; Value t191599 = c[3]; if (t191599.undef()) t191599 = add(d_86297, Value(0.7)); Value D10_86299 = t191599; 
for (Walk t191600(listed({Value(0.0), Value(0.42)})); t191600.next();) { Value e_86300 = t191600.now();
(void)({ const Value t191601 = self; ({ const Value t191602[] = {add(X_86296, e_86300), Value(0.0), d_86297, add(add(X_86296, e_86300), Value(0.12)), h4_86298, D10_86299, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t191601, NM(741), SITE(126054), t191602, uint32_t(8)); }); });
}
{ double i_86301 = 1.0;
for (; ({ double t191604 = i_86301; (t191604 < (num(h4_86298) / 0.32)); }); (i_86301 = (i_86301 + 1.0))) {
{
double u_86302 = ((i_86301 * 0.32) / num(h4_86298));
(void)({ const Value t191605 = self; ({ const Value t191606[] = {add(X_86296, Value((u_86302 * 0.12))), Value((i_86301 * 0.32)), Value((num(add(d_86297, Value(((num(D10_86299) - num(d_86297)) * u_86302)))) - 0.02)), add(add(X_86296, Value(0.42)), Value((u_86302 * 0.12))), Value((i_86301 * 0.32)), Value((num(add(d_86297, Value(((num(D10_86299) - num(d_86297)) * u_86302)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t191605, NM(741), SITE(126055), t191606, uint32_t(8)); }); });
}
} }
return undefined;
}
// tools 110376
Value w14365(const Call& c) { (void)c;     Value sc_86979 = c[0]; Value L3_86980 = c[1]; Value at15_86981 = c[2]; Value out10_86982 = c[3]; 
Value a2_86983 = Value(function(w14366, "a2", 3, {sc_86979, out10_86982, at15_86981}, 2)); Value up6_86984 = Value(function(w14367, "up6", 2, {sc_86979, out10_86982}, 2));
return made(SHAPE(2031), {a2_86983, up6_86984, Value(function(w14369, "flat", 5, {L3_86980, a2_86983, sc_86979, out10_86982, at15_86981}, 2)), Value(function(w14370, "box", 7, {L3_86980, a2_86983, sc_86979, out10_86982, at15_86981}, 2))});
}
// up6 110380
double f14367(Value s2_86990, Value o_86991, Value sc_86979, Value out10_86982) { 
Value p_86992 = ({ const Value t193544 = sc_86979; ({ const Value t193545[] = {s2_86990, out10_86982}; invoke(t193544, NM(194), SITE(127053), t193545, uint32_t(2)); }); });
return (less(o_86991, add(get(p_86992, NM(1699), SITE(127056)), Value(0.05)), 1) ? ({ Value t193548 = ({ const Value t193546 = sc_86979; ({ const Value t193547[] = {p_86992, Value(1.0), o_86991, s2_86990}; invoke(t193546, NM(1203), SITE(127054), t193547, uint32_t(4)); }); }); (num(t193548) - num(get(p_86992, NM(221), SITE(127055)))); }) : 0.0);
}
Value w14367(const Call& c) { (void)c; const Value sc_86979 = c.fn->held_()[0]; const Value out10_86982 = c.fn->held_()[1]; return Value(f14367(c[0], c[1], sc_86979, out10_86982)); }
// shade 110758
Value w14389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87049 = c[0]; Value t193648 = c[1]; if (t193648.undef()) t193648 = Value(1.0); Value h4_87050 = t193648; 
Value g_87051 = ({ const Value t193649 = c2_87049; ({ const Value t193650[] = {Value(0.0), Value(0.0), Value(0.0), h4_87050}; invoke(t193649, NM(295), SITE(127130), t193650, uint32_t(4)); }); });
(void)({ const Value t193651 = g_87051; ({ const Value t193652[] = {Value(0.0), TX(8939)}; invoke(t193651, NM(45), SITE(127131), t193652, uint32_t(2)); }); });
(void)({ const Value t193653 = g_87051; ({ const Value t193654[] = {Value(0.45), TX(8940)}; invoke(t193653, NM(45), SITE(127132), t193654, uint32_t(2)); }); });
(void)({ const Value t193655 = g_87051; ({ const Value t193656[] = {Value(1.0), TX(291)}; invoke(t193655, NM(45), SITE(127133), t193656, uint32_t(2)); }); });
return g_87051;
}
// function 110766
Value w14391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_87052 = c.fn->held_()[0];  Value c2_87054 = c[0]; Value p_87055 = c[1]; 
Value n3_87056 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_87052); Value g_87057 = ({ const Value t193659 = self; ({ const Value t193660[] = {c2_87054}; invoke(t193659, NM(341), SITE(127135), t193660, uint32_t(1)); }); });
{ double i_87058 = 0.0;
for (; less(Value(i_87058), n3_87056, 0); (i_87058 = (i_87058 + 1.0))) {
{
double u_87059 = (num(({ const Value t193662[] = {p_87055, Value(i_87058), add(Value(3.0), kind3_87052)}; call(G.hash_260, undefined, t193662, uint32_t(3)); })) - 0.5); double x_87060 = (u_87059 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_87052))); double h4_87061 = ((0.45 + (0.55 * num(({ const Value t193663[] = {p_87055, Value(i_87058), Value(5.0)}; call(G.hash_260, undefined, t193663, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_87059)))); double lean5_87062 = ({ double t193666 = (u_87059 * (0.5 + (0.5 * num(({ const Value t193664[] = {p_87055, Value(i_87058), Value(7.0)}; call(G.hash_260, undefined, t193664, uint32_t(3)); }))))); (t193666 + ((num(({ const Value t193665[] = {p_87055, Value(i_87058), Value(8.0)}; call(G.hash_260, undefined, t193665, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_87063 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_87052); double y02_87064 = ((0.15 * num(({ const Value t193667[] = {p_87055, Value(i_87058), Value(9.0)}; call(G.hash_260, undefined, t193667, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_87059))));
(void)({ const Value t193668 = c2_87054; invoke(t193668, NM(180), SITE(127136), nullptr, uint32_t(0)); });
(void)({ const Value t193669 = c2_87054; ({ const Value t193670[] = {Value((x_87060 - (num(w_87063) * 0.6))), Value(y02_87064)}; invoke(t193669, NM(187), SITE(127137), t193670, uint32_t(2)); }); });
(void)({ const Value t193671 = c2_87054; ({ const Value t193672[] = {Value(((x_87060 - (num(w_87063) * 0.8)) + (lean5_87062 * 0.2))), Value((h4_87061 * 0.6)), Value((x_87060 + lean5_87062)), Value(h4_87061)}; invoke(t193671, NM(243), SITE(127138), t193672, uint32_t(4)); }); });
(void)({ const Value t193673 = c2_87054; ({ const Value t193674[] = {Value(((x_87060 + (num(w_87063) * 0.8)) + (lean5_87062 * 0.3))), Value((h4_87061 * 0.55)), Value((x_87060 + (num(w_87063) * 0.6))), Value(y02_87064)}; invoke(t193673, NM(243), SITE(127139), t193674, uint32_t(4)); }); });
(void)({ const Value t193675 = c2_87054; invoke(t193675, NM(185), SITE(127140), nullptr, uint32_t(0)); });
(void)({ const Value t193676 = (truthy(Jmod(i_87058, 3.0)) ? g_87057 : TX(8941)); set(c2_87054, NM(27), t193676, SITE(127141)); t193676; });
(void)({ const Value t193677 = c2_87054; invoke(t193677, NM(182), SITE(127142), nullptr, uint32_t(0)); });
if ((equal(kind3_87052, Value(1.0)) && (Jmod(i_87058, 3.0) == 0.0))) {
{
(void)({ const Value t193678 = c2_87054; invoke(t193678, NM(180), SITE(127143), nullptr, uint32_t(0)); });
(void)({ const Value t193679 = c2_87054; ({ const Value t193680[] = {Value((x_87060 + lean5_87062)), Value((h4_87061 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_87062)), Value(0.0), Value(7.0)}; invoke(t193679, NM(181), SITE(127144), t193680, uint32_t(7)); }); });
(void)({ const Value t193681 = TX(291); set(c2_87054, NM(27), t193681, SITE(127145)); t193681; });
(void)({ const Value t193682 = c2_87054; invoke(t193682, NM(182), SITE(127146), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// dark3 112784
Value w14728(const Call& c) { (void)c;     Value c2_88771 = c[0]; Value k_88772 = c[1]; 
return ({ const Value t196256 = c2_88771; ({ const Value t196257[] = {Value(function(w14729, "", 1, {k_88772}, 2))}; invoke(t196256, NM(16), SITE(129012), t196257, uint32_t(1)); }); });
}
// h4 113949
double f14785(double k_88864, Value n3_88861) { 
double s2_88865 = (std::sin(((num(n3_88861) * 12.9898) + (k_88864 * 78.233))) * 43758.5453);
return (s2_88865 - std::floor(s2_88865));
}
// colours 116275
Value w14918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89537 = c[0]; Value z_89538 = c[1]; Value h4_89539 = c[2]; Value side7_89540 = c[3]; Value s0_89541 = c[4]; 
Value w_89542 = get(self, NM(4), SITE(130287)); const Value t197978 = listOf(({ const Value t197976 = w_89542; ({ const Value t197977[] = {X_89537}; invoke(t197976, NM(427), SITE(130288), t197977, uint32_t(1)); }); })); Value a2_89543 = element(t197978, 0.0); Value b_89544 = element(t197978, 1.0); Value t_89545 = element(t197978, 2.0); Value R5_89546 = ({ Value t197979 = get(get(self, NM(79), SITE(130289)), NM(400), SITE(130290)); element(t197979, (less(t_89545, Value(0.5), 0) ? a2_89543 : b_89544)); }); Value both_89547 = Value(function(w14919, "both", 1, {a2_89543, t_89545, b_89544, self}, 2));
Value c2_89548 = undefined;
if (truthy(get(self, NM(351), SITE(130291)))) {
{
Value A3_89557 = element(get(get(self, NM(79), SITE(130292)), NM(400), SITE(130293)), a2_89543); Value B13_89558 = element(get(get(self, NM(79), SITE(130294)), NM(400), SITE(130295)), b_89544); double d2_89559 = ({ double t197984 = (1.0 + (0.07 * num(({ const Value t197980[] = {get(w_89542, NM(137), SITE(130296)), Value(22.0), Value((num(X_89537) / 52.0)), Value((num(z_89538) / 60.0))}; call(G.noise2_262, undefined, t197980, uint32_t(4)); })))); (t197984 + ({ double t197983 = (0.035 * (1.0 - num(({ const Value t197981[] = {z_89538, Value(90.0), Value(260.0)}; call(G.ease_259, undefined, t197981, uint32_t(3)); })))); (t197983 * num(({ const Value t197982[] = {get(w_89542, NM(137), SITE(130297)), Value(23.0), Value((num(X_89537) / 17.0)), Value((num(z_89538) / 19.0))}; call(G.noise2_262, undefined, t197982, uint32_t(4)); }))); })); });
Value g_89560 = ({ const Value t197985[] = {({ const Value t197986 = self; ({ const Value t197987[] = {get(A3_89557, NM(392), SITE(130298))}; invoke(t197986, NM(577), SITE(130299), t197987, uint32_t(1)); }); }), ({ const Value t197988 = self; ({ const Value t197989[] = {get(B13_89558, NM(392), SITE(130300))}; invoke(t197988, NM(577), SITE(130301), t197989, uint32_t(1)); }); }), t_89545}; call(G.mixc11_3969, undefined, t197985, uint32_t(3)); }); Value r_89561 = ({ const Value t197990[] = {({ const Value t197993 = ({ const Value t197991 = self; ({ const Value t197992[] = {get(A3_89557, NM(365), SITE(130302))}; invoke(t197991, NM(577), SITE(130303), t197992, uint32_t(1)); }); }); truthy(t197993) ? t197993 : G.ROCK3_3974; }), ({ const Value t197996 = ({ const Value t197994 = self; ({ const Value t197995[] = {get(B13_89558, NM(365), SITE(130304))}; invoke(t197994, NM(577), SITE(130305), t197995, uint32_t(1)); }); }); truthy(t197996) ? t197996 : G.ROCK3_3974; }), t_89545}; call(G.mixc11_3969, undefined, t197990, uint32_t(3)); }); double q2_89562 = ({ Value t198001 = ({ Value t197998 = ({ Value t197997 = element(r_89561, 0.0); add(t197997, element(r_89561, 1.0)); }); add(t197998, element(r_89561, 2.0)); }); (num(t198001) / num(({ Value t198000 = ({ Value t197999 = element(g_89560, 0.0); add(t197999, element(g_89560, 1.0)); }); add(t198000, element(g_89560, 2.0)); }))); });
return made(SHAPE(2069), {({ const Value t198002 = g_89560; ({ const Value t198003[] = {Value(function(w14920, "", 1, {Value(d2_89559)}, 2))}; invoke(t198002, NM(16), SITE(130306), t198003, uint32_t(1)); }); }), ({ const Value t198004 = g_89560; ({ const Value t198005[] = {Value(function(w14921, "", 1, {Value(q2_89562)}, 2))}; invoke(t198004, NM(16), SITE(130307), t198005, uint32_t(1)); }); }), ({ Value t198006 = get(get(self, NM(79), SITE(130308)), NM(400), SITE(130309)); element(t198006, (less(t_89545, Value(0.5), 0) ? a2_89543 : b_89544)); })});
}
}
Value over23_89549 = ({ const Value t198007[] = {w_89542, X_89537}; call(G.over17_3636, undefined, t198007, uint32_t(2)); }); Value F7_89550 = ((less(z_89538, Value(57.0), 1) && !truthy(({ const Value t198013 = over23_89549; !truthy(t198013) ? t198013 : Value(less(z_89538, Value(280.0), 0)); }))) ? (truthy(({ const Value t198012 = get(R5_89546, NM(1607), SITE(130314)); !truthy(t198012) ? t198012 : Value(!truthy(get(R5_89546, NM(488), SITE(130315)))); })) ? ((less(z_89538, Value(1300.0), 0) && !truthy(get(w_89542, NM(123), SITE(130311)))) ? ({ const Value t198008 = self; ({ const Value t198009[] = {X_89537, z_89538, side7_89540}; invoke(t198008, NM(1793), SITE(130310), t198009, uint32_t(3)); }); }) : null) : (!truthy(get(R5_89546, NM(130), SITE(130313))) ? ({ const Value t198010 = self; ({ const Value t198011[] = {f3825(self, X_89537, z_89538, side7_89540), X_89537, z_89538, side7_89540}; invoke(t198010, NM(124), SITE(130312), t198011, uint32_t(4)); }); }) : null)) : null);
(void)(c2_89548 = (truthy(F7_89550) ? ({ const Value t198014[] = {({ const Value t198015 = self; ({ const Value t198016[] = {({ const Value t198017[] = {TX(955)}; call(both_89547, undefined, t198017, uint32_t(1)); })}; invoke(t198015, NM(376), SITE(130316), t198016, uint32_t(1)); }); }), get(F7_89550, NM(160), SITE(130317)), ({ const Value t198018 = get(F7_89550, NM(1697), SITE(130318)); truthy(t198018) ? t198018 : Value(0.85); })}; call(G.mixc11_3969, undefined, t198014, uint32_t(3)); }) : ({ const Value t198019 = self; ({ const Value t198020[] = {({ const Value t198021[] = {TX(955)}; call(both_89547, undefined, t198021, uint32_t(1)); })}; invoke(t198019, NM(376), SITE(130319), t198020, uint32_t(1)); }); })));
(void)(c2_89548 = ({ const Value t198022[] = {get(get(w_89542, NM(79), SITE(130320)), NM(50), SITE(130321)), c2_89548, get(self, NM(359), SITE(130322)), h4_89539}; call(G.straw_828, undefined, t198022, uint32_t(4)); }));
double d_89551 = ({ double t198028 = (1.0 + ({ double t198024 = (less(z_89538, Value(57.0), 0) ? 0.03 : 0.06); (t198024 * num(({ const Value t198023[] = {get(w_89542, NM(137), SITE(130323)), Value(22.0), Value((num(X_89537) / (40.0 + (num(z_89538) * 0.12)))), Value((num(z_89538) / (36.0 + (num(z_89538) * 0.16))))}; call(G.noise2_262, undefined, t198023, uint32_t(4)); }))); })); (t198028 + ({ double t198027 = (0.025 * (1.0 - num(({ const Value t198025[] = {z_89538, Value(90.0), Value(260.0)}; call(G.ease_259, undefined, t198025, uint32_t(3)); })))); (t198027 * num(({ const Value t198026[] = {get(w_89542, NM(137), SITE(130324)), Value(23.0), Value((num(X_89537) / 15.0)), Value((num(z_89538) / 17.0))}; call(G.noise2_262, undefined, t198026, uint32_t(4)); }))); })); });
Value far7_89552 = (truthy(get(R5_89546, NM(1385), SITE(130327))) ? ({ Arr* t198029 = array(2); t198029->push(z_89538); spread(t198029, (truthy(get(R5_89546, NM(1330), SITE(130326))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R5_89546, NM(1415), SITE(130325))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t198029r = call(G.ease_259, undefined, t198029->a, uint32_t(t198029->n)); keep(t198029); t198029r; }) : Value(0.0));
if (less(far7_89552, Value(0.0), 1)) {
(void)(c2_89548 = ({ const Value t198030[] = {c2_89548, ({ const Value t198031[] = {TX(957)}; call(both_89547, undefined, t198031, uint32_t(1)); }), far7_89552}; call(G.mixc11_3969, undefined, t198030, uint32_t(3)); }));
}
(void)(c2_89548 = listed({Value((num(element(c2_89548, 0.0)) * d_89551)), Value((num(element(c2_89548, 1.0)) * d_89551)), Value((num(element(c2_89548, 2.0)) * d_89551))}));
Value rock3_89553 = ({ const Value t198032[] = {TX(1845)}; call(both_89547, undefined, t198032, uint32_t(1)); });
return made(SHAPE(2070), {c2_89548, rock3_89553, R5_89546, over23_89549, F7_89550, ({ Value t198034; t198034 = ({ const Value t198035 = F7_89550; if (t198035.none()) goto L198033; get(t198035, NM(520), SITE(130328)); }); L198033: t198034; }), ({ Value t198037; t198037 = ({ const Value t198038 = F7_89550; if (t198038.none()) goto L198036; get(t198038, NM(775), SITE(130329)); }); L198036: t198037; }), ({ Value t198040; t198040 = ({ const Value t198041 = F7_89550; if (t198041.none()) goto L198039; get(t198041, NM(789), SITE(130330)); }); L198039: t198040; }), ({ Value t198043; t198043 = ({ const Value t198044 = F7_89550; if (t198044.none()) goto L198042; get(t198044, NM(919), SITE(130331)); }); L198042: t198043; })});
}
// B13 116861
Value f15032(Value q2_90077, double dx_90070, double dz_90071) { 
return listed({add(element(q2_90077, 0.0), Value(dx_90070)), element(q2_90077, 1.0), add(element(q2_90077, 2.0), Value(dz_90071))});
}
// function 117312
Value w15114(const Call& c) { (void)c;     Value i_90614 = c[0]; 
return Value((equal(get(i_90614, NM(57), SITE(132180)), TX(61)) && !truthy(get(i_90614, NM(125), SITE(132181)))));
}
// cut3 118356
Value f15220(Value e_91341, Value yaw_91304) { Globals& G = *now_; 
return listed({({ const Value t201911[] = {Value((num(yaw_91304) - num(get(e_91341, NM(126), SITE(134266)))))}; call(G.wrap_3990, undefined, t201911, uint32_t(1)); }), Value(0.0), Value(({ Value t201912 = get(e_91341, NM(312), SITE(134267)); (num(t201912) / num(get(e_91341, NM(924), SITE(134268)))); })), Value(({ Value t201913 = get(e_91341, NM(312), SITE(134269)); (num(t201913) / num(get(e_91341, NM(3308), SITE(134270)))); }))});
}
// inside9 119798
Value w15291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91609 = c[0]; Value d_91610 = c[1]; Value draw4_91611 = c[2]; 
Value p_91612 = ({ const Value t202364 = G.clips_4031; ({ const Value t202365[] = {d_91610}; invoke(t202364, NM(197), SITE(134504), t202365, uint32_t(1)); }); });
if (!truthy(p_91612)) {
(void)({ const Value t202366 = G.clips_4031; ({ const Value t202367[] = {d_91610, (p_91612 = ({ const Value t202368[] = {d_91610}; construct(global(NM(397), SITE(134505)), t202368, uint32_t(1)); }))}; invoke(t202366, NM(200), SITE(134506), t202367, uint32_t(2)); }); });
}
(void)({ const Value t202369 = get(P15_91609, NM(160), SITE(134507)); invoke(t202369, NM(35), SITE(134508), nullptr, uint32_t(0)); });
(void)({ const Value t202370 = get(P15_91609, NM(160), SITE(134509)); ({ const Value t202371[] = {p_91612}; invoke(t202370, NM(317), SITE(134510), t202371, uint32_t(1)); }); });
(void)call(draw4_91611, undefined, nullptr, uint32_t(0));
(void)({ const Value t202372 = get(P15_91609, NM(160), SITE(134511)); invoke(t202372, NM(40), SITE(134512), nullptr, uint32_t(0)); });
return undefined;
}
// bigear 120568
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91754 = c[0]; Value x_91755 = c[1]; Value y_91756 = c[2]; Value w_91757 = c[3]; Value h4_91758 = c[4]; Value back5_91759 = c[5]; Value t202923 = c[6]; if (t202923.undef()) t202923 = Value(6.0); Value arm3_91760 = t202923; 
(void)({ const Value t202924 = P15_91754; ({ const Value t202925[] = {glue({TX(260), Value((num(x_91755) - 6.0)), TX(1), add(y_91756, Value((num(h4_91758) * 0.42))), TX(241), add(add(x_91755, arm3_91760), Value(3.0)), TX(1), add(y_91756, Value((num(h4_91758) * 0.42)))}), Value(2.6), TX(2581), Value(1.0)}; invoke(t202924, NM(570), SITE(134690), t202925, uint32_t(4)); }); });
(void)({ const Value t202926 = P15_91754; ({ const Value t202927[] = {glue({TX(260), Value((num(x_91755) - 6.0)), TX(1), Value((num(y_91756) - (num(h4_91758) * 0.42))), TX(241), add(add(x_91755, arm3_91760), Value(3.0)), TX(1), Value((num(y_91756) - (num(h4_91758) * 0.4)))}), Value(2.2), TX(2581), Value(1.0)}; invoke(t202926, NM(570), SITE(134691), t202927, uint32_t(4)); }); });
Value d_91761 = ({ const Value t202928[] = {add(x_91755, arm3_91760), Value((num(y_91756) - (num(h4_91758) / 2.0))), add(add(x_91755, arm3_91760), w_91757), add(y_91756, Value((num(h4_91758) / 2.0))), Value(4.0)}; call(G.bx2_4025, undefined, t202928, uint32_t(5)); });
(void)({ const Value t202929 = P15_91754; ({ const Value t202930[] = {d_91761, TX(2581)}; invoke(t202929, NM(127), SITE(134692), t202930, uint32_t(2)); }); });
if (truthy(back5_91759)) {
{
(void)({ const Value t202931 = P15_91754; ({ const Value t202932[] = {({ const Value t202933[] = {add(add(x_91755, arm3_91760), Value(2.0)), Value((num(y_91756) - (num(h4_91758) * 0.12))), Value((num(add(add(x_91755, arm3_91760), w_91757)) - 2.0)), Value((num(add(y_91756, Value((num(h4_91758) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx2_4025, undefined, t202933, uint32_t(5)); }), Value((num(y_91756) - (num(h4_91758) * 0.12))), add(y_91756, Value((num(h4_91758) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t202931, NM(1869), SITE(134693), t202932, uint32_t(4)); }); });
(void)({ const Value t202934 = P15_91754; ({ const Value t202935[] = {({ const Value t202936[] = {add(add(x_91755, arm3_91760), Value(2.0)), Value(((num(y_91756) - (num(h4_91758) / 2.0)) + 2.4)), Value((num(add(add(x_91755, arm3_91760), w_91757)) - 2.0)), Value((num(y_91756) - (num(h4_91758) * 0.16))), Value(2.0)}; call(G.bx2_4025, undefined, t202936, uint32_t(5)); }), Value((num(y_91756) - (num(h4_91758) / 2.0))), Value((num(y_91756) - (num(h4_91758) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t202934, NM(1869), SITE(134694), t202935, uint32_t(4)); }); });
}
} else {
(void)({ const Value t202937 = P15_91754; ({ const Value t202938[] = {d_91761, Value((num(y_91756) - (num(h4_91758) / 2.0))), add(y_91756, Value((num(h4_91758) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t202937, NM(1869), SITE(134695), t202938, uint32_t(4)); }); });
}
return undefined;
}
// function 121085
Value w15381(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91850 = c.fn->held_()[0];   
return ({ const Value t203613 = P15_91850; ({ const Value t203614[] = {({ const Value t203615[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx2_4025, undefined, t203615, uint32_t(4)); }), TX(242), Value(0.34)}; invoke(t203613, NM(202), SITE(134879), t203614, uint32_t(3)); }); });
}
// function 121605
Value w15421(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91932 = c.fn->held_()[0];   
for (Walk t204211(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t204211.next();) { Value x_91934 = t204211.now();
(void)({ const Value t204212 = P15_91932; ({ const Value t204213[] = {({ const Value t204214[] = {Value((num(x_91934) - 15.0)), Value(120.0), add(x_91934, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx2_4025, undefined, t204214, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t204212, NM(202), SITE(135050), t204213, uint32_t(3)); }); });
}
(void)({ const Value t204215 = P15_91932; ({ const Value t204216[] = {({ const Value t204217[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx2_4025, undefined, t204217, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t204215, NM(202), SITE(135051), t204216, uint32_t(3)); }); });
return undefined;
}
// nose 121725
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91952 = c[0]; 
(void)f4912(P15_91952, TX(9135), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t204348 = P15_91952; ({ const Value t204349[] = {TX(1937), TX(9136)}; invoke(t204348, NM(287), SITE(135088), t204349, uint32_t(2)); }); });
(void)({ const Value t204350[] = {P15_91952, ({ const Value t204351[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_4027, undefined, t204351, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_4050, undefined, t204350, uint32_t(4)); });
(void)({ const Value t204352[] = {P15_91952, ({ const Value t204353[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_4027, undefined, t204353, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4050, undefined, t204352, uint32_t(4)); });
(void)({ const Value t204354[] = {P15_91952, Value(51.0)}; call(G.keip_4096, undefined, t204354, uint32_t(2)); });
(void)({ const Value t204355 = P15_91952; ({ const Value t204356[] = {({ const Value t204357[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov2_4026, undefined, t204357, uint32_t(4)); }), TX(242)}; invoke(t204355, NM(127), SITE(135089), t204356, uint32_t(2)); }); });
(void)f4922(P15_91952, 57.0, 37.0, 2.8);
return undefined;
}
// nose 124697
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92523 = c[0]; 
for (Walk t207560(listed({Value(0.0), Value(46.0), Value(92.0)})); t207560.next();) { Value x_92524 = t207560.now();
(void)({ const Value t207561 = P15_92523; ({ const Value t207562[] = {({ const Value t207563[] = {listed({Value((num(x_92524) - (truthy(x_92524) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_92524, Value(5.0)), Value(121.0)}), listed({Value(((num(x_92524) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t207564 = (num(x_92524) * 1.24); (t207564 - (truthy(x_92524) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4024, undefined, t207563, uint32_t(4)); }), TX(356)}; invoke(t207561, NM(127), SITE(136149), t207562, uint32_t(2)); }); });
}
(void)({ const Value t207565 = P15_92523; ({ const Value t207566[] = {({ const Value t207567[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4025, undefined, t207567, uint32_t(5)); }), TX(289)}; invoke(t207565, NM(202), SITE(136150), t207566, uint32_t(2)); }); });
(void)({ const Value t207568 = P15_92523; ({ const Value t207569[] = {({ const Value t207570[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx2_4025, undefined, t207570, uint32_t(4)); }), TX(2581)}; invoke(t207568, NM(127), SITE(136151), t207569, uint32_t(2)); }); });
return undefined;
}
// front 126018
Value w15710(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92845 = c[0]; 
Value B13_92846 = ({ const Value t210248[] = {G.S1_4168, TX(9901)}; call(G.hull4_4158, undefined, t210248, uint32_t(2)); }); Value Q6_92847 = ({ const Value t210249[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4160, undefined, t210249, uint32_t(5)); });
(void)({ const Value t210250 = P15_92845; ({ const Value t210251[] = {Q6_92847, TX(2621)}; invoke(t210250, NM(127), SITE(137075), t210251, uint32_t(2)); }); });
(void)({ const Value t210252 = P15_92845; ({ const Value t210253[] = {Q6_92847, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210252, NM(1869), SITE(137076), t210253, uint32_t(4)); }); });
(void)({ const Value t210254 = P15_92845; ({ const Value t210255[] = {({ const Value t210256[] = {TX(9920)}; call(G.m_4157, undefined, t210256, uint32_t(1)); }), TX(242)}; invoke(t210254, NM(202), SITE(137077), t210255, uint32_t(2)); }); });
(void)({ const Value t210257 = P15_92845; ({ const Value t210258[] = {B13_92846}; invoke(t210257, NM(202), SITE(137078), t210258, uint32_t(1)); }); });
(void)({ const Value t210259[] = {P15_92845, B13_92846, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round11_4161, undefined, t210259, uint32_t(6)); });
Value G17_92848 = ({ const Value t210260[] = {TX(9921)}; call(G.m_4157, undefined, t210260, uint32_t(1)); });
(void)({ const Value t210261 = P15_92845; ({ const Value t210262[] = {G17_92848, TX(242)}; invoke(t210261, NM(202), SITE(137079), t210262, uint32_t(2)); }); });
(void)({ const Value t210263 = P15_92845; ({ const Value t210264[] = {({ const Value t210265[] = {TX(9922)}; call(G.m_4157, undefined, t210265, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t210263, NM(266), SITE(137080), t210264, uint32_t(4)); }); });
(void)({ const Value t210266 = P15_92845; ({ const Value t210267[] = {G17_92848, Value(0.4), TX(2576), Value(0.6)}; invoke(t210266, NM(204), SITE(137081), t210267, uint32_t(4)); }); });
(void)({ const Value t210268 = P15_92845; ({ const Value t210269[] = {({ const Value t210270[] = {TX(9923)}; call(G.s_4156, undefined, t210270, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t210268, NM(1869), SITE(137082), t210269, uint32_t(4)); }); });
Value F7_92849 = ({ const Value t210271[] = {TX(9924)}; call(G.m_4157, undefined, t210271, uint32_t(1)); });
(void)({ const Value t210272 = P15_92845; ({ const Value t210273[] = {F7_92849, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t210272, NM(202), SITE(137083), t210273, uint32_t(2)); }); });
(void)({ const Value t210274 = P15_92845; ({ const Value t210275[] = {F7_92849, Value(0.5), TX(2576), Value(0.8)}; invoke(t210274, NM(204), SITE(137084), t210275, uint32_t(4)); }); });
(void)({ const Value t210276 = P15_92845; ({ const Value t210277[] = {({ const Value t210278[] = {TX(9925)}; call(G.s_4156, undefined, t210278, uint32_t(1)); }), Value(0.9), TX(289), Value(0.35)}; invoke(t210276, NM(570), SITE(137085), t210277, uint32_t(4)); }); });
(void)({ const Value t210279 = P15_92845; ({ const Value t210280[] = {({ const Value t210281[] = {TX(9926)}; call(G.m_4157, undefined, t210281, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210279, NM(202), SITE(137086), t210280, uint32_t(2)); }); });
(void)({ const Value t210282 = P15_92845; ({ const Value t210283[] = {({ const Value t210284[] = {TX(9926)}; call(G.m_4157, undefined, t210284, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t210282, NM(266), SITE(137087), t210283, uint32_t(4)); }); });
(void)({ const Value t210285 = P15_92845; ({ const Value t210286[] = {({ const Value t210287[] = {TX(9927)}; call(G.s_4156, undefined, t210287, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t210285, NM(127), SITE(137088), t210286, uint32_t(2)); }); });
(void)({ const Value t210288 = P15_92845; ({ const Value t210289[] = {({ const Value t210290[] = {TX(9928)}; call(G.s_4156, undefined, t210290, uint32_t(1)); }), TX(363)}; invoke(t210288, NM(127), SITE(137089), t210289, uint32_t(2)); }); });
(void)({ const Value t210291 = P15_92845; ({ const Value t210292[] = {({ const Value t210293[] = {TX(9928)}; call(G.s_4156, undefined, t210293, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.15)})})}; invoke(t210291, NM(1869), SITE(137090), t210292, uint32_t(4)); }); });
(void)({ const Value t210294 = P15_92845; ({ const Value t210295[] = {({ const Value t210296[] = {TX(9928)}; call(G.s_4156, undefined, t210296, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t210294, NM(570), SITE(137091), t210295, uint32_t(4)); }); });
(void)({ const Value t210297 = P15_92845; ({ const Value t210298[] = {TX(9929), Value(0.8), TX(46), Value(0.9)}; invoke(t210297, NM(570), SITE(137092), t210298, uint32_t(4)); }); });
(void)({ const Value t210299 = P15_92845; ({ const Value t210300[] = {TX(9930), Value(0.8), TX(46), Value(0.9)}; invoke(t210299, NM(570), SITE(137093), t210300, uint32_t(4)); }); });
Value H6_92850 = ({ const Value t210301[] = {TX(9931)}; call(G.s_4156, undefined, t210301, uint32_t(1)); });
(void)({ const Value t210302 = P15_92845; ({ const Value t210303[] = {H6_92850, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t210302, NM(570), SITE(137094), t210303, uint32_t(4)); }); });
(void)({ const Value t210304 = P15_92845; ({ const Value t210305[] = {H6_92850, Value(6.0), TX(2602), Value(1.0)}; invoke(t210304, NM(570), SITE(137095), t210305, uint32_t(4)); }); });
(void)({ const Value t210306 = P15_92845; ({ const Value t210307[] = {({ const Value t210308[] = {TX(9932)}; call(G.s_4156, undefined, t210308, uint32_t(1)); }), Value(1.6), TX(263), Value(0.6)}; invoke(t210306, NM(570), SITE(137096), t210307, uint32_t(4)); }); });
(void)({ const Value t210309 = P15_92845; ({ const Value t210310[] = {({ const Value t210311[] = {TX(9933)}; call(G.s_4156, undefined, t210311, uint32_t(1)); }), Value(1.4), TX(242), Value(0.4)}; invoke(t210309, NM(570), SITE(137097), t210310, uint32_t(4)); }); });
(void)({ const Value t210312 = P15_92845; ({ const Value t210313[] = {({ const Value t210314[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring4_4159, undefined, t210314, uint32_t(4)); }), TX(242)}; invoke(t210312, NM(127), SITE(137098), t210313, uint32_t(2)); }); });
(void)({ const Value t210315 = P15_92845; ({ const Value t210316[] = {({ const Value t210317[] = {TX(9934)}; call(G.m_4157, undefined, t210317, uint32_t(1)); }), TX(2602)}; invoke(t210315, NM(202), SITE(137099), t210316, uint32_t(2)); }); });
(void)({ const Value t210318 = P15_92845; ({ const Value t210319[] = {({ const Value t210320[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4160, undefined, t210320, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t210318, NM(202), SITE(137100), t210319, uint32_t(2)); }); });
(void)({ const Value t210321 = P15_92845; ({ const Value t210322[] = {({ const Value t210323[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4160, undefined, t210323, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t210321, NM(266), SITE(137101), t210322, uint32_t(4)); }); });
for (Walk t210324(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t210324.next();) { Value y_92856 = t210324.now();
(void)({ const Value t210325 = P15_92845; ({ const Value t210326[] = {glue({TX(9151), y_92856, TX(9935)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t210325, NM(570), SITE(137102), t210326, uint32_t(4)); }); });
}
Value Z6_92851 = ({ const Value t210327[] = {TX(9936)}; call(G.m_4157, undefined, t210327, uint32_t(1)); });
(void)({ const Value t210328 = P15_92845; ({ const Value t210329[] = {Z6_92851}; invoke(t210328, NM(202), SITE(137103), t210329, uint32_t(1)); }); });
(void)({ const Value t210330 = P15_92845; ({ const Value t210331[] = {Z6_92851, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t210330, NM(266), SITE(137104), t210331, uint32_t(4)); }); });
(void)({ const Value t210332 = P15_92845; ({ const Value t210333[] = {Z6_92851, Value(0.4), TX(2576), Value(0.7)}; invoke(t210332, NM(204), SITE(137105), t210333, uint32_t(4)); }); });
Value Y_92852 = ({ const Value t210334[] = {TX(9937)}; call(G.m_4157, undefined, t210334, uint32_t(1)); });
(void)({ const Value t210335 = P15_92845; ({ const Value t210336[] = {Y_92852, TX(242)}; invoke(t210335, NM(202), SITE(137106), t210336, uint32_t(2)); }); });
(void)({ const Value t210337 = P15_92845; ({ const Value t210338[] = {Y_92852, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t210337, NM(266), SITE(137107), t210338, uint32_t(4)); }); });
(void)({ const Value t210339 = P15_92845; ({ const Value t210340[] = {Y_92852, Value(0.5), TX(2619), Value(0.55)}; invoke(t210339, NM(204), SITE(137108), t210340, uint32_t(4)); }); });
for (Walk t210341(listed({Value((-6.4)), Value(6.4)})); t210341.next();) { Value x_92857 = t210341.now();
(void)({ const Value t210342 = P15_92845; ({ const Value t210343[] = {glue({TX(260), x_92857, TX(9938)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t210342, NM(204), SITE(137109), t210343, uint32_t(4)); }); });
}
(void)({ const Value t210344 = P15_92845; ({ const Value t210345[] = {({ const Value t210346[] = {TX(9939)}; call(G.s_4156, undefined, t210346, uint32_t(1)); }), Value(2.2), TX(2602), Value(1.0)}; invoke(t210344, NM(570), SITE(137110), t210345, uint32_t(4)); }); });
(void)({ const Value t210347 = P15_92845; ({ const Value t210348[] = {({ const Value t210349[] = {TX(9940)}; call(G.s_4156, undefined, t210349, uint32_t(1)); }), Value(0.5), TX(263), Value(0.4)}; invoke(t210347, NM(570), SITE(137111), t210348, uint32_t(4)); }); });
(void)({ const Value t210350 = P15_92845; ({ const Value t210351[] = {TX(9941), Value(1.4), TX(2602), Value(1.0)}; invoke(t210350, NM(570), SITE(137112), t210351, uint32_t(4)); }); });
Value N8_92853 = ({ const Value t210352[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_4160, undefined, t210352, uint32_t(5)); });
(void)({ const Value t210353 = P15_92845; ({ const Value t210354[] = {N8_92853, TX(2619)}; invoke(t210353, NM(202), SITE(137113), t210354, uint32_t(2)); }); });
(void)({ const Value t210355 = P15_92845; ({ const Value t210356[] = {N8_92853, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.45), TX(242), Value(0.05)}), listed({Value(0.75), TX(263), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t210355, NM(266), SITE(137114), t210356, uint32_t(4)); }); });
(void)({ const Value t210357 = P15_92845; ({ const Value t210358[] = {N8_92853, Value(0.4), TX(242), Value(0.6)}; invoke(t210357, NM(204), SITE(137115), t210358, uint32_t(4)); }); });
for (Walk t210359(listed({Value(10.0)})); t210359.next();) { Value x_92858 = t210359.now();
(void)({ const Value t210360 = P15_92845; ({ const Value t210361[] = {({ const Value t210362[] = {x_92858, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_4160, undefined, t210362, uint32_t(5)); }), TX(242)}; invoke(t210360, NM(127), SITE(137116), t210361, uint32_t(2)); }); });
}
(void)({ const Value t210363 = P15_92845; ({ const Value t210364[] = {TX(9942), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t210363, NM(204), SITE(137117), t210364, uint32_t(4)); }); });
(void)({ const Value t210365 = P15_92845; ({ const Value t210366[] = {TX(9942), Value(3.6), TX(2602), Value(1.0)}; invoke(t210365, NM(204), SITE(137118), t210366, uint32_t(4)); }); });
(void)({ const Value t210367 = P15_92845; ({ const Value t210368[] = {TX(9943), Value(0.8), TX(263), Value(0.45)}; invoke(t210367, NM(204), SITE(137119), t210368, uint32_t(4)); }); });
(void)({ const Value t210369 = P15_92845; ({ const Value t210370[] = {TX(9944), Value(0.8), TX(242), Value(0.35)}; invoke(t210369, NM(204), SITE(137120), t210370, uint32_t(4)); }); });
(void)({ const Value t210371 = P15_92845; ({ const Value t210372[] = {TX(9945), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t210371, NM(204), SITE(137121), t210372, uint32_t(4)); }); });
(void)({ const Value t210373 = P15_92845; ({ const Value t210374[] = {({ const Value t210375[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_4160, undefined, t210375, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t210373, NM(127), SITE(137122), t210374, uint32_t(2)); }); });
Value J4_92854 = ({ const Value t210376[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_4160, undefined, t210376, uint32_t(5)); });
(void)({ const Value t210377 = P15_92845; ({ const Value t210378[] = {({ const Value t210379[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_4160, undefined, t210379, uint32_t(5)); }), TX(2619)}; invoke(t210377, NM(127), SITE(137123), t210378, uint32_t(2)); }); });
(void)({ const Value t210380 = P15_92845; ({ const Value t210381[] = {J4_92854, TX(2621)}; invoke(t210380, NM(127), SITE(137124), t210381, uint32_t(2)); }); });
(void)({ const Value t210382 = P15_92845; ({ const Value t210383[] = {J4_92854, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t210382, NM(1869), SITE(137125), t210383, uint32_t(4)); }); });
for (Walk t210384(listed({Value(63.8), Value(66.0), Value(68.2)})); t210384.next();) { Value x_92859 = t210384.now();
(void)({ const Value t210385 = P15_92845; ({ const Value t210386[] = {glue({TX(260), x_92859, TX(9946)}), Value(0.4), TX(242), Value(0.8)}; invoke(t210385, NM(570), SITE(137126), t210386, uint32_t(4)); }); });
}
(void)({ const Value t210387 = P15_92845; ({ const Value t210388[] = {J4_92854, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t210387, NM(570), SITE(137127), t210388, uint32_t(4)); }); });
Value K_92855 = ({ const Value t210389[] = {TX(9947)}; call(G.m_4157, undefined, t210389, uint32_t(1)); });
(void)({ const Value t210390 = P15_92845; ({ const Value t210391[] = {K_92855}; invoke(t210390, NM(202), SITE(137128), t210391, uint32_t(1)); }); });
(void)({ const Value t210392 = P15_92845; ({ const Value t210393[] = {K_92855, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.4), TX(356), Value(0.12)}), listed({Value(0.7), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210392, NM(266), SITE(137129), t210393, uint32_t(4)); }); });
(void)({ const Value t210394 = P15_92845; ({ const Value t210395[] = {K_92855, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.2), TX(1850), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.2)}), listed({Value(0.8), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t210394, NM(1868), SITE(137130), t210395, uint32_t(4)); }); });
(void)({ const Value t210396 = P15_92845; ({ const Value t210397[] = {K_92855, Value(0.5), TX(2576), Value(0.8)}; invoke(t210396, NM(204), SITE(137131), t210397, uint32_t(4)); }); });
return undefined;
}
// front 129022
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93594 = c[0]; 
(void)({ const Value t216331[] = {P15_93594, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_4199, undefined, t216331, uint32_t(2)); });
(void)({ const Value t216332[] = {P15_93594, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216332, uint32_t(3)); });
(void)({ const Value t216333 = P15_93594; ({ const Value t216334[] = {({ const Value t216335[] = {TX(11016)}; call(G.half2_4181, undefined, t216335, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216333, NM(202), SITE(139125), t216334, uint32_t(2)); }); });
(void)({ const Value t216336 = P15_93594; ({ const Value t216337[] = {TX(11017), Value(2.0), TX(2602), Value(1.0)}; invoke(t216336, NM(570), SITE(139126), t216337, uint32_t(4)); }); });
Value e_93595 = ({ const Value t216338[] = {TX(11018)}; call(G.shut_4183, undefined, t216338, uint32_t(1)); });
(void)({ const Value t216339 = P15_93594; ({ const Value t216340[] = {e_93595, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t216339, NM(202), SITE(139127), t216340, uint32_t(2)); }); });
(void)({ const Value t216341 = P15_93594; ({ const Value t216342[] = {e_93595, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t216341, NM(266), SITE(139128), t216342, uint32_t(4)); }); });
(void)({ const Value t216343 = P15_93594; ({ const Value t216344[] = {TX(11019), Value(2.6), TX(387), Value(1.0)}; invoke(t216343, NM(570), SITE(139129), t216344, uint32_t(4)); }); });
(void)({ const Value t216345[] = {P15_93594, ({ const Value t216346[] = {TX(11020)}; call(G.half2_4181, undefined, t216346, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_4200, undefined, t216345, uint32_t(4)); });
Value t_93596 = ({ const Value t216347[] = {TX(11021)}; call(G.half2_4181, undefined, t216347, uint32_t(1)); });
(void)({ const Value t216348 = P15_93594; ({ const Value t216349[] = {t_93596}; invoke(t216348, NM(202), SITE(139130), t216349, uint32_t(1)); }); });
(void)({ const Value t216350 = P15_93594; ({ const Value t216351[] = {t_93596, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t216350, NM(266), SITE(139131), t216351, uint32_t(4)); }); });
(void)({ const Value t216352 = P15_93594; ({ const Value t216353[] = {t_93596, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t216352, NM(1868), SITE(139132), t216353, uint32_t(4)); }); });
(void)({ const Value t216354 = P15_93594; ({ const Value t216355[] = {t_93596, Value(0.4), TX(2576), Value(0.7)}; invoke(t216354, NM(204), SITE(139133), t216355, uint32_t(4)); }); });
(void)({ const Value t216356 = P15_93594; ({ const Value t216357[] = {({ const Value t216358[] = {TX(11022)}; call(G.shut_4183, undefined, t216358, uint32_t(1)); }), TX(242)}; invoke(t216356, NM(127), SITE(139134), t216357, uint32_t(2)); }); });
for (Walk t216359(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t216359.next();) { Value y_93599 = t216359.now();
(void)({ const Value t216360 = P15_93594; ({ const Value t216361[] = {glue({TX(9151), y_93599, TX(11023)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t216360, NM(570), SITE(139135), t216361, uint32_t(4)); }); });
}
(void)({ const Value t216362[] = {P15_93594, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_4199, undefined, t216362, uint32_t(2)); });
(void)({ const Value t216363[] = {P15_93594, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat3_4202, undefined, t216363, uint32_t(4)); });
(void)({ const Value t216364[] = {P15_93594, ({ const Value t216365[] = {TX(11024)}; call(G.run4_4184, undefined, t216365, uint32_t(1)); }), Value(2.1), TX(2602)}; call(G.tube6_4207, undefined, t216364, uint32_t(4)); });
(void)({ const Value t216366 = P15_93594; ({ const Value t216367[] = {TX(11025), Value(1.4), TX(2602), Value(1.0)}; invoke(t216366, NM(204), SITE(139136), t216367, uint32_t(4)); }); });
(void)({ const Value t216368 = P15_93594; ({ const Value t216369[] = {({ const Value t216370[] = {TX(11005)}; call(G.run4_4184, undefined, t216370, uint32_t(1)); }), Value(0.9), TX(2602), Value(1.0)}; invoke(t216368, NM(570), SITE(139137), t216369, uint32_t(4)); }); });
(void)({ const Value t216371[] = {P15_93594, TX(11004), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216371, uint32_t(5)); });
(void)({ const Value t216372[] = {P15_93594, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216372, uint32_t(3)); });
for (Walk t216373(listed({listed({TX(11026), Value(3.6), TX(2602)}), listed({TX(11027), Value(4.4), TX(2619)}), listed({TX(11028), Value(6.0), ({ const Value t216375[] = {P15_93594}; call(G.second3_4208, undefined, t216375, uint32_t(1)); })})})); t216373.next();) { const Value t216374 = listOf(t216373.now()); Value d_93600 = element(t216374, 0.0); Value w_93601 = element(t216374, 1.0); Value q2_93602 = element(t216374, 2.0);
{
(void)({ const Value t216376 = P15_93594; ({ const Value t216377[] = {d_93600, add(w_93601, Value(0.5)), TX(242), Value(0.7)}; invoke(t216376, NM(570), SITE(139138), t216377, uint32_t(4)); }); });
(void)({ const Value t216378 = P15_93594; ({ const Value t216379[] = {d_93600, w_93601, q2_93602, Value(1.0)}; invoke(t216378, NM(570), SITE(139139), t216379, uint32_t(4)); }); });
(void)({ const Value t216380 = P15_93594; ({ const Value t216381[] = {d_93600, Value((num(w_93601) * 0.25)), TX(263), Value(0.25)}; invoke(t216380, NM(570), SITE(139140), t216381, uint32_t(4)); }); });
}
}
{ double y_93603 = 56.0;
for (; (y_93603 < 88.0); (void)(y_93603 = (y_93603 + 2.4))) {
(void)({ const Value t216383 = P15_93594; ({ const Value t216384[] = {glue({TX(11029), ({ const Value t216385[] = {Value(y_93603)}; call(G.R_4177, undefined, t216385, uint32_t(1)); }), TX(11030)}), Value(0.5), TX(242), Value(0.5)}; invoke(t216383, NM(570), SITE(139141), t216384, uint32_t(4)); }); });
} }
(void)({ const Value t216386 = P15_93594; ({ const Value t216387[] = {({ const Value t216388[] = {TX(11031)}; call(G.shut_4183, undefined, t216388, uint32_t(1)); }), ({ const Value t216389[] = {P15_93594}; call(G.second3_4208, undefined, t216389, uint32_t(1)); })}; invoke(t216386, NM(127), SITE(139142), t216387, uint32_t(2)); }); });
(void)({ const Value t216390[] = {P15_93594, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_4206, undefined, t216390, uint32_t(4)); });
(void)({ const Value t216391 = P15_93594; ({ const Value t216392[] = {({ const Value t216393[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_4186, undefined, t216393, uint32_t(5)); }), TX(2602)}; invoke(t216391, NM(202), SITE(139143), t216392, uint32_t(2)); }); });
(void)({ const Value t216394 = P15_93594; ({ const Value t216395[] = {({ const Value t216396[] = {TX(11032)}; call(G.shut_4183, undefined, t216396, uint32_t(1)); }), TX(2581)}; invoke(t216394, NM(202), SITE(139144), t216395, uint32_t(2)); }); });
(void)({ const Value t216397 = P15_93594; ({ const Value t216398[] = {({ const Value t216399[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov3_4185, undefined, t216399, uint32_t(3)); }), TX(2602)}; invoke(t216397, NM(127), SITE(139145), t216398, uint32_t(2)); }); });
Value g_93597 = ({ const Value t216400[] = {TX(11033)}; call(G.half2_4181, undefined, t216400, uint32_t(1)); });
(void)({ const Value t216401 = P15_93594; ({ const Value t216402[] = {g_93597}; invoke(t216401, NM(202), SITE(139146), t216402, uint32_t(1)); }); });
(void)({ const Value t216403 = P15_93594; ({ const Value t216404[] = {g_93597, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.22), TX(1850), Value(0.5)}), listed({Value(0.28), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216403, NM(266), SITE(139147), t216404, uint32_t(4)); }); });
(void)({ const Value t216405 = P15_93594; ({ const Value t216406[] = {g_93597, Value(0.4), TX(2576), Value(0.75)}; invoke(t216405, NM(204), SITE(139148), t216406, uint32_t(4)); }); });
Value m3_93598 = ({ const Value t216407[] = {TX(11034)}; call(G.half2_4181, undefined, t216407, uint32_t(1)); });
(void)({ const Value t216408 = P15_93594; ({ const Value t216409[] = {m3_93598}; invoke(t216408, NM(202), SITE(139149), t216409, uint32_t(1)); }); });
(void)({ const Value t216410 = P15_93594; ({ const Value t216411[] = {m3_93598, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.45), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t216410, NM(266), SITE(139150), t216411, uint32_t(4)); }); });
(void)({ const Value t216412 = P15_93594; ({ const Value t216413[] = {m3_93598, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.25), TX(1850), Value(0.0)}), listed({Value(0.75), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t216412, NM(1868), SITE(139151), t216413, uint32_t(4)); }); });
(void)({ const Value t216414 = P15_93594; ({ const Value t216415[] = {m3_93598, Value(0.45), TX(2576), Value(0.75)}; invoke(t216414, NM(204), SITE(139152), t216415, uint32_t(4)); }); });
(void)({ const Value t216416 = P15_93594; ({ const Value t216417[] = {({ const Value t216418[] = {TX(11035)}; call(G.half2_4181, undefined, t216418, uint32_t(1)); }), TX(242)}; invoke(t216416, NM(202), SITE(139153), t216417, uint32_t(2)); }); });
(void)({ const Value t216419 = P15_93594; ({ const Value t216420[] = {TX(212), ({ const Value t216421[] = {TX(11036)}; call(G.shut_4183, undefined, t216421, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t216419, NM(287), SITE(139154), t216420, uint32_t(3)); }); });
(void)({ const Value t216422 = P15_93594; ({ const Value t216423[] = {({ const Value t216424[] = {TX(11037)}; call(G.half2_4181, undefined, t216424, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t216422, NM(266), SITE(139155), t216423, uint32_t(4)); }); });
for (Walk t216425(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t216425.next();) { Value x_93604 = t216425.now();
(void)({ const Value t216426 = P15_93594; ({ const Value t216427[] = {glue({TX(260), x_93604, TX(11038)}), Value(0.25), TX(2581), Value(0.4)}; invoke(t216426, NM(204), SITE(139156), t216427, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 129228
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93631 = c[0]; 
Value f3_93632 = ({ const Value t216716[] = {TX(11087)}; call(G.half2_4181, undefined, t216716, uint32_t(1)); });
(void)({ const Value t216717 = P15_93631; ({ const Value t216718[] = {f3_93632, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216717, NM(202), SITE(139254), t216718, uint32_t(2)); }); });
(void)({ const Value t216719 = P15_93631; ({ const Value t216720[] = {f3_93632, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216719, NM(266), SITE(139255), t216720, uint32_t(4)); }); });
(void)({ const Value t216721 = P15_93631; ({ const Value t216722[] = {({ const Value t216723[] = {TX(11088)}; call(G.arch2_4182, undefined, t216723, uint32_t(1)); }), Value(1.0), TX(387), Value(1.0)}; invoke(t216721, NM(204), SITE(139256), t216722, uint32_t(4)); }); });
(void)({ const Value t216724 = P15_93631; ({ const Value t216725[] = {({ const Value t216726[] = {TX(11089)}; call(G.arch2_4182, undefined, t216726, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t216724, NM(204), SITE(139257), t216725, uint32_t(4)); }); });
return undefined;
}
// lid3 130916
Value w15937(const Call& c) { (void)c;     Value P15_94129 = c[0]; Value d_94130 = c[1]; Value y02_94131 = c[2]; Value y12_94132 = c[3]; Value t219507 = c[4]; if (t219507.undef()) t219507 = TX(2581); Value col_94133 = t219507; Value t219508 = c[5]; if (t219508.undef()) t219508 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit7_94134 = t219508; 
(void)({ const Value t219509 = P15_94129; ({ const Value t219510[] = {d_94130, col_94133}; invoke(t219509, NM(202), SITE(140375), t219510, uint32_t(2)); }); });
(void)({ const Value t219511 = P15_94129; ({ const Value t219512[] = {d_94130, y02_94131, y12_94132, listed({listed({Value(0.0), lit7_94134, Value(0.0)}), listed({Value(1.0), lit7_94134, Value(0.75)})})}; invoke(t219511, NM(266), SITE(140376), t219512, uint32_t(4)); }); });
return undefined;
}
// c2 132674
Value f16008(Value u_94536, Value v_94537, Value x02_94527, Box* x_94534, Value y12_94530, Value y02_94529, Value x12_94528, Value P15_94526, Value col_94532, Value a2_94533) { 
double k0_94538 = Jmax(0.0, ({ double t222486 = (num(x02_94527) - num(x_94534->v)); (t222486 / (num(y12_94530) - num(y02_94529))); })); double k1_94539 = Jmin(1.0, ({ double t222487 = (num(x12_94528) - num(x_94534->v)); (t222487 / (num(y12_94530) - num(y02_94529))); }));
if ((k1_94539 > k0_94538)) {
(void)({ const Value t222488 = P15_94526; ({ const Value t222489[] = {glue({TX(260), ({ Value t222490 = x_94534->v; add(t222490, Value(((num(y12_94530) - num(y02_94529)) * k0_94538))); }), TX(1), add(u_94536, Value(((num(v_94537) - num(u_94536)) * k0_94538))), TX(241), ({ Value t222491 = x_94534->v; add(t222491, Value(((num(y12_94530) - num(y02_94529)) * k1_94539))); }), TX(1), add(u_94536, Value(((num(v_94537) - num(u_94536)) * k1_94539)))}), Value(0.4), col_94532, a2_94533}; invoke(t222488, NM(570), SITE(141531), t222489, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 134160
Value w16056(const Call& c) { (void)c;     Value P15_94953 = c[0]; 
Value N8_94954 = TX(12792); Value T5_94955 = ({ const Value t225079 = N8_94954; ({ const Value t225080[] = {Value(0.0), Value((-2.0))}; invoke(t225079, NM(232), SITE(142555), t225080, uint32_t(2)); }); });
(void)({ const Value t225081 = P15_94953; ({ const Value t225082[] = {N8_94954, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t225081, NM(266), SITE(142556), t225082, uint32_t(4)); }); });
(void)({ const Value t225083 = P15_94953; ({ const Value t225084[] = {T5_94955, Value(0.4), TX(2576), Value(0.6)}; invoke(t225083, NM(204), SITE(142557), t225084, uint32_t(4)); }); });
for (Walk t225085(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t225085.next();) { const Value t225086 = listOf(t225085.now()); Value a2_94956 = element(t225086, 0.0); Value b_94957 = element(t225086, 1.0);
{
Value V5_94958 = glue({TX(260), Value((num(a2_94956) - (7.0 * num(b_94957)))), TX(12793), add(a2_94956, Value((7.0 * num(b_94957)))), TX(12794), add(a2_94956, Value((9.0 * num(b_94957)))), TX(12795), Value((num(a2_94956) - (6.0 * num(b_94957)))), TX(12796)});
(void)({ const Value t225087 = P15_94953; ({ const Value t225088[] = {V5_94958, TX(242), Value(0.9)}; invoke(t225087, NM(202), SITE(142558), t225088, uint32_t(3)); }); });
}
}
(void)({ const Value t225089 = P15_94953; ({ const Value t225090[] = {TX(12797), Value(1.0), TX(242), Value(0.95)}; invoke(t225089, NM(204), SITE(142559), t225090, uint32_t(4)); }); });
return undefined;
}
// front 135222
Value w16095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95176 = c[0]; 
(void)({ const Value t227156 = P15_95176; ({ const Value t227157[] = {({ const Value t227158[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_4186, undefined, t227158, uint32_t(4)); }), TX(242)}; invoke(t227156, NM(202), SITE(143262), t227157, uint32_t(2)); }); });
(void)({ const Value t227159 = P15_95176; ({ const Value t227160[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t227159, NM(719), SITE(143263), t227160, uint32_t(3)); }); });
(void)({ const Value t227161[] = {P15_95176, ({ const Value t227162[] = {G.E52f_4336}; call(G.half2_4181, undefined, t227162, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_4188, undefined, t227161, uint32_t(6)); });
(void)({ const Value t227163[] = {P15_95176, ({ const Value t227164[] = {TX(13172)}; call(G.half2_4181, undefined, t227164, uint32_t(1)); }), ({ const Value t227165[] = {TX(13173)}; call(G.half2_4181, undefined, t227165, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane6_4190, undefined, t227163, uint32_t(5)); });
(void)({ const Value t227166 = P15_95176; ({ const Value t227167[] = {({ const Value t227168[] = {TX(13174)}; call(G.run4_4184, undefined, t227168, uint32_t(1)); }), Value(1.3), TX(242), Value(0.95)}; invoke(t227166, NM(204), SITE(143264), t227167, uint32_t(4)); }); });
(void)({ const Value t227169 = P15_95176; ({ const Value t227170[] = {({ const Value t227171[] = {TX(13175)}; call(G.run4_4184, undefined, t227171, uint32_t(1)); }), Value(0.9), TX(242), Value(0.95)}; invoke(t227169, NM(204), SITE(143265), t227170, uint32_t(4)); }); });
(void)({ const Value t227172 = P15_95176; ({ const Value t227173[] = {({ const Value t227174[] = {TX(13176)}; call(G.half2_4181, undefined, t227174, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.5), TX(289), Value(0.26)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t227172, NM(266), SITE(143266), t227173, uint32_t(4)); }); });
(void)({ const Value t227175 = P15_95176; ({ const Value t227176[] = {({ const Value t227177[] = {TX(13177)}; call(G.half2_4181, undefined, t227177, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(356), Value(0.02)}), listed({Value(1.0), TX(356), Value(0.16)})})}; invoke(t227175, NM(266), SITE(143267), t227176, uint32_t(4)); }); });
(void)({ const Value t227178 = P15_95176; ({ const Value t227179[] = {({ const Value t227180[] = {TX(13178)}; call(G.run4_4184, undefined, t227180, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t227178, NM(570), SITE(143268), t227179, uint32_t(4)); }); });
(void)({ const Value t227181 = P15_95176; ({ const Value t227182[] = {({ const Value t227183[] = {TX(13179)}; call(G.shut_4183, undefined, t227183, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t227181, NM(1869), SITE(143269), t227182, uint32_t(4)); }); });
(void)({ const Value t227184 = P15_95176; ({ const Value t227185[] = {({ const Value t227186[] = {TX(13180)}; call(G.run4_4184, undefined, t227186, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t227184, NM(570), SITE(143270), t227185, uint32_t(4)); }); });
(void)({ const Value t227187 = P15_95176; ({ const Value t227188[] = {({ const Value t227189[] = {TX(13181)}; call(G.run4_4184, undefined, t227189, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t227187, NM(204), SITE(143271), t227188, uint32_t(4)); }); });
Value D10_95177 = ({ const Value t227190[] = {TX(13182)}; call(G.shut_4183, undefined, t227190, uint32_t(1)); });
if (truthy(({ const Value t227191[] = {P15_95176}; call(G.LIT4_4196, undefined, t227191, uint32_t(1)); }))) {
{
(void)({ const Value t227192 = P15_95176; ({ const Value t227193[] = {D10_95177, TX(242)}; invoke(t227192, NM(127), SITE(143272), t227193, uint32_t(2)); }); });
(void)({ const Value t227194 = P15_95176; ({ const Value t227195[] = {({ const Value t227196[] = {TX(13183)}; call(G.shut_4183, undefined, t227196, uint32_t(1)); })}; invoke(t227194, NM(127), SITE(143273), t227195, uint32_t(1)); }); });
(void)({ const Value t227197 = P15_95176; ({ const Value t227198[] = {({ const Value t227199[] = {TX(13183)}; call(G.shut_4183, undefined, t227199, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t227197, NM(570), SITE(143274), t227198, uint32_t(4)); }); });
(void)({ const Value t227200 = P15_95176; ({ const Value t227201[] = {({ const Value t227202[] = {TX(13184)}; call(G.shut_4183, undefined, t227202, uint32_t(1)); }), TX(242)}; invoke(t227200, NM(127), SITE(143275), t227201, uint32_t(2)); }); });
for (Walk t227203(listed({Value(56.6), Value(72.0)})); t227203.next();) { Value x_95182 = t227203.now();
{
(void)({ const Value t227204 = P15_95176; ({ const Value t227205[] = {({ const Value t227206[] = {x_95182, Value(73.2), Value(5.0)}; call(G.ov3_4185, undefined, t227206, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t227204, NM(127), SITE(143276), t227205, uint32_t(2)); }); });
(void)({ const Value t227207 = P15_95176; ({ const Value t227208[] = {TX(212), ({ const Value t227209[] = {x_95182, Value(73.2), Value(4.3)}; call(G.ov3_4185, undefined, t227209, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t227207, NM(287), SITE(143277), t227208, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t227210 = P15_95176; ({ const Value t227211[] = {D10_95177, Value(0.45), TX(2576), Value(0.85)}; invoke(t227210, NM(570), SITE(143278), t227211, uint32_t(4)); }); });
(void)({ const Value t227212 = P15_95176; ({ const Value t227213[] = {D10_95177, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t227212, NM(1869), SITE(143279), t227213, uint32_t(4)); }); });
}
}
Value L3_95178 = ({ const Value t227214[] = {TX(13185)}; call(G.shut_4183, undefined, t227214, uint32_t(1)); });
(void)({ const Value t227215 = P15_95176; ({ const Value t227216[] = {L3_95178, TX(242)}; invoke(t227215, NM(127), SITE(143280), t227216, uint32_t(2)); }); });
Value G17_95179 = ({ const Value t227217[] = {TX(13186)}; call(G.shut_4183, undefined, t227217, uint32_t(1)); });
(void)({ const Value t227218 = P15_95176; ({ const Value t227219[] = {G17_95179, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t227218, NM(127), SITE(143281), t227219, uint32_t(2)); }); });
(void)({ const Value t227220 = P15_95176; ({ const Value t227221[] = {TX(8999), ({ const Value t227222[] = {TX(13187)}; call(G.shut_4183, undefined, t227222, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t227220, NM(287), SITE(143282), t227221, uint32_t(3)); }); });
(void)({ const Value t227223 = P15_95176; ({ const Value t227224[] = {TX(1937), ({ const Value t227225[] = {TX(13188)}; call(G.shut_4183, undefined, t227225, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t227223, NM(287), SITE(143283), t227224, uint32_t(3)); }); });
{ double x_95183 = 53.0;
for (; (x_95183 < 80.0); (void)(x_95183 = (x_95183 + 2.2))) {
(void)({ const Value t227227 = P15_95176; ({ const Value t227228[] = {glue({TX(260), Value(x_95183), TX(13189)}), Value(0.22), TX(242), Value(0.25)}; invoke(t227227, NM(570), SITE(143284), t227228, uint32_t(4)); }); });
} }
(void)({ const Value t227229 = P15_95176; ({ const Value t227230[] = {G17_95179, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t227229, NM(1869), SITE(143285), t227230, uint32_t(4)); }); });
Value N8_95180 = ({ const Value t227231[] = {TX(13190)}; call(G.half2_4181, undefined, t227231, uint32_t(1)); });
(void)({ const Value t227232 = P15_95176; ({ const Value t227233[] = {N8_95180, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.45), TX(289), Value(0.0)}), listed({Value(0.85), TX(289), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t227232, NM(266), SITE(143286), t227233, uint32_t(4)); }); });
(void)({ const Value t227234 = P15_95176; ({ const Value t227235[] = {({ const Value t227236[] = {TX(13191)}; call(G.half2_4181, undefined, t227236, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t227234, NM(204), SITE(143287), t227235, uint32_t(4)); }); });
(void)({ const Value t227237 = P15_95176; ({ const Value t227238[] = {({ const Value t227239[] = {TX(13192)}; call(G.half2_4181, undefined, t227239, uint32_t(1)); }), TX(1850)}; invoke(t227237, NM(202), SITE(143288), t227238, uint32_t(2)); }); });
(void)({ const Value t227240 = P15_95176; ({ const Value t227241[] = {({ const Value t227242[] = {TX(13192)}; call(G.half2_4181, undefined, t227242, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t227240, NM(266), SITE(143289), t227241, uint32_t(4)); }); });
(void)({ const Value t227243 = P15_95176; ({ const Value t227244[] = {({ const Value t227245[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4186, undefined, t227245, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227243, NM(127), SITE(143290), t227244, uint32_t(2)); }); });
{ double x_95184 = 7.0;
for (; (x_95184 < 31.0); (void)(x_95184 = (x_95184 + 2.0))) {
(void)({ const Value t227247 = P15_95176; ({ const Value t227248[] = {glue({TX(260), Value(x_95184), TX(13193)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t227247, NM(570), SITE(143291), t227248, uint32_t(4)); }); });
} }
(void)({ const Value t227249 = P15_95176; ({ const Value t227250[] = {({ const Value t227251[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4186, undefined, t227251, uint32_t(5)); }), Value(0.5), TX(387), Value(0.7)}; invoke(t227249, NM(570), SITE(143292), t227250, uint32_t(4)); }); });
(void)({ const Value t227252 = P15_95176; ({ const Value t227253[] = {({ const Value t227254[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t227254, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t227252, NM(127), SITE(143293), t227253, uint32_t(2)); }); });
(void)({ const Value t227255 = P15_95176; ({ const Value t227256[] = {TX(1678), ({ const Value t227257[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_4186, undefined, t227257, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t227255, NM(287), SITE(143294), t227256, uint32_t(3)); }); });
Value lip_95181 = ({ const Value t227258[] = {TX(13194)}; call(G.half2_4181, undefined, t227258, uint32_t(1)); });
(void)({ const Value t227259 = P15_95176; ({ const Value t227260[] = {lip_95181}; invoke(t227259, NM(202), SITE(143295), t227260, uint32_t(1)); }); });
(void)({ const Value t227261 = P15_95176; ({ const Value t227262[] = {lip_95181, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t227261, NM(266), SITE(143296), t227262, uint32_t(4)); }); });
(void)({ const Value t227263 = P15_95176; ({ const Value t227264[] = {({ const Value t227265[] = {TX(13195)}; call(G.half2_4181, undefined, t227265, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t227263, NM(204), SITE(143297), t227264, uint32_t(4)); }); });
(void)({ const Value t227266 = P15_95176; ({ const Value t227267[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t227266, NM(631), SITE(143298), t227267, uint32_t(4)); }); });
(void)({ const Value t227268 = P15_95176; ({ const Value t227269[] = {({ const Value t227270[] = {TX(13196)}; call(G.shut_4183, undefined, t227270, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.7), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t227268, NM(1869), SITE(143299), t227269, uint32_t(4)); }); });
(void)({ const Value t227271 = P15_95176; ({ const Value t227272[] = {({ const Value t227273[] = {TX(13197)}; call(G.run4_4184, undefined, t227273, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.5)}; invoke(t227271, NM(570), SITE(143300), t227272, uint32_t(4)); }); });
return undefined;
}
// specOf 137043
Value w16277(const Call& c) { Globals& G = *now_; (void)c;     Value o_96105 = c[0]; Value land2_96106 = c[1]; 
return (truthy(get(o_96105, NM(1433), SITE(144258))) ? listed({glue({TX(244), get(o_96105, NM(164), SITE(144237)), TX(129), Value(Jmod(num(({ const Value t230200 = get(o_96105, NM(50), SITE(144238)); truthy(t230200) ? t230200 : Value(0.0); })), 60.0)), (truthy(get(o_96105, NM(1847), SITE(144239))) ? TX(325) : TX(2)), (truthy(({ const Value t230201[] = {o_96105}; call(G.nobody_4388, undefined, t230201, uint32_t(1)); })) ? TX(5863) : TX(2))}), made(SHAPE(2181), {get(o_96105, NM(164), SITE(144240)), Value(Jmod(num(({ const Value t230202 = get(o_96105, NM(50), SITE(144241)); truthy(t230202) ? t230202 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_96105, NM(1847), SITE(144242)))), ({ const Value t230203[] = {o_96105}; call(G.nobody_4388, undefined, t230203, uint32_t(1)); })})}) : listed({({ const Value t230216 = ({ Arr* t230204 = array(9); t230204->push(get(o_96105, NM(164), SITE(144243))); t230204->push(({ const Value t230205 = get(o_96105, NM(727), SITE(144244)); truthy(t230205) ? t230205 : TX(2); })); t230204->push(get(o_96105, NM(297), SITE(144245))); t230204->push(({ const Value t230206 = get(o_96105, NM(1076), SITE(144246)); truthy(t230206) ? t230206 : TX(2); })); t230204->push(({ const Value t230207 = get(o_96105, NM(734), SITE(144247)); truthy(t230207) ? t230207 : TX(2); })); t230204->push(({ const Value t230208 = get(o_96105, NM(690), SITE(144248)); truthy(t230208) ? t230208 : TX(2); })); t230204->push(({ const Value t230210 = ({ const Value t230209[] = {o_96105, land2_96106}; call(G.carries_4386, undefined, t230209, uint32_t(2)); }); truthy(t230210) ? t230210 : TX(2); })); spread(t230204, ({ const Value t230211 = global(NM(51), SITE(144249)); ({ const Value t230212[] = {({ const Value t230214 = ({ const Value t230213[] = {o_96105}; call(G.wears_4387, undefined, t230213, uint32_t(1)); }); truthy(t230214) ? t230214 : Value(object()); })}; invoke(t230211, NM(1333), SITE(144250), t230212, uint32_t(1)); }); })); t230204->push((truthy(({ const Value t230215[] = {o_96105}; call(G.nobody_4388, undefined, t230215, uint32_t(1)); })) ? TX(5863) : TX(2))); Value{t230204}; }); ({ const Value t230217[] = {TX(333)}; invoke(t230216, NM(17), SITE(144251), t230217, uint32_t(1)); }); }), made(SHAPE(2182), {get(o_96105, NM(164), SITE(144252)), get(o_96105, NM(727), SITE(144253)), get(o_96105, NM(297), SITE(144254)), get(o_96105, NM(1076), SITE(144255)), get(o_96105, NM(734), SITE(144256)), get(o_96105, NM(690), SITE(144257)), land2_96106, ({ const Value t230219 = ({ const Value t230218[] = {o_96105, land2_96106}; call(G.carries_4386, undefined, t230218, uint32_t(2)); }); truthy(t230219) ? t230219 : ({ 0.0; undefined; }); }), ({ const Value t230220[] = {o_96105}; call(G.wears_4387, undefined, t230220, uint32_t(1)); }), ({ const Value t230221[] = {o_96105}; call(G.nobody_4388, undefined, t230221, uint32_t(1)); })})}));
}
// drop 138232
Value w16414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(153), SITE(145678)))) {
(void)({ const Value t231795 = get(self, NM(339), SITE(145679)); ({ const Value t231796[] = {get(self, NM(153), SITE(145680))}; invoke(t231795, NM(1070), SITE(145681), t231796, uint32_t(1)); }); });
}
(void)({ const Value t231797 = null; set(self, NM(153), t231797, SITE(145682)); t231797; });
(void)({ const Value t231798 = TX(2); set(self, NM(214), t231798, SITE(145683)); t231798; });
(void)({ const Value t231799 = null; set(self, NM(160), t231799, SITE(145684)); t231799; });
return undefined;
}
// hex9 139743
Value w16507(const Call& c) { (void)c;     Value h4_97402 = c[0]; 
Value v_97403 = ({ const Value t233584[] = {({ const Value t233586 = Value(toStr(({ const Value t233585 = h4_97402; truthy(t233585) ? t233585 : TX(13497); }))); ({ const Value t233587[] = {Value(1.0), Value(7.0)}; invoke(t233586, NM(232), SITE(147310), t233587, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(147309)), undefined, t233584, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_97403)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_97403)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_97403)) & i32(255.0)))});
}
// bare6 139764
Value f16511(double X_97424, Value shut3_97416) { 
return ({ const Value t233667 = shut3_97416; ({ const Value t233668[] = {Value(function(w16512, "", 1, {Value(X_97424)}, 2))}; invoke(t233667, NM(56), SITE(147365), t233668, uint32_t(1)); }); });
}
// after 140135
Value w16523(const Call& c) { Globals& G = *now_; (void)c;     Value L3_97506 = c[0]; 
Value T5_97507 = get(L3_97506, NM(1358), SITE(147441));
{ double i_97508 = 0.0;
for (; ({ double t233795 = i_97508; less(Value(t233795), lengthOf(T5_97507, SITE(147442)), 0); }); (void)(i_97508 = (i_97508 + 4.0))) {
{
(void)({ double t233797 = i_97508; ({ const Value t233796 = element(G.DARK12_4545, 0.0); put(T5_97507, Value(t233797), t233796); t233796; }); });
(void)({ double t233799 = (i_97508 + 1.0); ({ const Value t233798 = element(G.DARK12_4545, 1.0); put(T5_97507, Value(t233799), t233798); t233798; }); });
(void)({ double t233801 = (i_97508 + 2.0); ({ const Value t233800 = element(G.DARK12_4545, 2.0); put(T5_97507, Value(t233801), t233800); t233800; }); });
}
} }
(void)({ const Value t233802 = G.FAR12_4546; set(L3_97506, NM(303), t233802, SITE(147443)); t233802; });
(void)({ const Value t233803 = G.DARK12_4545; set(L3_97506, NM(13), t233803, SITE(147444)); t233803; });
(void)({ const Value t233804 = G.DARK12_4545; set(L3_97506, NM(511), t233804, SITE(147445)); t233804; });
(void)({ const Value t233805 = G.FAR12_4546; set(L3_97506, NM(240), t233805, SITE(147446)); t233805; });
(void)({ const Value t233806 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_97506, NM(79), t233806, SITE(147447)); t233806; });
(void)({ const Value t233807 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_97506, NM(49), t233807, SITE(147448)); t233807; });
(void)({ const Value t233808 = G.FAR12_4546; set(L3_97506, NM(363), t233808, SITE(147449)); t233808; });
(void)({ const Value t233809 = Value(function(w16524, "", 0, {}, 2)); set(L3_97506, NM(374), t233809, SITE(147450)); t233809; });
(void)({ const Value t233810 = Value(function(w16525, "", 0, {}, 2)); set(L3_97506, NM(1362), t233810, SITE(147451)); t233810; });
(void)({ const Value t233811 = Value(function(w16526, "", 0, {}, 2)); set(L3_97506, NM(347), t233811, SITE(147452)); t233811; });
(void)({ const Value t233812 = Value(function(w16527, "", 0, {}, 2)); set(L3_97506, NM(207), t233812, SITE(147453)); t233812; });
(void)({ const Value t233813 = Value(function(w16528, "", 1, {}, 2)); set(L3_97506, NM(297), t233813, SITE(147454)); t233813; });
(void)({ const Value t233814 = Value(function(w16529, "", 1, {}, 2)); set(L3_97506, NM(225), t233814, SITE(147455)); t233814; });
(void)({ const Value t233815 = Value(function(w16530, "", 1, {}, 2)); set(L3_97506, NM(341), t233815, SITE(147456)); t233815; });
(void)({ const Value t233816 = get(L3_97506, NM(297), SITE(147457)); set(L3_97506, NM(405), t233816, SITE(147458)); t233816; });
(void)({ const double t233817 = 0.3; set(L3_97506, NM(293), Value(t233817), SITE(147459)); t233817; });
(void)({ const double t233818 = 0.7; set(L3_97506, NM(352), Value(t233818), SITE(147460)); t233818; });
(void)({ const double t233819 = 0.62; set(L3_97506, NM(224), Value(t233819), SITE(147461)); t233819; });
(void)({ const double t233820 = (-4.0); set(L3_97506, NM(378), Value(t233820), SITE(147462)); t233820; });
(void)({ const double t233821 = (-4.0); set(L3_97506, NM(350), Value(t233821), SITE(147463)); t233821; });
(void)({ const double t233835 = ({ const double t233834 = ({ const double t233833 = ({ const double t233832 = ({ const double t233831 = ({ const double t233830 = ({ const double t233829 = ({ const double t233828 = ({ const double t233827 = ({ const double t233826 = ({ const double t233825 = ({ const double t233824 = ({ const double t233823 = ({ const double t233822 = 0.0; set(L3_97506, NM(273), Value(t233822), SITE(147464)); t233822; }); set(L3_97506, NM(1356), Value(t233823), SITE(147465)); t233823; }); set(L3_97506, NM(1364), Value(t233824), SITE(147466)); t233824; }); set(L3_97506, NM(779), Value(t233825), SITE(147467)); t233825; }); set(L3_97506, NM(330), Value(t233826), SITE(147468)); t233826; }); set(L3_97506, NM(455), Value(t233827), SITE(147469)); t233827; }); set(L3_97506, NM(1184), Value(t233828), SITE(147470)); t233828; }); set(L3_97506, NM(227), Value(t233829), SITE(147471)); t233829; }); set(L3_97506, NM(1355), Value(t233830), SITE(147472)); t233830; }); set(L3_97506, NM(351), Value(t233831), SITE(147473)); t233831; }); set(L3_97506, NM(783), Value(t233832), SITE(147474)); t233832; }); set(L3_97506, NM(1363), Value(t233833), SITE(147475)); t233833; }); set(L3_97506, NM(311), Value(t233834), SITE(147476)); t233834; }); set(L3_97506, NM(292), Value(t233835), SITE(147477)); t233835; });
(void)({ const Value t233836 = listed({Value(0.0), Value(0.0)}); set(L3_97506, NM(1241), t233836, SITE(147478)); t233836; });
(void)({ const Value t233837 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_97506, NM(262), t233837, SITE(147479)); t233837; });
(void)({ const double t233838 = 0.55; set(L3_97506, NM(277), Value(t233838), SITE(147480)); t233838; });
(void)({ const Value t233839 = made(SHAPE(369), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_97506, NM(586), t233839, SITE(147481)); t233839; });
(void)({ G.mixc2_1897; undefined; });
return undefined;
}
// function 140152
Value w16527(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK12_4545, G.FAR12_4546});
}
// end 140342
Value w16558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t234124 = get(self, NM(1731), SITE(147685)); invoke(t234124, NM(76), SITE(147686), nullptr, uint32_t(0)); });
(void)({ Value t234126; t234126 = ({ const Value t234129 = ({ const Value t234127 = get(get(self, NM(339), SITE(147687)), NM(266), SITE(147688)); ({ const Value t234128[] = {TX(6532)}; invoke(t234127, NM(2656), SITE(147689), t234128, uint32_t(1)); }); }); if (t234129.none()) goto L234125; invoke(t234129, NM(2659), SITE(147690), nullptr, uint32_t(0)); }); L234125: t234126; });
return undefined;
}
// eaves_ 140949
Value w16616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97970 = c[0]; 
Value l_97971 = ({ const Value t235392 = self; Value t235391 = get(t235392, NM(3452), SITE(148925)); if (!truthy(t235391)) { t235391 = listed({({ const Value t235393[] = {Value(12.0)}; construct(global(NM(540), SITE(148927)), t235393, uint32_t(1)); }), ({ const Value t235394[] = {Value(12.0)}; construct(global(NM(540), SITE(148928)), t235394, uint32_t(1)); })}); set(t235392, NM(3452), t235391, SITE(148926)); } t235391; });
for (Walk t235395(l_97971); t235395.next();) { Value q2_97980 = t235395.now();
{ double n3_97981 = 0.0;
for (; (n3_97981 < 3.0); (n3_97981 = (n3_97981 + 1.0))) {
{
(void)({ double t235399 = (n3_97981 * 4.0); ({ const double t235398 = ({ const double t235397 = 0.0; put(q2_97980, Value(((n3_97981 * 4.0) + 1.0)), Value(t235397)); t235397; }); put(q2_97980, Value(t235399), Value(t235398)); t235398; }); });
(void)({ const double t235400 = (-1000000.0); put(q2_97980, Value(((n3_97981 * 4.0) + 2.0)), Value(t235400)); t235400; });
(void)({ const double t235401 = (-1000000.0); put(q2_97980, Value(((n3_97981 * 4.0) + 3.0)), Value(t235401)); t235401; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(148929)), NM(123), SITE(148930)))) {
return l_97971;
}
Box* i_97972 = box(null);
for (Walk t235402(({ const Value t235403 = get(self, NM(4), SITE(148931)); ({ const Value t235404[] = {Value((num(s2_97970) - 80.0)), add(s2_97970, Value(260.0)), TX(41)}; invoke(t235403, NM(75), SITE(148932), t235404, uint32_t(3)); }); })); t235402.next();) { Value q2_97982 = t235402.now();
if ((!truthy(i_97972->v) || ({ double t235405 = std::fabs((num(get(q2_97982, NM(78), SITE(148933))) - num(s2_97970))); (t235405 < std::fabs((num(get(i_97972->v, NM(78), SITE(148934))) - num(s2_97970)))); }))) {
(void)(i_97972->v = q2_97982);
}
}
if ((!truthy(i_97972->v) || (std::fabs((num(get(i_97972->v, NM(78), SITE(148935))) - num(s2_97970))) > 260.0))) {
return l_97971;
}
Value R5_97973 = ({ const Value t235406[] = {get(self, NM(4), SITE(148936)), i_97972->v}; call(G.over18_3748, undefined, t235406, uint32_t(2)); }); Value e_97974 = get(self, NM(954), SITE(148937)); Value P15_97975 = ({ const Value t235407 = get(R5_97973, NM(254), SITE(148938)); ({ const Value t235408[] = {Value(function(w16617, "", 1, {Value(reinterpret_cast<uint64_t>(i_97972), 0), self}, 2))}; invoke(t235407, NM(16), SITE(148939), t235408, uint32_t(1)); }); }); Value N8_97976 = lengthOf(P15_97975, SITE(148940)); double y_97977 = ({ Value t235412 = ({ Value t235411 = ({ const Value t235409 = get(self, NM(4), SITE(148941)); ({ const Value t235410[] = {get(i_97972->v, NM(78), SITE(148942))}; invoke(t235409, NM(42), SITE(148943), t235410, uint32_t(1)); }); }); add(t235411, get(R5_97973, NM(8), SITE(148944))); }); (num(t235412) - num(element(e_97974, 1.0))); });
double mx_97978 = 0.0; double mz_97979 = 0.0;
for (Walk t235413(P15_97975); t235413.next();) { Value p_97985 = t235413.now();
{
(void)(mx_97978 = ({ double t235414 = mx_97978; (t235414 + (num(element(p_97985, 0.0)) / num(N8_97976))); }));
(void)(mz_97979 = ({ double t235415 = mz_97979; (t235415 + (num(element(p_97985, 2.0)) / num(N8_97976))); }));
}
}
{ double n3_97986 = 0.0;
for (; (n3_97986 < 6.0); (n3_97986 = (n3_97986 + 1.0))) {
{
Value p_97987 = element(P15_97975, Jmod(n3_97986, num(N8_97976))); Value q2_97988 = element(P15_97975, Jmod((n3_97986 + 1.0), num(N8_97976))); double d_97989 = ({ const double t235420 = ({ double t235419 = ({ Value t235417 = element(q2_97988, 0.0); (num(t235417) - num(element(p_97987, 0.0))); }); Jhypot(t235419, ({ Value t235418 = element(q2_97988, 2.0); (num(t235418) - num(element(p_97987, 2.0))); })); }); truthy(t235420) ? t235420 : 1.0; });
double x_97990 = (({ Value t235421 = element(q2_97988, 2.0); (num(t235421) - num(element(p_97987, 2.0))); }) / d_97989); double z_97991 = (({ Value t235422 = element(p_97987, 0.0); (num(t235422) - num(element(q2_97988, 0.0))); }) / d_97989);
if ((({ double t235427 = ({ double t235424 = x_97990; (t235424 * ({ double t235423 = mx_97978; (t235423 - num(element(p_97987, 0.0))); })); }); (t235427 + ({ double t235426 = z_97991; (t235426 * ({ double t235425 = mz_97979; (t235425 - num(element(p_97987, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_97990 = (-x_97990));
(void)(z_97991 = (-z_97991));
}
}
Value t_97992 = element(l_97971, ((n3_97986 < 3.0) ? 0.0 : 1.0)); double j_97993 = (Jmod(n3_97986, 3.0) * 4.0);
(void)({ const double t235428 = x_97990; put(t_97992, Value(j_97993), Value(t235428)); t235428; });
(void)({ const double t235429 = z_97991; put(t_97992, Value((j_97993 + 1.0)), Value(t235429)); t235429; });
(void)({ const double t235435 = ({ double t235434 = ({ double t235431 = x_97990; (t235431 * ({ Value t235430 = element(e_97974, 0.0); (num(t235430) - num(element(p_97987, 0.0))); })); }); (t235434 + ({ double t235433 = z_97991; (t235433 * ({ Value t235432 = element(e_97974, 2.0); (num(t235432) - num(element(p_97987, 2.0))); })); })); }); put(t_97992, Value((j_97993 + 2.0)), Value(t235435)); t235435; });
(void)({ const double t235436 = y_97977; put(t_97992, Value((j_97993 + 3.0)), Value(t235436)); t235436; });
}
} }
return l_97971;
}
// function 141149
Value w16637(const Call& c) { (void)c;   const Value po_98109 = c.fn->held_()[0]; const double k_98121 = num(c.fn->held_()[1]); const Value c2_98118 = c.fn->held_()[2];  const Value t235779 = listOf(c[0]); Value l_98149 = element(t235779, 1.0); Value w_98150 = element(t235779, 2.0); Value e_98151 = element(t235779, 3.0); Value i_98152 = c[1]; 
(void)({ const Value t235780 = po_98109; ({ const Value t235781[] = {listed({element(l_98149, 0.0), element(l_98149, 1.0), element(l_98149, 2.0), Value((num(w_98150) * k_98121))}), Value((4.0 + (num(i_98152) * 4.0)))}; invoke(t235780, NM(200), SITE(149207), t235781, uint32_t(2)); }); });
(void)({ double t235782 = (num(e_98151) * k_98121); f16636(t235782, element(l_98149, 4.0), c2_98118); });
return undefined;
}
// roll 141337
Value w16670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_98333 = c[0]; Value t236083 = c[1]; if (t236083.undef()) t236083 = Value(4.0); Value h4_98334 = t236083; Value t236084 = c[2]; if (t236084.undef()) t236084 = Value(0.75); Value a2_98335 = t236084; 
(void)({ const Value t236085 = self; ({ const Value t236086[] = {({ const Value t236087 = self; ({ const Value t236088[] = {Value(0.0), h4_98334}; invoke(t236087, NM(1205), SITE(149363), t236088, uint32_t(2)); }); }), listed({listed({Value(0.0), col_98333, Value(0.0)}), listed({Value(0.55), col_98333, Value((num(a2_98335) * 0.35))}), listed({Value(1.0), col_98333, a2_98335})})}; invoke(t236085, NM(266), SITE(149364), t236086, uint32_t(2)); }); });
return undefined;
}
// function 141416
Value w16690(const Call& c) { (void)c;     Value p_98457 = c[0]; 
return element(p_98457, 1.0);
}
// door 141651
Value w16704(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98498 = c[0]; 
(void)({ const Value t236576 = D10_98498; ({ const Value t236577[] = {TX(13615), TX(387)}; invoke(t236576, NM(202), SITE(149641), t236577, uint32_t(2)); }); });
(void)({ const Value t236578 = D10_98498; ({ const Value t236579[] = {({ const Value t236580 = D10_98498; ({ const Value t236581[] = {Value(0.0), Value(7.0)}; invoke(t236580, NM(1205), SITE(149642), t236581, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t236578, NM(266), SITE(149643), t236579, uint32_t(2)); }); });
(void)({ const Value t236582 = D10_98498; ({ const Value t236583[] = {TX(13616), Value(0.55), TX(242), Value(0.9)}; invoke(t236582, NM(204), SITE(149644), t236583, uint32_t(4)); }); });
(void)({ const Value t236584 = D10_98498; ({ const Value t236585[] = {TX(13617), Value(0.4), TX(242), Value(0.7)}; invoke(t236584, NM(48), SITE(149645), t236585, uint32_t(4)); }); });
(void)({ const Value t236586 = D10_98498; ({ const Value t236587[] = {({ const Value t236588 = D10_98498; ({ const Value t236589[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t236588, NM(15), SITE(149646), t236589, uint32_t(3)); }); }), TX(363), Value(1.0), Value(1.0)}; invoke(t236586, NM(202), SITE(149647), t236587, uint32_t(4)); }); });
(void)({ const Value t236590 = D10_98498; ({ const Value t236591[] = {TX(13618), Value(1.6), TX(363), Value(1.0), Value(3.0)}; invoke(t236590, NM(204), SITE(149648), t236591, uint32_t(5)); }); });
(void)({ const Value t236592[] = {D10_98498, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(363)}; call(G.crank_4572, undefined, t236592, uint32_t(6)); });
(void)({ const Value t236593 = D10_98498; ({ const Value t236594[] = {TX(13619), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t236593, NM(202), SITE(149649), t236594, uint32_t(4)); }); });
(void)({ const Value t236595 = D10_98498; ({ const Value t236596[] = {TX(13620), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t236595, NM(204), SITE(149650), t236596, uint32_t(5)); }); });
return undefined;
}
// door 142418
Value w16754(const Call& c) { (void)c;     Value D10_98653 = c[0]; 
(void)({ const Value t237543 = D10_98653; ({ const Value t237544[] = {TX(13749), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t237543, NM(202), SITE(150097), t237544, uint32_t(2)); }); });
(void)({ const Value t237545 = D10_98653; ({ const Value t237546[] = {TX(13750), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t237545, NM(204), SITE(150098), t237546, uint32_t(4)); }); });
(void)({ const Value t237547 = D10_98653; ({ const Value t237548[] = {TX(13749), Value(0.35), TX(242), Value(0.8)}; invoke(t237547, NM(48), SITE(150099), t237548, uint32_t(4)); }); });
(void)({ const Value t237549 = D10_98653; ({ const Value t237550[] = {({ const Value t237551 = D10_98653; ({ const Value t237552[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t237551, NM(113), SITE(150100), t237552, uint32_t(5)); }); }), TX(242)}; invoke(t237549, NM(202), SITE(150101), t237550, uint32_t(2)); }); });
(void)({ const Value t237553 = D10_98653; ({ const Value t237554[] = {TX(13751), TX(363), Value(0.85), Value(1.6)}; invoke(t237553, NM(202), SITE(150102), t237554, uint32_t(4)); }); });
(void)({ const Value t237555 = D10_98653; ({ const Value t237556[] = {TX(13752), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237555, NM(202), SITE(150103), t237556, uint32_t(4)); }); });
(void)({ const Value t237557 = D10_98653; ({ const Value t237558[] = {TX(13753), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t237557, NM(204), SITE(150104), t237558, uint32_t(5)); }); });
(void)({ const Value t237559 = D10_98653; ({ const Value t237560[] = {TX(13754), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t237559, NM(202), SITE(150105), t237560, uint32_t(4)); }); });
(void)({ const Value t237561 = D10_98653; ({ const Value t237562[] = {TX(13755), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t237561, NM(204), SITE(150106), t237562, uint32_t(5)); }); });
return undefined;
}
// health 143031
Value w16797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 143370
Value w16833(const Call& c) { (void)c;   const Value b_98974 = c.fn->held_()[0]; const Value t_98975 = c.fn->held_()[1];  Value v_98976 = c[0]; Value i_98977 = c[1]; 
return add(v_98976, Value(((num(element(b_98974, i_98977)) - num(v_98976)) * num(t_98975))));
}
// sheet 143677
Value w16853(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_7318;
}
// has6 144699
Value w16928(const Call& c) { Globals& G = *now_; (void)c;     Value w_99376 = c[0]; 
return ({ const Value t239659[] = {Value(function(w16929, "", 1, {w_99376}, 2))}; call(G.call2_4702, undefined, t239659, uint32_t(1)); });
}
// function 145152
Value w16970(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t240517 = get(self, NM(2476), SITE(152219)); const Value t240519 = get(t240517, NM(3547), SITE(152220)); const double t240520 = (num(t240519) - 0.35); set(t240517, NM(3547), Value(t240520), SITE(152221)); t240520; });
(void)({ const Value t240521 = get(self, NM(2476), SITE(152222)); const Value t240523 = get(t240521, NM(3548), SITE(152223)); const double t240524 = (num(t240523) - 0.3); set(t240521, NM(3548), Value(t240524), SITE(152224)); t240524; });
return undefined;
}
// stripes 145339
Value w16983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99680 = c[0]; Value s2_99681 = c[1]; Value o_99682 = c[2]; 
bool bike2_99683 = equal(get(self, NM(57), SITE(152549)), TX(1555));
return made(SHAPE(2281), {get(self, NM(1887), SITE(152550)), s2_99681, o_99682, ({ const Value t240866 = get(t_99680, NM(3582), SITE(152551)); truthy(t240866) ? t240866 : Value(1.0); }), Value(bike2_99683)});
}
// smoke 147080
Value w17088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100659 = c[0]; Value q2_100660 = c[1]; Value L3_100661 = c[2]; 
Value S37_100662 = ({ Value t243520; t243520 = ({ const Value t243521 = get(self, NM(539), SITE(154933)); if (t243521.none()) goto L243519; get(t243521, NM(766), SITE(154934)); }); L243519: t243520; });
if (!truthy(S37_100662)) {
return undefined;
}
Value C6_100663 = get(A3_100659, NM(2954), SITE(154935)); double wide4_100664 = (num(get(get(self, NM(160), SITE(154936)), NM(4), SITE(154937))) * 0.42);
{ double i_100665 = 0.0;
for (; ({ double t243523 = i_100665; less(Value(t243523), lengthOf(S37_100662, SITE(154938)), 0); }); (void)(i_100665 = (i_100665 + 9.0))) {
if (less(element(S37_100662, (i_100665 + 4.0)), Value(0.0), 1)) {
{
double n3_100666 = (i_100665 / 9.0); Value ty_100667 = element(S37_100662, (i_100665 + 6.0)); Value M7_100668 = element(G.SM_3857, ty_100667); double f3_100669 = ({ Value t243524 = element(S37_100662, (i_100665 + 5.0)); (num(t243524) / num(element(S37_100662, (i_100665 + 4.0)))); });
bool thick_100670 = (equal(ty_100667, Value(5.0)) && equal(get(self, NM(57), SITE(154939)), TX(2706))); bool dense_100671 = ((equal(ty_100667, Value(1.0)) || equal(ty_100667, Value(3.0))) && equal(get(self, NM(57), SITE(154940)), TX(1441)));
if (less(element(S37_100662, (i_100665 + 5.0)), Value(0.04), 0)) {
(void)({ Value t243526 = get(self, NM(549), SITE(154943)); ({ const Value t243525 = get(get(self, NM(254), SITE(154941)), NM(115), SITE(154942)); put(t243526, Value(n3_100666), t243525); t243525; }); });
}
Value r_100672 = ({ Value t243529 = element(M7_100668, 2.0); add(t243529, Value(({ double t243528 = (({ Value t243527 = element(M7_100668, 3.0); (num(t243527) - num(element(M7_100668, 2.0))); }) * std::sqrt(f3_100669)); (t243528 * num(element(S37_100662, (i_100665 + 7.0)))); }))); }); double h4_100673 = std::fabs(std::sin(num(add(Value((n3_100666 * 12.9)), element(S37_100662, (i_100665 + 8.0)))))); Value side7_100674 = ({ Value t243530 = element(get(self, NM(549), SITE(154944)), n3_100666); add(t243530, Value(((equal(ty_100667, Value(0.0)) || equal(ty_100667, Value(5.0))) ? ((truthy(double(i32(n3_100666) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_100664 + ((h4_100673 - 0.5) * 0.3)) + ((f3_100669 * h4_100673) * 1.1))) : ((h4_100673 - 0.5) * (0.5 + (1.6 * f3_100669)))))); }); Value p_100675 = ({ const Value t243531 = self; ({ const Value t243532[] = {A3_100659, q2_100660, element(S37_100662, i_100665), side7_100674, Value(({ double t243533 = (num(r_100672) * (thick_100670 ? 1.6 : 1.1)); Jmax(t243533, num(element(S37_100662, (i_100665 + 1.0)))); }))}; invoke(t243531, NM(54), SITE(154945), t243532, uint32_t(5)); }); }); Value c2_100676 = ({ const Value t243534[] = {({ const Value t243535 = element(M7_100668, 0.0); ({ const Value t243536[] = {Value(1.0)}; invoke(t243535, NM(232), SITE(154947), t243536, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(687), SITE(154946)), undefined, t243534, uint32_t(2)); });
double near13_100677 = (!truthy(get(A3_100659, NM(3411), SITE(154952))) ? ({ double t243541 = ({ double t243538 = ({ Value t243537 = element(p_100675, 0.0); (num(t243537) - num(element(get(A3_100659, NM(954), SITE(154948)), 0.0))); }); (t243538 * num(element(get(A3_100659, NM(1733), SITE(154949)), 0.0))); }); (t243541 + ({ double t243540 = ({ Value t243539 = element(p_100675, 2.0); (num(t243539) - num(element(get(A3_100659, NM(954), SITE(154950)), 2.0))); }); (t243540 * num(element(get(A3_100659, NM(1733), SITE(154951)), 2.0))); })); }) : 9.0);
if ((near13_100677 < 0.9)) {
continue;
}
(void)({ const Value t243542 = C6_100663; ({ const Value t243543[] = {element(p_100675, 0.0), element(p_100675, 1.0), element(p_100675, 2.0), Value((num(r_100672) * (thick_100670 ? 1.9 : (dense_100671 ? 1.7 : 1.25)))), ({ const Value t243544 = L3_100661; ({ const Value t243545[] = {listed({Value(double(i32(num(c2_100676)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_100676)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_100676)) & i32(255.0)))})}; invoke(t243544, NM(297), SITE(154953), t243545, uint32_t(1)); }); }), Value(({ double t243549 = (((num(element(M7_100668, 6.0)) * ((thick_100670 || dense_100671) ? 0.95 : 0.55)) * Jpow((1.0 - f3_100669), 1.1)) * Jmin(1.0, (f3_100669 * 9.0))); (t243549 * ((near13_100677 < 3.0) ? ({ Value t243548 = ({ const Value t243546[] = {Value(((near13_100677 - 0.9) / 0.9))}; call(G.clamp20_4720, undefined, t243546, uint32_t(1)); }); (num(t243548) / num(({ const Value t243547[] = {Value(((near13_100677 - 0.6) / 2.4))}; call(G.clamp20_4720, undefined, t243547, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t243542, NM(864), SITE(154954), t243543, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// flat11 147798
Value w17166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_100973 = c.fn->held_()[0]; const Value dt_100972 = c.fn->held_()[1]; const Value mo_101000 = c.fn->held_()[2]; const double k_101005 = num(c.fn->held_()[3]); const double high4_100992 = num(c.fn->held_()[4]); const Value w_100974 = c.fn->held_()[5]; const Value hh_100976 = c.fn->held_()[6]; const Value lane3_101009 = c.fn->held_()[7]; const Value ve_101011 = c.fn->held_()[8]; const Value t_100970 = c.fn->held_()[9]; const Value top3_100991 = c.fn->held_()[10]; const double eye4_101006 = num(c.fn->held_()[11]); const bool on13_100998 = truthy(c.fn->held_()[12]); const Value cam_100999 = c.fn->held_()[13]; const double k0_100996 = num(c.fn->held_()[14]); const Value FIN_100977 = c.fn->held_()[15]; const Value X_101007 = c.fn->held_()[16]; const Value end_100978 = c.fn->held_()[17]; const Value sky2_100995 = c.fn->held_()[18]; const Value wide4_100981 = c.fn->held_()[19]; const Value h4_100975 = c.fn->held_()[20]; const Value f3_100980 = c.fn->held_()[21]; const double H6_100993 = num(c.fn->held_()[22]); const Value rival_100971 = c.fn->held_()[23]; const Value pos_100979 = c.fn->held_()[24]; const Value sc_100997 = c.fn->held_()[25]; const bool help_101010 = truthy(c.fn->held_()[26]); const Value a2_101001 = c.fn->held_()[27];   
if (less(get(self, NM(2291), SITE(156273)), Value(0.01), 1)) {
{
(void)({ const Value t244792 = x_100973; invoke(t244792, NM(35), SITE(156274), nullptr, uint32_t(0)); });
(void)({ const Value t244793 = x_100973; ({ const Value t244794[] = {Value((({ double t244796 = std::sin((num(({ const Value t244795 = G.TICK_240; invoke(t244795, NM(577), SITE(156275), nullptr, uint32_t(0)); })) * 0.09)); (t244796 * num(get(self, NM(2291), SITE(156276)))); }) * 7.0)), Value((({ double t244798 = std::cos((num(({ const Value t244797 = G.TICK_240; invoke(t244797, NM(577), SITE(156277), nullptr, uint32_t(0)); })) * 0.13)); (t244798 * num(get(self, NM(2291), SITE(156278)))); }) * 5.0))}; invoke(t244793, NM(201), SITE(156279), t244794, uint32_t(2)); }); });
(void)({ const Value t244799 = self; const Value t244801 = get(t244799, NM(2291), SITE(156280)); const double t244802 = (num(t244801) * (1.0 - (num(dt_100972) * 3.0))); set(t244799, NM(2291), Value(t244802), SITE(156281)); t244802; });
}
} else {
{
(void)({ const Value t244803 = x_100973; invoke(t244803, NM(35), SITE(156282), nullptr, uint32_t(0)); });
if (truthy(get(mo_101000, NM(132), SITE(156283)))) {
(void)({ const Value t244804 = x_100973; ({ const Value t244805[] = {get(mo_101000, NM(267), SITE(156284)), get(mo_101000, NM(268), SITE(156285))}; invoke(t244804, NM(201), SITE(156286), t244805, uint32_t(2)); }); });
}
}
}
Value smear_101047 = ({ const Value t244806 = mo_101000; ({ const Value t244807[] = {Value(k_101005)}; invoke(t244806, NM(398), SITE(156287), t244807, uint32_t(1)); }); }); double thin2_101048 = (1.0 / (1.0 + (num(smear_101047) / 9.0)));
(void)({ const Value t244808 = x_100973; invoke(t244808, NM(180), SITE(156288), nullptr, uint32_t(0)); });
(void)({ const Value t244809 = x_100973; ({ const Value t244810[] = {Value(0.0), Value(high4_100992), w_100974, Value((num(hh_100976) - high4_100992))}; invoke(t244809, NM(245), SITE(156289), t244810, uint32_t(4)); }); });
(void)({ const Value t244811 = x_100973; invoke(t244811, NM(317), SITE(156290), nullptr, uint32_t(0)); });
double foot8_101049 = (num(element(lane3_101009, 0.0)) - (0.85 * k_101005));
if (truthy(ve_101011)) {
{
(void)({ const Value t244813 = ({ const Value t244812 = get(t_100970, NM(1442), SITE(156291)); !t244812.none() ? t244812 : Value((num(get(t_100970, NM(1907), SITE(156292))) / 3.6)); }); set(ve_101011, NM(188), t244813, SITE(156293)); t244813; });
Value b_101054 = made(SHAPE(1990), {Value(0.0), Value(high4_100992), w_100974, Value((num(hh_100976) - high4_100992))}); double ms_101055 = Jmin(1.0, ((0.5 * (foot8_101049 - num(top3_100991))) / (1.92 * k_101005)));
(void)({ const Value t244814 = ve_101011; ({ const Value t244815[] = {x_100973, b_101054, made(SHAPE(2320), {element(lane3_101009, 1.0), Value((foot8_101049 - (0.25 * k_101005))), Value(k_101005), Value(eye4_101006), (on13_100998 ? get(cam_100999, NM(54), SITE(156294)) : Value(0.36)), Value(k0_100996)})}; invoke(t244814, NM(653), SITE(156295), t244815, uint32_t(3)); }); });
(void)({ const Value t244816 = ve_101011; ({ const Value t244817[] = {Value(foot8_101049), FIN_100977, Value((k_101005 * ms_101055))}; invoke(t244816, NM(1761), SITE(156296), t244817, uint32_t(3)); }); });
(void)({ const Value t244818 = ve_101011; ({ const Value t244819[] = {Value(foot8_101049), hh_100976}; invoke(t244818, NM(450), SITE(156297), t244819, uint32_t(2)); }); });
(void)({ const Value t244820 = ve_101011; ({ const Value t244821[] = {FIN_100977, Value(k_101005)}; invoke(t244820, NM(1151), SITE(156298), t244821, uint32_t(2)); }); });
(void)({ const Value t244822 = ve_101011; ({ const Value t244823[] = {listed({listed({element(lane3_101009, 0.0), Value(5.0)}), listed({element(lane3_101009, 1.0), Value(6.0)})}), Value(k_101005)}; invoke(t244822, NM(1893), SITE(156299), t244823, uint32_t(2)); }); });
(void)({ const Value t244824 = ve_101011; ({ const Value t244825[] = {x_100973, Value(0.0), Value(k_101005), Value(foot8_101049)}; invoke(t244824, NM(1531), SITE(156300), t244825, uint32_t(4)); }); });
}
}
double m0_101050 = (std::floor((eye4_101006 / 5.0)) * 5.0);
if (truthy(get(mo_101000, NM(132), SITE(156301)))) {
{
(void)({ const Value t244826 = mo_101000; ({ const Value t244827[] = {x_100973, X_101007, Value(eye4_101006), Value(k_101005), w_100974, add(element(lane3_101009, 0.0), Value(9.0)), Value((num(element(lane3_101009, 1.0)) - 9.0)), (truthy(ve_101011) ? get(ve_101011, NM(1096), SITE(156302)) : TX(13918)), Value(7.0)}; invoke(t244826, NM(392), SITE(156303), t244827, uint32_t(9)); }); });
(void)({ const Value t244828 = mo_101000; ({ const Value t244829[] = {x_100973, X_101007, Value(eye4_101006), Value(k_101005), w_100974, add(element(lane3_101009, 1.0), Value(9.0)), add(hh_100976, Value(4.0)), (truthy(ve_101011) ? get(ve_101011, NM(1096), SITE(156304)) : TX(13918)), Value(3.0)}; invoke(t244828, NM(392), SITE(156305), t244829, uint32_t(9)); }); });
}
}
Value plain11_101051 = ({ const Value t244834 = ({ Value t244831; t244831 = ({ const Value t244833 = get(({ const Value t244832 = ve_101011; if (t244832.none()) goto L244830; get(t244832, NM(1130), SITE(156306)); }), NM(1810), SITE(156307)); if (t244833.none()) goto L244830; get(t244833, NM(681), SITE(156308)); }); L244830: t244831; }); !truthy(t244834) ? t244834 : get(get(ve_101011, NM(1130), SITE(156309)), NM(1810), SITE(156310)); });
(void)({ const Value t244835 = lane3_101009; ({ const Value t244836[] = {Value(function(w17167, "", 2, {ve_101011, x_100973, plain11_101051, X_101007, w_100974, end_100978, Value(k_101005), Value(m0_101050), Value(eye4_101006), Value(thin2_101048), smear_101047, FIN_100977}, 2))}; invoke(t244835, NM(21), SITE(156311), t244836, uint32_t(1)); }); });

(void)({ Value t244837 = get(G.C_30, NM(280), SITE(156312)); f17168(Value(0.0), t244837, TX(13919), listed({Value(2.0), Value(3.0)}), X_101007, w_100974, x_100973, sky2_100995, ve_101011, foot8_101049, wide4_100981, h4_100975, lane3_101009, f3_100980, t_100970, eye4_101006, k_101005); });
(void)({ Value t244838 = get(G.C_30, NM(39), SITE(156313)); f17168(FIN_100977, t244838, TX(13920), listed({Value(5.0), Value(4.0)}), X_101007, w_100974, x_100973, sky2_100995, ve_101011, foot8_101049, wide4_100981, h4_100975, lane3_101009, f3_100980, t_100970, eye4_101006, k_101005); });
(void)({ Value t244839 = add(FIN_100977, Value((num(get(get(self, NM(1471), SITE(156314)), NM(1940), SITE(156315))) * 0.6))); Value t244840 = get(G.C_30, NM(32), SITE(156316)); f17168(t244839, t244840, TX(13921), listed({Value(2.0), Value(5.0)}), X_101007, w_100974, x_100973, sky2_100995, ve_101011, foot8_101049, wide4_100981, h4_100975, lane3_101009, f3_100980, t_100970, eye4_101006, k_101005); });
if (({ double t244841 = f17165(end_100978, eye4_101006, k_101005); less(Value(t244841), add(w_100974, Value(40.0)), 0); })) {
{
double p_101066 = f17165(end_100978, eye4_101006, k_101005); Value low9_101067 = (on13_100998 ? add(element(lane3_101009, 0.0), Value(1.0)) : h4_100975); Value under14_101068 = ({ const Value t244842 = wide4_100981; !truthy(t244842) ? t244842 : Value(((p_101066 + 14.0) > (num(w_100974) - num(get(f3_100980, NM(3640), SITE(156317)))))); });
if (!truthy(ve_101011)) {
{
(void)({ const Value t244843 = get(G.C_30, NM(386), SITE(156318)); set(x_100973, NM(27), t244843, SITE(156319)); t244843; });
(void)({ const Value t244844 = x_100973; ({ const Value t244845[] = {Value(p_101066), Value((num(top3_100991) - 4.0)), w_100974, Value((H6_100993 + 8.0))}; invoke(t244844, NM(46), SITE(156320), t244845, uint32_t(4)); }); });
}
}
if (on13_100998) {
{
(void)({ const Value t244846 = TX(666); set(x_100973, NM(27), t244846, SITE(156321)); t244846; });
(void)({ const Value t244847 = x_100973; ({ const Value t244848[] = {Value(p_101066), element(lane3_101009, 1.0), w_100974, Value(1.0)}; invoke(t244847, NM(46), SITE(156322), t244848, uint32_t(4)); }); });
}
}
(void)({ const Value t244849 = get(G.C_30, NM(24), SITE(156323)); set(x_100973, NM(179), t244849, SITE(156324)); t244849; });
(void)({ const double t244850 = 2.0; set(x_100973, NM(183), Value(t244850), SITE(156325)); t244850; });
if (truthy(under14_101068)) {
(void)({ const double t244851 = 0.25; set(x_100973, NM(30), Value(t244851), SITE(156326)); t244851; });
}
(void)({ const Value t244852 = x_100973; invoke(t244852, NM(180), SITE(156327), nullptr, uint32_t(0)); });
(void)({ const Value t244853 = x_100973; ({ const Value t244854[] = {Value(p_101066), sky2_100995}; invoke(t244853, NM(187), SITE(156328), t244854, uint32_t(2)); }); });
(void)({ const Value t244855 = x_100973; ({ const Value t244856[] = {Value(p_101066), low9_101067}; invoke(t244855, NM(186), SITE(156329), t244856, uint32_t(2)); }); });
{ Value y_101070 = sky2_100995;
for (; ({ Value t244858 = y_101070; less(t244858, Value((num(low9_101067) - 8.0)), 0); }); (void)(y_101070 = add(y_101070, Value(9.0)))) {
{
(void)({ const Value t244859 = x_100973; ({ const Value t244860[] = {Value(p_101066), add(y_101070, Value(9.0))}; invoke(t244859, NM(187), SITE(156330), t244860, uint32_t(2)); }); });
(void)({ const Value t244861 = x_100973; ({ const Value t244862[] = {Value((p_101066 + 9.0)), y_101070}; invoke(t244861, NM(186), SITE(156331), t244862, uint32_t(2)); }); });
}
} }
(void)({ const Value t244863 = x_100973; invoke(t244863, NM(184), SITE(156332), nullptr, uint32_t(0)); });
(void)({ const double t244864 = 1.0; set(x_100973, NM(30), Value(t244864), SITE(156333)); t244864; });
(void)({ const Value t244866 = ({ const Value t244865[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244865, uint32_t(2)); }); set(x_100973, NM(26), t244866, SITE(156334)); t244866; });
(void)({ const Value t244867 = get(G.C_30, NM(24), SITE(156335)); set(x_100973, NM(27), t244867, SITE(156336)); t244867; });
bool late3_101069 = ((p_101066 + 62.0) > (num(w_100974) - num(get(f3_100980, NM(158), SITE(156337)))));
if (late3_101069) {
(void)({ const Value t244868 = TX(9); set(x_100973, NM(31), t244868, SITE(156338)); t244868; });
}
if (truthy(under14_101068)) { (void)0.0;
 } else { if (truthy(ve_101011)) { (void)({ const Value t244869 = ve_101011; ({ const Value t244870[] = {x_100973, TX(13922), Value((late3_101069 ? (p_101066 - 6.0) : (p_101066 + 14.0))), add(sky2_100995, Value(12.0)), get(G.C_30, NM(24), SITE(156339))}; invoke(t244869, NM(39), SITE(156340), t244870, uint32_t(5)); }); });
 } else { (void)({ const Value t244871 = x_100973; ({ const Value t244872[] = {TX(13922), Value((late3_101069 ? (p_101066 - 6.0) : (p_101066 + 14.0))), add(sky2_100995, Value(12.0))}; invoke(t244871, NM(33), SITE(156341), t244872, uint32_t(3)); }); });
 }
 }
(void)({ const Value t244873 = TX(13); set(x_100973, NM(31), t244873, SITE(156342)); t244873; });
}
}
if ((f17165(Value((-G.BACK4_4747)), eye4_101006, k_101005) > (-40.0))) {
{
double p_101071 = f17165(Value((-G.BACK4_4747)), eye4_101006, k_101005); Value low9_101072 = (on13_100998 ? element(lane3_101009, 1.0) : h4_100975);
if (!truthy(ve_101011)) {
{
(void)({ const Value t244874 = get(G.C_30, NM(386), SITE(156343)); set(x_100973, NM(27), t244874, SITE(156344)); t244874; });
(void)({ const Value t244875 = x_100973; ({ const Value t244876[] = {Value(0.0), Value((num(top3_100991) - 4.0)), Value(Jmax(0.0, p_101071)), Value((H6_100993 + 8.0))}; invoke(t244875, NM(46), SITE(156345), t244876, uint32_t(4)); }); });
}
}
(void)({ const Value t244877 = get(G.C_30, NM(24), SITE(156346)); set(x_100973, NM(179), t244877, SITE(156347)); t244877; });
(void)({ const double t244878 = 2.0; set(x_100973, NM(183), Value(t244878), SITE(156348)); t244878; });
(void)({ const Value t244879 = x_100973; invoke(t244879, NM(180), SITE(156349), nullptr, uint32_t(0)); });
(void)({ const Value t244880 = x_100973; ({ const Value t244881[] = {Value(p_101071), sky2_100995}; invoke(t244880, NM(187), SITE(156350), t244881, uint32_t(2)); }); });
(void)({ const Value t244882 = x_100973; ({ const Value t244883[] = {Value(p_101071), low9_101072}; invoke(t244882, NM(186), SITE(156351), t244883, uint32_t(2)); }); });
{ Value y_101073 = sky2_100995;
for (; ({ Value t244885 = y_101073; less(t244885, Value((num(low9_101072) - 8.0)), 0); }); (void)(y_101073 = add(y_101073, Value(9.0)))) {
{
(void)({ const Value t244886 = x_100973; ({ const Value t244887[] = {Value(p_101071), y_101073}; invoke(t244886, NM(187), SITE(156352), t244887, uint32_t(2)); }); });
(void)({ const Value t244888 = x_100973; ({ const Value t244889[] = {Value((p_101071 - 9.0)), add(y_101073, Value(9.0))}; invoke(t244888, NM(186), SITE(156353), t244889, uint32_t(2)); }); });
}
} }
(void)({ const Value t244890 = x_100973; invoke(t244890, NM(184), SITE(156354), nullptr, uint32_t(0)); });
(void)({ const Value t244892 = ({ const Value t244891[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244891, uint32_t(2)); }); set(x_100973, NM(26), t244892, SITE(156355)); t244892; });
(void)({ const Value t244893 = get(G.C_30, NM(24), SITE(156356)); set(x_100973, NM(27), t244893, SITE(156357)); t244893; });
if (truthy(ve_101011)) { (void)({ const Value t244894 = ve_101011; ({ const Value t244895[] = {x_100973, TX(13923), Value((p_101071 + 6.0)), add(sky2_100995, Value(12.0)), get(G.C_30, NM(24), SITE(156358))}; invoke(t244894, NM(39), SITE(156359), t244895, uint32_t(5)); }); });
 } else { (void)({ const Value t244896 = x_100973; ({ const Value t244897[] = {TX(13923), Value((p_101071 + 6.0)), add(sky2_100995, Value(12.0))}; invoke(t244896, NM(33), SITE(156360), t244897, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_100971)) {
{
(void)({ Value t244914 = get(rival_100971, NM(57), SITE(156361)); double t244915 = f17165(get(rival_100971, NM(1819), SITE(156362)), eye4_101006, k_101005); Value t244916 = element(lane3_101009, 0.0); Value t244917 = get(rival_100971, NM(1819), SITE(156363)); f5092(x_100973, t244914, t244915, t244916, k_101005, t244917, made(SHAPE(2321), {Value(true), ({ const Value t244899 = rival_100971; Value t244898 = get(t244899, NM(3590), SITE(156364)); if (!truthy(t244898)) { t244898 = ({ const Value t244900[] = {get(rival_100971, NM(57), SITE(156366)), get(({ const Value t244902 = rival_100971; Value t244901 = get(t244902, NM(1160), SITE(156367)); if (!truthy(t244901)) { t244901 = ({ const Value t244903[] = {get(rival_100971, NM(57), SITE(156369)), ({ const Value t244904[] = {get(rival_100971, NM(65), SITE(156370))}; call(G.idOf_925, undefined, t244904, uint32_t(1)); })}; call(G.other_928, undefined, t244903, uint32_t(2)); }); set(t244902, NM(1160), t244901, SITE(156368)); } t244901; }), NM(160), SITE(156371))}; call(G.racer_991, undefined, t244900, uint32_t(2)); }); set(t244899, NM(3590), t244898, SITE(156365)); } t244898; }), (truthy(ve_101011) ? ({ 0.0; undefined; }) : TX(13924)), ({ const Value t244906 = rival_100971; Value t244905 = get(t244906, NM(1160), SITE(156372)); if (!truthy(t244905)) { t244905 = ({ const Value t244907[] = {get(rival_100971, NM(57), SITE(156374)), ({ const Value t244908[] = {get(rival_100971, NM(65), SITE(156375))}; call(G.idOf_925, undefined, t244908, uint32_t(1)); })}; call(G.other_928, undefined, t244907, uint32_t(2)); }); set(t244906, NM(1160), t244905, SITE(156373)); } t244905; }), (truthy(get(mo_101000, NM(132), SITE(156382))) ? ({ const Value t244909 = mo_101000; ({ const Value t244910[] = {({ const Value t244911 = mo_101000; ({ const Value t244912[] = {get(rival_100971, NM(1819), SITE(156376)), dt_100972}; invoke(t244911, NM(512), SITE(156377), t244912, uint32_t(2)); }); }), get(element(get(({ Value t244913 = G.ART_971; element(t244913, get(rival_100971, NM(57), SITE(156378))); }), NM(588), SITE(156379)), 0.0), NM(158), SITE(156380))}; invoke(t244909, NM(1497), SITE(156381), t244910, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t244919 = ({ const Value t244918[] = {Value(12.0)}; call(G.F_31, undefined, t244918, uint32_t(1)); }); set(x_100973, NM(26), t244919, SITE(156383)); t244919; });
(void)({ const Value t244920 = get(G.C_30, NM(280), SITE(156384)); set(x_100973, NM(27), t244920, SITE(156385)); t244920; });
double rx_101074 = f17165(get(rival_100971, NM(1819), SITE(156386)), eye4_101006, k_101005);
if (((!truthy(get(G.HUD_66, NM(249), SITE(156387))) && ((rx_101074 < 0.0) || less(Value(rx_101074), add(w_100974, Value(60.0)), 1))) && less(get(t_100970, NM(1820), SITE(156388)), Value(3.0), 0))) {
{
(void)({ const Value t244921 = ((rx_101074 < 0.0) ? TX(13) : TX(9)); set(x_100973, NM(31), t244921, SITE(156389)); t244921; });
if (truthy(ve_101011)) {
(void)({ const Value t244922 = ve_101011; ({ const Value t244923[] = {x_100973, glue({get(rival_100971, NM(65), SITE(156390)), TX(231), ({ const Value t244924 = Value(std::fabs((num(get(rival_100971, NM(1819), SITE(156391))) - num(pos_100979)))); ({ const Value t244925[] = {Value(0.0)}; invoke(t244924, NM(195), SITE(156392), t244925, uint32_t(1)); }); }), TX(13913), ((rx_101074 < 0.0) ? TX(4993) : TX(4932))}), Value(({ Value t244927 = ((rx_101074 < 0.0) ? get(f3_100980, NM(3639), SITE(156393)) : Value(({ double t244926 = (num(w_100974) - ((less(get(t_100970, NM(1820), SITE(156394)), Value(2.0), 2) && less(pos_100979, Value(40.0), 0)) ? (truthy(wide4_100981) ? 70.0 : 90.0) : 0.0)); (t244926 - num(get(f3_100980, NM(3640), SITE(156395)))); }))); (num(t244927) - num((truthy(get(mo_101000, NM(132), SITE(156397))) ? get(mo_101000, NM(267), SITE(156396)) : Value(0.0)))); })), Value(({ double t244928 = (num(element(lane3_101009, 0.0)) - 8.0); (t244928 - num((truthy(get(mo_101000, NM(132), SITE(156399))) ? get(mo_101000, NM(268), SITE(156398)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(156400))}; invoke(t244922, NM(39), SITE(156401), t244923, uint32_t(5)); }); });
} else {
(void)({ const Value t244929 = x_100973; ({ const Value t244930[] = {glue({get(rival_100971, NM(65), SITE(156402)), TX(231), ({ const Value t244931 = Value(std::fabs((num(get(rival_100971, NM(1819), SITE(156403))) - num(pos_100979)))); ({ const Value t244932[] = {Value(0.0)}; invoke(t244931, NM(195), SITE(156404), t244932, uint32_t(1)); }); }), TX(13913), ((rx_101074 < 0.0) ? TX(4993) : TX(4932))}), Value(({ Value t244934 = ((rx_101074 < 0.0) ? get(f3_100980, NM(3639), SITE(156405)) : Value(({ double t244933 = (num(w_100974) - ((less(get(t_100970, NM(1820), SITE(156406)), Value(2.0), 2) && less(pos_100979, Value(40.0), 0)) ? (truthy(wide4_100981) ? 70.0 : 90.0) : 0.0)); (t244933 - num(get(f3_100980, NM(3640), SITE(156407)))); }))); (num(t244934) - num((truthy(get(mo_101000, NM(132), SITE(156409))) ? get(mo_101000, NM(267), SITE(156408)) : Value(0.0)))); })), Value(({ double t244935 = (num(element(lane3_101009, 0.0)) - 8.0); (t244935 - num((truthy(get(mo_101000, NM(132), SITE(156411))) ? get(mo_101000, NM(268), SITE(156410)) : Value(0.0)))); }))}; invoke(t244929, NM(33), SITE(156412), t244930, uint32_t(3)); }); });
}
(void)({ const Value t244936 = TX(13); set(x_100973, NM(31), t244936, SITE(156413)); t244936; });
}
}
}
}
Value v_101053 = get(self, NM(348), SITE(156414));
(void)({ const double t244937 = eye4_101006; set(self, NM(954), Value(t244937), SITE(156415)); t244937; });
(void)({ const double t244938 = k_101005; set(v_101053, NM(164), Value(t244938), SITE(156416)); t244938; });
(void)({ const Value t244939 = element(lane3_101009, 1.0); set(v_101053, NM(8), t244939, SITE(156417)); t244939; });
(void)({ const Value t244940 = w_100974; set(v_101053, NM(4), t244940, SITE(156418)); t244940; });
(void)({ const Value t244941 = h4_100975; set(v_101053, NM(203), t244941, SITE(156419)); t244941; });
(void)({ const Value t244942 = sc_100997; ({ const Value t244943[] = {x_100973, v_101053}; invoke(t244942, NM(1422), SITE(156420), t244943, uint32_t(2)); }); });
(void)({ const Value t244944 = sc_100997; ({ const Value t244945[] = {x_100973, v_101053, made(SHAPE(2322), {get(mo_101000, NM(711), SITE(156421)), get(mo_101000, NM(487), SITE(156422))})}; invoke(t244944, NM(1072), SITE(156423), t244945, uint32_t(3)); }); });
(void)({ const Value t244946 = sc_100997; ({ const Value t244947[] = {x_100973, v_101053}; invoke(t244946, NM(387), SITE(156424), t244947, uint32_t(2)); }); });
if (help_101010) {
{
(void)({ const Value t244948 = x_100973; invoke(t244948, NM(35), SITE(156425), nullptr, uint32_t(0)); });
(void)({ double t244950 = f17165(get(get(self, NM(1831), SITE(156426)), NM(78), SITE(156427)), eye4_101006, k_101005); Value t244951 = ({ Value t244949 = element(lane3_101009, 1.0); add(t244949, Value((truthy(wide4_100981) ? 15.0 : 9.0))); }); f4472(x_100973, t244950, t244951, (k_101005 * 1.1), get(self, NM(1831), SITE(156428)), undefined); });
(void)({ const Value t244952 = x_100973; invoke(t244952, NM(40), SITE(156429), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_101011)) {
(void)({ const Value t244953 = ve_101011; ({ const Value t244954[] = {Value(({ double t244955 = f17165(pos_100979, eye4_101006, k_101005); (t244955 - ((num(lengthOf(a2_101001, SITE(156430))) / 2.0) * k_101005)); })), element(lane3_101009, 1.0), Value(k_101005), lengthOf(a2_101001, SITE(156431)), Value((less(get(get(ve_101011, NM(1130), SITE(156432)), NM(225), SITE(156433)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t244953, NM(387), SITE(156434), t244954, uint32_t(5)); }); });
}
(void)({ const Value t244956 = x_100973; invoke(t244956, NM(40), SITE(156435), nullptr, uint32_t(0)); });
return Value(true);
}
// function 149513
Value w17329(const Call& c) { (void)c;     Value p_101531 = c[0]; 
return Value(!equal(get(p_101531, NM(3719), SITE(157951)), Value(2.0)));
}
// function 149734
Value w17347(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_101594 = c.fn->held_()[0];  Value k_101612 = c[0]; 
return ({ const Value t246936 = self; ({ const Value t246937[] = {k_101612, pri_101594}; invoke(t246936, NM(1635), SITE(158315), t246937, uint32_t(2)); }); });
}
// loop 150044
static Sleeper g17398(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_101761 = c[0]; 
Value L3_101762 = ({ const Value t247432 = get(get(self, NM(1543), SITE(158841)), NM(739), SITE(158842)); ({ const Value t247433[] = {Value(function(w17399, "", 1, {kind3_101761, self}, 2))}; invoke(t247432, NM(53), SITE(158843), t247433, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101762, SITE(158844)))) {
co_return null;
}
Value m3_101763 = element(L3_101762, double(i32(({ Value t247435 = ({ const Value t247434 = self; invoke(t247434, NM(1305), SITE(158845), nullptr, uint32_t(0)); }); (num(t247435) * num(lengthOf(L3_101762, SITE(158846)))); })) | i32(0.0))); Value b_101764 = made(SHAPE(2358), {kind3_101761, get(m3_101763, NM(50), SITE(158847)), Value(true)});
if (!truthy(element(G.LAYER_4824, kind3_101761))) {
(void)({ const Value t247436 = get(m3_101763, NM(50), SITE(158848)); set(self, NM(3766), t247436, SITE(158849)); t247436; });
}
(void)({ const Value t247439 = ({ const Value t247437 = self; ({ const Value t247438[] = {get(m3_101763, NM(50), SITE(158850))}; invoke(t247437, NM(3757), SITE(158851), t247438, uint32_t(1)); }); }); ({ const Value t247440[] = {Value(function(w17400, "", 1, {b_101764, m3_101763, self}, 2))}; invoke(t247439, NM(1255), SITE(158852), t247440, uint32_t(1)); }); });
co_return b_101764;
}
Value w17398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150246
Value w17493(const Call& c) { Globals& G = *now_; (void)c;     Value e_101891 = c[0]; 
return Value((({ Value t248228 = ({ const Value t248225[] = {e_101891, TX(14159)}; call(G.at13_4830, undefined, t248225, uint32_t(2)); }); (num(t248228) * num(({ const Value t248226 = e_101891; ({ const Value t248227[] = {Value(0.0), Value(5.0)}; invoke(t248226, NM(405), SITE(159313), t248227, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150274
Value w17519(const Call& c) { (void)c;     Value e_101917 = c[0]; 
return Value(({ double t248375 = ({ Value t248373 = ({ const Value t248370 = e_101917; ({ const Value t248371[] = {TX(8377), TX(214), TX(3405), TX(61)}; invoke(t248370, NM(54), SITE(159389), t248371, uint32_t(4)); }); }); (num(t248373) * (truthy(({ const Value t248372 = get(e_101917, NM(1365), SITE(159390)); truthy(t248372) ? t248372 : Value(less(get(e_101917, NM(134), SITE(159391)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t248375 * num(({ Value t248374 = get(e_101917, NM(352), SITE(159392)); add(t248374, Value((0.7 * num(get(e_101917, NM(3774), SITE(159393)))))); }))); }));
}
// function 150378
Value w17614(const Call& c) { Globals& G = *now_; (void)c;     Value e_102015 = c[0]; 
return Value(({ Value t249039 = ({ const Value t249037[] = {e_102015}; call(G.eve5_4846, undefined, t249037, uint32_t(1)); }); (num(t249039) * num(({ const Value t249038[] = {e_102015}; call(G.dry5_4844, undefined, t249038, uint32_t(1)); }))); }));
}
// function 150471
Value w17652(const Call& c) { (void)c;     Value e_102058 = c[0]; 
return Value(({ Value t249207 = ({ const Value t249203 = e_102058; ({ const Value t249204[] = {TX(187)}; invoke(t249203, NM(54), SITE(159765), t249204, uint32_t(1)); }); }); (num(t249207) * num(add(({ const Value t249205 = e_102058; ({ const Value t249206[] = {Value((-8.0)), Value(0.0)}; invoke(t249205, NM(405), SITE(159766), t249206, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 150571
Value w17745(const Call& c) { (void)c;     Value e_102151 = c[0]; 
return Value((({ double t249844 = ({ Value t249841 = ({ const Value t249837 = e_102151; ({ const Value t249838[] = {TX(14151), TX(2122)}; invoke(t249837, NM(54), SITE(160121), t249838, uint32_t(2)); }); }); (num(t249841) * num(({ const Value t249839 = e_102151; ({ const Value t249840[] = {Value((-2.0)), Value(3.0)}; invoke(t249839, NM(405), SITE(160122), t249840, uint32_t(2)); }); }))); }); (t249844 * num(add(Value(0.3), ({ const Value t249842 = e_102151; ({ const Value t249843[] = {Value(35.0), Value(200.0)}; invoke(t249842, NM(422), SITE(160123), t249843, uint32_t(2)); }); })))); }) * 1.4));
}
// function 150585
Value w17767(const Call& c) { (void)c;     Value e_102173 = c[0]; 
return Value((({ Value t250016 = ({ Value t250013 = ({ double t250012 = (0.35 * num(get(e_102173, NM(293), SITE(160213)))); add(Value(t250012), get(e_102173, NM(3774), SITE(160214))); }); add(t250013, get(e_102173, NM(352), SITE(160215))); }); (num(t250016) * num(({ const Value t250014 = e_102173; ({ const Value t250015[] = {TX(3405), TX(214), TX(8377), TX(66), TX(61)}; invoke(t250014, NM(54), SITE(160216), t250015, uint32_t(5)); }); }))); }) * 0.9));
}
// sees 150678
Value w17785(const Call& c) { (void)c;   const Value S37_102207 = c.fn->held_()[0];  Value what_102210 = c[0]; Value r_102211 = c[1]; 
return ({ const Value t250259 = S37_102207; ({ const Value t250260[] = {what_102210, r_102211}; invoke(t250259, NM(3785), SITE(160396), t250260, uint32_t(2)); }); });
}
// credits 151360
Value w17875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251418 = ({ const Value t251416 = global(NM(51), SITE(161515)); ({ const Value t251417[] = {get(self, NM(3816), SITE(161516))}; invoke(t251416, NM(1333), SITE(161517), t251417, uint32_t(1)); }); }); ({ const Value t251419[] = {Value(function(w17876, "", 1, {}, 2))}; invoke(t251418, NM(16), SITE(161518), t251419, uint32_t(1)); }); });
}
// function 151687
Value w17906(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value k2_102684 = c[0]; 
return element(element(H6_102668, k2_102684), 1.0);
}
// live 151849
Value w17934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t252235 = ({ const Value t252234 = self; invoke(t252234, NM(3739), SITE(162279), nullptr, uint32_t(0)); }); !truthy(t252235) ? t252235 : Value((equal(get(get(get(self, NM(203), SITE(162280)), NM(2070), SITE(162281)), NM(550), SITE(162282)), TX(14137)) || !!truthy(get(get(self, NM(203), SITE(162283)), NM(3835), SITE(162284))))); });
}
// air 152467
Value w17988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253137; t253137 = ({ const Value t253138 = get(self, NM(75), SITE(163162)); if (t253138.none()) goto L253136; lengthOf(t253138, SITE(163163)); }); L253136: t253137; }))) {
return null;
}
double t_103026 = ({ Value t253141 = ({ Value t253140 = ({ const Value t253139 = self; invoke(t253139, NM(2077), SITE(163164), nullptr, uint32_t(0)); }); add(t253140, get(self, NM(137), SITE(163165))); }); Jmod(num(t253141), num(get(self, NM(300), SITE(163166)))); }); Value q2_103027 = ({ const Value t253142 = get(self, NM(75), SITE(163167)); ({ const Value t253143[] = {Value(function(w17989, "", 1, {Value(t_103026)}, 2))}; invoke(t253142, NM(1776), SITE(163168), t253143, uint32_t(1)); }); });
return made(SHAPE(2424), {q2_103027, Value(({ double t253144 = (t_103026 - num(get(q2_103027, NM(54), SITE(163169)))); (t253144 - G.GAP3_4879); }))});
}
// function 153581
Value w18147(const Call& c) { (void)c;   const Value X_103503 = c.fn->held_()[0];  Value a2_103585 = c[0]; 
return ({ const Value t254851[] = {get(a2_103585, NM(7), SITE(164594))}; call(X_103503, undefined, t254851, uint32_t(1)); });
}
// function 153679
Value w18160(const Call& c) { (void)c;   const Value n3_103648 = c.fn->held_()[0];  Value m3_103649 = c[0]; Value q2_103650 = c[1]; 
Value v_103651 = (truthy(n3_103648) ? Value(({ Value t254992 = element(q2_103650, 1.0); f18152(t254992, element(q2_103650, 0.0)); })) : element(q2_103650, 1.0));
return (less(v_103651, element(m3_103649, 1.0), 1) ? listed({element(q2_103650, 0.0), v_103651}) : m3_103649);
}
// bk 155040
Value w18301(const Call& c) { (void)c;   const Value x_104480 = c.fn->held_()[0]; const Value m3_104482 = c.fn->held_()[1]; const Value y_104481 = c.fn->held_()[2];  Value a2_104495 = c[0]; Value b_104496 = c[1]; 
return listed({add(x_104480, Value((num(add(a2_104495, Value(0.3))) * num(m3_104482)))), Value((num(y_104481) - (num(b_104496) * num(m3_104482))))});
}
// function 156326
Value w18408(const Call& c) { (void)c;   const Value o_104934 = c.fn->held_()[0];  Value q3_104935 = c[0]; Value i2_104936 = c[1]; 
return Value((std::fabs((num(q3_104935) - num(({ const Value t258831 = element(o_104934, i2_104936); !t258831.none() ? t258831 : Value((-1.0)); })))) > 0.004));
}
// function 157329
Value w18517(const Call& c) { Globals& G = *now_; (void)c;     const Value t260366 = listOf(c[0]); Value n3_105479 = element(t260366, 0.0); Value w_105480 = element(t260366, 1.0); Value s2_105481 = element(t260366, 2.0); 
return glue({TX(14482), ({ const Value t260367[] = {n3_105479, TX(2)}; call(G.pic2_5000, undefined, t260367, uint32_t(2)); }), TX(14483), w_105480, TX(14484), s2_105481, TX(14485)});
}
// function 157421
Value w18540(const Call& c) { (void)c;   const Value on13_105512 = c.fn->held_()[0]; const Value a2_105511 = c.fn->held_()[1];  Value p_105514 = c[0]; Value i_105515 = c[1]; 
Value s2_105516 = ({ const Value t260443[] = {i_105515}; call(on13_105512, undefined, t260443, uint32_t(1)); });
if (equal(get(p_105514, NM(1093), SITE(170186)), s2_105516)) {
(void)({ const bool t260444 = !truthy(s2_105516); set(p_105514, NM(1093), Value(t260444), SITE(170187)); t260444; });
}
if (!truthy(s2_105516)) {
return undefined;
}
Value t_105517 = ((std::fabs((num(i_105515) - num(a2_105511))) < 0.0001) ? TX(237) : glue({TX(13977), ({ const Value t260445 = Value(((num(i_105515) - num(a2_105511)) * 100.0)); ({ const Value t260446[] = {Value(3.0)}; invoke(t260445, NM(195), SITE(170188), t260446, uint32_t(1)); }); }), TX(14488)}));
if (!equal(get(get(p_105514, NM(80), SITE(170189)), NM(153), SITE(170190)), t_105517)) {
{
(void)({ const Value t260447 = t_105517; set(get(p_105514, NM(80), SITE(170191)), NM(153), t260447, SITE(170192)); t260447; });
(void)({ const Value t260448 = t_105517; set(get(p_105514, NM(22), SITE(170193)), NM(1536), t260448, SITE(170194)); t260448; });
}
}
return undefined;
}
// learn 157926
Value w18583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_105736 = c[0]; 
(void)({ const Value t261022 = done2_105736; set(self, NM(1001), t261022, SITE(170694)); t261022; });
(void)({ const Value t261023 = null; set(self, NM(119), t261023, SITE(170695)); t261023; });
return undefined;
}
// monthOf 158351
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value week2_105845 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t261402[] = {week2_105845}; call(G.yearDay_5022, undefined, t261402, uint32_t(1)); })) - 1.0) / 30.44))));
}
// tease 158883
Value w18639(const Call& c) { (void)c;      
return TX(14602);
}
// lines 158913
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value x_105874 = c[0]; 
return ({ Arr* t261421 = array(6); t261421->push(listed({TX(2), TX(14634)})); t261421->push(listed({TX(2), TX(14635)})); t261421->push(listed({TX(327), TX(14636)})); t261421->push(listed({TX(2528), TX(14637), TX(194)})); spread(t261421, (truthy(get(x_105874, NM(2085), SITE(171073))) ? listed({listed({TX(2), glue({TX(14638), ({ const Value t261422[] = {get(x_105874, NM(2085), SITE(171071))}; call(G.sec4_5032, undefined, t261422, uint32_t(1)); }), TX(2873)})}), listed({TX(2528), TX(14639), TX(194)}), listed({TX(2), glue({({ const Value t261423[] = {add(get(x_105874, NM(2085), SITE(171072)), Value(0.04))}; call(G.sec4_5032, undefined, t261423, uint32_t(1)); }), TX(14640)})})}) : listed({listed({TX(2), TX(14641)}), listed({TX(2528), TX(14642), TX(194)}), listed({TX(2), TX(14643)})}))); t261421->push(listed({TX(2528), TX(14644), TX(194)})); Value{t261421}; });
}
// act 158993
Value w18671(const Call& c) { (void)c;     Value x_105893 = c[0]; Value k_105894 = c[1]; 
(void)({ Value t261427 = get(x_105893, NM(202), SITE(171078)); ({ const double t261426 = (equal(k_105894, TX(14732)) ? 1.0 : 0.0); set(t261427, NM(75), Value(t261426), SITE(171079)); t261426; }); });
return undefined;
}
// none 159141
Value w18718(const Call& c) { (void)c;     Value x_105940 = c[0]; Value D10_105941 = c[1]; 
(void)f5286(x_105940, TX(2), D10_105941);
return (equal(get(get(x_105940, NM(202), SITE(171128)), NM(2060), SITE(171129)), TX(3030)) ? TX(14945) : TX(14946));
}
// only 159639
Value w18861(const Call& c) { (void)c;     Value x_106083 = c[0]; 
return get(get(x_106083, NM(202), SITE(171353)), NM(2083), SITE(171354));
}
// ofWorth 160482
Value w19036(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106370 = c[0]; Value k_106371 = c[1]; 
return ({ const Value t262015[] = {Value((f5342(car3_106370) * num(k_106371)))}; call(G.round52_5060, undefined, t262015, uint32_t(1)); });
}
// hopeless 161851
Value w19279(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106817 = c[0]; 
return Value((((!!truthy(get(s2_106817, NM(2038), SITE(172818))) && less(get(get(s2_106817, NM(2038), SITE(172819)), NM(12), SITE(172820)), Value(4000.0), 1)) && ({ Value t263505 = get(get(s2_106817, NM(2038), SITE(172821)), NM(12), SITE(172822)); less(t263505, Value((num(({ const Value t263502[] = {({ const Value t263503 = get(s2_106817, NM(1431), SITE(172823)); ({ const Value t263504[] = {G.worth_7356}; invoke(t263503, NM(16), SITE(172824), t263504, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t263502, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_106817, NM(1966), SITE(172825)), Value(300.0), 0)));
}
// shortly 162904
Value w19335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106929 = c[0]; Value s2_106930 = c[1]; 
return (equal(get(q2_106929, NM(57), SITE(173040)), TX(856)) ? glue({TX(15903), ({ const Value t263727[] = {({ const Value t263728[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173022)), 0.0)}; call(G.pays_5306, undefined, t263728, uint32_t(2)); })}; call(G.money_5059, undefined, t263727, uint32_t(1)); }), TX(15904)}) : (equal(get(q2_106929, NM(57), SITE(173039)), TX(3236)) ? glue({TX(15905), ({ const Value t263729[] = {({ const Value t263730[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173023)), 0.0)}; call(G.pays_5306, undefined, t263730, uint32_t(2)); })}; call(G.money_5059, undefined, t263729, uint32_t(1)); }), TX(15904)}) : (equal(get(q2_106929, NM(214), SITE(173038)), TX(3298)) ? glue({TX(15906), ({ const Value t263731[] = {({ const Value t263732[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173024)), 0.0)}; call(G.pays_5306, undefined, t263732, uint32_t(2)); })}; call(G.money_5059, undefined, t263731, uint32_t(1)); }), TX(15904)}) : (equal(get(q2_106929, NM(57), SITE(173037)), TX(3098)) ? glue({TX(15907), ({ const Value t263733[] = {({ const Value t263734[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173025)), 0.0)}; call(G.pays_5306, undefined, t263734, uint32_t(2)); })}; call(G.money_5059, undefined, t263733, uint32_t(1)); }), TX(15904)}) : (equal(get(q2_106929, NM(57), SITE(173036)), TX(3327)) ? glue({Value(Jpow(2.0, num(get(q2_106929, NM(1103), SITE(173026))))), TX(15908), ({ const Value t263735[] = {({ const Value t263736[] = {s2_106930, element(get(q2_106929, NM(2097), SITE(173027)), 0.0)}; call(G.pays_5306, undefined, t263736, uint32_t(2)); })}; call(G.money_5059, undefined, t263735, uint32_t(1)); }), TX(15904)}) : (truthy(get(q2_106929, NM(266), SITE(173035))) ? (truthy(get(get(q2_106929, NM(266), SITE(173030)), NM(957), SITE(173031))) ? TX(15909) : glue({({ const Value t263737[] = {get(get(q2_106929, NM(266), SITE(173028)), NM(2145), SITE(173029))}; call(G.money_5059, undefined, t263737, uint32_t(1)); }), TX(15910)})) : (equal(get(q2_106929, NM(57), SITE(173034)), TX(3299)) ? (equal(get(q2_106929, NM(214), SITE(173032)), TX(3349)) ? TX(15911) : TX(15912)) : get(q2_106929, NM(39), SITE(173033)))))))));
}
// f 163226
Value w19506(const Call& c) { (void)c;     Value v_107255 = c[0]; Value t265167 = c[1]; if (t265167.undef()) t265167 = Value(3.0); Value d_107256 = t265167; 
return (looseEqual(v_107255, null) ? TX(3491) : ({ const Value t265168 = v_107255; ({ const Value t265169[] = {d_107256}; invoke(t265168, NM(195), SITE(174515), t265169, uint32_t(1)); }); }));
}
// word 163511
Value w19551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107393 = c[0]; 
Value run9_107394 = get(self, NM(362), SITE(175083));
if ((!truthy(run9_107394) || !equal(get(t_107393, NM(1820), SITE(175084)), Value(1.0)))) {
return null;
}
Value d_107395 = (truthy(get(run9_107394, NM(2061), SITE(175086))) ? ({ const Value t265601 = self; ({ const Value t265602[] = {run9_107394}; invoke(t265601, NM(1001), SITE(175085), t265602, uint32_t(1)); }); }) : Value(0.0)); bool on13_107396 = ({ Value t265603 = get(t_107393, NM(72), SITE(175087)); less(t265603, Value((-(equal(get(run9_107394, NM(291), SITE(175088)), TX(3407)) ? 0.4 : 0.5))), 3); });
return (on13_107396 ? TX(2890) : (((less(d_107395, Value((-0.6)), 0) && less(get(t_107393, NM(72), SITE(175092)), Value(0.0), 0)) && less(get(t_107393, NM(72), SITE(175093)), d_107395, 3)) ? glue({get(get(run9_107394, NM(2061), SITE(175089)), NM(65), SITE(175090)), TX(16395)}) : (equal(get(run9_107394, NM(291), SITE(175091)), TX(3407)) ? TX(5049) : TX(5050))));
}
// function 164155
Value w19600(const Call& c) { (void)c;   const Value c2_107478 = c.fn->held_()[0];  Value p_107479 = c[0]; 
(void)({ const Value t265830 = p_107479; ({ const Value t265831[] = {Value(0.041), Value(0.0), Value(function(w19601, "", 1, {}, 2))}; invoke(t265830, NM(458), SITE(175357), t265831, uint32_t(3)); }); });
{ double n3_107481 = 0.0;
for (; (n3_107481 < 3.0); (n3_107481 = (n3_107481 + 1.0))) {
{
Value f3_107482 = ({ Value t265833 = get(c2_107478, NM(153), SITE(175358)); f61(t265833, 0.32, n3_107481, Value(3.0), undefined); });
(void)({ const Value t265834 = p_107479; ({ const Value t265835[] = {Value((0.041 + (0.025 * std::sin(({ double t265837 = ({ double t265836 = (num(get(c2_107478, NM(153), SITE(175359))) * 1.6); (t265836 + (n3_107481 * 2.0)); }); (t265837 + (num(f3_107482) * 3.0)); }))))), Value((0.11 + (num(f3_107482) * 0.34))), Value((0.025 + (num(f3_107482) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_107482) * M_PI))))}; invoke(t265834, NM(240), SITE(175360), t265835, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 164389
Value w19638(const Call& c) { (void)c;   const Value tape2_107570 = c.fn->held_()[0];  Value p2_107600 = c[0]; 
return ({ const Value t266167 = p2_107600; ({ const Value t266168[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_107570, Value(0.0)}; invoke(t266167, NM(158), SITE(175696), t266168, uint32_t(6)); }); });
}
// rest 164824
Value w19720(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_5423;
}
// run8 165000
Value w19748(const Call& c) { (void)c;     Value G17_107795 = c[0]; 
return Value(({ double t266543 = (truthy(({ const Value t266538 = get(G17_107795, NM(2245), SITE(176051)); !truthy(t266538) ? t266538 : get(G17_107795, NM(727), SITE(176052)); })) ? (({ double t266537 = ({ Value t266536 = get(G17_107795, NM(160), SITE(176048)); (num(t266536) - num(get(G17_107795, NM(1996), SITE(176049)))); }); (t266537 + (num(get(G17_107795, NM(924), SITE(176050))) / 2.0)); }) + 0.1) : 0.0); double t266544 = ({ Value t266540 = ({ Value t266539 = get(get(G17_107795, NM(387), SITE(176053)), NM(7), SITE(176054)); add(t266539, Value((num(get(get(G17_107795, NM(387), SITE(176055)), NM(158), SITE(176056))) * 0.6))); }); (num(t266540) - num(get(G17_107795, NM(160), SITE(176057)))); }); Jmax(Jmax(Jmax(1.95, t266543), t266544), ({ double t266542 = ({ Value t266541 = get(G17_107795, NM(160), SITE(176058)); (num(t266541) - num(get(get(G17_107795, NM(653), SITE(176059)), NM(7), SITE(176060)))); }); (t266542 + (num(get(get(G17_107795, NM(653), SITE(176061)), NM(158), SITE(176062))) * 0.6)); })); }));
}
// function 165428
Value w19771(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_107880 = c.fn->held_()[0];  Value p2_107881 = c[0]; 
(void)({ const Value t266851[] = {p2_107881, get(P15_107880, NM(362), SITE(176215)), Value(G.PARK2_5415), Value(0.0)}; call(G.posts2_5441, undefined, t266851, uint32_t(4)); });
(void)({ const Value t266852 = p2_107881; ({ const Value t266853[] = {Value((-num(get(P15_107880, NM(362), SITE(176216))))), Value(({ double t266854 = G.PARK2_5415; (t266854 - G.DECK3_5413); })), Value((2.0 * num(get(P15_107880, NM(362), SITE(176217))))), Value(G.DECK3_5413), TX(16530)}; invoke(t266852, NM(158), SITE(176218), t266853, uint32_t(5)); }); });
(void)({ const Value t266855 = p2_107881; ({ const Value t266856[] = {Value(0.0), Value(G.PARK2_5415), Value(function(w19772, "", 1, {}, 2))}; invoke(t266855, NM(458), SITE(176219), t266856, uint32_t(3)); }); });
return undefined;
}
// side5 165790
Value w19833(const Call& c) { (void)c;     Value G17_108070 = c[0]; 
return Value((truthy(get(G17_108070, NM(727), SITE(176579))) ? (-1.0) : 1.0));
}
// at 165988
Value w19882(const Call& c) { (void)c;   const Value h4_108181 = c.fn->held_()[0]; const Value r_108180 = c.fn->held_()[1];  Value t_108184 = c[0]; 
return made(SHAPE(2671), {({ const Value t267618 = h4_108181; ({ const Value t267619[] = {t_108184}; invoke(t267618, NM(54), SITE(176792), t267619, uint32_t(1)); }); }), listed({({ const Value t267620 = r_108180; ({ const Value t267621[] = {t_108184}; invoke(t267620, NM(54), SITE(176793), t267621, uint32_t(1)); }); })})});
}
// function 167238
Value w20043(const Call& c) { (void)c;     Value c2_108475 = c[0]; 
return ({ const Value t268456 = c2_108475; ({ const Value t268457[] = {TX(3852), Value(function(w20044, "", 1, {c2_108475}, 2))}; invoke(t268456, NM(2286), SITE(177420), t268457, uint32_t(2)); }); });
}
// function 169646
Value w20300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109149 = c[0]; 
const Value t270101 = c2_109149; needObject(t270101); Value P15_109150 = get(t270101, NM(794), SITE(178483)); Value G17_109151 = get(t270101, NM(452), SITE(178484)); double a2_109152 = (({ Value t270102 = get(P15_109150, NM(160), SITE(178485)); (num(t270102) - (num(get(G17_109151, NM(59), SITE(178486))) / 2.0)); }) - 0.15); Value b_109153 = add(({ Value t270103 = get(P15_109150, NM(160), SITE(178487)); add(t270103, Value((num(get(G17_109151, NM(59), SITE(178488))) / 2.0))); }), Value(0.55)); Value w_109154 = ({ const Value t270104[] = {TX(2956), get(P15_109150, NM(476), SITE(178489))}; construct(G.Way2_5384, t270104, uint32_t(2)); });
(void)({ const Value t270109 = ({ const Value t270107 = ({ const Value t270105 = w_109154; ({ const Value t270106[] = {Value((a2_109152 - 0.3))}; invoke(t270105, NM(1062), SITE(178490), t270106, uint32_t(1)); }); }); ({ const Value t270108[] = {Value(1.0)}; invoke(t270107, NM(801), SITE(178491), t270108, uint32_t(1)); }); }); ({ const Value t270110[] = {TX(1112), Value(1.0)}; invoke(t270109, NM(1066), SITE(178492), t270110, uint32_t(2)); }); });
Value t0_109155 = get(w_109154, NM(153), SITE(178493)); double slide4_109156 = Jmax(2.6, ((num(b_109153) - a2_109152) / 1.45)); Value t1_109157 = add(t0_109155, Value(slide4_109156)); Value t2_109158 = add(t1_109157, Value(2.6)); Value t3_109159 = add(t2_109158, Value(slide4_109156));
return made(SHAPE(2705), {({ Value t270111 = add(t3_109159, Value(2.0)); add(t270111, Value((std::fabs(((a2_109152 - 0.3) - num(get(P15_109150, NM(476), SITE(178494))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_109157, Value(0.4)), TX(2956), TX(16895)})}), listed({listed({add(t0_109155, Value(0.1)), TX(4009), Value(0.0), Value(0.35), Value((num(t1_109157) - 0.1))}), listed({add(t2_109158, Value(0.1)), TX(4009), Value(0.0), Value(0.6), Value((num(t3_109159) - 0.1))})}), Value(function(w20301, "at", 1, {t0_109155, w_109154, Value(a2_109152), t2_109158, t1_109157, t3_109159, b_109153, P15_109150}, 0))});
}
// function 169651
Value w20302(const Call& c) { (void)c;   const double a2_109152 = num(c.fn->held_()[0]);  Value p_109164 = c[0]; 
return ({ const Value t270118 = p_109164; ({ const Value t270119[] = {Value((a2_109152 - 0.7)), Value(0.0), Value(function(w20303, "", 1, {}, 2))}; invoke(t270118, NM(458), SITE(178498), t270119, uint32_t(3)); }); });
}
// go4 170765
Value w20499(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_109685 = c.fn->held_()[0];   
(void)({ const Value t271703 = null; set(self, NM(362), t271703, SITE(179921)); t271703; });
(void)({ const Value t271704 = null; set(self, NM(534), t271704, SITE(179922)); t271704; });
(void)({ Value t271706; t271706 = ({ const Value t271707 = o_109685; const Value t271708 = get(t271707, NM(1004), SITE(179923)); if (t271708.none()) goto L271705; call(t271708, t271707, nullptr, uint32_t(0)); }); L271705: t271706; });
return undefined;
}
// hear 170885
Value w20513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109725 = c[0]; 
(void)({ const Value t271892 = dt_109725; set(self, NM(4100), t271892, SITE(180108)); t271892; });
Value h4_109726 = get(self, NM(2267), SITE(180109)); Value cues_109727 = Value(function(w20514, "cues", 4, {dt_109725, h4_109726, self}, 2)); Value r_109728 = get(self, NM(362), SITE(180110)); Value s2_109729 = get(self, NM(2190), SITE(180111));
if (truthy(r_109728)) {
(void)({ const Value t271893[] = {r_109728, Value(function(w20517, "", 0, {r_109728, self}, 2)), get(r_109728, NM(131), SITE(180112)), get(r_109728, NM(534), SITE(180113))}; call(cues_109727, undefined, t271893, uint32_t(4)); });
} else {
if (truthy(s2_109729)) {
(void)({ const Value t271894[] = {s2_109729, Value(function(w20518, "", 0, {s2_109729, self}, 2)), Value(0.0), get(s2_109729, NM(59), SITE(180114))}; call(cues_109727, undefined, t271894, uint32_t(4)); });
}
}
if (truthy(({ const bool t271895 = equal(get(self, NM(446), SITE(180115)), TX(2956)); !t271895 ? Value(t271895) : get(self, NM(200), SITE(180116)); }))) {
(void)({ Value t271897; t271897 = ({ const Value t271898 = h4_109726; const Value t271899 = get(t271898, NM(530), SITE(180117)); if (t271899.none()) goto L271896; ({ const Value t271900[] = {TX(4258), ({ const bool t271902 = !!truthy(get(self, NM(2435), SITE(180118))); !t271902 ? Value(t271902) : ({ const Value t271901[] = {get(self, NM(153), SITE(180119)), get(self, NM(200), SITE(180120))}; call(G.pumping_5356, undefined, t271901, uint32_t(2)); }); }), ({ const Value t271903 = self; ({ const Value t271904[] = {(truthy(({ Value t271910; t271910 = get(({ const Value t271911 = get(self, NM(474), SITE(180129)); if (t271911.none()) goto L271909; get(t271911, NM(54), SITE(180130)); }), NM(4101), SITE(180131)); L271909: t271910; })) ? ({ const Value t271905[] = {Value(({ Value t271908 = ({ const Value t271906 = get(self, NM(561), SITE(180121)); ({ const Value t271907[] = {add(get(get(get(get(self, NM(474), SITE(180122)), NM(54), SITE(180123)), NM(4101), SITE(180124)), NM(7), SITE(180125)), Value(0.3))}; invoke(t271906, NM(114), SITE(180126), t271907, uint32_t(1)); }); }); (num(t271908) / num(get(get(self, NM(561), SITE(180127)), NM(4), SITE(180128)))); }))}; call(G.clamp44_5666, undefined, t271905, uint32_t(1)); }) : Value(0.8))}; invoke(t271903, NM(2089), SITE(180132), t271904, uint32_t(1)); }); })}; call(t271899, t271898, t271900, uint32_t(3)); }); }); L271896: t271897; });
} else {
(void)({ Value t271913; t271913 = ({ const Value t271914 = h4_109726; const Value t271915 = get(t271914, NM(530), SITE(180133)); if (t271915.none()) goto L271912; ({ const Value t271916[] = {TX(4258), null}; call(t271915, t271914, t271916, uint32_t(2)); }); }); L271912: t271913; });
}
(void)({ Value t271918; t271918 = ({ const Value t271919 = h4_109726; const Value t271920 = get(t271919, NM(2478), SITE(180134)); if (t271920.none()) goto L271917; ({ const Value t271921[] = {({ const Value t271922 = listed({r_109728, s2_109729}); ({ const Value t271923[] = {global(NM(531), SITE(180135))}; invoke(t271922, NM(53), SITE(180136), t271923, uint32_t(1)); }); })}; call(t271920, t271919, t271921, uint32_t(1)); }); }); L271917: t271918; });
(void)({ const double t271924 = 0.0; set(self, NM(4100), Value(t271924), SITE(180137)); t271924; });
return undefined;
}
// at15 171268
Value f20584(Value m3_109974, Value y_109975, Value f3_109976, Value p_109965, Value X_109968, Value B13_109971, Value k_109972) { 
return ({ const Value t272749 = p_109965; ({ const Value t272750[] = {({ const Value t272751[] = {m3_109974}; call(X_109968, undefined, t272751, uint32_t(1)); }), Value((num(B13_109971) - (num(y_109975) * num(k_109972)))), f3_109976}; invoke(t272749, NM(54), SITE(180991), t272750, uint32_t(3)); }); });
}
Value w20584(const Call& c) { (void)c; const Value p_109965 = c.fn->held_()[0]; const Value X_109968 = c.fn->held_()[1]; const Value B13_109971 = c.fn->held_()[2]; const Value k_109972 = c.fn->held_()[3]; return Value(f20584(c[0], c[1], c[2], p_109965, X_109968, B13_109971, k_109972)); }
// sold 171805
Value w20694(const Call& c) { (void)c;     Value d_110219 = c[0]; 
return made(SHAPE(2692), {(equal(get(d_110219, NM(696), SITE(181511)), TX(4642)) ? TX(17027) : TX(17028)), listed({made(SHAPE(2769), {TX(2273), TX(3406), get(d_110219, NM(141), SITE(181512)), get(d_110219, NM(1160), SITE(181513)), get(d_110219, NM(1981), SITE(181514)), get(d_110219, NM(1379), SITE(181515)), Value(14.5), Value(0.0), Value(function(w20695, "play", 1, {d_110219}, 2))})})});
}
// function 171921
Value w20707(const Call& c) { Globals& G = *now_; (void)c;   const Value d_110255 = c.fn->held_()[0]; const Value u_110256 = c.fn->held_()[1];  Value p2_110257 = c[0]; 
(void)({ const Value t273391 = p2_110257; ({ const Value t273392[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17033), G.INK16_5712, Value(0.01)}; invoke(t273391, NM(158), SITE(181551), t273392, uint32_t(7)); }); });
(void)({ const Value t273393 = p2_110257; ({ const Value t273394[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17034), Value(0.012)}; invoke(t273393, NM(204), SITE(181552), t273394, uint32_t(3)); }); });
{ double n4_110260 = 0.0;
for (; (n4_110260 < 10.0); (n4_110260 = (n4_110260 + 1.0))) {
(void)({ const Value t273396 = p2_110257; ({ const Value t273397[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_110260 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_110260 * 0.068)))})}), TX(17035), Value(0.003)}; invoke(t273396, NM(204), SITE(181553), t273397, uint32_t(3)); }); });
} }
(void)({ const Value t273398 = p2_110257; ({ const Value t273399[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17036), Value(0.014)}; invoke(t273398, NM(143), SITE(181554), t273399, uint32_t(6)); }); });
(void)({ const Value t273400 = p2_110257; ({ const Value t273401[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17037), Value(0.006)}; invoke(t273400, NM(143), SITE(181555), t273401, uint32_t(6)); }); });
(void)({ const Value t273402 = p2_110257; ({ const Value t273403[] = {(truthy(get(d_110255, NM(2351), SITE(181556))) ? TX(17038) : TX(17039)), Value(0.28), Value(0.31), Value(0.05), TX(3893), TX(11), Value(600.0)}; invoke(t273402, NM(153), SITE(181557), t273403, uint32_t(7)); }); });
(void)({ const Value t273404 = p2_110257; ({ const Value t273405[] = {TX(17040), Value((-0.28)), Value(0.31), Value(0.04), TX(3905)}; invoke(t273404, NM(153), SITE(181558), t273405, uint32_t(5)); }); });
(void)({ const Value t273406 = p2_110257; ({ const Value t273407[] = {TX(17041), Value((-0.28)), Value(0.26), Value(0.04), TX(3905)}; invoke(t273406, NM(153), SITE(181559), t273407, uint32_t(5)); }); });
(void)({ const Value t273408 = p2_110257; ({ const Value t273409[] = {({ const Value t273410[] = {get(d_110255, NM(1235), SITE(181560))}; call(G.sec6_5721, undefined, t273410, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17042)}; invoke(t273408, NM(153), SITE(181561), t273409, uint32_t(5)); }); });
if (less(u_110256, Value(0.12), 1)) {
(void)({ const Value t273411 = p2_110257; ({ const Value t273412[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t273413[] = {Value(0.14), Value(0.42), ({ const Value t273414[] = {Value(((num(u_110256) - 0.12) / 0.2))}; call(G.clamp46_5709, undefined, t273414, uint32_t(1)); })}; call(G.mix31_5710, undefined, t273413, uint32_t(3)); }), Value(0.2)})}), TX(17003), Value(0.009)}; invoke(t273411, NM(204), SITE(181562), t273412, uint32_t(3)); }); });
}
Value s2_110258 = ({ const Value t273415[] = {get(d_110255, NM(2130), SITE(181563))}; call(G.sec6_5721, undefined, t273415, uint32_t(1)); }); double n3_110259 = std::floor((({ Value t273417 = ({ const Value t273416[] = {Value(((num(u_110256) - 0.36) / 0.5))}; call(G.clamp46_5709, undefined, t273416, uint32_t(1)); }); (num(t273417) * num(lengthOf(s2_110258, SITE(181564)))); }) + 0.001));
(void)({ const Value t273418 = p2_110257; ({ const Value t273419[] = {({ const Value t273420 = s2_110258; ({ const Value t273421[] = {Value(0.0), Value(n3_110259)}; invoke(t273420, NM(232), SITE(181565), t273421, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_110259))), Value(0.03), Value(0.085), TX(17043), TX(11), Value(600.0)}; invoke(t273418, NM(153), SITE(181566), t273419, uint32_t(7)); }); });
if (less(u_110256, Value(0.9), 1)) {
(void)({ const Value t273422 = p2_110257; ({ const Value t273423[] = {add(TX(17044), get(d_110255, NM(422), SITE(181567))), Value(0.28), Value((-0.05)), Value(0.045), TX(17043)}; invoke(t273422, NM(153), SITE(181568), t273423, uint32_t(5)); }); });
}
if ((less(u_110256, Value(0.3), 1) && less(u_110256, Value(0.98), 0))) {
(void)({ const Value t273424 = p2_110257; ({ const Value t273425[] = {Value((0.16 + (0.24 * num(({ const Value t273426[] = {Value(((num(u_110256) - 0.36) / 0.5))}; call(G.clamp46_5709, undefined, t273426, uint32_t(1)); }))))), Value(0.05), Value(function(w20708, "", 1, {}, 2))}; invoke(t273424, NM(458), SITE(181569), t273425, uint32_t(3)); }); });
}
return undefined;
}
// tree5 172299
Value w20773(const Call& c) { (void)c;     Value p_110426 = c[0]; Value x_110427 = c[1]; Value y_110428 = c[2]; Value h4_110429 = c[3]; Value R5_110430 = c[4]; 
Box* arm3_110431 = box();
arm3_110431->v = Value(function(w20774, "arm3", 5, {p_110426, Value(reinterpret_cast<uint64_t>(arm3_110431), 0), R5_110430}, 2));
(void)({ const Value t273859[] = {x_110427, y_110428, Value((num(h4_110429) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_110429) * 0.032))}; call(arm3_110431->v, undefined, t273859, uint32_t(5)); });
return undefined;
}
// base 172337
Value w20779(const Call& c) { Globals& G = *now_; (void)c;     Value p_110452 = c[0]; Value b_110453 = c[1]; 
Value R5_110454 = ({ const Value t273903[] = {Value(23.0)}; call(G.rng7_5744, undefined, t273903, uint32_t(1)); });
(void)({ const Value t273904[] = {p_110452, b_110453}; call(G.sky_5755, undefined, t273904, uint32_t(2)); });
for (Walk t273905(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17080), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17081), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17082), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17083), Value(1.6)})})); t273905.next();) { const Value t273906 = listOf(t273905.now()); Value a2_110455 = element(t273906, 0.0); Value w_110456 = element(t273906, 1.0); Value h4_110457 = element(t273906, 2.0); Value c2_110458 = element(t273906, 3.0); Value r_110459 = element(t273906, 4.0);
{
(void)({ const Value t273907 = p_110452; ({ const Value t273908[] = {a2_110455, Value(0.0), w_110456, h4_110457, c2_110458, Value(0.0)}; invoke(t273907, NM(158), SITE(181932), t273908, uint32_t(6)); }); });
(void)({ const Value t273909 = p_110452; ({ const Value t273910[] = {listed({listed({Value((num(a2_110455) - 0.25)), Value((num(h4_110457) - 0.05))}), listed({add(a2_110455, Value((num(w_110456) * 0.5))), add(h4_110457, r_110459)}), listed({add(add(a2_110455, w_110456), Value(0.25)), Value((num(h4_110457) - 0.05))})}), TX(17084), Value(0.0)}; invoke(t273909, NM(254), SITE(181933), t273910, uint32_t(3)); }); });
(void)({ const Value t273911 = p_110452; ({ const Value t273912[] = {add(a2_110455, Value((num(w_110456) * 0.68))), add(h4_110457, Value((num(r_110459) * 0.35))), Value(0.34), Value((num(r_110459) * 0.75)), TX(17085), Value(0.0)}; invoke(t273911, NM(158), SITE(181934), t273912, uint32_t(6)); }); });
for (Walk t273913(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t273913.next();) { const Value t273914 = listOf(t273913.now()); Value u_110460 = element(t273914, 0.0); Value y_110461 = element(t273914, 1.0);
(void)({ const Value t273915 = p_110452; ({ const Value t273916[] = {add(a2_110455, Value((num(w_110456) * num(u_110460)))), Value((num(h4_110457) * 0.32)), Value(0.62), Value((num(y_110461) * 0.8)), TX(17086), Value(0.0)}; invoke(t273915, NM(158), SITE(181935), t273916, uint32_t(6)); }); });
}
}
}
(void)({ const Value t273917 = p_110452; ({ const Value t273918[] = {element(b_110453, 0.0), Value(0.0), Value(({ Value t273919 = element(b_110453, 1.0); (num(t273919) - num(element(b_110453, 0.0))); })), Value(1.0), TX(17087), Value(0.0)}; invoke(t273917, NM(158), SITE(181936), t273918, uint32_t(6)); }); });
{ Value a2_110462 = element(b_110453, 0.0);
for (; ({ Value t273921 = a2_110462; less(t273921, element(b_110453, 1.0), 0); }); (void)(a2_110462 = add(a2_110462, Value(0.2)))) {
{
(void)({ const Value t273922 = p_110452; ({ const Value t273923[] = {a2_110462, Value(({ double t273924 = (1.0 + (0.07 * std::sin((num(a2_110462) * 3.0)))); (t273924 + (0.06 * num(call(R5_110454, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t273925 = listed({TX(17087), TX(17088), TX(17089)}); element(t273925, double(i32((num(call(R5_110454, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t273922, NM(143), SITE(181937), t273923, uint32_t(5)); }); });
}
} }
{ double i_110463 = 0.0;
for (; ({ double t273928 = i_110463; (t273928 < (({ Value t273927 = element(b_110453, 1.0); (num(t273927) - num(element(b_110453, 0.0))); }) * 14.0)); }); (i_110463 = (i_110463 + 1.0))) {
(void)({ const Value t273929 = p_110452; ({ const Value t273930[] = {({ const Value t273931[] = {element(b_110453, 0.0), element(b_110453, 1.0), call(R5_110454, undefined, nullptr, uint32_t(0))}; call(G.mix34_5741, undefined, t273931, uint32_t(3)); }), Value((0.1 + (num(call(R5_110454, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R5_110454, undefined, nullptr, uint32_t(0)))))), (less(call(R5_110454, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17090) : TX(17091)), Value(0.0)}; invoke(t273929, NM(143), SITE(181938), t273930, uint32_t(5)); }); });
} }
(void)({ const Value t273932[] = {p_110452, b_110453, Value(0.12), TX(17092), TX(17093), R5_110454, Value(16.0)}; call(G.wet6_5756, undefined, t273932, uint32_t(7)); });
(void)({ const Value t273933[] = {p_110452, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_5757, undefined, t273933, uint32_t(2)); });
(void)({ const Value t273934[] = {p_110452, Value((-1.55)), Value(0.0), Value(6.2), R5_110454}; call(G.tree5_5758, undefined, t273934, uint32_t(5)); });
if (less(element(b_110453, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t273935[] = {p_110452, Value((-7.9)), Value(0.0), Value(5.0), R5_110454}; call(G.tree5_5758, undefined, t273935, uint32_t(5)); });
}
(void)({ const Value t273936 = p_110452; ({ const Value t273937[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1723), Value(0.09)}; invoke(t273936, NM(285), SITE(181939), t273937, uint32_t(3)); }); });
(void)({ const Value t273938 = p_110452; ({ const Value t273939[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1723), Value(0.06)}; invoke(t273938, NM(285), SITE(181940), t273939, uint32_t(3)); }); });
(void)({ const Value t273940 = p_110452; ({ const Value t273941[] = {TX(17094), TX(17095)}; invoke(t273940, NM(248), SITE(181941), t273941, uint32_t(2)); }); });
for (Walk t273942(listed({Value(0.55), Value(1.05)})); t273942.next();) { Value y_110464 = t273942.now();
(void)({ const Value t273943 = p_110452; ({ const Value t273944[] = {listed({listed({element(b_110453, 0.0), Value((num(y_110464) - 0.15))}), listed({element(b_110453, 1.0), Value((num(y_110464) - 0.15))})}), TX(17096), Value(0.05)}; invoke(t273943, NM(204), SITE(181942), t273944, uint32_t(3)); }); });
}
{ double a2_110465 = std::ceil(num(element(b_110453, 0.0)));
for (; ({ double t273946 = a2_110465; less(Value(t273946), element(b_110453, 1.0), 0); }); (void)(a2_110465 = (a2_110465 + 1.5))) {
(void)({ const Value t273947 = p_110452; ({ const Value t273948[] = {Value(a2_110465), Value((-0.1)), Value(0.1), Value(1.15), TX(17096), Value(1.0)}; invoke(t273947, NM(158), SITE(181943), t273948, uint32_t(6)); }); });
} }
return undefined;
}
// lit 172713
Value w20824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110697 = c[0]; 
return ({ const Value t274466[] = {get(c2_110697, NM(153), SITE(182202)), Value(G.SIGN3_5778), Value((G.SIGN3_5778 + 0.3))}; call(G.st_5743, undefined, t274466, uint32_t(3)); });
}
// constructor 174176
Value w21006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_111461 = c[0]; 
(void)({ const Value t276542[] = {app_111461, TX(17389), listed({TX(1016), TX(1283), TX(997), TX(4475), TX(4470)})}; superCall(self, c.fn, t276542, uint32_t(3), fresh); });
return self;
}
// bands 174675
Value w21074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111756 = c[0]; Value a2_111757 = c[1]; Value b_111758 = c[2]; Value sway2_111759 = c[3]; 
double n3_111760 = Jmin(10.0, num(lengthOf(get(get(self, NM(248), SITE(184410)), NM(2348), SITE(184411)), SITE(184412))));
(void)({ const Value t277313 = p_111756; ({ const Value t277314[] = {a2_111757, b_111758, Value(function(w21075, "", 1, {Value(n3_111760)}, 2)), sway2_111759}; invoke(t277313, NM(458), SITE(184413), t277314, uint32_t(4)); }); });
return undefined;
}
// live 175074
Value w21125(const Call& c) { Globals& G = *now_; (void)c;     Value p_112010 = c[0]; Value t_112011 = c[1]; 
Value x_112012 = ({ const Value t277905[] = {Value(4.6), Value(6.7), ({ const Value t277906[] = {t_112011, Value(0.9), Value(4.4)}; call(G.st3_5825, undefined, t277906, uint32_t(3)); })}; call(G.mix38_5870, undefined, t277905, uint32_t(3)); });
(void)({ const Value t277907[] = {p_112010, made(SHAPE(1087), {Value(0.0), Value(2.0)}), x_112012, Value(1.0), made(SHAPE(1089), {Value((num(x_112012) * 3.0)), Value(1.0)})}; call(G.auto_5882, undefined, t277907, uint32_t(5)); });
(void)({ const Value t277908[] = {p_112010, Value(9.15), TX(2694), ({ Obj* t277909 = object(4); t277909->put(NM(153), t_112011); t277909->put(NM(145), Value((-1.0))); t277909->put(NM(144), (less(t_112011, Value(4.5), 0) ? TX(1291) : TX(361))); copyInto(t277909, (less(t_112011, Value(4.5), 0) ? made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t277910[] = {Value((num(t_112011) * 5.0))}; call(G.sin9_5873, undefined, t277910, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t277911[] = {Value(((num(t_112011) * 5.0) + 0.4))}; call(G.sin9_5873, undefined, t277911, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t277909}; })}; call(G.man2_5878, undefined, t277908, uint32_t(4)); });
(void)({ const Value t277912[] = {p_112010, t_112011, TX(4486), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2807), {TX(952), TX(953)})}; call(G.walk4_5879, undefined, t277912, uint32_t(5)); });
(void)({ const Value t277913 = p_112010; ({ const Value t277914[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16758), G.INK21_5868}; invoke(t277913, NM(247), SITE(184693), t277914, uint32_t(6)); }); });
return undefined;
}
// function 175862
Value w21260(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112348 = c[0]; 
return ({ const Value t278873[] = {p2_112348, made(SHAPE(921), {TX(3901)})}; call(G.mug_1800, undefined, t278873, uint32_t(2)); });
}
// hold 176114
Value w21305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t279183 = ({ const Value t279181 = ({ const Value t279180 = get(self, NM(248), SITE(185198)); !truthy(t279180) ? t279180 : get(get(self, NM(113), SITE(185199)), NM(1933), SITE(185200)); }); !truthy(t279181) ? t279181 : get(get(self, NM(160), SITE(185201)), NM(3625), SITE(185202)); }); !truthy(t279183) ? t279183 : Value((!truthy(get(self, NM(119), SITE(185203))) || ({ Value t279182 = get(self, NM(4), SITE(185204)); !equal(t279182, get(get(self, NM(160), SITE(185205)), NM(3625), SITE(185206))); }))); }))) {
{
(void)({ const Value t279184 = get(get(self, NM(160), SITE(185207)), NM(3625), SITE(185208)); set(self, NM(4), t279184, SITE(185209)); t279184; });
(void)({ const Value t279185 = global(NM(694), SITE(185210)); set(self, NM(2661), t279185, SITE(185211)); t279185; });
(void)({ const Value t279186 = null; set(self, NM(119), t279186, SITE(185212)); t279186; });
(void)({ const Value t279187 = self; invoke(t279187, NM(334), SITE(185213), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 176917
Value w21407(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112833 = c[0]; 
(void)({ const Value t280024 = p2_112833; ({ const Value t280025[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17077), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t280024, NM(158), SITE(185684), t280025, uint32_t(8)); }); });
(void)({ const Value t280026[] = {p2_112833, TX(17871), Value(0.02), Value(0.155), Value(0.016), TX(17852)}; call(G.hand5_5967, undefined, t280026, uint32_t(6)); });
{ double i_112834 = 0.0;
for (; (i_112834 < 5.0); (i_112834 = (i_112834 + 1.0))) {
(void)({ const Value t280028 = p2_112833; ({ const Value t280029[] = {Value(0.02), Value((0.125 - (i_112834 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t280030[] = {Value(i_112834), Value(1.0)}; call(G.hash_260, undefined, t280030, uint32_t(2)); }))))), Value(0.003), TX(17872), Value(0.0)}; invoke(t280028, NM(158), SITE(185685), t280029, uint32_t(6)); }); });
} }
(void)({ const Value t280031[] = {p2_112833, Value(0.15), Value(0.178), TX(17486)}; call(G.magnet_5968, undefined, t280031, uint32_t(4)); });
return undefined;
}
// slipOf 177796
Value w21550(const Call& c) { (void)c;     Value p_113192 = c[0]; Value a2_113193 = c[1]; Value b_113194 = c[2]; Value rot_113195 = c[3]; Value f3_113196 = c[4]; 
return ({ const Value t281172 = p_113192; ({ const Value t281173[] = {a2_113193, b_113194, Value(function(w21551, "", 1, {f3_113196}, 2)), rot_113195}; invoke(t281172, NM(458), SITE(186172), t281173, uint32_t(4)); }); });
}
// function 177838
Value w21564(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113232 = c.fn->held_()[0];  Value p_113233 = c[0]; Value w_113234 = c[1]; Value h4_113235 = c[2]; 
(void)({ const Value t281241[] = {p_113233, w_113234, h4_113235, ({ Obj* t281242 = object(3); t281242->put(NM(8), Value(0.3)); t281242->put(NM(164), Value(0.34)); copyInto(t281242, (equal(get(q2_113232, NM(1063), SITE(186203)), TX(3029)) ? made(SHAPE(2908), {listed({TX(18068), TX(18069)}), TX(18070)}) : made(SHAPE(2909), {listed({TX(18071), TX(18072)}), listed({TX(18073), TX(18074)}), TX(18075), TX(18076), TX(18077), listed({Value(0.86), Value(0.1)})}))); Value{t281242}; })}; call(G.FAR13_5974, undefined, t281241, uint32_t(4)); });
return undefined;
}
// live 178181
Value w21639(const Call& c) { Globals& G = *now_; (void)c;     Value p_113471 = c[0]; Value t_113472 = c[1]; Value q3_113473 = c[2]; 
(void)({ double t281831 = (num(({ const Value t281830[] = {q3_113473, Value(1.2)}; call(G.pit2_5970, undefined, t281830, uint32_t(2)); })) - 0.02); f6342(p_113471, TX(18186), 0.44, Value(t281831), 1.2, made(SHAPE(2924), {t_113472, TX(2186), TX(2797), Value(0.16), TX(4719), Value(1.0), Value(1.0)})); });
(void)({ Value t281833 = ({ const Value t281832[] = {q3_113473, Value(1.2)}; call(G.pit2_5970, undefined, t281832, uint32_t(2)); }); f6342(p_113471, TX(37), 1.56, t281833, 1.2, made(SHAPE(2925), {t_113472, TX(4760), Value((-1.0)), TX(4598), Value(0.6), Value(0.6)})); });
for (Walk t281834(listed({Value(0.05), Value(0.15), Value(0.25)})); t281834.next();) { Value b_113474 = t281834.now();
(void)({ const Value t281835 = p_113471; ({ const Value t281836[] = {listed({listed({Value((-0.1)), Value((num(get(q3_113473, NM(221), SITE(186477))) * num(b_113474)))}), listed({Value(2.2), Value((num(get(q3_113473, NM(221), SITE(186478))) * num(b_113474)))})}), TX(4114), Value(0.022)}; invoke(t281835, NM(285), SITE(186479), t281836, uint32_t(3)); }); });
}
(void)({ const Value t281837 = p_113471; ({ const Value t281838[] = {listed({listed({Value(0.06), Value((num(get(q3_113473, NM(221), SITE(186480))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_113473, NM(221), SITE(186481))) * 0.25))})}), TX(1783), Value(0.018)}; invoke(t281837, NM(285), SITE(186482), t281838, uint32_t(3)); }); });
for (Walk t281839(listed({Value(0.04), Value(1.96)})); t281839.next();) { Value a2_113475 = t281839.now();
(void)({ const Value t281840 = p_113471; ({ const Value t281841[] = {listed({listed({a2_113475, Value((-0.1))}), listed({a2_113475, Value((num(get(q3_113473, NM(221), SITE(186483))) * 0.3))})}), TX(4232), Value(0.036)}; invoke(t281840, NM(285), SITE(186484), t281841, uint32_t(3)); }); });
}
(void)({ const Value t281842 = TX(18187); set(get(p_113471, NM(7), SITE(186485)), NM(27), t281842, SITE(186486)); t281842; });
(void)({ const Value t281843 = get(p_113471, NM(7), SITE(186487)); ({ const Value t281844[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_113473, NM(221), SITE(186488)), Value(0.3))}; invoke(t281843, NM(46), SITE(186489), t281844, uint32_t(4)); }); });
return undefined;
}
// envelope 178254
Value w21655(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113523 = c[0]; 
return ({ const Value t281955[] = {Value(0.8), Value(0.0), Value(function(w21656, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1016), Value((-8.0)), Value(0.5)})}), Value(function(w21657, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281955, uint32_t(4)); });
}
// function 178416
Value w21687(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_113620 = c.fn->held_()[0]; const Value a2_113621 = c.fn->held_()[1]; const Value o_113622 = c.fn->held_()[2];  Value p2_113623 = c[0]; 
return ({ const Value t282204[] = {p2_113623, Value(0.0), who3_113620, ({ Obj* t282205 = object(6); copyInto(t282205, ({ const Value t282206[] = {who3_113620}; call(G.LOOK7_5930, undefined, t282206, uint32_t(1)); })); t282205->put(NM(144), TX(69)); t282205->put(NM(153), Value((num(a2_113621) * 7.0))); t282205->put(NM(145), Value((less(a2_113621, Value(1.05), 0) ? 1.0 : (-1.0)))); t282205->put(NM(341), Value(0.0)); copyInto(t282205, o_113622); Value{t282205}; })}; call(G.man2_5878, undefined, t282204, uint32_t(4)); });
}
// leave 179121
Value w21810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283191 = get(self, NM(4150), SITE(187533)); invoke(t283191, NM(1075), SITE(187534), nullptr, uint32_t(0)); });
return undefined;
}
// under13 179899
Value w22009(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_6039, NM(1847), SITE(189168))) ? TX(2) : ({ const Value t284758 = ({ Value t284756; t284756 = get(({ const Value t284757 = G.place8_6042; if (t284757.none()) goto L284755; get(t284757, NM(392), SITE(189166)); }), NM(214), SITE(189167)); L284755: t284756; }); truthy(t284758) ? t284758 : TX(2); }));
}
// live2 180875
Value w22095(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_6039, NM(2396), SITE(189866)), NM(942), SITE(189867))));
}
// function 181206
Value w22155(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6196;
}
// function 181741
Value w22305(const Call& c) { Globals& G = *now_; (void)c;     Value p_114712 = c[0]; Value i_114713 = c[1]; 
return ({ const Value t286506[] = {p_114712, i_114713, TX(9)}; call(G.padPart_6284, undefined, t286506, uint32_t(3)); });
}
// function 182201
Value w22385(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6227, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6243, TX(3248))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
// car 182316
Value w22392(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(141), SITE(191266));
}
// say5 183547
Value w22537(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114937 = restArgs(c, 0); 
(void)({ const Value t287580 = G.buf_6394; ({ const Value t287581[] = {q2_114937}; invoke(t287580, NM(2), SITE(191739), t287581, uint32_t(1)); }); });
for (Walk t287582(q2_114937); t287582.next();) { Value d_114938 = t287582.now();
if (truthy(({ Value t287584; t287584 = ({ const Value t287585 = d_114938; if (t287585.none()) goto L287583; get(t287585, NM(1695), SITE(191740)); }); L287583: t287584; }))) {
{
(void)({ const Value t287586 = G.move2_6395; ({ const Value t287587[] = {get(d_114938, NM(1695), SITE(191741))}; invoke(t287586, NM(2), SITE(191742), t287587, uint32_t(1)); }); });
(void)(G.open10_6392 = ({ Value t287588 = G.open10_6392; add(t287588, get(d_114938, NM(3205), SITE(191743))); }));
}
}
}
return undefined;
}
void endOf35() {}
extern const Place PLACES35[] = {{(const void*)f33, "built.js:22 streets"},
{(const void*)w65, "flow.js:16 function"},
{(const void*)w105, "leafwork.js:47 function"},
{(const void*)w117, "mould.js:31 plant"},
{(const void*)w133, "mould.js:40 fillText"},
{(const void*)w149, "germanykit.js:14 disc"},
{(const void*)f205, "germanyview.js:13 at15"},
{(const void*)f252, "alpsview.js:14 X"},
{(const void*)w278, "window.js:9 function"},
{(const void*)f280, "window.js:9 box10"},
{(const void*)w341, "road.js:121 function"},
{(const void*)f362, "road.js:142 open_"},
{(const void*)w571, "carart.js:1196 function"},
{(const void*)w605, "carart.js:1290 function"},
{(const void*)f722, "roadcars.js:136 beacon"},
{(const void*)w837, "figure.js:211 cash"},
{(const void*)w879, "figure.js:215 harp"},
{(const void*)f942, "fauna.js:294 nk2"},
{(const void*)w943, "fauna.js:294 function"},
{(const void*)f965, "wildkin.js:96 s2"},
{(const void*)f1010, "stationroom.js:73 I2"}, {(const void*)w1010, "stationroom.js:73 I2"},
{(const void*)w1049, "stationkinds.js:146 text"},
{(const void*)w1083, "roadstop.js:52 glow"},
{(const void*)w1122, "restplace.js:44 function"},
{(const void*)g1186, "stationlocal.js:65 function"}, {(const void*)w1186, "stationlocal.js:65 function"},
{(const void*)w1306, "stationlocal.js:139 function"},
{(const void*)g1331, "stationlocal.js:160 function"}, {(const void*)w1331, "stationlocal.js:160 function"},
{(const void*)w1333, "stationlocal.js:161 function"},
{(const void*)w1343, "stationlocal.js:163 function"},
{(const void*)g1455, "stationwild.js:55 function"}, {(const void*)w1455, "stationwild.js:55 function"},
{(const void*)g1466, "stationwild.js:57 function"}, {(const void*)w1466, "stationwild.js:57 function"},
{(const void*)w1556, "stationrest.js:63 function"},
{(const void*)g1558, "stationrest.js:65 function"}, {(const void*)w1558, "stationrest.js:65 function"},
{(const void*)g1632, "stationplays.js:23 sniff"}, {(const void*)w1632, "stationplays.js:23 sniff"},
{(const void*)w1700, "stationmoon.js:31 function"},
{(const void*)f1724, "stationway.js:19 put7"},
{(const void*)w1750, "stationlife.js:238 tone"},
{(const void*)f1760, "africabeasts.js:95 head6"},
{(const void*)f1764, "africabeasts.js:99 tail3"},
{(const void*)g1795, "cloudpaint.js:58 box10"}, {(const void*)w1795, "cloudpaint.js:58 box10"},
{(const void*)f1831, "clouds.js:244 lowFog"},
{(const void*)w1911, "roadcut.js:44 function"},
{(const void*)w1948, "roadpaint.js:30 function"},
{(const void*)w1955, "roadpaint.js:38 function"},
{(const void*)f1981, "roadpaint.js:68 loose3"}, {(const void*)w1981, "roadpaint.js:68 loose3"},
{(const void*)w2050, "light.js:111 function"},
{(const void*)f2101, "roadview.js:359 frontwalls"},
{(const void*)f2183, "roadview.js:475 grow3"}, {(const void*)w2183, "roadview.js:475 grow3"},
{(const void*)f2240, "roadview.js:572 put7"}, {(const void*)w2240, "roadview.js:572 put7"},
{(const void*)f2264, "roadview.js:662 zf"},
{(const void*)f2343, "roadview.js:785 puff3"},
{(const void*)w2362, "roadview.js:826 function"},
{(const void*)f2484, "roadview.js:865 drawAhead"},
{(const void*)f2487, "roadview.js:868 X"},
{(const void*)w2532, "alpsland.js:78 function"},
{(const void*)w2547, "nevadaview.js:63 function"},
{(const void*)w2813, "stalls.js:27 function"},
{(const void*)f2856, "asiaview.js:93 at15"},
{(const void*)w2865, "asiaview.js:106 function"},
{(const void*)w2869, "asiaview.js:117 function"},
{(const void*)f2876, "asiaview.js:126 flush2"},
{(const void*)f2942, "asiaplaces.js:57 ranks"},
{(const void*)w3008, "africaplaces.js:77 function"},
{(const void*)f3047, "floridaview.js:86 out10"},
{(const void*)f3056, "floridaview.js:107 r"},
{(const void*)w3165, "moonlock.js:62 function"},
{(const void*)f3221, "mooncity.js:66 dog2"},
{(const void*)f3226, "mooncity.js:70 r"}, {(const void*)w3226, "mooncity.js:70 r"},
{(const void*)w3229, "mooncity.js:82 function"},
{(const void*)w3273, "mooncity.js:117 function"},
{(const void*)f3309, "mooncity.js:172 garden"},
{(const void*)f3513, "dreamview.js:173 house5"},
{(const void*)f3602, "japantokyo.js:119 r"},
{(const void*)w3611, "japantokyo.js:135 function"},
{(const void*)w3659, "japantokyo.js:197 function"},
{(const void*)w3811, "coarse.js:45 function"},
{(const void*)w3875, "gorge.js:74 function"},
{(const void*)f3926, "earth.js:47 wide4"},
{(const void*)f4033, "roofs.js:151 run9"},
{(const void*)f4141, "sites.js:312 along3"},
{(const void*)w4153, "sites.js:319 function"},
{(const void*)f4160, "sites.js:329 deep4"},
{(const void*)f4254, "backs.js:17 paintBack"},
{(const void*)f4275, "form3.js:68 clear2"},
{(const void*)f4312, "form3.js:144 bb"}, {(const void*)w4312, "form3.js:144 bb"},
{(const void*)f4459, "houses.js:58 w"},
{(const void*)f4464, "lineup.js:13 lamp8"},
{(const void*)f4535, "meet.js:17 at15"},
{(const void*)f4554, "meet.js:93 P15"},
{(const void*)f4601, "tokyo.js:24 mast4"},
{(const void*)w4619, "skyline.js:14 function"},
{(const void*)f4766, "solid.js:53 paint4"},
{(const void*)w4793, "solid.js:70 f3"},
{(const void*)w4884, "solid.js:143 function"},
{(const void*)f4911, "traffic.js:30 rl"},
{(const void*)w5087, "crash.js:141 bag"},
{(const void*)w5131, "rival.js:13 function"},
{(const void*)f5154, "echo.js:9 echo"},
{(const void*)w5190, "builder.js:102 function"},
{(const void*)f5194, "builder.js:107 page4"}, {(const void*)w5194, "builder.js:107 page4"},
{(const void*)w5287, "story.js:524 standing2"},
{(const void*)w5365, "career.js:352 function"},
{(const void*)w5399, "career.js:421 function"},
{(const void*)f5425, "career.js:532 finish"},
{(const void*)f5534, "career.js:921 today2"},
{(const void*)f5598, "shoprudy.js:9 plan4"}, {(const void*)w5598, "shoprudy.js:9 plan4"},
{(const void*)w5618, "shoprudy.js:34 function"},
{(const void*)w5693, "shopunder.js:28 function"},
{(const void*)w5812, "shopdrive.js:37 function"},
{(const void*)w5828, "shopdrive.js:48 function"},
{(const void*)w5974, "shopshed.js:186 function"},
{(const void*)w6058, "shopshed.js:272 function"},
{(const void*)w6125, "shopacts.js:23 function"},
{(const void*)w6175, "shopacts.js:91 function"},
{(const void*)w6212, "shopacts.js:174 function"},
{(const void*)w6462, "main.js:717 done"},
{(const void*)w6470, "shim.js:2 querySelector"},
{(const void*)w6550, "draw.js:166 there"},
{(const void*)w6553, "draw.js:174 lens"},
{(const void*)w6644, "draw.js:309 setCar"},
{(const void*)f6692, "dials2.js:20 speedo"},
{(const void*)w6834, "dials2.js:381 back"},
{(const void*)w6874, "dials.js:24 pump"},
{(const void*)w6906, "dials.js:84 poly"},
{(const void*)w6983, "dials.js:201 live"},
{(const void*)w7044, "dials.js:360 live"},
{(const void*)w7047, "dials.js:366 function"},
{(const void*)w7113, "dials.js:438 pos"},
{(const void*)w7157, "dials.js:549 lit"},
{(const void*)w7196, "clocks.js:21 v"},
{(const void*)w7199, "clocks.js:23 v"},
{(const void*)w7422, "motion.js:41 event"},
{(const void*)w7429, "motion.js:79 ground"},
{(const void*)w7555, "form.js:37 beginPath"},
{(const void*)w7569, "form.js:43 translate"},
{(const void*)w7626, "germanyview.js:62 blackfarm"},
{(const void*)w7640, "germanyview.js:87 PX0"},
{(const void*)f7650, "germanyview.js:91 lo"},
{(const void*)w7723, "germanydom.js:54 r"},
{(const void*)w7746, "germanydom.js:102 regions"},
{(const void*)w7753, "slabs.js:34 rimOf"},
{(const void*)w7764, "pumproofs.js:24 alps"},
{(const void*)w8033, "germanysights.js:110 sailboats"},
{(const void*)w8035, "germanysights.js:112 function"},
{(const void*)w8107, "germanyland.js:59 quay"},
{(const void*)w8129, "germanyland.js:135 function"},
{(const void*)w8224, "germanylittles.js:89 tourgroup"},
{(const void*)w8325, "loads.js:34 function"},
{(const void*)w8349, "bodylight.js:6 run3"},
{(const void*)w8482, "roadcars.js:18 function"},
{(const void*)w8487, "roadcars.js:67 function"},
{(const void*)w8514, "roadhorn.js:20 quick"},
{(const void*)w8558, "roadfast.js:27 send"},
{(const void*)w8613, "roadclose.js:50 function"},
{(const void*)w8622, "roadclose.js:77 back"},
{(const void*)w8799, "traffic.js:104 patience"},
{(const void*)w8841, "figure.js:18 talk"},
{(const void*)w8866, "figure.js:44 sitsip"},
{(const void*)w8899, "figure.js:77 cuffing"},
{(const void*)w9007, "wildkin.js:139 hare"},
{(const void*)w9106, "stationroom.js:22 function"},
{(const void*)w9133, "stationroom.js:54 function"},
{(const void*)g9300, "stationrest.js:28 function"}, {(const void*)w9300, "stationrest.js:28 function"},
{(const void*)w9314, "stationmoonrest.js:7 function"},
{(const void*)g9401, "stationplays.js:123 function"}, {(const void*)w9401, "stationplays.js:123 function"},
{(const void*)w9444, "stationlife.js:71 constructor"},
{(const void*)w9460, "stationlife.js:90 pet"},
{(const void*)w9516, "stationlife.js:152 quiet"},
{(const void*)w9620, "stationlife.js:262 parasol"},
{(const void*)w9630, "stationlife.js:263 bin"},
{(const void*)w9663, "stationlife.js:267 ice"},
{(const void*)w9724, "shopwrecks.js:1 net"},
{(const void*)w9815, "roadage.js:59 h4"},
{(const void*)w9863, "roadage.js:118 function"},
{(const void*)w9939, "cloudpaint.js:133 function"},
{(const void*)w9989, "clouds.js:119 blend_"},
{(const void*)w10032, "weather.js:128 eye"},
{(const void*)w10165, "weatherview.js:67 glass"},
{(const void*)w10380, "groundwork.js:6 bears"},
{(const void*)w10418, "light.js:10 hex3"},
{(const void*)w10428, "light.js:27 curve2"},
{(const void*)w10457, "light.js:196 halfOf2"},
{(const void*)w10825, "alps.js:88 function"},
{(const void*)w10828, "tow.js:6 function"},
{(const void*)w10923, "nevadaview.js:236 function"},
{(const void*)f10990, "nevadaview.js:345 r"},
{(const void*)w11070, "nevadaregions.js:6 night"},
{(const void*)w11160, "nevadasights.js:47 natbridge"},
{(const void*)w11234, "nevadasights.js:130 function"},
{(const void*)f11376, "nevadalittles.js:134 R5"},
{(const void*)w11378, "nevadalittles.js:135 guardpost"},
{(const void*)f11441, "nevadacity.js:31 sh3"},
{(const void*)w11552, "africaplants.js:32 function"},
{(const void*)w11592, "africalittles.js:24 parasol"},
{(const void*)w11691, "africaview.js:8 wheel5"},
{(const void*)w11701, "africaview.js:20 baobab"},
{(const void*)w11725, "africaview.js:39 function"},
{(const void*)w11824, "africamarket.js:12 bananas"},
{(const void*)w11846, "africamarket.js:27 function"},
{(const void*)w11866, "africamarket.js:43 lanterns"},
{(const void*)w11950, "asiaview.js:61 drybush"},
{(const void*)w12020, "asiaview.js:311 stall"},
{(const void*)w12066, "asiaview.js:424 room"},
{(const void*)w12208, "africaplaces.js:27 atlas"},
{(const void*)w12215, "africaplaces.js:120 capefarm"},
{(const void*)w12265, "africaplaces.js:174 seaweed"},
{(const void*)w12339, "africa.js:32 byNorth"},
{(const void*)w12350, "africa.js:70 species"},
{(const void*)w12370, "africa.js:139 snowline"},
{(const void*)w12371, "africa.js:142 species"},
{(const void*)w12404, "asiabazaar.js:25 bread"},
{(const void*)w12411, "asiabazaar.js:30 function"},
{(const void*)w12492, "asia.js:78 ground"},
{(const void*)w12572, "floridaview.js:166 function"},
{(const void*)f12610, "floridaview.js:211 R5"},
{(const void*)w12633, "floridaview.js:238 skater"},
{(const void*)w12708, "floridaplaces.js:11 quay2"},
{(const void*)w12735, "floridaplaces.js:145 starisle"},
{(const void*)w12853, "floridaplaces.js:262 otters"},
{(const void*)w12921, "florida.js:5 warm11"},
{(const void*)w12947, "florida.js:64 species"},
{(const void*)f12976, "florida.js:152 clear2"},
{(const void*)w13001, "moonplace.js:10 under"},
{(const void*)w13013, "moonplace.js:28 function"},
{(const void*)w13084, "moontown.js:14 win2"},
{(const void*)w13149, "moontown.js:97 bikes"},
{(const void*)w13217, "mooncity.js:127 paint"},
{(const void*)w13335, "moonstation.js:6 kindOf6"},
{(const void*)w13540, "japankit.js:119 high2"},
{(const void*)w13561, "japantokyo.js:25 can3"},
{(const void*)w13640, "japanplaces.js:30 sobaya"},
{(const void*)w13653, "japanplaces.js:40 toriipath"},
{(const void*)w13688, "japanplaces.js:74 function"},
{(const void*)w13722, "japanlittles.js:18 onFloor"},
{(const void*)w13784, "japanlittles.js:88 kiosk"},
{(const void*)w13930, "track.js:17 lead"},
{(const void*)w13940, "track.js:41 near"},
{(const void*)w14120, "rails.js:15 function"},
{(const void*)w14219, "sites.js:69 each"},
{(const void*)w14243, "sites.js:104 ladder"},
{(const void*)w14365, "stop.js:14 tools"},
{(const void*)f14367, "stop.js:14 up6"}, {(const void*)w14367, "stop.js:14 up6"},
{(const void*)w14389, "close.js:13 shade"},
{(const void*)w14391, "close.js:14 function"},
{(const void*)w14728, "form3.js:106 dark3"},
{(const void*)f14785, "loose.js:23 h4"},
{(const void*)w14918, "scene.js:149 colours"},
{(const void*)f15032, "scene.js:257 B13"},
{(const void*)w15114, "scene.js:348 function"},
{(const void*)f15220, "sky.js:72 cut3"},
{(const void*)w15291, "traffic.js:17 inside9"},
{(const void*)w15347, "traffic.js:159 bigear"},
{(const void*)w15381, "traffic.js:231 function"},
{(const void*)w15421, "traffic.js:288 function"},
{(const void*)w15433, "traffic.js:308 nose"},
{(const void*)w15656, "traffic.js:676 nose"},
{(const void*)w15710, "eight.js:466 front"},
{(const void*)w15839, "young.js:700 front"},
{(const void*)w15845, "young.js:753 bonnet"},
{(const void*)w15937, "icons.js:29 lid3"},
{(const void*)f16008, "cars3.js:19 c2"},
{(const void*)w16056, "cars3.js:440 bonnet"},
{(const void*)w16095, "cars2.js:355 front"},
{(const void*)w16277, "fleet.js:17 specOf"},
{(const void*)w16414, "folk.js:7 drop"},
{(const void*)w16507, "rear.js:5 hex9"},
{(const void*)f16511, "rear.js:13 bare6"},
{(const void*)w16523, "hall.js:7 after"},
{(const void*)w16527, "hall.js:9 function"},
{(const void*)w16558, "view.js:34 end"},
{(const void*)w16616, "view.js:133 eaves_"},
{(const void*)w16637, "view.js:175 function"},
{(const void*)w16670, "room.js:41 roll"},
{(const void*)w16690, "room.js:68 function"},
{(const void*)w16704, "young.js:47 door"},
{(const void*)w16754, "icons.js:54 door"},
{(const void*)w16797, "cab.js:26 health"},
{(const void*)w16833, "glass.js:3 function"},
{(const void*)w16853, "crash.js:1 sheet"},
{(const void*)w16928, "scene.js:250 has6"},
{(const void*)w16970, "scene.js:396 function"},
{(const void*)w16983, "scene.js:442 stripes"},
{(const void*)w17088, "crash.js:109 smoke"},
{(const void*)w17166, "strip.js:48 flat11"},
{(const void*)w17329, "crowd.js:141 function"},
{(const void*)w17347, "crowd.js:214 function"},
{(const void*)g17398, "crowd.js:288 loop"}, {(const void*)w17398, "crowd.js:288 loop"},
{(const void*)w17493, "surroundlife.js:94 function"},
{(const void*)w17519, "surroundlife.js:121 function"},
{(const void*)w17614, "surroundlife.js:209 function"},
{(const void*)w17652, "surround.js:51 function"},
{(const void*)w17745, "surround.js:149 function"},
{(const void*)w17767, "surround.js:164 function"},
{(const void*)w17785, "surround.js:185 sees"},
{(const void*)w17875, "station.js:47 credits"},
{(const void*)w17906, "station.js:127 function"},
{(const void*)w17934, "station.js:159 live"},
{(const void*)w17988, "radio.js:38 air"},
{(const void*)w18147, "stage.js:107 function"},
{(const void*)w18160, "stage.js:122 function"},
{(const void*)w18301, "venue.js:174 bk"},
{(const void*)w18408, "tour.js:117 function"},
{(const void*)w18517, "hello.js:27 function"},
{(const void*)w18540, "hello.js:43 function"},
{(const void*)w18583, "pad.js:38 learn"},
{(const void*)w18620, "yearday.js:4 monthOf"},
{(const void*)w18639, "story.js:45 tease"},
{(const void*)w18647, "story.js:62 lines"},
{(const void*)w18671, "story.js:108 act"},
{(const void*)w18718, "story.js:195 none"},
{(const void*)w18861, "story.js:435 only"},
{(const void*)w19036, "career.js:315 ofWorth"},
{(const void*)w19279, "career.js:645 hopeless"},
{(const void*)w19335, "career.js:913 shortly"},
{(const void*)w19506, "careerrun.js:7 f"},
{(const void*)w19551, "careerrun.js:97 word"},
{(const void*)w19600, "shoprudy.js:68 function"},
{(const void*)w19638, "shopcar.js:34 function"},
{(const void*)w19720, "shopollie.js:1 rest"},
{(const void*)w19748, "shopollie.js:14 run8"},
{(const void*)w19771, "shopollie.js:81 function"},
{(const void*)w19833, "shopollie.js:138 side5"},
{(const void*)w19882, "shopollie.js:186 at"},
{(const void*)w20043, "shophome.js:95 function"},
{(const void*)w20300, "shoplife.js:23 function"},
{(const void*)w20302, "shoplife.js:23 function"},
{(const void*)w20499, "shop.js:29 go4"},
{(const void*)w20513, "shop.js:46 hear"},
{(const void*)f20584, "shop.js:111 at15"}, {(const void*)w20584, "shop.js:111 at15"},
{(const void*)w20694, "shopdeal.js:107 sold"},
{(const void*)w20707, "shopbig.js:47 function"},
{(const void*)w20773, "firstplaces.js:18 tree5"},
{(const void*)w20779, "firstplaces.js:30 base"},
{(const void*)w20824, "firstplaces.js:118 lit"},
{(const void*)w21006, "tin.js:69 constructor"},
{(const void*)w21074, "lastweek.js:79 bands"},
{(const void*)w21125, "weekcard.js:78 live"},
{(const void*)w21260, "weekcard.js:175 function"},
{(const void*)w21305, "weekcard.js:205 hold"},
{(const void*)w21407, "storyart.js:92 function"},
{(const void*)w21550, "storyart.js:167 slipOf"},
{(const void*)w21564, "storyart.js:175 function"},
{(const void*)w21639, "storyart.js:202 live"},
{(const void*)w21655, "storyart.js:208 envelope"},
{(const void*)w21687, "storyart.js:218 function"},
{(const void*)w21810, "careerview.js:76 leave"},
{(const void*)w22009, "main.js:38 under13"},
{(const void*)w22095, "main.js:260 live2"},
{(const void*)w22155, "main.js:297 function"},
{(const void*)w22305, "main.js:425 function"},
{(const void*)w22385, "main.js:496 function"},
{(const void*)w22392, "main.js:515 car"},
{(const void*)w22537, "makerwork.js:3 say5"},
{(const void*)endOf35, nullptr}};
extern const size_t PLACED35 = sizeof PLACES35 / sizeof(Place);
