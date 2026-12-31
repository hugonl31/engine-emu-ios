#include "game.hpp"
// function 9948
Value w36(const Call& c) { (void)c;     Value p_7853 = c[0]; Value q2_7854 = c[1]; 
return Value(({ const double t451 = ({ Value t449 = get(p_7853, NM(114), SITE(349)); (num(t449) - num(get(q2_7854, NM(114), SITE(350)))); }); truthy(t451) ? t451 : ({ Value t450 = get(p_7853, NM(141), SITE(351)); (num(t450) - num(get(q2_7854, NM(141), SITE(352)))); }); }));
}
// function 10175
Value w63(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_8032 = c.fn->held_()[0]; const Value j_8031 = c.fn->held_()[1]; const double k_8034 = num(c.fn->held_()[2]);  Value e_8035 = c[0]; 
return ({ const Value t647[] = {Value((({ double t648 = double(i32(num(seed2_8032)) | i32(0.0)); (t648 + (97.0 * num(e_8035))); }) + 33.0)), j_8031, Value(k_8034)}; call(G.hash_260, undefined, t647, uint32_t(3)); });
}
// shift 11123
Value w143(const Call& c) { (void)c;   Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8592 = c[0]; Value f3_8593 = c[1]; 
(void)(ox_8587->v = add(ox_8587->v, a2_8592));
(void)call(f3_8593, undefined, nullptr, uint32_t(0));
(void)(ox_8587->v = Value((num(ox_8587->v) - num(a2_8592))));
return undefined;
}
// r 14672
Value f257(double n3_9608, Value o_9589) { Globals& G = *now_; 
return ({ const Value t3465[] = {get(o_9589, NM(137), SITE(2243)), Value(n3_9608)}; call(G.hash_260, undefined, t3465, uint32_t(2)); });
}
// function 20658
Value w365(const Call& c) { (void)c;   const Value seen2_10226 = c.fn->held_()[0];  Value q2_10420 = c[0]; 
return ({ const Value t5212 = seen2_10226; ({ const Value t5213[] = {element(q2_10420, 0.0)}; invoke(t5212, NM(58), SITE(3299), t5213, uint32_t(1)); }); });
}
// sh3 21496
Value f506(Value d_11077, double a2_11078, double b_11079, Value P15_11065) { 
return ({ const Value t6020 = P15_11065; ({ const Value t6021[] = {d_11077, Value(a2_11078), Value(b_11079), listed({listed({Value(0.0), TX(242), Value(0.36)}), listed({Value(0.6), TX(242), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t6020, NM(266), SITE(3888), t6021, uint32_t(4)); }); });
}
// function 21685
Value w515(const Call& c) { (void)c;     Value a2_11109 = c[0]; Value b_11110 = c[1]; 
return Value(({ Value t6111 = element(element(get(a2_11109, NM(192), SITE(3931)), 0.0), 0.0); (num(t6111) - num(element(element(get(b_11110, NM(192), SITE(3932)), 0.0), 0.0))); }));
}
// function 22436
Value w528(const Call& c) { (void)c;     Value q2_11230 = c[0]; 
return element(q2_11230, 1.0);
}
// broom 33932
Value w824(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11868 = listed({listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.5))}), listed({add(x_13335, Value(0.16)), Value(0.06)})}); f796(t11868, 0.03, ({ const Value t11867[] = {TX(700)}; call(tint4_13327, undefined, t11867, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11869[] = {listed({listed({add(x_13335, Value(0.1)), Value(0.12)}), listed({add(x_13335, Value(0.2)), Value(0.12)}), listed({add(x_13335, Value(0.3)), Value(0.0)}), listed({add(x_13335, Value(0.06)), Value(0.0)})}), ({ const Value t11870[] = {TX(701)}; call(tint4_13327, undefined, t11870, uint32_t(1)); })}; call(area5_13330, undefined, t11869, uint32_t(2)); });
return undefined;
}
// tame 37264
Value f986(Value land2_14350) { 
if (truthy(({ const Value t15777 = get(land2_14350, NM(996), SITE(10287)); truthy(t15777) ? t15777 : get(land2_14350, NM(997), SITE(10288)); }))) {
return land2_14350;
}
(void)({ const bool t15778 = true; set(land2_14350, NM(997), Value(t15778), SITE(10289)); t15778; });
for (Keys t15779(get(land2_14350, NM(419), SITE(10290))); t15779.next();) { Value k_14351 = t15779.now();
{
Value R5_14352 = element(get(land2_14350, NM(419), SITE(10291)), k_14351);
if (truthy(get(R5_14352, NM(997), SITE(10292)))) {
continue;
}
(void)({ const bool t15780 = true; set(R5_14352, NM(997), Value(t15780), SITE(10293)); t15780; });
for (Walk t15781(listed({TX(955), TX(956), TX(957)})); t15781.next();) { Value n3_14353 = t15781.now();
if (truthy(element(R5_14352, n3_14353))) {
(void)({ const Value t15782 = f983(element(R5_14352, n3_14353), true); put(R5_14352, n3_14353, t15782); t15782; });
}
}
if (truthy(get(R5_14352, NM(998), SITE(10294)))) {
(void)({ const Value t15785 = ({ const Value t15783 = get(R5_14352, NM(998), SITE(10295)); ({ const Value t15784[] = {Value(function(w987, "", 1, {}, 2))}; invoke(t15783, NM(16), SITE(10296), t15784, uint32_t(1)); }); }); set(R5_14352, NM(998), t15785, SITE(10297)); t15785; });
}
if (truthy(get(R5_14352, NM(218), SITE(10298)))) {
(void)({ const Value t15788 = ({ const Value t15786 = get(R5_14352, NM(218), SITE(10299)); ({ const Value t15787[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15786, NM(16), SITE(10300), t15787, uint32_t(1)); }); }); set(R5_14352, NM(218), t15788, SITE(10301)); t15788; });
}
if (truthy(get(R5_14352, NM(812), SITE(10302)))) {
(void)({ const Value t15791 = ({ const Value t15789 = get(R5_14352, NM(812), SITE(10303)); ({ const Value t15790[] = {Value(function(w989, "", 2, {}, 2))}; invoke(t15789, NM(16), SITE(10304), t15790, uint32_t(1)); }); }); set(R5_14352, NM(812), t15791, SITE(10305)); t15791; });
}
}
}
if (truthy(get(land2_14350, NM(999), SITE(10306)))) {
(void)f985(get(land2_14350, NM(999), SITE(10307)));
}
return land2_14350;
}
Value w986(const Call& c) { (void)c;  return Value(f986(c[0])); }
// near13 37809
bool f1003(Value v_14485, double r_14486, Value p_14474) { Globals& G = *now_; 
return less(({ const Value t16083[] = {Value((num(v_14485) - num(get(p_14474, NM(1008), SITE(10506)))))}; call(G.abs5_1390, undefined, t16083, uint32_t(1)); }), Value(r_14486), 0);
}
// r 39736
Value f1109(Value n4_15113, Value i_15094) { Globals& G = *now_; 
return ({ const Value t17541[] = {({ const Value t17542 = get(i_15094, NM(137), SITE(11480)); truthy(t17542) ? t17542 : Value(1.0); }), n4_15113}; call(G.hash_260, undefined, t17541, uint32_t(2)); });
}
Value w1109(const Call& c) { (void)c; const Value i_15094 = c.fn->held_()[0]; return Value(f1109(c[0], i_15094)); }
// function 40431
Value w1184(const Call& c) { (void)c;   const Value v_15398 = c.fn->held_()[0]; const Value S37_15397 = c.fn->held_()[1];  Value a2_15400 = c[0]; Value i_15401 = c[1]; 
return ({ const Value t18645 = a2_15400; ({ const Value t18646[] = {({ Value t18647 = add(get(v_15398, NM(7), SITE(12064)), Value(1.0)); add(t18647, Value((num(i_15401) * 0.75))); }), Value(({ Value t18648 = get(v_15398, NM(115), SITE(12065)); (num(t18648) - (equal(get(get(S37_15397, NM(1071), SITE(12066)), NM(57), SITE(12067)), TX(42)) ? 0.95 : 0.35)); })), made(SHAPE(240), {Value(less(get(a2_15400, NM(164), SITE(12068)), Value(0.8), 0))})}; invoke(t18645, NM(1062), SITE(12069), t18646, uint32_t(3)); }); });
}
// function 40459
Value w1192(const Call& c) { (void)c;     Value a2_15412 = c[0]; 
return Value(({ const double t18704 = (-1.0); set(a2_15412, NM(145), Value(t18704), SITE(12105)); t18704; }));
}
// when 40606
Value w1220(const Call& c) { (void)c;     Value N8_15465 = c[0]; 
return Value(less(get(N8_15465, NM(302), SITE(12296)), Value(8.0), 1));
}
// function 41159
Value w1317(const Call& c) { (void)c;     Value S38_15661 = c[0]; 
return ({ Obj* t20212 = object(6); copyInto(t20212, ({ const Value t20213 = S38_15661; ({ const Value t20214[] = {({ const Value t20215 = S38_15661; ({ const Value t20216[] = {TX(996), TX(1219), TX(40), TX(995)}; invoke(t20215, NM(1063), SITE(13164), t20216, uint32_t(4)); }); })}; invoke(t20213, NM(696), SITE(13165), t20214, uint32_t(1)); }); })); t20212->put(NM(104), Value(2.0)); t20212->put(NM(105), TX(1379)); t20212->put(NM(92), TX(1380)); t20212->put(NM(98), TX(1381)); t20212->put(NM(94), Value(1.0)); Value{t20212}; });
}
// function 41290
Value w1341(const Call& c) { (void)c;   const Value S37_15711 = c.fn->held_()[0];   
return ({ const Value t20553 = S37_15711; ({ const Value t20554[] = {({ const Value t20555 = S37_15711; ({ const Value t20556[] = {TX(1042), made(SHAPE(259), {TX(1325), TX(1387), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t20555, NM(696), SITE(13371), t20556, uint32_t(2)); }); }), TX(13)}; invoke(t20553, NM(1064), SITE(13372), t20554, uint32_t(2)); }); });
}
// function 41508
Value w1374(const Call& c) { (void)c;     Value b_15781 = c[0]; 
return ({ const Value t21040 = b_15781; ({ const Value t21041[] = {TX(1056), Value(2.5)}; invoke(t21040, NM(1066), SITE(13660), t21041, uint32_t(2)); }); });
}
// function 42240
Value w1445(const Call& c) { (void)c;   const Value S37_15959 = c.fn->held_()[0]; const Value s2_15960 = c.fn->held_()[1];  Value a2_15968 = c[0]; 
return (({ Value t22614 = get(get(S37_15959, NM(1071), SITE(14755)), NM(1005), SITE(14756)); !equal(t22614, ({ 0.0; undefined; })); }) ? ({ const Value t22610 = a2_15968; ({ const Value t22611[] = {made(SHAPE(240), {Value(true)})}; invoke(t22610, NM(476), SITE(14753), t22611, uint32_t(1)); }); }) : ({ const Value t22612 = a2_15968; ({ const Value t22613[] = {s2_15960, made(SHAPE(240), {Value(true)})}; invoke(t22612, NM(581), SITE(14754), t22613, uint32_t(2)); }); }));
}
// function 42963
static Sleeper g1540(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16177 = c[0]; 
Value l_16178 = listed({({ const Value t24001 = S37_16177; ({ const Value t24002[] = {TX(1276), TX(13)}; invoke(t24001, NM(1064), SITE(15672), t24002, uint32_t(2)); }); }), ({ const Value t24003 = S37_16177; ({ const Value t24004[] = {TX(1045), TX(13)}; invoke(t24003, NM(1064), SITE(15673), t24004, uint32_t(2)); }); }), ({ const Value t24005 = S37_16177; ({ const Value t24006[] = {TX(1276), TX(13)}; invoke(t24005, NM(1064), SITE(15674), t24006, uint32_t(2)); }); })});
(void)({ const Value t24007 = S37_16177; ({ const Value t24008[] = {TX(1548), Value((-24.0)), element(l_16178, 0.0)}; invoke(t24007, NM(1048), SITE(15675), t24008, uint32_t(3)); }); });
{ double r_16180 = 0.0;
for (; (r_16180 < 5.0); (r_16180 = (r_16180 + 1.0))) {
{
Value at15_16181 = ({ Value t24012 = get(S37_16177, NM(7), SITE(15676)); add(t24012, ({ const Value t24010 = S37_16177; ({ const Value t24011[] = {Value((-2.5)), Value(2.5)}; invoke(t24010, NM(146), SITE(15677), t24011, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t24013 = S37_16177; ({ Arr* t24014 = array(1); spread(t24014, ({ const Value t24015 = l_16178; ({ const Value t24016[] = {Value(function(w1541, "", 2, {at15_16181, S37_16177}, 2))}; invoke(t24015, NM(16), SITE(15678), t24016, uint32_t(1)); }); })); const Value t24014r = invoke(t24013, NM(300), SITE(15679), t24014->a, uint32_t(t24014->n)); keep(t24014); t24014r; }); })});
if (truthy(({ const Value t24017 = S37_16177; ({ const Value t24018[] = {Value(0.5)}; invoke(t24017, NM(254), SITE(15680), t24018, uint32_t(1)); }); }))) {
(void)({ const Value t24019 = S37_16177; ({ const Value t24020[] = {TX(1290), Value((-21.0)), element(l_16178, Jmod(r_16180, 3.0))}; invoke(t24019, NM(1048), SITE(15681), t24020, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t24021 = S37_16177; ({ const Value t24022[] = {({ const Value t24023 = element(l_16178, Jmod(r_16180, 3.0)); ({ const Value t24024[] = {TX(1282), Value(1.4)}; invoke(t24023, NM(1066), SITE(15682), t24024, uint32_t(2)); }); }), ({ const Value t24025 = element(l_16178, Jmod((r_16180 + 1.0), 3.0)); ({ const Value t24026[] = {TX(1056), Value(1.4)}; invoke(t24025, NM(1066), SITE(15683), t24026, uint32_t(2)); }); })}; invoke(t24021, NM(300), SITE(15684), t24022, uint32_t(2)); }); })});
}
} }
Value m3_16179 = ({ const Value t24027 = S37_16177; ({ const Value t24028[] = {TX(1219), TX(13)}; invoke(t24027, NM(1064), SITE(15685), t24028, uint32_t(2)); }); });
(void)({ const Value t24029 = TX(1291); set(m3_16179, NM(144), t24029, SITE(15686)); t24029; });
(void)({ const Value t24030 = m3_16179; ({ const Value t24031[] = {TX(1384), Value((-24.0))}; invoke(t24030, NM(1108), SITE(15687), t24031, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24032 = m3_16179; ({ const Value t24033[] = {Value((num(get(S37_16177, NM(7), SITE(15688))) - 4.0)), get(S37_16177, NM(139), SITE(15689))}; invoke(t24032, NM(1062), SITE(15690), t24033, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24034 = m3_16179; ({ const Value t24035[] = {TX(1291), Value(1.6)}; invoke(t24034, NM(1066), SITE(15691), t24035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24036 = S37_16177; ({ Arr* t24037 = array(2); t24037->push(({ const Value t24038 = m3_16179; ({ const Value t24039[] = {Value((-1.0))}; invoke(t24038, NM(581), SITE(15692), t24039, uint32_t(1)); }); })); spread(t24037, ({ const Value t24040 = l_16178; ({ const Value t24041[] = {Value(function(w1542, "", 1, {}, 2))}; invoke(t24040, NM(16), SITE(15693), t24041, uint32_t(1)); }); })); const Value t24037r = invoke(t24036, NM(300), SITE(15694), t24037->a, uint32_t(t24037->n)); keep(t24037); t24037r; }); })});
co_return undefined;
}
Value w1540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43170
static Sleeper g1562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16244 = c[0]; 
Value a2_16245 = ({ const Value t24449 = S37_16244; ({ const Value t24450[] = {({ const Value t24451 = S37_16244; ({ const Value t24452[] = {TX(996), TX(40)}; invoke(t24451, NM(1063), SITE(15971), t24452, uint32_t(2)); }); }), TX(13)}; invoke(t24449, NM(1064), SITE(15972), t24450, uint32_t(2)); }); }); Value b_16246 = ({ const Value t24453 = S37_16244; ({ const Value t24454[] = {TX(1132), get(S37_16244, NM(7), SITE(15973)), get(S37_16244, NM(139), SITE(15974)), made(SHAPE(245), {Value(1.1)})}; invoke(t24453, NM(684), SITE(15975), t24454, uint32_t(4)); }); });
(void)({ const bool t24455 = true; set(b_16246, NM(1093), Value(t24455), SITE(15976)); t24455; });
(void)({ const double t24456 = 0.8; set(a2_16245, NM(166), Value(t24456), SITE(15977)); t24456; });
(void)(co_await Each{({ const Value t24457 = a2_16245; ({ const Value t24458[] = {Value((num(get(S37_16244, NM(7), SITE(15978))) - 0.8)), get(S37_16244, NM(139), SITE(15979))}; invoke(t24457, NM(1062), SITE(15980), t24458, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24459 = a2_16245; ({ const Value t24460[] = {TX(212), Value(2.0)}; invoke(t24459, NM(1066), SITE(15981), t24460, uint32_t(2)); }); })});
(void)({ const bool t24461 = false; set(b_16246, NM(1093), Value(t24461), SITE(15982)); t24461; });
(void)({ const Value t24462 = S37_16244; ({ const Value t24463[] = {TX(1315), Value((-20.0)), b_16246}; invoke(t24462, NM(1048), SITE(15983), t24463, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24464 = a2_16245; ({ const Value t24465[] = {TX(678), Value(3.0)}; invoke(t24464, NM(1066), SITE(15984), t24465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24466 = a2_16245; ({ const Value t24467[] = {get(S37_16244, NM(7), SITE(15985)), get(S37_16244, NM(139), SITE(15986))}; invoke(t24466, NM(1062), SITE(15987), t24467, uint32_t(2)); }); })});
(void)({ const double t24469 = ({ const double t24468 = 1.0; set(a2_16245, NM(94), Value(t24468), SITE(15988)); t24468; }); set(a2_16245, NM(101), Value(t24469), SITE(15989)); t24469; });
(void)(co_await Each{({ const Value t24470 = a2_16245; ({ const Value t24471[] = {TX(955), ({ const Value t24472 = S37_16244; ({ const Value t24473[] = {Value(16.0), Value(28.0)}; invoke(t24472, NM(146), SITE(15990), t24473, uint32_t(2)); }); }), made(SHAPE(306), {Value(1.0)})}; invoke(t24470, NM(1066), SITE(15991), t24471, uint32_t(3)); }); })});
(void)({ const Value t24474 = a2_16245; ({ const Value t24475[] = {TX(1537), Value((-20.0))}; invoke(t24474, NM(1108), SITE(15992), t24475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24476 = a2_16245; ({ const Value t24477[] = {TX(955), Value(8.0)}; invoke(t24476, NM(1066), SITE(15993), t24477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24478 = a2_16245; ({ const Value t24479[] = {TX(1031), Value(1.4)}; invoke(t24478, NM(1066), SITE(15994), t24479, uint32_t(2)); }); })});
(void)({ const bool t24480 = true; set(b_16246, NM(1070), Value(t24480), SITE(15995)); t24480; });
(void)(co_await Each{({ const Value t24481 = a2_16245; ({ const Value t24482[] = {Value((-1.0))}; invoke(t24481, NM(581), SITE(15996), t24482, uint32_t(1)); }); })});
co_return undefined;
}
Value w1562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43270
Value w1570(const Call& c) { (void)c;     Value a2_16273 = c[0]; 
return ({ const Value t24663 = a2_16273; ({ const Value t24664[] = {TX(1241), Value(3.0)}; invoke(t24663, NM(1066), SITE(16125), t24664, uint32_t(2)); }); });
}
// bring 43810
static Sleeper g1630(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16456 = c[0]; Value a2_16457 = c[1]; Value x_16458 = c[2]; 
Value b_16459 = ({ const Value t25824 = S37_16456; ({ const Value t25825[] = {TX(1613), get(a2_16457, NM(7), SITE(16847)), Value((num(get(S37_16456, NM(139), SITE(16848))) - 0.05)), made(SHAPE(318), {Value(true)})}; invoke(t25824, NM(684), SITE(16849), t25825, uint32_t(4)); }); }); Value q2_16460 = ({ const Value t25826[] = {S37_16456, a2_16457, b_16459}; call(G.wheel2_1499, undefined, t25826, uint32_t(3)); });
(void)({ const double t25827 = 1.0; set(a2_16457, NM(673), Value(t25827), SITE(16850)); t25827; });
(void)({ const Value t25828 = TX(1252); set(a2_16457, NM(144), t25828, SITE(16851)); t25828; });
(void)(co_await Each{({ const Value t25829 = a2_16457; ({ const Value t25830[] = {add(x_16458, Value((less(x_16458, get(a2_16457, NM(7), SITE(16852)), 0) ? 0.5 : (-0.5)))), get(S37_16456, NM(139), SITE(16853)), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25829, NM(1062), SITE(16854), t25830, uint32_t(3)); }); })});
(void)({ const bool t25831 = false; set(q2_16460, NM(132), Value(t25831), SITE(16855)); t25831; });
(void)({ const double t25832 = 0.0; set(b_16459, NM(1112), Value(t25832), SITE(16856)); t25832; });
(void)({ const double t25833 = 0.0; set(a2_16457, NM(673), Value(t25833), SITE(16857)); t25833; });
(void)({ const Value t25834 = TX(70); set(a2_16457, NM(144), t25834, SITE(16858)); t25834; });
co_return b_16459;
}
Value w1630(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1630(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 56410
Value w1999(const Call& c) { (void)c;   const Value c2_19027 = c.fn->held_()[0]; const Value PX_19028 = c.fn->held_()[1]; const Value X02_19041 = c.fn->held_()[2]; const Value dX_19043 = c.fn->held_()[3]; Box* mid5_19067 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_19039 = c.fn->held_()[5]; const Value a2_19152 = c.fn->held_()[6]; const Value PY_19029 = c.fn->held_()[7]; const Value H6_19045 = c.fn->held_()[8];  Value i_19157 = c[0]; Value n3_19158 = c[1]; 
return ({ const Value t32094 = c2_19027; const Value t32095 = element(t32094, (truthy(n3_19158) ? TX(116) : TX(117))); ({ const Value t32096[] = {({ const Value t32097[] = {add(X02_19041, Value((num(i_19157) * num(dX_19043)))), Value(({ double t32098 = f2000(element(Q6_19039, i_19157)); (t32098 + (num(a2_19152) * f1997(i_19157, Q6_19039))); }))}; call(PX_19028, undefined, t32097, uint32_t(2)); }), ({ const Value t32099[] = {({ const Value t32100[] = {add(X02_19041, Value((num(i_19157) * num(dX_19043))))}; call(H6_19045, undefined, t32100, uint32_t(1)); }), Value(({ double t32101 = f2000(element(Q6_19039, i_19157)); (t32101 + (num(a2_19152) * f1997(i_19157, Q6_19039))); }))}; call(PY_19029, undefined, t32099, uint32_t(2)); })}; call(t32095, t32094, t32096, uint32_t(2)); }); });
}
// drawRoad 58308
Value f2082(Value c2_19900_p, Value box10_19901, Value world_19902, Value st4_19903) { Globals& G = *now_; Box* c2_19900 = box(c2_19900_p); Box* rests_19904 = box();
Box* w_19905 = box();
Box* mo_19907 = box();
Box* own9_19908 = box();
Box* vel_19909 = box();
Box* v_19910 = box();
Box* dz_19913 = box();
Box* RG_19914 = box();
Box* time_19915 = box();
Box* gone__19916 = box();
Box* turn6_19917 = box();
Box* land2_19918 = box();
Box* len2_19919 = box();
Box* k_19920 = box();
Box* f3_19921 = box();
Box* s2_19923 = box();
Box* bored_19925 = box();
Box* here3_19928 = box();
Box* eye4_19929 = box();
Box* H0_19930 = box();
Box* carX_19931 = box();
Box* yh_19933 = box();
Box* bot_19934 = box();
Box* right_19935 = box();
Box* PX_19936 = box();
Box* PY_19937 = box();
Box* view10_19938 = box();
Box* sky2_19939 = box();
Box* sunEl_19940 = box();
Box* sunD_19941 = box();
Box* sunX_19942 = box();
Box* facing_19944 = box();
Box* doy_19946 = box();
Box* autumn2_19947 = box();
Box* bare6_19948 = box();
Box* snow2_19949 = box();
Box* white2_19951 = box();
Box* ra_19952 = box();
Box* rb_19953 = box();
Box* rt_19954 = box();
Box* here__19955 = box();
Box* L3_19957 = box();
Box* WX_19958 = box();
Box* SUN2_19959 = box();
Box* SOFT9_19960 = box();
Box* CASTS_19961 = box();
Box* ROW6_19962 = box();
Box* onGround_19963 = box();
Box* bore2_19964 = box();
Box* need3_19965 = box();
Box* lampK_19967 = box();
Box* highK_19968 = box();
Box* stopK_19969 = box();
Box* lamps3_19970 = box();
Box* glare2_19974 = box();
Box* hour_19975 = box();
Box* thick_19976 = box();
Box* win3_19979 = box();
Box* now4_19982 = box();
Box* LEAFS2_19985 = box();
Box* GOLDS_19986 = box();
Box* snowy7_19989 = box();
Box* frost_19990 = box();
Box* dry6_19991 = box();
Box* ground5_19993 = box();
Box* rock3_19994 = box();
Box* pale2_19995 = box();
Box* line9_19996 = box();
Box* airy2_19998 = box();
Box* tone3_20000 = box();
Box* smear_20001 = box();
Box* SP_20002 = box();
Box* dew_20003 = box();
Box* big3_20004 = box();
Box* note2_20005 = box();
Box* kit__20007 = box();
Box* keep4_20011 = box();
Box* water5_20016 = box();
Box* inTunnel_20017 = box();
Box* seaNow_20025 = box();
Box* FARS2_20030 = box();
Box* motor_20031 = box();
Box* X02_20035 = box();
Box* X12_20036 = box();
Box* near13_20044 = box();
Box* tunnels_20046 = box();
Box* stations_20047 = box();
Box* stop2_20048 = box();
Box* blocked_20050 = box();
Box* clearOf_20051 = box();
Box* Y_20060 = box();
Box* B13_20061 = box();
Box* hot3_20138 = box();
Box* T5_20148 = box();
Box* out10_20149 = box();
Box* zMe_20150 = box();
Box* me_20151 = box();
Box* carY_20162 = box();
Box* myX_20163 = box();
Box* pitch_20164 = box();
Box* mine5_20167 = box();
Box* across3_20076 = box();
Box* lives_20107 = box();
Box* looks_20110 = box();
Box* folk3_20111 = box();
Box* stroll2_20112 = box();
Box* animal_20113 = box();
Box* herd_20115 = box();
Box* dust2_20116 = box();
Box* blinkOn_20117 = box();
Box* along3_20118 = box();
Box* board10_20142 = box();
Box* ride6_20155 = box();
Box* veh_20157 = box();
Box* headlamp_20159 = box();
across3_20076->v = Value(function(w2129, "across3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 0));
Value forest_20083 = Value(function(w2142, "forest", 6, {world_19902, Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(Y_20060), 0), Value(reinterpret_cast<uint64_t>(B13_20061), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(SP_20002), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 0));
Value fronts14_20094 = Value(function(w2176, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), world_19902, Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
Value trees3_20096 = Value(function(w2181, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), world_19902, Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(blocked_20050), 0), st4_19903, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(GOLDS_19986), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(SUN2_19959), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(CASTS_19961), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19985), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(sunD_19941), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(ROW6_19962), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(tunnels_20046), 0), Value(reinterpret_cast<uint64_t>(stations_20047), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 0));
Value rested_20105 = Value(function(w2229, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0)}, 0));
lives_20107->v = Value(function(w2234, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19985), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), st4_19903, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(gone__19916), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 0));
looks_20110->v = Value(function(w2243, "looks", 1, {world_19902, Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 0));
folk3_20111->v = Value(function(w2245, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
stroll2_20112->v = Value(function(w2247, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
animal_20113->v = Value(function(w2248, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
herd_20115->v = Value(function(w2252, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
dust2_20116->v = Value(function(w2254, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903}, 0));
blinkOn_20117->v = Value(function(w2255, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_19915), 0)}, 0));
along3_20118->v = Value(function(w2256, "along3", 3, {}, 0));
Value rail3_20134 = Value(function(w2286, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 0));
Value posts3_20140 = Value(function(w2305, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), world_19902, Value(reinterpret_cast<uint64_t>(blocked_20050), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(stop2_20048), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(hot3_20138), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(tunnels_20046), 0), Value(reinterpret_cast<uint64_t>(stations_20047), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(highK_19968), 0)}, 0));
board10_20142->v = Value(function(w2309, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 0));
Value laneTxt_20143 = Value(function(w2310, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 0));
Value sign4_20144 = Value(function(w2311, "sign4", 2, {world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(board10_20142), 0), st4_19903, Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
ride6_20155->v = Value(function(w2324, "ride6", 2, {world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(bore2_19964), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 0));
veh_20157->v = Value(function(w2326, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), world_19902, Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
headlamp_20159->v = Value(function(w2339, "headlamp", 8, {world_19902, Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 0));
Value self2_20168 = Value(function(w2341, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(highK_19968), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(zMe_20150), 0), world_19902, Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(me_20151), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(myX_20163), 0), Value(reinterpret_cast<uint64_t>(carY_20162), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(stopK_19969), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(bored_19925), 0), st4_19903, Value(reinterpret_cast<uint64_t>(T5_20148), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(pitch_20164), 0), Value(reinterpret_cast<uint64_t>(mine5_20167), 0), Value(reinterpret_cast<uint64_t>(out10_20149), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(bore2_19964), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0)}, 0));
const Value t33378 = box10_19901; needObject(t33378); w_19905->v = get(t33378, NM(4), SITE(21531)); Value h4_19906 = get(t33378, NM(203), SITE(21532)); mo_19907->v = (truthy(({ Value t33380; t33380 = ({ const Value t33381 = get(st4_19903, NM(1376), SITE(21534)); if (t33381.none()) goto L33379; get(t33381, NM(132), SITE(21535)); }); L33379: t33380; })) ? get(st4_19903, NM(1376), SITE(21533)) : null); own9_19908->v = get(st4_19903, NM(78), SITE(21536)); vel_19909->v = ({ const Value t33382 = get(st4_19903, NM(188), SITE(21537)); truthy(t33382) ? t33382 : Value(0.0); }); v_19910->v = Value(std::fabs(num(vel_19909->v))); Value off3_19911 = ({ const Value t33383 = get(st4_19903, NM(706), SITE(21538)); truthy(t33383) ? t33383 : Value(0.0); }); Value nearer_19912 = ({ const Value t33384 = get(st4_19903, NM(218), SITE(21539)); truthy(t33384) ? t33384 : Value(0.0); }); dz_19913->v = Value((num(add(off3_19911, (truthy(mo_19907->v) ? get(mo_19907->v, NM(653), SITE(21540)) : Value(0.0)))) - num(nearer_19912))); RG_19914->v = get(get(world_19902, NM(79), SITE(21541)), NM(419), SITE(21542)); time_19915->v = ({ const Value t33385 = get(st4_19903, NM(154), SITE(21543)); truthy(t33385) ? t33385 : Value(0.0); }); gone__19916->v = ({ const Value t33388 = ({ const Value t33387 = world_19902; Value t33386 = get(t33387, NM(1070), SITE(21544)); if (!truthy(t33386)) { t33386 = construct(G.Gone_399, nullptr, uint32_t(0)); set(t33387, NM(1070), t33386, SITE(21545)); } t33386; }); ({ const Value t33389[] = {({ const Value t33390 = get(st4_19903, NM(154), SITE(21546)); truthy(t33390) ? t33390 : Value(0.0); })}; invoke(t33388, NM(534), SITE(21547), t33389, uint32_t(1)); }); }); turn6_19917->v = Value(function(w2363, "turn6", 2, {Value(reinterpret_cast<uint64_t>(gone__19916), 0)}, 2)); land2_19918->v = ({ const Value t33391 = global(NM(51), SITE(21548)); ({ const Value t33392[] = {({ const Value t33393[] = {world_19902}; call(G.landOf_2008, undefined, t33393, uint32_t(1)); }), made(SHAPE(376), {({ const Value t33394 = get(st4_19903, NM(154), SITE(21549)); truthy(t33394) ? t33394 : Value(0.0); })})}; invoke(t33391, NM(454), SITE(21550), t33392, uint32_t(2)); }); }); len2_19919->v = ({ const Value t33395 = get(st4_19903, NM(59), SITE(21551)); truthy(t33395) ? t33395 : Value(4.5); }); k_19920->v = Value(({ Value t33401 = ({ const Value t33399 = get(st4_19903, NM(176), SITE(21552)); truthy(t33399) ? t33399 : Value(({ Value t33397 = ({ const Value t33396[] = {Value((num(w_19905->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_256, undefined, t33396, uint32_t(3)); }); double t33398 = (num(h4_19906) / 11.5); Jmin(Jmin(num(t33397), t33398), ((num(w_19905->v) * 0.5) / num(len2_19919->v))); })); }); (num(t33401) * num(({ const Value t33400 = get(st4_19903, NM(1377), SITE(21553)); truthy(t33400) ? t33400 : Value(1.0); }))); })); f3_19921->v = Value((num(k_19920->v) * num(G.D5_1964))); double aim2_19922 = (num(({ Value t33402 = G.D5_1964; add(t33402, (truthy(mo_19907->v) ? get(mo_19907->v, NM(653), SITE(21554)) : Value(0.0))); })) - num(nearer_19912)); s2_19923->v = ({ double t33409 = ({ double t33407 = (num(own9_19908->v) - num((truthy(mo_19907->v) ? ({ Value t33405 = ({ const Value t33403 = mo_19907->v; ({ const Value t33404[] = {w_19905->v, Value((num(f3_19921->v) / aim2_19922))}; invoke(t33403, NM(1378), SITE(21555), t33404, uint32_t(2)); }); }); add(t33405, Value((num(get(mo_19907->v, NM(267), SITE(21556))) / num(k_19920->v)))); }) : Value(0.0)))); (t33407 + ((((0.5 - num(({ const Value t33406 = get(st4_19903, NM(54), SITE(21557)); truthy(t33406) ? t33406 : Value(0.34); }))) * num(w_19905->v)) * aim2_19922) / num(f3_19921->v))); }); add(Value(t33409), ({ const Value t33408 = get(st4_19903, NM(122), SITE(21558)); truthy(t33408) ? t33408 : Value(0.0); })); });
Value place9_19924 = ({ const Value t33410 = world_19902; ({ const Value t33411[] = {own9_19908->v, get(st4_19903, NM(153), SITE(21559))}; invoke(t33410, NM(54), SITE(21560), t33411, uint32_t(2)); }); }); bored_19925->v = get(place9_19924, NM(482), SITE(21561)); Value beside6_19926 = ({ const Value t33413 = bored_19925->v; !truthy(t33413) ? t33413 : (({ double t33412 = (num(own9_19908->v) - num(get(bored_19925->v, NM(78), SITE(21564)))); (t33412 < (num(get(bored_19925->v, NM(76), SITE(21565))) - num(own9_19908->v))); }) ? Value((num(get(bored_19925->v, NM(78), SITE(21562))) - 1.0)) : add(get(bored_19925->v, NM(76), SITE(21563)), Value(1.0))); }); Value deep4_19927 = ({ const Value t33417 = ({ const Value t33415 = bored_19925->v; !truthy(t33415) ? t33415 : Value((({ Value t33414 = get(st4_19903, NM(78), SITE(21566)); (num(t33414) - num(get(bored_19925->v, NM(78), SITE(21567)))); }) > 40.0)); }); !truthy(t33417) ? t33417 : Value((({ Value t33416 = get(bored_19925->v, NM(76), SITE(21568)); (num(t33416) - num(get(st4_19903, NM(78), SITE(21569)))); }) > 50.0)); }); here3_19928->v = (truthy(({ const Value t33423 = ({ const Value t33422 = ({ const Value t33421 = bored_19925->v; !truthy(t33421) ? t33421 : Value(!truthy(deep4_19927)); }); !truthy(t33422) ? t33422 : Value(!truthy(get(st4_19903, NM(1379), SITE(21572)))); }); !truthy(t33423) ? t33423 : Value(!truthy(get(bored_19925->v, NM(77), SITE(21573)))); })) ? ({ const Value t33418[] = {place9_19924, ({ const Value t33419 = world_19902; ({ const Value t33420[] = {beside6_19926, get(st4_19903, NM(153), SITE(21570))}; invoke(t33419, NM(54), SITE(21571), t33420, uint32_t(2)); }); })}; call(G.airOf_2029, undefined, t33418, uint32_t(2)); }) : place9_19924); eye4_19929->v = ({ const Value t33427 = ({ Value t33425; t33425 = ({ const Value t33426 = get(get(world_19902, NM(79), SITE(21574)), NM(1380), SITE(21575)); if (t33426.none()) goto L33424; get(t33426, NM(954), SITE(21576)); }); L33424: t33425; }); truthy(t33427) ? t33427 : get(G.CAM_1961, NM(954), SITE(21577)); }); H0_19930->v = ({ Value t33428 = add(get(here3_19928->v, NM(42), SITE(21578)), eye4_19929->v); add(t33428, Value((truthy(mo_19907->v) ? (num(get(mo_19907->v, NM(268), SITE(21579))) / num(k_19920->v)) : 0.0))); }); carX_19931->v = ({ Value t33431 = ({ Value t33429 = get(box10_19901, NM(7), SITE(21580)); add(t33429, Value((num(w_19905->v) / 2.0))); }); add(t33431, ({ const Value t33430 = get(st4_19903, NM(896), SITE(21581)); truthy(t33430) ? t33430 : Value(0.0); })); }); Value roadY_19932 = ({ Value t33437 = get(box10_19901, NM(8), SITE(21582)); add(t33437, Value((num(h4_19906) * num(({ const Value t33436 = ({ const Value t33435 = get(st4_19903, NM(479), SITE(21583)); truthy(t33435) ? t33435 : ({ Value t33433; t33433 = ({ const Value t33434 = get(get(world_19902, NM(79), SITE(21584)), NM(1380), SITE(21585)); if (t33434.none()) goto L33432; get(t33434, NM(479), SITE(21586)); }); L33432: t33433; }); }); truthy(t33436) ? t33436 : Value(0.8); }))))); }); yh_19933->v = Value((num(roadY_19932) - (num(k_19920->v) * num(eye4_19929->v)))); bot_19934->v = ({ Value t33439 = add(get(box10_19901, NM(8), SITE(21587)), h4_19906); add(t33439, ({ const Value t33438 = get(box10_19901, NM(665), SITE(21588)); truthy(t33438) ? t33438 : Value(0.0); })); }); right_19935->v = add(get(box10_19901, NM(7), SITE(21589)), w_19905->v);
PX_19936->v = Value(function(w2364, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0)}, 2)); PY_19937->v = Value(function(w2365, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0)}, 2)); view10_19938->v = ({ const Value t33442 = get(st4_19903, NM(348), SITE(21590)); !t33442.none() ? t33442 : Value((num(({ const Value t33440 = world_19902; ({ const Value t33441[] = {s2_19923->v}; invoke(t33440, NM(438), SITE(21591), t33441, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_19939->v = ({ const Value t33444 = (({ Value t33443 = get(st4_19903, NM(348), SITE(21592)); equal(t33443, ({ 0.0; undefined; })); }) ? G.swing_1947 : G.real_1948); ({ const Value t33445[] = {({ const Value t33446 = world_19902; ({ const Value t33447[] = {get(st4_19903, NM(153), SITE(21593))}; invoke(t33446, NM(347), SITE(21594), t33447, uint32_t(1)); }); }), view10_19938->v}; call(t33444, undefined, t33445, uint32_t(2)); }); }); sunEl_19940->v = Value(({ Value t33448 = get(get(sky2_19939->v, NM(292), SITE(21595)), NM(350), SITE(21596)); (num(t33448) / G.RAD7_1960); }));
sunD_19941->v = ({ const Value t33449 = Value(function(w2366, "", 1, {}, 2)); ({ const Value t33450[] = {Value((num(get(get(sky2_19939->v, NM(292), SITE(21597)), NM(353), SITE(21598))) - num(view10_19938->v)))}; call(t33449, undefined, t33450, uint32_t(1)); }); }); sunX_19942->v = ({ Value t33453 = ({ Value t33451 = get(box10_19901, NM(7), SITE(21599)); add(t33451, Value((num(w_19905->v) / 2.0))); }); add(t33453, Value((num(f3_19921->v) * num((truthy(get(st4_19903, NM(15), SITE(21600))) ? sunD_19941->v : Value(std::tan(num(({ const Value t33452[] = {sunD_19941->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_256, undefined, t33452, uint32_t(3)); }))))))))); }); facing_19944->v = Value((1.0 - num(({ const Value t33454[] = {Value(std::fabs(num(sunD_19941->v))), Value(0.9), Value(1.35)}; call(G.ease_259, undefined, t33454, uint32_t(3)); }))));
doy_19946->v = Value(Jmod(num(({ Value t33455 = get(world_19902, NM(377), SITE(21601)); add(t33455, Value((num(get(st4_19903, NM(153), SITE(21602))) / 24.0))); })), 365.0)); autumn2_19947->v = Value((truthy(get(get(world_19902, NM(79), SITE(21603)), NM(1381), SITE(21604))) ? 0.0 : ({ Value t33458 = ({ const Value t33456[] = {doy_19946->v, Value(262.0), Value(290.0)}; call(G.ease_259, undefined, t33456, uint32_t(3)); }); (num(t33458) * (1.0 - num(({ const Value t33457[] = {doy_19946->v, Value(318.0), Value(335.0)}; call(G.ease_259, undefined, t33457, uint32_t(3)); })))); }))); bare6_19948->v = Value((truthy(get(get(world_19902, NM(79), SITE(21605)), NM(1381), SITE(21606))) ? 0.0 : ({ Value t33461 = ({ const Value t33459[] = {doy_19946->v, Value(318.0), Value(338.0)}; call(G.ease_259, undefined, t33459, uint32_t(3)); }); Jmax(num(t33461), (1.0 - num(({ const Value t33460[] = {doy_19946->v, Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t33460, uint32_t(3)); })))); })));
snow2_19949->v = ({ const Value t33462[] = {get(world_19902, NM(79), SITE(21607)), doy_19946->v}; call(G.snowAt_810, undefined, t33462, uint32_t(2)); }); double cap4_19950 = Jmin(num(snow2_19949->v), num(({ const Value t33463 = get(get(world_19902, NM(79), SITE(21608)), NM(778), SITE(21609)); truthy(t33463) ? t33463 : Value(9000000000.0); }))); white2_19951->v = Value(({ double t33471 = ({ Value t33466 = ({ const Value t33464[] = {get(here3_19928->v, NM(42), SITE(21610)), Value((num(snow2_19949->v) - 160.0)), add(snow2_19949->v, Value(120.0))}; call(G.ease_259, undefined, t33464, uint32_t(3)); }); (num(t33466) * (1.0 - num(({ const Value t33465[] = {get(here3_19928->v, NM(135), SITE(21611)), Value(6.5), Value(12.0)}; call(G.ease_259, undefined, t33465, uint32_t(3)); })))); }); Jmax(t33471, num(({ const Value t33470 = get(here3_19928->v, NM(995), SITE(21612)); !t33470.none() ? t33470 : Value(({ Value t33469 = ({ const Value t33467[] = {get(here3_19928->v, NM(134), SITE(21613)), Value(0.03), Value(0.4)}; call(G.ease_259, undefined, t33467, uint32_t(3)); }); (num(t33469) * num(({ const Value t33468[] = {Value((1.6 - num(get(here3_19928->v, NM(135), SITE(21614))))), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t33468, uint32_t(3)); }))); })); }))); }));
const Value t33474 = listOf(({ const Value t33472 = world_19902; ({ const Value t33473[] = {s2_19923->v}; invoke(t33472, NM(427), SITE(21615), t33473, uint32_t(1)); }); })); ra_19952->v = element(t33474, 0.0); rb_19953->v = element(t33474, 1.0); rt_19954->v = element(t33474, 2.0); here__19955->v = (truthy(bored_19925->v) ? ({ const Value t33475 = world_19902; ({ const Value t33476[] = {beside6_19926, get(st4_19903, NM(153), SITE(21616))}; invoke(t33475, NM(54), SITE(21617), t33476, uint32_t(2)); }); }) : here3_19928->v);
L3_19957->v = ({ const Value t33477 = get(land2_19918->v, NM(287), SITE(21618)); ({ const Value t33478[] = {made(SHAPE(377), {get(st4_19903, NM(15), SITE(21619)), sunEl_19940->v, ({ const Value t33479 = Value(function(w2370, "", 1, {}, 2)); ({ const Value t33480[] = {Value((num(get(get(sky2_19939->v, NM(292), SITE(21620)), NM(353), SITE(21621))) - num(view10_19938->v)))}; call(t33479, undefined, t33480, uint32_t(1)); }); }), ({ const Value t33481[] = {sky2_19939->v}; call(G.halfOf2_1949, undefined, t33481, uint32_t(1)); }), Value((less(get(get(sky2_19939->v, NM(351), SITE(21626)), NM(350), SITE(21627)), Value(0.0), 1) ? ({ Value t33483 = get(get(sky2_19939->v, NM(351), SITE(21622)), NM(225), SITE(21623)); (num(t33483) * num(({ const Value t33482[] = {get(get(sky2_19939->v, NM(351), SITE(21624)), NM(350), SITE(21625)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t33482, uint32_t(3)); }))); }) : 0.0)), get(st4_19903, NM(153), SITE(21628)), get(world_19902, NM(137), SITE(21629)), Value(({ Value t33489 = get(here__19955->v, NM(207), SITE(21630)); (num(t33489) * (1.0 - (0.5 * num(({ const Value t33484[] = {({ Value t33486; t33486 = ({ const Value t33488 = get(({ const Value t33487[] = {world_19902}; call(G.heavenOf_1694, undefined, t33487, uint32_t(1)); }), NM(121), SITE(21631)); if (t33488.none()) goto L33485; get(t33488, NM(126), SITE(21632)); }); L33485: t33486; })}; call(G.openOf_1665, undefined, t33484, uint32_t(1)); }))))); })), get(here__19955->v, NM(393), SITE(21633)), get(here__19955->v, NM(134), SITE(21634)), get(here__19955->v, NM(210), SITE(21635)), get(here__19955->v, NM(520), SITE(21636)), get(here__19955->v, NM(205), SITE(21637)), get(here__19955->v, NM(206), SITE(21638)), get(here__19955->v, NM(330), SITE(21639)), ({ const Value t33490[] = {here__19955->v}; call(G.heavyOf_1754, undefined, t33490, uint32_t(1)); }), (({ Value t33493 = get(here__19955->v, NM(1291), SITE(21642)); equal(t33493, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t33491[] = {Value(({ double t33492 = (num(get(here__19955->v, NM(1291), SITE(21640))) * 0.8); (t33492 + (num(get(here__19955->v, NM(1382), SITE(21641))) * 0.6)); }))}; call(G.clamp4_256, undefined, t33491, uint32_t(1)); })), get(here__19955->v, NM(1036), SITE(21643)), ({ const Value t33494[] = {world_19902, s2_19923->v, get(st4_19903, NM(153), SITE(21644)), Value((num(get(get(sky2_19939->v, NM(292), SITE(21645)), NM(353), SITE(21646))) - num(view10_19938->v))), sunEl_19940->v, here__19955->v}; call(G.spotOf_2006, undefined, t33494, uint32_t(6)); }), white2_19951->v, f2369(TX(61), RG_19914, ra_19952, rt_19954, rb_19953), f2369(TX(1679), RG_19914, ra_19952, rt_19954, rb_19953), Value(((num(w_19905->v) / 2.0) / num(f3_19921->v))), Value(((num(yh_19933->v) - num(get(box10_19901, NM(8), SITE(21647)))) / num(f3_19921->v))), (truthy(get(get(world_19902, NM(79), SITE(21653)), NM(465), SITE(21654))) ? ({ const Value t33495 = get(world_19902, NM(79), SITE(21648)); ({ const Value t33496[] = {ra_19952->v, rb_19953->v, rt_19954->v, s2_19923->v, world_19902, get(st4_19903, NM(153), SITE(21649))}; invoke(t33495, NM(465), SITE(21650), t33496, uint32_t(6)); }); }) : get(get(world_19902, NM(79), SITE(21651)), NM(242), SITE(21652)))})}; invoke(t33477, NM(197), SITE(21655), t33478, uint32_t(1)); }); }); WX_19958->v = f1862(world_19902, here3_19928->v, L3_19957->v, time_19915->v, s2_19923->v);
SUN2_19959->v = ({ Value t33498 = get(L3_19957->v, NM(586), SITE(21656)); f77(t33498, ({ const Value t33497[] = {Value(4.5), Value(7.5), get(L3_19957->v, NM(1363), SITE(21657))}; call(G.mix3_257, undefined, t33497, uint32_t(3)); })); }); SOFT9_19960->v = f72(here__19955->v, Value((truthy(get(get(world_19902, NM(79), SITE(21658)), NM(996), SITE(21659))) ? 1.0 : 0.0))); CASTS_19961->v = Value(array()); ROW6_19962->v = Value(object()); onGround_19963->v = Value(function(w2371, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), world_19902}, 2));
bore2_19964->v = ({ const Value t33501 = ({ const Value t33499 = world_19902; ({ const Value t33500[] = {Value((num(own9_19908->v) - 40.0)), add(own9_19908->v, Value(4.0)), TX(48)}; invoke(t33499, NM(75), SITE(21660), t33500, uint32_t(3)); }); }); ({ const Value t33502[] = {Value(function(w2372, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19908), 0)}, 2)), Value(0.0)}; invoke(t33501, NM(470), SITE(21661), t33502, uint32_t(2)); }); }); need3_19965->v = Value(({ Value t33507 = ({ const Value t33503[] = {get(here3_19928->v, NM(134), SITE(21662)), Value(0.2), Value(0.38)}; call(G.ease_259, undefined, t33503, uint32_t(3)); }); Value t33508 = ({ const Value t33504[] = {get(L3_19957->v, NM(1184), SITE(21663)), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t33504, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t33507), num(t33508)), num(({ const Value t33505[] = {({ const Value t33506 = get(here3_19928->v, NM(210), SITE(21664)); truthy(t33506) ? t33506 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_259, undefined, t33505, uint32_t(3)); }))), num(bore2_19964->v)); })); double auto3_19966 = Jmax(num(({ const Value t33509[] = {get(L3_19957->v, NM(378), SITE(21665)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1932, undefined, t33509, uint32_t(5)); })), num(need3_19965->v)); lampK_19967->v = (truthy(({ const Value t33513 = get(st4_19903, NM(288), SITE(21670)); !truthy(t33513) ? t33513 : Value(({ Value t33512 = get(get(st4_19903, NM(288), SITE(21671)), NM(479), SITE(21672)); !equal(t33512, ({ 0.0; undefined; })); })); })) ? ({ const Value t33510[] = {get(get(st4_19903, NM(288), SITE(21666)), NM(479), SITE(21667))}; call(G.clamp4_256, undefined, t33510, uint32_t(1)); }) : Value((({ Value t33511 = get(st4_19903, NM(73), SITE(21669)); equal(t33511, ({ 0.0; undefined; })); }) ? auto3_19966 : num(get(st4_19903, NM(73), SITE(21668)))))); highK_19968->v = ({ const Value t33514[] = {({ const Value t33518 = ({ Value t33516; t33516 = ({ const Value t33517 = get(st4_19903, NM(288), SITE(21673)); if (t33517.none()) goto L33515; get(t33517, NM(455), SITE(21674)); }); L33515: t33516; }); truthy(t33518) ? t33518 : Value(0.0); })}; call(G.clamp4_256, undefined, t33514, uint32_t(1)); }); stopK_19969->v = ({ const Value t33519[] = {({ const Value t33523 = ({ Value t33521; t33521 = ({ const Value t33522 = get(st4_19903, NM(288), SITE(21675)); if (t33522.none()) goto L33520; get(t33522, NM(666), SITE(21676)); }); L33520: t33521; }); truthy(t33523) ? t33523 : Value(0.0); })}; call(G.clamp4_256, undefined, t33519, uint32_t(1)); }); lamps3_19970->v = Value((less(lampK_19967->v, Value(0.02), 1) || less(highK_19968->v, Value(0.02), 1))); Value dim__19971 = ({ const Value t33526 = ({ const Value t33524 = world_19902; ({ const Value t33525[] = {Value((num(own9_19908->v) - 40.0)), add(own9_19908->v, Value(4.0)), TX(48)}; invoke(t33524, NM(75), SITE(21677), t33525, uint32_t(3)); }); }); ({ const Value t33527[] = {Value(function(w2373, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19908), 0)}, 2)), Value(0.0)}; invoke(t33526, NM(470), SITE(21678), t33527, uint32_t(2)); }); }); Value ground__19972 = ({ const Value t33528 = L3_19957->v; ({ const Value t33529[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t33528, NM(297), SITE(21679), t33529, uint32_t(1)); }); }); double beam__19973 = ({ Value t33533 = get(L3_19957->v, NM(277), SITE(21680)); Jmax(num(t33533), (0.72 * (1.0 - num(({ const Value t33530[] = {Value((num(({ Value t33532 = ({ Value t33531 = element(ground__19972, 0.0); add(t33531, element(ground__19972, 1.0)); }); add(t33532, element(ground__19972, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_259, undefined, t33530, uint32_t(3)); }))))); }); glare2_19974->v = ({ const Value t33534[] = {Value(beam__19973), Value(Jmax(beam__19973, 0.4)), Value((num(bore2_19964->v) * num(dim__19971)))}; call(G.mix3_257, undefined, t33534, uint32_t(3)); }); hour_19975->v = Value(Jmod((Jmod(num(get(st4_19903, NM(153), SITE(21681))), 24.0) + 24.0), 24.0)); thick_19976->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_19928->v, NM(205), SITE(21682))))) * 55.0)))); win3_19979->v = get(L3_19957->v, NM(299), SITE(21683));
(void)({ const Value t33535 = hour_19975->v; set(L3_19957->v, NM(133), t33535, SITE(21684)); t33535; });
(void)({ const Value t33540 = ({ const Value t33536[] = {get(get(world_19902, NM(79), SITE(21685)), NM(50), SITE(21686)), doy_19946->v, sunEl_19940->v, here3_19928->v, ({ const Value t33537[] = {({ const Value t33538 = get(element(RG_19914->v, ra_19952->v), NM(449), SITE(21687)); truthy(t33538) ? t33538 : Value(0.0); }), ({ const Value t33539 = get(element(RG_19914->v, rb_19953->v), NM(449), SITE(21688)); truthy(t33539) ? t33539 : Value(0.0); }), rt_19954->v}; call(G.mix3_257, undefined, t33537, uint32_t(3)); })}; call(G.lushOf_826, undefined, t33536, uint32_t(5)); }); set(L3_19957->v, NM(1383), t33540, SITE(21689)); t33540; });

Value rill_19981 = ({ const Value t33545 = ({ Value t33542; t33542 = ({ const Value t33544 = ({ const Value t33543 = get(element(RG_19914->v, ra_19952->v), NM(448), SITE(21690)); truthy(t33543) ? t33543 : get(element(RG_19914->v, rb_19953->v), NM(448), SITE(21691)); }); if (t33544.none()) goto L33541; get(t33544, NM(449), SITE(21692)); }); L33541: t33542; }); truthy(t33545) ? t33545 : Value(0.0); }); now4_19982->v = Value(function(w2377, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_19946), 0)}, 2)); LEAFS2_19985->v = (truthy(get(get(world_19902, NM(79), SITE(21697)), NM(1384), SITE(21698))) ? ({ const Value t33546 = get(world_19902, NM(79), SITE(21693)); ({ const Value t33547[] = {get(land2_19918->v, NM(999), SITE(21694)), doy_19946->v}; invoke(t33546, NM(1384), SITE(21695), t33547, uint32_t(2)); }); }) : get(land2_19918->v, NM(999), SITE(21696))); GOLDS_19986->v = get(land2_19918->v, NM(1042), SITE(21699)); Value MATS_19987 = get(land2_19918->v, NM(270), SITE(21700)); Value SNOW2_19988 = ({ const Value t33548 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t33549[] = {Value(function(w2380, "", 2, {Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2))}; invoke(t33548, NM(16), SITE(21701), t33549, uint32_t(1)); }); }); snowy7_19989->v = (less(white2_19951->v, Value(0.01), 1) ? ({ const Value t33550[] = {({ const Value t33551[] = {get(L3_19957->v, NM(79), SITE(21702)), SNOW2_19988, Value(({ double t33552 = (0.22 + (0.16 * num(get(L3_19957->v, NM(351), SITE(21703))))); (t33552 + (0.62 * num(get(L3_19957->v, NM(293), SITE(21704))))); }))}; call(G.mixc2_1897, undefined, t33551, uint32_t(3)); }), ({ const Value t33553[] = {get(L3_19957->v, NM(13), SITE(21705)), get(L3_19957->v, NM(303), SITE(21706)), Value(0.6)}; call(G.mixc2_1897, undefined, t33553, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_19957->v, NM(293), SITE(21707))))))}; call(G.mixc2_1897, undefined, t33550, uint32_t(3)); }) : null); frost_19990->v = Value(function(w2381, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0)}, 2)); dry6_19991->v = Value(function(w2382, "dry6", 1, {world_19902, Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2));
Value hill2_19992 = (truthy(({ const Value t33559 = get(element(RG_19914->v, ra_19952->v), NM(1385), SITE(21713)); truthy(t33559) ? t33559 : get(element(RG_19914->v, rb_19953->v), NM(1385), SITE(21714)); })) ? f2381(f2376(({ const Value t33554 = L3_19957->v; ({ const Value t33555[] = {({ const Value t33556[] = {f2377(({ const Value t33557 = get(element(RG_19914->v, ra_19952->v), NM(1385), SITE(21708)); truthy(t33557) ? t33557 : get(element(RG_19914->v, ra_19952->v), NM(392), SITE(21709)); }), doy_19946), f2377(({ const Value t33558 = get(element(RG_19914->v, rb_19953->v), NM(1385), SITE(21710)); truthy(t33558) ? t33558 : get(element(RG_19914->v, rb_19953->v), NM(392), SITE(21711)); }), doy_19946), rt_19954->v}; call(G.mixc2_1897, undefined, t33556, uint32_t(3)); })}; invoke(t33554, NM(297), SITE(21712), t33555, uint32_t(1)); }); }), L3_19957), Value(0.7), snowy7_19989, white2_19951) : null); ground5_19993->v = f2381(f2376(({ const Value t33560 = L3_19957->v; ({ const Value t33561[] = {f2382(f2378(TX(955), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946), world_19902, bare6_19948, doy_19946, here3_19928)}; invoke(t33560, NM(297), SITE(21715), t33561, uint32_t(1)); }); }), L3_19957), Value(1.08), snowy7_19989, white2_19951); rock3_19994->v = f2381(({ const Value t33562 = L3_19957->v; ({ const Value t33563[] = {f2378(TX(1845), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946)}; invoke(t33562, NM(297), SITE(21716), t33563, uint32_t(1)); }); }), Value(0.35), snowy7_19989, white2_19951); pale2_19995->v = ({ const Value t33564[] = {get(L3_19957->v, NM(49), SITE(21717)), G.WHITE9_1972, Value((0.12 * num(get(L3_19957->v, NM(293), SITE(21718)))))}; call(G.mixc2_1897, undefined, t33564, uint32_t(3)); }); line9_19996->v = ({ const Value t33565[] = {({ const Value t33566[] = {ground5_19993->v, ({ const Value t33567 = L3_19957->v; ({ const Value t33568[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t33567, NM(297), SITE(21719), t33568, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1897, undefined, t33566, uint32_t(3)); }), G.BLACK7_1975, Value(0.5)}; call(G.mixc2_1897, undefined, t33565, uint32_t(3)); }); Value line__19997 = (truthy(get(get(world_19902, NM(79), SITE(21720)), NM(996), SITE(21721))) ? ({ const Value t33569[] = {line9_19996->v, pale2_19995->v, Value(0.42)}; call(G.mixc2_1897, undefined, t33569, uint32_t(3)); }) : line9_19996->v);
airy2_19998->v = Value(function(w2383, "airy2", 1, {st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); tone3_20000->v = Value(function(w2385, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); smear_20001->v = Value((num(v_19910->v) * 0.03));
SP_20002->v = Value(G.STEP7_1966);
dew_20003->v = Value((truthy(get(here3_19928->v, NM(482), SITE(21723))) ? 0.0 : ({ double t33573 = (1.0 - num(f2369(TX(1846), RG_19914, ra_19952, rt_19954, rb_19953))); (t33573 * num(({ const Value t33570[] = {({ Value t33572 = f2068(made(SHAPE(378), {L3_19957->v, here3_19928->v, world_19902, st4_19903, RG_19914->v})); add(t33572, Value((0.8 * num(({ const Value t33571 = get(here3_19928->v, NM(1216), SITE(21722)); truthy(t33571) ? t33571 : Value(0.0); }))))); })}; call(G.clamp4_256, undefined, t33570, uint32_t(1)); }))); })));
if (!truthy(get(st4_19903, NM(1379), SITE(21724)))) {
(void)({ const Value t33574 = land2_19918->v; ({ const Value t33575[] = {f3_19921->v}; invoke(t33574, NM(176), SITE(21725), t33575, uint32_t(1)); }); });
}
(void)({ const Value t33576 = c2_19900->v; invoke(t33576, NM(35), SITE(21726), nullptr, uint32_t(0)); });
(void)({ const Value t33577 = c2_19900->v; invoke(t33577, NM(180), SITE(21727), nullptr, uint32_t(0)); });
(void)({ const Value t33578 = c2_19900->v; ({ const Value t33579[] = {get(box10_19901, NM(7), SITE(21728)), get(box10_19901, NM(8), SITE(21729)), w_19905->v, Value((num(bot_19934->v) - num(get(box10_19901, NM(8), SITE(21730)))))}; invoke(t33578, NM(245), SITE(21731), t33579, uint32_t(4)); }); });
(void)({ const Value t33580 = c2_19900->v; invoke(t33580, NM(317), SITE(21732), nullptr, uint32_t(0)); });
(void)({ const Value t33581 = TX(91); set(c2_19900->v, NM(177), t33581, SITE(21733)); t33581; });
(void)({ const Value t33582 = TX(320); set(c2_19900->v, NM(178), t33582, SITE(21734)); t33582; });
big3_20004->v = Value(function(w2386, "big3", 3, {st4_19903, Value(reinterpret_cast<uint64_t>(f3_19921), 0)}, 2));
note2_20005->v = null; Value CLOD2_20006 = null; kit__20007->v = null;

Value STILL2_20009 = (((!truthy(get(st4_19903, NM(1379), SITE(21737))) && (!truthy(get(st4_19903, NM(322), SITE(21738))) || equal(get(st4_19903, NM(322), SITE(21739)), TX(1847)))) && !truthy(get(st4_19903, NM(1313), SITE(21740)))) ? ({ const Value t33584 = land2_19918->v; Value t33583 = get(t33584, NM(1386), SITE(21735)); if (!truthy(t33583)) { t33583 = construct(G.Stills_1955, nullptr, uint32_t(0)); set(t33584, NM(1386), t33583, SITE(21736)); } t33583; }) : null);
if (truthy(STILL2_20009)) {
{
Value q2_22365 = ({ const Value t33585 = c2_19900->v; invoke(t33585, NM(246), SITE(21741), nullptr, uint32_t(0)); }); Value p_22366 = ({ const Value t33586 = L3_19957->v; ({ const Value t33587[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t33586, NM(297), SITE(21742), t33587, uint32_t(1)); }); });
(void)({ const Value t33588 = STILL2_20009; ({ const Value t33589[] = {(less(({ Value t33596; t33596 = ({ const Value t33597 = q2_22365; if (t33597.none()) goto L33595; get(t33597, NM(126), SITE(21746)); }); L33595: t33596; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t33590 = get(global(NM(693), SITE(21743)), NM(694), SITE(21744)); truthy(t33590) ? t33590 : Value(1.0); })))) : ({ const Value t33594 = ({ Value t33592; t33592 = ({ const Value t33593 = q2_22365; if (t33593.none()) goto L33591; get(t33593, NM(126), SITE(21745)); }); L33591: t33592; }); truthy(t33594) ? t33594 : Value(1.0); })), ({ Arr* t33598 = array(12); spread(t33598, p_22366); spread(t33598, get(L3_19957->v, NM(79), SITE(21747))); spread(t33598, get(L3_19957->v, NM(303), SITE(21748))); spread(t33598, get(L3_19957->v, NM(363), SITE(21749))); t33598->push(Value((num(get(L3_19957->v, NM(224), SITE(21750))) * 200.0))); t33598->push(Value((num(get(L3_19957->v, NM(1363), SITE(21751))) * 120.0))); t33598->push(Value((num(({ const Value t33599 = get(L3_19957->v, NM(115), SITE(21752)); truthy(t33599) ? t33599 : Value(0.0); })) * 50.0))); t33598->push(Value((num(white2_19951->v) * 200.0))); t33598->push(Value((num(hour_19975->v) * 100.0))); t33598->push(Value((num(get(L3_19957->v, NM(277), SITE(21753))) * 60.0))); t33598->push(Value((num(({ const Value t33600 = get(L3_19957->v, NM(1387), SITE(21754)); truthy(t33600) ? t33600 : Value(0.0); })) * 100.0))); t33598->push(Value((({ double t33601 = (num(sunX_19942->v) - num(carX_19931->v)); (t33601 * num(get(L3_19957->v, NM(1363), SITE(21755)))); }) * 0.1))); Value{t33598}; })}; invoke(t33588, NM(1224), SITE(21756), t33589, uint32_t(2)); }); });
}
}
Value still__20010 = Value(function(w2388, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2));
keep4_20011->v = Value(function(w2398, "keep4", 7, {STILL2_20009, Value(reinterpret_cast<uint64_t>(c2_19900), 0), still__20010, box10_19901, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2));
Value seaAt_20013 = Value(function(w2403, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), world_19902, Value(reinterpret_cast<uint64_t>(RG_19914), 0)}, 2));
Box* coasts_20014 = box(get(land2_19918->v, NM(1388), SITE(21757)));
if ((!truthy(coasts_20014->v) || (std::fabs((num(get(coasts_20014->v, NM(78), SITE(21758))) - num(s2_19923->v))) > 6000.0))) {
{
double S03_22413 = (std::floor((num(s2_19923->v) / 150.0)) * 150.0); Value l_22414 = Value(array()); Value gaps_22415 = Value(array()); bool first3_22416 = f2402(Value((S03_22413 - 42000.0)), world_19902, RG_19914);
bool was_22417 = first3_22416;
{ double q2_22418 = (S03_22413 - 41850.0);
for (; (q2_22418 <= (S03_22413 + 42000.0)); (void)(q2_22418 = (q2_22418 + 150.0))) {
{
bool on13_22419 = f2402(Value(q2_22418), world_19902, RG_19914);
if (!(on13_22419 == was_22417)) {
{
double a2_22420 = (q2_22418 - 150.0); double b_22421 = q2_22418;
{ double i_22422 = 0.0;
for (; (i_22422 < 8.0); (i_22422 = (i_22422 + 1.0))) {
{
double m3_22423 = (({ double t33604 = a2_22420; (t33604 + b_22421); }) / 2.0);
if (({ bool t33605 = f2402(Value(m3_22423), world_19902, RG_19914); (t33605 == was_22417); })) { (void)(a2_22420 = m3_22423);
 } else { (void)(b_22421 = m3_22423);
 }
}
} }
if (truthy(({ const Value t33608 = ({ const bool t33606 = on13_22419; !t33606 ? Value(t33606) : lengthOf(l_22414, SITE(21759)); }); !truthy(t33608) ? t33608 : Value((({ double t33607 = b_22421; (t33607 - num(element(l_22414, (num(lengthOf(l_22414, SITE(21760))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t33609 = gaps_22415; ({ const Value t33610[] = {listed({Value((num(({ const Value t33611 = l_22414; invoke(t33611, NM(223), SITE(21761), nullptr, uint32_t(0)); })) - 2.0)), Value((b_22421 + 2.0))})}; invoke(t33609, NM(2), SITE(21762), t33610, uint32_t(1)); }); });
} else {
(void)({ const Value t33612 = l_22414; ({ const Value t33613[] = {Value(b_22421)}; invoke(t33612, NM(2), SITE(21763), t33613, uint32_t(1)); }); });
}
(void)(was_22417 = on13_22419);
}
}
}
} }
(void)(coasts_20014->v = ({ const Value t33614 = made(SHAPE(379), {s2_19923->v, l_22414, gaps_22415}); set(land2_19918->v, NM(1388), t33614, SITE(21764)); t33614; }));
}
}

water5_20016->v = Value(false);
inTunnel_20017->v = ({ const bool t33615 = !equal(get(st4_19903, NM(322), SITE(21765)), TX(1597)); !t33615 ? Value(t33615) : deep4_19927; });
bool rowsOnly_20018 = equal(get(st4_19903, NM(322), SITE(21766)), TX(1848));
if (((!truthy(inTunnel_20017->v) && !truthy(get(st4_19903, NM(1379), SITE(21767)))) && !rowsOnly_20018)) {
{
Value g_22427 = undefined;
(void)({ Value t33618 = c2_19900->v; ({ const Value t33617 = ({ const Value t33616[] = {get(L3_19957->v, NM(303), SITE(21768))}; call(G.css2_1896, undefined, t33616, uint32_t(1)); }); set(t33618, NM(27), t33617, SITE(21769)); t33617; }); });
(void)({ const Value t33619 = c2_19900->v; ({ const Value t33620[] = {get(box10_19901, NM(7), SITE(21770)), Value((num(yh_19933->v) - 1.0)), w_19905->v, Value(((num(bot_19934->v) - num(yh_19933->v)) + 1.0))}; invoke(t33619, NM(46), SITE(21771), t33620, uint32_t(4)); }); });
(void)({ Value t33621 = c2_19900->v; Value t33622 = get(box10_19901, NM(7), SITE(21772)); Value t33623 = get(box10_19901, NM(8), SITE(21773)); double t33624 = (num(yh_19933->v) - num(get(box10_19901, NM(8), SITE(21774)))); f2067(t33621, L3_19957->v, t33622, t33623, w_19905->v, t33624, Value(equal(get(st4_19903, NM(322), SITE(21775)), TX(1597)))); });
Value cx_22428 = ({ Value t33625 = get(box10_19901, NM(7), SITE(21776)); add(t33625, Value((num(w_19905->v) * 0.5))); }); Value turn7_22429 = Value(function(w2405, "turn7", 2, {Value(reinterpret_cast<uint64_t>(view10_19938), 0), st4_19903, Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), cx_22428, Value(reinterpret_cast<uint64_t>(yh_19933), 0)}, 2));
Value space2_22430 = ({ const Value t33626 = get(L3_19957->v, NM(1387), SITE(21777)); truthy(t33626) ? t33626 : Value(0.0); }); Value faint_22431 = ({ const Value t33627[] = {({ const Value t33628[] = {L3_19957->v}; call(G.limitMag_1939, undefined, t33628, uint32_t(1)); }), Value(7.0), space2_22430}; call(G.mix3_257, undefined, t33627, uint32_t(3)); }); double clear2_22432 = ({ double t33636 = (num(space2_22430) * num(({ const Value t33629[] = {Value(1.5), Value(0.42), get(L3_19957->v, NM(293), SITE(21778))}; call(G.mix3_257, undefined, t33629, uint32_t(3)); }))); Jmax(t33636, ({ double t33635 = ({ double t33633 = ({ double t33632 = ({ Value t33631 = get(L3_19957->v, NM(352), SITE(21779)); (num(t33631) * (1.0 - num(({ const Value t33630[] = {get(here3_19928->v, NM(207), SITE(21780)), Value(0.1), Value(0.95)}; call(G.ease_259, undefined, t33630, uint32_t(3)); })))); }); (t33632 * (1.0 - (0.6 * num(get(here3_19928->v, NM(393), SITE(21781)))))); }); (t33633 * (1.0 - (0.45 * num(get(L3_19957->v, NM(351), SITE(21782)))))); }); (t33635 * (1.0 - num(({ const Value t33634[] = {get(L3_19957->v, NM(1184), SITE(21783)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t33634, uint32_t(3)); })))); })); });
if ((clear2_22432 > 0.01)) {
{
Value q2_22438 = ({ const Value t33638 = G.drawRoad_6729; Value t33637 = get(t33638, NM(347), SITE(21784)); if (!truthy(t33637)) { t33637 = made(SHAPE(380), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t33638, NM(347), t33637, SITE(21785)); } t33637; }); Value at15_22439 = listed({get(sky2_19939->v, NM(544), SITE(21786)), view10_19938->v, w_19905->v, ({ Value t33639 = get(box10_19901, NM(7), SITE(21787)); add(t33639, Value((num(yh_19933->v) * 10000.0))); })});
if (truthy(({ const Value t33640 = at15_22439; ({ const Value t33641[] = {Value(function(w2406, "", 2, {q2_22438}, 2))}; invoke(t33640, NM(56), SITE(21788), t33641, uint32_t(1)); }); }))) {
{
(void)({ const Value t33642 = at15_22439; set(q2_22438, NM(54), t33642, SITE(21789)); t33642; });
(void)({ const double t33643 = 0.0; set(get(q2_22438, NM(204), SITE(21790)), NM(55), Value(t33643), SITE(21791)); t33643; });
for (Walk t33644(G.STARS_1981); t33644.next();) { const Value t33645 = listOf(t33644.now()); Value ra2_22442 = element(t33645, 0.0); Value de_22443 = element(t33645, 1.0); Value mag_22444 = element(t33645, 2.0);
{
Value a2_22445 = ({ const Value t33646[] = {Value(({ Value t33648 = get(sky2_19939->v, NM(544), SITE(21792)); (num(t33648) - ({ double t33647 = (num(ra2_22442) * 15.0); (t33647 * G.RAD7_1960); })); })), Value((num(de_22443) * G.RAD7_1960)), get(world_19902, NM(421), SITE(21793))}; call(G.altaz_811, undefined, t33646, uint32_t(3)); });
if (less(get(a2_22445, NM(350), SITE(21794)), Value(0.02), 0)) {
continue;
}
Value p_22446 = ({ Value t33649 = get(a2_22445, NM(353), SITE(21795)); f2405(t33649, get(a2_22445, NM(350), SITE(21796)), view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933); });
if (truthy(({ const Value t33654 = ({ const Value t33652 = ({ const Value t33651 = p_22446; !truthy(t33651) ? t33651 : Value(({ Value t33650 = element(p_22446, 0.0); less(t33650, get(box10_19901, NM(7), SITE(21797)), 1); })); }); !truthy(t33652) ? t33652 : Value(less(element(p_22446, 0.0), right_19935->v, 0)); }); !truthy(t33654) ? t33654 : Value(({ Value t33653 = element(p_22446, 1.0); less(t33653, get(box10_19901, NM(8), SITE(21798)), 1); })); }))) {
(void)({ const Value t33655 = get(q2_22438, NM(204), SITE(21799)); ({ const Value t33656[] = {listed({element(p_22446, 0.0), element(p_22446, 1.0), Value(({ Value t33659 = ({ const Value t33657[] = {Value((1.06 - (num(mag_22444) * 0.155)))}; call(G.clamp4_256, undefined, t33657, uint32_t(1)); }); (num(t33659) * num(({ const Value t33658[] = {get(a2_22445, NM(350), SITE(21800)), Value(0.01), Value(0.16)}; call(G.ease_259, undefined, t33658, uint32_t(3)); }))); })), Value((less(mag_22444, Value(1.0), 0) ? 1.9 : (less(mag_22444, Value(2.3), 0) ? 1.5 : (less(mag_22444, Value(4.6), 0) ? 1.05 : 0.8)))), mag_22444})}; invoke(t33655, NM(2), SITE(21801), t33656, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t33660 = TX(1849); set(c2_19900->v, NM(27), t33660, SITE(21802)); t33660; });
for (Walk t33661(get(q2_22438, NM(204), SITE(21803))); t33661.next();) { const Value t33662 = listOf(t33661.now()); Value X_22447 = element(t33662, 0.0); Value Y2_22448 = element(t33662, 1.0); Value b_22449 = element(t33662, 2.0); Value r_22450 = element(t33662, 3.0); Value mag_22451 = element(t33662, 4.0);
{
double a2_22452 = ({ double t33664 = (num(b_22449) * clear2_22432); (t33664 * num(({ const Value t33663[] = {Value(((num(faint_22431) - num(mag_22451)) / 1.6))}; call(G.clamp4_256, undefined, t33663, uint32_t(1)); }))); });
if ((a2_22452 < 0.02)) {
continue;
}
(void)({ const double t33665 = a2_22452; set(c2_19900->v, NM(30), Value(t33665), SITE(21804)); t33665; });
Value e_22453 = (truthy(space2_22430) ? Value((num(r_22450) * 1.25)) : r_22450);
(void)({ const Value t33666 = c2_19900->v; ({ const Value t33667[] = {Value((num(X_22447) - (num(e_22453) / 2.0))), Value((num(Y2_22448) - (num(e_22453) / 2.0))), e_22453, e_22453}; invoke(t33666, NM(46), SITE(21805), t33667, uint32_t(4)); }); });
}
}
(void)({ const double t33668 = 1.0; set(c2_19900->v, NM(30), Value(t33668), SITE(21806)); t33668; });
}
}

if (truthy(({ const bool t33669 = !truthy(get(get(world_19902, NM(79), SITE(21807)), NM(996), SITE(21808))); !t33669 ? Value(t33669) : get(sky2_19939->v, NM(543), SITE(21809)); }))) {
for (Walk t33670(get(sky2_19939->v, NM(543), SITE(21810))); t33670.next();) { Value o_22473 = t33670.now();
{
if (less(get(o_22473, NM(350), SITE(21811)), Value(0.015), 0)) {
continue;
}
double a2_22474 = ({ double t33682 = ({ double t33680 = ({ double t33679 = ({ double t33677 = ({ double t33675 = (1.0 - (0.75 * num(({ const Value t33671[] = {sunEl_19940->v, Value((-4.0)), Value(6.0)}; call(G.ease_259, undefined, t33671, uint32_t(3)); })))); (t33675 * num(({ const Value t33672[] = {Value((({ Value t33674 = ({ const Value t33673[] = {L3_19957->v}; call(G.limitMag_1939, undefined, t33673, uint32_t(1)); }); (num(t33674) - num(get(o_22473, NM(546), SITE(21812)))); }) / 2.2))}; call(G.clamp4_256, undefined, t33672, uint32_t(1)); }))); }); (t33677 * (1.0 - num(({ const Value t33676[] = {get(here3_19928->v, NM(207), SITE(21813)), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t33676, uint32_t(3)); })))); }); (t33679 * (1.0 - num(({ const Value t33678[] = {get(L3_19957->v, NM(1184), SITE(21814)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t33678, uint32_t(3)); })))); }); (t33680 * (1.0 - (0.5 * num(get(here3_19928->v, NM(393), SITE(21815)))))); }); (t33682 * num(({ const Value t33681[] = {get(o_22473, NM(350), SITE(21816)), Value(0.015), Value(0.09)}; call(G.ease_259, undefined, t33681, uint32_t(3)); }))); });
if ((a2_22474 < 0.03)) {
continue;
}
Value p_22475 = ({ Value t33683 = get(o_22473, NM(353), SITE(21817)); f2405(t33683, get(o_22473, NM(350), SITE(21818)), view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933); });
if ((((!truthy(p_22475) || ({ Value t33684 = element(p_22475, 0.0); less(t33684, get(box10_19901, NM(7), SITE(21819)), 0); })) || less(element(p_22475, 0.0), right_19935->v, 1)) || ({ Value t33685 = element(p_22475, 1.0); less(t33685, get(box10_19901, NM(8), SITE(21820)), 0); }))) {
continue;
}
Value r_22476 = ({ const Value t33686[] = {Value((1.5 - (0.22 * num(get(o_22473, NM(546), SITE(21821)))))), Value(0.9), Value(2.3)}; call(G.clamp4_256, undefined, t33686, uint32_t(3)); });
if (less(get(o_22473, NM(546), SITE(21822)), Value((-1.5)), 0)) {
{
Value g2_22477 = ({ const Value t33687 = c2_19900->v; ({ const Value t33688[] = {element(p_22475, 0.0), element(p_22475, 1.0), Value(0.0), element(p_22475, 0.0), element(p_22475, 1.0), Value((num(r_22476) * 5.0))}; invoke(t33687, NM(44), SITE(21823), t33688, uint32_t(6)); }); });
(void)({ const Value t33689 = g2_22477; ({ const Value t33690[] = {Value(0.0), ({ const Value t33691[] = {get(o_22473, NM(194), SITE(21824)), Value((0.34 * a2_22474))}; call(G.css2_1896, undefined, t33691, uint32_t(2)); })}; invoke(t33689, NM(45), SITE(21825), t33690, uint32_t(2)); }); });
(void)({ const Value t33692 = g2_22477; ({ const Value t33693[] = {Value(0.35), ({ const Value t33694[] = {get(o_22473, NM(194), SITE(21826)), Value((0.08 * a2_22474))}; call(G.css2_1896, undefined, t33694, uint32_t(2)); })}; invoke(t33692, NM(45), SITE(21827), t33693, uint32_t(2)); }); });
(void)({ const Value t33695 = g2_22477; ({ const Value t33696[] = {Value(1.0), ({ const Value t33697[] = {get(o_22473, NM(194), SITE(21828)), Value(0.0)}; call(G.css2_1896, undefined, t33697, uint32_t(2)); })}; invoke(t33695, NM(45), SITE(21829), t33696, uint32_t(2)); }); });
(void)({ const Value t33698 = g2_22477; set(c2_19900->v, NM(27), t33698, SITE(21830)); t33698; });
(void)({ const Value t33699 = c2_19900->v; ({ const Value t33700[] = {Value(({ Value t33701 = element(p_22475, 0.0); (num(t33701) - (num(r_22476) * 5.0)); })), Value(({ Value t33702 = element(p_22475, 1.0); (num(t33702) - (num(r_22476) * 5.0)); })), Value((num(r_22476) * 10.0)), Value((num(r_22476) * 10.0))}; invoke(t33699, NM(46), SITE(21831), t33700, uint32_t(4)); }); });
}
}
(void)({ Value t33705 = c2_19900->v; ({ const Value t33704 = ({ const Value t33703[] = {get(o_22473, NM(194), SITE(21832)), Value(a2_22474)}; call(G.css2_1896, undefined, t33703, uint32_t(2)); }); set(t33705, NM(27), t33704, SITE(21833)); t33704; }); });
(void)({ const Value t33706 = c2_19900->v; invoke(t33706, NM(180), SITE(21834), nullptr, uint32_t(0)); });
(void)({ const Value t33707 = c2_19900->v; ({ const Value t33708[] = {element(p_22475, 0.0), element(p_22475, 1.0), Value((num(r_22476) * 0.62)), Value(0.0), Value(G.TAU34_1959)}; invoke(t33707, NM(196), SITE(21835), t33708, uint32_t(5)); }); });
(void)({ const Value t33709 = c2_19900->v; invoke(t33709, NM(182), SITE(21836), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_19940->v, Value((-3.4)), 1)) {
(void)({ Value t33713 = get(sky2_19939->v, NM(292), SITE(21837)); f2407(t33713, ({ Value t33712 = ({ const Value t33710[] = {Value(5.5), Value(8.5), get(L3_19957->v, NM(783), SITE(21838))}; call(G.mix3_257, undefined, t33710, uint32_t(3)); }); (num(t33712) * num(({ const Value t33711[] = {Value(1.0), Value((num(k_19920->v) / 11.0)), Value(0.6)}; call(G.mix3_257, undefined, t33711, uint32_t(3)); }))); }), undefined, turn7_22429, box10_19901, k_19920, here3_19928, L3_19957, world_19902, sunEl_19940, c2_19900, view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933, RG_19914, ra_19952, rt_19954, rb_19953); });
}
if (!truthy(get(get(world_19902, NM(79), SITE(21839)), NM(996), SITE(21840)))) {
(void)f2407(get(sky2_19939->v, NM(351), SITE(21841)), 5.2, Value(true), turn7_22429, box10_19901, k_19920, here3_19928, L3_19957, world_19902, sunEl_19940, c2_19900, view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933, RG_19914, ra_19952, rt_19954, rb_19953);
}
(void)f2083(world_19902, view10_19938, c2_19900, L3_19957, box10_19901, right_19935, w_19905, yh_19933, f3_19921, dz_19913, s2_19923, st4_19903, time_19915, here__19955, sky2_19939, sunX_19942, sunEl_19940, carX_19931, here3_19928, k_19920, PX_19936, PY_19937, H0_19930);
(void)({ Value t33715 = made(SHAPE(381), {c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, box10_19901, right_19935->v, yh_19933->v, f3_19921->v, here3_19928->v, world_19902, st4_19903, time_19915->v, s2_19923->v, sky2_19939->v, view10_19938->v}); f1808(t33715, ({ const Value t33714[] = {world_19902}; call(G.heavenOf_1694, undefined, t33714, uint32_t(1)); })); });
(void)({ Value t33717; t33717 = ({ const Value t33718 = WX_19958->v; if (t33718.none()) goto L33716; ({ const Value t33719[] = {made(SHAPE(382), {c2_19900->v, box10_19901, right_19935->v, f3_19921->v, s2_19923->v, st4_19903, G.css2_1896, G.mixc2_1897, L3_19957->v, yh_19933->v, here3_19928->v, PX_19936->v, line9_19996->v, G.WHITE9_1972})}; invoke(t33718, NM(347), SITE(21842), t33719, uint32_t(1)); }); }); L33716: t33717; });
(void)f2091(turn7_22429, clear2_22432, time_19915, world_19902, view10_19938, here3_19928, box10_19901, w_19905, f3_19921, st4_19903, yh_19933, L3_19957, c2_19900, h4_19906);
(void)({ Value t33721; t33721 = ({ const Value t33722 = get(world_19902, NM(79), SITE(21843)); const Value t33723 = get(t33722, NM(1389), SITE(21844)); if (t33723.none()) goto L33720; ({ const Value t33724[] = {made(SHAPE(383), {c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, box10_19901, right_19935->v, yh_19933->v, turn7_22429, sky2_19939->v, Value(clear2_22432), time_19915->v, here3_19928->v, world_19902, s2_19923->v, f3_19921->v, PX_19936->v, PY_19937->v, st4_19903})}; call(t33723, t33722, t33724, uint32_t(1)); }); }); L33720: t33721; });
(void)(water5_20016->v = Value(f2095(w_19905, f3_19921, seaAt_20013, s2_19923, world_19902, L3_19957, here3_19928, c2_19900, yh_19933, bot_19934, box10_19901, sunEl_19940, right_19935, k_19920, pale2_19995, view10_19938, st4_19903, sky2_19939, PX_19936, PY_19937, dz_19913, time_19915, WX_19958, H0_19930, carX_19931)));
(void)f2093(turn7_22429, sky2_19939, here3_19928, L3_19957, sunEl_19940, world_19902, s2_19923, st4_19903, f3_19921, c2_19900);
Value bolt2_22434 = f2080(world_19902, land2_19918->v, time_19915->v, here3_19928->v);
if (truthy(bolt2_22434)) {
{
double lum2_22478 = ({ Value t33725 = get(bolt2_22434, NM(164), SITE(21845)); (num(t33725) * (1.0 - (num(get(bolt2_22434, NM(1374), SITE(21846))) / 11000.0))); });
(void)({ Value t33728 = c2_19900->v; ({ const Value t33727 = ({ const Value t33726[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_22478))}; call(G.css2_1896, undefined, t33726, uint32_t(2)); }); set(t33728, NM(27), t33727, SITE(21847)); t33727; }); });
(void)({ const Value t33729 = c2_19900->v; ({ const Value t33730[] = {get(box10_19901, NM(7), SITE(21848)), get(box10_19901, NM(8), SITE(21849)), w_19905->v, h4_19906}; invoke(t33729, NM(46), SITE(21850), t33730, uint32_t(4)); }); });
if (less(get(bolt2_22434, NM(1374), SITE(21851)), Value(5200.0), 0)) {
{
Value X_22479 = ({ Value t33731 = get(box10_19901, NM(7), SITE(21852)); add(t33731, Value(((0.08 + (0.84 * num(get(bolt2_22434, NM(54), SITE(21853))))) * num(w_19905->v)))); }); Value Y2_22480 = get(box10_19901, NM(8), SITE(21854));
double foot8_22481 = (num(yh_19933->v) - 3.0);
(void)({ const Value t33732 = c2_19900->v; invoke(t33732, NM(180), SITE(21855), nullptr, uint32_t(0)); });
(void)({ const Value t33733 = c2_19900->v; ({ const Value t33734[] = {X_22479, Y2_22480}; invoke(t33733, NM(187), SITE(21856), t33734, uint32_t(2)); }); });
{ double i_22482 = 1.0;
for (; less(Y2_22480, Value(foot8_22481), 0); (i_22482 = (i_22482 + 1.0))) {
{
(void)(X_22479 = ({ Value t33737 = X_22479; add(t33737, Value(((num(({ const Value t33736[] = {get(world_19902, NM(137), SITE(21857)), Value(1310.0), get(bolt2_22434, NM(146), SITE(21858)), Value(i_22482)}; call(G.hash_260, undefined, t33736, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_22480 = ({ Value t33739 = Y2_22480; add(t33739, Value((5.0 + (7.0 * num(({ const Value t33738[] = {get(world_19902, NM(137), SITE(21859)), Value(1311.0), get(bolt2_22434, NM(146), SITE(21860)), Value(i_22482)}; call(G.hash_260, undefined, t33738, uint32_t(4)); })))))); }));
(void)({ const Value t33740 = c2_19900->v; ({ const Value t33741[] = {X_22479, Value(Jmin(num(Y2_22480), foot8_22481))}; invoke(t33740, NM(186), SITE(21861), t33741, uint32_t(2)); }); });
if (less(({ const Value t33742[] = {get(world_19902, NM(137), SITE(21862)), Value(1312.0), get(bolt2_22434, NM(146), SITE(21863)), Value(i_22482)}; call(G.hash_260, undefined, t33742, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_22483 = (less(({ const Value t33743[] = {get(world_19902, NM(137), SITE(21864)), Value(1313.0), get(bolt2_22434, NM(146), SITE(21865)), Value(i_22482)}; call(G.hash_260, undefined, t33743, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t33744 = c2_19900->v; ({ const Value t33745[] = {add(X_22479, Value((d_22483 * 9.0))), add(Y2_22480, Value(7.0))}; invoke(t33744, NM(186), SITE(21866), t33745, uint32_t(2)); }); });
(void)({ const Value t33746 = c2_19900->v; ({ const Value t33747[] = {add(X_22479, Value((d_22483 * 13.0))), add(Y2_22480, Value(15.0))}; invoke(t33746, NM(186), SITE(21867), t33747, uint32_t(2)); }); });
(void)({ const Value t33748 = c2_19900->v; ({ const Value t33749[] = {X_22479, Y2_22480}; invoke(t33748, NM(187), SITE(21868), t33749, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33750 = TX(91); set(c2_19900->v, NM(177), t33750, SITE(21869)); t33750; });
(void)({ Value t33753 = c2_19900->v; ({ const Value t33752 = ({ const Value t33751[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_22434, NM(164), SITE(21870)))))}; call(G.css2_1896, undefined, t33751, uint32_t(2)); }); set(t33753, NM(179), t33752, SITE(21871)); t33752; }); });
(void)({ const double t33754 = 4.0; set(c2_19900->v, NM(183), Value(t33754), SITE(21872)); t33754; });
(void)({ const Value t33755 = c2_19900->v; invoke(t33755, NM(184), SITE(21873), nullptr, uint32_t(0)); });
(void)({ Value t33758 = c2_19900->v; ({ const Value t33757 = ({ const Value t33756[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_22434, NM(164), SITE(21874)))))}; call(G.css2_1896, undefined, t33756, uint32_t(2)); }); set(t33758, NM(179), t33757, SITE(21875)); t33757; }); });
(void)({ const double t33759 = 1.2; set(c2_19900->v, NM(183), Value(t33759), SITE(21876)); t33759; });
(void)({ const Value t33760 = c2_19900->v; invoke(t33760, NM(184), SITE(21877), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_19903, NM(1379), SITE(21878))) && !rowsOnly_20018)) {
{
(void)({ Value t33763 = c2_19900->v; ({ const Value t33762 = ({ const Value t33761[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1896, undefined, t33761, uint32_t(1)); }); set(t33763, NM(27), t33762, SITE(21879)); t33762; }); });
(void)({ const Value t33764 = c2_19900->v; ({ const Value t33765[] = {get(box10_19901, NM(7), SITE(21880)), get(box10_19901, NM(8), SITE(21881)), w_19905->v, h4_19906}; invoke(t33764, NM(46), SITE(21882), t33765, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_19903, NM(322), SITE(21883)), TX(1597))) {
{
(void)({ const Value t33766 = c2_19900->v; invoke(t33766, NM(40), SITE(21884), nullptr, uint32_t(0)); });
return made(SHAPE(384), {L3_19957->v, here3_19928->v, view10_19938->v, f3_19921->v, yh_19933->v});
}
}
seaNow_20025->v = Value((f2379(ra_19952->v, RG_19914) || (f2379(rb_19953->v, RG_19914) && less(rt_19954->v, Value(0.0), 1)))); Value lane3_20026 = ({ const Value t33767 = world_19902; ({ const Value t33768[] = {s2_19923->v}; invoke(t33767, NM(428), SITE(21885), t33768, uint32_t(1)); }); }); FARS2_20030->v = f2408(s2_19923->v, world_19902); motor_20031->v = Value(less(FARS2_20030->v, Value(41.0), 1));
Value DIRTY_20032 = ({ const Value t33770 = G.drawRoad_6729; Value t33769 = get(t33770, NM(1390), SITE(21886)); if (!truthy(t33769)) { t33769 = ({ const Value t33771[] = {Value(400.0)}; construct(global(NM(1174), SITE(21888)), t33771, uint32_t(1)); }); set(t33770, NM(1390), t33769, SITE(21887)); } t33769; }); Value BLIND_20033 = ({ const Value t33773 = G.drawRoad_6729; Value t33772 = get(t33773, NM(1391), SITE(21889)); if (!truthy(t33772)) { t33772 = ({ const Value t33774[] = {Value(400.0)}; construct(global(NM(1174), SITE(21891)), t33774, uint32_t(1)); }); set(t33773, NM(1391), t33772, SITE(21890)); } t33772; }); double dX_20034 = 1.6; X02_20035->v = Value((std::floor(((num(s2_19923->v) - (({ double t33775 = ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(21892)))) + 6.0); (t33775 * num(add(Value(G.MOST10_1970), dz_19913->v))); }) / num(f3_19921->v))) / dX_20034)) * dX_20034)); X12_20036->v = add(s2_19923->v, Value((({ double t33776 = ((num(right_19935->v) - num(carX_19931->v)) + 6.0); (t33776 * num(add(Value(G.MOST10_1970), dz_19913->v))); }) / num(f3_19921->v)))); double M7_20037 = Jmin(398.0, std::ceil(((num(X12_20036->v) - num(X02_20035->v)) / dX_20034))); Value P15_20038 = ({ const Value t33778 = G.drawRoad_6729; Value t33777 = get(t33778, NM(254), SITE(21893)); if (!truthy(t33777)) { t33777 = ({ const Value t33779[] = {Value(400.0)}; construct(global(NM(540), SITE(21895)), t33779, uint32_t(1)); }); set(t33778, NM(254), t33777, SITE(21894)); } t33777; }); Value V5_20039 = ({ const Value t33781 = G.drawRoad_6729; Value t33780 = get(t33781, NM(188), SITE(21896)); if (!truthy(t33780)) { t33780 = ({ const Value t33782[] = {Value(400.0)}; construct(global(NM(540), SITE(21898)), t33782, uint32_t(1)); }); set(t33781, NM(188), t33780, SITE(21897)); } t33780; }); Value A3_20040 = ({ const Value t33784 = G.drawRoad_6729; Value t33783 = get(t33784, NM(1332), SITE(21899)); if (!truthy(t33783)) { t33783 = ({ const Value t33785[] = {Value(400.0)}; construct(global(NM(540), SITE(21901)), t33785, uint32_t(1)); }); set(t33784, NM(1332), t33783, SITE(21900)); } t33783; }); Value N__20041 = ({ const Value t33787 = G.drawRoad_6729; Value t33786 = get(t33787, NM(1392), SITE(21902)); if (!truthy(t33786)) { t33786 = ({ const Value t33788[] = {Value(400.0)}; construct(global(NM(540), SITE(21904)), t33788, uint32_t(1)); }); set(t33787, NM(1392), t33786, SITE(21903)); } t33786; });
Value Q__20042 = ({ const Value t33790 = G.drawRoad_6729; Value t33789 = get(t33790, NM(1393), SITE(21905)); if (!truthy(t33789)) { t33789 = Value(array()); set(t33790, NM(1393), t33789, SITE(21906)); } t33789; });
{ double i_22488 = 0.0;
for (; (i_22488 <= M7_20037); (i_22488 = (i_22488 + 1.0))) {
{
double X_22489 = num(add(X02_20035->v, Value((i_22488 * dX_20034)))); Value q2_22490 = ({ double t33795 = i_22488; ({ const Value t33794 = ({ const Value t33792 = world_19902; ({ const Value t33793[] = {Value(X_22489)}; invoke(t33792, NM(147), SITE(21907), t33793, uint32_t(1)); }); }); put(Q__20042, Value(t33795), t33794); t33794; }); });
(void)({ double t33799 = i_22488; ({ const Value t33798 = ({ const Value t33796 = world_19902; ({ const Value t33797[] = {Value(X_22489)}; invoke(t33796, NM(42), SITE(21908), t33797, uint32_t(1)); }); }); put(P15_20038, Value(t33799), t33798); t33798; }); });
(void)({ double t33803 = i_22488; ({ const Value t33802 = ({ const Value t33800 = land2_19918->v; ({ const Value t33801[] = {Value(X_22489), Value(30.0)}; invoke(t33800, NM(333), SITE(21909), t33801, uint32_t(2)); }); }); put(V5_20039, Value(t33803), t33802); t33802; }); });
(void)({ double t33806 = i_22488; ({ const Value t33805 = ({ const Value t33804[] = {q2_22490}; call(G.farOf_275, undefined, t33804, uint32_t(1)); }); put(A3_20040, Value(t33806), t33805); t33805; }); });
(void)({ double t33809 = i_22488; ({ const Value t33808 = ({ const Value t33807[] = {q2_22490}; call(G.nearOf_274, undefined, t33807, uint32_t(1)); }); put(N__20041, Value(t33809), t33808); t33808; }); });
}
} }
(void)({ const double t33810 = (M7_20037 + 1.0); set(Q__20042, NM(55), Value(t33810), SITE(21910)); t33810; });
Value FRONT3_20043 = add(element(A3_20040, double(i32(M7_20037) >> (u32(1.0) & 31))), Value(5.0));
{
Value t_22491 = (truthy(inTunnel_20017->v) ? Value(0.0) : get(L3_19957->v, NM(1363), SITE(21911))); Value day17_22492 = (truthy(inTunnel_20017->v) ? Value(0.0) : get(L3_19957->v, NM(293), SITE(21912)));
(void)({ Value t33817 = c2_19900->v; f180(t33817, made(SHAPE(385), {Value((truthy(inTunnel_20017->v) ? 0.0 : ({ Value t33812 = ({ const Value t33811 = get(L3_19957->v, NM(115), SITE(21913)); truthy(t33811) ? t33811 : Value(0.0); }); (num(t33812) * (0.45 + (0.9 * num(t_22491)))); }))), Value((1.0 - (0.45 * num(t_22491)))), ({ const Value t33813[] = {({ const Value t33814[] = {G.WHITE9_1972, get(L3_19957->v, NM(303), SITE(21914)), Value(0.35)}; call(G.mixc2_1897, undefined, t33814, uint32_t(3)); }), get(L3_19957->v, NM(262), SITE(21915)), Value((0.8 * num(t_22491)))}; call(G.mixc2_1897, undefined, t33813, uint32_t(3)); }), Value(({ double t33815 = (0.015 + (0.15 * num(day17_22492))); (t33815 + (0.22 * num(t_22491))); })), Value((0.1 + (0.13 * num(day17_22492)))), Value((num(({ const Value t33816 = get(st4_19903, NM(326), SITE(21916)); truthy(t33816) ? t33816 : w_19905->v; })) * 0.45)), get(L3_19957->v, NM(224), SITE(21917))})); });
}
near13_20044->v = ({ const Value t33818 = world_19902; ({ const Value t33819[] = {Value((num(X02_20035->v) - 2300.0)), add(X12_20036->v, Value(2300.0))}; invoke(t33818, NM(75), SITE(21918), t33819, uint32_t(2)); }); }); Value bridges_20045 = ({ const Value t33820 = near13_20044->v; ({ const Value t33821[] = {Value(function(w2411, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0)}, 2))}; invoke(t33820, NM(53), SITE(21919), t33821, uint32_t(1)); }); }); tunnels_20046->v = ({ const Value t33822 = near13_20044->v; ({ const Value t33823[] = {Value(function(w2412, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0)}, 2))}; invoke(t33822, NM(53), SITE(21920), t33823, uint32_t(1)); }); }); stations_20047->v = ({ const Value t33824 = near13_20044->v; ({ const Value t33825[] = {Value(function(w2413, "", 1, {}, 2))}; invoke(t33824, NM(53), SITE(21921), t33825, uint32_t(1)); }); }); stop2_20048->v = ({ const Value t33828 = ({ const Value t33826 = stations_20047->v; ({ const Value t33827[] = {Value(function(w2414, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0)}, 2))}; invoke(t33826, NM(381), SITE(21922), t33827, uint32_t(1)); }); }); truthy(t33828) ? t33828 : null; });
blocked_20050->v = Value(function(w2416, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_20046), 0), Value(reinterpret_cast<uint64_t>(stations_20047), 0)}, 2)); clearOf_20051->v = Value(function(w2417, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_20044), 0)}, 2));
Value cuts2_20052 = (truthy(inTunnel_20017->v) ? Value(array()) : ({ const Value t33829 = land2_19918->v; ({ const Value t33830[] = {Value((num(X02_20035->v) - 20.0)), add(X12_20036->v, Value(20.0))}; invoke(t33829, NM(1394), SITE(21923), t33830, uint32_t(2)); }); }));
{
Value list5_22506 = get(land2_19918->v, NM(1395), SITE(21924));
for (Walk t33831(({ const Value t33832 = get(land2_19918->v, NM(93), SITE(21925)); truthy(t33832) ? t33832 : Value(array()); })); t33831.next();) { Value q2_22507 = t33831.now();
{
Value what_22508 = ({ const Value t33837 = ({ Value t33833 = G.VOICE2_2015; element(t33833, get(q2_22507, NM(65), SITE(21926))); }); truthy(t33837) ? t33837 : ({ Value t33835; t33835 = ({ const Value t33836 = get(get(world_19902, NM(79), SITE(21927)), NM(1396), SITE(21928)); if (t33836.none()) goto L33834; element(t33836, get(q2_22507, NM(65), SITE(21929))); }); L33834: t33835; }); });
if (((!truthy(what_22508) || (std::fabs((num(get(q2_22507, NM(78), SITE(21930))) - num(s2_19923->v))) > 85.0)) || less(get(L3_19957->v, NM(224), SITE(21931)), Value(0.6), 1))) {
continue;
}
Value t_22509 = ({ const Value t33838 = list5_22506; ({ const Value t33839[] = {get(q2_22507, NM(141), SITE(21932))}; invoke(t33838, NM(197), SITE(21933), t33839, uint32_t(1)); }); });
if (equal(t_22509, ({ 0.0; undefined; }))) {
{
if (less(get(list5_22506, NM(198), SITE(21934)), Value(60.0), 1)) {
(void)({ const Value t33840 = list5_22506; invoke(t33840, NM(199), SITE(21935), nullptr, uint32_t(0)); });
}
(void)({ const Value t33841 = list5_22506; ({ const Value t33842[] = {get(q2_22507, NM(141), SITE(21936)), add(time_19915->v, Value((6.0 * num(({ const Value t33843[] = {get(q2_22507, NM(141), SITE(21937)), Value((num(time_19915->v) * 10.0))}; call(G.hash_260, undefined, t33843, uint32_t(2)); })))))}; invoke(t33841, NM(200), SITE(21938), t33842, uint32_t(2)); }); });
}
} else {
if (less(time_19915->v, t_22509, 1)) {
{
(void)({ const Value t33844 = list5_22506; ({ const Value t33845[] = {get(q2_22507, NM(141), SITE(21939)), ({ Value t33847 = add(time_19915->v, Value(3.0)); add(t33847, Value((14.0 * num(({ const Value t33846[] = {get(q2_22507, NM(141), SITE(21940)), Value((num(time_19915->v) * 10.0))}; call(G.hash_260, undefined, t33846, uint32_t(2)); }))))); })}; invoke(t33844, NM(200), SITE(21941), t33845, uint32_t(2)); }); });
if (less(lengthOf(get(land2_19918->v, NM(1373), SITE(21942)), SITE(21943)), Value(12.0), 0)) {
(void)({ const Value t33848 = get(land2_19918->v, NM(1373), SITE(21944)); ({ const Value t33849[] = {made(SHAPE(374), {what_22508, get(q2_22507, NM(139), SITE(21945)), ({ const Value t33850[] = {Value(((num(get(q2_22507, NM(78), SITE(21946))) - num(s2_19923->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t33850, uint32_t(3)); })})}; invoke(t33848, NM(2), SITE(21947), t33849, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_20054 = (truthy(({ const Value t33861 = inTunnel_20017->v; truthy(t33861) ? t33861 : get(get(world_19902, NM(79), SITE(21955)), NM(996), SITE(21956)); })) ? Value(array()) : ({ const Value t33859 = ({ const Value t33853 = ({ const Value t33851 = get(land2_19918->v, NM(360), SITE(21948)); ({ const Value t33852[] = {Value((num(X02_20035->v) - 200.0)), add(X12_20036->v, Value(200.0))}; invoke(t33851, NM(75), SITE(21949), t33852, uint32_t(2)); }); }); ({ const Value t33854[] = {({ const Value t33857 = ({ const Value t33855 = get(land2_19918->v, NM(360), SITE(21950)); ({ const Value t33856[] = {Value((num(s2_19923->v) - 14000.0)), add(s2_19923->v, Value(14000.0))}; invoke(t33855, NM(75), SITE(21951), t33856, uint32_t(2)); }); }); ({ const Value t33858[] = {Value(function(w2419, "", 1, {}, 2))}; invoke(t33857, NM(53), SITE(21952), t33858, uint32_t(1)); }); })}; invoke(t33853, NM(413), SITE(21953), t33854, uint32_t(1)); }); }); ({ const Value t33860[] = {Value(function(w2420, "", 3, {Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), box10_19901, Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(right_19935), 0)}, 2))}; invoke(t33859, NM(53), SITE(21954), t33860, uint32_t(1)); }); }));
(void)({ const double t33862 = 0.0; set(get(land2_19918->v, NM(355), SITE(21957)), NM(55), Value(t33862), SITE(21958)); t33862; });
Value held6_20055 = ({ const Value t33866 = ({ const bool t33863 = !truthy(inTunnel_20017->v); !t33863 ? Value(t33863) : water5_20016->v; }); !truthy(t33866) ? t33866 : ({ const Value t33864 = listed({ra_19952->v, rb_19953->v}); ({ const Value t33865[] = {Value(function(w2421, "", 1, {Value(reinterpret_cast<uint64_t>(RG_19914), 0)}, 2))}; invoke(t33864, NM(381), SITE(21959), t33865, uint32_t(1)); }); }); });
Value small11_20056 = ({ const Value t33867 = (truthy(inTunnel_20017->v) ? Value(array()) : f2230(s2_19923, world_19902, RG_19914, land2_19918, motor_20031, PX_19936, box10_19901, f3_19921, dz_19913, right_19935, clearOf_20051, L3_19957, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946, rested_20105, carX_19931, near13_20044, cuts2_20052, rill_19981, seaNow_20025)); set(land2_19918->v, NM(93), t33867, SITE(21960)); t33867; }); Value air_20057 = ({ const Value t33868 = get(land2_19918->v, NM(522), SITE(21961)); ({ const Value t33869[] = {made(SHAPE(386), {s2_19923->v, vel_19909->v, time_19915->v, get(L3_19957->v, NM(224), SITE(21962)), get(here3_19928->v, NM(134), SITE(21963)), get(here3_19928->v, NM(302), SITE(21964)), H0_19930->v, Value(((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(21965)))) / num(f3_19921->v))), Value(((num(right_19935->v) - num(carX_19931->v)) / num(f3_19921->v))), Value((1.0 - num(bare6_19948->v))), autumn2_19947->v})}; invoke(t33868, NM(424), SITE(21966), t33869, uint32_t(1)); }); }); Value things21_20058 = (truthy(({ const Value t33888 = inTunnel_20017->v; truthy(t33888) ? t33888 : Value(rowsOnly_20018); })) ? Value(array()) : ({ const Value t33886 = ({ const Value t33876 = ({ const Value t33874 = ({ const Value t33872 = ({ const Value t33870 = world_19902; ({ const Value t33871[] = {Value((num(s2_19923->v) - 9000.0)), add(s2_19923->v, Value(16000.0)), TX(204)}; invoke(t33870, NM(75), SITE(21967), t33871, uint32_t(3)); }); }); ({ const Value t33873[] = {Value(function(w2422, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0)}, 2))}; invoke(t33872, NM(16), SITE(21968), t33873, uint32_t(1)); }); }); ({ const Value t33875[] = {Value(function(w2423, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0)}, 2))}; invoke(t33874, NM(53), SITE(21969), t33875, uint32_t(1)); }); }); ({ const Value t33877[] = {({ const Value t33878 = small11_20056; ({ const Value t33879[] = {Value(function(w2424, "", 1, {}, 2))}; invoke(t33878, NM(53), SITE(21970), t33879, uint32_t(1)); }); }), ({ const Value t33880 = air_20057; ({ const Value t33881[] = {made(SHAPE(387), {c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, PX_19936->v, PY_19937->v, f3_19921->v, dz_19913->v, time_19915->v, here3_19928->v, line9_19996->v})}; invoke(t33880, NM(1398), SITE(21971), t33881, uint32_t(1)); }); }), (truthy(WX_19958->v) ? ({ const Value t33882 = WX_19958->v; ({ const Value t33883[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t33882, NM(1399), SITE(21972), t33883, uint32_t(1)); }); }) : Value(array())), ({ const Value t33884 = lakes2_20054; ({ const Value t33885[] = {Value(function(w2425, "", 1, {st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))}; invoke(t33884, NM(16), SITE(21973), t33885, uint32_t(1)); }); }), (truthy(held6_20055) ? listed({made(SHAPE(388), {Value(1490.0), Value(function(w2427, "draw", 0, {rill_19981, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))})}) : Value(array()))}; invoke(t33876, NM(413), SITE(21974), t33877, uint32_t(5)); }); }); ({ const Value t33887[] = {Value(function(w2428, "", 2, {}, 2))}; invoke(t33886, NM(68), SITE(21975), t33887, uint32_t(1)); }); }));
double nx_20059 = 0.0;
Y_20060->v = ({ const Value t33890 = G.drawRoad_6729; Value t33889 = get(t33890, NM(8), SITE(21976)); if (!truthy(t33889)) { t33889 = ({ const Value t33891[] = {Value(600.0)}; construct(global(NM(540), SITE(21978)), t33891, uint32_t(1)); }); set(t33890, NM(8), t33889, SITE(21977)); } t33889; }); B13_20061->v = ({ const Value t33893 = G.drawRoad_6729; Value t33892 = get(t33893, NM(127), SITE(21979)); if (!truthy(t33892)) { t33892 = ({ const Value t33894[] = {Value(600.0)}; construct(global(NM(540), SITE(21981)), t33894, uint32_t(1)); }); set(t33893, NM(127), t33892, SITE(21980)); } t33892; });
Value J4_20062 = ({ const Value t33896 = G.drawRoad_6729; Value t33895 = get(t33896, NM(382), SITE(21982)); if (!truthy(t33895)) { t33895 = ({ const Value t33897[] = {Value(600.0)}; construct(global(NM(1174), SITE(21984)), t33897, uint32_t(1)); }); set(t33896, NM(382), t33895, SITE(21983)); } t33895; }); Value FAR14_20063 = ({ const Value t33899 = G.drawRoad_6729; Value t33898 = get(t33899, NM(363), SITE(21985)); if (!truthy(t33898)) { t33898 = ({ const Value t33900[] = {Value(600.0)}; construct(global(NM(540), SITE(21987)), t33900, uint32_t(1)); }); set(t33899, NM(363), t33898, SITE(21986)); } t33898; }); Value RIM3_20064 = ({ const Value t33902 = G.drawRoad_6729; Value t33901 = get(t33902, NM(227), SITE(21988)); if (!truthy(t33901)) { t33901 = ({ const Value t33903[] = {Value(600.0)}; construct(global(NM(540), SITE(21990)), t33903, uint32_t(1)); }); set(t33902, NM(227), t33901, SITE(21989)); } t33901; });


Value gone2_20067 = (truthy(get(get(world_19902, NM(79), SITE(21991)), NM(159), SITE(21992))) ? ({ const Value t33904[] = {f2369(TX(1850), RG_19914, ra_19952, rt_19954, rb_19953), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t33904, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_19903, NM(1379), SITE(21993)))) {
{
Value r_22545 = ({ const Value t33905 = st4_19903; ({ const Value t33906[] = {({ Obj* t33907 = object(32); copyInto(t33907, f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); t33907->put(NM(79), land2_19918->v); t33907->put(NM(1399), things21_20058); t33907->put(NM(93), small11_20056); t33907->put(NM(1400), rested_20105); t33907->put(NM(1401), tunnels_20046->v); t33907->put(NM(481), bridges_20045); t33907->put(NM(1402), stations_20047->v); t33907->put(NM(1078), Value(function(w2431, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), MATS_19987, line__19997, Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), st4_19903, Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(gone__19916), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))); t33907->put(NM(1403), Value(function(w2432, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19985), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), st4_19903, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(gone__19916), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 2))); t33907->put(NM(407), sign4_20144); t33907->put(NM(1404), Value(function(w2433, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_20142), 0), laneTxt_20143, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))); t33907->put(NM(250), trees3_20096); t33907->put(NM(1405), fronts14_20094); t33907->put(NM(1021), posts3_20140); t33907->put(NM(1406), G.SLOT_2005); t33907->put(NM(787), G.Z3_1965); t33907->put(NM(1407), land2_19918->v); t33907->put(NM(1408), CASTS_19961->v); t33907->put(NM(192), L3_19957->v); t33907->put(NM(313), tone3_20000->v); t33907->put(NM(1243), need3_19965->v); t33907->put(NM(1409), Value(auto3_19966)); t33907->put(NM(1410), highK_19968->v); t33907->put(NM(1411), LEAFS2_19985->v); t33907->put(NM(1412), GOLDS_19986->v); t33907->put(NM(1385), hill2_19992); t33907->put(NM(365), rock3_19994->v); t33907->put(NM(1322), seaNow_20025->v); t33907->put(NM(1323), rill_19981); t33907->put(NM(1036), snowy7_19989->v); t33907->put(NM(1413), Value(function(w2434, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0)}, 2))); Value{t33907}; })}; invoke(t33905, NM(1379), SITE(21994), t33906, uint32_t(1)); }); });
(void)f182();
(void)({ const Value t33908 = c2_19900->v; invoke(t33908, NM(40), SITE(21995), nullptr, uint32_t(0)); });
return r_22545;
}
}

if ((!truthy(inTunnel_20017->v) || rowsOnly_20018)) {
{ Box* n3_22555 = box(Value(0.0));
for (bool t33909 = false;; t33909 = true) { if (t33909) { n3_22555 = box(n3_22555->v); (n3_22555->v = Value((num(n3_22555->v) + 1.0)));
 } if (!({ Value t33910 = n3_22555->v; less(t33910, lengthOf(G.Z3_1965, SITE(21996)), 0); })) break;
{
Value z_22556 = ({ Value t33911 = G.Z3_1965; element(t33911, n3_22555->v); }); double dx_22557 = ((G.STEP7_1966 * num(z_22556)) / num(f3_19921->v));
if ((rowsOnly_20018 && less(z_22556, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t33912 = WX_19958->v; !truthy(t33912) ? t33912 : n3_22555->v; }))) {
(void)({ const Value t33913 = WX_19958->v; ({ const Value t33914[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), ({ Value t33915 = G.Z3_1965; element(t33915, (num(n3_22555->v) - 1.0)); }), z_22556}; invoke(t33913, NM(1414), SITE(21997), t33914, uint32_t(3)); }); });
}
(void)(SP_20002->v = Value(({ double t33916 = (G.STEP7_1966 * num(z_22556)); (t33916 / num(add(z_22556, dz_19913->v))); })));
double i0_22558 = (std::floor(((num(s2_19923->v) - ({ double t33917 = ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(21998)))) / num(f3_19921->v)); (t33917 * num(add(z_22556, dz_19913->v))); })) / dx_22557)) - 1.0); double N8_22559 = (std::ceil((num(w_19905->v) / num(SP_20002->v))) + 4.0); Value col_22560 = (truthy(({ const Value t33923 = hill2_19992; !truthy(t33923) ? t33923 : ({ const Value t33922 = ({ const bool t33919 = less(z_22556, Value(3000.0), 1); t33919 ? Value(t33919) : ({ const Value t33918 = get(element(RG_19914->v, ra_19952->v), NM(1415), SITE(21999)); !truthy(t33918) ? t33918 : Value(less(z_22556, Value(800.0), 1)); }); }); truthy(t33922) ? t33922 : ({ const Value t33921 = ({ const Value t33920 = get(element(RG_19914->v, ra_19952->v), NM(1330), SITE(22000)); truthy(t33920) ? t33920 : get(element(RG_19914->v, rb_19953->v), NM(1330), SITE(22001)); }); !truthy(t33921) ? t33921 : Value(less(z_22556, Value(200.0), 1)); }); }); })) ? f2385(z_22556, hill2_19992, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928) : f2385(z_22556, undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)); Value R5_22561 = ({ Value t33924 = get(land2_19918->v, NM(775), SITE(22002)); element(t33924, n3_22555->v); });
double wet7_22562 = 0.0; bool seen2_22563 = false; bool capped_22564 = false;
if (truthy(({ const Value t33925[] = {get(world_19902, NM(79), SITE(22003)), z_22556}; call(G.isMassif_1185, undefined, t33925, uint32_t(2)); }))) {
{
Value x03_22569 = f2364(Value((i0_22558 * dx_22557)), z_22556, carX_19931, s2_19923, f3_19921, dz_19913); Value r_22570 = ({ Value t33926 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f750(t33926, num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, Y_20060->v); });
while ((({ double t33927 = nx_20059; less(Value(t33927), lengthOf(things21_20058, SITE(22004)), 0); }) && less(get(element(things21_20058, nx_20059), NM(139), SITE(22005)), z_22556, 3))) {
(void)f2099(element(things21_20058, ({ const double t33928 = nx_20059; nx_20059 = (t33928 + 1.0); t33928; })), f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, rests_19904, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007, SOFT9_19960, LEAFS2_19985, WX_19958, note2_20005, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
(void)({ Value t33929 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t33930 = n3_22555->v; Value t33931 = SP_20002->v; f751(t33929, num(t33930), z_22556, r_22570, i0_22558, N8_22559, x03_22569, num(t33931), Y_20060->v, add(bot_19934->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_20054, SITE(22006)))) {
{
Value o_22571 = ({ const Value t33933 = ({ const Value t33936 = land2_19918->v; Value t33935 = get(t33936, NM(1416), SITE(22007)); if (!truthy(t33935)) { t33935 = Value(array()); set(t33936, NM(1416), t33935, SITE(22008)); } t33935; }); const Value t33934 = n3_22555->v; Value t33932 = element(t33933, t33934); if (!truthy(t33932)) { t33932 = made(SHAPE(389), {({ const Value t33937[] = {Value(600.0)}; construct(global(NM(540), SITE(22009)), t33937, uint32_t(1)); })}); put(t33933, t33934, t33932); } t33932; });
(void)({ const Value t33938 = z_22556; set(o_22571, NM(139), t33938, SITE(22010)); t33938; });
(void)({ const Value t33939 = x03_22569; set(o_22571, NM(255), t33939, SITE(22011)); t33939; });
(void)({ const Value t33940 = SP_20002->v; set(o_22571, NM(356), t33940, SITE(22012)); t33940; });
(void)({ const double t33941 = N8_22559; set(o_22571, NM(193), Value(t33941), SITE(22013)); t33941; });
(void)({ const double t33942 = i0_22558; set(o_22571, NM(357), Value(t33942), SITE(22014)); t33942; });
(void)({ const Value t33945 = f2385(z_22556, ({ const Value t33943 = L3_19957->v; ({ const Value t33944[] = {(less(z_22556, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t33943, NM(297), SITE(22015), t33944, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); set(o_22571, NM(194), t33945, SITE(22016)); t33945; });
(void)({ const double t33946 = 0.0; set(o_22571, NM(291), Value(t33946), SITE(22017)); t33946; });
(void)({ const Value t33947 = get(o_22571, NM(271), SITE(22018)); ({ const Value t33948[] = {({ const Value t33949 = Y_20060->v; ({ const Value t33950[] = {Value(0.0), Value(N8_22559)}; invoke(t33949, NM(315), SITE(22019), t33950, uint32_t(2)); }); })}; invoke(t33947, NM(200), SITE(22020), t33948, uint32_t(1)); }); });
(void)({ const Value t33951 = get(land2_19918->v, NM(355), SITE(22021)); ({ const Value t33952[] = {o_22571}; invoke(t33951, NM(2), SITE(22022), t33952, uint32_t(1)); }); });
}
}
if (equal(n3_22555->v, Value(3.0))) {
{
(void)({ const Value t33953 = B13_20061->v; ({ const Value t33954[] = {add(bot_19934->v, Value(2.0)), Value(0.0), Value(N8_22559)}; invoke(t33953, NM(182), SITE(22023), t33954, uint32_t(3)); }); });
(void)f2168(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x03_22569, f3_19921, dz_19913, world_19902, land2_19918, B13_20061, Y_20060, PY_19937, water5_20016, seaAt_20013, rill_19981, win3_19979, airy2_19998, PX_19936, keep4_20011, c2_19900, tone3_20000, L3_19957, white2_19951, line9_19996, yh_19933, H0_19930, st4_19903, here3_19928, carX_19931, s2_19923, STILL2_20009, still__20010, box10_19901, ground5_19993, RG_19914, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
}
continue;
}
}
double under14_22565 = (truthy(rill_19981) ? (1.0 - num(({ const Value t33955[] = {Value((num(({ const Value t33956 = world_19902; ({ const Value t33957[] = {s2_19923->v}; invoke(t33956, NM(42), SITE(22024), t33957, uint32_t(1)); }); })) - num(rill_19981))), Value(0.0), Value(2.5)}; call(G.ease_259, undefined, t33955, uint32_t(3)); }))) : 0.0);
{ double i_22572 = 0.0;
for (; (i_22572 < N8_22559); (i_22572 = (i_22572 + 1.0))) {
{
Value q2_22573 = ({ const Value t33959 = land2_19918->v; ({ const Value t33960[] = {n3_22555->v, f3_19921->v, Value((i0_22558 + i_22572))}; invoke(t33959, NM(1417), SITE(22025), t33960, uint32_t(3)); }); }); Value H6_22574 = element(get(R5_22561, NM(203), SITE(22026)), q2_22573);
(void)({ double t33962 = i_22572; ({ const double t33961 = f2365(H6_22574, z_22556, yh_19933, H0_19930, f3_19921, dz_19913); put(Y_20060->v, Value(t33962), Value(t33961)); t33961; }); });
(void)({ double t33964 = i_22572; ({ const Value t33963 = add(bot_19934->v, Value(2.0)); put(B13_20061->v, Value(t33964), t33963); t33963; }); });
if (truthy(({ const Value t33967 = ({ const Value t33966 = ({ const Value t33965 = water5_20016->v; !truthy(t33965) ? t33965 : Value(less(z_22556, Value(200.0), 1)); }); !truthy(t33966) ? t33966 : lengthOf(get(coasts_20014->v, NM(204), SITE(22027)), SITE(22028)); }); !truthy(t33967) ? t33967 : Value(!f2403(Value(((i0_22558 + i_22572) * dx_22557)), land2_19918, world_19902, RG_19914)); }))) {
{
double o_22575 = ((i0_22558 + i_22572) * dx_22557); Value e_22576 = f2404(o_22575, s2_19923, coasts_20014);
if (!equal(e_22576, null)) {
(void)({ double t33974 = i_22572; ({ const double t33973 = ({ Value t33972 = element(Y_20060->v, i_22572); Jmax(num(t33972), ({ Value t33971 = add(bot_19934->v, Value(2.0)); Jmin(num(t33971), ({ Value t33970 = ({ const Value t33968 = rill_19981; truthy(t33968) ? t33968 : Value(0.0); }); f2365(t33970, Value(({ double t33969 = (num(z_22556) * (num(e_22576) - num(s2_19923->v))); (t33969 / (o_22575 - num(s2_19923->v))); })), yh_19933, H0_19930, f3_19921, dz_19913); })); })); }); put(B13_20061->v, Value(t33974), Value(t33973)); t33973; }); });
}
}
}
if (truthy(({ const Value t33977 = ({ const Value t33975 = water5_20016->v; !truthy(t33975) ? t33975 : Value(less(z_22556, Value(100.0), 1)); }); !truthy(t33977) ? t33977 : ({ const bool t33976 = (less(z_22556, Value(200.0), 1) && f2403(Value(((i0_22558 + i_22572) * dx_22557)), land2_19918, world_19902, RG_19914)); t33976 ? Value(t33976) : element(get(R5_22561, NM(488), SITE(22029)), q2_22573); }); }))) {
{
(void)({ double t33981 = i_22572; ({ const double t33980 = ({ Value t33979 = add(bot_19934->v, Value(2.0)); Jmin(num(t33979), ({ double t33978 = f2365((truthy(rill_19981) ? add(rill_19981, (truthy(WX_19958->v) ? get(WX_19958->v, NM(408), SITE(22030)) : Value(0.0))) : Value(0.0)), z_22556, yh_19933, H0_19930, f3_19921, dz_19913); Jmax(t33978, num(element(Y_20060->v, i_22572))); })); }); put(B13_20061->v, Value(t33981), Value(t33980)); t33980; }); });
(wet7_22562 = (wet7_22562 + 1.0));
}
}
if (truthy(element(get(R5_22561, NM(488), SITE(22031)), q2_22573))) {
{
(void)({ double t33984 = i_22572; ({ const double t33983 = ({ Value t33982 = add(bot_19934->v, Value(2.0)); Jmin(num(t33982), f2365((less(element(get(R5_22561, NM(488), SITE(22033)), q2_22573), Value(1.0), 1) ? add(rill_19981, (truthy(WX_19958->v) ? get(WX_19958->v, NM(408), SITE(22032)) : Value(0.0))) : Value(0.0)), z_22556, yh_19933, H0_19930, f3_19921, dz_19913)); }); put(B13_20061->v, Value(t33984), Value(t33983)); t33983; }); });
Value own10_22577 = element(Y_20060->v, i_22572);
if (({ Value t33985 = element(Y_20060->v, i_22572); less(t33985, element(B13_20061->v, i_22572), 1); })) {
(void)({ double t33987 = i_22572; ({ const Value t33986 = element(B13_20061->v, i_22572); put(Y_20060->v, Value(t33987), t33986); t33986; }); });
}
if (((under14_22565 > 0.0) && less(element(get(R5_22561, NM(488), SITE(22034)), q2_22573), Value(1.0), 1))) {
{
(void)({ double t33990 = i_22572; ({ const Value t33989 = ({ const Value t33988[] = {element(Y_20060->v, i_22572), own10_22577, Value(under14_22565)}; call(G.mix3_257, undefined, t33988, uint32_t(3)); }); put(Y_20060->v, Value(t33990), t33989); t33989; }); });
(void)({ double t33993 = i_22572; ({ const Value t33992 = ({ const Value t33991[] = {element(B13_20061->v, i_22572), add(bot_19934->v, Value(2.0)), Value(under14_22565)}; call(G.mix3_257, undefined, t33991, uint32_t(3)); }); put(B13_20061->v, Value(t33993), t33992); t33992; }); });
}
}
(wet7_22562 = (wet7_22562 + 1.0));
}
}
if (less(element(Y_20060->v, i_22572), bot_19934->v, 0)) {
(void)(seen2_22563 = true);
}
if (less(H6_22574, Value(cap4_19950), 1)) {
(void)(capped_22564 = true);
}
}
} }
(void)({ const Value t33994 = J4_20062; ({ const Value t33995[] = {Value(0.0), Value(0.0), Value(N8_22559)}; invoke(t33994, NM(182), SITE(22035), t33995, uint32_t(3)); }); });
(void)({ const Value t33996 = RIM3_20064; ({ const Value t33997[] = {Value(1000.0), Value(0.0), Value(N8_22559)}; invoke(t33996, NM(182), SITE(22036), t33997, uint32_t(3)); }); });
double close3_22566 = wet7_22562;
if ((!truthy(close3_22566) && less(z_22556, Value(8000.0), 0))) {
{
{ double q2_22578 = 3.0;
for (; ((q2_22578 <= 66.0) && !truthy(close3_22566)); (void)(q2_22578 = (q2_22578 + 7.0))) {
if (truthy(({ const Value t34005 = ({ Value t34001 = get(R5_22561, NM(488), SITE(22037)); element(t34001, ({ const Value t33999 = land2_19918->v; ({ const Value t34000[] = {n3_22555->v, f3_19921->v, Value((i0_22558 - q2_22578))}; invoke(t33999, NM(1417), SITE(22038), t34000, uint32_t(3)); }); })); }); truthy(t34005) ? t34005 : ({ Value t34004 = get(R5_22561, NM(488), SITE(22039)); element(t34004, ({ const Value t34002 = land2_19918->v; ({ const Value t34003[] = {n3_22555->v, f3_19921->v, Value(((i0_22558 + N8_22559) + q2_22578))}; invoke(t34002, NM(1417), SITE(22040), t34003, uint32_t(3)); }); })); }); }))) {
(void)(close3_22566 = 1.0);
}
} }
}
}
if (truthy(close3_22566)) {
{
Value lv_22579 = ({ const Value t34006 = rill_19981; truthy(t34006) ? t34006 : Value(0.0); }); double wl_22580 = f2365(lv_22579, z_22556, yh_19933, H0_19930, f3_19921, dz_19913); Value open11_22581 = Value(function(w2437, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(i0_22558), R5_22561, lv_22579}, 2));
(void)f2430(open11_22581, N8_22559, undefined, undefined, FAR14_20063);
{ double i_22584 = 0.0;
for (; (i_22584 < N8_22559); (i_22584 = (i_22584 + 1.0))) {
{
double hi_22585 = (wl_22580 - num(element(Y_20060->v, i_22584)));
if (((hi_22585 < 2.5) || less(element(FAR14_20063, i_22584), Value(1.0), 0))) {
continue;
}
double u_22586 = ({ double t34011 = ({ Value t34008 = element(FAR14_20063, i_22584); (num(t34008) * num(SP_20002->v)); }); (t34011 / ({ double t34010 = (58.0 * num(SP_20002->v)); Jmin(t34010, ((hi_22585 * (1.3 + (0.5 * num(({ const Value t34009[] = {get(world_19902, NM(137), SITE(22041)), add(Value(1713.0), n3_22555->v), Value(((i0_22558 + i_22584) / 9.0))}; call(G.noise_261, undefined, t34009, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_22586 < 1.0)) {
(void)({ const double t34012 = (wl_22580 - (hi_22585 * std::sqrt((1.0 - ((1.0 - u_22586) * (1.0 - u_22586)))))); put(Y_20060->v, Value(i_22584), Value(t34012)); t34012; });
}
}
} }
}
}
if (truthy(({ const double t34014 = close3_22566; !truthy(t34014) ? Value(t34014) : Value(less(z_22556, Value((truthy(({ const Value t34013 = water5_20016->v; !truthy(t34013) ? t34013 : Value(!truthy(rill_19981)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_22587 = f2365(({ const Value t34015 = rill_19981; truthy(t34015) ? t34015 : Value(0.0); }), z_22556, yh_19933, H0_19930, f3_19921, dz_19913);
(void)f2430(Value(function(w2438, "", 1, {R5_22561, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(i0_22558)}, 2)), N8_22559, undefined, undefined, FAR14_20063);
{ double i_22589 = 0.0;
for (; (i_22589 < N8_22559); (i_22589 = (i_22589 + 1.0))) {
if ((less(element(FAR14_20063, i_22589), Value(0.0), 1) && less(element(FAR14_20063, i_22589), Value(100000000.0), 0))) {
(void)({ double t34027 = i_22589; ({ const double t34026 = ({ Value t34025 = element(Y_20060->v, i_22589); Jmax(num(t34025), ({ Value t34024 = element(B13_20061->v, i_22589); Jmin(num(t34024), ({ double t34023 = (sea0_22587 + ({ double t34020 = ({ double t34018 = ({ Value t34017 = element(FAR14_20063, i_22589); (num(t34017) * num(SP_20002->v)); }); (t34018 * (less(z_22556, Value(80.0), 0) ? 1.2 : (less(z_22556, Value(120.0), 0) ? 0.5 : 0.13))); }); (t34020 * (1.0 + (0.4 * num(({ const Value t34019[] = {get(world_19902, NM(137), SITE(22042)), add(Value(1711.0), n3_22555->v), Value(((i0_22558 + i_22589) / 5.0))}; call(G.noise_261, undefined, t34019, uint32_t(3)); }))))); })); (t34023 + ({ double t34022 = (num(bot_19934->v) - sea0_22587); (t34022 * Jmax(under14_22565, num(({ const Value t34021[] = {element(FAR14_20063, i_22589), Value(40.0), Value(62.0)}; call(G.ease_259, undefined, t34021, uint32_t(3)); })))); })); })); })); }); put(B13_20061->v, Value(t34027), Value(t34026)); t34026; }); });
}
} }
}
}
if (truthy(({ const Value t34030 = ({ const Value t34029 = ({ const Value t34028 = water5_20016->v; !truthy(t34028) ? t34028 : Value(!truthy(rill_19981)); }); !truthy(t34029) ? t34029 : Value(less(z_22556, Value(200.0), 1)); }); !truthy(t34030) ? t34030 : Value(close3_22566); }))) {
{
Value z2_22590 = ({ Value t34031 = G.Z3_1965; element(t34031, add(n3_22555->v, Value(1.0))); }); Value R22_22591 = ({ Value t34032 = get(land2_19918->v, NM(775), SITE(22043)); element(t34032, add(n3_22555->v, Value(1.0))); }); double X2_22592 = ((G.STEP7_1966 * num(z2_22590)) / num(f3_19921->v)); double foot8_22593 = f2365(Value(0.0), z2_22590, yh_19933, H0_19930, f3_19921, dz_19913);
double e2_22594 = ((1000.0 / ({ Value t34033 = f2364(Value(1000.0), z2_22590, carX_19931, s2_19923, f3_19921, dz_19913); (num(t34033) - num(f2364(Value(0.0), z2_22590, carX_19931, s2_19923, f3_19921, dz_19913))); })) / X2_22592); double u2_22595 = (({ Value t34034 = f2364(Value((i0_22558 * dx_22557)), z_22556, carX_19931, s2_19923, f3_19921, dz_19913); (num(t34034) - num(f2364(Value(0.0), z2_22590, carX_19931, s2_19923, f3_19921, dz_19913))); }) * e2_22594); double q2_22596 = (num(SP_20002->v) * e2_22594); Value wetter_22599 = Value(function(w2441, "wetter", 1, {R5_22561, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(i0_22558), R22_22591, Value(u2_22595), Value(q2_22596)}, 2));

(void)f2430(wetter_22599, N8_22559, FAR14_20063, Value(function(w2443, "", 2, {R22_22591, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(u2_22595), Value(q2_22596)}, 2)), FAR14_20063);
(void)f2429(wetter_22599, N8_22559, Value(function(w2444, "", 2, {R5_22561, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(i0_22558), Value(u2_22595), Value(q2_22596)}, 2)), RIM3_20064);
{ double i_22612 = 0.0;
for (; (i_22612 < N8_22559); (i_22612 = (i_22612 + 1.0))) {
if ((!truthy(({ Value t34038 = get(R5_22561, NM(488), SITE(22044)); element(t34038, ({ const Value t34036 = land2_19918->v; ({ const Value t34037[] = {n3_22555->v, f3_19921->v, Value((i0_22558 + i_22612))}; invoke(t34036, NM(1417), SITE(22045), t34037, uint32_t(3)); }); })); })) && less(element(FAR14_20063, i_22612), Value(0.0), 1))) {
{
Value own11_22613 = element(B13_20061->v, i_22612); double to2_22614 = Jmin(foot8_22593, num(({ Value t34044 = add(own11_22613, Value(({ double t34041 = ({ Value t34039 = element(FAR14_20063, i_22612); (num(t34039) * num(SP_20002->v)); }); (t34041 * (0.2 + (0.08 * num(({ const Value t34040[] = {get(world_19902, NM(137), SITE(22046)), add(Value(1712.0), n3_22555->v), Value(((i0_22558 + i_22612) / 5.0))}; call(G.noise_261, undefined, t34040, uint32_t(3)); }))))); }))); add(t34044, Value(({ double t34043 = Jmax(0.0, (foot8_22593 - num(own11_22613))); (t34043 * num(({ const Value t34042[] = {element(FAR14_20063, i_22612), Value(40.0), Value(62.0)}; call(G.ease_259, undefined, t34042, uint32_t(3)); }))); }))); })));
if (less(Value(to2_22614), add(own11_22613, Value((less(element(FAR14_20063, i_22612), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t34045 = to2_22614; put(B13_20061->v, Value(i_22612), Value(t34045)); t34045; });
(void)({ const double t34046 = 1.0; put(J4_20062, Value(i_22612), Value(t34046)); t34046; });
}
}
}
}
} }
}
}
Value x02_22567 = f2364(Value((i0_22558 * dx_22557)), z_22556, carX_19931, s2_19923, f3_19921, dz_19913);
while ((({ double t34047 = nx_20059; less(Value(t34047), lengthOf(things21_20058, SITE(22047)), 0); }) && ({ Value t34050 = get(element(things21_20058, nx_20059), NM(139), SITE(22048)); less(t34050, (truthy(({ const bool t34049 = equal(z_22556, Value(53.0)); !t34049 ? Value(t34049) : ({ const Value t34048 = get(element(RG_19914->v, ra_19952->v), NM(130), SITE(22049)); truthy(t34048) ? t34048 : get(element(RG_19914->v, rb_19953->v), NM(130), SITE(22050)); }); })) ? Value(60.5) : z_22556), 3); }))) {
(void)f2099(element(things21_20058, ({ const double t34051 = nx_20059; nx_20059 = (t34051 + 1.0); t34051; })), f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, rests_19904, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007, SOFT9_19960, LEAFS2_19985, WX_19958, note2_20005, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
if (truthy(({ const Value t34053 = ({ const Value t34052 = lengthOf(lakes2_20054, SITE(22051)); truthy(t34052) ? t34052 : held6_20055; }); !truthy(t34053) ? t34053 : Value(less(z_22556, Value(160.0), 1)); }))) {
{
Value o_22615 = ({ const Value t34055 = ({ const Value t34058 = land2_19918->v; Value t34057 = get(t34058, NM(1416), SITE(22052)); if (!truthy(t34057)) { t34057 = Value(array()); set(t34058, NM(1416), t34057, SITE(22053)); } t34057; }); const Value t34056 = n3_22555->v; Value t34054 = element(t34055, t34056); if (!truthy(t34054)) { t34054 = made(SHAPE(389), {({ const Value t34059[] = {Value(600.0)}; construct(global(NM(540), SITE(22054)), t34059, uint32_t(1)); })}); put(t34055, t34056, t34054); } t34054; });
(void)({ const Value t34060 = z_22556; set(o_22615, NM(139), t34060, SITE(22055)); t34060; });
(void)({ const Value t34061 = x02_22567; set(o_22615, NM(255), t34061, SITE(22056)); t34061; });
(void)({ const Value t34062 = SP_20002->v; set(o_22615, NM(356), t34062, SITE(22057)); t34062; });
(void)({ const double t34063 = N8_22559; set(o_22615, NM(193), Value(t34063), SITE(22058)); t34063; });
(void)({ const double t34064 = i0_22558; set(o_22615, NM(357), Value(t34064), SITE(22059)); t34064; });
(void)({ const Value t34065 = f2385(z_22556, ground5_19993->v, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); set(o_22615, NM(194), t34065, SITE(22060)); t34065; });
(void)({ const double t34070 = (less(z_22556, Value(1900.0), 0) ? (9.0 * num(({ const Value t34066[] = {Value(((num(({ const Value t34067[] = {({ const Value t34068 = get(element(RG_19914->v, ra_19952->v), NM(250), SITE(22061)); truthy(t34068) ? t34068 : Value(0.0); }), ({ const Value t34069 = get(element(RG_19914->v, rb_19953->v), NM(250), SITE(22062)); truthy(t34069) ? t34069 : Value(0.0); }), rt_19954->v}; call(G.mix3_257, undefined, t34067, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_256, undefined, t34066, uint32_t(1)); }))) : 0.0); set(o_22615, NM(291), Value(t34070), SITE(22063)); t34070; });
(void)({ const Value t34071 = get(o_22615, NM(271), SITE(22064)); ({ const Value t34072[] = {({ const Value t34073 = Y_20060->v; ({ const Value t34074[] = {Value(0.0), Value(N8_22559)}; invoke(t34073, NM(315), SITE(22065), t34074, uint32_t(2)); }); })}; invoke(t34071, NM(200), SITE(22066), t34072, uint32_t(1)); }); });
(void)({ const Value t34075 = get(land2_19918->v, NM(355), SITE(22067)); ({ const Value t34076[] = {o_22615}; invoke(t34075, NM(2), SITE(22068), t34076, uint32_t(1)); }); });
}
}
if (!seen2_22563) {
{
double low9_22616 = 1000000000.0;
{ double i_22617 = 0.0;
for (; (i_22617 < N8_22559); (i_22617 = (i_22617 + 1.0))) {
(void)(low9_22616 = ({ double t34078 = low9_22616; Jmin(t34078, num(element(Y_20060->v, i_22617))); }));
} }
if ((less(z_22556, Value(900.0), 2) && !rowsOnly_20018)) {
{
bool tall2_22618 = less(Value(({ double t34080 = low9_22616; (t34080 - ({ double t34079 = (34.0 * num(f3_19921->v)); (t34079 / num(add(z_22556, dz_19913->v))); })); })), bot_19934->v, 0);
if ((tall2_22618 && less(n3_22555->v, Value(8.0), 0))) {
(void)f2168(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, f3_19921, dz_19913, world_19902, land2_19918, B13_20061, Y_20060, PY_19937, water5_20016, seaAt_20013, rill_19981, win3_19979, airy2_19998, PX_19936, keep4_20011, c2_19900, tone3_20000, L3_19957, white2_19951, line9_19996, yh_19933, H0_19930, st4_19903, here3_19928, carX_19931, s2_19923, STILL2_20009, still__20010, box10_19901, ground5_19993, RG_19914, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
(void)f2435(num(n3_22555->v), z_22556, x02_22567, N8_22559, Value(!tall2_22618), c2_19900, Y_20060, SP_20002, bot_19934, ROW6_19962, st4_19903, trees3_20096, RG_19914, ra_19952, rb_19953, world_19902, fronts14_20094, f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, WX_19958, land2_19918, blocked_20050, PX_19936, PY_19937, bare6_19948, GOLDS_19986, L3_19957, SUN2_19959, SOFT9_19960, onGround_19963, seaNow_20025, CASTS_19961, LEAFS2_19985, autumn2_19947, tone3_20000, frost_19990, ground5_19993, mo_19907, airy2_19998, sunD_19941, white2_19951, line9_19996, yh_19933, H0_19930, snowy7_19989, here3_19928, tunnels_20046, stations_20047, sunX_19942, w_19905, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, snow2_19949, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, FARS2_20030, motor_20031, across3_20076, dry6_19991, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
}
continue;
}
}
if ((less(z_22556, Value(1500.0), 1) && less(gone2_20067, Value(0.0), 1))) {
{
if (less(gone2_20067, Value(0.99), 1)) {
continue;
}
(void)({ Value t34082 = c2_19900->v; ({ const double t34081 = (1.0 - num(gone2_20067)); set(t34082, NM(30), Value(t34081), SITE(22069)); t34081; }); });
}
}
(void)({ const Value t34083 = c2_19900->v; invoke(t34083, NM(180), SITE(22070), nullptr, uint32_t(0)); });
(void)({ const Value t34084 = c2_19900->v; ({ const Value t34085[] = {x02_22567, element(Y_20060->v, 0.0)}; invoke(t34084, NM(187), SITE(22071), t34085, uint32_t(2)); }); });
{ double i_22619 = 1.0;
for (; (i_22619 < N8_22559); (i_22619 = (i_22619 + 1.0))) {
(void)({ const Value t34087 = c2_19900->v; ({ const Value t34088[] = {add(x02_22567, Value(({ double t34089 = i_22619; (t34089 * num(SP_20002->v)); }))), element(Y_20060->v, i_22619)}; invoke(t34087, NM(186), SITE(22072), t34088, uint32_t(2)); }); });
} }
if (truthy(close3_22566)) {
{ double i_22620 = (N8_22559 - 1.0);
for (; (i_22620 >= 0.0); (i_22620 = (i_22620 - 1.0))) {
(void)({ const Value t34091 = c2_19900->v; ({ const Value t34092[] = {add(x02_22567, Value(({ double t34093 = i_22620; (t34093 * num(SP_20002->v)); }))), element(B13_20061->v, i_22620)}; invoke(t34091, NM(186), SITE(22073), t34092, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t34094 = c2_19900->v; ({ const Value t34095[] = {add(x02_22567, Value((N8_22559 * num(SP_20002->v)))), add(bot_19934->v, Value(2.0))}; invoke(t34094, NM(186), SITE(22074), t34095, uint32_t(2)); }); });
(void)({ const Value t34096 = c2_19900->v; ({ const Value t34097[] = {x02_22567, add(bot_19934->v, Value(2.0))}; invoke(t34096, NM(186), SITE(22075), t34097, uint32_t(2)); }); });
}
}
(void)({ const Value t34098 = c2_19900->v; invoke(t34098, NM(185), SITE(22076), nullptr, uint32_t(0)); });
(void)({ Value t34104 = c2_19900->v; ({ const Value t34103 = ((less(z_22556, Value(400.0), 1) && (f2384(z_22556, airy2_19998, L3_19957, st4_19903, here3_19928) > 0.04)) ? f2129(z_22556, undefined, undefined, undefined, ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928) : (less(get(L3_19957->v, NM(783), SITE(22078)), Value(0.002), 1) ? f2129(z_22556, (truthy(({ const Value t34101 = hill2_19992; !truthy(t34101) ? t34101 : ({ const bool t34100 = less(z_22556, Value(3000.0), 1); t34100 ? Value(t34100) : ({ const Value t34099 = get(element(RG_19914->v, ra_19952->v), NM(1415), SITE(22077)); !truthy(t34099) ? t34099 : Value(less(z_22556, Value(800.0), 1)); }); }); })) ? hill2_19992 : ground5_19993->v), Value(true), undefined, ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928) : ({ const Value t34102[] = {col_22560}; call(G.css2_1896, undefined, t34102, uint32_t(1)); }))); set(t34104, NM(27), t34103, SITE(22079)); t34103; }); });
(void)({ const Value t34105 = c2_19900->v; invoke(t34105, NM(182), SITE(22080), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34109 = (less(z_22556, Value(1500.0), 0) && !truthy(get(get(world_19902, NM(79), SITE(22081)), NM(996), SITE(22082)))); !t34109 ? Value(t34109) : ({ Value t34107; t34107 = ({ const Value t34108 = get(land2_19918->v, NM(1418), SITE(22083)); if (t34108.none()) goto L34106; lengthOf(t34108, SITE(22084)); }); L34106: t34107; }); }))) {
(void)f2112(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, Y_20060->v, world_19902, land2_19918, FRONT3_20043, f3_19921, tone3_20000, frost_19990, L3_19957, c2_19900, SP_20002, dz_19913, PX_19936, PY_19937, box10_19901, right_19935, sunX_19942, w_19905, bot_19934, ground5_19993, rock3_19994, snowy7_19989, white2_19951, carX_19931, s2_19923, yh_19933, H0_19930, airy2_19998, st4_19903, here3_19928);
}
if ((capped_22564 && less(z_22556, Value(700.0), 1))) {
{
(void)({ const Value t34110 = c2_19900->v; invoke(t34110, NM(180), SITE(22085), nullptr, uint32_t(0)); });
(void)({ const Value t34111 = c2_19900->v; ({ const Value t34112[] = {x02_22567, element(Y_20060->v, 0.0)}; invoke(t34111, NM(187), SITE(22086), t34112, uint32_t(2)); }); });
{ double i_22621 = 1.0;
for (; (i_22621 < N8_22559); (i_22621 = (i_22621 + 1.0))) {
(void)({ const Value t34114 = c2_19900->v; ({ const Value t34115[] = {add(x02_22567, Value(({ double t34116 = i_22621; (t34116 * num(SP_20002->v)); }))), element(Y_20060->v, i_22621)}; invoke(t34114, NM(186), SITE(22087), t34115, uint32_t(2)); }); });
} }
{ double i_22622 = (N8_22559 - 1.0);
for (; (i_22622 >= 0.0); (i_22622 = (i_22622 - 1.0))) {
{
double j_22623 = (i0_22558 + i_22622); double ln_22624 = ({ double t34121 = f2365(Value((cap4_19950 + ({ double t34119 = (60.0 + ((12.0 * num(add(z_22556, dz_19913->v))) / num(f3_19921->v))); (t34119 * num(({ const Value t34118[] = {get(world_19902, NM(137), SITE(22088)), add(Value(730.0), n3_22555->v), Value((j_22623 / 9.0))}; call(G.noise_261, undefined, t34118, uint32_t(3)); }))); }))), z_22556, yh_19933, H0_19930, f3_19921, dz_19913); (t34121 + ((13.0 * (num(({ const Value t34120[] = {get(world_19902, NM(137), SITE(22089)), Value(731.0), Value(j_22623), n3_22555->v}; call(G.hash_260, undefined, t34120, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_22623) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t34122 = c2_19900->v; ({ const Value t34123[] = {add(x02_22567, Value(({ double t34124 = i_22622; (t34124 * num(SP_20002->v)); }))), Value(({ Value t34125 = element(Y_20060->v, i_22622); Jmax(num(t34125), Jmin(ln_22624, num(element(B13_20061->v, i_22622)))); }))}; invoke(t34122, NM(186), SITE(22090), t34123, uint32_t(2)); }); });
}
} }
(void)({ Value t34131 = c2_19900->v; ({ const Value t34130 = ({ const Value t34126[] = {({ const Value t34127[] = {col_22560, ({ const Value t34128[] = {get(L3_19957->v, NM(49), SITE(22091)), G.WHITE9_1972, Value((0.25 + (0.5 * num(get(L3_19957->v, NM(293), SITE(22092))))))}; call(G.mixc2_1897, undefined, t34128, uint32_t(3)); }), Value(({ double t34129 = (0.26 + (0.34 * num(get(L3_19957->v, NM(293), SITE(22093))))); (t34129 * (1.0 - (f2383(z_22556, st4_19903, here3_19928) * 0.7))); }))}; call(G.mixc2_1897, undefined, t34127, uint32_t(3)); })}; call(G.css2_1896, undefined, t34126, uint32_t(1)); }); set(t34131, NM(27), t34130, SITE(22094)); t34130; }); });
(void)({ const Value t34132 = c2_19900->v; invoke(t34132, NM(182), SITE(22095), nullptr, uint32_t(0)); });
}
}
{
Value F_2_22625 = ({ const Value t34133 = get(element(RG_19914->v, ra_19952->v), NM(812), SITE(22096)); truthy(t34133) ? t34133 : get(element(RG_19914->v, rb_19953->v), NM(812), SITE(22097)); });
if (truthy(({ const Value t34134 = F_2_22625; !truthy(t34134) ? t34134 : Value(less(z_22556, Value(460.0), 1)); }))) {
(void)({ const Value t34135[] = {n3_22555->v, z_22556, Value(i0_22558), Value(N8_22559), x02_22567, (equal(Value(kindOf(element(F_2_22625, 2.0))), TX(125)) ? listed({element(F_2_22625, 0.0), element(F_2_22625, 1.0), f2377(element(F_2_22625, 2.0), doy_19946)}) : F_2_22625)}; call(forest_20083, undefined, t34135, uint32_t(6)); });
}
}
if (truthy(({ const Value t34137 = ({ const Value t34136 = get(element(RG_19914->v, ra_19952->v), NM(1419), SITE(22098)); truthy(t34136) ? t34136 : get(element(RG_19914->v, rb_19953->v), NM(1419), SITE(22099)); }); !truthy(t34137) ? t34137 : Value(less(z_22556, Value(700.0), 1)); }))) {
{
Value lim9_22626 = ({ const Value t34138 = get(element(RG_19914->v, ra_19952->v), NM(1419), SITE(22100)); truthy(t34138) ? t34138 : get(element(RG_19914->v, rb_19953->v), NM(1419), SITE(22101)); });
bool any2_22627 = false;
(void)({ const Value t34139 = c2_19900->v; invoke(t34139, NM(180), SITE(22102), nullptr, uint32_t(0)); });
(void)({ const Value t34140 = c2_19900->v; ({ const Value t34141[] = {x02_22567, element(Y_20060->v, 0.0)}; invoke(t34140, NM(187), SITE(22103), t34141, uint32_t(2)); }); });
{ double i_22628 = 1.0;
for (; (i_22628 < N8_22559); (i_22628 = (i_22628 + 1.0))) {
(void)({ const Value t34143 = c2_19900->v; ({ const Value t34144[] = {add(x02_22567, Value(({ double t34145 = i_22628; (t34145 * num(SP_20002->v)); }))), element(Y_20060->v, i_22628)}; invoke(t34143, NM(186), SITE(22104), t34144, uint32_t(2)); }); });
} }
{ double i_22629 = (N8_22559 - 1.0);
for (; (i_22629 >= 0.0); (i_22629 = (i_22629 - 1.0))) {
{
double j_22630 = (i0_22558 + i_22629); double y_22631 = f2365(({ Value t34149 = add(lim9_22626, Value((260.0 * num(({ const Value t34147[] = {get(world_19902, NM(137), SITE(22105)), add(Value(735.0), n3_22555->v), Value((j_22630 / 7.0))}; call(G.noise_261, undefined, t34147, uint32_t(3)); }))))); add(t34149, Value((60.0 * num(({ const Value t34148[] = {get(world_19902, NM(137), SITE(22106)), Value(736.0), Value(j_22630), n3_22555->v}; call(G.hash_260, undefined, t34148, uint32_t(4)); }))))); }), z_22556, yh_19933, H0_19930, f3_19921, dz_19913); double e_22632 = ({ Value t34150 = element(Y_20060->v, i_22629); Jmax(num(t34150), Jmin(y_22631, num(element(B13_20061->v, i_22629)))); });
if (less(Value(e_22632), add(element(Y_20060->v, i_22629), Value(1.0)), 1)) {
(void)(any2_22627 = true);
}
(void)({ const Value t34151 = c2_19900->v; ({ const Value t34152[] = {add(x02_22567, Value(({ double t34153 = i_22629; (t34153 * num(SP_20002->v)); }))), Value(e_22632)}; invoke(t34151, NM(186), SITE(22107), t34152, uint32_t(2)); }); });
}
} }
if (any2_22627) {
{
(void)({ Value t34158 = c2_19900->v; ({ const Value t34157 = ({ const Value t34154[] = {f2385(z_22556, ({ const Value t34155 = L3_19957->v; ({ const Value t34156[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t34155, NM(297), SITE(22108), t34156, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), Value(0.8)}; call(G.css2_1896, undefined, t34154, uint32_t(2)); }); set(t34158, NM(27), t34157, SITE(22109)); t34157; }); });
(void)({ const Value t34159 = c2_19900->v; invoke(t34159, NM(182), SITE(22110), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_22556, Value(700.0), 1) && less(z_22556, Value(20000.0), 0))) {
{
Value k2_22633 = ({ const Value t34160[] = {f2369(TX(971), RG_19914, ra_19952, rt_19954, rb_19953), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t34160, uint32_t(3)); });
if (less(k2_22633, Value(0.01), 1)) {
(void)f2144(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, col_22560, k2_22633, c2_19900, Y_20060, SP_20002, B13_20061, world_19902, airy2_19998, L3_19957, st4_19903, here3_19928);
}
}
}
if (truthy(({ const Value t34164 = ({ const Value t34162 = ({ const double t34161 = wet7_22562; !truthy(t34161) ? Value(t34161) : Value(!truthy(rill_19981)); }); !truthy(t34162) ? t34162 : Value(less(z_22556, Value(7600.0), 0)); }); !truthy(t34164) ? t34164 : Value(!truthy(({ const Value t34163 = get(element(RG_19914->v, ra_19952->v), NM(64), SITE(22111)); truthy(t34163) ? t34163 : get(element(RG_19914->v, rb_19953->v), NM(64), SITE(22112)); }))); }))) {
(void)f2146(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, B13_20061, Y_20060, RIM3_20064, RG_19914, ra_19952, rb_19953, world_19902, c2_19900, SP_20002, airy2_19998, time_19915, L3_19957, f3_19921, dz_19913, tone3_20000, rock3_19994, J4_20062, ground5_19993, st4_19903, here3_19928);
}
if ((less(z_22556, Value(1000.0), 0) && less(get(L3_19957->v, NM(293), SITE(22113)), Value(0.001), 1))) {
(void)f2138(num(n3_22555->v), z_22556, i0_22558, N8_22559, x02_22567, dx_22557, FARS2_20030, world_19902, f3_19921, Y_20060, land2_19918, RG_19914, PX_19936, box10_19901, right_19935, seaNow_20025, rill_19981, PY_19937, c2_19900, frost_19990, L3_19957, dry6_19991, now4_19982, doy_19946, across3_20076, tone3_20000, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bare6_19948, here3_19928, snowy7_19989, white2_19951, ground5_19993, w_19905, sunX_19942, airy2_19998, st4_19903);
}
if (((less(z_22556, Value(300.0), 0) && !truthy(get(get(world_19902, NM(79), SITE(22114)), NM(996), SITE(22115)))) && !truthy(inTunnel_20017->v))) {
(void)({ Value t34168 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t34169 = n3_22555->v; Value t34170 = ({ const Value t34166 = ({ Value t34165 = G.Z3_1965; element(t34165, add(n3_22555->v, Value(1.0))); }); !t34166.none() ? t34166 : add(FARS2_20030->v, Value(1.2)); }); f1916(t34168, num(t34169), z_22556, t34170, ({ Value t34167 = CLOD2_20006; if (!truthy(t34167)) { t34167 = f2130(RG_19914, rt_19954, ra_19952, rb_19953, world_19902, frost_19990, L3_19957, dry6_19991, now4_19982, bare6_19948, carX_19931, rill_19981, ground5_19993, rock3_19994, here3_19928, autumn2_19947, doy_19946, snowy7_19989, white2_19951); CLOD2_20006 = t34167; } t34167; })); });
}
if ((((less(white2_19951->v, Value(0.6), 1) && less(z_22556, Value(500.0), 0)) && less(z_22556, Value(60.0), 1)) && less(get(L3_19957->v, NM(293), SITE(22116)), Value(0.1), 1))) {
(void)f2131(num(n3_22555->v), z_22556, f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, c2_19900, world_19902, PY_19937, land2_19918, PX_19936, L3_19957, white2_19951, yh_19933, H0_19930);
}
if (truthy(get(get(world_19902, NM(79), SITE(22117)), NM(511), SITE(22118)))) {
{
if ((under14_22565 > 0.0)) {
{
double hi_22634 = (-1000000000.0);
double j0_22635 = Jround((num(s2_19923->v) / dx_22557));
{ double q2_22637 = (-140.0);
for (; (q2_22637 <= 140.0); (q2_22637 = (q2_22637 + 1.0))) {
(void)(hi_22634 = ({ double t34175 = hi_22634; Jmax(t34175, num(({ Value t34174 = get(R5_22561, NM(203), SITE(22119)); element(t34174, ({ const Value t34172 = land2_19918->v; ({ const Value t34173[] = {n3_22555->v, f3_19921->v, Value((j0_22635 + q2_22637))}; invoke(t34172, NM(1417), SITE(22120), t34173, uint32_t(3)); }); })); }))); }));
} }
double top3_22636 = ({ double t34176 = f2365(Value(hi_22634), z_22556, yh_19933, H0_19930, f3_19921, dz_19913); Jmin(t34176, f2365(rill_19981, z_22556, yh_19933, H0_19930, f3_19921, dz_19913)); });
(void)({ const Value t34177 = c2_19900->v; invoke(t34177, NM(35), SITE(22121), nullptr, uint32_t(0)); });
(void)({ const Value t34178 = c2_19900->v; invoke(t34178, NM(180), SITE(22122), nullptr, uint32_t(0)); });
(void)({ const Value t34179 = c2_19900->v; ({ const Value t34180[] = {get(box10_19901, NM(7), SITE(22123)), Value(top3_22636), w_19905->v, Value((num(add(bot_19934->v, Value(2.0))) - top3_22636))}; invoke(t34179, NM(245), SITE(22124), t34180, uint32_t(4)); }); });
(void)({ const Value t34181 = c2_19900->v; invoke(t34181, NM(317), SITE(22125), nullptr, uint32_t(0)); });
(void)({ const Value t34182 = c2_19900->v; const Value t34184 = get(t34182, NM(30), SITE(22126)); const double t34185 = (num(t34184) * (1.0 - under14_22565)); set(t34182, NM(30), Value(t34185), SITE(22127)); t34185; });
}
}
(void)({ const Value t34186 = get(world_19902, NM(79), SITE(22128)); ({ const Value t34187[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), n3_22555->v, z_22556, Value(i0_22558), Value(N8_22559), x02_22567, Value(dx_22557), SP_20002->v, Y_20060->v}; invoke(t34186, NM(511), SITE(22129), t34187, uint32_t(9)); }); });
if ((under14_22565 > 0.0)) {
(void)({ const Value t34188 = c2_19900->v; invoke(t34188, NM(40), SITE(22130), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t34189 = c2_19900->v; invoke(t34189, NM(180), SITE(22131), nullptr, uint32_t(0)); });
bool pen7_22568 = false;
{ double i_22638 = 0.0;
for (; (i_22638 < N8_22559); (i_22638 = (i_22638 + 1.0))) {
{
if ((({ Value t34191 = element(Y_20060->v, i_22638); less(t34191, Value((num(element(B13_20061->v, i_22638)) - 0.3)), 0); }) && (less(z_22556, Value(500.0), 1) || less(({ const Value t34192[] = {get(world_19902, NM(137), SITE(22132)), add(Value(740.0), n3_22555->v), Value(((i0_22558 + i_22638) / 16.0))}; call(G.noise_261, undefined, t34192, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_22568) {
(void)({ const Value t34193 = c2_19900->v; ({ const Value t34194[] = {add(x02_22567, Value(({ double t34195 = i_22638; (t34195 * num(SP_20002->v)); }))), element(Y_20060->v, i_22638)}; invoke(t34193, NM(186), SITE(22133), t34194, uint32_t(2)); }); });
} else {
(void)({ const Value t34196 = c2_19900->v; ({ const Value t34197[] = {add(x02_22567, Value(({ double t34198 = i_22638; (t34198 * num(SP_20002->v)); }))), element(Y_20060->v, i_22638)}; invoke(t34196, NM(187), SITE(22134), t34197, uint32_t(2)); }); });
}
(void)(pen7_22568 = true);
}
} else {
(void)(pen7_22568 = false);
}
}
} }
(void)({ Value t34206 = c2_19900->v; ({ const Value t34205 = ({ Value t34203 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t34204 = ({ const Value t34199[] = {line9_19996->v, get(L3_19957->v, NM(303), SITE(22135)), Value((f2383(z_22556, st4_19903, here3_19928) * 0.8))}; call(G.mixc2_1897, undefined, t34199, uint32_t(3)); }); f2077(t34203, t34204, ({ const Value t34200[] = {Value(({ double t34202 = (less(z_22556, Value(100.0), 0) ? 0.14 : 0.2); (t34202 * (1.0 - num(({ const Value t34201[] = {z_22556, Value(260.0), Value(1500.0)}; call(G.ease_259, undefined, t34201, uint32_t(3)); })))); })), Value(0.5), get(L3_19957->v, NM(227), SITE(22136))}; call(G.mix3_257, undefined, t34200, uint32_t(3)); })); }); set(t34206, NM(179), t34205, SITE(22137)); t34205; }); });
(void)({ Value t34208 = c2_19900->v; ({ const double t34207 = (less(z_22556, Value(300.0), 0) ? 0.8 : 0.9); set(t34208, NM(183), Value(t34207), SITE(22138)); t34207; }); });
(void)({ const Value t34209 = c2_19900->v; invoke(t34209, NM(184), SITE(22139), nullptr, uint32_t(0)); });
if (less(gone2_20067, Value(0.0), 1)) {
(void)({ const double t34210 = 1.0; set(c2_19900->v, NM(30), Value(t34210), SITE(22140)); t34210; });
}
if (((rowsOnly_20018 && less(z_22556, Value(9000.0), 1)) && !truthy(get(get(world_19902, NM(79), SITE(22141)), NM(996), SITE(22142))))) {
{
(void)({ const Value t34211 = c2_19900->v; invoke(t34211, NM(35), SITE(22143), nullptr, uint32_t(0)); });
(void)({ const Value t34212 = c2_19900->v; invoke(t34212, NM(180), SITE(22144), nullptr, uint32_t(0)); });
(void)({ const Value t34213 = c2_19900->v; ({ const Value t34214[] = {x02_22567, element(Y_20060->v, 0.0)}; invoke(t34213, NM(187), SITE(22145), t34214, uint32_t(2)); }); });
{ double i_22640 = 1.0;
for (; (i_22640 < N8_22559); (i_22640 = (i_22640 + 1.0))) {
(void)({ const Value t34216 = c2_19900->v; ({ const Value t34217[] = {add(x02_22567, Value(({ double t34218 = i_22640; (t34218 * num(SP_20002->v)); }))), element(Y_20060->v, i_22640)}; invoke(t34216, NM(186), SITE(22146), t34217, uint32_t(2)); }); });
} }
(void)({ const Value t34219 = c2_19900->v; ({ const Value t34220[] = {add(x02_22567, Value((N8_22559 * num(SP_20002->v)))), add(bot_19934->v, Value(2.0))}; invoke(t34219, NM(186), SITE(22147), t34220, uint32_t(2)); }); });
(void)({ const Value t34221 = c2_19900->v; ({ const Value t34222[] = {x02_22567, add(bot_19934->v, Value(2.0))}; invoke(t34221, NM(186), SITE(22148), t34222, uint32_t(2)); }); });
(void)({ const Value t34223 = c2_19900->v; invoke(t34223, NM(185), SITE(22149), nullptr, uint32_t(0)); });
(void)({ const Value t34224 = c2_19900->v; invoke(t34224, NM(317), SITE(22150), nullptr, uint32_t(0)); });
Value g_22639 = ({ const Value t34225 = c2_19900->v; ({ const Value t34226[] = {Value(0.0), Value((num(yh_19933->v) - (0.05 * num(f3_19921->v)))), Value(0.0), yh_19933->v}; invoke(t34225, NM(295), SITE(22151), t34226, uint32_t(4)); }); });
for (Walk t34227(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t34227.next();) { const Value t34228 = listOf(t34227.now()); Value u_22641 = element(t34228, 0.0); Value a2_22642 = element(t34228, 1.0);
(void)({ const Value t34229 = g_22639; ({ const Value t34230[] = {u_22641, ({ const Value t34231[] = {get(L3_19957->v, NM(363), SITE(22152)), a2_22642}; call(G.css2_1896, undefined, t34231, uint32_t(2)); })}; invoke(t34229, NM(45), SITE(22153), t34230, uint32_t(2)); }); });
}
(void)({ const Value t34232 = g_22639; set(c2_19900->v, NM(27), t34232, SITE(22154)); t34232; });
(void)({ const Value t34233 = c2_19900->v; ({ const Value t34234[] = {get(box10_19901, NM(7), SITE(22155)), Value((num(yh_19933->v) - (0.05 * num(f3_19921->v)))), w_19905->v, Value(({ double t34235 = (num(add(bot_19934->v, Value(2.0))) - num(yh_19933->v)); (t34235 + (0.05 * num(f3_19921->v))); }))}; invoke(t34233, NM(46), SITE(22156), t34234, uint32_t(4)); }); });
(void)({ const Value t34236 = c2_19900->v; invoke(t34236, NM(40), SITE(22157), nullptr, uint32_t(0)); });
}
}
if (((less(z_22556, Value(150.0), 2) && less(z_22556, Value(60.0), 1)) && !truthy(inTunnel_20017->v))) {
(void)({ Value t34238 = ({ Value t34237 = G.Z3_1965; element(t34237, add(n3_22555->v, Value(1.0))); }); Value t34239 = Value(function(w2445, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), z_22556}, 2)); f2136(z_22556, t34238, t34239, Value(function(w2446, "", 1, {z_22556, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), world_19902}, 2)), near13_20044, box10_19901, right_19935, c2_19900, tone3_20000, line9_19996, L3_19957, airy2_19998, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, frost_19990, snowy7_19989, white2_19951, ground5_19993, st4_19903, here3_19928); });
}
if (truthy(({ const Value t34241 = ({ const Value t34240 = get(element(RG_19914->v, ra_19952->v), NM(509), SITE(22158)); !truthy(t34240) ? t34240 : Value(less(z_22556, Value(1000.0), 1)); }); !truthy(t34241) ? t34241 : Value(less(z_22556, Value(4000.0), 0)); }))) {
(void)f2151(num(n3_22555->v), z_22556, N8_22559, x02_22567, here3_19928, sunEl_19940, L3_19957, c2_19900, s2_19923, world_19902, PX_19936, SP_20002, Y_20060, time_19915, yh_19933, carX_19931, f3_19921, dz_19913);
}
if ((less(n3_22555->v, Value(3.0), 3) && less(n3_22555->v, Value(8.0), 0))) {
(void)f2168(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, f3_19921, dz_19913, world_19902, land2_19918, B13_20061, Y_20060, PY_19937, water5_20016, seaAt_20013, rill_19981, win3_19979, airy2_19998, PX_19936, keep4_20011, c2_19900, tone3_20000, L3_19957, white2_19951, line9_19996, yh_19933, H0_19930, st4_19903, here3_19928, carX_19931, s2_19923, STILL2_20009, still__20010, box10_19901, ground5_19993, RG_19914, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
if ((less(n3_22555->v, Value(4.0), 3) && less(n3_22555->v, Value(11.0), 2))) {
(void)f2153(n3_22555->v, Y_20060->v, x02_22567, N8_22559, MISSING, SP_20002, world_19902, land2_19918, PX_19936, PY_19937, box10_19901, right_19935, water5_20016, seaAt_20013, f3_19921, dz_19913, WX_19958, s2_19923, carX_19931, FRONT3_20043, c2_19900, tone3_20000, frost_19990, L3_19957, yh_19933, H0_19930, snowy7_19989, white2_19951, ground5_19993, RG_19914, airy2_19998, st4_19903, here3_19928);
}
(void)({ Value t34242 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t34243 = n3_22555->v; f2069(t34242, num(t34243), z_22556, (num(dew_20003->v) * (1.0 - (wet7_22562 / N8_22559))), Y_20060->v, N8_22559); });
if (equal(z_22556, Value(260.0))) {
(void)f2127(1.0, inTunnel_20017, L3_19957, w_19905, yh_19933, here3_19928, sunX_19942, box10_19901, c2_19900, bot_19934);
}
if (equal(z_22556, Value(68.0))) {
(void)({ Value t34251 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2071(t34251, ({ double t34250 = ({ double t34249 = ({ double t34246 = (1.0 - (0.6 * num(f2369(TX(61), RG_19914, ra_19952, rt_19954, rb_19953)))); (t34246 * num(({ const Value t34244[] = {Value(((1.5 * num(({ const Value t34245[] = {get(element(RG_19914->v, ra_19952->v), NM(250), SITE(22159)), get(element(RG_19914->v, rb_19953->v), NM(250), SITE(22160)), rt_19954->v}; call(G.mix3_257, undefined, t34245, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_256, undefined, t34244, uint32_t(1)); }))); }); (t34249 * (1.0 - num(({ const Value t34247[] = {({ const Value t34248 = get(here3_19928->v, NM(210), SITE(22161)); truthy(t34248) ? t34248 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t34247, uint32_t(3)); })))); }); (t34250 * (1.0 - num(f2369(TX(1679), RG_19914, ra_19952, rt_19954, rb_19953)))); })); });
}
(void)f2435(num(n3_22555->v), z_22556, x02_22567, N8_22559, undefined, c2_19900, Y_20060, SP_20002, bot_19934, ROW6_19962, st4_19903, trees3_20096, RG_19914, ra_19952, rb_19953, world_19902, fronts14_20094, f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, WX_19958, land2_19918, blocked_20050, PX_19936, PY_19937, bare6_19948, GOLDS_19986, L3_19957, SUN2_19959, SOFT9_19960, onGround_19963, seaNow_20025, CASTS_19961, LEAFS2_19985, autumn2_19947, tone3_20000, frost_19990, ground5_19993, mo_19907, airy2_19998, sunD_19941, white2_19951, line9_19996, yh_19933, H0_19930, snowy7_19989, here3_19928, tunnels_20046, stations_20047, sunX_19942, w_19905, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, snow2_19949, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, FARS2_20030, motor_20031, across3_20076, dry6_19991, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
} }
}
if (((rowsOnly_20018 && !truthy(get(get(world_19902, NM(79), SITE(22162)), NM(774), SITE(22163)))) && !truthy(get(get(world_19902, NM(79), SITE(22164)), NM(996), SITE(22165))))) {
{
Value g_22645 = ({ const Value t34252 = c2_19900->v; ({ const Value t34253[] = {Value(0.0), add(yh_19933->v, Value((0.004 * num(f3_19921->v)))), Value(0.0), add(yh_19933->v, Value((0.02 * num(f3_19921->v))))}; invoke(t34252, NM(295), SITE(22166), t34253, uint32_t(4)); }); }); Value q2_22646 = ({ const Value t34254[] = {f2385(Value(7500.0), undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(363), SITE(22167)), Value(0.35)}; call(G.mixc2_1897, undefined, t34254, uint32_t(3)); });
(void)({ const Value t34255 = g_22645; ({ const Value t34256[] = {Value(0.0), ({ const Value t34257[] = {q2_22646, Value(0.0)}; call(G.css2_1896, undefined, t34257, uint32_t(2)); })}; invoke(t34255, NM(45), SITE(22168), t34256, uint32_t(2)); }); });
(void)({ const Value t34258 = g_22645; ({ const Value t34259[] = {Value(1.0), ({ const Value t34260[] = {q2_22646}; call(G.css2_1896, undefined, t34260, uint32_t(1)); })}; invoke(t34258, NM(45), SITE(22169), t34259, uint32_t(2)); }); });
(void)({ const Value t34261 = g_22645; set(c2_19900->v, NM(27), t34261, SITE(22170)); t34261; });
(void)({ const Value t34262 = c2_19900->v; ({ const Value t34263[] = {get(box10_19901, NM(7), SITE(22171)), add(yh_19933->v, Value((0.004 * num(f3_19921->v)))), w_19905->v, Value((num(add(bot_19934->v, Value(2.0))) - num(yh_19933->v)))}; invoke(t34262, NM(46), SITE(22172), t34263, uint32_t(4)); }); });
}
}
if (rowsOnly_20018) {
{
(void)f182();
(void)({ const Value t34264 = c2_19900->v; invoke(t34264, NM(40), SITE(22173), nullptr, uint32_t(0)); });
return made(SHAPE(384), {L3_19957->v, here3_19928->v, view10_19938->v, f3_19921->v, yh_19933->v});
}
}
(void)f2127(0.3, inTunnel_20017, L3_19957, w_19905, yh_19933, here3_19928, sunX_19942, box10_19901, c2_19900, bot_19934);
if (truthy(({ const Value t34265 = get(element(RG_19914->v, ra_19952->v), NM(130), SITE(22174)); truthy(t34265) ? t34265 : get(element(RG_19914->v, rb_19953->v), NM(130), SITE(22175)); }))) {
(void)f2173(near13_20044, X12_20036, X02_20035, FARS2_20030, world_19902, along3_20118, frost_19990, L3_19957, c2_19900, PX_19936, PY_19937, smear_20001, line9_19996, box10_19901, right_19935, tone3_20000, airy2_19998, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951, ground5_19993, st4_19903, here3_19928);
}
while (({ double t34266 = nx_20059; less(Value(t34266), lengthOf(things21_20058, SITE(22176)), 0); })) {
(void)f2099(element(things21_20058, ({ const double t34267 = nx_20059; nx_20059 = (t34267 + 1.0); t34267; })), f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, rests_19904, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007, SOFT9_19960, LEAFS2_19985, WX_19958, note2_20005, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}

if (equal(get(st4_19903, NM(322), SITE(22177)), TX(1847))) {
{
(void)f182();
(void)({ const Value t34268 = c2_19900->v; invoke(t34268, NM(40), SITE(22178), nullptr, uint32_t(0)); });
return made(SHAPE(390), {L3_19957->v, here3_19928->v, view10_19938->v, f3_19921->v, yh_19933->v, f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)});
}
}
Value asphalt_20120 = f2133(frost_19990, L3_19957, snowy7_19989, white2_19951); Value edge5_20122 = Value(function(w2448, "edge5", 1, {Value(M7_20037), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2)); Value back5_20123 = Value(function(w2449, "back5", 1, {Value(M7_20037), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2));
Value solid__20124 = Value(array());
{
Value l_22659 = null;

{ double i_22662 = 0.0;
for (; (i_22662 <= M7_20037); (i_22662 = (i_22662 + 1.0))) {
if (f2450(i_22662, P15_20038, V5_20039)) {
{
if (!truthy(l_22659)) {
(void)({ const Value t34270 = solid__20124; ({ const Value t34271[] = {(l_22659 = Value(array()))}; invoke(t34270, NM(2), SITE(22179), t34271, uint32_t(1)); }); });
}
(void)({ const Value t34272 = l_22659; ({ const Value t34273[] = {Value(i_22662)}; invoke(t34272, NM(2), SITE(22180), t34273, uint32_t(1)); }); });
}
} else {
(void)(l_22659 = null);
}
} }
}
if (!truthy(inTunnel_20017->v)) {
for (Walk t34274(solid__20124); t34274.next();) { Value l_22663 = t34274.now();
{

(void)({ const Value t34275 = c2_19900->v; invoke(t34275, NM(180), SITE(22181), nullptr, uint32_t(0)); });
(void)({ const Value t34276 = l_22663; ({ const Value t34277[] = {Value(function(w2453, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), A3_20040, Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), world_19902, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, V5_20039, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t34276, NM(21), SITE(22182), t34277, uint32_t(1)); }); });
{ double k2_22673 = (num(lengthOf(l_22663, SITE(22183))) - 1.0);
for (; (k2_22673 >= 0.0); (k2_22673 = (k2_22673 - 1.0))) {
(void)({ const Value t34279 = c2_19900->v; ({ Arr* t34280 = array(1); spread(t34280, f2452(element(l_22663, k2_22673), V5_20039, N__20041, A3_20040, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t34280r = invoke(t34279, NM(186), SITE(22184), t34280->a, uint32_t(t34280->n)); keep(t34280); t34280r; }); });
} }
(void)({ const Value t34281 = c2_19900->v; invoke(t34281, NM(185), SITE(22185), nullptr, uint32_t(0)); });
(void)({ Value t34284 = c2_19900->v; ({ const Value t34283 = (less(get(L3_19957->v, NM(783), SITE(22186)), Value(0.002), 1) ? f2129(Value(53.0), ground5_19993->v, Value(true), undefined, ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928) : ({ const Value t34282[] = {ground5_19993->v}; call(G.css2_1896, undefined, t34282, uint32_t(1)); })); set(t34284, NM(27), t34283, SITE(22187)); t34283; }); });
(void)({ const Value t34285 = c2_19900->v; invoke(t34285, NM(182), SITE(22188), nullptr, uint32_t(0)); });
if (truthy(seaNow_20025->v)) {
{
(void)({ const Value t34286 = c2_19900->v; invoke(t34286, NM(180), SITE(22189), nullptr, uint32_t(0)); });
(void)({ const Value t34287 = l_22663; ({ const Value t34288[] = {Value(function(w2454, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), A3_20040, Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), world_19902, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, V5_20039, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t34287, NM(21), SITE(22190), t34288, uint32_t(1)); }); });
(void)({ Value t34292 = c2_19900->v; ({ const Value t34291 = ({ const Value t34289[] = {({ const Value t34290[] = {ground5_19993->v, G.BLACK7_1975, Value(0.3)}; call(G.mixc2_1897, undefined, t34290, uint32_t(3)); }), Value(0.45)}; call(G.css2_1896, undefined, t34289, uint32_t(2)); }); set(t34292, NM(179), t34291, SITE(22191)); t34291; }); });
(void)({ const double t34293 = 0.9; set(c2_19900->v, NM(183), Value(t34293), SITE(22192)); t34293; });
(void)({ const Value t34294 = c2_19900->v; invoke(t34294, NM(184), SITE(22193), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34295(cuts2_20052); t34295.next();) { Value q2_22676 = t34295.now();
(void)f2257(q2_22676, f3_19921, dz_19913, X02_20035, X12_20036, along3_20118, smear_20001, L3_19957, world_19902, RG_19914, frost_19990, PX_19936, PY_19937, c2_19900, LEAFS2_19985, ground5_19993, box10_19901, h4_19906, line9_19996, white2_19951, snowy7_19989, carX_19931, s2_19923, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, inTunnel_20017, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, pale2_19995, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, dry6_19991, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
if (!truthy(inTunnel_20017->v)) {
(void)({ Value t34297; t34297 = ({ const Value t34298 = mo_19907->v; if (t34298.none()) goto L34296; ({ const Value t34299[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34298, NM(998), SITE(22194), t34299, uint32_t(1)); }); }); L34296: t34297; });
}
for (Walk t34300(tunnels_20046->v); t34300.next();) { Value t_22677 = t34300.now();
if (truthy(get(t_22677, NM(77), SITE(22195)))) {
{
if (!truthy(({ const Value t34301 = get(world_19902, NM(79), SITE(22196)); ({ const Value t34302[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), t_22677}; invoke(t34301, NM(399), SITE(22197), t34302, uint32_t(2)); }); }))) {
(void)f2294(t_22677, world_19902, X02_20035, X12_20036, L3_19957, c2_19900, PX_19936, bot_19934, ground5_19993, PY_19937, s2_19923, pale2_19995, v_19910, smear_20001, k_19920, carX_19931, f3_19921, dz_19913, yh_19933, H0_19930, now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946);
}
(void)({ const Value t34303 = get(world_19902, NM(79), SITE(22198)); ({ const Value t34304[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), t_22677}; invoke(t34303, NM(1420), SITE(22199), t34304, uint32_t(2)); }); });
}
} else {
(void)f2294(t_22677, world_19902, X02_20035, X12_20036, L3_19957, c2_19900, PX_19936, bot_19934, ground5_19993, PY_19937, s2_19923, pale2_19995, v_19910, smear_20001, k_19920, carX_19931, f3_19921, dz_19913, yh_19933, H0_19930, now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946);
}
}
for (Walk t34305(near13_20044->v); t34305.next();) { Value g_22678 = t34305.now();
if (((equal(get(g_22678, NM(57), SITE(22200)), TX(49)) && less(Value((num(get(g_22678, NM(78), SITE(22201))) - 260.0)), X12_20036->v, 0)) && less(add(get(g_22678, NM(76), SITE(22202)), Value(260.0)), X02_20035->v, 1))) {
(void)({ Value t34307; t34307 = ({ const Value t34308 = get(world_19902, NM(79), SITE(22203)); const Value t34309 = get(t34308, NM(1421), SITE(22204)); if (t34309.none()) goto L34306; ({ const Value t34310[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), g_22678, Value(false)}; call(t34309, t34308, t34310, uint32_t(3)); }); }); L34306: t34307; });
}
}
(void)({ Value t34312; t34312 = ({ const Value t34313 = get(world_19902, NM(79), SITE(22205)); const Value t34314 = get(t34313, NM(1422), SITE(22206)); if (t34314.none()) goto L34311; ({ const Value t34315[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; call(t34314, t34313, t34315, uint32_t(1)); }); }); L34311: t34312; });
for (Walk t34316(small11_20056); t34316.next();) { Value q2_22679 = t34316.now();
if (truthy(({ const bool t34319 = !truthy(get(q2_22679, NM(1423), SITE(22207))); !t34319 ? Value(t34319) : ({ const bool t34318 = less(get(q2_22679, NM(139), SITE(22208)), Value(45.0), 2); t34318 ? Value(t34318) : ({ const Value t34317 = motor_20031->v; !truthy(t34317) ? t34317 : Value(less(get(q2_22679, NM(139), SITE(22209)), Value(56.0), 0)); }); }); }))) {
(void)f2235(q2_22679, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
}
for (Walk t34320(stations_20047->v); t34320.next();) { Value i_22680 = t34320.now();
if ((less(({ Value t34321 = get(i_22680, NM(78), SITE(22210)); add(t34321, get(G.STOP_813, NM(131), SITE(22211))); }), X02_20035->v, 1) && less(Value(({ Value t34322 = get(i_22680, NM(78), SITE(22212)); (num(t34322) - num(get(G.STOP_813, NM(131), SITE(22213)))); })), X12_20036->v, 0))) {
(void)({ const bool t34323 = true; set(i_22680, NM(151), Value(t34323), SITE(22214)); t34323; });
} else {
(void)({ const bool t34324 = false; set(i_22680, NM(151), Value(t34324), SITE(22215)); t34324; });
}
}
(void)({ const Value t34325 = c2_19900->v; invoke(t34325, NM(180), SITE(22216), nullptr, uint32_t(0)); });
{
double zb_22681 = (Jmax(3.0, ({ double t34326 = (num(eye4_19929->v) * num(f3_19921->v)); (t34326 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v));
for (Walk t34327(solid__20124); t34327.next();) { Value l_22682 = t34327.now();
{
(void)({ const Value t34328 = l_22682; ({ const Value t34329[] = {Value(function(w2455, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), N__20041, Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, V5_20039, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t34328, NM(21), SITE(22217), t34329, uint32_t(1)); }); });
Value a2_22683 = element(l_22682, 0.0); Value b_22684 = element(l_22682, (num(lengthOf(l_22682, SITE(22218))) - 1.0));
(void)({ const Value t34330 = c2_19900->v; ({ const Value t34331[] = {(equal(b_22684, Value(M7_20037)) ? add(right_19935->v, Value(20.0)) : f2364(add(X02_20035->v, Value((num(b_22684) * dX_20034))), Value(zb_22681), carX_19931, s2_19923, f3_19921, dz_19913)), add(bot_19934->v, Value(2.0))}; invoke(t34330, NM(186), SITE(22219), t34331, uint32_t(2)); }); });
(void)({ const Value t34332 = c2_19900->v; ({ const Value t34333[] = {(truthy(a2_22683) ? f2364(add(X02_20035->v, Value((num(a2_22683) * dX_20034))), Value(zb_22681), carX_19931, s2_19923, f3_19921, dz_19913) : Value((num(get(box10_19901, NM(7), SITE(22220))) - 20.0))), add(bot_19934->v, Value(2.0))}; invoke(t34332, NM(186), SITE(22221), t34333, uint32_t(2)); }); });
(void)({ const Value t34334 = c2_19900->v; invoke(t34334, NM(185), SITE(22222), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t34340 = c2_19900->v; ({ const Value t34339 = ({ const Value t34335[] = {(truthy(inTunnel_20017->v) ? ({ const Value t34336[] = {({ const Value t34337 = L3_19957->v; ({ const Value t34338[] = {f2378(TX(1845), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946)}; invoke(t34337, NM(297), SITE(22223), t34338, uint32_t(1)); }); }), G.BLACK7_1975, Value(0.66)}; call(G.mixc2_1897, undefined, t34336, uint32_t(3)); }) : ground5_19993->v)}; call(G.css2_1896, undefined, t34335, uint32_t(1)); }); set(t34340, NM(27), t34339, SITE(22224)); t34339; }); });
(void)({ const Value t34341 = c2_19900->v; invoke(t34341, NM(182), SITE(22225), nullptr, uint32_t(0)); });
if ((less(get(L3_19957->v, NM(783), SITE(22226)), Value(0.02), 1) && !truthy(inTunnel_20017->v))) {
{
(void)({ Value t34344 = c2_19900->v; ({ const Value t34343 = ({ double t34342 = (0.15 - (0.01 * num(white2_19951->v))); f2128(t34342, (0.13 - (0.05 * num(white2_19951->v))), c2_19900, box10_19901, right_19935, w_19905, sunX_19942, L3_19957); }); set(t34344, NM(27), t34343, SITE(22227)); t34343; }); });
(void)({ const Value t34345 = c2_19900->v; invoke(t34345, NM(182), SITE(22228), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34350 = ({ const Value t34349 = ({ Value t34347; t34347 = ({ const Value t34348 = get(land2_19918->v, NM(1418), SITE(22229)); if (t34348.none()) goto L34346; lengthOf(t34348, SITE(22230)); }); L34346: t34347; }); !truthy(t34349) ? t34349 : Value(!truthy(get(get(world_19902, NM(79), SITE(22231)), NM(996), SITE(22232)))); }); !truthy(t34350) ? t34350 : Value(!truthy(inTunnel_20017->v)); }))) {
{
(void)f2101(world_19902, P15_20038, V5_20039, M7_20037, dX_20034, sunX_19942, box10_19901, w_19905, FRONT3_20043, eye4_19929, f3_19921, bot_19934, yh_19933, dz_19913, X02_20035, PX_19936, PY_19937, ground5_19993, c2_19900, rock3_19994, carX_19931, s2_19923, H0_19930);
if (!truthy(seaNow_20025->v)) {
{
Value Y__22689 = ({ const Value t34352 = G.drawRoad_6729; Value t34351 = get(t34352, NM(1424), SITE(22233)); if (!truthy(t34351)) { t34351 = ({ const Value t34353[] = {Value(400.0)}; construct(global(NM(540), SITE(22235)), t34353, uint32_t(1)); }); set(t34352, NM(1424), t34351, SITE(22234)); } t34351; });
{ double i_22690 = 0.0;
for (; (i_22690 <= M7_20037); (i_22690 = (i_22690 + 1.0))) {
(void)({ double t34357 = i_22690; ({ const double t34356 = f2365(Value(({ Value t34355 = element(P15_20038, i_22690); (num(t34355) - num(element(V5_20039, i_22690))); })), FRONT3_20043, yh_19933, H0_19930, f3_19921, dz_19913); put(Y__22689, Value(t34357), Value(t34356)); t34356; }); });
} }
(void)({ Value t34359 = lengthOf(G.Z3_1965, SITE(22236)); Value t34360 = f2364(X02_20035->v, FRONT3_20043, carX_19931, s2_19923, f3_19921, dz_19913); f2153(t34359, Y__22689, t34360, (M7_20037 + 1.0), ({ double t34358 = (dX_20034 * num(f3_19921->v)); (t34358 / num(add(FRONT3_20043, dz_19913->v))); }), SP_20002, world_19902, land2_19918, PX_19936, PY_19937, box10_19901, right_19935, water5_20016, seaAt_20013, f3_19921, dz_19913, WX_19958, s2_19923, carX_19931, FRONT3_20043, c2_19900, tone3_20000, frost_19990, L3_19957, yh_19933, H0_19930, snowy7_19989, white2_19951, ground5_19993, RG_19914, airy2_19998, st4_19903, here3_19928); });
}
}
}
}
for (Walk t34361(tunnels_20046->v); t34361.next();) { Value t_22691 = t34361.now();
{
double a2_22692 = Jmax(0.0, std::ceil((((num(get(t_22691, NM(78), SITE(22237))) - 4.0) - num(X02_20035->v)) / dX_20034))); double b_22693 = Jmin(M7_20037, std::floor(((num(add(get(t_22691, NM(76), SITE(22238)), Value(4.0))) - num(X02_20035->v)) / dX_20034)));
if ((b_22693 <= a2_22692)) {
continue;
}
double zb_22694 = (Jmax(4.0, ({ double t34362 = (num(eye4_19929->v) * num(f3_19921->v)); (t34362 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v)); double Xa_22695 = num(add(X02_20035->v, Value((a2_22692 * dX_20034)))); double Xb_22696 = num(add(X02_20035->v, Value((b_22693 * dX_20034)))); Value dark5_22697 = ({ const Value t34363[] = {({ const Value t34364 = L3_19957->v; ({ const Value t34365[] = {f2378(TX(1845), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946)}; invoke(t34364, NM(297), SITE(22239), t34365, uint32_t(1)); }); }), G.BLACK7_1975, Value(0.66)}; call(G.mixc2_1897, undefined, t34363, uint32_t(3)); });
(void)({ const Value t34366 = c2_19900->v; invoke(t34366, NM(35), SITE(22240), nullptr, uint32_t(0)); });
(void)({ const Value t34367 = c2_19900->v; invoke(t34367, NM(180), SITE(22241), nullptr, uint32_t(0)); });
{ double i_22698 = a2_22692;
for (; (i_22698 <= b_22693); (i_22698 = (i_22698 + 1.0))) {
{
Value x_22699 = ({ Value t34369 = add(X02_20035->v, Value((i_22698 * dX_20034))); f2364(t34369, element(N__20041, i_22698), carX_19931, s2_19923, f3_19921, dz_19913); }); double y_22700 = ({ Value t34370 = add(element(P15_20038, i_22698), Value(0.02)); f2365(t34370, element(N__20041, i_22698), yh_19933, H0_19930, f3_19921, dz_19913); });
if ((i_22698 > a2_22692)) { (void)({ const Value t34371 = c2_19900->v; ({ const Value t34372[] = {x_22699, Value(y_22700)}; invoke(t34371, NM(186), SITE(22242), t34372, uint32_t(2)); }); });
 } else { (void)({ const Value t34373 = c2_19900->v; ({ const Value t34374[] = {x_22699, Value(y_22700)}; invoke(t34373, NM(187), SITE(22243), t34374, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34375 = c2_19900->v; ({ const Value t34376[] = {f2364(Value(Xb_22696), Value(zb_22694), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t34375, NM(186), SITE(22244), t34376, uint32_t(2)); }); });
(void)({ const Value t34377 = c2_19900->v; ({ const Value t34378[] = {f2364(Value(Xa_22695), Value(zb_22694), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t34377, NM(186), SITE(22245), t34378, uint32_t(2)); }); });
(void)({ const Value t34379 = c2_19900->v; invoke(t34379, NM(185), SITE(22246), nullptr, uint32_t(0)); });
(void)({ Value t34382 = c2_19900->v; ({ const Value t34381 = ({ const Value t34380[] = {dark5_22697}; call(G.css2_1896, undefined, t34380, uint32_t(1)); }); set(t34382, NM(27), t34381, SITE(22247)); t34381; }); });
(void)({ const Value t34383 = c2_19900->v; invoke(t34383, NM(182), SITE(22248), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_20017->v)) {
{
(void)({ Value t34386 = c2_19900->v; ({ const Value t34385 = ({ const Value t34384[] = {line9_19996->v, Value(0.5)}; call(G.css2_1896, undefined, t34384, uint32_t(2)); }); set(t34386, NM(179), t34385, SITE(22249)); t34385; }); });
(void)({ const double t34387 = 1.0; set(c2_19900->v, NM(183), Value(t34387), SITE(22250)); t34387; });
(void)({ const Value t34388 = c2_19900->v; invoke(t34388, NM(184), SITE(22251), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34389 = c2_19900->v; invoke(t34389, NM(317), SITE(22252), nullptr, uint32_t(0)); });
(void)({ const Value t34390 = c2_19900->v; invoke(t34390, NM(180), SITE(22253), nullptr, uint32_t(0)); });
{ double j_22701 = 0.0;
for (; (j_22701 < 4.0); (j_22701 = (j_22701 + 1.0))) {
for (Walk t34392(listed({Value(0.0), Value(1.0)})); t34392.next();) { Value back__22702 = t34392.now();
{ double i_22703 = 0.0;
for (; (i_22703 <= 24.0); (i_22703 = (i_22703 + 1.0))) {
{
double u_22704 = (truthy(back__22702) ? (24.0 - i_22703) : i_22703); Value X_22705 = add(s2_19923->v, Value(({ double t34395 = (num(({ Value t34394 = get(box10_19901, NM(7), SITE(22254)); add(t34394, Value(((num(w_19905->v) * u_22704) / 24.0))); })) - num(carX_19931->v)); (t34395 / (num(f3_19921->v) / 26.0)); }))); double y_22706 = ({ double t34402 = ({ double t34400 = ({ double t34398 = (f2365(({ const Value t34396 = world_19902; ({ const Value t34397[] = {s2_19923->v}; invoke(t34396, NM(42), SITE(22255), t34397, uint32_t(1)); }); }), Value(26.0), yh_19933, H0_19930, f3_19921, dz_19913) + 26.0); (t34398 + (j_22701 * 52.0)); }); (t34400 + (22.0 * num(({ const Value t34399[] = {get(world_19902, NM(137), SITE(22256)), Value((655.0 + j_22701)), Value((num(X_22705) / 60.0))}; call(G.noise_261, undefined, t34399, uint32_t(3)); })))); }); (t34402 + (truthy(back__22702) ? (9.0 + (7.0 * num(({ const Value t34401[] = {get(world_19902, NM(137), SITE(22257)), Value((659.0 + j_22701)), Value((num(X_22705) / 34.0))}; call(G.noise_261, undefined, t34401, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t34403 = c2_19900->v; const Value t34404 = element(t34403, (truthy(({ const double t34405 = i_22703; truthy(t34405) ? Value(t34405) : back__22702; })) ? TX(116) : TX(117))); ({ const Value t34406[] = {({ Value t34407 = get(box10_19901, NM(7), SITE(22258)); add(t34407, Value(((num(w_19905->v) * u_22704) / 24.0))); }), Value(y_22706)}; call(t34404, t34403, t34406, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t34411 = c2_19900->v; ({ const Value t34410 = ({ const Value t34408[] = {({ const Value t34409[] = {dark5_22697, pale2_19995->v, Value(0.1)}; call(G.mixc2_1897, undefined, t34409, uint32_t(3)); })}; call(G.css2_1896, undefined, t34408, uint32_t(1)); }); set(t34411, NM(27), t34410, SITE(22259)); t34410; }); });
(void)({ const Value t34412 = c2_19900->v; invoke(t34412, NM(182), SITE(22260), nullptr, uint32_t(0)); });
(void)({ const Value t34413 = c2_19900->v; invoke(t34413, NM(40), SITE(22261), nullptr, uint32_t(0)); });
if (truthy(get(t_22691, NM(77), SITE(22262)))) {
(void)({ const Value t34414 = get(world_19902, NM(79), SITE(22263)); ({ const Value t34415[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), t_22691}; invoke(t34414, NM(811), SITE(22264), t34415, uint32_t(2)); }); });
}
}
}
for (Walk t34416(bridges_20045); t34416.next();) { Value b_22707 = t34416.now();
{
double n3_22708 = Jmax(1.0, Jround((num(get(b_22707, NM(59), SITE(22265))) / 42.0))); Value a2_22709 = ({ const Value t34417[] = {({ const Value t34418[] = {line9_19996->v, get(L3_19957->v, NM(79), SITE(22266)), Value(0.35)}; call(G.mixc2_1897, undefined, t34418, uint32_t(3)); })}; call(G.css2_1896, undefined, t34417, uint32_t(1)); });
(void)({ const Value t34419 = a2_22709; set(c2_19900->v, NM(179), t34419, SITE(22267)); t34419; });
(void)({ Value t34426 = c2_19900->v; ({ const Value t34425 = ({ const Value t34420[] = {({ const Value t34421[] = {({ const Value t34422 = L3_19957->v; ({ const Value t34423[] = {({ const Value t34424[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_19957->v, NM(783), SITE(22268))}; call(G.mixc2_1897, undefined, t34424, uint32_t(3)); })}; invoke(t34422, NM(297), SITE(22269), t34423, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(22270)), Value(0.3)}; call(G.mixc2_1897, undefined, t34421, uint32_t(3)); })}; call(G.css2_1896, undefined, t34420, uint32_t(1)); }); set(t34426, NM(27), t34425, SITE(22271)); t34425; }); });
{ double i_22710 = 1.0;
for (; (i_22710 < n3_22708); (i_22710 = (i_22710 + 1.0))) {
{
Value X_22711 = ({ Value t34429 = get(b_22707, NM(78), SITE(22272)); add(t34429, Value((({ Value t34428 = get(b_22707, NM(59), SITE(22273)); (num(t34428) * i_22710); }) / n3_22708))); }); Value x_22712 = f2364(X_22711, Value(31.0), carX_19931, s2_19923, f3_19921, dz_19913); double W9_22713 = ({ double t34430 = (1.3 * num(f3_19921->v)); (t34430 / num(add(Value(31.0), dz_19913->v))); });
if ((less(x_22712, Value((num(get(box10_19901, NM(7), SITE(22274))) - 20.0)), 0) || less(x_22712, add(right_19935->v, Value(20.0)), 1))) {
continue;
}
double y_22714 = f2365(Value((num(({ const Value t34431 = world_19902; ({ const Value t34432[] = {X_22711}; invoke(t34431, NM(42), SITE(22275), t34432, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ const Value t34433 = c2_19900->v; invoke(t34433, NM(180), SITE(22276), nullptr, uint32_t(0)); });
(void)({ const Value t34434 = c2_19900->v; ({ const Value t34435[] = {Value((num(x_22712) - (W9_22713 / 2.0))), Value(y_22714), Value(W9_22713), Value(((num(bot_19934->v) - y_22714) + 4.0))}; invoke(t34434, NM(245), SITE(22277), t34435, uint32_t(4)); }); });
(void)({ const Value t34436 = c2_19900->v; invoke(t34436, NM(182), SITE(22278), nullptr, uint32_t(0)); });
(void)({ const double t34437 = 0.8; set(c2_19900->v, NM(183), Value(t34437), SITE(22279)); t34437; });
(void)({ const Value t34438 = c2_19900->v; invoke(t34438, NM(184), SITE(22280), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t34439(stations_20047->v); t34439.next();) { Value i_22715 = t34439.now();
if (truthy(get(i_22715, NM(151), SITE(22281)))) {
(void)({ const Value t34440 = (equal(get(i_22715, NM(57), SITE(22282)), TX(42)) ? G.restBack_6603 : G.shopBack_6595); ({ const Value t34441[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_22715}; call(t34440, undefined, t34441, uint32_t(2)); }); });
}
}
Value tar__20125 = ({ const Value t34442[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), X02_20035->v, X12_20036->v}; call(G.baseOf_1884, undefined, t34442, uint32_t(3)); });
(void)({ const Value t34443 = c2_19900->v; invoke(t34443, NM(180), SITE(22283), nullptr, uint32_t(0)); });
(void)f2448(A3_20040, undefined, M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2449(N__20041, undefined, M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)({ const Value t34444 = c2_19900->v; invoke(t34444, NM(185), SITE(22284), nullptr, uint32_t(0)); });
(void)({ Value t34447 = c2_19900->v; ({ const Value t34446 = ({ const Value t34445[] = {tar__20125}; call(G.css2_1896, undefined, t34445, uint32_t(1)); }); set(t34447, NM(27), t34446, SITE(22285)); t34446; }); });
(void)({ const Value t34448 = c2_19900->v; invoke(t34448, NM(182), SITE(22286), nullptr, uint32_t(0)); });
Value RR__20126 = made(SHAPE(391), {A3_20040, N__20041, P15_20038, Q__20042, Value(M7_20037), Value(dX_20034), X02_20035->v, X12_20036->v, asphalt_20120, rail3_20134, inTunnel_20017->v, DIRTY_20032, BLIND_20033});
{
Value tops2_22716 = ({ const Value t34449 = world_19902; ({ const Value t34450[] = {X02_20035->v, X12_20036->v}; invoke(t34449, NM(431), SITE(22287), t34450, uint32_t(2)); }); });
{ double i_22717 = 0.0;
for (; (i_22717 <= M7_20037); (i_22717 = (i_22717 + 1.0))) {
{
double X_22718 = num(add(X02_20035->v, Value((i_22717 * dX_20034))));
(void)({ double t34455 = i_22717; ({ const double t34454 = (truthy(({ const Value t34452 = tops2_22716; ({ const Value t34453[] = {Value(function(w2456, "", 1, {Value(X_22718)}, 2))}; invoke(t34452, NM(56), SITE(22288), t34453, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_20032, Value(t34455), Value(t34454)); t34454; }); });
(void)({ double t34459 = i_22717; ({ const double t34458 = (truthy(({ const Value t34456 = world_19902; ({ const Value t34457[] = {Value(X_22718)}; invoke(t34456, NM(430), SITE(22289), t34457, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_20033, Value(t34459), Value(t34458)); t34458; }); });
}
} }
}
(void)({ const Value t34460[] = {Value(function(w2457, "", 0, {RR__20126, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))}; call(G.plain_506, undefined, t34460, uint32_t(1)); });
(void)({ const Value t34461 = c2_19900->v; invoke(t34461, NM(180), SITE(22290), nullptr, uint32_t(0)); });
(void)f2448(A3_20040, undefined, M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2449(N__20041, undefined, M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)({ const Value t34462 = c2_19900->v; invoke(t34462, NM(185), SITE(22291), nullptr, uint32_t(0)); });
if ((less(get(L3_19957->v, NM(783), SITE(22292)), Value(0.02), 1) && !truthy(inTunnel_20017->v))) {
{
(void)({ Value t34464 = c2_19900->v; ({ const Value t34463 = f2128(0.17, 0.11, c2_19900, box10_19901, right_19935, w_19905, sunX_19942, L3_19957); set(t34464, NM(27), t34463, SITE(22293)); t34463; }); });
(void)({ const Value t34465 = c2_19900->v; invoke(t34465, NM(182), SITE(22294), nullptr, uint32_t(0)); });
}
}
double soiled_20127 = (1.0 - ((0.85 * num(({ const Value t34466 = DIRTY_20032; ({ const Value t34467[] = {Value(function(w2458, "", 2, {}, 2)), Value(0.0)}; invoke(t34466, NM(470), SITE(22295), t34467, uint32_t(2)); }); }))) / (M7_20037 + 1.0)));
if (less(get(here3_19928->v, NM(520), SITE(22296)), Value(0.05), 1)) {
{
{
Value g_22722 = ({ const Value t34468 = c2_19900->v; ({ const Value t34469[] = {get(box10_19901, NM(7), SITE(22297)), Value(0.0), right_19935->v, Value(0.0)}; invoke(t34468, NM(295), SITE(22298), t34469, uint32_t(4)); }); });
{ double i_22723 = 0.0;
for (; (i_22723 <= 4.0); (i_22723 = (i_22723 + 1.0))) {
(void)({ const Value t34471 = g_22722; ({ const Value t34472[] = {Value((i_22723 / 4.0)), ({ const Value t34473[] = {({ const Value t34474[] = {({ const Value t34475 = L3_19957->v; ({ const Value t34476[] = {Value((i_22723 / 4.0))}; invoke(t34475, NM(374), SITE(22299), t34476, uint32_t(1)); }); }), G.WHITE9_1972, Value(0.1)}; call(G.mixc2_1897, undefined, t34474, uint32_t(3)); }), Value(((0.28 * num(get(here3_19928->v, NM(520), SITE(22300)))) * soiled_20127))}; call(G.css2_1896, undefined, t34473, uint32_t(2)); })}; invoke(t34471, NM(45), SITE(22301), t34472, uint32_t(2)); }); });
} }
(void)({ const Value t34477 = g_22722; set(c2_19900->v, NM(27), t34477, SITE(22302)); t34477; });
}
(void)({ const Value t34478 = c2_19900->v; invoke(t34478, NM(182), SITE(22303), nullptr, uint32_t(0)); });
}
}
Value mark2_20128 = ({ const Value t34479[] = {get(L3_19957->v, NM(49), SITE(22304)), G.WHITE9_1972, Value((0.45 + (0.3 * num(get(L3_19957->v, NM(293), SITE(22305))))))}; call(G.mixc2_1897, undefined, t34479, uint32_t(3)); });
(void)({ const Value t34480[] = {Value(function(w2459, "", 0, {RR__20126, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))}; call(G.plain_506, undefined, t34480, uint32_t(1)); });
(void)({ Value t34482; t34482 = ({ const Value t34483 = get(world_19902, NM(79), SITE(22306)); const Value t34484 = get(t34483, NM(439), SITE(22307)); if (t34484.none()) goto L34481; ({ const Value t34485[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(392), {A3_20040, N__20041, Value(M7_20037), X02_20035->v, Value(dX_20034), P15_20038})}; call(t34484, t34483, t34485, uint32_t(2)); }); }); L34481: t34482; });
for (Walk t34486(bridges_20045); t34486.next();) { Value b_22724 = t34486.now();
{
Value a2_22725 = ({ const Value t34487[] = {Value(std::floor(((num(get(b_22724, NM(78), SITE(22308))) - num(X02_20035->v)) / dX_20034))), Value(0.0), Value(M7_20037)}; call(G.clamp4_256, undefined, t34487, uint32_t(3)); }); Value e_22726 = ({ const Value t34488[] = {Value(std::ceil(((num(get(b_22724, NM(76), SITE(22309))) - num(X02_20035->v)) / dX_20034))), Value(0.0), Value(M7_20037)}; call(G.clamp4_256, undefined, t34488, uint32_t(3)); });
(void)({ const Value t34489 = c2_19900->v; invoke(t34489, NM(180), SITE(22310), nullptr, uint32_t(0)); });
{ Value i_22727 = a2_22725;
for (; less(i_22727, e_22726, 2); (i_22727 = Value((num(i_22727) + 1.0)))) {
(void)({ const Value t34491 = c2_19900->v; ({ const Value t34492[] = {({ Value t34493 = add(X02_20035->v, Value((num(i_22727) * dX_20034))); f2364(t34493, element(N__20041, i_22727), carX_19931, s2_19923, f3_19921, dz_19913); }), Value(({ Value t34494 = element(P15_20038, i_22727); f2365(t34494, element(N__20041, i_22727), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t34491, NM(186), SITE(22311), t34492, uint32_t(2)); }); });
} }
{ Value i_22728 = e_22726;
for (; less(i_22728, a2_22725, 3); (i_22728 = Value((num(i_22728) - 1.0)))) {
(void)({ const Value t34496 = c2_19900->v; ({ const Value t34497[] = {({ Value t34498 = add(X02_20035->v, Value((num(i_22728) * dX_20034))); f2364(t34498, element(N__20041, i_22728), carX_19931, s2_19923, f3_19921, dz_19913); }), Value(({ double t34499 = (num(element(P15_20038, i_22728)) - 1.5); f2365(Value(t34499), element(N__20041, i_22728), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t34496, NM(186), SITE(22312), t34497, uint32_t(2)); }); });
} }
(void)({ const Value t34500 = c2_19900->v; invoke(t34500, NM(185), SITE(22313), nullptr, uint32_t(0)); });
(void)({ Value t34507 = c2_19900->v; ({ const Value t34506 = ({ const Value t34501[] = {({ const Value t34502[] = {({ const Value t34503 = L3_19957->v; ({ const Value t34504[] = {({ const Value t34505[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_19957->v, NM(783), SITE(22314))}; call(G.mixc2_1897, undefined, t34505, uint32_t(3)); })}; invoke(t34503, NM(297), SITE(22315), t34504, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(22316)), Value(0.25)}; call(G.mixc2_1897, undefined, t34502, uint32_t(3)); })}; call(G.css2_1896, undefined, t34501, uint32_t(1)); }); set(t34507, NM(27), t34506, SITE(22317)); t34506; }); });
(void)({ const Value t34508 = c2_19900->v; invoke(t34508, NM(182), SITE(22318), nullptr, uint32_t(0)); });
(void)({ Value t34511 = c2_19900->v; ({ const Value t34510 = ({ const Value t34509[] = {line9_19996->v, Value(0.8)}; call(G.css2_1896, undefined, t34509, uint32_t(2)); }); set(t34511, NM(179), t34510, SITE(22319)); t34510; }); });
(void)({ const double t34512 = 0.9; set(c2_19900->v, NM(183), Value(t34512), SITE(22320)); t34512; });
(void)({ const Value t34513 = c2_19900->v; invoke(t34513, NM(184), SITE(22321), nullptr, uint32_t(0)); });
(void)({ Value t34514 = get(b_22724, NM(78), SITE(22322)); f2286(t34514, get(b_22724, NM(76), SITE(22323)), FARS2_20030->v, Value(1.1), Value(1.0), undefined, X02_20035, X12_20036, f3_19921, dz_19913, c2_19900, along3_20118, PX_19936, PY_19937, world_19902, L3_19957, pale2_19995, smear_20001, carX_19931, s2_19923, yh_19933, H0_19930); });
}
}
(void)({ Value t34516; t34516 = ({ const Value t34517 = mo_19907->v; if (t34517.none()) goto L34515; ({ const Value t34518[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34517, NM(439), SITE(22324), t34518, uint32_t(1)); }); }); L34515: t34516; });
if (!truthy(inTunnel_20017->v)) {
(void)({ Value t34520; t34520 = ({ const Value t34521 = get(world_19902, NM(79), SITE(22325)); const Value t34522 = get(t34521, NM(1427), SITE(22326)); if (t34522.none()) goto L34519; ({ const Value t34523[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; call(t34522, t34521, t34523, uint32_t(1)); }); }); L34519: t34520; });
}
if (truthy(({ const bool t34524 = (less(white2_19951->v, Value(0.35), 1) && !truthy(inTunnel_20017->v)); !t34524 ? Value(t34524) : get(get(world_19902, NM(79), SITE(22327)), NM(1428), SITE(22328)); }))) {
(void)f2263(FARS2_20030, f3_19921, dz_19913, world_19902, white2_19951, near13_20044, blocked_20050, bridges_20045, stop2_20048, L3_19957, c2_19900, PX_19936, PY_19937, X02_20035, X12_20036, tunnels_20046, stations_20047, carX_19931, s2_19923, yh_19933, H0_19930);
}
if (truthy(({ const bool t34525 = !truthy(inTunnel_20017->v); !t34525 ? Value(t34525) : lengthOf(CASTS_19961->v, SITE(22329)); }))) {
{
(void)({ const Value t34526 = Value(function(w2460, "", 0, {Value(M7_20037), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), A3_20040, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), box10_19901, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2)); set(ROW6_19962->v, NM(13), t34526, SITE(22330)); t34526; });
(void)f2178(lengthOf(G.Z3_1965, SITE(22331)), Value(40.0), CASTS_19961, c2_19900, ROW6_19962, L3_19957, SUN2_19959, SOFT9_19960, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
}
(void)f2282(inTunnel_20017, land2_19918, X02_20035, X12_20036, along3_20118, c2_19900, PX_19936, PY_19937, world_19902, frost_19990, asphalt_20120, L3_19957, ground5_19993, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
for (Walk t34527(small11_20056); t34527.next();) { Value q2_22734 = t34527.now();
if (truthy(get(q2_22734, NM(1423), SITE(22332)))) {
(void)f2235(q2_22734, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
} else {
if (truthy(({ const bool t34530 = less(get(q2_22734, NM(139), SITE(22333)), Value(45.0), 1); !t34530 ? Value(t34530) : ({ const Value t34528 = get(land2_19918->v, NM(115), SITE(22334)); ({ const Value t34529[] = {get(q2_22734, NM(65), SITE(22335))}; invoke(t34528, NM(1429), SITE(22336), t34529, uint32_t(1)); }); }); }))) {
(void)f2279(q2_22734, world_19902, land2_19918, PX_19936, PY_19937, L3_19957, ground5_19993, c2_19900, frost_19990, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
}
}
}
(void)f2272(world_19902, land2_19918, X02_20035, X12_20036, rail3_20134, f3_19921, dz_19913, smear_20001, PX_19936, PY_19937, c2_19900, along3_20118, L3_19957, pale2_19995, carX_19931, s2_19923, yh_19933, H0_19930);
if (truthy(WX_19958->v)) {
(void)f2289(Value(function(w2461, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19958), 0), Q__20042, Value(M7_20037), edge5_20122, back5_20123, A3_20040, N__20041, P15_20038, Value(dX_20034), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), lane3_20026, asphalt_20120, Value(reinterpret_cast<uint64_t>(stop2_20048), 0), Value(reinterpret_cast<uint64_t>(blocked_20050), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), DIRTY_20032, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2)), inTunnel_20017, tunnels_20046, c2_19900, box10_19901, right_19935, bot_19934, X02_20035, X12_20036, PX_19936, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
hot3_20138->v = Value(function(w2463, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(highK_19968), 0)}, 2));
(void)f2305(Value(true), X02_20035, X12_20036, world_19902, blocked_20050, land2_19918, stop2_20048, near13_20044, f3_19921, dz_19913, PX_19936, PY_19937, hot3_20138, smear_20001, mo_19907, tunnels_20046, stations_20047, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, s2_19923, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007, carX_19931, highK_19968);
for (Walk t34531(near13_20044->v); t34531.next();) { Value i_22743 = t34531.now();
if ((equal(get(i_22743, NM(57), SITE(22337)), TX(61)) && !truthy(get(i_22743, NM(125), SITE(22338))))) {
(void)f2307(i_22743, near13_20044, X02_20035, X12_20036, f3_19921, dz_19913, smear_20001, PX_19936, PY_19937, world_19902, L3_19957, glare2_19974, c2_19900, thick_19976, line9_19996, mo_19907, carX_19931, s2_19923, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
}
for (Walk t34532(near13_20044->v); t34532.next();) { Value i_22744 = t34532.now();
(void)f2311(i_22744, hot3_20138->v, world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, L3_19957, c2_19900, near13_20044, board10_20142, st4_19903, PY_19937, line9_19996, pale2_19995, smear_20001, RG_19914, land2_19918, carX_19931, s2_19923, yh_19933, H0_19930, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
for (Walk t34533(({ double t34534 = (num(X02_20035->v) - 6.0); f739(world_19902, Value(t34534), add(X12_20036->v, Value(6.0))); })); t34533.next();) { Value i_22745 = t34533.now();
(void)f2311(i_22745, hot3_20138->v, world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, L3_19957, c2_19900, near13_20044, board10_20142, st4_19903, PY_19937, line9_19996, pale2_19995, smear_20001, RG_19914, land2_19918, carX_19931, s2_19923, yh_19933, H0_19930, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
for (Walk t34535(({ const Value t34536 = world_19902; ({ const Value t34537[] = {Value((num(X02_20035->v) - 30.0)), add(X12_20036->v, Value(440.0))}; invoke(t34536, NM(432), SITE(22339), t34537, uint32_t(2)); }); })); t34535.next();) { Value e_22746 = t34535.now();
if (less(get(e_22746, NM(145), SITE(22340)), Value(0.0), 1)) {
(void)({ Value t34538 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2040(t34538, e_22746, board10_20142->v, laneTxt_20143, f2410(get(e_22746, NM(78), SITE(22341)), world_19902, land2_19918)); });
}
}
(void)({ const Value t34539 = get(world_19902, NM(1430), SITE(22342)); ({ const Value t34540[] = {made(SHAPE(393), {Value((less(get(get(land2_19918->v, NM(748), SITE(22343)), NM(581), SITE(22344)), Value(0.5), 1) && less(get(get(land2_19918->v, NM(748), SITE(22345)), NM(1432), SITE(22346)), Value(2.0), 0))), own9_19908->v, vel_19909->v, time_19915->v, len2_19919->v, get(L3_19957->v, NM(224), SITE(22347)), here3_19928->v, doy_19946->v, get(get(land2_19918->v, NM(748), SITE(22348)), NM(204), SITE(22349)), get(land2_19918->v, NM(1371), SITE(22350))})}; invoke(t34539, NM(424), SITE(22351), t34540, uint32_t(1)); }); });
Value fuel2_20147 = get(st4_19903, NM(468), SITE(22352)); T5_20148->v = ({ const Value t34541 = get(land2_19918->v, NM(748), SITE(22353)); ({ const Value t34542[] = {made(SHAPE(394), {get(st4_19903, NM(57), SITE(22354)), own9_19908->v, vel_19909->v, time_19915->v, get(L3_19957->v, NM(224), SITE(22355)), ({ const Value t34543 = get(st4_19903, NM(748), SITE(22356)); !t34543.none() ? t34543 : Value(1.0); }), get(st4_19903, NM(449), SITE(22357)), made(SHAPE(395), {G.ART_971}), Value(less(off3_19911, Value(0.4), 1)), get(st4_19903, NM(1327), SITE(22358)), off3_19911, ({ const Value t34544 = get(st4_19903, NM(288), SITE(22359)); !truthy(t34544) ? t34544 : made(SHAPE(396), {lampK_19967->v, highK_19968->v}); }), get(st4_19903, NM(1434), SITE(22360)), len2_19919->v, get(st4_19903, NM(153), SITE(22361)), get(st4_19903, NM(1435), SITE(22362)), made(SHAPE(397), {white2_19951->v, Value((less(doy_19946->v, Value(332.0), 1) && less(doy_19946->v, Value(359.0), 0)))}), get(st4_19903, NM(681), SITE(22363)), get(st4_19903, NM(1436), SITE(22364)), get(st4_19903, NM(363), SITE(22365))})}; invoke(t34541, NM(424), SITE(22366), t34542, uint32_t(1)); }); }); out10_20149->v = get(T5_20148->v, NM(581), SITE(22367)); zMe_20150->v = Value((num(({ Value t34550 = G.D5_1964; add(t34550, Value(({ Value t34549 = ({ const Value t34545[] = {({ const Value t34546 = world_19902; ({ const Value t34547[] = {own9_19908->v}; invoke(t34546, NM(147), SITE(22368), t34547, uint32_t(1)); }); }), out10_20149->v}; call(G.oursAt_273, undefined, t34545, uint32_t(2)); }); (num(t34549) * (1.0 - num(({ const Value t34548[] = {off3_19911, Value(0.5), Value(7.0)}; call(G.ease_259, undefined, t34548, uint32_t(3)); })))); }))); })) - num(off3_19911))); me_20151->v = Value((num(f3_19921->v) / num(add(zMe_20150->v, dz_19913->v)))); Value laneZ3_20152 = Value(function(w2466, "laneZ3", 1, {world_19902}, 2));
Value stage2_20161 = ({ const Value t34551 = get(T5_20148->v, NM(204), SITE(22369)); ({ const Value t34552[] = {Value(function(w2467, "", 1, {laneZ3_20152, Value(reinterpret_cast<uint64_t>(ride6_20155), 0), world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(bore2_19964), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 2))}; invoke(t34551, NM(16), SITE(22370), t34552, uint32_t(1)); }); });
(void)({ const Value t34553 = stage2_20161; ({ const Value t34554[] = {listed({Value((num(zMe_20150->v) - 0.01)), self2_20168})}; invoke(t34553, NM(2), SITE(22371), t34554, uint32_t(1)); }); });
{
Value i_22749 = ({ Value t34556; t34556 = ({ const Value t34557 = fuel2_20147; if (t34557.none()) goto L34555; get(t34557, NM(552), SITE(22372)); }); L34555: t34556; }); Value at15_22750 = (truthy(({ const Value t34558 = i_22749; !truthy(t34558) ? t34558 : Value((std::fabs((num(get(i_22749, NM(78), SITE(22373))) - num(own9_19908->v))) < 300.0)); })) ? i_22749 : null); bool here_2_22751 = ((!!truthy(at15_22750) && less(v_19910->v, Value(0.3), 0)) && less(off3_19911, Value(9.0), 1)); Value id_22753 = get(get(world_19902, NM(79), SITE(22374)), NM(50), SITE(22375));
(void)({ const Value t34559 = get(land2_19918->v, NM(1439), SITE(22376)); ({ const Value t34560[] = {made(SHAPE(398), {own9_19908->v, vel_19909->v, get(st4_19903, NM(767), SITE(22377)), time_19915->v, fuel2_20147, len2_19919->v, off3_19911, Value(here_2_22751), made(SHAPE(397), {white2_19951->v, Value((less(doy_19946->v, Value(332.0), 1) && less(doy_19946->v, Value(359.0), 0)))})})}; invoke(t34559, NM(424), SITE(22378), t34560, uint32_t(1)); }); });
(void)({ const Value t34561 = get(land2_19918->v, NM(1015), SITE(22379)); ({ const Value t34562[] = {made(SHAPE(399), {Value((num(s2_19923->v) - num(({ const Value t34566 = ({ Value t34564; t34564 = ({ const Value t34565 = at15_22750; if (t34565.none()) goto L34563; get(t34565, NM(78), SITE(22380)); }); L34563: t34564; }); truthy(t34566) ? t34566 : Value(0.0); })))), dz_19913->v, time_19915->v, v_19910->v, Value(here_2_22751), listed({Value(f2469(get(box10_19901, NM(7), SITE(22381)), s2_19923, carX_19931, dz_19913, f3_19921, at15_22750)), Value(f2469(right_19935->v, s2_19923, carX_19931, dz_19913, f3_19921, at15_22750))}), ({ const Value t34576 = at15_22750; !truthy(t34576) ? t34576 : (({ Value t34575 = ({ Value t34573; t34573 = ({ const Value t34574 = get(land2_19918->v, NM(975), SITE(22390)); if (t34574.none()) goto L34572; get(t34574, NM(78), SITE(22391)); }); L34572: t34573; }); equal(t34575, get(at15_22750, NM(78), SITE(22392))); }) ? get(land2_19918->v, NM(975), SITE(22382)) : ({ const Value t34571 = made(SHAPE(400), {get(at15_22750, NM(78), SITE(22383)), (equal(get(at15_22750, NM(57), SITE(22384)), TX(42)) ? TX(42) : TX(41)), get(at15_22750, NM(137), SITE(22385)), (equal(get(at15_22750, NM(57), SITE(22387)), TX(42)) ? get(G.WC_1448, NM(1005), SITE(22386)) : ({ const Value t34567[] = {world_19902, at15_22750}; call(G.doorOf_1435, undefined, t34567, uint32_t(2)); })), (equal(get(at15_22750, NM(57), SITE(22388)), TX(42)) ? null : ({ const Value t34568[] = {world_19902, at15_22750}; call(G.roomOf_1429, undefined, t34568, uint32_t(2)); })), ({ const Value t34569[] = {id_22753, at15_22750}; call(G.roofTop_1434, undefined, t34569, uint32_t(2)); }), ({ const Value t34570[] = {id_22753, at15_22750}; call(G.reachOf_656, undefined, t34570, uint32_t(2)); })}); set(land2_19918->v, NM(975), t34571, SITE(22389)); t34571; })); }), (truthy(({ const Value t34577 = at15_22750; !truthy(t34577) ? t34577 : Value(less(off3_19911, Value(8.0), 1)); })) ? made(SHAPE(401), {Value((num(own9_19908->v) - num(get(at15_22750, NM(78), SITE(22393))))), zMe_20150->v, len2_19919->v}) : null), made(SHAPE(402), {id_22753, Value((!!truthy(at15_22750) && !!truthy(({ Value t34579; t34579 = ({ const Value t34580 = get(world_19902, NM(79), SITE(22394)); const Value t34581 = get(t34580, NM(385), SITE(22395)); if (t34581.none()) goto L34578; ({ const Value t34582[] = {world_19902, get(at15_22750, NM(78), SITE(22396))}; call(t34581, t34580, t34582, uint32_t(2)); }); }); L34578: t34579; })))), (truthy(({ const Value t34586 = ({ const Value t34583 = get(get(world_19902, NM(79), SITE(22398)), NM(385), SITE(22399)); !truthy(t34583) ? t34583 : at15_22750; }); !truthy(t34586) ? t34586 : ({ const Value t34584 = get(world_19902, NM(79), SITE(22400)); ({ const Value t34585[] = {world_19902, get(at15_22750, NM(78), SITE(22401))}; invoke(t34584, NM(385), SITE(22402), t34585, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_19928->v, NM(135), SITE(22397))), (less(get(here3_19928->v, NM(273), SITE(22404)), Value(0.1), 1) ? Value(0.0) : get(here3_19928->v, NM(134), SITE(22403))), Value((less(get(here3_19928->v, NM(273), SITE(22405)), Value(0.15), 1) ? 1.0 : 0.0)), white2_19951->v, get(L3_19957->v, NM(224), SITE(22406)), Value(Jmod(num(get(st4_19903, NM(153), SITE(22407))), 24.0)), ({ const Value t34591 = ({ const Value t34590 = ({ Value t34588; t34588 = ({ const Value t34589 = get(here3_19928->v, NM(302), SITE(22408)); if (t34589.none()) goto L34587; get(t34589, NM(1045), SITE(22409)); }); L34587: t34588; }); !t34590.none() ? t34590 : get(here3_19928->v, NM(302), SITE(22410)); }); !t34591.none() ? t34591 : Value(3.0); }), ({ const Value t34592 = get(here3_19928->v, NM(1201), SITE(22411)); truthy(t34592) ? t34592 : Value(0.0); }), doy_19946->v, ({ const Value t34593 = get(st4_19903, NM(1088), SITE(22412)); truthy(t34593) ? t34593 : Value(0.0); }), Value(!!truthy(get(st4_19903, NM(939), SITE(22413)))), get(L3_19957->v, NM(292), SITE(22414))})})}; invoke(t34561, NM(424), SITE(22415), t34562, uint32_t(1)); }); });
}
for (Walk t34594(stations_20047->v); t34594.next();) { Value i_22755 = t34594.now();
if (truthy(get(i_22755, NM(151), SITE(22416)))) {
{
Value q2_22756 = (truthy(({ const Value t34597 = ({ const Value t34595 = fuel2_20147; !truthy(t34595) ? t34595 : get(fuel2_20147, NM(552), SITE(22417)); }); !truthy(t34597) ? t34597 : Value((std::fabs(({ Value t34596 = get(get(fuel2_20147, NM(552), SITE(22418)), NM(78), SITE(22419)); (num(t34596) - num(get(i_22755, NM(78), SITE(22420)))); })) < 1.0)); })) ? fuel2_20147 : null);
(void)({ const Value t34598 = stage2_20161; ({ Arr* t34599 = array(3); spread(t34599, (equal(get(i_22755, NM(57), SITE(22426)), TX(42)) ? f1108(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_22755) : ({ Value t34604 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f1081(t34604, i_22755, q2_22756, (({ Value t34603 = ({ Value t34601; t34601 = ({ const Value t34602 = get(get(land2_19918->v, NM(1015), SITE(22422)), NM(1071), SITE(22423)); if (t34602.none()) goto L34600; get(t34602, NM(78), SITE(22424)); }); L34600: t34601; }); equal(t34603, get(i_22755, NM(78), SITE(22425))); }) ? get(land2_19918->v, NM(1015), SITE(22421)) : null)); }))); spread(t34599, ({ const Value t34605 = get(land2_19918->v, NM(1439), SITE(22427)); ({ const Value t34606[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_22755}; invoke(t34605, NM(1398), SITE(22428), t34606, uint32_t(2)); }); })); spread(t34599, (({ Value t34612 = ({ Value t34610; t34610 = ({ const Value t34611 = get(get(land2_19918->v, NM(1015), SITE(22431)), NM(1071), SITE(22432)); if (t34611.none()) goto L34609; get(t34611, NM(78), SITE(22433)); }); L34609: t34610; }); equal(t34612, get(i_22755, NM(78), SITE(22434))); }) ? ({ const Value t34607 = get(land2_19918->v, NM(1015), SITE(22429)); ({ const Value t34608[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34607, NM(1398), SITE(22430), t34608, uint32_t(1)); }); }) : Value(array()))); const Value t34599r = invoke(t34598, NM(2), SITE(22435), t34599->a, uint32_t(t34599->n)); keep(t34599); t34599r; }); });
if (truthy(q2_22756)) {
{
Value p_22757 = f1094(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_22755, q2_22756, own9_19908->v, len2_19919->v, undefined);
if (truthy(p_22757)) {
(void)({ const Value t34613 = stage2_20161; ({ const Value t34614[] = {p_22757}; invoke(t34613, NM(2), SITE(22436), t34614, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t34615(near13_20044->v); t34615.next();) { Value g_22758 = t34615.now();
if (((equal(get(g_22758, NM(57), SITE(22437)), TX(49)) && less(get(g_22758, NM(78), SITE(22438)), X12_20036->v, 0)) && less(get(g_22758, NM(76), SITE(22439)), X02_20035->v, 1))) {
(void)({ const Value t34616 = stage2_20161; ({ const Value t34617[] = {listed({Value(27.4), Value(function(w2470, "", 0, {world_19902, g_22758, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))})}; invoke(t34616, NM(2), SITE(22440), t34617, uint32_t(1)); }); });
}
}
(void)({ const Value t34618 = stage2_20161; ({ Arr* t34619 = array(2); spread(t34619, ({ const Value t34620 = get(world_19902, NM(1430), SITE(22441)); ({ const Value t34621[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34620, NM(1398), SITE(22442), t34621, uint32_t(1)); }); })); spread(t34619, f42(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007))); const Value t34619r = invoke(t34618, NM(2), SITE(22443), t34619->a, uint32_t(t34619->n)); keep(t34619); t34619r; }); });
if (truthy(get(get(world_19902, NM(79), SITE(22444)), NM(1398), SITE(22445)))) {
(void)({ const Value t34622 = stage2_20161; ({ Arr* t34623 = array(1); spread(t34623, ({ const Value t34624 = get(world_19902, NM(79), SITE(22446)); ({ const Value t34625[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34624, NM(1398), SITE(22447), t34625, uint32_t(1)); }); })); const Value t34623r = invoke(t34622, NM(2), SITE(22448), t34623->a, uint32_t(t34623->n)); keep(t34623); t34623r; }); });
}
if (truthy(WX_19958->v)) {
(void)({ const Value t34626 = stage2_20161; ({ Arr* t34627 = array(1); spread(t34627, ({ const Value t34628 = WX_19958->v; ({ const Value t34629[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(403), {get(T5_20148->v, NM(204), SITE(22449)), laneZ3_20152, f2364(own9_19908->v, zMe_20150->v, carX_19931, s2_19923, f3_19921, dz_19913), me_20151->v, zMe_20150->v, len2_19919->v, lamps3_19970->v})}; invoke(t34628, NM(1398), SITE(22450), t34629, uint32_t(2)); }); })); const Value t34627r = invoke(t34626, NM(2), SITE(22451), t34627->a, uint32_t(t34627->n)); keep(t34627); t34627r; }); });
}
(void)({ const Value t34630 = stage2_20161; ({ Arr* t34631 = array(1); spread(t34631, f2035(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), time_19915->v)); const Value t34631r = invoke(t34630, NM(2), SITE(22452), t34631->a, uint32_t(t34631->n)); keep(t34631); t34631r; }); });
{
Value d_22759 = ({ const Value t34632[] = {world_19902}; call(G.dustOf_1871, undefined, t34632, uint32_t(1)); });
(void)({ const Value t34633 = d_22759; ({ const Value t34634[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), T5_20148->v, made(SHAPE(404), {own9_19908->v, vel_19909->v, zMe_20150->v, len2_19919->v, Value(less(off3_19911, Value(0.4), 1)), white2_19951->v, ({ const Value t34635 = get(st4_19903, NM(147), SITE(22453)); truthy(t34635) ? t34635 : Value(0.0); })})}; invoke(t34633, NM(424), SITE(22454), t34634, uint32_t(3)); }); });
(void)({ const Value t34636 = stage2_20161; ({ Arr* t34637 = array(1); spread(t34637, ({ const Value t34638 = d_22759; ({ const Value t34639[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34638, NM(1398), SITE(22455), t34639, uint32_t(1)); }); })); const Value t34637r = invoke(t34636, NM(2), SITE(22456), t34637->a, uint32_t(t34637->n)); keep(t34637); t34637r; }); });
}
(void)({ const Value t34640 = stage2_20161; ({ const Value t34641[] = {Value(function(w2471, "", 2, {}, 2))}; invoke(t34640, NM(68), SITE(22457), t34641, uint32_t(1)); }); });
carY_20162->v = Value(f2365(get(here3_19928->v, NM(42), SITE(22458)), zMe_20150->v, yh_19933, H0_19930, f3_19921, dz_19913)); myX_20163->v = f2364(own9_19908->v, zMe_20150->v, carX_19931, s2_19923, f3_19921, dz_19913); pitch_20164->v = Value(std::atan((({ Value t34646 = ({ const Value t34642 = world_19902; ({ const Value t34643[] = {add(own9_19908->v, Value(1.3))}; invoke(t34642, NM(42), SITE(22459), t34643, uint32_t(1)); }); }); (num(t34646) - num(({ const Value t34644 = world_19902; ({ const Value t34645[] = {Value((num(own9_19908->v) - 1.3))}; invoke(t34644, NM(42), SITE(22460), t34645, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_19902, own9_19908->v);
Value tones_20165 = Value(object()); double kin4_20166 = f25(world_19902, own9_19908->v); mine5_20167->v = made(SHAPE(405), {Value(function(w2472, "tone", 1, {Value(kin4_20166), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), tones_20165, Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)), f2325(own9_19908->v, myX_20163->v, off3_19911, world_19902, L3_19957, facing_19944, sunX_19942, w_19905, near13_20044), ({ const Value t34647[] = {({ const Value t34648[] = {({ const Value t34649[] = {({ const Value t34650[] = {get(G.C_30, NM(39), SITE(22461))}; call(G.hex3_1895, undefined, t34650, uint32_t(1)); }), get(L3_19957->v, NM(262), SITE(22462)), Value((0.38 * num(get(L3_19957->v, NM(227), SITE(22463)))))}; call(G.mixc2_1897, undefined, t34649, uint32_t(3)); }), ({ const Value t34651[] = {get(L3_19957->v, NM(79), SITE(22464)), G.BLACK7_1975, Value(0.2)}; call(G.mixc2_1897, undefined, t34651, uint32_t(3)); }), Value((0.6 * num(get(L3_19957->v, NM(224), SITE(22465)))))}; call(G.mixc2_1897, undefined, t34648, uint32_t(3)); })}; call(G.hexOf2_1958, undefined, t34647, uint32_t(1)); })});
if (truthy(get(st4_19903, NM(1443), SITE(22466)))) {
(void)({ const Value t34652 = st4_19903; ({ const Value t34653[] = {c2_19900->v, Value(function(w2473, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2)), Value(function(w2474, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_20167), 0)}, 2)), right_19935->v}; invoke(t34652, NM(1443), SITE(22467), t34653, uint32_t(4)); }); });
}
for (Walk t34654(stage2_20161); t34654.next();) { Value p_22766 = t34654.now();
(void)({ const Value t34655 = p_22766; const Value t34656 = element(t34655, Value(1.0)); call(t34656, t34655, nullptr, uint32_t(0)); });
}
for (Walk t34657(get(T5_20148->v, NM(204), SITE(22468))); t34657.next();) { Value o_22767 = t34657.now();
if (truthy(({ const Value t34661 = ({ const Value t34660 = ({ const Value t34659 = ({ const bool t34658 = less(get(o_22767, NM(145), SITE(22469)), Value(0.0), 0); !t34658 ? Value(t34658) : get(o_22767, NM(672), SITE(22470)); }); !truthy(t34659) ? t34659 : get(o_22767, NM(1444), SITE(22471)); }); !truthy(t34660) ? t34660 : Value(less(get(o_22767, NM(78), SITE(22472)), own9_19908->v, 1)); }); !truthy(t34661) ? t34661 : Value((Jmod((num(time_19915->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_22768 = f2466(o_22767, world_19902); Value x_22769 = f2364(get(o_22767, NM(78), SITE(22473)), z_22768, carX_19931, s2_19923, f3_19921, dz_19913); double d_22770 = (num(get(o_22767, NM(78), SITE(22474))) - num(own9_19908->v));
if ((less(x_22769, Value((num(right_19935->v) - 6.0)), 0) || (d_22770 > 240.0))) {
continue;
}
(void)({ Value t34667 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); double t34668 = (num(right_19935->v) - 3.0); double t34669 = (f2365(({ const Value t34662 = world_19902; ({ const Value t34663[] = {get(o_22767, NM(78), SITE(22475))}; invoke(t34662, NM(42), SITE(22476), t34663, uint32_t(1)); }); }), z_22768, yh_19933, H0_19930, f3_19921, dz_19913) - 6.0); double t34670 = (34.0 - (10.0 * num(({ const Value t34664[] = {Value((d_22770 / 240.0))}; call(G.clamp4_256, undefined, t34664, uint32_t(1)); })))); Value t34671 = G.LAMP4_1974; f2072(t34667, Value(t34668), t34669, t34670, t34671, ({ double t34666 = (0.75 - (0.4 * num(({ const Value t34665[] = {Value((d_22770 / 240.0))}; call(G.clamp4_256, undefined, t34665, uint32_t(1)); })))); (t34666 * (0.55 + (0.45 * num(get(L3_19957->v, NM(224), SITE(22477)))))); })); });
}
}
}
if (!truthy(inTunnel_20017->v)) {
{
Value l_22771 = Value(array());
{ Value X_22772 = X02_20035->v;
for (; less(lengthOf(l_22771, SITE(22478)), Value(4.0), 0); ) {
{
Value q2_22773 = ({ const Value t34673 = world_19902; ({ const Value t34674[] = {X_22772}; invoke(t34673, NM(118), SITE(22479), t34674, uint32_t(1)); }); });
(void)({ const Value t34675 = l_22771; ({ const Value t34676[] = {q2_22773}; invoke(t34675, NM(2), SITE(22480), t34676, uint32_t(1)); }); });
if ((less(get(q2_22773, NM(76), SITE(22481)), X12_20036->v, 3) || ({ Value t34677 = get(q2_22773, NM(76), SITE(22482)); less(t34677, X_22772, 2); }))) {
break;
}
(void)(X_22772 = add(get(q2_22773, NM(76), SITE(22483)), Value(0.01)));
}
} }
if (less(lengthOf(l_22771, SITE(22484)), Value(2.0), 0)) {
(void)f2347(get(({ const Value t34678 = world_19902; ({ const Value t34679[] = {s2_19923->v, Value(12.0)}; invoke(t34678, NM(54), SITE(22485), t34679, uint32_t(2)); }); }), NM(404), SITE(22486)), world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, near13_20044, smear_20001, RG_19914, stop2_20048, s2_19923, off3_19911, bare6_19948, frost_19990, L3_19957, dry6_19991, now4_19982, ground5_19993, carX_19931, box10_19901, dz_19913, f3_19921, right_19935, bot_19934, yh_19933, PY_19937, c2_19900, PX_19936, N__20041, edge5_20122, back5_20123, P15_20038, line9_19996, eye4_19929, WX_19958, pale2_19995, white2_19951, autumn2_19947, rock3_19994, LEAFS2_19985, stations_20047, doy_19946, here3_19928, snowy7_19989, H0_19930, tone3_20000, airy2_19998, st4_19903, rested_20105, X12_20036, glare2_19974, land2_19918, sunEl_19940, rests_19904, SOFT9_19960, herd_20115, time_19915, dust2_20116, veh_20157, turn6_19917, blinkOn_20117, folk3_20111, looks_20110, v_19910, stroll2_20112, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, vel_19909, k_19920, here__19955, sky2_19939, lamps3_19970, lampK_19967, thick_19976, win3_19979, hour_19975, dew_20003, snow2_19949, ra_19952, rb_19953, rt_19954, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, ride6_20155, lives_20107, animal_20113, headlamp_20159, clearOf_20051, kit__20007, note2_20005, gone__19916, mo_19907, need3_19965, facing_19944, w_19905);
} else {
for (Walk t34680(l_22771); t34680.next();) { Value q2_22774 = t34680.now();
{
double zb_22775 = (Jmax(3.0, ({ double t34681 = (4.6 * num(f3_19921->v)); (t34681 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v)); Value zt_22776 = add(f2409(s2_19923->v, world_19902), Value(1.0)); Value a2_22778 = (equal(q2_22774, element(l_22771, 0.0)) ? Value((num(X02_20035->v) - 99.0)) : get(q2_22774, NM(129), SITE(22487))); Value b_22779 = (equal(q2_22774, element(l_22771, (num(lengthOf(l_22771, SITE(22489))) - 1.0))) ? add(X12_20036->v, Value(99.0)) : get(q2_22774, NM(76), SITE(22488)));
if (((({ Value t34682 = f2475(b_22779, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913); less(t34682, get(box10_19901, NM(7), SITE(22490)), 2); }) && ({ Value t34683 = f2475(b_22779, Value(zb_22775), PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913); less(t34683, get(box10_19901, NM(7), SITE(22491)), 2); })) || (less(f2475(a2_22778, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), right_19935->v, 3) && less(f2475(a2_22778, Value(zb_22775), PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), right_19935->v, 3)))) {
continue;
}
(void)({ const Value t34684 = c2_19900->v; invoke(t34684, NM(35), SITE(22492), nullptr, uint32_t(0)); });
(void)({ const Value t34685 = c2_19900->v; invoke(t34685, NM(180), SITE(22493), nullptr, uint32_t(0)); });
(void)({ const Value t34686 = c2_19900->v; ({ const Value t34687[] = {f2475(a2_22778, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), get(box10_19901, NM(8), SITE(22494))}; invoke(t34686, NM(187), SITE(22495), t34687, uint32_t(2)); }); });
(void)({ const Value t34688 = c2_19900->v; ({ const Value t34689[] = {f2475(b_22779, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), get(box10_19901, NM(8), SITE(22496))}; invoke(t34688, NM(186), SITE(22497), t34689, uint32_t(2)); }); });
(void)({ const Value t34690 = c2_19900->v; ({ const Value t34691[] = {f2475(b_22779, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(({ const Value t34692 = world_19902; ({ const Value t34693[] = {s2_19923->v}; invoke(t34692, NM(42), SITE(22498), t34693, uint32_t(1)); }); }), zt_22776, yh_19933, H0_19930, f3_19921, dz_19913) - 14.0))}; invoke(t34690, NM(186), SITE(22499), t34691, uint32_t(2)); }); });
(void)({ const Value t34694 = c2_19900->v; ({ const Value t34695[] = {f2475(b_22779, Value(zb_22775), PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t34694, NM(186), SITE(22500), t34695, uint32_t(2)); }); });
(void)({ const Value t34696 = c2_19900->v; ({ const Value t34697[] = {f2475(a2_22778, Value(zb_22775), PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t34696, NM(186), SITE(22501), t34697, uint32_t(2)); }); });
(void)({ const Value t34698 = c2_19900->v; ({ const Value t34699[] = {f2475(a2_22778, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(({ const Value t34700 = world_19902; ({ const Value t34701[] = {s2_19923->v}; invoke(t34700, NM(42), SITE(22502), t34701, uint32_t(1)); }); }), zt_22776, yh_19933, H0_19930, f3_19921, dz_19913) - 14.0))}; invoke(t34698, NM(186), SITE(22503), t34699, uint32_t(2)); }); });
(void)({ const Value t34702 = c2_19900->v; invoke(t34702, NM(185), SITE(22504), nullptr, uint32_t(0)); });
(void)({ const Value t34703 = c2_19900->v; invoke(t34703, NM(317), SITE(22505), nullptr, uint32_t(0)); });
(void)f2347(get(q2_22774, NM(120), SITE(22506)), world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, near13_20044, smear_20001, RG_19914, stop2_20048, s2_19923, off3_19911, bare6_19948, frost_19990, L3_19957, dry6_19991, now4_19982, ground5_19993, carX_19931, box10_19901, dz_19913, f3_19921, right_19935, bot_19934, yh_19933, PY_19937, c2_19900, PX_19936, N__20041, edge5_20122, back5_20123, P15_20038, line9_19996, eye4_19929, WX_19958, pale2_19995, white2_19951, autumn2_19947, rock3_19994, LEAFS2_19985, stations_20047, doy_19946, here3_19928, snowy7_19989, H0_19930, tone3_20000, airy2_19998, st4_19903, rested_20105, X12_20036, glare2_19974, land2_19918, sunEl_19940, rests_19904, SOFT9_19960, herd_20115, time_19915, dust2_20116, veh_20157, turn6_19917, blinkOn_20117, folk3_20111, looks_20110, v_19910, stroll2_20112, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, vel_19909, k_19920, here__19955, sky2_19939, lamps3_19970, lampK_19967, thick_19976, win3_19979, hour_19975, dew_20003, snow2_19949, ra_19952, rb_19953, rt_19954, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, ride6_20155, lives_20107, animal_20113, headlamp_20159, clearOf_20051, kit__20007, note2_20005, gone__19916, mo_19907, need3_19965, facing_19944, w_19905);
(void)({ const Value t34704 = c2_19900->v; invoke(t34704, NM(40), SITE(22507), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2305(Value(false), X02_20035, X12_20036, world_19902, blocked_20050, land2_19918, stop2_20048, near13_20044, f3_19921, dz_19913, PX_19936, PY_19937, hot3_20138, smear_20001, mo_19907, tunnels_20046, stations_20047, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, s2_19923, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007, carX_19931, highK_19968);
if (truthy(mo_19907->v)) {
{
(void)({ const Value t34705 = mo_19907->v; ({ const Value t34706[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34705, NM(218), SITE(22508), t34706, uint32_t(1)); }); });
(void)({ const Value t34707 = mo_19907->v; ({ const Value t34708[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34707, NM(788), SITE(22509), t34708, uint32_t(1)); }); });
}
}
Value pools5_20171 = Value(array());
if (less(glare2_19974->v, Value(0.015), 1)) {
{
double far_2_22827 = ({ double t34709 = (1.0 - (0.75 * num(get(L3_19957->v, NM(1184), SITE(22510))))); (t34709 * (1.0 - (0.5 * num(white2_19951->v)))); });
if (truthy(lamps3_19970->v)) {
(void)({ Value t34713 = add(own9_19908->v, Value((num(len2_19919->v) * 0.47))); double t34714 = (((({ double t34711 = (less(off3_19911, Value(2.0), 1) ? 0.4 : 1.0); (t34711 * num(({ const Value t34710[] = {Value(4.4), Value(2.6), f2369(TX(61), RG_19914, ra_19952, rt_19954, rb_19953)}; call(G.mix3_257, undefined, t34710, uint32_t(3)); }))); }) * num(glare2_19974->v)) * Jmax(num(lampK_19967->v), num(highK_19968->v))) * far_2_22827); Value t34715 = ({ const Value t34712[] = {Value(80.0), Value(150.0), highK_19968->v}; call(G.mix3_257, undefined, t34712, uint32_t(3)); }); f2476(t34713, zMe_20150->v, Value(1.0), t34714, t34715, highK_19968->v, (less(len2_19919->v, Value(2.6), 0) ? 0.0 : 0.55), dz_19913, f3_19921, PX_19936, PY_19937, world_19902, right_19935, box10_19901, pools5_20171, c2_19900, yh_19933, white2_19951, L3_19957, carX_19931, RG_19914, here3_19928, edge5_20122, A3_20040, back5_20123, N__20041, bot_19934, s2_19923, H0_19930, ra_19952, rt_19954, rb_19953, M7_20037, X02_20035, dX_20034, P15_20038); });
}
double n3_22828 = 0.0;
for (Walk t34716(get(T5_20148->v, NM(204), SITE(22511))); t34716.next();) { Value o_22829 = t34716.now();
if ((((n3_22828 < 5.0) && (std::fabs((num(get(o_22829, NM(78), SITE(22512))) - num(s2_19923->v))) < 200.0)) && !(f2374(o_22829) || (less(get(o_22829, NM(153), SITE(22513)), Value(2.0), 1) && !truthy(get(o_22829, NM(1070), SITE(22514))))))) {
{
(n3_22828 = (n3_22828 + 1.0));
double b_22830 = ({ Value t34722 = f2375(o_22829, L3_19957, world_19902, need3_19965); (num(t34722) * num((equal(({ Value t34720; t34720 = ({ const Value t34721 = stop2_20048->v; if (t34721.none()) goto L34719; get(t34721, NM(57), SITE(22517)); }); L34719: t34720; }), TX(41)) ? ({ const Value t34717[] = {Value(std::fabs(({ double t34718 = (num(get(o_22829, NM(78), SITE(22515))) - 10.0); (t34718 - num(get(stop2_20048->v, NM(78), SITE(22516)))); }))), Value(18.0), Value(34.0)}; call(G.ease_259, undefined, t34717, uint32_t(3)); }) : Value(1.0)))); });
if ((b_22830 > 0.02)) {
(void)({ Value t34725 = ({ Value t34724 = get(o_22829, NM(78), SITE(22518)); add(t34724, Value((({ Value t34723 = get(o_22829, NM(145), SITE(22519)); (num(t34723) * num(get(o_22829, NM(59), SITE(22520)))); }) * 0.47))); }); Value t34726 = f2466(o_22829, world_19902); Value t34727 = get(o_22829, NM(145), SITE(22521)); double t34728 = (((3.6 * num(glare2_19974->v)) * b_22830) * far_2_22827); f2476(t34725, t34726, t34727, t34728, Value(80.0), Value(0.0), (less(get(o_22829, NM(59), SITE(22522)), Value(2.6), 0) ? 0.0 : 0.55), dz_19913, f3_19921, PX_19936, PY_19937, world_19902, right_19935, box10_19901, pools5_20171, c2_19900, yh_19933, white2_19951, L3_19957, carX_19931, RG_19914, here3_19928, edge5_20122, A3_20040, back5_20123, N__20041, bot_19934, s2_19923, H0_19930, ra_19952, rt_19954, rb_19953, M7_20037, X02_20035, dX_20034, P15_20038); });
}
}
}
}
}
}
if (truthy(WX_19958->v)) {
(void)f2289(Value(function(w2483, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(myX_20163), 0), Value(reinterpret_cast<uint64_t>(carY_20162), 0), Value(reinterpret_cast<uint64_t>(me_20151), 0), Value(reinterpret_cast<uint64_t>(zMe_20150), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), laneZ3_20152, Value(reinterpret_cast<uint64_t>(T5_20148), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(highK_19968), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2)), inTunnel_20017, tunnels_20046, c2_19900, box10_19901, right_19935, bot_19934, X02_20035, X12_20036, PX_19936, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
} else {
if (less(get(here3_19928->v, NM(134), SITE(22523)), Value(0.02), 1)) {
{
double n3_22831 = Jround((((70.0 * num(get(here3_19928->v, NM(134), SITE(22524)))) * num(w_19905->v)) / 440.0)); double fall3_22832 = (truthy(get(here3_19928->v, NM(273), SITE(22525))) ? 1.4 : 6.5); Value rel_22833 = add(vel_19909->v, get(here3_19928->v, NM(302), SITE(22526))); double a2_22834 = (truthy(get(here3_19928->v, NM(273), SITE(22527))) ? 0.5 : 0.3);
(void)({ Value t34734 = c2_19900->v; ({ const Value t34733 = ({ Value t34732 = c2_19900->v; ({ const Value t34731 = ({ const Value t34729[] = {({ const Value t34730[] = {get(L3_19957->v, NM(49), SITE(22528)), G.WHITE9_1972, Value((truthy(get(here3_19928->v, NM(273), SITE(22529))) ? 0.7 : 0.35))}; call(G.mixc2_1897, undefined, t34730, uint32_t(3)); }), Value(a2_22834)}; call(G.css2_1896, undefined, t34729, uint32_t(2)); }); set(t34732, NM(179), t34731, SITE(22530)); t34731; }); }); set(t34734, NM(27), t34733, SITE(22531)); t34733; }); });
(void)({ Value t34736 = c2_19900->v; ({ const double t34735 = (truthy(get(here3_19928->v, NM(273), SITE(22532))) ? 1.3 : 0.8); set(t34736, NM(183), Value(t34735), SITE(22533)); t34735; }); });
(void)({ const Value t34737 = c2_19900->v; invoke(t34737, NM(180), SITE(22534), nullptr, uint32_t(0)); });
double expo_22835 = (truthy(get(here3_19928->v, NM(273), SITE(22535))) ? 0.012 : 0.028);
{ double i_22836 = 0.0;
for (; (i_22836 < n3_22831); (i_22836 = (i_22836 + 1.0))) {
{
double z_22837 = (14.0 + (70.0 * num(({ const Value t34739[] = {Value(12.0), Value(i_22836)}; call(G.hash_260, undefined, t34739, uint32_t(2)); })))); double m3_22838 = (num(f3_19921->v) / num(add(Value(z_22837), dz_19913->v))); double W9_22839 = ((num(w_19905->v) / m3_22838) + 6.0); double HH2_22840 = ((num(h4_19906) / m3_22838) + 4.0); double px3_22841 = Jmod((Jmod(({ double t34741 = (num(({ const Value t34740[] = {Value(13.0), Value(i_22836)}; call(G.hash_260, undefined, t34740, uint32_t(2)); })) * W9_22839); (t34741 - num(add(s2_19923->v, f2363(TX(1337), get(here3_19928->v, NM(302), SITE(22536)), gone__19916)))); }), W9_22839) + W9_22839), W9_22839); double py2_22842 = Jmod((Jmod(({ double t34745 = ({ double t34743 = (num(({ const Value t34742[] = {Value(14.0), Value(i_22836)}; call(G.hash_260, undefined, t34742, uint32_t(2)); })) * HH2_22840); (t34743 + (num(time_19915->v) * fall3_22832)); }); (t34745 + (truthy(get(here3_19928->v, NM(273), SITE(22537))) ? (std::sin(({ double t34744 = (num(time_19915->v) * 0.9); (t34744 + i_22836); })) * 0.4) : 0.0)); }), HH2_22840) + HH2_22840), HH2_22840); double x_22843 = (num(add(get(box10_19901, NM(7), SITE(22538)), Value((px3_22841 * m3_22838)))) - (3.0 * m3_22838)); double y_22844 = (num(add(get(box10_19901, NM(8), SITE(22539)), Value((py2_22842 * m3_22838)))) - (2.0 * m3_22838)); Value lx2_22845 = ({ const Value t34746[] = {Value(((num(rel_22833) * expo_22835) * m3_22838)), Value((-60.0)), Value(60.0)}; call(G.clamp4_256, undefined, t34746, uint32_t(3)); }); double ly2_22846 = Jmax(1.0, ((fall3_22832 * expo_22835) * m3_22838));
(void)({ const Value t34747 = c2_19900->v; ({ const Value t34748[] = {Value(x_22843), Value(y_22844)}; invoke(t34747, NM(187), SITE(22540), t34748, uint32_t(2)); }); });
(void)({ const Value t34749 = c2_19900->v; ({ const Value t34750[] = {add(Value(x_22843), lx2_22845), Value((y_22844 - ly2_22846))}; invoke(t34749, NM(186), SITE(22541), t34750, uint32_t(2)); }); });
}
} }
(void)({ const Value t34751 = c2_19900->v; invoke(t34751, NM(184), SITE(22542), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_19902, NM(79), SITE(22543)), NM(984), SITE(22544)))) {
(void)({ const Value t34752 = get(world_19902, NM(79), SITE(22545)); ({ const Value t34753[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34752, NM(984), SITE(22546), t34753, uint32_t(1)); }); });
}
(void)({ Value t34758 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2076(t34758, (({ double t34757 = ({ Value t34756 = ({ const Value t34754 = get(land2_19918->v, NM(954), SITE(22547)); ({ const Value t34755[] = {Value(f25(world_19902, own9_19908->v)), own9_19908->v, time_19915->v}; invoke(t34754, NM(424), SITE(22548), t34755, uint32_t(3)); }); }); (num(t34756) * num(get(L3_19957->v, NM(293), SITE(22549)))); }); (t34757 * (1.0 - (0.3 * num(get(here3_19928->v, NM(207), SITE(22550)))))); }) * 0.6)); });
(void)f182();
(void)({ const Value t34759 = c2_19900->v; invoke(t34759, NM(40), SITE(22551), nullptr, uint32_t(0)); });
return made(SHAPE(406), {place9_19924, white2_19951->v, myX_20163->v, carY_20162->v, me_20151->v, out10_20149->v, get(mine5_20167->v, NM(225), SITE(22552)), L3_19957->v, Value(Jmax(num(lampK_19967->v), num(highK_19968->v))), Value(auto3_19966), get(mine5_20167->v, NM(313), SITE(22553)), get(mine5_20167->v, NM(269), SITE(22554))});
}
Value w2082(const Call& c) { (void)c;  return Value(f2082(c[0], c[1], c[2], c[3])); }
// h22 59256
Value f2113(double X_20445, Value R22_20443, Box* land2_19918, double n3_20424, Box* f3_19921, double dx2_20442, Value world_19902) { 
return (truthy(R22_20443) ? ({ Value t35430 = get(R22_20443, NM(203), SITE(22881)); element(t35430, ({ const Value t35428 = land2_19918->v; ({ const Value t35429[] = {Value((n3_20424 + 1.0)), f3_19921->v, Value(Jround((X_20445 / dx2_20442)))}; invoke(t35428, NM(1417), SITE(22882), t35429, uint32_t(3)); }); })); }) : Value(({ Value t35435 = ({ const Value t35431 = world_19902; ({ const Value t35432[] = {Value(X_20445)}; invoke(t35431, NM(42), SITE(22883), t35432, uint32_t(1)); }); }); (num(t35435) - num(({ const Value t35433 = land2_19918->v; ({ const Value t35434[] = {Value(X_20445), Value(30.0)}; invoke(t35433, NM(333), SITE(22884), t35434, uint32_t(2)); }); }))); })));
}
// function 61581
Value w2292(const Call& c) { (void)c;     Value q2_21744 = c[0]; 
return q2_21744;
}
// laneTxt 61839
Value f2310(Value t_21890, Value x_21891, Value y_21892, Value col_21893, Value size2_21894, Value w2_21895, Box* c2_19900) { Globals& G = *now_; 
(void)({ Value t39129 = c2_19900->v; ({ const Value t39128 = ({ const Value t39127[] = {size2_21894, w2_21895}; call(G.F_31, undefined, t39127, uint32_t(2)); }); set(t39129, NM(26), t39128, SITE(24949)); t39128; }); });
(void)({ const Value t39130 = TX(11); set(c2_19900->v, NM(31), t39130, SITE(24950)); t39130; });
(void)({ const Value t39131 = col_21893; set(c2_19900->v, NM(27), t39131, SITE(24951)); t39131; });
(void)({ const Value t39132 = c2_19900->v; ({ const Value t39133[] = {t_21890, x_21891, y_21892}; invoke(t39132, NM(33), SITE(24952), t39133, uint32_t(3)); }); });
(void)({ const Value t39134 = TX(13); set(c2_19900->v, NM(31), t39134, SITE(24953)); t39134; });
return undefined;
}
Value w2310(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2310(c[0], c[1], c[2], c[3], c[4], c[5], c2_19900)); }
// at15 62517
Value f2359(Value X_22287, Value u_22288, Box* PX_19936, double z_22135, Box* PY_19937, double m3_22136, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Box* yh_19933, Box* H0_19930) { 
return listed({f2364(X_22287, Value(z_22135), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ double t40266 = f2365(Value(f2355(X_22287, world_19902)), Value(z_22135), yh_19933, H0_19930, f3_19921, dz_19913); (t40266 - (num(u_22288) * m3_22136)); }))});
}
// fade 58324
double f2384(Value z_22359, Box* airy2_19998, Box* L3_19957, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
return ({ double t40324 = (f2383(z_22359, st4_19903, here3_19928) * 0.92); (t40324 + ({ double t40323 = ({ double t40322 = (0.2 * num(get(L3_19957->v, NM(293), SITE(25691)))); (t40322 * num(({ const Value t40321[] = {z_22359, Value(200.0), Value(9000.0)}; call(G.ease_259, undefined, t40321, uint32_t(3)); }))); }); (t40323 * (1.0 - f2383(z_22359, st4_19903, here3_19928))); })); });
}
// keep 58348
Value w2391(const Call& c) { (void)c;   Box* K_22374 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_22377 = c[0]; Value x_22378 = c[1]; Value y_22379 = c[2]; Value m3_22380 = c[3]; Value b_22381 = c[4]; Value f4_22382 = c[5]; Value mk_22383 = c[6]; 
return ({ const Value t40345[] = {K_22374->v, ({ Value t40347; t40347 = ({ const Value t40348 = mk_22383; if (t40348.none()) goto L40346; ({ const Value t40349[] = {K_22374->v}; call(t40348, undefined, t40349, uint32_t(1)); }); }); L40346: t40347; })}; call(f4_22382, undefined, t40345, uint32_t(2)); });
}
// feet4 62740
Value f2492(Value v_22913, Value st4_22850) { 
return (equal(get(st4_22850, NM(1009), SITE(26290)), TX(982)) ? add(Value(Jround((num(v_22913) * 3.281))), TX(1922)) : add(v_22913, TX(1843)));
}
// function 62784
Value w2505(const Call& c) { (void)c;   const Value x_22851 = c.fn->held_()[0]; const double a2_22856 = num(c.fn->held_()[1]); const Value b_22857 = c.fn->held_()[2]; const Value w_22853 = c.fn->held_()[3];  Value q2_22954 = c[0]; 
return ({ Value t41157 = f2487(get(q2_22954, NM(78), SITE(26326)), x_22851, a2_22856, b_22857, w_22853); add(t41157, get(q2_22954, NM(1543), SITE(26327))); });
}
// roof5 67936
Value f2638(Value q2_23892, Value K_23873, Value css12_23879, Value mixc17_23880, Value o_23877, Value L3_23881) { 
return (less(get(K_23873, NM(358), SITE(27511)), Value(0.3), 1) ? f2637(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23879, mixc17_23880, K_23873, o_23877, L3_23881) : ({ const Value t43057[] = {({ const Value t43058[] = {({ const Value t43059 = K_23873; ({ const Value t43060[] = {get(o_23877, NM(139), SITE(27506)), ({ const Value t43061 = L3_23881; ({ const Value t43062[] = {q2_23892}; invoke(t43061, NM(405), SITE(27507), t43062, uint32_t(1)); }); })}; invoke(t43059, NM(313), SITE(27508), t43060, uint32_t(2)); }); }), get(L3_23881, NM(79), SITE(27509)), Value((0.5 * (1.0 - num(get(L3_23881, NM(293), SITE(27510))))))}; call(mixc17_23880, undefined, t43058, uint32_t(3)); })}; call(css12_23879, undefined, t43057, uint32_t(1)); }));
}
// function 68139
Value w2653(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23967 = c.fn->held_()[0];  Value t_23977 = c[0]; 
return ({ const Value t43226[] = {K_23967, t_23977}; call(G.greats_2258, undefined, t43226, uint32_t(2)); });
}
// function 68149
Value w2659(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_23968 = c.fn->held_()[0]; const Value W9_23997 = c.fn->held_()[1]; const Value H6_23998 = c.fn->held_()[2]; const double s2_24001 = num(c.fn->held_()[3]); const Value world_23969 = c.fn->held_()[4]; const double X_23996 = num(c.fn->held_()[5]); const Value towns2_23972 = c.fn->held_()[6]; const Value G17_23984 = c.fn->held_()[7]; Box* g_23994 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_23970 = c.fn->held_()[9];  Value K2_24004 = c[0]; Value P15_24005 = c[1]; 
if (equal(zr_23968, Value(150.0))) {
(void)f2661(K2_24004, P15_24005, W9_23997, H6_23998, s2_24001);
} else {
{
Value l_24006 = (equal(zr_23968, Value(480.0)) ? ({ const Value t43247[] = {world_23969, ({ const Value t43249 = ({ const Value t43248[] = {K2_24004, Value((X_23996 + (num(W9_23997) / 2.0)))}; call(G.townAt_433, undefined, t43248, uint32_t(2)); }); truthy(t43249) ? t43249 : element(towns2_23972, 0.0); }), G17_23984, Value(5.0), Value(3.0)}; call(G.once_432, undefined, t43247, uint32_t(5)); }) : Value(array())); Value o_24007 = ({ const Value t43250 = l_24006; ({ const Value t43251[] = {g_23994->v}; invoke(t43250, NM(383), SITE(27626), t43251, uint32_t(1)); }); });
(void)({ Value t43254 = (equal(o_24007, Value(4.0)) ? Value(4.0) : (less(o_24007, Value(0.0), 3) ? Value(0.0) : ({ Value t43253 = G.TOWER_2259; element(t43253, Jmod((Jmod(num(({ Value t43252 = add(g_23994->v, sd_23970); add(t43252, Value((equal(zr_23968, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2642(K2_24004, P15_24005, W9_23997, H6_23998, t43254, s2_24001, element(listed({TX(1991), TX(1992), TX(1993), TX(1994)}), o_24007)); });
}
}
return undefined;
}
// function 68304
Value w2672(const Call& c) { Globals& G = *now_; (void)c;   const Value i_24048 = c.fn->held_()[0]; const Value L3_24044 = c.fn->held_()[1]; const Value d_24045 = c.fn->held_()[2];  Value K3_24076 = c[0]; Value P16_24077 = c[1]; 
{ double e_24078 = 0.0;
for (; (e_24078 < 5.0); (e_24078 = (e_24078 + 1.0))) {
{
Value lamp8_24079 = ({ const Value t43534[] = {K3_24076, Value(double(i32(num(add(i_24048, Value(e_24078)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2251, undefined, t43534, uint32_t(3)); }); double a2_24080 = (3.0 + (e_24078 * 4.0)); double h4_24081 = ({ double t43536 = (2.6 + (1.1 * std::sin(({ double t43535 = (num(get(K3_24076, NM(154), SITE(27766))) * 0.9); (t43535 + (e_24078 * 1.3)); })))); (t43536 * (0.6 + (0.4 * Jmod(e_24078, 2.0)))); }); double g_24082 = 5.0; Value w_24083 = Value(array());
{ double q2_24084 = 0.0;
for (; (q2_24084 <= g_24082); (q2_24084 = (q2_24084 + 1.0))) {
{
double u_24085 = (((q2_24084 / g_24082) * 2.0) - 1.0);
(void)({ const Value t43538 = w_24083; ({ const Value t43539[] = {listed({Value((a2_24080 + (u_24085 * 0.7))), Value((0.9 + (h4_24081 * (1.0 - (u_24085 * u_24085)))))})}; invoke(t43538, NM(2), SITE(27767), t43539, uint32_t(1)); }); });
}
} }
(void)({ const Value t43540 = P16_24077; ({ const Value t43541[] = {listed({w_24083, ({ const Value t43542 = w_24083; ({ const Value t43543[] = {Value(function(w2673, "", 1, {Value(a2_24080)}, 2))}; invoke(t43542, NM(16), SITE(27768), t43543, uint32_t(1)); }); })}), ({ const Value t43544 = K3_24076; ({ const Value t43545[] = {({ const Value t43546 = K3_24076; ({ const Value t43547[] = {({ const Value t43548 = K3_24076; ({ const Value t43549[] = {get(L3_24044, NM(79), SITE(27769)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_24044, NM(293), SITE(27770))))))}; invoke(t43548, NM(264), SITE(27771), t43549, uint32_t(3)); }); }), ({ const Value t43550 = K3_24076; ({ const Value t43551[] = {lamp8_24079, G.WHITE2_459, Value(0.16)}; invoke(t43550, NM(264), SITE(27772), t43551, uint32_t(3)); }); }), Value((0.86 * num(d_24045)))}; invoke(t43546, NM(264), SITE(27773), t43547, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_24045))))}; invoke(t43544, NM(263), SITE(27774), t43545, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_24077, NM(265), SITE(27775))))))}; invoke(t43540, NM(276), SITE(27776), t43541, uint32_t(3)); }); });
if (less(d_24045, Value(0.02), 1)) {
(void)({ const Value t43552 = P16_24077; ({ const Value t43553[] = {Value(a2_24080), Value(1.2), Value(3.4), lamp8_24079, Value(0.3)}; invoke(t43552, NM(289), SITE(27777), t43553, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// paintOn 69009
Value f2693(Value q2_24194, double al_24195, bool whole3_24185, Value css12_24163, Value c2_24162, Value x02_24157, double a3_24178, Value SP_24159, double b_24179, Value on13_24170, double X02_24181, double X12_24182) { Globals& G = *now_; if (missing(al_24195)) al_24195 = 1.0; 
if (whole3_24185) {
return ({ const Value t43831[] = {q2_24194, Value(al_24195)}; call(css12_24163, undefined, t43831, uint32_t(2)); });
}
Value g_24196 = ({ const Value t43832 = c2_24162; ({ const Value t43833[] = {add(x02_24157, Value((a3_24178 * num(SP_24159)))), Value(0.0), add(add(x02_24157, Value((b_24179 * num(SP_24159)))), Value(1.0)), Value(0.0)}; invoke(t43832, NM(295), SITE(27938), t43833, uint32_t(4)); }); });
{ double e_24197 = 0.0;
for (; (e_24197 <= 8.0); (e_24197 = (e_24197 + 1.0))) {
(void)({ const Value t43835 = g_24196; ({ const Value t43836[] = {Value((e_24197 / 8.0)), ({ const Value t43837[] = {q2_24194, Value((al_24195 * num(({ const Value t43838[] = {({ const Value t43839[] = {({ const Value t43840[] = {Value(X02_24181), Value(X12_24182), Value((e_24197 / 8.0))}; call(G.mix3_257, undefined, t43840, uint32_t(3)); })}; call(on13_24170, undefined, t43839, uint32_t(1)); })}; call(G.clamp4_256, undefined, t43838, uint32_t(1)); }))))}; call(css12_24163, undefined, t43837, uint32_t(2)); })}; invoke(t43835, NM(45), SITE(27939), t43836, uint32_t(2)); }); });
} }
return g_24196;
}
// mk 72974
Value f2725(Value K2_24460, Value x_24456, Value y_24457, double m3_24439, Value z_24434, Value L3_24432, Value zr_24428, Value r_24451) { Globals& G = *now_; 
return f139(K2_24460, made(SHAPE(38), {x_24456, y_24457, Value(m3_24439), ({ const Value t44393[] = {K2_24460, z_24434}; call(G.near23_2096, undefined, t44393, uint32_t(2)); }), ({ const Value t44394 = K2_24460; ({ const Value t44395[] = {({ const Value t44396 = K2_24460; ({ const Value t44397[] = {get(K2_24460, NM(49), SITE(28311)), get(L3_24432, NM(303), SITE(28312)), ({ const Value t44398 = K2_24460; ({ const Value t44399[] = {z_24434}; invoke(t44398, NM(319), SITE(28313), t44399, uint32_t(1)); }); })}; invoke(t44396, NM(264), SITE(28314), t44397, uint32_t(3)); }); }), Value((less(zr_24428, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t44394, NM(263), SITE(28315), t44395, uint32_t(2)); }); }), r_24451}), undefined);
}
Value w2725(const Call& c) { (void)c; const Value x_24456 = c.fn->held_()[0]; const Value y_24457 = c.fn->held_()[1]; const double m3_24439 = num(c.fn->held_()[2]); const Value z_24434 = c.fn->held_()[3]; const Value L3_24432 = c.fn->held_()[4]; const Value zr_24428 = c.fn->held_()[5]; const Value r_24451 = c.fn->held_()[6]; return Value(f2725(c[0], x_24456, y_24457, m3_24439, z_24434, L3_24432, zr_24428, r_24451)); }
// function 72976
Value w2726(const Call& c) { (void)c;   const double W9_24453 = num(c.fn->held_()[0]); const double H6_24455 = num(c.fn->held_()[1]); const Value r_24451 = c.fn->held_()[2]; Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_24428 = c.fn->held_()[4]; const Value sd_24431 = c.fn->held_()[5];  Value K2_24461 = c[0]; Value P15_24462 = c[1]; 
return ({ Value t44401 = ({ Value t44400 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t44400, double(i32((num(f2724(Value(4.0), sd_24431, zr_24428, g_24450)) * 5.0)) | i32(0.0))); }); f2642(K2_24461, P15_24462, Value(W9_24453), Value(H6_24455), t44401, double(i32(num(add(Value((num(g_24450->v) * 7.0)), zr_24428))) & i32(1023.0)), undefined); });
}
// function 75334
Value w2780(const Call& c) { (void)c;     Value __24779 = c[0]; Value e_24780 = c[1]; 
return listed({listed({Value((0.2 + (num(e_24780) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_24780) * 0.35))), Value(2.6)})});
}
// function 76440
Value w2844(const Call& c) { (void)c;   const Value K_25221 = c.fn->held_()[0]; const Value X_25227 = c.fn->held_()[1]; const Value i_25225 = c.fn->held_()[2];   
{ double j_25273 = 0.0;
for (; (j_25273 < 4.0); (j_25273 = (j_25273 + 1.0))) {
(void)({ const Value t46106 = K_25221; ({ const Value t46107[] = {({ Value t46108 = add(X_25227, Value(2.0)); add(t46108, Value((j_25273 * 1.5))); }), Value(59.4), ({ Obj* t46109 = object(4); copyInto(t46109, ({ const Value t46110 = K_25221; ({ const Value t46111[] = {Value(double(i32(num(add(i_25225, Value(j_25273)))) & i32(1023.0)))}; invoke(t46110, NM(379), SITE(29345), t46111, uint32_t(1)); }); })); t46109->put(NM(144), (truthy(double(i32(j_25273) & i32(1.0))) ? TX(1197) : TX(70))); t46109->put(NM(718), TX(1261)); t46109->put(NM(145), Value((truthy(double(i32(j_25273) & i32(1.0))) ? (-1.0) : 1.0))); Value{t46109}; })}; invoke(t46106, NM(157), SITE(29346), t46107, uint32_t(3)); }); });
} }
return undefined;
}
// b 79266
Value f2934(double y02_26029, double y12_26030, double k_26031, Value P15_26010, double a2_26011, double w_26022, Value h4_26012, Value body3_26021, bool fine_26017) { 
return ({ const Value t47747 = P15_26010; ({ const Value t47748[] = {listed({listed({Value((a2_26011 - (w_26022 * k_26031))), Value((num(h4_26012) * y02_26029))}), listed({Value((a2_26011 - (w_26022 * k_26031))), Value((num(h4_26012) * y12_26030))}), listed({Value((a2_26011 + (w_26022 * k_26031))), Value((num(h4_26012) * y12_26030))}), listed({Value((a2_26011 + (w_26022 * k_26031))), Value((num(h4_26012) * y02_26029))})}), body3_26021, Value(fine_26017)}; invoke(t47747, NM(275), SITE(30320), t47748, uint32_t(3)); }); });
}
// either3 81188
Value f3002(Value k_26667, Value A3_26664, Value B13_26665) { 
return ({ const Value t49011 = element(A3_26664, k_26667); truthy(t49011) ? t49011 : element(B13_26665, k_26667); });
}
// function 87266
Value w3089(const Call& c) { (void)c;   const double a2_27458 = num(c.fn->held_()[0]); const double w_27459 = num(c.fn->held_()[1]);  Value __27469 = c[0]; Value e_27470 = c[1]; 
return listed({listed({Value(a2_27458), Value((1.2 + (num(e_27470) * 0.6)))}), listed({Value((a2_27458 + w_27459)), Value((1.2 + (num(e_27470) * 0.6)))})});
}
// bend2 94324
Value f3383(Value a2_29530, Value b_29531, Value t_29532, Value s2_29533, Value world_29534, Value hour_29535) { Globals& G = *now_; if (missing(hour_29535)) hour_29535 = Value(12.0); 
double v_29536 = (truthy(world_29534) ? Jround((num(({ const Value t55659[] = {world_29534, s2_29533}; call(G.depthAt_2953, undefined, t55659, uint32_t(2)); })) * 40.0)) : 0.0); double d_29537 = (truthy(v_29536) ? Jround((num(({ const Value t55660[] = {Value(Jmod((Jmod(num(hour_29535), 24.0) + 24.0), 24.0))}; call(G.lampDay_3020, undefined, t55660, uint32_t(1)); })) * 30.0)) : 0.0); double g_29538 = (truthy(d_29537) ? Jround((num(({ const Value t55661[] = {world_29534, s2_29533}; call(G.lampOf_2952, undefined, t55661, uint32_t(2)); })) * 24.0)) : 0.0); double k_29539 = ((((v_29536 * 100.0) + d_29537) * 100.0) + g_29538);
Value q2_29540 = ({ const Value t55662 = G.bends_3068; ({ const Value t55663[] = {Value(k_29539)}; invoke(t55662, NM(197), SITE(34961), t55663, uint32_t(1)); }); });
if (!truthy(q2_29540)) {
{
if (less(get(G.bends_3068, NM(198), SITE(34962)), Value(400.0), 1)) {
(void)({ const Value t55664 = G.bends_3068; invoke(t55664, NM(199), SITE(34963), nullptr, uint32_t(0)); });
}
(void)({ const Value t55665 = G.bends_3068; ({ const Value t55666[] = {Value(k_29539), (q2_29540 = f3384((v_29536 / 40.0), (d_29537 / 30.0), (g_29538 / 24.0)))}; invoke(t55665, NM(200), SITE(34964), t55666, uint32_t(2)); }); });
}
}
return q2_29540;
}
Value w3383(const Call& c) { (void)c;  return Value(f3383(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 95029
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   const Value k_29869 = c.fn->held_()[0]; const double sd_29870 = num(c.fn->held_()[1]);  Value B13_29873 = c[0]; 
return ({ const Value t56308 = G.PANEL_3106; const Value t56309 = element(t56308, k_29869); ({ const Value t56310[] = {B13_29873, Value(12.0), Value(G.H3_3087), Value(sd_29870)}; call(t56309, t56308, t56310, uint32_t(4)); }); });
}
// frame5 96264
Value f3462(double d_30212, double y_30213, double t_30214, Value x_30202, double r_30206) { 
return listed({listed({Value((num(x_30202) - d_30212)), Value(y_30213)}), listed({Value((num(x_30202) - d_30212)), Value((t_30214 - r_30206))}), listed({Value(((num(x_30202) - d_30212) + r_30206)), Value(t_30214)}), listed({Value((num(add(add(x_30202, Value(1.0)), Value(d_30212))) - r_30206)), Value(t_30214)}), listed({add(add(x_30202, Value(1.0)), Value(d_30212)), Value((t_30214 - r_30206))}), listed({add(add(x_30202, Value(1.0)), Value(d_30212)), Value(y_30213)})});
}
// function 97082
Value w3507(const Call& c) { (void)c;   const Value c2_30561 = c.fn->held_()[0];  Value p_30578 = c[0]; Value e_30579 = c[1]; 
return ({ const Value t57867 = c2_30561; const Value t57868 = element(t57867, (truthy(e_30579) ? TX(116) : TX(117))); ({ const Value t57869[] = {element(p_30578, 0.0), element(p_30578, 1.0)}; call(t57868, t57867, t57869, uint32_t(2)); }); });
}
// lo 98232
Value f3532(double X_30751, Value PY_30735, Value land2_30733, Value n3_30720, Value K_30719, double dx2_30741, Value z2_30738) { 
return ({ const Value t58293[] = {({ Value t58297 = get(({ Value t58294 = get(land2_30733, NM(775), SITE(36574)); element(t58294, add(n3_30720, Value(1.0))); }), NM(203), SITE(36575)); element(t58297, ({ const Value t58295 = land2_30733; ({ const Value t58296[] = {add(n3_30720, Value(1.0)), get(K_30719, NM(202), SITE(36576)), Value(Jround((X_30751 / dx2_30741)))}; invoke(t58295, NM(1417), SITE(36577), t58296, uint32_t(3)); }); })); }), z2_30738}; call(PY_30735, undefined, t58293, uint32_t(2)); });
}
// function 99086
Value w3610(const Call& c) { (void)c;     Value v_31409 = c[0]; 
return Value((num(v_31409) * 0.74));
}
// function 99098
Value w3613(const Call& c) { (void)c;   const Value a2_31392 = c.fn->held_()[0]; const double g_31402 = num(c.fn->held_()[1]); const double h4_31401 = num(c.fn->held_()[2]); const Value w_31393 = c.fn->held_()[3];  Value __31416 = c[0]; Value e_31417 = c[1]; 
return listed({listed({add(a2_31392, Value(0.1)), Value(((g_31402 + (num(e_31417) * h4_31401)) + 1.0))}), listed({Value((num(add(a2_31392, w_31393)) - 0.1)), Value(((g_31402 + (num(e_31417) * h4_31401)) + 1.0))})});
}
// r 99577
Value f3666(double n3_31756, Value world_31738, Box* i_31750) { Globals& G = *now_; 
return ({ const Value t60645[] = {get(world_31738, NM(137), SITE(37724)), Value((4700.0 + n3_31756)), i_31750->v}; call(G.hash_260, undefined, t60645, uint32_t(3)); });
}
// function 100247
Value w3723(const Call& c) { (void)c;     Value w_32137 = c[0]; 
return Value(less(lengthOf(w_32137, SITE(38247)), Value(4.0), 0));
}
// function 101828
Value w3781(const Call& c) { (void)c;   const double n3_32616 = num(c.fn->held_()[0]); const Value t_32617 = c.fn->held_()[1]; const Value PX_32611 = c.fn->held_()[2]; const double len2_32619 = num(c.fn->held_()[3]); const Value K_32607 = c.fn->held_()[4]; const Value PY_32612 = c.fn->held_()[5]; const Value c2_32608 = c.fn->held_()[6]; const Value css12_32610 = c.fn->held_()[7]; const Value f3_32614 = c.fn->held_()[8]; const Value dz_32615 = c.fn->held_()[9]; const Value world_32613 = c.fn->held_()[10];  const Value t63152 = listOf(c[0]); Value X_32634 = element(t63152, 0.0); Value q2_32635 = element(t63152, 1.0); Value k_32636 = element(t63152, 2.0); Value e_32637 = c[1]; 
(void)({ double t63153 = (3.3 + (Jmod(num(e_32637), 3.0) * 1.6)); f3780(X_32634, 60.0, t63153, 0.34, q2_32635, (((0.34 * n3_32616) * num(k_32636)) * num(t_32617)), PX_32611, len2_32619, K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613); });
(void)f3780(X_32634, 40.2, 0.06, 0.3, q2_32635, (((0.3 * n3_32616) * num(k_32636)) * num(t_32617)), PX_32611, len2_32619, K_32607, PY_32612, c2_32608, css12_32610, f3_32614, dz_32615, world_32613);
return undefined;
}
// W9 104841
Value f3820(double a2_32963, double y_32964, double wide4_32928, Value seed2_32929) { 
return listed({Value((((a2_32963 * wide4_32928) * 0.33) + Jmod(num(seed2_32929), 97.0))), Value((y_32964 * 1.6))});
}
// band7 105305
Value f3889(Value o0_33597, double y02_33598, Value o1_33599, double y12_33600, Value col_33601, Value R5_33574, Value p_33594, Value q2_33595, Value at__33566, Value L3_33564) { 
return ({ Value t64694 = f3887(p_33594, ({ const Value t64690[] = {p_33594}; call(o0_33597, undefined, t64690, uint32_t(1)); }), Value(y02_33598), at__33566); Value t64695 = f3887(q2_33595, ({ const Value t64691[] = {q2_33595}; call(o0_33597, undefined, t64691, uint32_t(1)); }), Value(y02_33598), at__33566); Value t64696 = f3887(q2_33595, ({ const Value t64692[] = {q2_33595}; call(o1_33599, undefined, t64692, uint32_t(1)); }), Value(y12_33600), at__33566); f3888(t64694, t64695, t64696, f3887(p_33594, ({ const Value t64693[] = {p_33594}; call(o1_33599, undefined, t64693, uint32_t(1)); }), Value(y12_33600), at__33566), col_33601, L3_33564); });
}
// fan3 105771
Value f3989(Value q2_34092, double kind3_34093, Value c2_34094, Value s2_34095, Value sh3_34096, Value o_34075, Value L3_34072) { 
{ double i_34097 = 1.0;
for (; ({ double t65564 = (i_34097 + 1.0); less(Value(t65564), lengthOf(q2_34092, SITE(40617)), 0); }); (i_34097 = (i_34097 + 1.0))) {
for (Walk t65565(listed({element(q2_34092, 0.0), element(q2_34092, i_34097), element(q2_34092, (i_34097 + 1.0))})); t65565.next();) { Value e_34098 = t65565.now();
{
Value w_34099 = ({ const Value t65566 = o_34075; ({ const Value t65567[] = {e_34098}; invoke(t65566, NM(924), SITE(40618), t65567, uint32_t(1)); }); });
(void)({ const Value t65568 = L3_34072; ({ const Value t65569[] = {get(e_34098, NM(254), SITE(40619)), ({ const Value t65570[] = {e_34098}; call(c2_34094, undefined, t65570, uint32_t(1)); }), Value(kind3_34093), element(w_34099, 0.0), element(w_34099, 1.0), (truthy(s2_34095) ? ({ const Value t65571[] = {e_34098}; call(s2_34095, undefined, t65571, uint32_t(1)); }) : null), (truthy(s2_34095) ? ({ const Value t65572[] = {e_34098}; call(sh3_34096, undefined, t65572, uint32_t(1)); }) : Value(0.0))}; invoke(t65568, NM(477), SITE(40620), t65569, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// mid5 107398
double f4103(Value p_35033) { 
return (num(({ double t67164 = (-num(get(p_35033, NM(1698), SITE(41481)))); add(Value(t67164), get(p_35033, NM(1699), SITE(41482))); })) / 2.0);
}
// css12 107540
Value f4113(Value v_35167, Value tone3_35128) { 
const Value t67300 = listOf(({ const Value t67299[] = {v_35167}; call(tone3_35128, undefined, t67299, uint32_t(1)); })); Value r_35168 = element(t67300, 0.0); Value g_35169 = element(t67300, 1.0); Value b_35170 = element(t67300, 2.0);
return glue({TX(2477), Value(double(i32(num(r_35168)) | i32(0.0))), TX(1), Value(double(i32(num(g_35169)) | i32(0.0))), TX(1), Value(double(i32(num(b_35170)) | i32(0.0))), TX(22)});
}
// on13 110018
Value f4183(Value s2_35618, Value o_35619, Value P15_35601, double S03_35603, double step4_35608, Value at15_35602) { Globals& G = *now_; 
Value i_35620 = ({ const Value t67958[] = {Value(0.0), ({ const Value t67959[] = {Value((num(lengthOf(P15_35601, SITE(41797))) - 2.0)), ({ const Value t67960[] = {Value(((num(s2_35618) - S03_35603) / step4_35608))}; call(G.floor7_3698, undefined, t67960, uint32_t(1)); })}; call(G.min10_3696, undefined, t67959, uint32_t(2)); })}; call(G.max10_3697, undefined, t67958, uint32_t(2)); }); double u_35621 = ((num(s2_35618) - num(get(element(P15_35601, i_35620), NM(78), SITE(41798)))) / step4_35608); Value a2_35622 = ({ const Value t67961[] = {element(P15_35601, i_35620), Value((-num(o_35619))), get(element(P15_35601, i_35620), NM(221), SITE(41799))}; call(at15_35602, undefined, t67961, uint32_t(3)); }); Value b_35623 = ({ const Value t67962[] = {element(P15_35601, add(i_35620, Value(1.0))), Value((-num(o_35619))), get(element(P15_35601, add(i_35620, Value(1.0))), NM(221), SITE(41800))}; call(at15_35602, undefined, t67962, uint32_t(3)); });
return listed({({ Value t67964 = element(a2_35622, 0.0); add(t67964, Value((({ Value t67963 = element(b_35623, 0.0); (num(t67963) - num(element(a2_35622, 0.0))); }) * u_35621))); }), ({ Value t67966 = element(a2_35622, 1.0); add(t67966, Value((({ Value t67965 = element(b_35623, 1.0); (num(t67965) - num(element(a2_35622, 1.0))); }) * u_35621))); }), ({ Value t67968 = element(a2_35622, 2.0); add(t67968, Value((({ Value t67967 = element(b_35623, 2.0); (num(t67967) - num(element(a2_35622, 2.0))); }) * u_35621))); })});
}
// function 113585
Value w4455(const Call& c) { (void)c;   const Value f3_37380 = c.fn->held_()[0]; const Value P15_37379 = c.fn->held_()[1];  Value x_37388 = c[0]; Value y_37389 = c[1]; 
Value s2_37390 = null;
for (Walk t70857(get(f3_37380, NM(204), SITE(44167))); t70857.next();) { Value e_37392 = t70857.now();
if ((((less(x_37388, Value((num(get(e_37392, NM(255), SITE(44168))) - 0.5)), 1) && less(x_37388, add(get(e_37392, NM(256), SITE(44169)), Value(0.5)), 0)) && ({ Value t70858 = (truthy(get(e_37392, NM(279), SITE(44173))) ? get(get(e_37392, NM(279), SITE(44170)), NM(258), SITE(44171)) : get(e_37392, NM(258), SITE(44172))); less(t70858, add(y_37389, Value(1.2)), 0); })) && !truthy(({ const Value t70860 = s2_37390; !truthy(t70860) ? t70860 : Value(({ Value t70859 = get(s2_37390, NM(258), SITE(44174)); less(t70859, get(e_37392, NM(258), SITE(44175)), 1); })); })))) {
(void)(s2_37390 = e_37392);
}
}
if (truthy(s2_37390)) {
return ({ const Value t70863 = ({ const Value t70861 = P15_37379; ({ const Value t70862[] = {s2_37390}; invoke(t70861, NM(6), SITE(44176), t70862, uint32_t(1)); }); }); ({ const Value t70864[] = {x_37388, y_37389, ({ Value t70865 = get(s2_37390, NM(127), SITE(44177)); add(t70865, Value((num(get(s2_37390, NM(1006), SITE(44178))) / 2.0))); })}; invoke(t70863, NM(54), SITE(44179), t70864, uint32_t(3)); }); });
}
Value q2_37391 = ({ const Value t70866 = P15_37379; ({ const Value t70867[] = {x_37388, Value((num(get(f3_37380, NM(1779), SITE(44180))) - 0.4)), Value(false)}; invoke(t70866, NM(1203), SITE(44181), t70867, uint32_t(3)); }); });
return listed({element(q2_37391, 0.0), add(element(q2_37391, 1.0), y_37389), element(q2_37391, 2.0)});
}
// function 114816
Value w4527(const Call& c) { (void)c;   const double h4_37794 = num(c.fn->held_()[0]); const Value q2_37793 = c.fn->held_()[1]; const Value out10_37722 = c.fn->held_()[2]; const Value cache2_37727 = c.fn->held_()[3]; const Value sc_37720 = c.fn->held_()[4]; const Value S03_37724 = c.fn->held_()[5];  const Value t71988 = listOf(c[0]); Value X_37795 = element(t71988, 0.0); Value o_37796 = element(t71988, 1.0); Value i_37797 = c[1]; 
return f4535(X_37795, o_37796, add(Value(h4_37794), ({ const Value t71992 = ({ Value t71990; t71990 = ({ const Value t71991 = get(q2_37793, NM(8), SITE(44828)); if (t71991.none()) goto L71989; element(t71991, i_37797); }); L71989: t71990; }); truthy(t71992) ? t71992 : Value(0.0); })), out10_37722, cache2_37727, sc_37720, S03_37724);
}
// X 115531
double f4629(double i2_38511, double s0_38456, Value l_38468, Value P15_38451) { 
return ({ Value t72962 = add(Value(s0_38456), get(element(l_38468, i2_38511), NM(78), SITE(45507))); (num(t72962) - num(get(element(P15_38451, 0.0), NM(78), SITE(45508)))); });
}
// function 115584
Value w4654(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38633 = c.fn->held_()[0]; const Value mid5_38624 = c.fn->held_()[1]; const double at0_38626 = num(c.fn->held_()[2]); const Value side7_38616 = c.fn->held_()[3]; const double z_38615 = num(c.fn->held_()[4]);  const Value t73128 = listOf(c[0]); Value p_38637 = element(t73128, 0.0); Value u_38638 = element(t73128, 1.0); Value v_38639 = element(t73128, 2.0); 
return listed({(equal(k_38633, Value(1.0)) ? p_38637 : ({ const Value t73129 = p_38637; ({ const Value t73130[] = {Value(function(w4655, "", 2, {mid5_38624, k_38633}, 2))}; invoke(t73129, NM(16), SITE(45589), t73130, uint32_t(1)); }); })), listed({({ const Value t73131[] = {Value(at0_38626), u_38638, k_38633}; call(G.mix3_257, undefined, t73131, uint32_t(3)); }), ({ const Value t73132[] = {Value((num(side7_38616) * z_38615)), v_38639, k_38633}; call(G.mix3_257, undefined, t73132, uint32_t(3)); })})});
}
// function 118898
Value w4736(const Call& c) { (void)c;     Value v_39064 = c[0]; 
return ({ const Value t73627 = v_39064; ({ const Value t73628[] = {Value(1.0)}; invoke(t73627, NM(195), SITE(45885), t73628, uint32_t(1)); }); });
}
// top3 119043
Value f4751(double m4_39176, Value Ol_39089, Value len2_39081) { Globals& G = *now_; 
return element(({ const Value t74572 = Ol_39089; ({ const Value t74573[] = {({ const Value t74574[] = {Value((num(len2_39081) - m4_39176)), Value(1.0), Value((num(len2_39081) - 1.0))}; call(G.clamp4_256, undefined, t74574, uint32_t(3)); })}; invoke(t74572, NM(54), SITE(46420), t74573, uint32_t(1)); }); }), 0.0);
}
// function 119074
Value w4757(const Call& c) { (void)c;   const Value wideH_39109 = c.fn->held_()[0]; const Value Lh_39101 = c.fn->held_()[1]; const double zH_39102 = num(c.fn->held_()[2]); const Value E2_39069 = c.fn->held_()[3]; const Value w_39079 = c.fn->held_()[4]; const Value len2_39081 = c.fn->held_()[5]; const Value Ol_39089 = c.fn->held_()[6];  Value __39189 = c[0]; Value y_39190 = c[1]; 
return Value(f4755(Value(Jmin(num(y_39190), (num(Lh_39101) - 2.0))), zH_39102, E2_39069, w_39079, len2_39081, Ol_39089));
}
// function 119227
Value w4782(const Call& c) { (void)c;   const Value ring7_39327 = c.fn->held_()[0]; const Value n3_39328 = c.fn->held_()[1]; const Value m3_39329 = c.fn->held_()[2]; const double M7_39323 = num(c.fn->held_()[3]);  Value l_39387 = c[0]; Value i_39388 = c[1]; 
return ({ const Value t74710 = l_39387; ({ const Value t74711[] = {Value(function(w4783, "", 2, {ring7_39327, i_39388, n3_39328, l_39387, m3_39329, Value(M7_39323)}, 2))}; invoke(t74710, NM(16), SITE(46487), t74711, uint32_t(1)); }); });
}
// function 137569
Value w4989(const Call& c) { (void)c;   const Value top3_40488 = c.fn->held_()[0]; const Value c2_40506 = c.fn->held_()[1];  Value i_40507 = c[0]; 
return (less(i_40507, lengthOf(top3_40488, SITE(47304)), 0) ? c2_40506 : lengthOf(top3_40488, SITE(47303)));
}
// function 139975
Value w5030(const Call& c) { (void)c;   const Value T5_40854 = c.fn->held_()[0];  Value n3_40875 = c[0]; Value i_40876 = c[1]; 
return add(n3_40875, Value(((num(element(get(T5_40854, NM(287), SITE(47814)), i_40876)) - num(n3_40875)) * 0.38)));
}
// dream2 158367
Value f5223(Value s2_42040, Box* die2_41796) { Globals& G = *now_; 
Value l_42041 = ({ const Value t79541 = global(NM(51), SITE(49616)); ({ const Value t79542[] = {G.DOOMED_123}; invoke(t79541, NM(469), SITE(49617), t79542, uint32_t(1)); }); }); Value gone2_42042 = ({ const Value t79543 = get(get(s2_42040, NM(2006), SITE(49618)), NM(2011), SITE(49619)); truthy(t79543) ? t79543 : Value(array()); }); double n3_42043 = std::floor(({ Value t79546 = ({ const Value t79544[] = {({ const Value t79545 = get(s2_42040, NM(137), SITE(49620)); truthy(t79545) ? t79545 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_41796->v, undefined, t79544, uint32_t(3)); }); (num(t79546) * num(lengthOf(l_42041, SITE(49621)))); })); Value d_42044 = get(get(s2_42040, NM(2006), SITE(49622)), NM(2009), SITE(49623));
if (truthy(d_42044)) {
return listed({get(d_42044, NM(164), SITE(49624))});
}
return ({ const Value t79551 = ({ const Value t79549 = ({ const Value t79547 = l_42041; ({ const Value t79548[] = {Value(function(w5224, "", 2, {l_42041, Value(n3_42043)}, 2))}; invoke(t79547, NM(16), SITE(49625), t79548, uint32_t(1)); }); }); ({ const Value t79550[] = {Value(function(w5225, "", 1, {gone2_42042}, 2))}; invoke(t79549, NM(53), SITE(49626), t79550, uint32_t(1)); }); }); ({ const Value t79552[] = {Value(0.0), Value(2.0)}; invoke(t79551, NM(232), SITE(49627), t79552, uint32_t(2)); }); });
}
// function 158373
Value w5227(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42049 = c.fn->held_()[0];  Value k2_42051 = c[0]; 
return Value(({ Value t79561 = get(element(G.DOOMED_123, k2_42051), NM(6), SITE(49637)); equal(t79561, get(c2_42049, NM(141), SITE(49638))); }));
}
// shelfGroup 158806
Value f5278(Value s2_42176, Box* cap4_41808, Box* ch2_41797, Box* cond2_41799, Box* round53_41811) { 
Value e_42177 = f5211(s2_42176); Value t_42178 = f5212(s2_42176);
return (truthy(({ const Value t79955 = lengthOf(e_42177, SITE(49970)); truthy(t79955) ? t79955 : lengthOf(t_42178, SITE(49971)); })) ? ({ Arr* t79943 = array(2); t79943->push(made(SHAPE(776), {Value(1.0), TX(3024), TX(2), add(({ const Value t79949 = ({ Arr* t79944 = array(2); spread(t79944, ({ const Value t79945 = e_42177; ({ const Value t79946[] = {Value(function(w5279, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_41808), 0)}, 2))}; invoke(t79945, NM(16), SITE(49965), t79946, uint32_t(1)); }); })); spread(t79944, ({ const Value t79947 = t_42178; ({ const Value t79948[] = {Value(function(w5280, "", 1, {}, 2))}; invoke(t79947, NM(16), SITE(49966), t79948, uint32_t(1)); }); })); Value{t79944}; }); ({ const Value t79950[] = {TX(2834)}; invoke(t79949, NM(17), SITE(49967), t79950, uint32_t(1)); }); }), TX(2873)), ({ const Value t79951 = e_42177; ({ const Value t79952[] = {Value(function(w5281, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(cond2_41799), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0)}, 2))}; invoke(t79951, NM(16), SITE(49968), t79952, uint32_t(1)); }); })})); spread(t79943, ({ const Value t79953 = t_42178; ({ const Value t79954[] = {Value(function(w5282, "", 1, {}, 2))}; invoke(t79953, NM(16), SITE(49969), t79954, uint32_t(1)); }); })); Value{t79943}; }) : Value(array()));
}
Value w5278(const Call& c) { (void)c; Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5278(c[0], cap4_41808, ch2_41797, cond2_41799, round53_41811)); }
// function 159900
Value w5298(const Call& c) { (void)c;     Value t2_42262 = c[0]; 
return Value(less(element(t2_42262, 2.0), Value(99.0), 0));
}
// function 160497
Value w5360(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42480 = c.fn->held_()[0];  Value f4_42484 = c[0]; 
return ({ const Value t80686 = ({ const Value t80684 = ({ const Value t80681 = element(G.BEGINS_5098, f4_42484); !truthy(t80681) ? t80681 : Value(!truthy(({ const Value t80680[] = {car3_42480, f4_42484}; call(G.has8_5141, undefined, t80680, uint32_t(2)); }))); }); !truthy(t80684) ? t80684 : Value(({ Value t80683 = element(car3_42480, ({ Value t80682 = G.FIELD5_5099; element(t80682, get(element(G.FAULTS_5092, f4_42484), NM(1849), SITE(50615))); })); less(t80683, element(G.BEGINS_5098, f4_42484), 0); })); }); !truthy(t80686) ? t80686 : Value(less(element(car3_42480, ({ Value t80685 = G.FIELD5_5099; element(t80685, get(element(G.FAULTS_5092, f4_42484), NM(1849), SITE(50616))); })), Value(0.0), 1)); });
}
// memory 162458
Value f5489(Value s2_42947, Value id_42948, Value won_42949, Value car3_42950, Value e_42951) { Globals& G = *now_; 
Value m3_42952 = element(get(s2_42947, NM(2029), SITE(52404)), id_42948);
if (truthy(won_42949)) {
{
({ const Value t82494 = m3_42952; const Value t82496 = get(t82494, NM(204), SITE(52405)); const double t82497 = (num(t82496) + 1.0); set(t82494, NM(204), Value(t82497), SITE(52406)); t82497; });
(void)({ const Value t82498 = (less(get(m3_42952, NM(362), SITE(52408)), Value(0.0), 1) ? add(get(m3_42952, NM(362), SITE(52407)), Value(1.0)) : Value(1.0)); set(m3_42952, NM(362), t82498, SITE(52409)); t82498; });
(void)({ const double t82499 = Jmin(5.0, num(add(get(m3_42952, NM(2120), SITE(52410)), Value(1.0)))); set(m3_42952, NM(2120), Value(t82499), SITE(52411)); t82499; });
}
} else {
{
({ const Value t82500 = m3_42952; const Value t82502 = get(t82500, NM(4), SITE(52412)); const double t82503 = (num(t82502) + 1.0); set(t82500, NM(4), Value(t82503), SITE(52413)); t82503; });
(void)({ const double t82504 = (less(get(m3_42952, NM(362), SITE(52415)), Value(0.0), 0) ? (num(get(m3_42952, NM(362), SITE(52414))) - 1.0) : (-1.0)); set(m3_42952, NM(362), Value(t82504), SITE(52416)); t82504; });
(void)({ const double t82506 = Jmax(0.0, ({ Value t82505 = get(m3_42952, NM(2120), SITE(52417)); (num(t82505) - (less(get(m3_42952, NM(362), SITE(52418)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_42952, NM(2120), Value(t82506), SITE(52419)); t82506; });
}
}
if (truthy(({ const Value t82508 = ({ const Value t82507 = get(get(e_42951, NM(2061), SITE(52420)), NM(2130), SITE(52421)); !truthy(t82507) ? t82507 : Value(!truthy(get(e_42951, NM(2186), SITE(52422)))); }); !truthy(t82508) ? t82508 : element(G.RIVALS_5123, id_42948); }))) {
(void)({ const Value t82515 = ({ const Value t82509[] = {Value(({ double t82514 = ({ Value t82511 = get(get(e_42951, NM(2061), SITE(52423)), NM(2130), SITE(52424)); (num(t82511) * num(element(get(({ Value t82510 = G.T4_5075; element(t82510, get(element(G.RIVALS_5123, id_42948), NM(141), SITE(52425))); }), NM(1938), SITE(52426)), 0.0))); }); (t82514 / num(({ Value t82513 = get(({ Value t82512 = G.T4_5075; element(t82512, get(element(G.RIVALS_5123, id_42948), NM(141), SITE(52427))); }), NM(1938), SITE(52428)); element(t82513, get(e_42951, NM(1374), SITE(52429))); }))); }))}; call(G.r2_5056, undefined, t82509, uint32_t(1)); }); set(m3_42952, NM(709), t82515, SITE(52430)); t82515; });
}
Value t_42953 = get(({ const Value t82516 = get(e_42951, NM(1993), SITE(52431)); ({ const Value t82517[] = {Value((-1.0))}; invoke(t82516, NM(54), SITE(52432), t82517, uint32_t(1)); }); }), NM(2130), SITE(52433));
if (truthy(({ const Value t82518 = t_42953; !truthy(t82518) ? t82518 : Value(equal(get(e_42951, NM(1374), SITE(52434)), Value(0.0))); }))) {
(void)({ Value t82526 = get(s2_42947, NM(355), SITE(52441)); Value t82527 = get(car3_42950, NM(141), SITE(52442)); ({ const double t82525 = ({ Value t82524 = ({ const Value t82520 = ({ Value t82519 = get(s2_42947, NM(355), SITE(52435)); element(t82519, get(car3_42950, NM(141), SITE(52436))); }); !t82520.none() ? t82520 : Value(99.0); }); Jmin(num(t82524), ({ double t82523 = (num(t_42953) / num(element(get(({ Value t82521 = G.T4_5075; element(t82521, get(car3_42950, NM(141), SITE(52437))); }), NM(1938), SITE(52438)), 0.0))); (t82523 * num(element(get(({ Value t82522 = G.T4_5075; element(t82522, get(car3_42950, NM(141), SITE(52439))); }), NM(1938), SITE(52440)), 2.0))); })); }); put(t82526, t82527, Value(t82525)); t82525; }); });
}
return undefined;
}
// function 164020
Value w5639(const Call& c) { (void)c;     Value p2_43423 = c[0]; 
return ({ const Value t84107 = p2_43423; ({ const Value t84108[] = {Value(0.115), Value(0.014), Value(function(w5640, "", 1, {}, 2))}; invoke(t84107, NM(458), SITE(53778), t84108, uint32_t(3)); }); });
}
// function 165541
Value w5765(const Call& c) { Globals& G = *now_; (void)c;     Value p4_43884 = c[0]; 
return ({ const Value t85174[] = {p4_43884, Value(0.1), TX(4142)}; call(G.spanner_1798, undefined, t85174, uint32_t(3)); });
}
// at15 166152
Value f5802(Value id_44062, Value P15_44020) { 
return element(get(P15_44020, NM(54), SITE(54617)), id_44062);
}
// at 168133
Value w5934(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44428 = c.fn->held_()[0]; const Value y_44429 = c.fn->held_()[1]; const Value X_44427 = c.fn->held_()[2];  Value t_44431 = c[0]; 
Value u_44432 = ({ const Value t86853[] = {t_44431, Value(3.0), Value(4.2)}; call(G.S19_5543, undefined, t86853, uint32_t(3)); }); Value M7_44433 = listed({({ const Value t86854 = r_44428; ({ const Value t86855[] = {t_44431}; invoke(t86854, NM(54), SITE(55284), t86855, uint32_t(1)); }); }), ({ const Value t86856 = y_44429; ({ const Value t86857[] = {t_44431}; invoke(t86856, NM(54), SITE(55285), t86857, uint32_t(1)); }); })});
if (truthy(({ const Value t86858[] = {t_44431, Value(3.0), Value(4.2)}; call(G.on6_5544, undefined, t86858, uint32_t(3)); }))) {
(void)({ Value t86861 = element(M7_44433, 0.0); Value t86862 = ({ const Value t86859[] = {add(X_44427, Value(0.75)), add(X_44427, Value(1.0)), u_44432}; call(G.mix25_5538, undefined, t86859, uint32_t(3)); }); Value t86863 = ({ const Value t86860[] = {Value(1.0), Value(0.95), u_44432}; call(G.mix25_5538, undefined, t86860, uint32_t(3)); }); f5680(t86861, t86862, t86863, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86864[] = {t_44431, Value(4.2), Value(10.6)}; call(G.on6_5544, undefined, t86864, uint32_t(3)); }))) {
(void)({ Value t86865 = element(M7_44433, 0.0); Value t86866 = add(X_44427, Value(1.02)); f5680(t86865, t86866, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86867[] = {t_44431, Value(10.7), Value(12.4)}; call(G.on6_5544, undefined, t86867, uint32_t(3)); }))) {
{
(void)({ const Value t86868 = TX(1348); set(element(M7_44433, 1.0), NM(144), t86868, SITE(55286)); t86868; });
(void)({ Value t86870 = element(M7_44433, 1.0); ({ const double t86869 = (num(t_44431) - 10.7); set(t86870, NM(153), Value(t86869), SITE(55287)); t86869; }); });
}
} else {
if (less(t_44431, Value(12.4), 1)) {
(void)({ const Value t86871 = TX(1320); set(element(M7_44433, 1.0), NM(144), t86871, SITE(55288)); t86871; });
}
}
return made(SHAPE(930), {Value(1.0), M7_44433, listed({Value(function(w5935, "", 1, {X_44427}, 2))}), listed({Value(function(w5937, "", 1, {t_44431, X_44427, u_44432}, 2))})});
}
// function 168406
Value w6000(const Call& c) { (void)c;   const Value G17_44608 = c.fn->held_()[0];  Value p_44626 = c[0]; 
return ({ const Value t87248 = p_44626; ({ const Value t87249[] = {add(get(G17_44608, NM(716), SITE(55534)), Value(0.1)), Value(1.36), Value(function(w6001, "", 1, {}, 2))}; invoke(t87248, NM(458), SITE(55535), t87249, uint32_t(3)); }); });
}
// function 168600
Value w6076(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44842 = c.fn->held_()[0]; const Value X_44839 = c.fn->held_()[1]; const bool v_44838 = truthy(c.fn->held_()[2]);  Value p_44846 = c[0]; 
if (truthy(({ const Value t87596[] = {t_44842, Value(3.6), Value(8.0)}; call(G.on6_5544, undefined, t87596, uint32_t(3)); }))) {
(void)({ const Value t87597 = p_44846; ({ const Value t87598[] = {add(X_44839, Value(0.58)), Value(1.1), Value(function(w6077, "", 1, {Value(v_44838)}, 2))}; invoke(t87597, NM(458), SITE(55792), t87598, uint32_t(3)); }); });
}
if (less(t_44842, Value(9.0), 1)) {
(void)({ const Value t87599 = p_44846; ({ const Value t87600[] = {add(X_44839, Value(0.72)), Value(1.12), Value(function(w6078, "", 1, {}, 2))}; invoke(t87599, NM(458), SITE(55793), t87600, uint32_t(3)); }); });
}
return undefined;
}
// function 168920
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45046 = c.fn->held_()[0]; const Value n3_45047 = c.fn->held_()[1]; const Value nx_45072 = c.fn->held_()[2]; const double wait_45055 = num(c.fn->held_()[3]); const Value r_45052 = c.fn->held_()[4]; const Value c2_45045 = c.fn->held_()[5];  Value p2_45085 = c[0]; 
return ({ const Value t88083[] = {p2_45085, get(G17_45046, NM(141), SITE(56102)), n3_45047, Value(((-(num(nx_45072) - wait_45055)) / num(r_45052))), get(c2_45045, NM(1160), SITE(56103))}; call(G.wheel4_1772, undefined, t88083, uint32_t(5)); });
}
// function 171723
Value w6257(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45612 = c.fn->held_()[0]; const Value t_45624 = c.fn->held_()[1]; const Value in__45622 = c.fn->held_()[2]; const Value d_45611 = c.fn->held_()[3];  Value p_45633 = c[0]; 
return ({ const Value t89052[] = {p_45633, Value(({ double t89054 = (num(get(P15_45612, NM(160), SITE(56724))) - 0.1); (t89054 + (0.3 * num(({ const Value t89053[] = {t_45624, add(in__45622, Value(3.0)), add(in__45622, Value(3.6))}; call(G.S24_5687, undefined, t89053, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t89056 = ({ Value t89055 = listed({listed({TX(4631), TX(4632)}), listed({TX(4633), TX(4634)}), listed({TX(4635), TX(4636)})}); element(t89055, get(d_45611, NM(131), SITE(56725))); }); truthy(t89056) ? t89056 : listed({TX(4635), TX(4636)}); }), Value((-0.12))}; call(G.card2_5693, undefined, t89052, uint32_t(6)); });
}
// function 171744
Value w6259(const Call& c) { Globals& G = *now_; (void)c;   const Value x_45640 = c.fn->held_()[0]; const Value what_45638 = c.fn->held_()[1];  Value p_45643 = c[0]; 
return ({ const Value t89065[] = {p_45643, x_45640, Value(1.13), what_45638}; call(G.over21_5705, undefined, t89065, uint32_t(4)); });
}
// home 171874
Value f6291(Value c2_45746, Value d_45747) { Globals& G = *now_; 
const Value t89276 = c2_45746; needObject(t89276); Value P15_45748 = get(t89276, NM(794), SITE(56910)); Value G17_45749 = get(t89276, NM(452), SITE(56911)); bool first3_45750 = equal(get(d_45747, NM(57), SITE(56912)), TX(4659)); Value a2_45751 = ({ const Value t89277[] = {P15_45748, Value(1.7)}; call(G.spot5_5719, undefined, t89277, uint32_t(2)); }); double stop2_45752 = 3.2; double len2_45753 = 6.6; Value small11_45755 = ({ const Value t89278 = get(G17_45749, NM(93), SITE(56913)); truthy(t89278) ? t89278 : Value(equal(get(G17_45749, NM(57), SITE(56914)), TX(1555))); }); Value who3_45756 = (first3_45750 ? listed({listed({TX(2956), Value(0.0)})}) : G.crew2_5718);
return made(SHAPE(960), {Value(len2_45753), listed({Value(0.62)}), Value(4.1), Value(function(w6293, "view", 1, {G17_45749, a2_45751}, 2)), Value(array()), (first3_45750 ? listed({listed({Value(1.0), TX(1297), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4660), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4660), Value((-1.0)), Value(0.3)})})), Value(function(w6294, "at", 1, {G17_45749, small11_45755, who3_45756, a2_45751, d_45747, Value(first3_45750), Value(stop2_45752)}, 0))});
}
Value w6291(const Call& c) { (void)c;  return Value(f6291(c[0], c[1])); }
// function 182757
Value w6439(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46296 = c.fn->held_()[0]; const Value used_46297 = c.fn->held_()[1];  const Value t91059 = listOf(c[0]); Value a2_46303 = element(t91059, 0.0); Value q2_46304 = element(t91059, 1.0); 
return listed({a2_46303, (isIn(a2_46303, own9_46296) ? element(own9_46296, a2_46303) : ({ const Value t91063 = ({ const Value t91061 = ({ const Value t91060[] = {q2_46304}; call(G.codes_5006, undefined, t91060, uint32_t(1)); }); ({ const Value t91062[] = {Value(function(w6440, "", 1, {used_46297}, 2))}; invoke(t91061, NM(53), SITE(58620), t91062, uint32_t(1)); }); }); invoke(t91063, NM(17), SITE(58621), nullptr, uint32_t(0)); }))});
}
// tankOf 121
Value w6499(const Call& c) { (void)c;     Value v_46456 = c[0]; 
double max12_46457 = (less(get(v_46456, NM(2510), SITE(59720)), Value(7000.0), 1) ? 300.0 : (less(get(v_46456, NM(551), SITE(59719)), Value(25.0), 1) ? 180.0 : (less(get(v_46456, NM(2510), SITE(59718)), Value(140.0), 0) ? 6.0 : (less(get(v_46456, NM(2510), SITE(59717)), Value(420.0), 0) ? 17.0 : (less(get(v_46456, NM(2510), SITE(59716)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1125), {({ const Value t92010 = get(v_46456, NM(548), SITE(59721)); truthy(t92010) ? t92010 : Value(max12_46457); }), Value(Jmin(num(({ const Value t92011 = get(v_46456, NM(548), SITE(59722)); truthy(t92011) ? t92011 : Value(max12_46457); })), Jround((max12_46457 * 0.25))))});
}
// fit 324
Value w6514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_46487 = ({ const Value t92216 = get(self, NM(350), SITE(59929)); invoke(t92216, NM(11), SITE(59930), nullptr, uint32_t(0)); }); double d_46488 = ({ Value t92218 = (truthy(get(self, NM(512), SITE(59933))) ? get(get(self, NM(512), SITE(59931)), NM(3), SITE(59932)) : Value(3.0)); Jmin(num(t92218), num(({ const Value t92217 = global(NM(694), SITE(59934)); truthy(t92217) ? t92217 : Value(1.0); }))); }); double w_46489 = Jround(num(get(r_46487, NM(29), SITE(59935)))); Value tail3_46490 = (truthy(get(self, NM(159), SITE(59937))) ? get(G.HUD_66, NM(665), SITE(59936)) : Value(0.0)); double h4_46491 = (Jround(num(get(r_46487, NM(42), SITE(59938)))) - num(tail3_46490));
if ((!truthy(w_46489) || !(h4_46491 > 0.0))) {
{
(void)({ const double t92220 = ({ const double t92219 = 0.0; set(self, NM(203), Value(t92219), SITE(59939)); t92219; }); set(self, NM(4), Value(t92220), SITE(59940)); t92220; });
return undefined;
}
}
if ((((equal(Value(w_46489), get(self, NM(4), SITE(59941))) && equal(Value(h4_46491), get(self, NM(203), SITE(59942)))) && equal(Value(d_46488), get(self, NM(248), SITE(59943)))) && equal(tail3_46490, get(self, NM(665), SITE(59944))))) {
return undefined;
}
(void)({ const double t92221 = w_46489; set(self, NM(4), Value(t92221), SITE(59945)); t92221; });
(void)({ const double t92222 = h4_46491; set(self, NM(203), Value(t92222), SITE(59946)); t92222; });
(void)({ const Value t92223 = tail3_46490; set(self, NM(665), t92223, SITE(59947)); t92223; });
(void)({ const double t92224 = d_46488; set(self, NM(248), Value(t92224), SITE(59948)); t92224; });
(void)({ const bool t92225 = true; set(self, NM(2430), Value(t92225), SITE(59949)); t92225; });
(void)({ Value t92227; t92227 = ({ const Value t92228 = self; const Value t92229 = get(t92228, NM(2528), SITE(59950)); if (t92229.none()) goto L92226; call(t92229, t92228, nullptr, uint32_t(0)); }); L92226: t92227; });
return undefined;
}
// ownOf 760
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46693 = c[0]; Value t_46694 = c[1]; Value calm2_46695 = c[2]; Value but_46696 = c[3]; 
Value L3_46697 = ({ const Value t92707 = ({ const Value t92705 = ({ const Value t92704[] = {car3_46693}; call(G.suits_79, undefined, t92704, uint32_t(1)); }); ({ const Value t92706[] = {Value(function(w6575, "", 1, {but_46696}, 2))}; invoke(t92705, NM(53), SITE(60417), t92706, uint32_t(1)); }); }); ({ const Value t92708[] = {Value(function(w6576, "", 1, {t_46694, calm2_46695}, 2))}; invoke(t92707, NM(16), SITE(60418), t92708, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_66, NM(1108), SITE(60419)), NM(564), SITE(60420)))) {
(void)({ double t92710 = Jmin(num(lengthOf(L3_46697, SITE(60423))), 1.0); ({ const Value t92709 = get(get(G.HUD_66, NM(1108), SITE(60421)), NM(564), SITE(60422)); put(L3_46697, Value(t92710), t92709); t92709; }); });
}
return L3_46697;
}
// function 1086
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46910 = c.fn->held_()[0]; const Value cw_46916 = c.fn->held_()[1]; const double ch2_46917 = num(c.fn->held_()[2]); const Value row7_46915 = c.fn->held_()[3]; const Value h4_46913 = c.fn->held_()[4]; const double L3_46914 = num(c.fn->held_()[5]); const Value w_46912 = c.fn->held_()[6]; const double y02_46918 = num(c.fn->held_()[7]);  Value c2_46944 = c[0]; Value i_46945 = c[1]; 
if (!truthy(({ const Value t93212 = G.RUN_83; ({ const Value t93213[] = {element(c2_46944, 0.0)}; invoke(t93212, NM(306), SITE(60887), t93213, uint32_t(1)); }); }))) {
{
const Value t93214 = listOf(f6626(i_46945, row7_46915, cw_46916, h4_46913, ch2_46917, L3_46914, w_46912, y02_46918)); Value px3_46946 = element(t93214, 0.0); Value py2_46947 = element(t93214, 1.0);
(void)({ const Value t93215 = x_46910; ({ const Value t93216[] = {Value((num(px3_46946) - 2.0)), py2_46947, add(cw_46916, Value(4.0)), Value(ch2_46917)}; invoke(t93215, NM(46), SITE(60888), t93216, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 1401
Value w6674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47165 = c[0]; Value ratios_47166 = c[1]; Value shiftAt_47167 = c[2]; Value trap_47168 = c[3]; 
Value x_47169 = ({ const Value t93705 = get(self, NM(78), SITE(61312)); invoke(t93705, NM(1224), SITE(61313), nullptr, uint32_t(0)); });
if (!truthy(x_47169)) {
return undefined;
}
const Value t93706 = get(self, NM(78), SITE(61314)); needObject(t93706); Value w_47170 = get(t93706, NM(4), SITE(61315)); Value h4_47171 = get(t93706, NM(203), SITE(61316)); double end_47172 = (num(trap_47168) * num(get(G.U_21, NM(164), SITE(61317)))); double foot8_47173 = 18.0; Value red_47174 = get(car3_47165, NM(1922), SITE(61318)); double vmax_47176 = (f6675(red_47174, element(ratios_47166, (num(lengthOf(ratios_47166, SITE(61319))) - 1.0))) * 1.04);
double step4_47179 = ((vmax_47176 > 160.0) ? 50.0 : 20.0);
{ double v_47185 = step4_47179;
for (; (v_47185 < vmax_47176); (void)(v_47185 = (v_47185 + step4_47179))) {
{
(void)({ const Value t93708 = TX(428); set(x_47169, NM(27), t93708, SITE(61320)); t93708; });
(void)({ const Value t93709 = x_47169; ({ const Value t93710[] = {Value(f6676(v_47185, vmax_47176, w_47170)), Value(0.0), Value(1.0), Value((num(h4_47171) - foot8_47173))}; invoke(t93709, NM(46), SITE(61321), t93710, uint32_t(4)); }); });
(void)({ const Value t93711[] = {x_47169, Value(toStr(Value(v_47185))), Value(f6676(v_47185, vmax_47176, w_47170)), Value((num(h4_47171) - 4.0)), Value(11.0), get(G.C_30, NM(280), SITE(61322)), TX(11)}; call(G.label_55, undefined, t93711, uint32_t(7)); });
}
} }
(void)({ const Value t93712 = TX(5213); set(x_47169, NM(27), t93712, SITE(61323)); t93712; });
(void)({ const Value t93713 = x_47169; ({ const Value t93714[] = {Value(0.0), Value(f6677(red_47174, h4_47171, foot8_47173, red_47174)), w_47170, Value(1.0)}; invoke(t93713, NM(46), SITE(61324), t93714, uint32_t(4)); }); });
if (truthy(trap_47168)) {
{
(void)({ const Value t93715 = get(G.C_30, NM(1045), SITE(61325)); set(x_47169, NM(27), t93715, SITE(61326)); t93715; });
(void)({ const Value t93716 = x_47169; ({ const Value t93717[] = {Value(f6676(Jmin(end_47172, vmax_47176), vmax_47176, w_47170)), Value(0.0), Value(1.0), Value((num(h4_47171) - foot8_47173))}; invoke(t93716, NM(46), SITE(61327), t93717, uint32_t(4)); }); });
(void)({ const Value t93718[] = {x_47169, TX(5215), Value((f6676(Jmin(end_47172, vmax_47176), vmax_47176, w_47170) - 4.0)), Value(((num(h4_47171) - foot8_47173) - 5.0)), Value(11.0), get(G.C_30, NM(572), SITE(61328)), TX(9)}; call(G.label_55, undefined, t93718, uint32_t(7)); });
}
}
Box* from3_47180 = box(Value(0.0));
(void)({ const Value t93719 = ratios_47166; ({ const Value t93720[] = {Value(function(w6678, "", 2, {shiftAt_47167, red_47174, ratios_47166, x_47169, Value(reinterpret_cast<uint64_t>(from3_47180), 0), Value(vmax_47176), w_47170, h4_47171, Value(foot8_47173)}, 2))}; invoke(t93719, NM(21), SITE(61329), t93720, uint32_t(1)); }); });
return undefined;
}
// part2 1894
Value f6723(double m3_47473, Value n3_47474, double hot3_47475, Value clk2_47192, Value p_47465, Value W9_47468, Value dim15_47469) { 
{ double k_47477 = 0.0;
for (; (k_47477 <= 4.0); (k_47477 = (k_47477 + 1.0))) {
{
Value w2_47478 = ({ const Value t94426[] = {Value(((m3_47473 - 34.0) + (k_47477 * 17.0)))}; call(clk2_47192, undefined, t94426, uint32_t(1)); }); double c2_47479 = std::cos(num(w2_47478)); double s2_47480 = std::sin(num(w2_47478));
(void)({ const Value t94427 = p_47465; ({ const Value t94428[] = {((k_47477 == hot3_47475) ? TX(5440) : W9_47468), Value((truthy(Jmod(k_47477, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_47479 * 37.0))), Value(((-38.0) + (s2_47480 * 37.0))), Value(((-108.0) + (c2_47479 * 31.5))), Value(((-38.0) + (s2_47480 * 31.5)))}; invoke(t94427, NM(49), SITE(61747), t94428, uint32_t(6)); }); });
}
} }
Value w_47476 = ({ const Value t94429[] = {Value(m3_47473)}; call(clk2_47192, undefined, t94429, uint32_t(1)); });
(void)({ const Value t94430 = p_47465; ({ const Value t94431[] = {n3_47474, Value(((-108.0) + (std::cos(num(w_47476)) * 17.0))), Value(((-38.0) + (std::sin(num(w_47476)) * 17.0))), Value(6.6), dim15_47469, made(SHAPE(1176), {Value(5.2), Value(20.0)})}; invoke(t94430, NM(109), SITE(61748), t94431, uint32_t(6)); }); });
return undefined;
}
// function 3457
Value w6855(const Call& c) { (void)c;   const Value p_48420 = c.fn->held_()[0];  const Value t96784 = listOf(c[0]); Value c2_48436 = element(t96784, 0.0); Value on13_48437 = element(t96784, 1.0); Value i_48438 = c[1]; 
return ({ const Value t96785 = p_48420; ({ const Value t96786[] = {Value((-3.4)), Value(((-52.0) + (num(i_48438) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_48437) ? c2_48436 : TX(5381))}; invoke(t96785, NM(113), SITE(63117), t96786, uint32_t(6)); }); });
}
// live 3506
Value w6859(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value U2_47203 = c.fn->held_()[6];  Value p_48469 = c[0]; Value S37_48470 = c[1]; Value D10_48471 = c[2]; Value v_48472 = c[3]; 
Value t_48473 = get(v_48472, NM(153), SITE(63140)); Value N8_48474 = TX(5843); Value hub2_48475 = TX(1796);
(void)({ const Value t96830 = listed({({ const Value t96828[] = {t_48473, D10_48471}; call(fuel2_47198, undefined, t96828, uint32_t(2)); }), ({ const Value t96829[] = {t_48473}; call(water5_47197, undefined, t96829, uint32_t(1)); })}); ({ const Value t96831[] = {Value(function(w6860, "", 2, {p_48469, clk2_47192, clamp54_47194, N8_48474, hub2_48475, self}, 2))}; invoke(t96830, NM(21), SITE(63141), t96831, uint32_t(1)); }); });
(void)({ const Value t96837 = listed({listed({TX(5569), ({ const Value t96832 = get(v_48472, NM(132), SITE(63142)); !truthy(t96832) ? t96832 : Value(!truthy(get(t_48473, NM(2391), SITE(63143)))); })}), listed({TX(5569), ({ const Value t96835 = ({ const Value t96833 = get(v_48472, NM(132), SITE(63144)); !truthy(t96833) ? t96833 : get(t_48473, NM(2391), SITE(63145)); }); !truthy(t96835) ? t96835 : Value(less(({ const Value t96834 = get(t_48473, NM(2541), SITE(63146)); truthy(t96834) ? t96834 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96836 = get(v_48472, NM(132), SITE(63147)); !truthy(t96836) ? t96836 : Value(!!truthy(get(t_48473, NM(2542), SITE(63148)))); })}), listed({TX(5569), Value(!!truthy(get(t_48473, NM(681), SITE(63149))))})}); ({ const Value t96838[] = {Value(function(w6861, "", 2, {p_48469}, 2))}; invoke(t96837, NM(21), SITE(63150), t96838, uint32_t(1)); }); });
(void)f6680(p_48469, get(v_48472, NM(1045), SITE(63151)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96839 = p_48469; ({ const Value t96840[] = {get(v_48472, NM(38), SITE(63152)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t96841 = v_48472; ({ const Value t96842[] = {TX(5839), TX(5580)}; invoke(t96841, NM(269), SITE(63153), t96842, uint32_t(2)); }); }), ({ Obj* t96843 = object(2); copyInto(t96843, SANS3_47206); t96843->put(NM(2433), Value(14.0)); Value{t96843}; })}; invoke(t96839, NM(2582), SITE(63154), t96840, uint32_t(6)); }); });
for (Walk t96844(listed({listed({Value((-62.0)), ({ const Value t96846[] = {Value(((-110.0) + (220.0 * num(f6685(v_48472, Value(240.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96846, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t96847 = p_48469; ({ const Value t96848[] = {S37_48470, get(v_48472, NM(0), SITE(63155))}; invoke(t96847, NM(1425), SITE(63156), t96848, uint32_t(2)); }); })})})); t96844.next();) { const Value t96845 = listOf(t96844.now()); Value X_48484 = element(t96845, 0.0); Value w_48485 = element(t96845, 1.0);
{
(void)({ const Value t96849 = p_48469; ({ const Value t96850[] = {X_48484, Value(14.0), w_48485, TX(5302), Value(52.0), Value(2.6), N8_48474, Value(0.0)}; invoke(t96849, NM(681), SITE(63157), t96850, uint32_t(8)); }); });
(void)({ const Value t96851 = p_48469; ({ const Value t96852[] = {X_48484, Value(14.0), Value(10.5), hub2_48475}; invoke(t96851, NM(262), SITE(63158), t96852, uint32_t(4)); }); });
(void)({ const Value t96853 = p_48469; ({ const Value t96854[] = {X_48484, Value(14.0), Value(10.5), Value(0.8), TX(5456)}; invoke(t96853, NM(48), SITE(63159), t96854, uint32_t(5)); }); });
}
}
return undefined;
}
// back 6073
Value w7052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49549 = c[0]; Value S37_49550 = c[1]; 
(void)({ const Value t99675 = p_49549; ({ const Value t99676[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5350), TX(5620), Value(1.4)}; invoke(t99675, NM(307), SITE(64972), t99676, uint32_t(5)); }); });
(void)({ const Value t99677 = p_49549; ({ const Value t99678[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6242), TX(3895)}; invoke(t99677, NM(307), SITE(64973), t99678, uint32_t(4)); }); });
(void)({ const Value t99679[] = {Value(34.0), Value(function(w7053, "", 2, {p_49549, S37_49550, self}, 2))}; call(G.rowOf_167, undefined, t99679, uint32_t(2)); });
(void)({ const Value t99680[] = {Value(20.0), Value(function(w7054, "", 2, {p_49549, self}, 2))}; call(G.rowOf_167, undefined, t99680, uint32_t(2)); });
double n3_49551 = ({ Value t99681 = get(S37_49550, NM(251), SITE(64974)); (num(t99681) / num(get(S37_49550, NM(2605), SITE(64975)))); });
Value e_49552 = ({ const Value t99682 = p_49549; ({ const Value t99683[] = {S37_49550, Value((206.0 / n3_49551)), Value(10.0)}; invoke(t99682, NM(331), SITE(64976), t99683, uint32_t(3)); }); });
{ Value i_49557 = Value(0.0);
for (; less(i_49557, Value(n3_49551), 2); (void)(i_49557 = add(i_49557, e_49552))) {
{
double f3_49558 = (num(i_49557) / n3_49551); bool r_49559 = ({ double t99686 = ({ Value t99685 = i_49557; (num(t99685) * num(get(S37_49550, NM(2605), SITE(64977)))); }); less(Value(t99686), get(S37_49550, NM(24), SITE(64978)), 3); });
(void)({ const Value t99687 = p_49549; ({ const Value t99688[] = {Value(({ double t99690 = ({ Value t99689 = i_49557; (num(t99689) * num(get(S37_49550, NM(2605), SITE(64979)))); }); (t99690 / num(get(S37_49550, NM(2585), SITE(64980)))); })), Value((num(({ const Value t99691 = self; ({ const Value t99692[] = {Value(f3_49558)}; invoke(t99691, NM(114), SITE(64981), t99692, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t99693 = self; ({ const Value t99694[] = {Value(f3_49558)}; invoke(t99693, NM(271), SITE(64982), t99694, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_49551))), (r_49559 ? TX(5391) : TX(6243)), ({ Obj* t99695 = object(2); copyInto(t99695, G.SQUARE_161); t99695->put(NM(2559), Value(0.2)); Value{t99695}; })}; invoke(t99687, NM(2582), SITE(64983), t99688, uint32_t(6)); }); });
}
} }
(void)({ const Value t99696 = p_49549; ({ const Value t99697[] = {add(TX(5338), get(S37_49550, NM(2585), SITE(64984))), Value((-88.0)), Value(78.0), Value(7.6), TX(6244)}; invoke(t99696, NM(109), SITE(64985), t99697, uint32_t(5)); }); });
return undefined;
}
// function 6378
Value w7092(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49702 = c.fn->held_()[0]; const Value S37_49703 = c.fn->held_()[1];  Value i_49707 = c[0]; Value f3_49708 = c[1]; 
return ({ const Value t100134 = self; ({ const Value t100135[] = {p_49702, f3_49708, (({ double t100136 = (num(f3_49708) * num(get(S37_49703, NM(251), SITE(65273)))); less(Value(t100136), get(S37_49703, NM(24), SITE(65274)), 3); }) ? TX(6322) : TX(6323))}; invoke(t100134, NM(1639), SITE(65275), t100135, uint32_t(3)); }); });
}
// pos 6445
Value w7104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49741 = c[0]; Value r_49742 = c[1]; 
Value f3_49743 = ({ const Value t100216[] = {Value((num(r_49742) / num(get(S37_49741, NM(251), SITE(65332)))))}; call(G.clamp2_128, undefined, t100216, uint32_t(1)); });
return listed({({ const Value t100217 = self; ({ const Value t100218[] = {f3_49743}; invoke(t100217, NM(114), SITE(65333), t100218, uint32_t(1)); }); }), Value((num(({ const Value t100219 = self; ({ const Value t100220[] = {f3_49743}; invoke(t100219, NM(562), SITE(65334), t100220, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// S 7370
Value w7202(const Call& c) { (void)c;     Value k_50237 = c[0]; Value x_50238 = c[1]; Value y_50239 = c[2]; Value r_50240 = c[3]; Value o_50241 = c[4]; 
return ({ Obj* t101475 = object(5); t101475->put(NM(164), k_50237); t101475->put(NM(7), x_50238); t101475->put(NM(8), y_50239); t101475->put(NM(158), r_50240); copyInto(t101475, o_50241); Value{t101475}; });
}
// function 7430
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50295 = c[0]; 
return ({ Value t101545 = G.SAYS_214; element(t101545, get(c2_50295, NM(164), SITE(66583))); });
}
// function 7639
Value w7229(const Call& c) { Globals& G = *now_; (void)c;   const Value v_50373 = c.fn->held_()[0]; const Value p_50372 = c.fn->held_()[1];  const Value t101697 = listOf(c[0]); Value n3_50375 = element(t101697, 0.0); Value f3_50376 = element(t101697, 1.0); Value i_50377 = c[1]; 
bool hot3_50378 = ((equal(i_50377, Value(2.0)) && less(get(v_50373, NM(1509), SITE(66712)), Value(112.0), 1)) || (equal(i_50377, Value(1.0)) && less(get(v_50373, NM(2392), SITE(66713)), Value(135.0), 1)));
(void)({ const Value t101698 = p_50372; ({ const Value t101699[] = {n3_50375, Value((-7.4)), Value(((-2.6) + (num(i_50377) * 2.6))), Value(1.1), TX(6470), TX(13)}; invoke(t101698, NM(2626), SITE(66714), t101699, uint32_t(6)); }); });
(void)({ const Value t101700[] = {p_50372, Value((-0.8)), Value(((-3.0) + (num(i_50377) * 2.6))), Value(8.2), Value(0.9), f3_50376, (hot3_50378 ? TX(6438) : element(listed({TX(6471), TX(6472), TX(6473)}), i_50377))}; call(G.bar_206, undefined, t101700, uint32_t(7)); });
return undefined;
}
// function 8093
Value w7286(const Call& c) { (void)c;     Value c2_50581 = c[0]; 
return listed({get(c2_50581, NM(7), SITE(67198)), get(c2_50581, NM(271), SITE(67199)), get(c2_50581, NM(158), SITE(67200)), ({ const Value t102199 = ({ const Value t102198 = get(c2_50581, NM(146), SITE(67201)); truthy(t102198) ? t102198 : ({ Value t102196; t102196 = ({ const Value t102197 = get(c2_50581, NM(2630), SITE(67202)); if (t102197.none()) goto L102195; element(t102197, 0.0); }); L102195: t102196; }); }); truthy(t102199) ? t102199 : get(c2_50581, NM(269), SITE(67203)); })});
}
// taper 9013
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51079 = c[0]; Value b_51080 = c[1]; 
return Value(((({ Value t103487 = ({ const Value t103483 = G.WIDE3_285; ({ const Value t103484[] = {a2_51079}; invoke(t103483, NM(58), SITE(68365), t103484, uint32_t(1)); }); }); !equal(t103487, ({ const Value t103485 = G.WIDE3_285; ({ const Value t103486[] = {b_51080}; invoke(t103485, NM(58), SITE(68366), t103486, uint32_t(1)); }); })); }) || (equal(a2_51079, TX(6549)) || equal(b_51080, TX(6549)))) ? 130.0 : 75.0));
}
// th 9665
Value w7461(const Call& c) { (void)c;     Value p_51509 = c[0]; 
return ({ const Value t104284 = Value((num(p_51509) * 20.9)); ({ const Value t104285[] = {Value(2.0)}; invoke(t104284, NM(195), SITE(69002), t104285, uint32_t(1)); }); });
}
// florida 13999
Value w7766(const Call& c) { Globals& G = *now_; (void)c;     Value i_52942 = c[0]; 
return (equal(get(i_52942, NM(122), SITE(71133)), TX(140)) ? TX(2) : ({ const Value t107421 = ({ const Value t107420[] = {i_52942, listed({listed({TX(6631), G.BAIT_635}), listed({TX(142), G.SEA_636})})}; call(G.second2_639, undefined, t107420, uint32_t(2)); }); truthy(t107421) ? t107421 : TX(2); }));
}
// function 14028
Value w7779(const Call& c) { Globals& G = *now_; (void)c;   const Value k_52964 = c.fn->held_()[0];   
return ({ const Value t107477[] = {element(G.SLABS_606, k_52964), Value(15.7)}; call(G.slabTop_609, undefined, t107477, uint32_t(2)); });
}
// function 14035
Value w7789(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52972 = c.fn->held_()[0];   
return (truthy(get(S37_52972, NM(408), SITE(71175))) ? ({ const Value t107491[] = {S37_52972, Value((num(({ Value t107492 = get(S37_52972, NM(1017), SITE(71172)); add(t107492, get(S37_52972, NM(1018), SITE(71173))); })) / 2.0))}; call(G.slabTop_609, undefined, t107491, uint32_t(2)); }) : ({ const Value t107493[] = {S37_52972, get(S37_52972, NM(1017), SITE(71174))}; call(G.slabTop_609, undefined, t107493, uint32_t(2)); }));
}
// function 14252
Value w7825(const Call& c) { (void)c;     Value x_53151 = c[0]; 
return listed({listed({x_53151, Value(0.0)}), listed({x_53151, Value(16.3)})});
}
// climbers 16070
Value w7965(const Call& c) { (void)c;     Value K_54017 = c[0]; Value q2_54018 = c[1]; 
(void)({ const Value t110592 = K_54017; ({ const Value t110593[] = {get(q2_54018, NM(78), SITE(73318)), get(q2_54018, NM(139), SITE(73319)), ({ Obj* t110594 = object(5); copyInto(t110594, ({ const Value t110595 = K_54017; ({ const Value t110596[] = {get(q2_54018, NM(141), SITE(73320))}; invoke(t110595, NM(379), SITE(73321), t110596, uint32_t(1)); }); })); t110594->put(NM(104), Value(1.0)); t110594->put(NM(105), TX(6682)); t110594->put(NM(58), TX(81)); t110594->put(NM(169), TX(712)); Value{t110594}; })}; invoke(t110592, NM(157), SITE(73322), t110593, uint32_t(3)); }); });
(void)({ const Value t110597 = K_54017; ({ const Value t110598[] = {add(get(q2_54018, NM(78), SITE(73323)), Value(1.4)), get(q2_54018, NM(139), SITE(73324)), ({ Obj* t110599 = object(6); copyInto(t110599, ({ const Value t110600 = K_54017; ({ const Value t110601[] = {add(get(q2_54018, NM(141), SITE(73325)), Value(1.0))}; invoke(t110600, NM(379), SITE(73326), t110601, uint32_t(1)); }); })); t110599->put(NM(104), Value(1.0)); t110599->put(NM(105), TX(6683)); t110599->put(NM(58), TX(81)); t110599->put(NM(145), Value((-1.0))); t110599->put(NM(169), TX(6684)); Value{t110599}; })}; invoke(t110597, NM(157), SITE(73327), t110598, uint32_t(3)); }); });
(void)({ const Value t110602 = K_54017; ({ const Value t110603[] = {made(SHAPE(462), {TX(6674), Value((num(get(q2_54018, NM(78), SITE(73328))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6685), Value(0.0), Value(1.0), Value(true)}), get(q2_54018, NM(139), SITE(73329)), get(get(K_54017, NM(150), SITE(73330)), NM(42), SITE(73331))}; invoke(t110602, NM(1513), SITE(73332), t110603, uint32_t(3)); }); });
return undefined;
}
// function 16637
Value w7993(const Call& c) { (void)c;     const Value t111198 = listOf(c[0]); Value x_54234 = element(t111198, 0.0); Value y_54235 = element(t111198, 1.0); 
return listed({add(x_54234, Value(0.7)), Value((num(y_54235) - 2.2))});
}
// merlons 17651
Value f8059(double a2_54821, double b_54822, double w_54823, Value q2_54824, Value P15_54813, Value T5_54807, double g_54808) { 
{ double e_54825 = 0.0;
for (; (e_54825 <= std::floor(((w_54823 / 2.4) - 0.5))); (e_54825 = (e_54825 + 1.0))) {
(void)({ const Value t113128 = P15_54813; ({ const Value t113129[] = {Value(((a2_54821 + (e_54825 * 2.4)) + 0.2)), Value((b_54822 - 0.1)), Value(1.3), Value(1.5), q2_54824, Value(((num(get(T5_54807, NM(265), SITE(74912))) * g_54808) > 1.2))}; invoke(t113128, NM(113), SITE(74913), t113129, uint32_t(6)); }); });
} }
return undefined;
}
// shade 18298
Value w8127(const Call& c) { (void)c;     Value sd_55253 = c[0]; Value e_55254 = c[1]; Value n3_55255 = c[2]; 
double v_55257 = f8128(e_55254, sd_55253, n3_55255);
return Value(((v_55257 == f8128(Value((num(e_55254) - 1.0)), sd_55253, n3_55255)) ? Jmod((v_55257 + 1.0), num(n3_55255)) : v_55257));
}
// church2 18458
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value world_55261 = c[0]; Value t_55262 = c[1]; 
double G17_55263 = 60.0; double g_55264 = Jround(((num(({ Value t114003 = get(t_55262, NM(78), SITE(75419)); add(t114003, get(t_55262, NM(76), SITE(75420))); })) / 2.0) / G17_55263)); double A3_55265 = (g_55264 * G17_55263); Value look7_55266 = ({ const Value t114004[] = {world_55261, Value((A3_55265 + (G17_55263 / 2.0))), Value(g_55264)}; call(G.lookOf2_746, undefined, t114004, uint32_t(3)); });
if (truthy(({ const Value t114006 = ({ const Value t114005 = get(t_55262, NM(125), SITE(75421)); truthy(t114005) ? t114005 : Value(equal(look7_55266, TX(188))); }); truthy(t114006) ? t114006 : Value(equal(look7_55266, TX(130))); }))) {
return null;
}
const Value t114007 = listOf(f32(world_55261, t_55262)); Value a2_55267 = element(t114007, 0.0); Value b_55268 = element(t114007, 1.0);
if (((less(Value(A3_55265), a2_55267, 2) || less(Value((A3_55265 + G17_55263)), b_55268, 3)) || !truthy(({ const Value t114008[] = {({ const Value t114009 = world_55261; ({ const Value t114010[] = {Value((A3_55265 - 3000.0)), Value((A3_55265 + 3000.0))}; invoke(t114009, NM(75), SITE(75422), t114010, uint32_t(2)); }); }), Value((A3_55265 + (G17_55263 / 2.0))), Value(46.0)}; call(G.clear_377, undefined, t114008, uint32_t(3)); })))) {
return null;
}
Value kind3_55269 = ({ const Value t114011[] = {world_55261, Value(function(w8131, "", 1, {world_55261}, 2)), Value(A3_55265)}; call(G.heartOf_575, undefined, t114011, uint32_t(3)); });
return made(SHAPE(1343), {TX(6700), kind3_55269, Value(g_55264), Value((A3_55265 + 30.0)), Value((truthy(({ const Value t114012 = listed({TX(6701), TX(6702), TX(6703), TX(649), TX(6704)}); ({ const Value t114013[] = {kind3_55269}; invoke(t114012, NM(306), SITE(75423), t114013, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_55264) & i32(1023.0)))});
}
// function 19125
Value w8179(const Call& c) { (void)c;   const Value K_55375 = c.fn->held_()[0]; const Value q2_55376 = c.fn->held_()[1];  Value X2_55382 = c[0]; 
return ({ const Value t114240 = get(K_55375, NM(79), SITE(75614)); ({ const Value t114241[] = {X2_55382, get(q2_55376, NM(139), SITE(75615))}; invoke(t114240, NM(54), SITE(75616), t114241, uint32_t(2)); }); });
}
// function 21628
Value w8334(const Call& c) { (void)c;   const Value i_56128 = c.fn->held_()[0];  Value t_56129 = c[0]; 
Value m3_56130 = ({ const Value t115975 = t_56129; ({ const Value t115976[] = {regex(TX(6778), "")}; invoke(t115975, NM(598), SITE(76574), t115976, uint32_t(1)); }); });
if (!truthy(m3_56130)) {
throw Thrown{({ const Value t115977[] = {add(add(add(TX(6779), i_56128), TX(2837)), t_56129)}; call(global(NM(1528), SITE(76575)), undefined, t115977, uint32_t(1)); })};
}
return listed({element(m3_56130, 2.0), made(SHAPE(1370), {(truthy(element(m3_56130, 1.0)) ? TX(237) : (equal(element(m3_56130, 3.0), TX(324)) ? TX(6780) : (equal(element(m3_56130, 3.0), TX(850)) ? TX(6781) : TX(380)))), Value(({ double t115978 = (truthy(element(m3_56130, 4.0)) ? num(element(m3_56130, 4.0)) : 1.0); (t115978 * (equal(element(m3_56130, 3.0), TX(306)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56130, 3.0), TX(331)))})});
}
// soft2 22468
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56179 = c[0]; Value b_56180 = c[1]; Value v_56181 = c[2]; 
(void)(v_56181 = ({ const Value t116049[] = {Value(({ double t116050 = (num(v_56181) - num(a2_56179)); (t116050 / (num(b_56180) - num(a2_56179))); }))}; call(G.clamp5_889, undefined, t116049, uint32_t(1)); }));
return Value(({ double t116052 = ({ Value t116051 = v_56181; (num(t116051) * num(v_56181)); }); (t116052 * (3.0 - (2.0 * num(v_56181)))); }));
}
// other 23094
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value i_56364 = c[0]; Value t116370 = c[1]; if (t116370.undef()) t116370 = Value(0.0); Value id_56365 = t116370; Value t116371 = c[2]; if (t116371.undef()) t116371 = ({ const Value t116372[] = {i_56364}; call(G.worn_924, undefined, t116372, uint32_t(1)); }); Value not_56366 = t116371; 
Value l_56367 = element(G.PAINTS_912, i_56364); Value own9_56368 = ({ Value t116374; t116374 = ({ const Value t116375 = element(G.KNOWN2_927, id_56365); if (t116375.none()) goto L116373; element(t116375, i_56364); }); L116373: t116374; });
if (!looseEqual(own9_56368, null)) {
return element(l_56367, own9_56368);
}
double n3_56369 = ({ double t116377 = std::fabs((({ double t116376 = (num(id_56365) * 7.0); (t116376 + (num(i_56364) * 3.0)); }) + 1.0)); Jmod(t116377, num(lengthOf(l_56367, SITE(76763)))); });
if (equal(element(l_56367, n3_56369), not_56366)) {
(void)(n3_56369 = ({ double t116378 = (n3_56369 + 1.0); Jmod(t116378, num(lengthOf(l_56367, SITE(76764)))); }));
}
return element(l_56367, n3_56369);
}
// darkRed 23118
Value w8384(const Call& c) { (void)c;     Value b_56370 = c[0]; 
return Value((((less(element(b_56370, 0.0), Value(124.0), 0) && less(element(b_56370, 0.0), Value(34.0), 1)) && ({ Value t116379 = element(b_56370, 0.0); less(t116379, Value((num(element(b_56370, 1.0)) * 1.8)), 1); })) && ({ Value t116380 = element(b_56370, 0.0); less(t116380, Value((num(element(b_56370, 2.0)) * 1.4)), 1); })));
}
// round3 23328
Value w8397(const Call& c) { (void)c;     Value g_56411 = c[0]; Value M7_56412 = c[1]; Value tone3_56413 = c[2]; 
for (Walk t116482(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t116482.next();) { const Value t116483 = listOf(t116482.now()); Value t_56414 = element(t116483, 0.0); Value n3_56415 = element(t116483, 1.0);
(void)({ const Value t116484 = g_56411; ({ const Value t116485[] = {t_56414, ({ const Value t116486[] = {element(M7_56412, n3_56415)}; call(tone3_56413, undefined, t116486, uint32_t(1)); })}; invoke(t116484, NM(45), SITE(76811), t116485, uint32_t(2)); }); });
}
return g_56411;
}
// policeAt 29208
Value w8541(const Call& c) { Globals& G = *now_; (void)c;     Value w_56847 = c[0]; Value s2_56848 = c[1]; 
return (equal(get(get(w_56847, NM(79), SITE(77542)), NM(50), SITE(77543)), TX(43)) ? ({ Value t117481 = made(SHAPE(1391), {TX(610), TX(613)}); element(t117481, ({ const Value t117480[] = {w_56847, s2_56848}; call(G.kitAt_1084, undefined, t117480, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// roomy 29863
Value w8607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57162 = c[0]; Value b_57163 = c[1]; 
Value E2_57164 = get(get(self, NM(562), SITE(78469)), NM(316), SITE(78470));
if (truthy(E2_57164)) {
{
{ Value x_57165 = a2_57162;
for (; less(x_57165, b_57163, 0); (void)(x_57165 = add(x_57165, Value(20.0)))) {
if ((less(({ const Value t118340 = E2_57164; ({ const Value t118341[] = {x_57165, Value(1.0)}; invoke(t118340, NM(1329), SITE(78471), t118341, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t118342 = E2_57164; ({ const Value t118343[] = {x_57165, Value((-1.0))}; invoke(t118342, NM(1329), SITE(78472), t118343, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// last 31376
Value w8742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_57935 = c[0]; Value dir_57936 = c[1]; 
Value e_57937 = c2_57935;
{ bool more8_57938 = true;
for (; more8_57938; ) {
{
(void)(more8_57938 = false);
for (Walk t120359(get(get(self, NM(562), SITE(80529)), NM(204), SITE(80530))); t120359.next();) { Value q2_57939 = t120359.now();
if (truthy(({ const Value t120363 = ({ const Value t120362 = ({ const bool t120361 = !equal(q2_57939, e_57937); !t120361 ? Value(t120361) : ({ const Value t120360[] = {q2_57939}; call(G.slow_1155, undefined, t120360, uint32_t(1)); }); }); !truthy(t120362) ? t120362 : Value(equal(get(q2_57939, NM(145), SITE(80531)), dir_57936)); }); !truthy(t120363) ? t120363 : Value(!truthy(get(q2_57939, NM(553), SITE(80532)))); }))) {
{
double d_57940 = (({ Value t120364 = get(q2_57939, NM(78), SITE(80533)); (num(t120364) - num(get(e_57937, NM(78), SITE(80534)))); }) * num(dir_57936));
if (((d_57940 > 0.0) && (d_57940 < 14.0))) {
{
(void)(e_57937 = q2_57939);
(void)(more8_57938 = true);
break;
}
}
}
}
}
}
} }
return e_57937;
}
// under 33140
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value t_58620 = c[0]; 
return made(SHAPE(1454), {Value(0.14), Value(((-num(G.PI3_1197)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t122647[] = {Value((num(t_58620) * 5.0))}; call(G.sin2_1192, undefined, t122647, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// trumpet 33170
Value w8885(const Call& c) { Globals& G = *now_; (void)c;     Value t_58638 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t122690[] = {Value((num(t_58638) * 12.0))}; call(G.sin2_1192, undefined, t122690, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// drum 33173
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value t_58641 = c[0]; 
return made(SHAPE(1451), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t122695[] = {Value(0.0), ({ const Value t122696[] = {Value((num(t_58641) * 13.0))}; call(G.sin2_1192, undefined, t122696, uint32_t(1)); })}; call(G.max2_1195, undefined, t122695, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t122697[] = {Value(0.0), ({ const Value t122698[] = {Value(((num(t_58641) * 13.0) + 2.4))}; call(G.sin2_1192, undefined, t122698, uint32_t(1)); })}; call(G.max2_1195, undefined, t122697, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t122699[] = {Value((num(t_58641) * 6.5))}; call(G.sin2_1192, undefined, t122699, uint32_t(1)); }))))});
}
// tug 33196
Value w8902(const Call& c) { Globals& G = *now_; (void)c;     Value t_58658 = c[0]; 
return made(SHAPE(1466), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t122724[] = {Value((num(t_58658) * 6.0))}; call(G.sin2_1192, undefined, t122724, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// function 34406
Value w8983(const Call& c) { (void)c;     Value x_58832 = c[0]; Value i_58833 = c[1]; 
return glue({TX(260), x_58832, TX(6917), add(x_58832, Value(0.06)), TX(6918), Value((num(x_58832) - 0.03)), TX(231), Value((0.56 + (0.05 * double(i32(num(i_58833)) & i32(1.0))))), TX(462), add(x_58832, Value(0.14)), TX(6918), add(x_58832, Value(0.09)), TX(6919)});
}
// free_ 37538
Value w9070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59213 = c[0]; Value side7_59214 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(83637)), NM(123), SITE(83638)))) {
return Value(0.2);
}
Value q2_59215 = ({ const Value t123705 = get(self, NM(4), SITE(83639)); ({ const Value t123706[] = {s2_59213}; invoke(t123705, NM(147), SITE(83640), t123706, uint32_t(1)); }); });
if (truthy(({ const Value t123707 = self; ({ const Value t123708[] = {Value(std::floor((num(s2_59213) / G.STEP3_1321))), side7_59214}; invoke(t123707, NM(132), SITE(83641), t123708, uint32_t(2)); }); }))) {
return Value((num(({ const Value t123709[] = {q2_59215, side7_59214}; call(G.railOff_1329, undefined, t123709, uint32_t(2)); })) - 0.2));
}
Value k_59216 = ({ const Value t123710 = self; ({ const Value t123711[] = {s2_59213, side7_59214}; invoke(t123710, NM(410), SITE(83642), t123711, uint32_t(2)); }); });
if ((equal(k_59216, TX(61)) || equal(k_59216, TX(230)))) {
{
for (Walk t123712(({ const Value t123713 = self; ({ const Value t123714[] = {s2_59213, add(s2_59213, Value(0.01)), side7_59214}; invoke(t123713, NM(1468), SITE(83643), t123714, uint32_t(3)); }); })); t123712.next();) { Value b_59218 = t123712.now();
if (truthy(get(b_59218, NM(726), SITE(83644)))) {
return Value(0.2);
}
}
return Value((G.KERB_1327 - 0.2));
}
}
if (truthy(({ const Value t123716 = ({ const Value t123715 = k_59216; !truthy(t123715) ? t123715 : Value(!equal(k_59216, TX(6932))); }); !truthy(t123716) ? t123716 : Value(!equal(k_59216, TX(204))); }))) {
return Value(0.2);
}
for (Walk t123717(({ const Value t123718 = self; ({ const Value t123719[] = {s2_59213, add(s2_59213, Value(0.01)), side7_59214}; invoke(t123718, NM(1468), SITE(83645), t123719, uint32_t(3)); }); })); t123717.next();) { Value b_59219 = t123717.now();
if (truthy(get(b_59219, NM(726), SITE(83646)))) {
return Value(0.2);
}
}
double free4_59217 = (num(({ const Value t123720[] = {q2_59215, side7_59214}; call(G.postOff_1330, undefined, t123720, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t123726 = less(side7_59214, Value(0.0), 0); !t123726 ? Value(t123726) : ({ Value t123722; t123722 = lengthOf(({ const Value t123723 = get(self, NM(79), SITE(83647)); const Value t123724 = get(t123723, NM(1394), SITE(83648)); if (t123724.none()) goto L123721; ({ const Value t123725[] = {Value((num(s2_59213) - 1.0)), add(s2_59213, Value(1.0))}; call(t123724, t123723, t123725, uint32_t(2)); }); }), SITE(83649)); L123721: t123722; }); })) ? Jmin(free4_59217, 1.8) : free4_59217));
}
// lone2 38822
Value w9174(const Call& c) { (void)c;     Value B13_59659 = c[0]; Value x_59660 = c[1]; Value y_59661 = c[2]; Value w_59662 = c[3]; Value h4_59663 = c[4]; Value c2_59664 = c[5]; Value o_59665 = c[6]; 
return ({ const Value t125155 = B13_59659; ({ const Value t125156[] = {listed({listed({x_59660, y_59661}), listed({add(x_59660, Value((num(w_59662) / 2.0))), y_59661}), listed({add(x_59660, w_59662), y_59661}), listed({add(x_59660, w_59662), add(y_59661, Value((num(h4_59663) / 2.0)))}), listed({add(x_59660, w_59662), add(y_59661, h4_59663)}), listed({add(x_59660, Value((num(w_59662) / 2.0))), add(y_59661, h4_59663)}), listed({x_59660, add(y_59661, h4_59663)})}), c2_59664, o_59665}; invoke(t125155, NM(307), SITE(84540), t125156, uint32_t(3)); }); });
}
// P15 39023
Value f9183(Value q2_59697, Value mixc17_59694, Value L3_59695) { Globals& G = *now_; 
Value o_59698 = ({ const Value t125188[] = {({ const Value t125189 = L3_59695; ({ const Value t125190[] = {q2_59697}; invoke(t125189, NM(297), SITE(84561), t125190, uint32_t(1)); }); }), get(L3_59695, NM(79), SITE(84562)), Value(0.12)}; call(mixc17_59694, undefined, t125188, uint32_t(3)); });
return (less(get(L3_59695, NM(224), SITE(84564)), Value(0.01), 1) ? ({ const Value t125191[] = {o_59698, ({ const Value t125192[] = {q2_59697}; call(G.lampOn_1422, undefined, t125192, uint32_t(1)); }), Value((0.42 * num(get(L3_59695, NM(224), SITE(84563)))))}; call(mixc17_59694, undefined, t125191, uint32_t(3)); }) : o_59698);
}
Value w9183(const Call& c) { (void)c; const Value mixc17_59694 = c.fn->held_()[0]; const Value L3_59695 = c.fn->held_()[1]; return Value(f9183(c[0], mixc17_59694, L3_59695)); }
// roofTop 39184
Value w9191(const Call& c) { Globals& G = *now_; (void)c;     Value id_59734 = c[0]; Value i_59735 = c[1]; Value front6_59736 = c[2]; 
Value known5_59737 = (truthy(front6_59736) ? ({ const Value t125346[] = {id_59734, i_59735}; call(G.topAhead_654, undefined, t125346, uint32_t(2)); }) : ({ const Value t125347[] = {id_59734, i_59735}; call(G.topSide_655, undefined, t125347, uint32_t(2)); }));
return ({ const Value t125348 = known5_59737; truthy(t125348) ? t125348 : Value(function(w9192, "", 1, {front6_59736, id_59734, i_59735}, 2)); });
}
// all 46271
static Sleeper g9468(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_60663 = restArgs(c, 0); 
Value l_60664 = ({ const Value t129704 = gens_60663; ({ const Value t129705[] = {Value(function(w9469, "", 1, {self}, 2))}; invoke(t129704, NM(16), SITE(88101), t129705, uint32_t(1)); }); });
while (truthy(({ const Value t129706 = l_60664; ({ const Value t129707[] = {Value(function(w9470, "", 1, {}, 2))}; invoke(t129706, NM(56), SITE(88102), t129707, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w9468(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9468(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46614
Value w9521(const Call& c) { (void)c;     Value x_60802 = c[0]; 
return made(SHAPE(1544), {x_60802, null});
}
// hung 48951
Value w9722(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1840;
}
// extinguisher 48994
Value w9760(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1807;
}
// times 49100
Value w9794(const Call& c) { (void)c;     Value c2_61891 = c[0]; Value k_61892 = c[1]; 
return listed({Value((num(element(c2_61891, 0.0)) * num(k_61892))), Value((num(element(c2_61891, 1.0)) * num(k_61892))), Value((num(element(c2_61891, 2.0)) * num(k_61892)))});
}
// function 49201
Value w9823(const Call& c) { (void)c;   const Value k_61978 = c.fn->held_()[0];  Value v_61985 = c[0]; Value i_61986 = c[1]; 
return Value((num(v_61985) / num(element(get(k_61978, NM(318), SITE(90554)), i_61986))));
}
// near13 49257
double f9840(Value X_62063, Value w_62017) { Globals& G = *now_; 
return ({ Value t132944 = ({ const Value t132941[] = {({ const Value t132942 = w_62017; ({ const Value t132943[] = {X_62063}; invoke(t132942, NM(147), SITE(90656), t132943, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t132941, uint32_t(1)); }); (num(t132944) - G.OURS_265); });
}
Value w9840(const Call& c) { (void)c; const Value w_62017 = c.fn->held_()[0]; return Value(f9840(c[0], w_62017)); }
// function 49286
Value w9850(const Call& c) { (void)c;   const Value X_62095 = c.fn->held_()[0]; const Value o_62096 = c.fn->held_()[1];  const Value t132989 = listOf(c[0]); Value x_62104 = element(t132989, 0.0); Value y_62105 = element(t132989, 1.0); 
return listed({add(X_62095, y_62105), Value((num(o_62096) - num(x_62104)))});
}
// umbrella 52346
Value w10080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63558 = c[0]; Value e_63559 = c[1]; Value c2_63560 = c[2]; Value P15_63561 = c[3]; Value t_63562 = c[4]; 
Value g_63563 = ({ const Value t136070[] = {({ Value t136071 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t136071, double(i32((num(get(e_63559, NM(1132), SITE(92573))) * 4.0)) | i32(0.0))); })}; call(P15_63561, undefined, t136070, uint32_t(1)); });
(void)({ const Value t136072 = c2_63560; ({ const Value t136073[] = {Value(({ double t136074 = ((num(t_63562) * num(get(e_63559, NM(685), SITE(92574)))) * 0.7); (t136074 + (0.6 * std::sin((num(t_63562) * 3.0)))); }))}; invoke(t136072, NM(650), SITE(92575), t136073, uint32_t(1)); }); });
(void)({ const Value t136075 = self; ({ const Value t136076[] = {c2_63560, g_63563, Value(0.0)}; invoke(t136075, NM(494), SITE(92576), t136076, uint32_t(3)); }); });
return undefined;
}
// function 55204
Value w10345(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65268 = c.fn->held_()[0]; const Value j_65270 = c.fn->held_()[1]; const Value o_65271 = c.fn->held_()[2];  Value p2_65272 = c[0]; 
(void)({ const Value t140065 = p2_65272; ({ const Value t140066[] = {Value((num(get(G17_65268, NM(665), SITE(95523))) - 0.2)), add(Value((0.38 - num(get(G17_65268, NM(158), SITE(95524))))), j_65270), Value(function(w10346, "", 1, {o_65271}, 2))}; invoke(t140065, NM(458), SITE(95525), t140066, uint32_t(3)); }); });
(void)({ const Value t140067 = p2_65272; ({ const Value t140068[] = {listed({listed({add(get(G17_65268, NM(665), SITE(95526)), Value(0.02)), Value((1.18 - num(get(G17_65268, NM(158), SITE(95527)))))}), listed({Value((num(get(G17_65268, NM(665), SITE(95528))) - 0.5)), Value((1.52 - num(get(G17_65268, NM(158), SITE(95529)))))})}), G.INK5_1829, Value(0.05)}; invoke(t140067, NM(204), SITE(95530), t140068, uint32_t(3)); }); });
(void)({ const Value t140069 = p2_65272; ({ const Value t140070[] = {listed({listed({add(get(G17_65268, NM(665), SITE(95531)), Value(0.02)), Value((1.18 - num(get(G17_65268, NM(158), SITE(95532)))))}), listed({Value((num(get(G17_65268, NM(665), SITE(95533))) - 0.5)), Value((1.52 - num(get(G17_65268, NM(158), SITE(95534)))))})}), ({ const Value t140071 = get(o_65271, NM(1160), SITE(95535)); truthy(t140071) ? t140071 : TX(4306); }), Value(0.034)}; invoke(t140069, NM(204), SITE(95536), t140070, uint32_t(3)); }); });
return undefined;
}
// plan 55317
Value w10361(const Call& c) { (void)c;     Value i_65326 = c[0]; Value wide4_65327 = c[1]; Value G17_65328 = c[2]; 
return made(SHAPE(1633), {Value(array()), Value(object()), add(get(G17_65328, NM(160), SITE(95592)), Value(0.2)), Value((num(get(G17_65328, NM(665), SITE(95593))) - 0.5)), add(get(G17_65328, NM(716), SITE(95594)), Value(0.9)), add(get(G17_65328, NM(716), SITE(95595)), Value(1.4)), add(get(G17_65328, NM(716), SITE(95596)), Value(0.02))});
}
// un 56676
Value w10417(const Call& c) { (void)c;     Value s2_65622 = c[0]; Value r_65623 = c[1]; 
Value b_65624 = ({ const Value t140720[] = {s2_65622}; call(global(NM(3033), SITE(96011)), undefined, t140720, uint32_t(1)); }); Value n3_65625 = lengthOf(r_65623, SITE(96012)); Value f3_65626 = ({ const Value t140721[] = {lengthOf(b_65624, SITE(96013))}; construct(global(NM(540), SITE(96014)), t140721, uint32_t(1)); });
{ double i_65627 = 0.0;
for (; ({ double t140723 = i_65627; less(Value(t140723), lengthOf(b_65624, SITE(96015)), 0); }); (i_65627 = (i_65627 + 1.0))) {
{
const Value t140724 = listOf(element(r_65623, Jmod(i_65627, num(n3_65625)))); Value lo_65628 = element(t140724, 0.0); Value hi_65629 = element(t140724, 1.0);
(void)({ double t140729 = i_65627; ({ const Value t140728 = add(lo_65628, Value((({ double t140727 = (num(hi_65629) - num(lo_65628)); (t140727 * num(({ const Value t140725 = b_65624; ({ const Value t140726[] = {Value(i_65627)}; invoke(t140725, NM(172), SITE(96016), t140726, uint32_t(1)); }); }))); }) / 255.0))); put(f3_65626, Value(t140729), t140728); t140728; }); });
}
} }
return f3_65626;
}
// row 57868
Value w10491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66019 = c[0]; Value f3_66020 = c[1]; Value i_66021 = c[2]; 
Value r_66022 = element(get(self, NM(775), SITE(96518)), n3_66019); double q2_66023 = double(i32(num(i_66021)) & i32(1023.0));
if (!equal(element(get(r_66022, NM(141), SITE(96519)), q2_66023), i_66021)) {
{
const Value t141614 = listOf(({ const Value t141611 = self; ({ const Value t141612[] = {Value((({ double t141613 = (num(i_66021) * G.STEP7_1966); (t141613 * num(element(G.Z3_1965, n3_66019))); }) / num(f3_66020))), element(G.Z3_1965, n3_66019), add(Value(700.0), n3_66019)}; invoke(t141611, NM(42), SITE(96520), t141612, uint32_t(3)); }); })); Value h4_66024 = element(t141614, 0.0); Value s2_66025 = element(t141614, 1.0);
(void)({ const Value t141615 = i_66021; put(get(r_66022, NM(141), SITE(96521)), Value(q2_66023), t141615); t141615; });
(void)({ const Value t141616 = h4_66024; put(get(r_66022, NM(203), SITE(96522)), Value(q2_66023), t141616); t141616; });
(void)({ const Value t141617 = s2_66025; put(get(r_66022, NM(488), SITE(96523)), Value(q2_66023), t141617); t141617; });
}
}
return Value(q2_66023);
}
// scrub 58098
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66194 = c[0]; 
Value l_66195 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_66196 = 0.0;
for (; (i_66196 <= 34.0); (i_66196 = (i_66196 + 1.0))) {
{
double a2_66197 = ({ double t141869 = ((-1.3) + ((2.6 * i_66196) / 34.0)); (t141869 + (0.05 * (num(({ const Value t141868[] = {s2_66194, Value(i_66196), Value(2.0)}; call(G.hash_260, undefined, t141868, uint32_t(3)); })) - 0.5))); }); double r_66198 = (truthy(double(i32(i_66196) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t141870[] = {s2_66194, Value(i_66196)}; call(G.hash_260, undefined, t141870, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t141871[] = {s2_66194, Value(i_66196)}; call(G.hash_260, undefined, t141871, uint32_t(2)); })))));
(void)({ const Value t141872 = l_66195; ({ const Value t141873[] = {listed({Value(((std::sin(a2_66197) * r_66198) * 1.05)), Value(Jmax(0.02, (std::cos(a2_66197) * r_66198)))})}; invoke(t141872, NM(2), SITE(96685), t141873, uint32_t(1)); }); });
}
} }
(void)({ const Value t141874 = l_66195; ({ const Value t141875[] = {listed({Value(0.1), Value(0.0)})}; invoke(t141874, NM(2), SITE(96686), t141875, uint32_t(1)); }); });
return l_66195;
}
// function 63516
Value w10593(const Call& c) { (void)c;   const Value a2_66730 = c.fn->held_()[0]; const double flat11_66733 = num(c.fn->held_()[1]);  Value q2_66743 = c[0]; 
return Value((({ Value t143323 = element(q2_66743, 0.0); less(t143323, add(a2_66730, Value((flat11_66733 * 0.4))), 1); }) && less(element(q2_66743, 1.0), Value((-15.0)), 1)));
}
// function 63536
Value w10594(const Call& c) { (void)c;     Value __66751 = c[0]; Value e_66752 = c[1]; 
return listed({Value(((-134.0) + (num(e_66752) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_66752)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// function 64242
Value w10685(const Call& c) { (void)c;   const Value c2_67204 = c.fn->held_()[0]; const double h4_67205 = num(c.fn->held_()[1]); const double full_67206 = num(c.fn->held_()[2]);  Value p_67207 = c[0]; Value e_67208 = c[1]; 
return ({ const Value t144473 = c2_67204; const Value t144474 = element(t144473, (truthy(e_67208) ? TX(116) : TX(117))); ({ const Value t144475[] = {get(p_67207, NM(7), SITE(98250)), Value(({ Value t144476 = get(p_67207, NM(8), SITE(98251)); (num(t144476) - ((h4_67205 * (0.8 + (0.4 * num(get(p_67207, NM(203), SITE(98252)))))) * (0.4 + (0.6 * full_67206)))); }))}; call(t144474, t144473, t144475, uint32_t(2)); }); });
}
// has 64308
Value w10696(const Call& c) { (void)c;     Value R5_67268 = c[0]; 
return get(R5_67268, NM(1901), SITE(98317));
}
// autumn 64546
Value w10722(const Call& c) { Globals& G = *now_; (void)c;     Value e_67363 = c[0]; 
return ({ const bool t144774 = (less(get(e_67363, NM(359), SITE(98431)), Value(250.0), 1) && less(get(e_67363, NM(359), SITE(98432)), Value(310.0), 0)); !t144774 ? Value(t144774) : ({ const Value t144773[] = {e_67363}; call(G.day2_2114, undefined, t144773, uint32_t(1)); }); });
}
// roped 65122
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value K_67596 = c[0]; Value q2_67597 = c[1]; Value T5_67598 = c[2]; 
if (!truthy(({ const Value t145210[] = {K_67596}; call(G.out4_2129, undefined, t145210, uint32_t(1)); }))) {
return undefined;
}
Value g_67599 = ({ const Value t145211[] = {K_67596, Value(60.0), Value(0.8), Value((num(({ const Value t145212 = T5_67598; ({ const Value t145213[] = {Value(1.0)}; invoke(t145212, NM(158), SITE(98711), t145213, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145211, uint32_t(4)); }); Value P15_67600 = f139(K_67596, T5_67598, undefined); Value l_67601 = Value(array());
{ double e_67603 = 0.0;
for (; (e_67603 < 5.0); (e_67603 = (e_67603 + 1.0))) {
{
double X_67604 = ({ Value t145217 = ({ Value t145215 = get(q2_67597, NM(78), SITE(98712)); add(t145215, get(g_67599, NM(7), SITE(98713))); }); (num(t145217) - (({ Value t145216 = get(g_67599, NM(145), SITE(98714)); (num(t145216) * e_67603); }) * 2.6)); }); const Value t145220 = listOf(({ const Value t145218 = T5_67598; ({ const Value t145219[] = {Value(X_67604)}; invoke(t145218, NM(54), SITE(98715), t145219, uint32_t(1)); }); })); Value x_67605 = element(t145220, 0.0); Value y_67606 = element(t145220, 1.0);
(void)({ const Value t145221 = K_67596; ({ const Value t145222[] = {Value(X_67604), get(q2_67597, NM(139), SITE(98716)), ({ Obj* t145223 = object(6); copyInto(t145223, ({ const Value t145224 = K_67596; ({ const Value t145225[] = {({ Value t145226 = get(q2_67597, NM(141), SITE(98717)); add(t145226, Value(e_67603)); })}; invoke(t145224, NM(379), SITE(98718), t145225, uint32_t(1)); }); })); t145223->put(NM(142), Value(({ double t145227 = (num(get(g_67599, NM(111), SITE(98719))) * 4.4); (t145227 + e_67603); }))); t145223->put(NM(145), get(g_67599, NM(145), SITE(98720))); t145223->put(NM(58), TX(81)); t145223->put(NM(104), Value(1.0)); t145223->put(NM(105), ({ Value t145228 = listed({TX(7535), TX(7536), TX(7537)}); element(t145228, Jmod(e_67603, 3.0)); })); Value{t145223}; })}; invoke(t145221, NM(157), SITE(98721), t145222, uint32_t(3)); }); });
(void)({ const Value t145229 = l_67601; ({ const Value t145230[] = {listed({x_67605, Value((num(y_67606) - (0.95 * num(get(T5_67598, NM(265), SITE(98722))))))})}; invoke(t145229, NM(2), SITE(98723), t145230, uint32_t(1)); }); });
}
} }
const Value t145231 = K_67596; needObject(t145231); Value c2_67602 = get(t145231, NM(160), SITE(98724));
(void)({ const Value t145232 = c2_67602; invoke(t145232, NM(180), SITE(98725), nullptr, uint32_t(0)); });
(void)({ const Value t145233 = l_67601; ({ const Value t145234[] = {Value(function(w10782, "", 2, {l_67601, c2_67602, T5_67598}, 2))}; invoke(t145233, NM(21), SITE(98726), t145234, uint32_t(1)); }); });
(void)({ const Value t145237 = ({ const Value t145235 = T5_67598; ({ const Value t145236[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t145235, NM(182), SITE(98727), t145236, uint32_t(1)); }); }); set(c2_67602, NM(179), t145237, SITE(98728)); t145237; });
(void)({ const double t145238 = 1.0; set(c2_67602, NM(183), Value(t145238), SITE(98729)); t145238; });
(void)({ const Value t145239 = c2_67602; invoke(t145239, NM(184), SITE(98730), nullptr, uint32_t(0)); });
(void)({ P15_67600; undefined; });
return undefined;
}
// function 66758
Value w10910(const Call& c) { (void)c;   const Value K_68233 = c.fn->held_()[0]; const Value i_68234 = c.fn->held_()[1];  Value X_68255 = c[0]; 
return ({ const Value t146969 = get(K_68233, NM(79), SITE(99721)); ({ const Value t146970[] = {X_68255, Value((num(get(i_68234, NM(139), SITE(99722))) - 9.0))}; invoke(t146969, NM(54), SITE(99723), t146970, uint32_t(2)); }); });
}
// palmRow 68200
Value w11051(const Call& c) { (void)c;     Value town2_68966 = c[0]; 
return Value(function(w11052, "", 3, {town2_68966}, 2));
}
// ridge3 68946
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69062 = c[0]; Value k_69063 = c[1]; Value x_69064 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t148852[] = {sd_69062, k_69063, x_69064}; call(G.noise_261, undefined, t148852, uint32_t(3)); })))));
}
// lap 69359
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value t_69122 = c[0]; Value v_69123 = c[1]; Value half6_69124 = c[2]; Value R5_69125 = c[3]; 
Value d_69126 = ({ const Value t148925[] = {Value((num(t_69122) * num(v_69123))), Value(({ double t148926 = (4.0 * num(half6_69124)); (t148926 + (G.TAU36_2309 * num(R5_69125))); }))}; call(G.mod_2310, undefined, t148925, uint32_t(2)); });
if (({ Value t148927 = d_69126; less(t148927, Value((2.0 * num(half6_69124))), 0); })) {
return listed({Value((num(d_69126) - num(half6_69124))), Value(0.0), Value(1.0)});
}
(void)(d_69126 = Value(({ Value t148928 = d_69126; (num(t148928) - (2.0 * num(half6_69124))); })));
if (({ Value t148929 = d_69126; less(t148929, Value((M_PI * num(R5_69125))), 0); })) {
{
double a3_69128 = (num(d_69126) / num(R5_69125));
return listed({add(half6_69124, Value((num(R5_69125) * std::sin(a3_69128)))), Value((num(R5_69125) * (1.0 - std::cos(a3_69128)))), Value(std::cos(a3_69128))});
}
}
(void)(d_69126 = Value(({ Value t148930 = d_69126; (num(t148930) - (M_PI * num(R5_69125))); })));
if (({ Value t148931 = d_69126; less(t148931, Value((2.0 * num(half6_69124))), 0); })) {
return listed({Value((num(half6_69124) - num(d_69126))), Value((2.0 * num(R5_69125))), Value((-1.0))});
}
double a2_69127 = (({ Value t148932 = d_69126; (num(t148932) - (2.0 * num(half6_69124))); }) / num(R5_69125));
return listed({Value(({ double t148933 = (-num(half6_69124)); (t148933 - (num(R5_69125) * std::sin(a2_69127))); })), Value((num(R5_69125) * (1.0 + std::cos(a2_69127)))), Value((-std::cos(a2_69127)))});
}
// function 69781
Value w11170(const Call& c) { (void)c;     Value v_69461 = c[0]; 
return Value((num(v_69461) * 0.93));
}
// function 70805
Value w11265(const Call& c) { (void)c;     Value a2_70067 = c[0]; 
return listed({listed({a2_70067, Value(0.0)}), listed({a2_70067, Value(2.7)})});
}
// oldwreck 71551
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_70546 = c[0]; Value q2_70547 = c[1]; Value T5_70548 = c[2]; 
if (!truthy(({ const Value t152637[] = {K_70546, q2_70547}; call(G.byWater_2338, undefined, t152637, uint32_t(2)); }))) {
return undefined;
}
Value P15_70549 = f139(K_70546, T5_70548, undefined);
(void)({ const Value t152638 = P15_70549; ({ const Value t152639[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t152638, NM(275), SITE(103251), t152639, uint32_t(2)); }); });
(void)({ const Value t152640 = P15_70549; ({ const Value t152641[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t152640, NM(275), SITE(103252), t152641, uint32_t(2)); }); });
(void)({ const Value t152642 = P15_70549; ({ const Value t152643[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t152642, NM(275), SITE(103253), t152643, uint32_t(3)); }); });
(void)({ const Value t152644 = P15_70549; ({ const Value t152645[] = {({ const Value t152646 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t152647[] = {Value(function(w11354, "", 1, {}, 2))}; invoke(t152646, NM(16), SITE(103254), t152647, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t152644, NM(276), SITE(103255), t152645, uint32_t(3)); }); });
(void)({ const Value t152648 = P15_70549; ({ const Value t152649[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t152648, NM(275), SITE(103256), t152649, uint32_t(3)); }); });
if (truthy(({ const Value t152653 = ({ const Value t152650[] = {K_70546}; call(G.out5_2340, undefined, t152650, uint32_t(1)); }); !truthy(t152653) ? t152653 : Value(less(({ const Value t152651 = T5_70548; ({ const Value t152652[] = {Value(1.0)}; invoke(t152651, NM(158), SITE(103257), t152652, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t152654[] = {K_70546, q2_70547, Value((-6.4)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t152654, uint32_t(4)); });
}
return undefined;
}
// function 72396
Value w11449(const Call& c) { (void)c;     Value u_71104 = c[0]; 
return listed({Value((-num(f11445((58.0 + (num(u_71104) * 92.0)))))), Value((58.0 + (num(u_71104) * 92.0)))});
}
// impala 74028
Value w11606(const Call& c) { Globals& G = *now_; (void)c;     Value K_71827 = c[0]; Value q2_71828 = c[1]; Value T5_71829 = c[2]; 
(void)({ Value t155375 = ({ const Value t155374[] = {T5_71829, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2437, undefined, t155374, uint32_t(4)); }); f2758(K_71827, q2_71828, T5_71829, TX(1675), t155375, 22.0, made(SHAPE(1776), {Value(function(w11607, "each", 2, {}, 2))})); });
return undefined;
}
// boardgame 74380
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_72129 = c[0]; Value q2_72130 = c[1]; Value T5_72131 = c[2]; 
Value P15_72132 = ({ const Value t156196[] = {K_72129, q2_72130, T5_72131}; call(G.straight2_2436, undefined, t156196, uint32_t(3)); });
(void)({ const Value t156197 = K_72129; ({ const Value t156198[] = {Value((num(get(q2_72130, NM(78), SITE(105311))) - 0.8)), get(q2_72130, NM(139), SITE(105312)), ({ Obj* t156199 = object(4); copyInto(t156199, ({ const Value t156200 = K_72129; ({ const Value t156201[] = {get(q2_72130, NM(141), SITE(105313))}; invoke(t156200, NM(379), SITE(105314), t156201, uint32_t(1)); }); })); t156199->put(NM(144), TX(1197)); t156199->put(NM(718), TX(1261)); t156199->put(NM(145), Value(1.0)); Value{t156199}; })}; invoke(t156197, NM(157), SITE(105315), t156198, uint32_t(3)); }); });
(void)({ const Value t156202 = K_72129; ({ const Value t156203[] = {add(get(q2_72130, NM(78), SITE(105316)), Value(0.9)), get(q2_72130, NM(139), SITE(105317)), ({ Obj* t156204 = object(6); copyInto(t156204, ({ const Value t156205 = K_72129; ({ const Value t156206[] = {add(get(q2_72130, NM(141), SITE(105318)), Value(1.0))}; invoke(t156205, NM(379), SITE(105319), t156206, uint32_t(1)); }); })); t156204->put(NM(144), TX(1197)); t156204->put(NM(718), TX(1261)); t156204->put(NM(145), Value((-1.0))); t156204->put(NM(104), Value(2.0)); t156204->put(NM(105), TX(1067)); Value{t156204}; })}; invoke(t156202, NM(157), SITE(105320), t156203, uint32_t(3)); }); });
(void)({ const Value t156207 = P15_72132; ({ const Value t156208[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t156209 = T5_72131; ({ const Value t156210[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t156209, NM(182), SITE(105321), t156210, uint32_t(1)); }); })}; invoke(t156207, NM(113), SITE(105322), t156208, uint32_t(5)); }); });
(void)({ const Value t156211 = P15_72132; ({ const Value t156212[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T5_72131, NM(269), SITE(105323)), Value(1.6)}; invoke(t156211, NM(276), SITE(105324), t156212, uint32_t(3)); }); });
{ double e_72133 = 0.0;
for (; (e_72133 < 4.0); (e_72133 = (e_72133 + 1.0))) {
(void)({ const Value t156214 = P15_72132; ({ const Value t156215[] = {Value(((-0.28) + (e_72133 * 0.2))), Value(0.63), Value(0.035), ({ const Value t156216 = T5_72131; ({ const Value t156217[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t156216, NM(182), SITE(105325), t156217, uint32_t(1)); }); })}; invoke(t156214, NM(262), SITE(105326), t156215, uint32_t(4)); }); });
} }
{ double j_72134 = 0.0;
for (; (j_72134 < 2.0); (j_72134 = (j_72134 + 1.0))) {
(void)({ const Value t156219 = K_72129; ({ const Value t156220[] = {Value(({ double t156221 = (num(get(q2_72130, NM(78), SITE(105327))) - 0.4); (t156221 + (j_72134 * 1.0)); })), add(get(q2_72130, NM(139), SITE(105328)), Value(0.8)), ({ Obj* t156222 = object(1); copyInto(t156222, ({ const Value t156223 = K_72129; ({ const Value t156224[] = {({ Value t156225 = add(get(q2_72130, NM(141), SITE(105329)), Value(2.0)); add(t156225, Value(j_72134)); })}; invoke(t156223, NM(379), SITE(105330), t156224, uint32_t(1)); }); })); Value{t156222}; })}; invoke(t156219, NM(157), SITE(105331), t156220, uint32_t(3)); }); });
} }
return undefined;
}
// function 74707
Value w11707(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72335 = c.fn->held_()[0]; const Value i_72336 = c.fn->held_()[1]; const Value T5_72337 = c.fn->held_()[2]; const double n3_72338 = num(c.fn->held_()[3]);   
Value F7_72354 = ({ const Value t156802[] = {K_72335, i_72336, T5_72337, Value((f11705(1.0, n3_72338, T5_72337) + 3.6))}; call(G.at6_2456, undefined, t156802, uint32_t(4)); });
(void)f2756(K_72335, F7_72354, 0.0, 0.9);
(void)({ const Value t156803 = K_72335; ({ const Value t156804[] = {add(({ Value t156805 = get(i_72336, NM(78), SITE(105696)); add(t156805, Value(f11705(1.0, n3_72338, T5_72337))); }), Value(5.0)), Value((num(get(i_72336, NM(139), SITE(105697))) - 1.0)), ({ Obj* t156806 = object(4); copyInto(t156806, ({ const Value t156807 = K_72335; ({ const Value t156808[] = {Value(Jmod(num(get(i_72336, NM(137), SITE(105698))), 83.0))}; invoke(t156807, NM(379), SITE(105699), t156808, uint32_t(1)); }); })); t156806->put(NM(144), TX(1197)); t156806->put(NM(718), TX(2055)); t156806->put(NM(145), Value((-1.0))); Value{t156806}; })}; invoke(t156803, NM(157), SITE(105700), t156804, uint32_t(3)); }); });
(void)({ const Value t156809 = K_72335; ({ const Value t156810[] = {add(({ Value t156811 = get(i_72336, NM(78), SITE(105701)); add(t156811, Value(f11705(1.0, n3_72338, T5_72337))); }), Value(2.2)), Value((num(get(i_72336, NM(139), SITE(105702))) - 1.0)), ({ Obj* t156812 = object(3); copyInto(t156812, ({ const Value t156813 = K_72335; ({ const Value t156814[] = {Value(Jmod(num(get(i_72336, NM(137), SITE(105703))), 79.0))}; invoke(t156813, NM(379), SITE(105704), t156814, uint32_t(1)); }); })); t156812->put(NM(144), TX(1197)); t156812->put(NM(718), TX(2055)); Value{t156812}; })}; invoke(t156809, NM(157), SITE(105705), t156810, uint32_t(3)); }); });
(void)({ const Value t156815[] = {K_72335, F7_72354, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2432, undefined, t156815, uint32_t(6)); });
return undefined;
}
// function 74970
Value w11740(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72514 = c.fn->held_()[0]; const Value i_72515 = c.fn->held_()[1]; const Value T5_72516 = c.fn->held_()[2];   
return ({ const Value t157416 = G.things5_2464; ({ const Value t157417[] = {K_72514, i_72515, T5_72516}; invoke(t157416, NM(3100), SITE(106146), t157417, uint32_t(3)); }); });
}
// function 75299
Value w11768(const Call& c) { (void)c;     Value a2_72723 = c[0]; 
return listed({listed({a2_72723, Value(0.4)}), listed({add(a2_72723, Value(0.4)), Value(4.6)})});
}
// r 76457
Value w11881(const Call& c) { Globals& G = *now_; (void)c;   const Value i_73103 = c.fn->held_()[0]; Box* e_73114 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_73115 = c[0]; 
return ({ const Value t159302[] = {get(i_73103, NM(137), SITE(107332)), n3_73115, e_73114->v}; call(G.hash_260, undefined, t159302, uint32_t(3)); });
}
// function 78237
Value w12017(const Call& c) { (void)c;   const Value h4_74030 = c.fn->held_()[0];  Value e_74033 = c[0]; 
return ({ const Value t161696[] = {({ const Value t161697 = h4_74030; ({ const Value t161698[] = {e_74033, add(e_74033, Value(2.0))}; invoke(t161697, NM(232), SITE(108773), t161698, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(108772)), undefined, t161696, uint32_t(2)); });
}
// function 78983
Value w12062(const Call& c) { (void)c;     Value y_74458 = c[0]; 
return listed({listed({Value((-6.0)), y_74458}), listed({Value((-2.1)), y_74458})});
}
// function 79954
Value w12107(const Call& c) { (void)c;     const Value t163562 = listOf(c[0]); Value a2_74715 = element(t163562, 0.0); 
return listed({listed({a2_74715, Value(0.9)}), listed({a2_74715, Value(2.3)})});
}
// green2 82397
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value d_76247 = c[0]; 
return (less(d_76247, Value(105.0), 0) ? Value(1.0) : (less(d_76247, Value(170.0), 0) ? Value((1.0 - num(({ const Value t168016[] = {d_76247, Value(105.0), Value(170.0)}; call(G.ease_259, undefined, t168016, uint32_t(3)); })))) : ({ const Value t168017[] = {d_76247, Value(322.0), Value(362.0)}; call(G.ease_259, undefined, t168017, uint32_t(3)); })));
}
// species 82775
Value w12352(const Call& c) { (void)c;     Value r_76378 = c[0]; 
return (less(r_76378, Value(0.22), 0) ? listed({TX(8274), Value(2.4), Value(4.4)}) : (less(r_76378, Value(0.4), 0) ? listed({TX(2060), Value(5.0), Value(9.0)}) : (less(r_76378, Value(0.56), 0) ? listed({TX(8142), Value(9.0), Value(17.0)}) : (less(r_76378, Value(0.7), 0) ? listed({TX(8110), Value(1.4), Value(2.3)}) : (less(r_76378, Value(0.8), 0) ? listed({TX(82), Value(4.0), Value(7.0)}) : (less(r_76378, Value(0.88), 0) ? listed({TX(8132), Value(1.4), Value(3.0)}) : listed({TX(8269), Value(1.8), Value(3.6)})))))));
}
// species 83308
Value w12369(const Call& c) { (void)c;     Value r_76396 = c[0]; Value d_76397 = c[1]; 
return (less(d_76397, Value(5.0), 0) ? (less(r_76396, Value(0.66), 0) ? listed({TX(8249), Value(7.0), Value(14.0)}) : (less(r_76396, Value(0.82), 0) ? listed({TX(8135), Value(3.0), Value(6.0)}) : listed({TX(97), Value(1.0), Value(2.4)}))) : (less(r_76396, Value(0.3), 0) ? listed({TX(1893), Value(0.6), Value(1.4)}) : (less(r_76396, Value(0.5), 0) ? listed({TX(8249), Value(6.0), Value(12.0)}) : (less(r_76396, Value(0.8), 0) ? listed({TX(124), Value(0.5), Value(2.0)}) : listed({TX(8135), Value(3.0), Value(5.0)})))));
}
// function 85758
Value w12561(const Call& c) { (void)c;   const double H6_77056 = num(c.fn->held_()[0]);  Value x_77072 = c[0]; 
return listed({listed({x_77072, Value((H6_77056 + 0.4))}), listed({x_77072, Value((H6_77056 + 1.4))})});
}
// cranes 87002
Value w12678(const Call& c) { (void)c;     Value K_77989 = c[0]; Value q2_77990 = c[1]; Value T5_77991 = c[2]; 
double n3_77992 = (2.0 + double(i32((num(({ const Value t172591 = T5_77991; ({ const Value t172592[] = {Value(1.0)}; invoke(t172591, NM(158), SITE(115391), t172592, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_77993 = 0.0;
for (; (j_77993 < n3_77992); (j_77993 = (j_77993 + 1.0))) {
(void)({ const Value t172594 = K_77989; ({ const Value t172595[] = {TX(8508), ({ Value t172598 = ({ Value t172596 = get(q2_77990, NM(78), SITE(115392)); add(t172596, Value((j_77993 * 1.7))); }); add(t172598, Value((0.4 * std::sin(({ double t172597 = (num(get(K_77989, NM(154), SITE(115393))) * 0.25); (t172597 + j_77993); }))))); }), ({ Value t172599 = get(q2_77990, NM(139), SITE(115394)); add(t172599, Value((0.6 * j_77993))); }), made(SHAPE(1688), {Value((less(({ const Value t172600 = T5_77991; ({ const Value t172601[] = {Value(2.0)}; invoke(t172600, NM(158), SITE(115395), t172601, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8509)})}; invoke(t172594, NM(1087), SITE(115396), t172595, uint32_t(4)); }); });
} }
if (less(({ const Value t172602 = T5_77991; ({ const Value t172603[] = {Value(5.0)}; invoke(t172602, NM(158), SITE(115397), t172603, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t172604 = K_77989; ({ const Value t172605[] = {TX(890), add(get(q2_77990, NM(78), SITE(115398)), Value(0.8)), Value((num(get(q2_77990, NM(139), SITE(115399))) - 0.3)), made(SHAPE(1881), {Value(1.0), TX(1498), Value(0.5)})}; invoke(t172604, NM(1087), SITE(115400), t172605, uint32_t(4)); }); });
}
return undefined;
}
// function 88482
Value w12764(const Call& c) { (void)c;     Value __78514 = c[0]; Value e_78515 = c[1]; 
return listed({Value(((-36.0) + (num(e_78515) * 9.0))), Value(3.6)});
}
// function 89492
Value w12869(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79250 = c.fn->held_()[0]; const double dir_79252 = num(c.fn->held_()[1]); const Value u_79253 = c.fn->held_()[2]; const Value K_79249 = c.fn->held_()[3]; const Value T5_79251 = c.fn->held_()[4];   
{ double e_79255 = 0.0;
for (; (e_79255 < 5.0); (e_79255 = (e_79255 + 1.0))) {
{
Value X_79256 = ({ Value t176462 = get(q2_79250, NM(78), SITE(117526)); add(t176462, Value((dir_79252 * (num(u_79253) - (e_79255 * 1.5))))); }); const Value t176464 = listOf(({ const Value t176463[] = {K_79249, X_79256, get(q2_79250, NM(139), SITE(117527))}; call(G.foot4_2560, undefined, t176463, uint32_t(3)); })); Value x_79257 = element(t176464, 0.0); Value y_79258 = element(t176464, 1.0); Value m3_79259 = element(t176464, 2.0); Value P15_79260 = ({ const Value t176465[] = {K_79249, x_79257, y_79258, m3_79259, get(T5_79251, NM(269), SITE(117528)), Value(dir_79252)}; call(G.pen5_2513, undefined, t176465, uint32_t(6)); }); Value f3_79261 = get(T5_79251, NM(182), SITE(117529));
(void)({ const Value t176466 = K_79249; ({ const Value t176467[] = {X_79256, get(q2_79250, NM(139), SITE(117530)), ({ Obj* t176468 = object(5); copyInto(t176468, ({ const Value t176469 = K_79249; ({ const Value t176470[] = {({ Value t176471 = get(q2_79250, NM(141), SITE(117531)); add(t176471, Value(e_79255)); })}; invoke(t176469, NM(379), SITE(117532), t176470, uint32_t(1)); }); })); t176468->put(NM(92), TX(8551)); t176468->put(NM(98), TX(56)); t176468->put(NM(145), Value(dir_79252)); t176468->put(NM(142), Value((num(u_79253) * 4.0))); Value{t176468}; })}; invoke(t176466, NM(157), SITE(117533), t176467, uint32_t(3)); }); });
(void)({ const Value t176472 = P15_79260; ({ const Value t176473[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t176474[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_79261, undefined, t176474, uint32_t(1)); })}; invoke(t176472, NM(275), SITE(117534), t176473, uint32_t(2)); }); });
(void)({ const Value t176475 = P15_79260; ({ const Value t176476[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t176477[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_79261, undefined, t176477, uint32_t(1)); }), Value(false)}; invoke(t176475, NM(113), SITE(117535), t176476, uint32_t(6)); }); });
if (truthy(e_79255)) {
(void)({ const Value t176478 = P15_79260; ({ const Value t176479[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t176480[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_79261, undefined, t176480, uint32_t(1)); }), Value(1.4)}; invoke(t176478, NM(276), SITE(117536), t176479, uint32_t(3)); }); });
} else {
{
(void)({ const Value t176481 = P15_79260; ({ const Value t176482[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t176483[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_79261, undefined, t176483, uint32_t(1)); })}; invoke(t176481, NM(113), SITE(117537), t176482, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// isCity 89702
Value w12889(const Call& c) { (void)c;     Value K_79364 = c[0]; Value X_79365 = c[1]; 
return Value(equal(get(({ const Value t176730 = get(K_79364, NM(150), SITE(117669)); ({ const Value t176731[] = {X_79365, Value(12.0)}; invoke(t176730, NM(54), SITE(117670), t176731, uint32_t(2)); }); }), NM(404), SITE(117671)), TX(63)));
}
// css4 91808
Value w13081(const Call& c) { (void)c;     Value q2_80065 = c[0]; 
return glue({TX(2477), Value(double(i32(num(element(q2_80065, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80065, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80065, 2.0))) | i32(0.0))), TX(22)});
}
// function 91809
Value w13083(const Call& c) { (void)c;   const Value k_80068 = c.fn->held_()[0];  Value v_80069 = c[0]; 
return Value(((num(v_80069) * num(k_80068)) + 14.0));
}
// slide 92266
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80355 = c[0]; 
(void)({ const Value t178647 = E2_80355; ({ const Value t178648[] = {TX(968), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t178647, NM(477), SITE(118719), t178648, uint32_t(5)); }); });
if (truthy(({ const bool t178649 = less(get(E2_80355, NM(1067), SITE(118720)), Value(0.3), 1); !t178649 ? Value(t178649) : get(E2_80355, NM(293), SITE(118721)); }))) {
{
double u_80356 = Jmod(num(({ double t178652 = (num(get(E2_80355, NM(153), SITE(118722))) / 6.0); add(Value(t178652), ({ const Value t178650 = E2_80355; ({ const Value t178651[] = {Value(4.0)}; invoke(t178650, NM(158), SITE(118723), t178651, uint32_t(1)); }); })); })), 1.0);
if ((u_80356 < 0.45)) {
{
double q2_80357 = Jpow(num(({ const Value t178653[] = {Value(u_80356), Value(0.0), Value(0.45)}; call(G.ease_259, undefined, t178653, uint32_t(3)); })), 1.3);
(void)({ const Value t178654[] = {E2_80355, Value(1.0), ({ const Value t178655[] = {Value((-1.0)), Value(3.1), Value(q2_80357)}; call(G.mix3_257, undefined, t178655, uint32_t(3)); }), made(SHAPE(1907), {TX(1197), Value(1.0), ({ const Value t178656[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_80357 * 1.12)))}; call(G.mix3_257, undefined, t178656, uint32_t(3)); })})}; call(G.kid2_3008, undefined, t178654, uint32_t(4)); });
}
} else {
if ((u_80356 < 0.7)) {
(void)({ const Value t178657[] = {E2_80355, Value(1.0), Value(3.6), made(SHAPE(4), {TX(1113), Value((-1.0))})}; call(G.kid2_3008, undefined, t178657, uint32_t(4)); });
}
}
(void)({ const Value t178658[] = {E2_80355, Value(2.0), Value((-1.6)), made(SHAPE(1907), {TX(361), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_80356 - 0.5)))))})}; call(G.kid2_3008, undefined, t178658, uint32_t(4)); });
}
}
return undefined;
}
// hx5 92634
Value w13174(const Call& c) { (void)c;     Value s2_80481 = c[0]; 
return ({ const Value t178987 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t178988[] = {Value(function(w13175, "", 1, {s2_80481}, 2))}; invoke(t178987, NM(16), SITE(118972), t178988, uint32_t(1)); }); });
}
// roof 92671
Value w13187(const Call& c) { (void)c;   const Value h4_80521 = c.fn->held_()[0]; const Value w_80520 = c.fn->held_()[1];  Value X_80526 = c[0]; Value z_80527 = c[1]; 
return Value(f3172(h4_80521, X_80526, z_80527, get(w_80520, NM(137), SITE(119013))));
}
// standing 95492
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K_80891 = c[0]; Value X_80892 = c[1]; Value z_80893 = c[2]; Value o_80894 = c[3]; 
return ({ const Value t179762[] = {K_80891, X_80892, z_80893, o_80894}; call(G.who_3186, undefined, t179762, uint32_t(4)); });
}
// r 95496
Value f13309(double n4_80908, Value i_80896) { Globals& G = *now_; 
return ({ const Value t179852[] = {get(i_80896, NM(137), SITE(119495)), Value(n4_80908)}; call(G.hash_260, undefined, t179852, uint32_t(2)); });
}
// function 95734
Value w13321(const Call& c) { (void)c;   const Value K_80999 = c.fn->held_()[0]; const Value i_81000 = c.fn->held_()[1];  Value q2_81027 = c[0]; 
return ({ const Value t180268 = get(K_80999, NM(79), SITE(119746)); ({ const Value t180269[] = {q2_81027, Value((num(get(i_81000, NM(139), SITE(119747))) - 6.0))}; invoke(t180268, NM(54), SITE(119748), t180269, uint32_t(2)); }); });
}
// either2 96410
Value w13372(const Call& c) { (void)c;     Value K_81346 = c[0]; Value k_81347 = c[1]; 
return ({ const Value t181180 = element(({ Value t181178 = get(K_81346, NM(400), SITE(120270)); element(t181178, get(K_81346, NM(401), SITE(120271))); }), k_81347); truthy(t181180) ? t181180 : element(({ Value t181179 = get(K_81346, NM(400), SITE(120272)); element(t181179, get(K_81346, NM(403), SITE(120273))); }), k_81347); });
}
// bouldertrack 97211
Value w13430(const Call& c) { Globals& G = *now_; (void)c;     Value K_81708 = c[0]; Value q2_81709 = c[1]; Value T5_81710 = c[2]; 
const Value t182114 = K_81708; needObject(t182114); Value c2_81711 = get(t182114, NM(160), SITE(120860)); Value z_81712 = get(q2_81709, NM(139), SITE(120861));
(void)({ const Value t182115 = c2_81711; invoke(t182115, NM(180), SITE(120862), nullptr, uint32_t(0)); });
{ double e_81713 = 0.0;
for (; (e_81713 <= 15.0); (e_81713 = (e_81713 + 1.0))) {
{
double u_81714 = (e_81713 / 15.0); double X_81715 = (num(get(q2_81709, NM(78), SITE(120863))) - (26.0 * u_81714)); Value zz_81716 = add(z_81712, Value((50.0 * Jpow(u_81714, 1.3)))); Value x_81717 = ({ const Value t182117 = K_81708; ({ const Value t182118[] = {Value(X_81715), zz_81716}; invoke(t182117, NM(323), SITE(120864), t182118, uint32_t(2)); }); }); Value y_81718 = ({ const Value t182119 = K_81708; ({ const Value t182120[] = {({ const Value t182121 = get(K_81708, NM(79), SITE(120865)); ({ const Value t182122[] = {Value(X_81715), zz_81716}; invoke(t182121, NM(54), SITE(120866), t182122, uint32_t(2)); }); }), zz_81716}; invoke(t182119, NM(324), SITE(120867), t182120, uint32_t(2)); }); });
(void)({ const Value t182123 = c2_81711; const Value t182124 = element(t182123, (truthy(e_81713) ? TX(116) : TX(117))); ({ const Value t182125[] = {x_81717, add(y_81718, Value(double(i32(e_81713) & i32(1.0))))}; call(t182124, t182123, t182125, uint32_t(2)); }); });
}
} }
(void)({ const Value t182128 = ({ const Value t182126 = K_81708; ({ const Value t182127[] = {G.BLACK19_3167, Value((0.34 + (0.2 * num(get(get(K_81708, NM(192), SITE(120868)), NM(293), SITE(120869))))))}; invoke(t182126, NM(263), SITE(120870), t182127, uint32_t(2)); }); }); set(c2_81711, NM(179), t182128, SITE(120871)); t182128; });
(void)({ const double t182129 = Jmax(1.4, (0.5 * num(get(T5_81710, NM(265), SITE(120872))))); set(c2_81711, NM(183), Value(t182129), SITE(120873)); t182129; });
(void)({ Value t182131; t182131 = ({ const Value t182132 = c2_81711; const Value t182133 = get(t182132, NM(708), SITE(120874)); if (t182133.none()) goto L182130; ({ const Value t182134[] = {listed({Value(3.0), Value(1.6)})}; call(t182133, t182132, t182134, uint32_t(1)); }); }); L182130: t182131; });
(void)({ const Value t182135 = c2_81711; invoke(t182135, NM(184), SITE(120875), nullptr, uint32_t(0)); });
(void)({ Value t182137; t182137 = ({ const Value t182138 = c2_81711; const Value t182139 = get(t182138, NM(708), SITE(120876)); if (t182139.none()) goto L182136; ({ const Value t182140[] = {Value(array())}; call(t182139, t182138, t182140, uint32_t(1)); }); }); L182136: t182137; });
(void)({ const Value t182141 = T5_81710; ({ const Value t182142[] = {get(T5_81710, NM(7), SITE(120877)), get(T5_81710, NM(8), SITE(120878)), Value(2.6)}; invoke(t182141, NM(341), SITE(120879), t182142, uint32_t(3)); }); });
(void)({ Value t182148 = get(T5_81710, NM(7), SITE(120880)); double t182149 = ({ Value t182143 = get(T5_81710, NM(8), SITE(120881)); (num(t182143) - (1.7 * num(get(T5_81710, NM(265), SITE(120882))))); }); double t182150 = (2.2 * num(get(T5_81710, NM(265), SITE(120883)))); Value t182151 = get(q2_81709, NM(141), SITE(120884)); Value t182152 = ({ const Value t182144 = K_81708; ({ const Value t182145[] = {({ const Value t182146 = get(K_81708, NM(192), SITE(120885)); ({ const Value t182147[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t182146, NM(297), SITE(120886), t182147, uint32_t(1)); }); }), get(get(K_81708, NM(192), SITE(120887)), NM(79), SITE(120888)), Value(0.2)}; invoke(t182144, NM(264), SITE(120889), t182145, uint32_t(3)); }); }); f3504(K_81708, t182148, t182149, t182150, t182151, 0.0, t182152, get(T5_81710, NM(269), SITE(120890))); });
return undefined;
}
// dayOf2 97655
Value w13457(const Call& c) { (void)c;     Value K_81821 = c[0]; 
return Value(Jmod(num(({ Value t182336 = get(get(K_81821, NM(150), SITE(120968)), NM(377), SITE(120969)); add(t182336, Value((num(get(get(K_81821, NM(152), SITE(120970)), NM(153), SITE(120971))) / 24.0))); })), 365.0));
}
// sasa 98000
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82167 = c[0]; 
Value m3_82168 = Value(array());
{ double i_82169 = 0.0;
for (; (i_82169 < 11.0); (i_82169 = (i_82169 + 1.0))) {
{
double u_82170 = (((i_82169 / 10.0) * 2.0) - 1.0); Value H6_82171 = ({ Value t182915 = ({ Value t182913 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t182913, Jmod(i_82169, 3.0)); }); add(t182915, Value((0.18 * num(({ const Value t182914[] = {s2_82167, Value(i_82169)}; call(G.hash_260, undefined, t182914, uint32_t(2)); }))))); }); double x_82172 = ((u_82170 * 0.62) + (0.05 * (num(({ const Value t182916[] = {s2_82167, Value(i_82169), Value(1.0)}; call(G.hash_260, undefined, t182916, uint32_t(3)); })) - 0.5)));
(void)({ const Value t182917 = m3_82168; ({ const Value t182918[] = {({ const Value t182919[] = {Value((u_82170 * 0.5)), Value(0.0), Value(x_82172), H6_82171, Value(0.009), Value(0.007)}; call(G.stick3_2524, undefined, t182919, uint32_t(6)); })}; invoke(t182917, NM(2), SITE(121229), t182918, uint32_t(1)); }); });
{ double e_82173 = 0.0;
for (; (e_82173 < 4.0); (e_82173 = (e_82173 + 1.0))) {
{
double a2_82174 = ((-0.5) + (((M_PI + 1.0) * ({ double t182922 = e_82173; (t182922 + (0.7 * (num(({ const Value t182921[] = {s2_82167, Value(i_82169), Value((5.0 + e_82173))}; call(G.hash_260, undefined, t182921, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L3_82175 = (0.24 + (0.16 * num(({ const Value t182923[] = {s2_82167, Value(i_82169), Value((12.0 + e_82173))}; call(G.hash_260, undefined, t182923, uint32_t(3)); })))); double C6_82176 = std::cos(a2_82174); double S37_82177 = (std::sin(a2_82174) * 0.8); double w_82178 = 0.052; double X_82179 = (x_82172 + (C6_82176 * L3_82175)); double Y_82180 = (num(add(H6_82171, Value((S37_82177 * L3_82175)))) - (0.05 * std::fabs(C6_82176)));
(void)({ const Value t182924 = m3_82168; ({ const Value t182925[] = {listed({listed({Value(x_82172), H6_82171}), listed({Value(((x_82172 + ((C6_82176 * L3_82175) * 0.45)) - (S37_82177 * w_82178))), add(add(H6_82171, Value(((S37_82177 * L3_82175) * 0.5))), Value((C6_82176 * w_82178)))}), listed({Value(X_82179), Value(Jmax(0.01, Y_82180))}), listed({Value(((x_82172 + ((C6_82176 * L3_82175) * 0.45)) + (S37_82177 * w_82178))), Value((num(add(H6_82171, Value(((S37_82177 * L3_82175) * 0.5)))) - (C6_82176 * w_82178)))})})}; invoke(t182924, NM(2), SITE(121230), t182925, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t182926[] = {m3_82168}; call(G.many3_2523, undefined, t182926, uint32_t(1)); });
}
// function 100946
Value w13645(const Call& c) { (void)c;   Box* q2_82849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __82852 = c[0]; Value e_82853 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_82853)) / 12.0))), Value(f13644((num(e_82853) / 12.0), q2_82849))});
}
// catsharbour 102696
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value K_84062 = c[0]; Value q2_84063 = c[1]; Value T5_84064 = c[2]; 
(void)({ const Value t187770 = G.littles12_3408; ({ const Value t187771[] = {K_84062, q2_84063, T5_84064}; invoke(t187770, NM(3160), SITE(123835), t187771, uint32_t(3)); }); });
Value P15_84065 = ({ const Value t187772[] = {K_84062, T5_84064}; call(G.at8_3388, undefined, t187772, uint32_t(2)); }); Value f3_84066 = ({ const Value t187773[] = {K_84062}; call(G.near6_2510, undefined, t187773, uint32_t(1)); });
(void)({ const Value t187774 = P15_84065; ({ const Value t187775[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t187776[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_84066, undefined, t187776, uint32_t(1)); })}; invoke(t187774, NM(113), SITE(123836), t187775, uint32_t(5)); }); });
(void)({ const Value t187777 = P15_84065; ({ const Value t187778[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t187779[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_84066, undefined, t187779, uint32_t(1)); }), Value(1.6)}; invoke(t187777, NM(276), SITE(123837), t187778, uint32_t(3)); }); });
{ double e_84067 = 0.0;
for (; (e_84067 < 2.0); (e_84067 = (e_84067 + 1.0))) {
(void)({ const Value t187781 = K_84062; ({ const Value t187782[] = {TX(1599), ({ Value t187783 = add(get(q2_84063, NM(78), SITE(123838)), Value(2.9)); add(t187783, Value((e_84067 * 0.6))); }), get(q2_84063, NM(139), SITE(123839)), made(SHAPE(1688), {Value((-1.0)), ({ Value t187784 = listed({TX(89), TX(8805)}); element(t187784, e_84067); })})}; invoke(t187781, NM(1087), SITE(123840), t187782, uint32_t(4)); }); });
} }
return undefined;
}
// stopsign 102925
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value K_84238 = c[0]; Value q2_84239 = c[1]; Value T5_84240 = c[2]; 
Value P15_84241 = ({ const Value t188256[] = {K_84238, T5_84240}; call(G.at8_3388, undefined, t188256, uint32_t(2)); }); Value f3_84242 = ({ const Value t188257[] = {K_84238}; call(G.near6_2510, undefined, t188257, uint32_t(1)); });
(void)({ const Value t188258[] = {K_84238, P15_84241, Value(0.0), Value(2.7)}; call(G.mast3_3397, undefined, t188258, uint32_t(4)); });
(void)({ const Value t188259 = P15_84241; ({ const Value t188260[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t188261[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_84242, undefined, t188261, uint32_t(1)); })}; invoke(t188259, NM(275), SITE(124079), t188260, uint32_t(2)); }); });
(void)({ const Value t188262 = P15_84241; ({ const Value t188263[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t188264[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84242, undefined, t188264, uint32_t(1)); }), Value(1.0)}; invoke(t188262, NM(276), SITE(124080), t188263, uint32_t(3)); }); });
(void)({ const Value t188265 = P15_84241; ({ const Value t188266[] = {TX(8883), Value(0.0), Value(2.62), Value(0.19), ({ const Value t188267[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84242, undefined, t188267, uint32_t(1)); })}; invoke(t188265, NM(39), SITE(124081), t188266, uint32_t(5)); }); });
if (less(({ const Value t188268 = T5_84240; ({ const Value t188269[] = {Value(1.0)}; invoke(t188268, NM(158), SITE(124082), t188269, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t188270[] = {K_84238, P15_84241, Value(0.0), Value(1.5), Value(0.36), Value(function(w13850, "", 0, {P15_84241, f3_84242}, 2))}; call(G.diamond_3398, undefined, t188270, uint32_t(6)); });
}
return undefined;
}
// white 103359
Value w13881(const Call& c) { (void)c;     Value e_84367 = c[0]; 
return Value(less(get(e_84367, NM(358), SITE(124245)), Value(0.4), 1));
}
// f3 103361
Value w13884(const Call& c) { (void)c;      
return Value(true);
}
// species 103920
Value w13917(const Call& c) { (void)c;     Value r_84496 = c[0]; 
return (less(r_84496, Value(0.4), 0) ? listed({TX(2365), Value(5.0), Value(9.0)}) : (less(r_84496, Value(0.7), 0) ? listed({TX(2401), Value(12.0), Value(22.0)}) : listed({TX(8728), Value(7.0), Value(12.0)})));
}
// function 104586
Value w13984(const Call& c) { (void)c;      
return undefined;
}
// tube 106226
Value w14094(const Call& c) { (void)c;     Value T5_85356 = c[0]; Value sc_85357 = c[1]; Value L3_85358 = c[2]; Value i_85359 = c[3]; 
const Value t190091 = T5_85356; needObject(t190091); Value box10_85360 = get(t190091, NM(113), SITE(125220)); double s2_85361 = (num(get(i_85359, NM(78), SITE(125221))) - 2.6);
(void)({ const Value t190092[] = {Value((s2_85361 + 0.4)), Value((s2_85361 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box10_85360, undefined, t190092, uint32_t(7)); });
return undefined;
}
// over 111058
Value w14434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_87274 = c[0]; Value s2_87275 = c[1]; Value z_87276 = c[2]; 
double q2_87277 = 0.0;
for (Walk t194095(get(M7_87274, NM(77), SITE(127472))); t194095.next();) { Value h4_87278 = t194095.now();
{
double d_87279 = (({ double t194096 = (num(s2_87275) - num(get(h4_87278, NM(126), SITE(127473)))); Jmin(t194096, (num(get(h4_87278, NM(127), SITE(127474))) - num(s2_87275))); }) + 18.0);
if (((d_87279 <= 0.0) || less(z_87276, add(get(h4_87278, NM(159), SITE(127475)), Value(60.0)), 1))) {
continue;
}
double u_87280 = Jmin(1.0, (num(z_87276) / num(get(h4_87278, NM(159), SITE(127476))))); double arch4_87281 = (equal(get(h4_87278, NM(57), SITE(127477)), TX(2182)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_87280) * u_87280)))) : (1.0 - ((0.28 * u_87280) * u_87280)));
(void)(q2_87277 = ({ double t194098 = q2_87277; Jmax(t194098, ((5.0 + (({ double t194097 = (num(get(h4_87278, NM(455), SITE(127478))) * arch4_87281); (t194097 * (1.0 - std::exp(((-d_87279) / (equal(get(h4_87278, NM(57), SITE(127479)), TX(2182)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_87277);
}
// pipe6 111256
Value f14487(double u_87500, double r_87501, Value q2_87502, Value l_87459, Value F7_87450, Value L3_87449, Value fine_87454, Value pt_87451, Value A3_87461) { Globals& G = *now_; 
{ double i_87503 = 0.0;
for (; ({ double t194440 = (i_87503 + 1.0); less(Value(t194440), lengthOf(l_87459, SITE(127718)), 0); }); (i_87503 = (i_87503 + 1.0))) {
{
Value f3_87504 = ({ const Value t194441[] = {element(l_87459, i_87503)}; call(F7_87450, undefined, t194441, uint32_t(1)); }); Value g_87505 = ({ const Value t194442[] = {element(l_87459, (i_87503 + 1.0))}; call(F7_87450, undefined, t194442, uint32_t(1)); }); double e_87506 = ((u_87500 < 0.5) ? (r_87501 / 11.0) : ((-r_87501) / 11.0));
for (Walk t194443(listed({listed({Value((u_87500 - e_87506)), Value(0.08), Value((u_87500 - e_87506)), Value((0.08 + r_87501)), Value(0.7)}), listed({Value((u_87500 - e_87506)), Value((0.08 + r_87501)), Value((u_87500 + e_87506)), Value((0.08 + r_87501)), Value(1.0)}), listed({Value((u_87500 + e_87506)), Value((0.08 + r_87501)), Value((u_87500 + e_87506)), Value(0.08), Value(0.55)})})); t194443.next();) { const Value t194444 = listOf(t194443.now()); Value u0_87507 = element(t194444, 0.0); Value d0_87508 = element(t194444, 1.0); Value u1_87509 = element(t194444, 2.0); Value d1_87510 = element(t194444, 3.0); Value h4_87511 = element(t194444, 4.0);
{
Value x_87512 = ({ const Value t194445[] = {f14468(f3_87504, q2_87502, fine_87454), h4_87511}; call(G.dim10_3767, undefined, t194445, uint32_t(2)); }); Value y_87513 = ({ const Value t194446[] = {f14468(g_87505, q2_87502, fine_87454), h4_87511}; call(G.dim10_3767, undefined, t194446, uint32_t(2)); }); Value A4_87514 = f14469(f3_87504, u0_87507, d0_87508, pt_87451, A3_87461); Value B13_87515 = f14469(g_87505, u0_87507, d0_87508, pt_87451, A3_87461); Value C6_87516 = f14469(g_87505, u1_87509, d1_87510, pt_87451, A3_87461); Value D10_87517 = f14469(f3_87504, u1_87509, d1_87510, pt_87451, A3_87461);
(void)({ const Value t194447 = L3_87449; ({ const Value t194448[] = {A4_87514, x_87512, Value(18.0)}; invoke(t194447, NM(477), SITE(127719), t194448, uint32_t(3)); }); });
(void)({ const Value t194449 = L3_87449; ({ const Value t194450[] = {B13_87515, y_87513, Value(18.0)}; invoke(t194449, NM(477), SITE(127720), t194450, uint32_t(3)); }); });
(void)({ const Value t194451 = L3_87449; ({ const Value t194452[] = {C6_87516, y_87513, Value(18.0)}; invoke(t194451, NM(477), SITE(127721), t194452, uint32_t(3)); }); });
(void)({ const Value t194453 = L3_87449; ({ const Value t194454[] = {A4_87514, x_87512, Value(18.0)}; invoke(t194453, NM(477), SITE(127722), t194454, uint32_t(3)); }); });
(void)({ const Value t194455 = L3_87449; ({ const Value t194456[] = {C6_87516, y_87513, Value(18.0)}; invoke(t194455, NM(477), SITE(127723), t194456, uint32_t(3)); }); });
(void)({ const Value t194457 = L3_87449; ({ const Value t194458[] = {D10_87517, x_87512, Value(18.0)}; invoke(t194457, NM(477), SITE(127724), t194458, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 112124
Value w14669(const Call& c) { (void)c;     Value e_88495 = c[0]; 
return Value(({ Value t195909 = get(get(e_88495, NM(248), SITE(128728)), NM(7), SITE(128729)); !equal(t195909, ({ 0.0; undefined; })); }));
}
// function 112124
Value w14671(const Call& c) { (void)c;     Value a2_88497 = c[0]; Value b_88498 = c[1]; 
return Value(({ Value t195912 = element(b_88498, 0.0); (num(t195912) - num(element(a2_88497, 0.0))); }));
}
// apartX 113076
Value w14732(const Call& c) { (void)c;     Value a2_88784 = c[0]; Value b_88785 = c[1]; 
return Value(({ double t196282 = ({ double t196278 = ({ Value t196276 = element(a2_88784, 0.0); (num(t196276) - num(element(b_88785, 2.0))); }); Jmax(Jmax(0.0, t196278), ({ Value t196277 = element(b_88785, 0.0); (num(t196277) - num(element(a2_88784, 2.0))); })); }); Jhypot(t196282, ({ double t196281 = ({ Value t196279 = element(a2_88784, 1.0); (num(t196279) - num(element(b_88785, 3.0))); }); Jmax(Jmax(0.0, t196281), ({ Value t196280 = element(b_88785, 1.0); (num(t196280) - num(element(a2_88784, 3.0))); })); })); }));
}
// constructor 114394
Value w14801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_88982 = c[0]; Value t196729 = c[1]; if (t196729.undef()) t196729 = Value(7.0); Value seed2_88983 = t196729; 
(void)({ const Value t196732 = ({ const Value t196731 = ({ Value t196730 = G.ACTS_3883; element(t196730, get(site_88982, NM(586), SITE(129267))); }); truthy(t196731) ? t196731 : null; }); set(self, NM(1822), t196732, SITE(129268)); t196732; });
(void)({ const Value t196733 = get(site_88982, NM(586), SITE(129269)); set(self, NM(1071), t196733, SITE(129270)); t196733; });
(void)({ const Value t196736 = ({ const Value t196735 = ({ Value t196734 = G.PLACE_3881; element(t196734, get(site_88982, NM(586), SITE(129271))); }); truthy(t196735) ? t196735 : Value(0.0); }); set(self, NM(54), t196736, SITE(129272)); t196736; });
(void)({ const Value t196737 = seed2_88983; set(self, NM(137), t196737, SITE(129273)); t196737; });
(void)({ const double t196738 = 0.0; set(self, NM(153), Value(t196738), SITE(129274)); t196738; });
(void)({ const double t196739 = 0.0; set(self, NM(146), Value(t196739), SITE(129275)); t196739; });
(void)({ const Value t196740 = Value(object()); set(self, NM(2627), t196740, SITE(129276)); t196740; });
(void)({ const Value t196741 = null; set(self, NM(2055), t196741, SITE(129277)); t196741; });
(void)({ const Value t196742 = Value(array()); set(self, NM(1254), t196742, SITE(129278)); t196742; });
(void)({ const double t196743 = 0.0; set(self, NM(1005), Value(t196743), SITE(129279)); t196743; });
(void)({ const double t196744 = 14.0; set(self, NM(526), Value(t196744), SITE(129280)); t196744; });
(void)({ const bool t196745 = false; set(self, NM(1067), Value(t196745), SITE(129281)); t196745; });
(void)({ const bool t196746 = false; set(self, NM(1983), Value(t196746), SITE(129282)); t196746; });
(void)({ const double t196747 = 200.0; set(self, NM(312), Value(t196747), SITE(129283)); t196747; });
return self;
}
// function 115675
Value w14847(const Call& c) { (void)c;   const Value k_89111 = c.fn->held_()[0];  Value n3_89113 = c[0]; 
return listed({n3_89113, k_89111});
}
// W9 116626
Value f14984(Value e_89917, Value o_89918) { Globals& G = *now_; 
return listed({({ const Value t198814[] = {get(e_89917, NM(78), SITE(131056))}; call(G.toFro3_3986, undefined, t198814, uint32_t(1)); }), o_89918});
}
// below 116850
Value w15029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90053 = c[0]; Value o_90054 = c[1]; 
Value e_90055 = (less(o_90054, Value(0.0), 0) ? get(p_90053, NM(1698), SITE(131314)) : get(p_90053, NM(1699), SITE(131315))); double q2_90056 = std::fabs(num(o_90054));
if (truthy(({ const Value t199059 = ({ const Value t199057 = ({ const Value t199055 = ({ const Value t199054 = get(self, NM(351), SITE(131316)); truthy(t199054) ? t199054 : Value(less(Value(q2_90056), e_90055, 2)); }); truthy(t199055) ? t199055 : get(p_90053, NM(1710), SITE(131317)); }); truthy(t199057) ? t199057 : Value(({ Value t199056 = get(p_90053, NM(78), SITE(131318)); equal(t199056, ({ 0.0; undefined; })); })); }); truthy(t199059) ? t199059 : ({ const Value t199058[] = {get(self, NM(4), SITE(131319)), get(p_90053, NM(78), SITE(131320))}; call(G.at9_3533, undefined, t199058, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t199060[] = {Value(({ Value t199063 = ({ const Value t199061 = self; ({ const Value t199062[] = {p_90053, Value((less(o_90054, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_90056), get(p_90053, NM(78), SITE(131321))}; invoke(t199061, NM(1203), SITE(131322), t199062, uint32_t(4)); }); }); (num(t199063) - num(get(p_90053, NM(221), SITE(131323)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_256, undefined, t199060, uint32_t(3)); });
}
// function 117018
Value w15070(const Call& c) { (void)c;   Box* X_90263 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_90265 = c[0]; 
return ({ const Value t199522 = ({ const Value t199520 = get(q2_90265, NM(1069), SITE(131639)); !truthy(t199520) ? t199520 : Value(({ Value t199519 = add(X_90263->v, Value(2.6)); less(t199519, get(q2_90265, NM(126), SITE(131640)), 1); })); }); !truthy(t199522) ? t199522 : Value(({ double t199521 = (num(X_90263->v) - 0.9); less(Value(t199521), get(q2_90265, NM(127), SITE(131641)), 0); })); });
}
// grad 118456
Value w15239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91402 = c[0]; Value g_91403 = c[1]; Value stops2_91404 = c[2]; 
for (Walk t202026(stops2_91404); t202026.next();) { const Value t202027 = listOf(t202026.now()); Value t_91405 = element(t202027, 0.0); Value col_91406 = element(t202027, 1.0); Value t202028 = element(t202027, 2.0); if (t202028.undef()) t202028 = Value(1.0); Value a2_91407 = t202028;
(void)({ const Value t202029 = g_91403; ({ const Value t202030[] = {t_91405, ({ const Value t202031 = self; ({ const Value t202032[] = {col_91406, a2_91407}; invoke(t202031, NM(263), SITE(134346), t202032, uint32_t(2)); }); })}; invoke(t202029, NM(45), SITE(134347), t202030, uint32_t(2)); }); });
}
(void)({ const Value t202033 = g_91403; set(get(self, NM(160), SITE(134348)), NM(27), t202033, SITE(134349)); t202033; });
(void)({ const Value t202034 = get(self, NM(160), SITE(134350)); ({ const Value t202035[] = {p_91402}; invoke(t202034, NM(182), SITE(134351), t202035, uint32_t(1)); }); });
return undefined;
}
// over 120405
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91721 = c[0]; 
(void)({ const Value t202812[] = {P15_91721, Value(52.0), Value(150.0), Value(159.0), G.BLU_4060}; call(G.beam_4059, undefined, t202812, uint32_t(5)); });
return undefined;
}
// first 120825
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91801 = c[0]; Value back5_91802 = c[1]; 
double x_91803 = (truthy(back5_91802) ? 1.0 : (-1.0));
(void)({ const Value t203222 = P15_91801; ({ const Value t203223[] = {({ const Value t203224[] = {Value(Jmin((76.0 * x_91803), (101.0 * x_91803))), Value(244.0), Value(Jmax((76.0 * x_91803), (101.0 * x_91803))), Value(257.0), Value(3.0)}; call(G.bx2_4025, undefined, t203224, uint32_t(5)); }), TX(2619)}; invoke(t203222, NM(202), SITE(134771), t203223, uint32_t(2)); }); });
(void)({ const Value t203225 = P15_91801; ({ const Value t203226[] = {({ const Value t203227[] = {Value(Jmin((76.0 * x_91803), (101.0 * x_91803))), Value(244.0), Value(Jmax((76.0 * x_91803), (101.0 * x_91803))), Value(257.0), Value(3.0)}; call(G.bx2_4025, undefined, t203227, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t203225, NM(204), SITE(134772), t203226, uint32_t(4)); }); });
return undefined;
}
// face 121493
Value w15410(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91916 = c[0]; 
(void)({ const Value t204055 = P15_91916; ({ const Value t204056[] = {({ const Value t204057[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx2_4025, undefined, t204057, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t204055, NM(202), SITE(135007), t204056, uint32_t(3)); }); });
(void)({ const Value t204058 = P15_91916; ({ const Value t204059[] = {({ const Value t204060[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx2_4025, undefined, t204060, uint32_t(4)); }), TX(2632), Value(0.6)}; invoke(t204058, NM(202), SITE(135008), t204059, uint32_t(3)); }); });
return undefined;
}
// nose 123048
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92202 = c[0]; 
(void)({ Value t205575 = ({ const Value t205574[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_4024, undefined, t205574, uint32_t(4)); }); f4912(P15_92202, t205575, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t205576 = P15_92202; ({ const Value t205577[] = {TX(1937), ({ const Value t205578[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_4024, undefined, t205578, uint32_t(4)); })}; invoke(t205576, NM(287), SITE(135458), t205577, uint32_t(2)); }); });
Value d_92203 = ({ const Value t205579[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_4027, undefined, t205579, uint32_t(7)); });
(void)({ const Value t205580[] = {P15_92202, d_92203, Value(58.0), Value(67.0)}; call(G.hole2_4050, undefined, t205580, uint32_t(4)); });
(void)({ const Value t205581[] = {P15_92202, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_4049, undefined, t205581, uint32_t(6)); });
(void)({ const Value t205582[] = {P15_92202, ({ const Value t205583[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_4027, undefined, t205583, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_4050, undefined, t205582, uint32_t(4)); });
(void)({ const Value t205584 = P15_92202; ({ const Value t205585[] = {({ const Value t205586[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx2_4025, undefined, t205586, uint32_t(5)); }), TX(2581)}; invoke(t205584, NM(127), SITE(135459), t205585, uint32_t(2)); }); });
(void)({ const Value t205587 = P15_92202; ({ const Value t205588[] = {TX(9207), Value(3.4), TX(2603), Value(1.0)}; invoke(t205587, NM(570), SITE(135460), t205588, uint32_t(4)); }); });
(void)({ const Value t205589 = P15_92202; ({ const Value t205590[] = {({ const Value t205591[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx2_4025, undefined, t205591, uint32_t(5)); }), TX(2581)}; invoke(t205589, NM(202), SITE(135461), t205590, uint32_t(2)); }); });
(void)({ const Value t205592 = P15_92202; ({ const Value t205593[] = {({ const Value t205594[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx2_4025, undefined, t205594, uint32_t(5)); }), TX(2581)}; invoke(t205592, NM(202), SITE(135462), t205593, uint32_t(2)); }); });
return undefined;
}
// nose 124070
Value w15596(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92400 = c[0]; 
(void)f4959(P15_92400);
(void)({ const Value t206916[] = {P15_92400, TX(212), ({ const Value t206917[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx2_4025, undefined, t206917, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206916, uint32_t(3)); });
(void)({ const Value t206918[] = {P15_92400, TX(1937), ({ const Value t206919[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx2_4025, undefined, t206919, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206918, uint32_t(3)); });
return undefined;
}
// draw 127551
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93363 = c[0]; 
Value c2_93364 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t213314[] = {P15_93363, Value(6.0), Value(23.0)}; call(G.stalks_4195, undefined, t213314, uint32_t(3)); });
for (Walk t213315(listed({Value((-1.0)), Value(1.0)})); t213315.next();) { Value k_93365 = t213315.now();
(void)({ const Value t213316[] = {P15_93363, listed({listed({Value((num(k_93365) * 5.0)), Value(0.6)}), listed({Value((num(k_93365) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_93364}; call(G.spoke2_4193, undefined, t213316, uint32_t(5)); });
}
(void)({ const Value t213317[] = {P15_93363, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_93364}; call(G.spoke2_4193, undefined, t213317, uint32_t(5)); });
(void)({ const Value t213318[] = {P15_93363, Value(18.2), Value(3.5), c2_93364}; call(G.rim2_4192, undefined, t213318, uint32_t(4)); });
(void)({ const Value t213319 = P15_93363; ({ const Value t213320[] = {({ const Value t213321[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov3_4185, undefined, t213321, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t213319, NM(204), SITE(138133), t213320, uint32_t(4)); }); });
(void)({ const Value t213322 = P15_93363; ({ const Value t213323[] = {({ const Value t213324[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov3_4185, undefined, t213324, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213322, NM(202), SITE(138134), t213323, uint32_t(2)); }); });
(void)({ const Value t213325 = P15_93363; ({ const Value t213326[] = {({ const Value t213327[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov3_4185, undefined, t213327, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213325, NM(204), SITE(138135), t213326, uint32_t(4)); }); });
(void)({ const Value t213328 = P15_93363; ({ const Value t213329[] = {({ const Value t213330[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov3_4185, undefined, t213330, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t213328, NM(266), SITE(138136), t213329, uint32_t(4)); }); });
(void)({ const Value t213331 = P15_93363; ({ const Value t213332[] = {({ const Value t213333[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4185, undefined, t213333, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t213331, NM(202), SITE(138137), t213332, uint32_t(2)); }); });
(void)({ const Value t213334 = P15_93363; ({ const Value t213335[] = {({ const Value t213336[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4185, undefined, t213336, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.8)}; invoke(t213334, NM(204), SITE(138138), t213335, uint32_t(4)); }); });
{ double i_93366 = 0.0;
for (; (i_93366 < 6.0); (i_93366 = (i_93366 + 1.0))) {
{
double a2_93367 = (((i_93366 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213338 = P15_93363; ({ const Value t213339[] = {({ const Value t213340[] = {({ const Value t213341[] = {Value((std::cos(a2_93367) * 7.3))}; call(G.R_4177, undefined, t213341, uint32_t(1)); }), ({ const Value t213342[] = {Value((0.4 + (std::sin(a2_93367) * 5.4)))}; call(G.R_4177, undefined, t213342, uint32_t(1)); }), Value(0.45)}; call(G.ov3_4185, undefined, t213340, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213338, NM(202), SITE(138139), t213339, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 127979
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93420 = c[0]; 
Value c2_93421 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_93422 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t214248[] = {P15_93420, Value(4.0)}; call(G.stalks_4195, undefined, t214248, uint32_t(2)); });
for (Walk t214249(listed({Value((-1.0)), Value(1.0)})); t214249.next();) { Value k_93425 = t214249.now();
{
(void)({ const Value t214250[] = {P15_93420, listed({listed({Value((num(k_93425) * 5.0)), Value((-1.2))}), listed({Value((num(k_93425) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_93421}; call(G.spoke2_4193, undefined, t214250, uint32_t(5)); });
(void)({ const Value t214251[] = {P15_93420, listed({listed({Value((num(k_93425) * 9.4)), Value((-3.6))}), listed({Value((num(k_93425) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_93422}; call(G.spoke2_4193, undefined, t214251, uint32_t(5)); });
}
}
(void)({ const Value t214252[] = {P15_93420, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_93421}; call(G.spoke2_4193, undefined, t214252, uint32_t(5)); });
(void)({ const Value t214253[] = {P15_93420, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_93422}; call(G.spoke2_4193, undefined, t214253, uint32_t(5)); });
(void)({ const Value t214254[] = {P15_93420, Value(18.6), Value(3.2), c2_93421}; call(G.rim2_4192, undefined, t214254, uint32_t(4)); });
Value h4_93423 = ({ const Value t214255[] = {TX(10639)}; call(G.shut_4183, undefined, t214255, uint32_t(1)); });
(void)({ const Value t214256 = P15_93420; ({ const Value t214257[] = {h4_93423, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t214256, NM(266), SITE(138440), t214257, uint32_t(4)); }); });
(void)({ const Value t214258 = P15_93420; ({ const Value t214259[] = {h4_93423, Value(0.4), TX(242), Value(0.7)}; invoke(t214258, NM(204), SITE(138441), t214259, uint32_t(4)); }); });
Value q2_93424 = ({ const Value t214260[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_4186, undefined, t214260, uint32_t(5)); });
(void)({ const Value t214261 = P15_93420; ({ const Value t214262[] = {q2_93424, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t214261, NM(202), SITE(138442), t214262, uint32_t(2)); }); });
(void)({ const Value t214263 = P15_93420; ({ const Value t214264[] = {q2_93424, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t214263, NM(204), SITE(138443), t214264, uint32_t(4)); }); });
return undefined;
}
// X 131992
double f15977(double x_94348, Value s2_94345) { 
return (33.0 + (num(s2_94345) * x_94348));
}
// function 136765
Value w16217(const Call& c) { (void)c;   const Value b_95865 = c.fn->held_()[0];  Value v_95866 = c[0]; Value i_95867 = c[1]; 
return Value((num(v_95866) - num(element(b_95865, i_95867))));
}
// function 136842
Value w16242(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95946 = c.fn->held_()[0]; Box* u_95953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_95947 = c.fn->held_()[2]; const Value n3_95949 = c.fn->held_()[3];  Value p_95955 = c[0]; Value i_95956 = c[1]; 
Value d_95957 = ({ const Value t230021[] = {({ const Value t230022[] = {element(l_95946, ({ double t230023 = (num(lengthOf(l_95946, SITE(144165))) - 1.0); Jmin(t230023, num(add(i_95956, Value(1.0)))); })), element(l_95946, Jmax(0.0, (num(i_95956) - 1.0)))}; call(G.sub_4375, undefined, t230022, uint32_t(2)); })}; call(G.unit_4378, undefined, t230021, uint32_t(1)); });
(void)(u_95953->v = ({ const Value t230024[] = {(truthy(u_95953->v) ? ({ const Value t230025[] = {u_95953->v, ({ const Value t230026 = d_95957; ({ const Value t230027[] = {Value(function(w16243, "", 1, {Value(reinterpret_cast<uint64_t>(u_95953), 0), d_95957}, 2))}; invoke(t230026, NM(16), SITE(144166), t230027, uint32_t(1)); }); })}; call(G.sub_4375, undefined, t230025, uint32_t(2)); }) : ((std::fabs(num(element(d_95957, 1.0))) < 0.8) ? ({ const Value t230028[] = {d_95957, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_4377, undefined, t230028, uint32_t(2)); }) : ({ const Value t230029[] = {d_95957, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_4377, undefined, t230029, uint32_t(2)); })))}; call(G.unit_4378, undefined, t230024, uint32_t(1)); }));
Value w_95958 = ({ const Value t230030[] = {d_95957, u_95953->v}; call(G.cross4_4377, undefined, t230030, uint32_t(2)); }); Value q2_95959 = (truthy(({ const Value t230031 = global(NM(175), SITE(144167)); ({ const Value t230032[] = {r_95947}; invoke(t230031, NM(1504), SITE(144168), t230032, uint32_t(1)); }); })) ? element(r_95947, i_95956) : r_95947);
return made(SHAPE(2177), {p_95955, d_95957, q2_95959, ({ const Value t230033 = global(NM(175), SITE(144169)); ({ const Value t230034[] = {made(SHAPE(12), {n3_95949}), Value(function(w16244, "", 2, {n3_95949, Value(reinterpret_cast<uint64_t>(u_95953), 0), w_95958}, 2))}; invoke(t230033, NM(131), SITE(144170), t230034, uint32_t(2)); }); })});
}
// function 136856
Value w16246(const Call& c) { (void)c;   const Value s2_95972 = c.fn->held_()[0];  Value v_95974 = c[0]; 
return Value((num(v_95974) * num(s2_95972)));
}
// stopsFor 137613
Value w16334(const Call& c) { (void)c;     Value level2_96276 = c[0]; 
return Value(less(level2_96276, Value(1.0), 2));
}
// wall5 139867
Value f16520(Value h4_97465, double lo_97466, Value hi_97467, double u0_97468, double u1_97469, double near13_97458, Value X_97452, Value Y_97453, Value x_97450, Value F7_97454, Value R5_97451) { Globals& G = *now_; if (missing(u0_97468)) u0_97468 = 0.0; if (missing(u1_97469)) u1_97469 = 1.0; 
double d1_97470 = f16518(element(h4_97465, 0.0), R5_97451); double d0_97471 = Jmax(near13_97458, f16518(element(h4_97465, 1.0), R5_97451));
if ((d1_97470 <= (d0_97471 + 0.2))) {
return undefined;
}
Value p_97472 = ({ const Value t233777[] = {Value(d0_97471), Value(d1_97470), Value(u0_97468)}; call(G.mix3_257, undefined, t233777, uint32_t(3)); }); Value q2_97473 = ({ const Value t233778[] = {Value(d0_97471), Value(d1_97470), Value(u1_97469)}; call(G.mix3_257, undefined, t233778, uint32_t(3)); }); Value Z6_97474 = ({ Value t233779 = f16519(element(h4_97465, 2.0), R5_97451); add(t233779, Value((num(element(h4_97465, 2.0)) * 6.4))); }); Value x02_97475 = ({ const Value t233780[] = {Z6_97474, p_97472}; call(X_97452, undefined, t233780, uint32_t(2)); }); Value x12_97476 = ({ const Value t233781[] = {Z6_97474, q2_97473}; call(X_97452, undefined, t233781, uint32_t(2)); }); Value y02_97477 = ({ const Value t233782[] = {p_97472}; call(Y_97453, undefined, t233782, uint32_t(1)); }); Value y12_97478 = ({ const Value t233783[] = {q2_97473}; call(Y_97453, undefined, t233783, uint32_t(1)); });
(void)({ const Value t233784 = x_97450; ({ const Value t233785[] = {x02_97475, add(y02_97477, Value(((lo_97466 * num(F7_97454)) / num(p_97472))))}; invoke(t233784, NM(187), SITE(147437), t233785, uint32_t(2)); }); });
(void)({ const Value t233786 = x_97450; ({ const Value t233787[] = {x12_97476, add(y12_97478, Value(((lo_97466 * num(F7_97454)) / num(q2_97473))))}; invoke(t233786, NM(186), SITE(147438), t233787, uint32_t(2)); }); });
(void)({ const Value t233788 = x_97450; ({ const Value t233789[] = {x12_97476, add(y12_97478, Value(((num(hi_97467) * num(F7_97454)) / num(q2_97473))))}; invoke(t233788, NM(186), SITE(147439), t233789, uint32_t(2)); }); });
(void)({ const Value t233790 = x_97450; ({ const Value t233791[] = {x02_97475, add(y02_97477, Value(((num(hi_97467) * num(F7_97454)) / num(p_97472))))}; invoke(t233790, NM(186), SITE(147440), t233791, uint32_t(2)); }); });
(void)({ const Value t233792 = x_97450; invoke(t233792, NM(185), SITE(147441), nullptr, uint32_t(0)); });
return undefined;
}
// now4 140595
Value f16578(Value i_97770, Value gl_97653, Value lit7_97692) { 
return ({ const Value t234912 = gl_97653; ({ const Value t234913[] = {TX(3074), (truthy(({ const Value t234919 = get(i_97770, NM(225), SITE(148465)); !truthy(t234919) ? t234919 : Value(less(element(get(i_97770, NM(225), SITE(148466)), 0.0), Value(0.0), 3)); })) ? ({ const Value t234917 = listed({Value(({ Value t234914 = element(lit7_97692, 0.0); (num(t234914) / Jmax(0.04, num(element(get(i_97770, NM(225), SITE(148461)), 0.0)))); })), Value(({ Value t234915 = element(lit7_97692, 1.0); (num(t234915) / Jmax(0.04, num(element(get(i_97770, NM(225), SITE(148462)), 1.0)))); })), Value(({ Value t234916 = element(lit7_97692, 2.0); (num(t234916) / Jmax(0.04, num(element(get(i_97770, NM(225), SITE(148463)), 2.0)))); }))}); ({ const Value t234918[] = {Value(function(w16579, "", 1, {}, 2))}; invoke(t234917, NM(16), SITE(148464), t234918, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t234912, NM(200), SITE(148467), t234913, uint32_t(2)); }); });
}
// loft_ 140983
Value w16618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97994 = c[0]; Value L3_97995 = c[1]; Value s2_97996 = c[2]; 
Value G17_97997 = ({ const Value t235442 = self; ({ const Value t235443[] = {K_97994, s2_97996}; invoke(t235442, NM(3421), SITE(148949), t235443, uint32_t(2)); }); }); Value m3_97998 = get(self, NM(225), SITE(148950)); Value F7_97999 = get(get(get(self, NM(339), SITE(148951)), NM(3370), SITE(148952)), NM(3420), SITE(148953)); Value o_98000 = ({ const Value t235445 = self; Value t235444 = get(t235445, NM(608), SITE(148954)); if (!truthy(t235444)) { t235444 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t235445, NM(608), t235444, SITE(148955)); } t235444; }); double k_98001 = (0.85 * num(element(F7_97999, 3.0)));
{ double i_98002 = 0.0;
for (; (i_98002 < 3.0); (i_98002 = (i_98002 + 1.0))) {
{
Value q2_98003 = element(m3_97998, (12.0 + i_98002));
{ double n3_98004 = 0.0;
for (; (n3_98004 < 3.0); (n3_98004 = (n3_98004 + 1.0))) {
(void)(q2_98003 = ({ Value t235452 = q2_98003; add(t235452, Value(({ double t235451 = ((108.0 + (0.6 * num(({ const Value t235448[] = {({ Value t235449 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t235449, n3_98004); }), element(G17_97997, n3_98004), Value(0.3)}; call(G.mix3_257, undefined, t235448, uint32_t(3)); })))) / 255.0); (t235451 * num(element(m3_97998, ({ double t235450 = (n3_98004 * 4.0); (t235450 + i_98002); })))); }))); }));
} }
(void)({ double t235456 = i_98002; ({ const Value t235455 = ({ const Value t235453[] = {({ const Value t235454[] = {q2_98003, Value((num(element(F7_97999, i_98002)) * 0.92)), Value(k_98001)}; call(G.mix3_257, undefined, t235454, uint32_t(3)); })}; call(G.clamp4_256, undefined, t235453, uint32_t(1)); }); put(o_98000, Value(t235456), t235455); t235455; }); });
}
} }
(void)({ const Value t235458 = (equal(get(get(get(self, NM(4), SITE(148957)), NM(79), SITE(148958)), NM(50), SITE(148959)), TX(64)) ? Value(1.0) : ({ const Value t235457[] = {get(L3_97995, NM(224), SITE(148956)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t235457, uint32_t(3)); })); put(o_98000, Value(3.0), t235458); t235458; });
return o_98000;
}
// moths 141180
Value w16639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98171 = c[0]; Value much2_98172 = c[1]; Value time_98173 = c[2]; Value c2_98174 = c[3]; Value on13_98175 = c[4]; 
Value e_98176 = get(self, NM(954), SITE(149225)); double d_98177 = ({ double t235827 = ({ Value t235824 = element(p_98171, 0.0); (num(t235824) - num(element(e_98176, 0.0))); }); double t235828 = ({ Value t235825 = element(p_98171, 1.0); (num(t235825) - num(element(e_98176, 1.0))); }); Jhypot({t235827, t235828, ({ Value t235826 = element(p_98171, 2.0); (num(t235826) - num(element(e_98176, 2.0))); })}); }); double k_98178 = std::fabs(Jround(({ double t235829 = (num(element(p_98171, 0.0)) * 3.0); (t235829 + (num(element(p_98171, 2.0)) * 7.0)); })));
if (((d_98177 > 55.0) || ({ Value t235831 = ({ const Value t235830[] = {Value(k_98178), Value(1.0)}; call(G.hash_260, undefined, t235830, uint32_t(2)); }); less(t235831, Value((0.66 * num(much2_98172))), 1); }))) {
return undefined;
}
double n3_98179 = double(i32((2.0 + (4.0 * num(({ const Value t235832[] = {Value(k_98178), Value(2.0)}; call(G.hash_260, undefined, t235832, uint32_t(2)); }))))) | i32(0.0)); double a2_98180 = ({ double t235834 = (0.95 * num(on13_98175)); (t235834 * (1.0 - num(({ const Value t235833[] = {Value(d_98177), Value(34.0), Value(55.0)}; call(G.ease_259, undefined, t235833, uint32_t(3)); })))); }); Value w_98181 = listed({Value((0.5 + (0.5 * num(element(c2_98174, 0.0))))), Value((0.5 + (0.5 * num(element(c2_98174, 1.0))))), Value((0.5 + (0.5 * num(element(c2_98174, 2.0)))))});
{ double i_98182 = 0.0;
for (; (i_98182 < n3_98179); (i_98182 = (i_98182 + 1.0))) {
{
double q2_98183 = (1.6 + (2.2 * num(({ const Value t235836[] = {Value(k_98178), Value(3.0), Value(i_98182)}; call(G.hash_260, undefined, t235836, uint32_t(3)); })))); double r_98184 = (0.28 + (0.55 * num(({ const Value t235837[] = {Value(k_98178), Value(4.0), Value(i_98182)}; call(G.hash_260, undefined, t235837, uint32_t(3)); })))); double f3_98185 = (6.0 * num(({ const Value t235838[] = {Value(k_98178), Value(5.0), Value(i_98182)}; call(G.hash_260, undefined, t235838, uint32_t(3)); }))); double t_98186 = ((num(time_98173) * q2_98183) + f3_98185);
(void)({ const Value t235839 = self; ({ const Value t235840[] = {listed({add(element(p_98171, 0.0), Value((r_98184 * (std::sin(t_98186) + (0.4 * std::sin(((t_98186 * 2.7) + f3_98185))))))), Value((((num(element(p_98171, 1.0)) - 0.15) + ((0.45 * r_98184) * std::sin(((t_98186 * 1.31) + (f3_98185 * 2.0))))) + (0.2 * std::sin((t_98186 * 3.1))))), add(element(p_98171, 2.0), Value((r_98184 * (std::cos((t_98186 * 0.87)) + (0.4 * std::sin((t_98186 * 2.3)))))))}), Value((0.04 + (d_98177 * 0.0022))), w_98181, Value(a2_98180)}; invoke(t235839, NM(975), SITE(149226), t235840, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 141227
Value w16644(const Call& c) { (void)c;     Value t_98206 = c[0]; 
const Value t235892 = listOf(({ const Value t235890 = ({ const Value t235888 = ({ const Value t235886 = t_98206; ({ const Value t235887[] = {TX(332), TX(2)}; invoke(t235886, NM(1573), SITE(149278), t235887, uint32_t(2)); }); }); ({ const Value t235889[] = {TX(1)}; invoke(t235888, NM(20), SITE(149279), t235889, uint32_t(1)); }); }); ({ const Value t235891[] = {global(NM(597), SITE(149280))}; invoke(t235890, NM(16), SITE(149281), t235891, uint32_t(1)); }); })); Value x_98207 = element(t235892, 0.0); Value y_98208 = element(t235892, 1.0);
return listed({x_98207, y_98208, ({ const Value t235893 = t_98206; ({ const Value t235894[] = {TX(332)}; invoke(t235893, NM(614), SITE(149282), t235894, uint32_t(1)); }); })});
}
// door 142438
Value w16755(const Call& c) { (void)c;     Value D10_98654 = c[0]; 
Value I2_98655 = TX(13756);
(void)({ const Value t237565 = D10_98654; ({ const Value t237566[] = {I2_98655, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t237565, NM(202), SITE(150108), t237566, uint32_t(2)); }); });
{ double i_98656 = 0.0;
for (; (i_98656 < 8.0); (i_98656 = (i_98656 + 1.0))) {
(void)({ const Value t237568 = D10_98654; ({ const Value t237569[] = {listed({listed({Value(((-8.0) + (i_98656 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_98656 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t237568, NM(204), SITE(150109), t237569, uint32_t(4)); }); });
} }
(void)({ const Value t237570 = D10_98654; ({ const Value t237571[] = {TX(13757), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t237570, NM(204), SITE(150110), t237571, uint32_t(4)); }); });
(void)({ const Value t237572 = D10_98654; ({ const Value t237573[] = {TX(13758), TX(242), Value(1.0), Value(1.0)}; invoke(t237572, NM(202), SITE(150111), t237573, uint32_t(4)); }); });
(void)({ const Value t237574 = D10_98654; ({ const Value t237575[] = {TX(13759), Value(0.8), TX(2619), Value(0.9), Value(2.0)}; invoke(t237574, NM(204), SITE(150112), t237575, uint32_t(5)); }); });
return undefined;
}
// door 142457
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98657 = c[0]; 
(void)({ const Value t237576 = D10_98657; ({ const Value t237577[] = {({ const Value t237578 = D10_98657; ({ const Value t237579[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t237578, NM(15), SITE(150113), t237579, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t237576, NM(202), SITE(150114), t237577, uint32_t(4)); }); });
(void)({ const Value t237580 = D10_98657; ({ const Value t237581[] = {({ const Value t237582 = D10_98657; ({ const Value t237583[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t237582, NM(15), SITE(150115), t237583, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.25)})}), Value(2.0)}; invoke(t237580, NM(266), SITE(150116), t237581, uint32_t(3)); }); });
(void)({ const Value t237584 = D10_98657; ({ const Value t237585[] = {({ const Value t237586 = D10_98657; ({ const Value t237587[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t237586, NM(15), SITE(150117), t237587, uint32_t(4)); }); }), G.BLACK21_4580, Value(1.0), Value(2.0)}; invoke(t237584, NM(202), SITE(150118), t237585, uint32_t(4)); }); });
for (Walk t237588(listed({Value(8.8), Value(10.6), Value(12.4)})); t237588.next();) { Value h4_98658 = t237588.now();
(void)({ const Value t237589 = D10_98657; ({ const Value t237590[] = {listed({listed({Value(6.4), h4_98658}), listed({Value(13.6), h4_98658})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t237589, NM(204), SITE(150119), t237590, uint32_t(5)); }); });
}
(void)({ const Value t237591 = D10_98657; ({ const Value t237592[] = {({ const Value t237593 = D10_98657; ({ const Value t237594[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t237593, NM(15), SITE(150120), t237594, uint32_t(4)); }); }), TX(2619)}; invoke(t237591, NM(202), SITE(150121), t237592, uint32_t(2)); }); });
(void)({ const Value t237595 = D10_98657; ({ const Value t237596[] = {({ const Value t237597 = D10_98657; ({ const Value t237598[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t237597, NM(15), SITE(150122), t237598, uint32_t(4)); }); }), TX(242)}; invoke(t237595, NM(202), SITE(150123), t237596, uint32_t(2)); }); });
(void)({ const Value t237599 = D10_98657; ({ const Value t237600[] = {({ const Value t237601 = D10_98657; ({ const Value t237602[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t237601, NM(113), SITE(150124), t237602, uint32_t(5)); }); }), TX(363), Value(0.9), Value(1.2)}; invoke(t237599, NM(202), SITE(150125), t237600, uint32_t(4)); }); });
(void)({ const Value t237603 = D10_98657; ({ const Value t237604[] = {TX(13760), G.BLACK21_4580, Value(1.0), Value(5.0)}; invoke(t237603, NM(202), SITE(150126), t237604, uint32_t(4)); }); });
(void)({ const Value t237605 = D10_98657; ({ const Value t237606[] = {TX(13761), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t237605, NM(204), SITE(150127), t237606, uint32_t(5)); }); });
(void)({ const Value t237607 = D10_98657; ({ const Value t237608[] = {({ const Value t237609 = D10_98657; ({ const Value t237610[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t237609, NM(113), SITE(150128), t237610, uint32_t(5)); }); }), TX(242), Value(0.85), Value(5.4)}; invoke(t237607, NM(202), SITE(150129), t237608, uint32_t(4)); }); });
(void)({ const Value t237611 = D10_98657; ({ const Value t237612[] = {TX(13762), Value(0.4), TX(242), Value(0.6)}; invoke(t237611, NM(204), SITE(150130), t237612, uint32_t(4)); }); });
(void)({ const Value t237613[] = {D10_98657, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4581, undefined, t237613, uint32_t(4)); });
return undefined;
}
// door 142639
Value w16764(const Call& c) { (void)c;     Value D10_98683 = c[0]; 
(void)({ const Value t237806 = D10_98683; ({ const Value t237807[] = {TX(13782), Value(0.4), TX(242), Value(0.6)}; invoke(t237806, NM(204), SITE(150222), t237807, uint32_t(4)); }); });
Value I2_98684 = TX(13797);
(void)({ const Value t237808 = D10_98683; ({ const Value t237809[] = {I2_98684, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t237808, NM(202), SITE(150223), t237809, uint32_t(2)); }); });
(void)({ const Value t237810 = D10_98683; ({ const Value t237811[] = {I2_98684, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.07)})})}; invoke(t237810, NM(266), SITE(150224), t237811, uint32_t(2)); }); });
(void)({ const Value t237812 = D10_98683; ({ const Value t237813[] = {I2_98684, Value(0.4), TX(242), Value(0.7)}; invoke(t237812, NM(48), SITE(150225), t237813, uint32_t(4)); }); });
(void)({ const Value t237814 = D10_98683; ({ const Value t237815[] = {TX(13798), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t237814, NM(202), SITE(150226), t237815, uint32_t(4)); }); });
(void)({ const Value t237816 = D10_98683; ({ const Value t237817[] = {TX(13799), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t237816, NM(204), SITE(150227), t237817, uint32_t(5)); }); });
(void)({ const Value t237818 = D10_98683; ({ const Value t237819[] = {TX(13800), TX(242), Value(1.0), Value(1.4)}; invoke(t237818, NM(202), SITE(150228), t237819, uint32_t(4)); }); });
(void)({ const Value t237820 = D10_98683; ({ const Value t237821[] = {TX(13801), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t237820, NM(204), SITE(150229), t237821, uint32_t(5)); }); });
for (Walk t237822(listed({Value(16.0), Value(22.0), Value(28.0)})); t237822.next();) { Value x_98685 = t237822.now();
(void)({ const Value t237823 = D10_98683; ({ const Value t237824[] = {({ const Value t237825 = D10_98683; ({ const Value t237826[] = {x_98685, Value(23.4), add(x_98685, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t237825, NM(113), SITE(150230), t237826, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t237823, NM(202), SITE(150231), t237824, uint32_t(4)); }); });
}
(void)({ const Value t237827 = D10_98683; ({ const Value t237828[] = {({ const Value t237829 = D10_98683; ({ const Value t237830[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t237829, NM(15), SITE(150232), t237830, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t237827, NM(202), SITE(150233), t237828, uint32_t(4)); }); });
(void)({ const Value t237831 = D10_98683; ({ const Value t237832[] = {({ const Value t237833 = D10_98683; ({ const Value t237834[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t237833, NM(15), SITE(150234), t237834, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t237831, NM(48), SITE(150235), t237832, uint32_t(5)); }); });
return undefined;
}
// css 143047
Value w16802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98798 = c[0]; Value t238252 = c[1]; if (t238252.undef()) t238252 = Value(1.0); Value a2_98799 = t238252; 
Value v_98800 = (equal(Value(kindOf(q2_98798)), TX(112)) ? element(get(self, NM(164), SITE(150466)), q2_98798) : q2_98798);
if (!truthy(v_98800)) {
throw Thrown{({ const Value t238253[] = {add(TX(8996), q2_98798)}; call(global(NM(1528), SITE(150467)), undefined, t238253, uint32_t(1)); })};
}
return glue({TX(94), ({ const Value t238256 = ({ const Value t238254 = self; ({ const Value t238255[] = {v_98800}; invoke(t238254, NM(313), SITE(150468), t238255, uint32_t(1)); }); }); ({ const Value t238257[] = {Value(function(w16803, "", 1, {}, 2))}; invoke(t238256, NM(16), SITE(150469), t238257, uint32_t(1)); }); }), TX(1), a2_98799, TX(22)});
}
// function 143347
Value w16829(const Call& c) { (void)c;     Value c2_98966 = c[0]; 
return get(c2_98966, NM(719), SITE(151065));
}
// X 146039
Value f17010(Value m3_100049, Value ox_100041, Value k_100043) { 
return add(ox_100041, Value((num(m3_100049) * num(k_100043))));
}
// function 146194
Value w17022(const Call& c) { (void)c;   const Value x_100095 = c.fn->held_()[0]; const Value P15_100103 = c.fn->held_()[1]; const Value k_100098 = c.fn->held_()[2]; const Value hx7_100108 = c.fn->held_()[3]; const double C1_100106 = num(c.fn->held_()[4]); const double S110_100107 = num(c.fn->held_()[5]); const double hy2_100109 = num(c.fn->held_()[6]);  Value p_100124 = c[0]; 
return ({ const Value t242170 = x_100095; ({ Arr* t242171 = array(1); spread(t242171, f17019(p_100124, 0.012, P15_100103, k_100098, hx7_100108, C1_100106, S110_100107, hy2_100109)); const Value t242171r = invoke(t242170, NM(186), SITE(153767), t242171->a, uint32_t(t242171->n)); keep(t242171); t242171r; }); });
}
// function 146691
Value w17065(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_100345 = c.fn->held_()[0];  Value i_100349 = c[0]; 
return Value(((num(({ const Value t242878[] = {add(Value((num(n3_100345) * 7.0)), i_100349)}; call(G.rand_4726, undefined, t242878, uint32_t(1)); })) * 2.0) - 1.0));
}
// P15 147004
Value f17082(double u_100599, double v_100600, double w_100601, Value E12_100602, Value E2_100603, Value E32_100604, double dx_100574, double dy_100575, double dz_100576) { 
return listed({Value(({ double t243415 = ({ double t243414 = (dx_100574 + (num(element(E12_100602, 0.0)) * u_100599)); (t243414 + (num(element(E2_100603, 0.0)) * v_100600)); }); (t243415 + (num(element(E32_100604, 0.0)) * w_100601)); })), Value(({ double t243417 = ({ double t243416 = (dy_100575 + (num(element(E12_100602, 1.0)) * u_100599)); (t243416 + (num(element(E2_100603, 1.0)) * v_100600)); }); (t243417 + (num(element(E32_100604, 1.0)) * w_100601)); })), Value(({ double t243419 = ({ double t243418 = (dz_100576 + (num(element(E12_100602, 2.0)) * u_100599)); (t243418 + (num(element(E2_100603, 2.0)) * v_100600)); }); (t243419 + (num(element(E32_100604, 2.0)) * w_100601)); }))});
}
// function 149808
Value w17366(const Call& c) { (void)c;     Value a2_101667 = c[0]; Value b_101668 = c[1]; 
return Value(({ const double t247128 = ({ Value t247126 = get(a2_101667, NM(3719), SITE(158531)); (num(t247126) - num(get(b_101668, NM(3719), SITE(158532)))); }); truthy(t247128) ? t247128 : ({ Value t247127 = get(a2_101667, NM(534), SITE(158533)); (num(t247127) - num(get(b_101668, NM(534), SITE(158534)))); }); }));
}
// function 150243
Value w17489(const Call& c) { Globals& G = *now_; (void)c;     Value e_101887 = c[0]; 
return Value(({ double t248204 = ({ Value t248203 = ({ const Value t248202[] = {e_101887, TX(14156), TX(1982), TX(14159), TX(14157)}; call(G.at13_4830, undefined, t248202, uint32_t(5)); }); (num(t248203) * num(get(e_101887, NM(352), SITE(159306)))); }); (t248204 * (equal(get(e_101887, NM(404), SITE(159307)), TX(14159)) ? 0.6 : 1.0)); }));
}
// function 150244
Value w17490(const Call& c) { Globals& G = *now_; (void)c;     Value e_101888 = c[0]; 
return Value((({ double t248211 = ({ Value t248208 = ({ const Value t248205[] = {e_101888, TX(14156), TX(14157)}; call(G.at13_4830, undefined, t248205, uint32_t(3)); }); (num(t248208) * num(({ const Value t248206 = e_101888; ({ const Value t248207[] = {Value((-1.0)), Value(4.0)}; invoke(t248206, NM(405), SITE(159308), t248207, uint32_t(2)); }); }))); }); (t248211 * num((equal(get(e_101888, NM(404), SITE(159310)), TX(14157)) ? Value(0.7) : ({ const Value t248209 = e_101888; ({ const Value t248210[] = {Value(270.0), Value(110.0)}; invoke(t248209, NM(422), SITE(159309), t248210, uint32_t(2)); }); })))); }) * 0.9));
}
// function 150468
Value w17648(const Call& c) { (void)c;     Value e_102054 = c[0]; 
return Value((({ double t249185 = ({ Value t249182 = ({ const Value t249178 = e_102054; ({ const Value t249179[] = {TX(239), TX(1882), TX(1934)}; invoke(t249178, NM(54), SITE(159753), t249179, uint32_t(3)); }); }); (num(t249182) * num(({ const Value t249180 = e_102054; ({ const Value t249181[] = {Value(8.0), Value(18.0)}; invoke(t249180, NM(405), SITE(159754), t249181, uint32_t(2)); }); }))); }); (t249185 * num(({ const Value t249183 = e_102054; ({ const Value t249184[] = {Value(50.0), Value(270.0)}; invoke(t249183, NM(422), SITE(159755), t249184, uint32_t(2)); }); }))); }) * 0.45));
}
// function 150512
Value w17689(const Call& c) { (void)c;     Value e_102095 = c[0]; 
return Value((({ Value t249485 = ({ const Value t249481 = e_102095; ({ const Value t249482[] = {TX(1982)}; invoke(t249481, NM(54), SITE(159919), t249482, uint32_t(1)); }); }); (num(t249485) * num(({ const Value t249483 = e_102095; ({ const Value t249484[] = {Value((-1.0)), Value(5.0)}; invoke(t249483, NM(405), SITE(159920), t249484, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150573
Value w17746(const Call& c) { (void)c;     Value e_102152 = c[0]; 
return Value(({ double t249854 = ({ Value t249851 = ({ const Value t249847 = e_102152; ({ const Value t249848[] = {TX(2122), TX(61), TX(14151)}; invoke(t249847, NM(54), SITE(160125), t249848, uint32_t(3)); }); }); (num(t249851) * num(({ const Value t249849 = e_102152; ({ const Value t249850[] = {Value((-3.0)), Value(2.0)}; invoke(t249849, NM(405), SITE(160126), t249850, uint32_t(2)); }); }))); }); (t249854 * num(add(Value(0.3), ({ const Value t249852 = e_102152; ({ const Value t249853[] = {Value(35.0), Value(230.0)}; invoke(t249852, NM(422), SITE(160127), t249853, uint32_t(2)); }); })))); }));
}
// far7 150807
Value w17803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_102270 = c[0]; 
return Value(({ double t250496 = std::fabs(({ Value t250495 = get(r_102270, NM(7), SITE(160620)); (num(t250495) - num(get(self, NM(1819), SITE(160621)))); })); (t250496 > Jmax(420.0, (num(element(element(get(r_102270, NM(561), SITE(160622)), 2.0), 1.0)) * 2.2))); }));
}
// function 150839
Value w17811(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_102301 = c[0]; 
return Value(!truthy(({ const Value t250596 = get(self, NM(942), SITE(160709)); ({ const Value t250597[] = {Value(function(w17812, "", 1, {g_102301}, 2))}; invoke(t250596, NM(56), SITE(160710), t250597, uint32_t(1)); }); })));
}
// live_ 151504
static Sleeper g17890(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102618 = c[0]; Value b_102619 = c[1]; 
Value all6_102620 = ({ const Value t251746 = self; ({ const Value t251747[] = {get(q2_102618, NM(164), SITE(161798))}; invoke(t251746, NM(1050), SITE(161799), t251747, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_102620, SITE(161800))) || !truthy(({ const Value t251748 = self; invoke(t251748, NM(3739), SITE(161801), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t251749 = self; invoke(t251749, NM(3555), SITE(161802), nullptr, uint32_t(0)); });
Value c2_102621 = get(self, NM(2070), SITE(161803)); Value buf2_102622 = (co_await Wait{({ const Value t251750 = self; ({ const Value t251751[] = {element(all6_102620, double(i32(({ Value t251753 = ({ const Value t251752 = self; invoke(t251752, NM(1305), SITE(161804), nullptr, uint32_t(0)); }); (num(t251753) * num(lengthOf(all6_102620, SITE(161805)))); })) | i32(0.0)))}; invoke(t251750, NM(3757), SITE(161806), t251751, uint32_t(1)); }); })});
if (truthy(({ const Value t251755 = ({ const bool t251754 = !truthy(buf2_102622); t251754 ? Value(t251754) : get(b_102619, NM(2210), SITE(161807)); }); truthy(t251755) ? t251755 : Value(!equal(c2_102621, get(self, NM(2070), SITE(161808)))); }))) {
co_return undefined;
}
Value s2_102623 = ({ const Value t251756 = c2_102621; invoke(t251756, NM(3758), SITE(161809), nullptr, uint32_t(0)); }); Value g_102624 = ({ const Value t251757 = c2_102621; invoke(t251757, NM(3753), SITE(161810), nullptr, uint32_t(0)); });
(void)({ const Value t251758 = buf2_102622; set(s2_102623, NM(1695), t251758, SITE(161811)); t251758; });
(void)({ const bool t251759 = true; set(s2_102623, NM(1079), Value(t251759), SITE(161812)); t251759; });
(void)({ const double t251760 = 0.0; set(get(g_102624, NM(790), SITE(161813)), NM(527), Value(t251760), SITE(161814)); t251760; });
(void)({ const Value t251761 = s2_102623; ({ const Value t251762[] = {g_102624}; invoke(t251761, NM(3745), SITE(161815), t251762, uint32_t(1)); }); });
if (truthy(get(c2_102621, NM(3763), SITE(161816)))) {
{
(void)({ const Value t251764 = ({ const Value t251763 = c2_102621; invoke(t251763, NM(3763), SITE(161817), nullptr, uint32_t(0)); }); set(b_102619, NM(896), t251764, SITE(161818)); t251764; });
(void)({ const Value t251765 = g_102624; ({ const Value t251766[] = {get(b_102619, NM(896), SITE(161819))}; invoke(t251765, NM(3745), SITE(161820), t251766, uint32_t(1)); }); });
(void)({ const Value t251767 = get(b_102619, NM(896), SITE(161821)); ({ const Value t251768[] = {get(self, NM(313), SITE(161822))}; invoke(t251767, NM(3745), SITE(161823), t251768, uint32_t(1)); }); });
}
} else {
(void)({ const Value t251769 = g_102624; ({ const Value t251770[] = {get(self, NM(313), SITE(161824))}; invoke(t251769, NM(3745), SITE(161825), t251770, uint32_t(1)); }); });
}
(void)({ const Value t251771 = s2_102623; invoke(t251771, NM(1074), SITE(161826), nullptr, uint32_t(0)); });
(void)({ const Value t251772 = s2_102623; set(b_102619, NM(993), t251772, SITE(161827)); t251772; });
(void)({ const Value t251773 = g_102624; set(b_102619, NM(790), t251773, SITE(161828)); t251773; });
co_return undefined;
}
Value w17890(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17890(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// C6 151639
Value w17899(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_102649 = num(c.fn->held_()[0]);  Value k_102659 = c[0]; Value w_102660 = c[1]; Value d_102661 = c[2]; 
return ({ const Value t251922 = self; ({ const Value t251923[] = {k_102659, w_102660, Value((num(d_102661) - 3.0)), made(SHAPE(2406), {Value(side7_102649), Value(0.3), TX(3386)})}; invoke(t251922, NM(3732), SITE(161969), t251923, uint32_t(4)); }); });
}
// function 152933
Value w18089(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_103309 = c.fn->held_()[0];   
return ({ const Value t253987 = ({ Value t253979; t253979 = ({ const Value t253980 = self; const Value t253981 = get(t253980, NM(1486), SITE(163832)); if (t253981.none()) goto L253978; call(t253981, t253980, nullptr, uint32_t(0)); }); L253978: t253979; }); truthy(t253987) ? t253987 : ({ Value t253983; t253983 = ({ const Value t253984 = self; const Value t253985 = get(t253984, NM(3871), SITE(163833)); if (t253985.none()) goto L253982; ({ Arr* t253986 = array(1); spread(t253986, w_103309); const Value t253986r = call(t253985, t253984, t253986->a, uint32_t(t253986->n)); keep(t253986); t253986r; }); }); L253982: t253983; }); });
}
// open 154375
Value w18206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103906 = c[0]; 
Value s2_103907 = get(self, NM(78), SITE(165479)); Value H6_103908 = ({ const Value t255929 = w_103906; ({ const Value t255930[] = {s2_103907}; invoke(t255929, NM(42), SITE(165480), t255930, uint32_t(1)); }); }); Value a2_103909 = ({ const Value t255931 = w_103906; ({ const Value t255932[] = {s2_103907}; invoke(t255931, NM(438), SITE(165481), t255932, uint32_t(1)); }); }); Value height_103910 = Value(function(w18207, "height", 1, {s2_103907, H6_103908, w_103906}, 2));
return ({ const Value t255933 = global(NM(51), SITE(165482)); ({ const Value t255934[] = {({ const Value t255935 = global(NM(51), SITE(165483)); ({ const Value t255936[] = {({ const Value t255937 = get(w_103906, NM(1123), SITE(165484)); truthy(t255937) ? t255937 : w_103906; })}; invoke(t255935, NM(1525), SITE(165485), t255936, uint32_t(1)); }); }), made(SHAPE(2458), {a2_103909, H6_103908, height_103910, Value(function(w18208, "heading", 0, {a2_103909}, 2)), Value(function(w18209, "lanes", 0, {}, 2)), Value(function(w18210, "blind", 0, {}, 2)), Value(function(w18211, "wires", 0, {}, 2)), null, null, Value(function(w18212, "list", 3, {w_103906}, 2)), Value(function(w18213, "at", 2, {w_103906, height_103910, a2_103909, s2_103907, H6_103908, self}, 2))})}; invoke(t255933, NM(454), SITE(165486), t255934, uint32_t(2)); }); });
}
// function 154693
Value w18247(const Call& c) { (void)c;     Value f3_104164 = c[0]; Value i_104165 = c[1]; 
return ({ const Value t256513 = i_104165; set(f3_104164, NM(141), t256513, SITE(165994)); t256513; });
}
// yo 154977
Value f18294(double o_104455, Value far7_104435, double y02_104431, Value near13_104434) { 
return ((o_104455 < (-3.7)) ? add(far7_104435, Value((((o_104455 + 3.7) * (num(far7_104435) - y02_104431)) / 3.25))) : add(near13_104434, Value(((o_104455 * (num(near13_104434) - num(far7_104435))) / 3.7))));
}
// eye4 155297
double f18325(double x_104611, double dir_104607, double way3_104606, Value goes2_104605) { Globals& G = *now_; 
double e_104612 = ((x_104611 * dir_104607) + (way3_104606 * G.EYE6_4932));
return f18324(Value(((((x_104611 * dir_104607) < 22.0) ? Jmin(e_104612, num(get(G.STOP_813, NM(534), SITE(166880)))) : e_104612) * dir_104607)), goes2_104605);
}
// function 155753
Value w18352(const Call& c) { (void)c;     Value n3_104776 = c[0]; 
return (equal(n3_104776, TX(7089)) ? TX(14341) : n3_104776);
}
// depart 155919
Value w18370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104821 = get(self, NM(476), SITE(167639));
if (!truthy(H6_104821)) {
return undefined;
}
(void)({ const Value t258213 = ({ const Value t258212 = null; set(self, NM(1054), t258212, SITE(167640)); t258212; }); set(self, NM(476), t258213, SITE(167641)); t258213; });
(void)({ const Value t258214 = global(NM(51), SITE(167642)); ({ const Value t258215[] = {self, H6_104821, made(SHAPE(2487), {null, null})}; invoke(t258214, NM(454), SITE(167643), t258215, uint32_t(3)); }); });
(void)({ const Value t258216 = self; invoke(t258216, NM(399), SITE(167644), nullptr, uint32_t(0)); });
return undefined;
}
// function 156742
Value w18459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_105038 = c.fn->held_()[0]; const Value seen2_105093 = c.fn->held_()[1]; const Value L0_105092 = c.fn->held_()[2]; const Value l_105064 = c.fn->held_()[3]; const double y_105060 = num(c.fn->held_()[4]); const double e_105065 = num(c.fn->held_()[5]); const Value t_105037 = c.fn->held_()[6];   
(void)f7(x_105038, (num((truthy(seen2_105093) ? L0_105092 : l_105064)) - 12.0), (y_105060 - 18.0), Value((e_105065 + 12.0)), Value((y_105060 + 26.0)), MISSING);
if (!truthy(seen2_105093)) {
return ({ double t259853 = Jround(({ double t259852 = std::fabs(num(({ const Value t259851 = get(t_105037, NM(1907), SITE(169706)); truthy(t259851) ? t259851 : Value(0.0); }))); (t259852 * num(get(G.U_21, NM(164), SITE(169707)))); })); f6(x_105038, t_105037, t259853, get(G.U_21, NM(146), SITE(169708)), l_105064, (y_105060 + 16.0), undefined); });
}
Value X_105214 = add(({ const Value t259854 = get(self, NM(1512), SITE(169709)); ({ const Value t259855[] = {l_105064, Value((y_105060 - 50.0)), Value(e_105065), Value((y_105060 - 15.0))}; invoke(t259854, NM(499), SITE(169710), t259855, uint32_t(4)); }); }), Value(8.0)); Value P15_105215 = get(self, NM(211), SITE(169711));
if (truthy(({ const bool t259862 = ((num(add(X_105214, Value(G.BIG_60))) - 4.0) > e_105065); t259862 ? Value(t259862) : ({ const Value t259861 = ({ const Value t259859 = ({ const Value t259857 = P15_105215; !truthy(t259857) ? t259857 : Value(({ Value t259856 = get(P15_105215, NM(7), SITE(169712)); less(t259856, add(X_105214, Value(G.BIG_60)), 0); })); }); !truthy(t259859) ? t259859 : Value(less(({ Value t259858 = get(P15_105215, NM(7), SITE(169713)); add(t259858, get(P15_105215, NM(4), SITE(169714))); }), X_105214, 1)); }); !truthy(t259861) ? t259861 : Value(less(({ Value t259860 = get(P15_105215, NM(8), SITE(169715)); add(t259860, get(P15_105215, NM(203), SITE(169716))); }), Value((y_105060 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t259863 = (num(X_105214) - 10.0); f7(x_105038, t259863, (y_105060 - 52.0), add(add(X_105214, Value(G.BIG_60)), Value(6.0)), Value((y_105060 - 10.0)), MISSING); });
(void)({ double t259866 = Jround(({ double t259865 = std::fabs(num(({ const Value t259864 = get(t_105037, NM(1907), SITE(169717)); truthy(t259864) ? t259864 : Value(0.0); }))); (t259865 * num(get(G.U_21, NM(164), SITE(169718)))); })); f6(x_105038, t_105037, t259866, get(G.U_21, NM(146), SITE(169719)), X_105214, (y_105060 - 20.0), undefined); });
return undefined;
}
// wave 157216
Value w18504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B13_105386 = c[0]; Value o_105387 = c[1]; Value d_105388 = c[2]; 
Value a2_105389 = element(B13_105386, o_105387); Value b_105390 = element(B13_105386, add(o_105387, Value((2.0 * num(d_105388))))); Value c2_105391 = element(B13_105386, add(o_105387, Value((4.0 * num(d_105388))))); Value e_105392 = element(B13_105386, add(o_105387, Value((6.0 * num(d_105388))))); Value f3_105393 = add(a2_105389, c2_105391); double g_105394 = (num(a2_105389) - num(c2_105391)); Value h4_105395 = add(b_105390, e_105392); double i_105396 = (((num(b_105390) - num(e_105392)) * 1.414213562) - num(h4_105395)); Value t0_105397 = add(f3_105393, h4_105395); double t3_105398 = (num(f3_105393) - num(h4_105395)); double t1_105399 = (g_105394 + i_105396); double t2_105400 = (g_105394 - i_105396);
Value p_105401 = element(B13_105386, add(o_105387, d_105388)); Value q2_105402 = element(B13_105386, add(o_105387, Value((3.0 * num(d_105388))))); Value r_105403 = element(B13_105386, add(o_105387, Value((5.0 * num(d_105388))))); Value s2_105404 = element(B13_105386, add(o_105387, Value((7.0 * num(d_105388))))); Value z13_105405 = add(r_105403, q2_105402); double z10_105406 = (num(r_105403) - num(q2_105402)); Value z11_105407 = add(p_105401, s2_105404); double z12_105408 = (num(p_105401) - num(s2_105404)); Value t7_105409 = add(z11_105407, z13_105405); double z5_105410 = ((z10_105406 + z12_105408) * 1.847759065); double t6_105411 = ((z5_105410 - (z10_105406 * 2.61312593)) - num(t7_105409)); double t5_105412 = (((num(z11_105407) - num(z13_105405)) * 1.414213562) - t6_105411); double t4_105413 = ((z5_105410 - (z12_105408 * 1.0823922)) - t5_105412);
(void)({ const Value t260191 = add(t0_105397, t7_105409); put(B13_105386, o_105387, t260191); t260191; });
(void)({ Value t260193 = add(o_105387, Value((7.0 * num(d_105388)))); ({ const double t260192 = (num(t0_105397) - num(t7_105409)); put(B13_105386, t260193, Value(t260192)); t260192; }); });
(void)({ const double t260194 = (t1_105399 + t6_105411); put(B13_105386, add(o_105387, d_105388), Value(t260194)); t260194; });
(void)({ const double t260195 = (t1_105399 - t6_105411); put(B13_105386, add(o_105387, Value((6.0 * num(d_105388)))), Value(t260195)); t260195; });
(void)({ const double t260196 = (t2_105400 + t5_105412); put(B13_105386, add(o_105387, Value((2.0 * num(d_105388)))), Value(t260196)); t260196; });
(void)({ const double t260197 = (t2_105400 - t5_105412); put(B13_105386, add(o_105387, Value((5.0 * num(d_105388)))), Value(t260197)); t260197; });
(void)({ const double t260198 = (t3_105398 + t4_105413); put(B13_105386, add(o_105387, Value((3.0 * num(d_105388)))), Value(t260198)); t260198; });
(void)({ const double t260199 = (t3_105398 - t4_105413); put(B13_105386, add(o_105387, Value((4.0 * num(d_105388)))), Value(t260199)); t260199; });
return undefined;
}
// raw 157906
Value w18580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105723 = c[0]; Value code_105724 = c[1]; 
if (!truthy(code_105724)) {
return Value(0.0);
}
if (truthy(({ const Value t260991 = code_105724; ({ const Value t260992[] = {TX(1)}; invoke(t260991, NM(306), SITE(170674), t260992, uint32_t(1)); }); }))) {
return ({ const Value t260993 = global(NM(14), SITE(170675)); ({ Arr* t260994 = array(1); spread(t260994, ({ const Value t260996 = ({ const Value t260995[] = {code_105724}; call(G.codes_5006, undefined, t260995, uint32_t(1)); }); ({ const Value t260997[] = {Value(function(w18581, "", 1, {p_105723, self}, 2))}; invoke(t260996, NM(16), SITE(170676), t260997, uint32_t(1)); }); })); const Value t260994r = invoke(t260993, NM(251), SITE(170677), t260994->a, uint32_t(t260994->n)); keep(t260994); t260994r; }); });
}
if (equal(element(code_105724, 0.0), TX(246))) {
{
Value b_105729 = ({ Value t261000 = get(p_105723, NM(2523), SITE(170678)); element(t261000, num(({ const Value t260998 = code_105724; ({ const Value t260999[] = {Value(1.0)}; invoke(t260998, NM(232), SITE(170679), t260999, uint32_t(1)); }); }))); });
return (truthy(b_105729) ? ({ const Value t261001 = get(b_105729, NM(527), SITE(170680)); truthy(t261001) ? t261001 : Value((truthy(get(b_105729, NM(3930), SITE(170681))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_105725 = num(({ const Value t261002 = code_105724; ({ const Value t261003[] = {Value(1.0), Value((-1.0))}; invoke(t261002, NM(232), SITE(170682), t261003, uint32_t(2)); }); })); Value v_105726 = ({ const Value t261004 = element(get(p_105723, NM(3976), SITE(170683)), i_105725); !t261004.none() ? t261004 : Value(0.0); }); Value r_105727 = ({ const Value t261005 = element(get(self, NM(487), SITE(170684)), i_105725); !t261005.none() ? t261005 : Value(0.0); });
return (truthy(({ const Value t261010 = code_105724; ({ const Value t261011[] = {TX(4862)}; invoke(t261010, NM(614), SITE(170685), t261011, uint32_t(1)); }); })) ? ({ const Value t261006[] = {Value(({ double t261007 = (num(v_105726) - num(r_105727)); (t261007 / (1.0 - num(r_105727))); }))}; call(G.clamp29_5015, undefined, t261006, uint32_t(1)); }) : ({ const Value t261008[] = {Value(({ double t261009 = (num(r_105727) - num(v_105726)); (t261009 / num(add(Value(1.0), r_105727))); }))}; call(G.clamp29_5015, undefined, t261008, uint32_t(1)); }));
}
// tease 159054
Value w18691(const Call& c) { (void)c;      
return TX(14800);
}
// log 159096
Value w18703(const Call& c) { (void)c;      
return TX(14854);
}
// tease 159128
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value x_105930 = c[0]; 
return glue({TX(14898), (truthy(({ const Value t261449[] = {x_105930}; call(G.signed_5035, undefined, t261449, uint32_t(1)); })) ? TX(14899) : TX(2))});
}
// oneIn 162507
Value w19314(const Call& c) { Globals& G = *now_; (void)c;     Value p_106885 = c[0]; 
double n3_106886 = Jmax(2.0, Jround((1.0 / num(p_106885))));
return glue({TX(15883), ({ const Value t263640 = element(G.WORD2_5288, n3_106886); truthy(t263640) ? t263640 : ((n3_106886 < 18.0) ? TX(15884) : ((n3_106886 < 30.0) ? TX(15885) : TX(3351))); })});
}
// function 163073
Value w19390(const Call& c) { (void)c;     Value x_107062 = c[0]; 
return ({ const bool t264374 = !truthy(get(x_107062, NM(1956), SITE(173715))); !t264374 ? Value(t264374) : ({ const Value t264373 = get(x_107062, NM(1976), SITE(173716)); truthy(t264373) ? t264373 : get(x_107062, NM(2151), SITE(173717)); }); });
}
// function 163099
Value w19420(const Call& c) { (void)c;     Value x_107115 = c[0]; 
return ({ const Value t264773 = ({ const Value t264772 = get(x_107115, NM(1976), SITE(174067)); truthy(t264772) ? t264772 : get(x_107115, NM(1956), SITE(174068)); }); truthy(t264773) ? t264773 : get(x_107115, NM(2151), SITE(174069)); });
}
// function 163143
Value w19452(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107153 = c.fn->held_()[0];  const Value t264869 = c[0]; needObject(t264869); Value q2_107161 = get(t264869, NM(726), SITE(174198)); Value m3_107162 = get(t264869, NM(265), SITE(174199)); Value n3_107163 = c[1]; 
return ({ const Value t264870[] = {glue({get(q2_107161, NM(293), SITE(174200)), TX(2837), get(q2_107161, NM(65), SITE(174201))}), listed({TX(3691), get(q2_107161, NM(214), SITE(174202))}), made(SHAPE(2619), {({ const Value t264871[] = {q2_107161, s2_107153}; call(G.shortly_5307, undefined, t264871, uint32_t(2)); }), ({ const Value t264872 = get(m3_107162, NM(2174), SITE(174203)); !t264872.none() ? t264872 : Value(0.0); }), (truthy(({ const Value t264875 = get(m3_107162, NM(706), SITE(174205)); !truthy(t264875) ? t264875 : Value(!truthy(({ const Value t264873 = regex(TX(3727), ""); ({ const Value t264874[] = {get(m3_107162, NM(706), SITE(174206))}; invoke(t264873, NM(231), SITE(174207), t264874, uint32_t(1)); }); }))); })) ? get(m3_107162, NM(706), SITE(174204)) : TX(2)), Value(!truthy(n3_107163))})}; call(G.go_5317, undefined, t264870, uint32_t(3)); });
}
// function 163240
Value w19512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265185 = self; invoke(t265185, NM(2478), SITE(174529), nullptr, uint32_t(0)); });
}
// function 163294
Value w19521(const Call& c) { (void)c;     Value l_107290 = c[0]; 
return get(l_107290, NM(50), SITE(174637));
}
// sparks2 164490
Value w19646(const Call& c) { (void)c;     Value x_107632 = c[0]; Value X_107633 = c[1]; Value Y_107634 = c[2]; Value k_107635 = c[3]; Value t_107636 = c[4]; Value n3_107637 = c[5]; Value t266274 = c[6]; if (t266274.undef()) t266274 = Value(0.9); Value reach8_107638 = t266274; 
(void)({ const Value t266275 = TX(91); set(x_107632, NM(178), t266275, SITE(175775)); t266275; });
{ double i_107639 = 0.0;
for (; less(Value(i_107639), n3_107637, 0); (i_107639 = (i_107639 + 1.0))) {
{
const Value t266277 = listOf(f62(t_107636, Value(2.3), Value(i_107639), Value(5.0))); Value u_107640 = element(t266277, 0.0); Value r_107641 = element(t266277, 1.0); double vx_107642 = (((num(({ const Value t266278[] = {Value(1.0)}; call(r_107641, undefined, t266278, uint32_t(1)); })) - 0.5) * 2.4) * num(reach8_107638)); double vy_107643 = (num(({ const Value t266279[] = {Value(2.0)}; call(r_107641, undefined, t266279, uint32_t(1)); })) * 1.6); double a2_107644 = (vx_107642 * num(u_107640)); double b_107645 = ({ double t266280 = (vy_107643 * num(u_107640)); (t266280 - ((2.6 * num(u_107640)) * num(u_107640))); }); double d_107646 = 0.03;
(void)({ const Value t266281 = glue({TX(422), Value(double(i32((200.0 - (90.0 * num(u_107640)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_107640)))) | i32(0.0))), TX(1), Value((1.0 - num(u_107640))), TX(22)}); set(x_107632, NM(179), t266281, SITE(175776)); t266281; });
(void)({ const double t266282 = Jmax(1.0, (0.014 * num(k_107635))); set(x_107632, NM(183), Value(t266282), SITE(175777)); t266282; });
(void)({ const Value t266283 = x_107632; invoke(t266283, NM(180), SITE(175778), nullptr, uint32_t(0)); });
(void)({ const Value t266284 = x_107632; ({ const Value t266285[] = {add(X_107633, Value((a2_107644 * num(k_107635)))), Value((num(Y_107634) - (b_107645 * num(k_107635))))}; invoke(t266284, NM(187), SITE(175779), t266285, uint32_t(2)); }); });
(void)({ const Value t266286 = x_107632; ({ const Value t266287[] = {add(X_107633, Value(((a2_107644 + (vx_107642 * d_107646)) * num(k_107635)))), Value((num(Y_107634) - ((b_107645 + ((vy_107643 - (5.2 * num(u_107640))) * d_107646)) * num(k_107635))))}; invoke(t266286, NM(186), SITE(175780), t266287, uint32_t(2)); }); });
(void)({ const Value t266288 = x_107632; invoke(t266288, NM(184), SITE(175781), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lifting 164699
Value w19674(const Call& c) { (void)c;     Value p_107700 = c[0]; Value G17_107701 = c[1]; Value up6_107702 = c[2]; Value near13_107703 = c[3]; 
return f5658(p_107700, G17_107701, up6_107702, near13_107703);
}
// function 165104
Value w19754(const Call& c) { Globals& G = *now_; (void)c;   const double R5_107823 = num(c.fn->held_()[0]);  Value p2_107825 = c[0]; 
(void)({ const Value t266699 = p2_107825; ({ const Value t266700[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1723)}; invoke(t266699, NM(158), SITE(176133), t266700, uint32_t(5)); }); });
{ double e_107826 = 0.0;
for (; (e_107826 < 9.0); (e_107826 = (e_107826 + 1.0))) {
(void)({ const Value t266702 = p2_107825; ({ const Value t266703[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_107826 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_107826 * 0.024)))})}), TX(4081), Value(0.009)}; invoke(t266702, NM(204), SITE(176134), t266703, uint32_t(3)); }); });
} }
(void)({ const Value t266704 = p2_107825; ({ const Value t266705[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R5_107823)}), listed({Value((-0.07)), Value(R5_107823)})}), TX(16492)}; invoke(t266704, NM(254), SITE(176135), t266705, uint32_t(2)); }); });
for (Walk t266706(listed({Value((-0.048)), Value(0.048)})); t266706.next();) { Value q2_107827 = t266706.now();
{
(void)({ const Value t266707 = p2_107825; ({ const Value t266708[] = {listed({listed({Value((num(q2_107827) * 0.75)), Value(0.15)}), listed({q2_107827, Value(0.47)})}), TX(1747), Value(0.013)}; invoke(t266707, NM(285), SITE(176136), t266708, uint32_t(3)); }); });
(void)({ const Value t266709 = p2_107825; ({ const Value t266710[] = {Value((num(q2_107827) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1716), Value(1.0), Value(0.012)}; invoke(t266709, NM(158), SITE(176137), t266710, uint32_t(7)); }); });
}
}
(void)({ const Value t266711 = p2_107825; ({ const Value t266712[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_5417, Value(0.0)}; invoke(t266711, NM(158), SITE(176138), t266712, uint32_t(6)); }); });
return undefined;
}
// cups 165409
Value w19765(const Call& c) { (void)c;     Value p_107861 = c[0]; Value V5_107862 = c[1]; Value P15_107863 = c[2]; Value s2_107864 = c[3]; 
Value n3_107865 = ({ const Value t266806 = get(s2_107864, NM(3235), SITE(176185)); !t266806.none() ? t266806 : Value(2.0); }); Value q2_107866 = ({ const Value t266807 = listed({listed({TX(4015), Value(0.68), Value(0.205)}), listed({TX(4012), Value(0.16), Value((-0.01))}), listed({TX(4010), Value(1.04), Value(0.735)}), listed({TX(4016), Value(0.76), Value(0.65)}), listed({TX(4011), Value(0.3), Value(0.5)})}); ({ const Value t266808[] = {Value(0.0), n3_107865}; invoke(t266807, NM(232), SITE(176186), t266808, uint32_t(2)); }); });
for (Walk t266809(q2_107866); t266809.next();) { const Value t266810 = listOf(t266809.now()); Value id_107867 = element(t266810, 0.0); Value a2_107868 = element(t266810, 1.0); Value b_107869 = element(t266810, 2.0);
{
Value t_107870 = element(get(P15_107863, NM(54), SITE(176187)), id_107867);
if (truthy(t_107870)) {
(void)({ const Value t266811 = p_107861; ({ const Value t266812[] = {({ const Value t266813 = V5_107862; ({ const Value t266814[] = {add(get(t_107870, NM(7), SITE(176188)), a2_107868)}; invoke(t266813, NM(114), SITE(176189), t266814, uint32_t(1)); }); }), Value(({ Value t266816 = get(V5_107862, NM(119), SITE(176190)); (num(t266816) - ({ Value t266815 = add(get(t_107870, NM(8), SITE(176191)), b_107869); (num(t266815) * num(get(V5_107862, NM(164), SITE(176192)))); })); })), Value(function(w19766, "", 1, {q2_107866, id_107867}, 2))}; invoke(t266811, NM(54), SITE(176193), t266812, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 165471
Value w19776(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_107896 = c.fn->held_()[0]; const Value R5_107901 = c.fn->held_()[1]; const double deck4_107899 = num(c.fn->held_()[2]);  Value p2_107903 = c[0]; 
if (!truthy(near13_107896)) {
{
(void)({ const Value t266913 = p2_107903; ({ const Value t266914[] = {Value(0.04), Value(0.14), Value(function(w19777, "", 1, {R5_107901, Value(deck4_107899)}, 2))}; invoke(t266913, NM(458), SITE(176247), t266914, uint32_t(3)); }); });
(void)({ const Value t266915 = p2_107903; ({ const Value t266916[] = {Value((-num(R5_107901))), Value(((deck4_107899 - G.DECK3_5413) + 0.03)), Value((2.0 * num(R5_107901))), Value((G.DECK3_5413 - 0.03)), TX(16547)}; invoke(t266915, NM(158), SITE(176248), t266916, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t266917[] = {p2_107903, R5_107901, Value(deck4_107899), Value(1.0)}; call(G.posts2_5441, undefined, t266917, uint32_t(4)); });
for (Walk t266918(listed({Value((-1.0)), Value(1.0)})); t266918.next();) { Value d_107905 = t266918.now();
(void)({ const Value t266919 = p2_107903; ({ const Value t266920[] = {Value(((num(d_107905) * (num(R5_107901) - 0.02)) - 0.07)), Value(((deck4_107899 - G.DECK3_5413) - 0.02)), Value(0.14), Value(0.13), TX(16539)}; invoke(t266919, NM(158), SITE(176249), t266920, uint32_t(5)); }); });
}
(void)({ const Value t266921 = p2_107903; ({ const Value t266922[] = {Value((-num(R5_107901))), Value((deck4_107899 - G.DECK3_5413)), Value((2.0 * num(R5_107901))), Value(G.DECK3_5413), ({ const Value t266923 = p2_107903; ({ const Value t266924[] = {Value(0.0), Value((deck4_107899 - G.DECK3_5413)), Value(0.0), Value(deck4_107899), listed({Value(0.0), TX(16548)}), listed({Value(0.75), TX(16549)}), listed({Value(1.0), TX(16550)})}; invoke(t266923, NM(266), SITE(176250), t266924, uint32_t(7)); }); })}; invoke(t266921, NM(158), SITE(176251), t266922, uint32_t(5)); }); });
(void)({ const Value t266925 = p2_107903; ({ const Value t266926[] = {listed({listed({Value(((-num(R5_107901)) + 0.02)), Value((deck4_107899 - 0.012))}), listed({Value((num(R5_107901) - 0.02)), Value((deck4_107899 - 0.012))})}), TX(16551), Value(0.008)}; invoke(t266925, NM(204), SITE(176252), t266926, uint32_t(3)); }); });
{ double n3_107906 = 0.0;
for (; (n3_107906 < 5.0); (n3_107906 = (n3_107906 + 1.0))) {
(void)({ const Value t266928 = p2_107903; ({ const Value t266929[] = {Value((({ double t266931 = ((-num(R5_107901)) + 0.5); (t266931 + (({ double t266930 = n3_107906; (t266930 * ((2.0 * num(R5_107901)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_107899 - 0.1)), Value(0.04), Value(0.03), TX(16552), Value(0.0)}; invoke(t266928, NM(158), SITE(176253), t266929, uint32_t(6)); }); });
} }
(void)({ const Value t266932 = p2_107903; ({ const Value t266933[] = {Value(((-num(R5_107901)) - 0.02)), Value((deck4_107899 - 0.02)), Value(0.05), Value(0.09), TX(4050)}; invoke(t266932, NM(158), SITE(176254), t266933, uint32_t(5)); }); });
(void)({ const Value t266934 = p2_107903; ({ const Value t266935[] = {Value((num(R5_107901) - 0.03)), Value((deck4_107899 - 0.02)), Value(0.05), Value(0.13), TX(4050)}; invoke(t266934, NM(158), SITE(176255), t266935, uint32_t(5)); }); });
return undefined;
}
// extras 166034
Value w19908(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_7457;
}
// idle 166039
Value w19913(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_7456;
}
// function 167412
Value w20067(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108531 = c[0]; 
const Value t268602 = c2_108531; needObject(t268602); Value P15_108532 = get(t268602, NM(794), SITE(177562)); double x_108533 = (num(get(P15_108532, NM(476), SITE(177563))) - 0.9); Value g_108534 = ({ const Value t268603[] = {TX(4406), ({ const Value t268604[] = {P15_108532}; call(G.door3_5534, undefined, t268604, uint32_t(1)); })}; construct(G.Way2_5384, t268603, uint32_t(2)); }); Value h4_108535 = ({ const Value t268605[] = {TX(2952), get(P15_108532, NM(476), SITE(177564))}; construct(G.Way2_5384, t268605, uint32_t(2)); });
(void)({ const Value t268608 = ({ const Value t268606 = g_108534; ({ const Value t268607[] = {Value(Jmax((x_108533 - 0.35), num(add(get(P15_108532, NM(12), SITE(177565)), Value(0.42))))), Value(0.8), made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t268606, NM(1062), SITE(177566), t268607, uint32_t(3)); }); }); ({ const Value t268609[] = {Value(1.0)}; invoke(t268608, NM(801), SITE(177567), t268609, uint32_t(1)); }); });
Value t0_108536 = get(g_108534, NM(153), SITE(177568));
(void)({ const Value t268616 = ({ const Value t268614 = ({ const Value t268612 = ({ const Value t268610 = g_108534; ({ const Value t268611[] = {TX(67), Value(3.0)}; invoke(t268610, NM(1066), SITE(177569), t268611, uint32_t(2)); }); }); ({ const Value t268613[] = {TX(1086), Value(3.4)}; invoke(t268612, NM(1066), SITE(177570), t268613, uint32_t(2)); }); }); ({ const Value t268615[] = {TX(348), Value(1.6)}; invoke(t268614, NM(1066), SITE(177571), t268615, uint32_t(2)); }); }); ({ const Value t268617[] = {TX(1138), Value(1.6)}; invoke(t268616, NM(1066), SITE(177572), t268617, uint32_t(2)); }); });
Value t1_108537 = get(g_108534, NM(153), SITE(177573));
(void)({ const Value t268621 = ({ const Value t268618 = g_108534; ({ const Value t268619[] = {({ const Value t268620[] = {P15_108532}; call(G.door3_5534, undefined, t268620, uint32_t(1)); }), Value(1.0), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t268618, NM(1062), SITE(177574), t268619, uint32_t(3)); }); }); ({ const Value t268622[] = {Value(1.0)}; invoke(t268621, NM(76), SITE(177575), t268622, uint32_t(1)); }); });
(void)({ const Value t268635 = ({ const Value t268633 = ({ const Value t268631 = ({ const Value t268629 = ({ const Value t268627 = ({ const Value t268625 = ({ const Value t268623 = h4_108535; ({ const Value t268624[] = {Value((num(t0_108536) - 0.2))}; invoke(t268623, NM(1077), SITE(177576), t268624, uint32_t(1)); }); }); ({ const Value t268626[] = {Value((-1.0))}; invoke(t268625, NM(801), SITE(177577), t268626, uint32_t(1)); }); }); ({ const Value t268628[] = {TX(1273), Value(3.0)}; invoke(t268627, NM(1066), SITE(177578), t268628, uint32_t(2)); }); }); ({ const Value t268630[] = {TX(212), Value(1.6)}; invoke(t268629, NM(1066), SITE(177579), t268630, uint32_t(2)); }); }); ({ const Value t268632[] = {TX(1260), Value(1.8)}; invoke(t268631, NM(1066), SITE(177580), t268632, uint32_t(2)); }); }); ({ const Value t268634[] = {TX(1086), Value(2.4)}; invoke(t268633, NM(1066), SITE(177581), t268634, uint32_t(2)); }); }); invoke(t268635, NM(76), SITE(177582), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268636[] = {g_108534, h4_108535}; call(G.longest_5385, undefined, t268636, uint32_t(2)); }), listed({listed({add(t0_108536, Value(0.3)), TX(4406), TX(16748)}), listed({add(t0_108536, Value(6.8)), TX(4406), TX(16749)})}), listed({listed({add(t0_108536, Value(5.9)), TX(16750), Value(0.0), Value(0.2), add(t0_108536, Value(10.0))})}), Value(function(w20068, "at", 1, {g_108534, t0_108536, t1_108537, Value(x_108533), P15_108532, h4_108535}, 0))});
}
// at 167502
Value w20093(const Call& c) { (void)c;   const Value w_108602 = c.fn->held_()[0];  Value t_108604 = c[0]; 
return made(SHAPE(2665), {({ const Value t268831 = w_108602; ({ const Value t268832[] = {t_108604}; invoke(t268831, NM(54), SITE(177718), t268832, uint32_t(1)); }); })});
}
// function 167505
Value w20095(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108606 = c[0]; 
const Value t268843 = c2_108606; needObject(t268843); Value P15_108607 = get(t268843, NM(794), SITE(177724)); Value w_108608 = ({ const Value t268844[] = {TX(2952), get(P15_108607, NM(476), SITE(177725))}; construct(G.Way2_5384, t268844, uint32_t(2)); }); double x_108609 = (num(get(P15_108607, NM(287), SITE(177726))) - 0.1); Value tube7_108610 = ({ const Value t268845[] = {get(P15_108607, NM(221), SITE(177727)), TX(4264)}; call(G.has9_5507, undefined, t268845, uint32_t(2)); });
(void)({ const Value t268852 = ({ const Value t268850 = ({ const Value t268848 = ({ const Value t268846 = w_108608; ({ const Value t268847[] = {TX(70), Value(1.4)}; invoke(t268846, NM(1066), SITE(177728), t268847, uint32_t(2)); }); }); ({ const Value t268849[] = {TX(361), Value(0.2)}; invoke(t268848, NM(1066), SITE(177729), t268849, uint32_t(2)); }); }); ({ const Value t268851[] = {Value(x_108609), Value(0.9)}; invoke(t268850, NM(1062), SITE(177730), t268851, uint32_t(2)); }); }); ({ const Value t268853[] = {Value(1.0)}; invoke(t268852, NM(801), SITE(177731), t268853, uint32_t(1)); }); });
Value t0_108611 = get(w_108608, NM(153), SITE(177732));
(void)({ const Value t268862 = ({ const Value t268860 = ({ const Value t268858 = ({ const Value t268856 = ({ const Value t268854 = w_108608; ({ const Value t268855[] = {TX(361), Value(3.0), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.08), Value(0.56)})})})}; invoke(t268854, NM(1066), SITE(177733), t268855, uint32_t(3)); }); }); ({ const Value t268857[] = {TX(70), Value(0.8)}; invoke(t268856, NM(1066), SITE(177734), t268857, uint32_t(2)); }); }); ({ const Value t268859[] = {get(P15_108607, NM(476), SITE(177735)), Value(1.0)}; invoke(t268858, NM(1062), SITE(177736), t268859, uint32_t(2)); }); }); ({ const Value t268861[] = {TX(1138), Value(1.0)}; invoke(t268860, NM(1066), SITE(177737), t268861, uint32_t(2)); }); }); invoke(t268862, NM(76), SITE(177738), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108608, NM(153), SITE(177739)), Value(array()), listed({listed({Value(1.2), TX(623), Value(2.0), Value(0.5)}), listed({add(t0_108611, Value(2.5)), TX(623), Value(2.0), Value(0.5)})}), Value(function(w20096, "at", 1, {w_108608, t0_108611, P15_108607}, 2))});
}
// function 167553
Value w20116(const Call& c) { (void)c;   const Value f3_108641 = c.fn->held_()[0];  Value q2_108642 = c[0]; 
return ({ const bool t268965 = !equal(({ Value t268962; t268962 = ({ const Value t268963 = get(q2_108642, NM(452), SITE(177798)); if (t268963.none()) goto L268961; get(t268963, NM(57), SITE(177799)); }); L268961: t268962; }), TX(1615)); !t268965 ? Value(t268965) : ({ const Value t268964[] = {q2_108642}; call(f3_108641, undefined, t268964, uint32_t(1)); }); });
}
// view 168093
Value w20197(const Call& c) { Globals& G = *now_; (void)c;   const double a2_108892 = num(c.fn->held_()[0]);  Value t_108898 = c[0]; 
return listed({Value((a2_108892 + 0.9)), Value(1.15), ({ const Value t269686[] = {Value(1.35), Value(1.6), ({ const Value t269687[] = {t_108898, Value(0.0), Value(5.0)}; call(G.S19_5543, undefined, t269687, uint32_t(3)); })}; call(G.mix25_5538, undefined, t269686, uint32_t(3)); })});
}
// play 168103
Value w20213(const Call& c) { (void)c;   const Value d_108916 = c.fn->held_()[0];  Value c2_108918 = c[0]; 
return f6073(c2_108918, d_108916);
}
// backseat 168293
Value w20232(const Call& c) { (void)c;     Value p_108958 = c[0]; Value x_108959 = c[1]; Value y_108960 = c[2]; 
(void)({ const Value t269813 = p_108958; ({ const Value t269814[] = {Value((num(x_108959) - 0.9)), Value((num(y_108960) - 0.7)), Value(1.8), Value(1.4), TX(3849), Value(0.0)}; invoke(t269813, NM(158), SITE(178286), t269814, uint32_t(6)); }); });
(void)({ const Value t269815 = p_108958; ({ const Value t269816[] = {x_108959, y_108960, Value(function(w20233, "", 1, {}, 2))}; invoke(t269815, NM(458), SITE(178287), t269816, uint32_t(3)); }); });
return undefined;
}
// stream5 169170
Value w20261(const Call& c) { (void)c;     Value x_109060 = c[0]; Value X_109061 = c[1]; Value Y_109062 = c[2]; Value k_109063 = c[3]; Value t_109064 = c[4]; Value high4_109065 = c[5]; 
(void)({ const Value t269951 = TX(91); set(x_109060, NM(178), t269951, SITE(178379)); t269951; });
{ double i_109066 = 0.0;
for (; (i_109066 < 26.0); (i_109066 = (i_109066 + 1.0))) {
{
const Value t269953 = listOf(f62(t_109064, Value(5.0), Value(i_109066), Value(7.0))); Value u_109067 = element(t269953, 0.0); Value r_109068 = element(t269953, 1.0); double v_109069 = (1.1 + (1.5 * num(({ const Value t269954[] = {Value(1.0)}; call(r_109068, undefined, t269954, uint32_t(1)); })))); double h4_109070 = (0.1 + (0.5 * num(({ const Value t269955[] = {Value(2.0)}; call(r_109068, undefined, t269955, uint32_t(1)); })))); double a2_109071 = ((v_109069 * num(u_109067)) * 0.75); double b_109072 = ({ double t269956 = ((h4_109070 * num(u_109067)) * 0.6); (t269956 - (((1.1 * num(u_109067)) * num(u_109067)) * 0.5)); });
if ((b_109072 < (-num(high4_109065)))) {
continue;
}
(void)({ const Value t269957 = glue({TX(422), Value(double(i32((225.0 - (95.0 * num(u_109067)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_109067)))) | i32(0.0))), TX(1), Value((1.0 - num(u_109067))), TX(22)}); set(x_109060, NM(179), t269957, SITE(178380)); t269957; });
(void)({ const double t269958 = Jmax(1.0, (0.009 * num(k_109063))); set(x_109060, NM(183), Value(t269958), SITE(178381)); t269958; });
(void)({ const Value t269959 = x_109060; invoke(t269959, NM(180), SITE(178382), nullptr, uint32_t(0)); });
(void)({ const Value t269960 = x_109060; ({ const Value t269961[] = {add(X_109061, Value((a2_109071 * num(k_109063)))), Value((num(Y_109062) - (b_109072 * num(k_109063))))}; invoke(t269960, NM(187), SITE(178383), t269961, uint32_t(2)); }); });
(void)({ const Value t269962 = x_109060; ({ const Value t269963[] = {add(X_109061, Value(((a2_109071 + (0.09 * v_109069)) * num(k_109063)))), Value((num(Y_109062) - ((b_109072 + ((h4_109070 - (1.8 * num(u_109067))) * 0.05)) * num(k_109063))))}; invoke(t269962, NM(186), SITE(178384), t269963, uint32_t(2)); }); });
(void)({ const Value t269964 = x_109060; invoke(t269964, NM(184), SITE(178385), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 170375
Value w20448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_109534 = c[0]; Value t271106 = c[1]; if (t271106.undef()) t271106 = TX(16933); Value folder_109535 = t271106; 
(void)({ const Value t271107 = station5_109534; set(self, NM(152), t271107, SITE(179325)); t271107; });
(void)({ const Value t271108 = folder_109535; set(self, NM(4088), t271108, SITE(179326)); t271108; });
(void)({ const Value t271109 = null; set(self, NM(4089), t271109, SITE(179327)); t271109; });
(void)({ const Value t271110 = construct(global(NM(423), SITE(179328)), nullptr, uint32_t(0)); set(self, NM(4090), t271110, SITE(179329)); t271110; });
(void)({ const Value t271111 = construct(global(NM(483), SITE(179330)), nullptr, uint32_t(0)); set(self, NM(1396), t271111, SITE(179331)); t271111; });
(void)({ const Value t271112 = Value(object()); set(self, NM(1482), t271112, SITE(179332)); t271112; });
(void)({ const Value t271113 = TX(2956); set(self, NM(446), t271113, SITE(179333)); t271113; });
(void)({ const Value t271114 = Value(object()); set(self, NM(1311), t271114, SITE(179334)); t271114; });
(void)({ const Value t271115 = construct(global(NM(483), SITE(179335)), nullptr, uint32_t(0)); set(self, NM(554), t271115, SITE(179336)); t271115; });
(void)({ const Value t271116 = Value(array()); set(self, NM(2102), t271116, SITE(179337)); t271116; });
(void)({ const double t271117 = 0.0; set(self, NM(1069), Value(t271117), SITE(179338)); t271117; });
(void)({ const double t271118 = 0.0; set(self, NM(1595), Value(t271118), SITE(179339)); t271118; });
(void)({ const Value t271119 = get(global(NM(14), SITE(179340)), NM(1306), SITE(179341)); set(self, NM(1305), t271119, SITE(179342)); t271119; });
(void)({ Value t271121; t271121 = ({ const Value t271122 = get(global(NM(693), SITE(179343)), NM(5), SITE(179344)); if (t271122.none()) goto L271120; const Value t271123 = get(t271122, NM(2422), SITE(179345)); if (t271123.none()) goto L271120; ({ const Value t271124[] = {TX(6527), Value(function(w20449, "", 0, {self}, 2))}; call(t271123, t271122, t271124, uint32_t(2)); }); }); L271120: t271121; });
return self;
}
// function 170784
Value w20502(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_109697 = c[0]; 
return Value(({ Value t271716 = element(l_109697, 1.0); !equal(t271716, ({ const Value t271715[] = {get(self, NM(446), SITE(179930))}; call(G.HOST_5674, undefined, t271715, uint32_t(1)); })); }));
}
// low9 171086
Value f20555(Value f3_109853, Value p_109835, Value X_109836, Value V5_109815, bool marta_109828, Value k_109817) { 
return ({ const Value t272548 = p_109835; ({ const Value t272549[] = {({ const Value t272550[] = {Value(0.0)}; call(X_109836, undefined, t272550, uint32_t(1)); }), Value(({ Value t272551 = get(V5_109815, NM(8), SITE(180744)); (num(t272551) - ((marta_109828 ? 0.13 : 0.2) * num(k_109817))); })), f3_109853}; invoke(t272548, NM(54), SITE(180745), t272549, uint32_t(3)); }); });
}
// function 171411
Value w20624(const Call& c) { (void)c;     Value l_110045 = c[0]; 
return Value(equal(get(l_110045, NM(1158), SITE(181206)), TX(3097)));
}
// engine 172186
Value w20750(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_110349 = c.fn->held_()[0];  Value on13_110350 = c[0]; 
(void)({ const Value t273735 = ({ const Value t273734 = get(self, NM(2214), SITE(181825)); truthy(t273734) ? t273734 : on13_110350; }); set(self, NM(2214), t273735, SITE(181826)); t273735; });
(void)({ Value t273737; t273737 = ({ const Value t273738 = get(self, NM(3636), SITE(181827)); const Value t273739 = get(t273738, NM(2047), SITE(181828)); if (t273739.none()) goto L273736; ({ const Value t273740[] = {(truthy(on13_110350) ? ({ const Value t273746 = ({ const Value t273745 = ({ Value t273742; t273742 = ({ const Value t273743 = q2_110349; const Value t273744 = get(t273743, NM(2353), SITE(181829)); if (t273744.none()) goto L273741; call(t273744, t273743, nullptr, uint32_t(0)); }); L273741: t273742; }); truthy(t273745) ? t273745 : get(get(self, NM(202), SITE(181830)), NM(2353), SITE(181831)); }); truthy(t273746) ? t273746 : null; }) : null)}; call(t273739, t273738, t273740, uint32_t(1)); }); }); L273736: t273737; });
return undefined;
}
// hand3 173020
Value w20867(const Call& c) { (void)c;     Value p_110852 = c[0]; Value s2_110853 = c[1]; Value a2_110854 = c[2]; Value b_110855 = c[3]; Value z_110856 = c[4]; Value col_110857 = c[5]; Value w_110858 = c[6]; 
return ({ const Value t274910 = ({ Arr* t274909 = array(1); spread(t274909, s2_110853); Value{t274909}; }); ({ const Value t274911[] = {Value(function(w20868, "", 2, {p_110852, a2_110854, z_110856, b_110855, col_110857, w_110858}, 2))}; invoke(t274910, NM(21), SITE(182479), t274911, uint32_t(1)); }); });
}
// man2 174773
Value w21084(const Call& c) { Globals& G = *now_; (void)c;     Value p_111788 = c[0]; Value a2_111789 = c[1]; Value who3_111790 = c[2]; Value t277407 = c[3]; if (t277407.undef()) t277407 = Value(object()); Value o_111791 = t277407; Value t277408 = c[4]; if (t277408.undef()) t277408 = Value(0.0); Value y_111792 = t277408; 
Value q2_111793 = ({ Obj* t277409 = object(2); copyInto(t277409, ({ const Value t277411 = ({ const Value t277410 = element(G.WHO2_5877, who3_111790); truthy(t277410) ? t277410 : element(G.LOOKS5_5630, who3_111790); }); truthy(t277411) ? t277411 : get(G.LOOKS5_5630, NM(1054), SITE(184498)); })); copyInto(t277409, o_111791); Value{t277409}; });
(void)({ const Value t277414 = ({ const Value t277413 = ({ const Value t277412 = get(o_111791, NM(153), SITE(184499)); truthy(t277412) ? t277412 : Value(0.0); }); set(q2_111793, NM(153), t277413, SITE(184500)); t277413; }); set(q2_111793, NM(154), t277414, SITE(184501)); t277414; });
if ((!truthy(y_111792) && !equal(get(o_111791, NM(341), SITE(184502)), Value(0.0)))) {
(void)({ const Value t277415 = p_111788; ({ const Value t277416[] = {a2_111789, Value(0.32), Value(0.42), Value(0.045)}; invoke(t277415, NM(341), SITE(184503), t277416, uint32_t(4)); }); });
}
(void)({ const Value t277417[] = {p_111788, a2_111789, y_111792, Value(function(w21085, "", 2, {q2_111793}, 2))}; call(G.px2_5750, undefined, t277417, uint32_t(4)); });
return undefined;
}
// night10 174817
Value w21095(const Call& c) { (void)c;     Value p_111858 = c[0]; Value w_111859 = c[1]; Value h4_111860 = c[2]; Value a2_111861 = c[3]; Value b_111862 = c[4]; 
(void)({ const Value t277487 = p_111858; ({ const Value t277488[] = {Value((-0.1)), Value((-0.1)), add(w_111859, Value(0.2)), add(h4_111860, Value(0.2)), ({ const Value t277489 = p_111858; ({ const Value t277490[] = {Value(0.0), Value(0.0), Value(0.0), h4_111860, listed({Value(0.0), b_111862}), listed({Value(1.0), a2_111861})}; invoke(t277489, NM(266), SITE(184529), t277490, uint32_t(6)); }); }), Value(0.0)}; invoke(t277487, NM(158), SITE(184530), t277488, uint32_t(6)); }); });
return undefined;
}
// phood 175438
Value w21186(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112159 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5895, listed({listed({Value(0.3), TX(1475), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1475), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1463), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1032), Value((-13.0)), Value(0.6)})}), Value(function(w21187, "back", 3, {}, 2)), Value(function(w21188, "live", 2, {}, 2))});
}
// sleeve 176186
Value w21316(const Call& c) { (void)c;     Value p_112490 = c[0]; Value q2_112491 = c[1]; Value c2_112492 = c[2]; Value w_112493 = c[3]; 
return ({ const Value t279264 = p_112490; ({ const Value t279265[] = {q2_112491, c2_112492, w_112493}; invoke(t279264, NM(285), SITE(185312), t279265, uint32_t(3)); }); });
}
// lamppost 176531
Value w21338(const Call& c) { (void)c;     Value p_112608 = c[0]; Value a2_112609 = c[1]; Value y_112610 = c[2]; Value h4_112611 = c[3]; 
(void)({ const Value t279443 = p_112608; ({ const Value t279444[] = {listed({listed({a2_112609, y_112610}), listed({a2_112609, add(y_112610, h4_112611)}), listed({add(a2_112609, Value(0.5)), add(add(y_112610, h4_112611), Value(0.1))})}), TX(1723), Value(0.06)}; invoke(t279443, NM(285), SITE(185393), t279444, uint32_t(3)); }); });
(void)({ const Value t279445 = p_112608; ({ const Value t279446[] = {add(a2_112609, Value(0.36)), add(add(y_112610, h4_112611), Value(0.02)), Value(0.34), Value(0.1), TX(5669)}; invoke(t279445, NM(158), SITE(185394), t279446, uint32_t(5)); }); });
(void)({ const Value t279447 = p_112608; ({ const Value t279448[] = {add(a2_112609, Value(0.4)), add(y_112610, h4_112611), Value(0.26), Value(0.03), TX(17775), Value(0.0)}; invoke(t279447, NM(158), SITE(185395), t279448, uint32_t(6)); }); });
return undefined;
}
// mick 177086
Value w21439(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280269[] = {Value(false)}; call(G.SHED_5955, undefined, t280269, uint32_t(1)); });
}
// village 177322
Value w21481(const Call& c) { (void)c;      
return made(SHAPE(1085), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(17980), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(17981), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(17982), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w21482, "back", 3, {}, 2)), Value(function(w21483, "live", 3, {}, 2))});
}
// back 177518
Value w21513(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113069 = c.fn->held_()[0];  Value p_113070 = c[0]; Value w_113071 = c[1]; Value h4_113072 = c[2]; 
(void)({ const Value t280845[] = {p_113070, w_113071, h4_113072, made(SHAPE(2898), {listed({TX(18021), TX(18022)}), listed({TX(18023), TX(18024)}), TX(18025), TX(18026), TX(18027)})}; call(G.strip3_5960, undefined, t280845, uint32_t(4)); });
(void)({ const Value t280846[] = {p_113070, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2852), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5943, undefined, t280846, uint32_t(5)); });
for (Walk t280847(listed({Value(4.4), Value(6.6)})); t280847.next();) { Value a2_113073 = t280847.now();
(void)({ const Value t280848[] = {p_113070, a2_113073, Value(0.4), Value(2.5)}; call(G.lamppost_5941, undefined, t280848, uint32_t(4)); });
}
if (equal(e_113069, TX(3037))) {
{
(void)({ const Value t280849 = p_113070; ({ const Value t280850[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1723)}; invoke(t280849, NM(158), SITE(186020), t280850, uint32_t(5)); }); });
(void)({ const Value t280851 = p_113070; ({ const Value t280852[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7230)}; invoke(t280851, NM(158), SITE(186021), t280852, uint32_t(5)); }); });
(void)({ const Value t280853 = p_113070; ({ const Value t280854[] = {TX(18028), Value(7.1), Value(0.89), Value(0.07), TX(17514)}; invoke(t280853, NM(153), SITE(186022), t280854, uint32_t(5)); }); });
}
}
return undefined;
}
// live 177572
Value w21519(const Call& c) { Globals& G = *now_; (void)c;     Value p_113091 = c[0]; Value t_113092 = c[1]; Value q2_113093 = c[2]; 
if (truthy(get(q2_113093, NM(994), SITE(186050)))) {
(void)({ const Value t280921[] = {p_113091, get(q2_113093, NM(994), SITE(186051)), Value(5.3), Value(1.0)}; call(G.auto_5882, undefined, t280921, uint32_t(4)); });
}
(void)({ const Value t280922 = p_113091; ({ const Value t280923[] = {Value(1.5), Value(0.0), Value(function(w21520, "", 1, {}, 2))}; invoke(t280922, NM(458), SITE(186052), t280923, uint32_t(3)); }); });
(void)({ const Value t280924 = q2_113093; ({ const Value t280925[] = {p_113091, t_113092, TX(2528), Value(1.52), made(SHAPE(2903), {Value(1.0), TX(1341), TX(949), Value(1.0)})}; invoke(t280924, NM(2055), SITE(186053), t280925, uint32_t(5)); }); });
return undefined;
}
// bolt 177782
Value w21545(const Call& c) { Globals& G = *now_; (void)c;     Value p_113174 = c[0]; Value a2_113175 = c[1]; Value b_113176 = c[2]; Value r_113177 = c[3]; Value t281137 = c[4]; if (t281137.undef()) t281137 = TX(1747); Value c2_113178 = t281137; 
(void)({ const Value t281138 = p_113174; ({ const Value t281139[] = {a2_113175, b_113176, Value((num(r_113177) * 1.5)), TX(18057), G.INK22_5923, Value(0.0016)}; invoke(t281138, NM(143), SITE(186160), t281139, uint32_t(6)); }); });
(void)({ const Value t281140 = p_113174; ({ const Value t281141[] = {({ const Value t281142 = global(NM(175), SITE(186161)); ({ const Value t281143[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21546, "", 2, {a2_113175, r_113177, b_113176}, 2))}; invoke(t281142, NM(131), SITE(186162), t281143, uint32_t(2)); }); }), c2_113178, G.INK22_5923, Value(0.002)}; invoke(t281140, NM(254), SITE(186163), t281141, uint32_t(4)); }); });
(void)({ const Value t281144 = p_113174; ({ const Value t281145[] = {({ const Value t281146 = global(NM(175), SITE(186164)); ({ const Value t281147[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21547, "", 2, {a2_113175, r_113177, b_113176}, 2))}; invoke(t281146, NM(131), SITE(186165), t281147, uint32_t(2)); }); }), TX(1735), Value(0.0)}; invoke(t281144, NM(254), SITE(186166), t281145, uint32_t(3)); }); });
return undefined;
}
// live 177829
Value w21560(const Call& c) { Globals& G = *now_; (void)c;     Value p_113223 = c[0]; Value t_113224 = c[1]; Value q3_113225 = c[2]; 
double y_113226 = (num(get(q3_113225, NM(221), SITE(186192))) * 0.36); double g_113227 = (equal(get(q3_113225, NM(1063), SITE(186193)), TX(8962)) ? (num(({ const Value t281218[] = {q3_113225, t_113224}; call(G.now3_5972, undefined, t281218, uint32_t(2)); })) - 1.0) : (Jmod(num(t_113224), 11.0) - 4.0)); bool turn6_113228 = (equal(get(q3_113225, NM(1063), SITE(186194)), TX(14647)) && less(({ const Value t281219[] = {q3_113225, t_113224}; call(G.now3_5972, undefined, t281219, uint32_t(2)); }), Value(0.5), 1));
if (((g_113227 > 0.0) && (g_113227 < 1.2))) {
(void)({ const Value t281220 = p_113223; ({ const Value t281221[] = {({ const Value t281222[] = {Value((-1.0)), Value(3.2), Value((g_113227 / 1.2))}; call(G.mix39_5925, undefined, t281222, uint32_t(3)); }), Value((y_113226 - 0.2)), Value(function(w21561, "", 1, {t_113224}, 2)), Value(0.0), Value(1.0)}; invoke(t281220, NM(458), SITE(186195), t281221, uint32_t(5)); }); });
}
(void)({ Value t281226 = ({ const Value t281223[] = {q3_113225, Value(1.25)}; call(G.pit2_5970, undefined, t281223, uint32_t(2)); }); f6342(p_113223, TX(2528), (turn6_113228 ? 0.8 : 0.62), t281226, 1.25, made(SHAPE(2906), {t_113224, TX(4760), Value((turn6_113228 ? (-1.0) : 1.0)), (turn6_113228 ? TX(4598) : TX(2)), Value((turn6_113228 ? 1.2 : 0.0)), ({ const Value t281224 = q3_113225; ({ const Value t281225[] = {TX(2528), t_113224}; invoke(t281224, NM(2357), SITE(186196), t281225, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t281227 = p_113223; ({ const Value t281228[] = {Value(0.0), Value(0.0), Value(function(w21562, "", 1, {}, 2))}; invoke(t281227, NM(458), SITE(186197), t281228, uint32_t(3)); }); });
return undefined;
}
// bertnear 178133
Value w21627(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113439 = c[0]; 
return ({ const Value t281755[] = {Value(2.05), Value(0.0), Value(function(w21628, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4470), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(17977), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w21629, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281755, uint32_t(4)); });
}
// function 178543
Value w21718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113717 = c[0]; 
(void)({ const Value t282391 = p2_113717; ({ const Value t282392[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18110), G.INK22_5923, Value(0.002), Value(0.0016)}; invoke(t282391, NM(158), SITE(186747), t282392, uint32_t(8)); }); });
(void)({ const Value t282393 = p2_113717; ({ const Value t282394[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18265), Value(0.002)}; invoke(t282393, NM(204), SITE(186748), t282394, uint32_t(3)); }); });
(void)({ const Value t282395 = p2_113717; ({ const Value t282396[] = {TX(17832), Value((-0.01)), Value(0.045), Value(0.06), TX(5436)}; invoke(t282395, NM(153), SITE(186749), t282396, uint32_t(5)); }); });
(void)({ const Value t282397[] = {p2_113717, TX(18266), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1723)}; call(G.hand5_5967, undefined, t282397, uint32_t(6)); });
(void)({ const Value t282398 = p2_113717; ({ const Value t282399[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1723), Value(0.003)}; invoke(t282398, NM(204), SITE(186750), t282399, uint32_t(3)); }); });
return undefined;
}
// lands 179126
Value w21811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_113914 = get(G.Runs_5336, NM(577), SITE(187536));
if (truthy(r_113914)) {
(void)({ const Value t283194[] = {get(r_113914, NM(1046), SITE(187537)), get(r_113914, NM(79), SITE(187538))}; call(G.useLands_5232, undefined, t283194, uint32_t(2)); });
}
return undefined;
}
// function 179258
Value w21829(const Call& c) { (void)c;   const Value f3_113941 = c.fn->held_()[0];  Value k_113944 = c[0]; 
return Value((equal(element(get(get(f3_113941, NM(248), SITE(187827)), NM(265), SITE(187828)), k_113944), Value(true)) || less(element(get(get(f3_113941, NM(248), SITE(187829)), NM(265), SITE(187830)), k_113944), Value(0.08), 1)));
}
// function 179524
Value w21890(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114083 = c[0]; 
return ({ const Value t283989 = self; ({ const Value t283990[] = {c2_114083}; invoke(t283989, NM(1417), SITE(188438), t283990, uint32_t(1)); }); });
}
// tick 180040
Value w22025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t284853 = !truthy(get(self, NM(2785), SITE(189284))); t284853 ? Value(t284853) : get(global(NM(5), SITE(189285)), NM(1093), SITE(189286)); }))) {
return undefined;
}
Value t_114355 = get(G.host3_6020, NM(577), SITE(189287)); Value still12_114356 = ({ const bool t284855 = ((!less(get(t_114355, NM(2391), SITE(189288)), Value(0.0), 1) && !(std::fabs(num(get(t_114355, NM(1907), SITE(189289)))) > 1.0)) && !truthy(get(G.S36_6039, NM(1847), SITE(189290)))); !t284855 ? Value(t284855) : get(({ const Value t284854[] = {TX(18614)}; call(G.__6012, undefined, t284854, uint32_t(1)); }), NM(1093), SITE(189291)); });
if (truthy(({ const Value t284858 = still12_114356; !truthy(t284858) ? t284858 : Value(less(({ const Value t284857 = add(({ const Value t284856 = get(self, NM(915), SITE(189292)); truthy(t284856) ? t284856 : Value(0.0); }), Value(1.0)); set(self, NM(915), t284857, SITE(189293)); t284857; }), Value(2.0), 1)); }))) {
{
(void)f6380();
(void)({ const Value t284859 = global(NM(2651), SITE(189294)); invoke(t284859, NM(4170), SITE(189295), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_114356)) {
{
(void)({ const double t284860 = 0.0; set(self, NM(915), Value(t284860), SITE(189296)); t284860; });
if (truthy(({ const Value t284862 = ({ const bool t284861 = !truthy(get(self, NM(2409), SITE(189297))); !t284861 ? Value(t284861) : get(G.S36_6039, NM(2406), SITE(189298)); }); !truthy(t284862) ? t284862 : Value(!(std::fabs(num(get(t_114355, NM(1907), SITE(189299)))) > 1.0)); }))) {
{
(void)({ const bool t284863 = true; set(self, NM(2409), Value(t284863), SITE(189300)); t284863; });
(void)({ const Value t284864[] = {TX(18615), TX(2858), Value(5000.0)}; call(G.say4_7562, undefined, t284864, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 180453
Value w22053(const Call& c) { Globals& G = *now_; (void)c;     Value t_114395 = c[0]; Value k_114396 = c[1]; 
Value r_114397 = get(G.S36_6039, NM(362), SITE(189521));
if (truthy(({ const Value t285145 = ({ const Value t285144 = r_114397; !truthy(t285144) ? t285144 : Value(less(get(t_114395, NM(1820), SITE(189522)), Value(1.0), 3)); }); !truthy(t285145) ? t285145 : Value(less(get(t_114395, NM(1820), SITE(189523)), Value(3.0), 2)); }))) {
{
Value q2_114398 = ({ const Value t285147 = r_114397; Value t285146 = get(t285147, NM(4175), SITE(189524)); if (!truthy(t285146)) { t285146 = listed({({ const Value t285148[] = {get(r_114397, NM(1124), SITE(189526)), Value(10.0), Value(3.0)}; construct(G.Tape_4804, t285148, uint32_t(3)); }), ({ const Value t285149[] = {get(r_114397, NM(0), SITE(189527)), Value(20.0), Value(0.0)}; construct(G.Tape_4804, t285149, uint32_t(3)); }), ({ const Value t285150[] = {get(r_114397, NM(1943), SITE(189528)), Value(20.0), Value(2.0)}; construct(G.Tape_4804, t285150, uint32_t(3)); })}); set(t285147, NM(4175), t285146, SITE(189525)); } t285146; });
(void)({ const Value t285151 = element(q2_114398, 0.0); ({ const Value t285152[] = {get(t_114395, NM(72), SITE(189529)), get(t_114395, NM(1819), SITE(189530)), Value(1400.0)}; invoke(t285151, NM(241), SITE(189531), t285152, uint32_t(3)); }); });
(void)({ const Value t285153 = element(q2_114398, 1.0); ({ const Value t285154[] = {get(t_114395, NM(72), SITE(189532)), get(t_114395, NM(0), SITE(189533)), Value(2800.0)}; invoke(t285153, NM(241), SITE(189534), t285154, uint32_t(3)); }); });
(void)({ const Value t285155 = element(q2_114398, 2.0); ({ const Value t285156[] = {get(t_114395, NM(72), SITE(189535)), get(t_114395, NM(722), SITE(189536)), Value(2800.0)}; invoke(t285155, NM(241), SITE(189537), t285156, uint32_t(3)); }); });
}
}
return undefined;
}
// handTo 180697
Value w22076(const Call& c) { Globals& G = *now_; (void)c;     Value to2_114438 = c[0]; Value e_114439 = c[1]; 
(void)(G.passing_6103 = true);
(void)({ const Value t285320 = to2_114438; ({ const Value t285321[] = {({ const Value t285322[] = {TX(4876), made(SHAPE(2977), {get(e_114439, NM(2425), SITE(189689)), get(e_114439, NM(2420), SITE(189690)), get(e_114439, NM(2421), SITE(189691)), get(e_114439, NM(2520), SITE(189692)), Value(true)})}; construct(global(NM(2524), SITE(189693)), t285322, uint32_t(2)); })}; invoke(t285320, NM(2526), SITE(189694), t285321, uint32_t(1)); }); });
(void)(G.passing_6103 = false);
return undefined;
}
// parkIt 180932
Value w22105(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_114468 = c[0]; 
if (truthy(({ const Value t285491 = ({ const bool t285489 = (!equal(get(G.S36_6039, NM(1158), SITE(189902)), TX(2859)) || G.shut2_6054); t285489 ? Value(t285489) : get(get(G.S36_6039, NM(1072), SITE(189903)), NM(684), SITE(189904)); }); truthy(t285491) ? t285491 : Value(!truthy(({ const bool t285490 = equal(get(G.S36_6039, NM(348), SITE(189905)), TX(2859)); t285490 ? Value(t285490) : stop2_114468; }))); }))) {
return undefined;
}
if (truthy(({ const Value t285493 = stop2_114468; !truthy(t285493) ? t285493 : Value((less(get(get(G.host3_6020, NM(577), SITE(189906)), NM(2391), SITE(189907)), Value(0.0), 1) || (std::fabs(num(({ const Value t285492 = get(get(G.host3_6020, NM(577), SITE(189908)), NM(1907), SITE(189909)); truthy(t285492) ? t285492 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t285494 = G.host3_6020; ({ const Value t285495[] = {TX(4869)}; invoke(t285494, NM(2387), SITE(189910), t285495, uint32_t(1)); }); });
}
(void)(G.handSelf_6134 = true);
(void)(G.handOn_6131 = Value(true));
(void)(G.pulled_6136 = false);
(void)(G.heldIn_6151 = (truthy(stop2_114468) ? Value(0.0) : get(get(G.host3_6020, NM(577), SITE(189911)), NM(38), SITE(189912))));
(void)({ const Value t285496 = G.host3_6020; ({ const Value t285497[] = {TX(2804), made(SHAPE(1096), {Value(70.0), Value(1.0)})}; invoke(t285496, NM(2387), SITE(189913), t285497, uint32_t(2)); }); });
return undefined;
}
// function 181003
Value w22112(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285539[] = {Value(true)}; call(G.horn2_6158, undefined, t285539, uint32_t(1)); });
}
// lampStep 181034
Value w22122(const Call& c) { Globals& G = *now_; (void)c;     Value t_114483 = c[0]; Value dark5_114484 = c[1]; 
bool p_114485 = less(get(t_114483, NM(1434), SITE(189960)), Value(0.0), 1);
(void)({ Value t285581 = G.lamps2_6162; ({ const bool t285580 = !!truthy(dark5_114484); set(t285581, NM(224), Value(t285580), SITE(189961)); t285580; }); });
if (!p_114485) {
{
(void)({ const bool t285582 = true; set(G.lamps2_6162, NM(1409), Value(t285582), SITE(189962)); t285582; });
(void)call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t285585 = G.lamps2_6162; ({ const double t285584 = (truthy(({ const bool t285583 = p_114485; !t285583 ? Value(t285583) : (truthy(get(G.lamps2_6162, NM(1409), SITE(189964))) ? dark5_114484 : get(G.lamps2_6162, NM(2384), SITE(189963))); })) ? 1.0 : 0.0); set(t285585, NM(479), Value(t285584), SITE(189965)); t285584; }); });
(void)({ Value t285587 = G.lamps2_6162; ({ const bool t285586 = (p_114485 && less(get(t_114483, NM(38), SITE(189966)), Value(0.0), 0)); set(t285587, NM(653), Value(t285586), SITE(189967)); t285586; }); });
(void)({ Value t285589 = G.lamps2_6162; ({ const double t285588 = (p_114485 ? Jmax((less(get(t_114483, NM(666), SITE(189969)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_114483, NM(666), SITE(189968))))) : 0.0), 0.0) : 0.0); set(t285589, NM(666), Value(t285588), SITE(189970)); t285588; }); });
(void)({ Value t285591 = G.LAMP8_6167; ({ const bool t285590 = (!!truthy(get(get(G.S36_6039, NM(1072), SITE(189971)), NM(684), SITE(189972))) && !truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))); set(t285591, NM(1093), Value(t285590), SITE(189973)); t285590; }); });
Value b_114486 = G.LIGHTS2_6168;
if (({ Value t285594 = ({ const Value t285592 = get(b_114486, NM(18), SITE(189974)); ({ const Value t285593[] = {TX(2490)}; invoke(t285592, NM(2414), SITE(189975), t285593, uint32_t(1)); }); }); !equal(t285594, Value(less(get(G.lamps2_6162, NM(479), SITE(189976)), Value(0.0), 1))); })) {
{
(void)({ const Value t285595 = get(b_114486, NM(18), SITE(189977)); ({ const Value t285596[] = {TX(2490), Value(less(get(G.lamps2_6162, NM(479), SITE(189978)), Value(0.0), 1))}; invoke(t285595, NM(19), SITE(189979), t285596, uint32_t(2)); }); });
(void)({ const Value t285597 = b_114486; ({ const Value t285598[] = {TX(4927), Value(less(get(G.lamps2_6162, NM(479), SITE(189980)), Value(0.0), 1))}; invoke(t285597, NM(81), SITE(189981), t285598, uint32_t(2)); }); });
}
}
return undefined;
}
// function 181234
Value w22162(const Call& c) { Globals& G = *now_; (void)c;     Value b_114503 = c[0]; Value i_114504 = c[1]; 
return ({ const Value t285738[] = {b_114503, Value(function(w22163, "", 0, {i_114504}, 2)), Value(function(w22164, "", 0, {}, 2))}; call(G.press2_6102, undefined, t285738, uint32_t(3)); });
}
// muchKey 181332
Value w22183(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6039, NM(348), SITE(190241)), TX(2859)) ? TX(18713) : (equal(get(G.S36_6039, NM(348), SITE(190240)), TX(39)) ? TX(18714) : TX(2)));
}
// footer 181873
Value w22354(const Call& c) { Globals& G = *now_; (void)c;     Value k_114765 = c[0]; 
return (truthy(({ const bool t286731 = (equal(k_114765, TX(4481)) || equal(k_114765, TX(4857))); t286731 ? Value(t286731) : ({ const Value t286730 = get(G.S36_6039, NM(1847), SITE(190989)); !truthy(t286730) ? t286730 : element(G.INRACE_6255, k_114765); }); })) ? TX(2) : glue({TX(19146), k_114765, TX(14057), (truthy(({ const Value t286727 = G.isStd_6316; const Value t286728 = element(t286727, k_114765); call(t286728, t286727, nullptr, uint32_t(0)); })) ? TX(14058) : TX(2)), TX(14064), (equal(k_114765, TX(4896)) ? add(TX(19147), get(({ Value t286729 = G.LEVELS3_4411; element(t286729, get(G.S36_6039, NM(449), SITE(190987))); }), NM(65), SITE(190988))) : TX(19148)), TX(18819)}));
}
// open 182417
Value w22425(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114833 = c[0]; 
if (!truthy(get(G.S36_6039, NM(2406), SITE(191334)))) {
return Value(false);
}
(void)({ const Value t287123 = G.host3_6020; ({ const Value t287124[] = {f6227(TX(2920), ({ const Value t287128 = ({ Value t287126; t287126 = ({ const Value t287127 = get(G.host3_6020, NM(2070), SITE(191335)); if (t287127.none()) goto L287125; get(t287127, NM(3854), SITE(191336)); }); L287125: t287126; }); truthy(t287128) ? t287128 : Value(48000.0); }), undefined)}; invoke(t287123, NM(1422), SITE(191337), t287124, uint32_t(1)); }); });
if (truthy(({ const Value t287129 = G.runs4_6338; ({ const Value t287130[] = {car3_114833, null, Value(true)}; invoke(t287129, NM(2047), SITE(191338), t287130, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t287131 = G.host3_6020; ({ const Value t287132[] = {null}; invoke(t287131, NM(1422), SITE(191339), t287132, uint32_t(1)); }); });
return Value(false);
}
// newDriver 182426
Value w22434(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6380();
(void)({ const Value t287150 = G.drivers_4780; ({ const Value t287151[] = {TX(2)}; invoke(t287150, NM(241), SITE(191355), t287151, uint32_t(1)); }); });
(void)({ const Value t287152 = G.store4_4778; ({ const Value t287153[] = {TX(19179), Value(1.0)}; invoke(t287152, NM(200), SITE(191356), t287153, uint32_t(2)); }); });
(void)({ const Value t287154 = global(NM(2651), SITE(191357)); invoke(t287154, NM(4170), SITE(191358), nullptr, uint32_t(0)); });
return undefined;
}
// lower 182837
Value w22510(const Call& c) { Globals& G = *now_; (void)c;     Value t_114898 = c[0]; Value am_114899 = c[1]; 
Value r_114900 = (truthy(get(G.S36_6039, NM(1812), SITE(191559))) ? TX(19218) : TX(19219));
return (truthy(am_114899) ? (less(get(t_114898, NM(38), SITE(191560)), Value(0.0), 1) ? TX(19220) : r_114900) : (truthy(({ const Value t287455 = call(G.pro_6117, undefined, nullptr, uint32_t(0)); !truthy(t287455) ? t287455 : Value(less(get(t_114898, NM(38), SITE(191563)), Value(0.0), 0)); })) ? TX(4918) : (truthy(({ const Value t287454 = G.downFoot_6196; !truthy(t287454) ? t287454 : Value(G.byDown_6122); })) ? TX(19221) : (truthy(({ const bool t287453 = equal(get(t_114898, NM(38), SITE(191562)), Value(1.0)); t287453 ? Value(t287453) : ({ const Value t287452[] = {t_114898}; call(G.noBack_6193, undefined, t287452, uint32_t(1)); }); })) ? TX(19220) : (less(get(t_114898, NM(38), SITE(191561)), Value(1.0), 0) ? r_114900 : TX(19117))))));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w36, "townfolk.js:25 function"},
{(const void*)w63, "flow.js:11 function"},
{(const void*)w143, "germanykit.js:8 shift"},
{(const void*)f257, "alpsview.js:27 r"},
{(const void*)w365, "road.js:142 function"},
{(const void*)f506, "loads.js:58 sh3"},
{(const void*)w515, "carlines.js:78 function"},
{(const void*)w528, "carforms.js:393 function"},
{(const void*)w824, "figure.js:210 broom"},
{(const void*)f986, "nature.js:20 tame"}, {(const void*)w986, "nature.js:20 tame"},
{(const void*)f1003, "stationroom.js:14 near13"},
{(const void*)f1109, "restplace.js:37 r"}, {(const void*)w1109, "restplace.js:37 r"},
{(const void*)w1184, "stationlocal.js:65 function"},
{(const void*)w1192, "stationlocal.js:70 function"},
{(const void*)w1220, "stationlocal.js:90 when"},
{(const void*)w1317, "stationlocal.js:149 function"},
{(const void*)w1341, "stationlocal.js:163 function"},
{(const void*)w1374, "stationwild.js:19 function"},
{(const void*)w1445, "stationwild.js:54 function"},
{(const void*)g1540, "stationrest.js:59 function"}, {(const void*)w1540, "stationrest.js:59 function"},
{(const void*)g1562, "stationrest.js:68 function"}, {(const void*)w1562, "stationrest.js:68 function"},
{(const void*)w1570, "stationrest.js:71 function"},
{(const void*)g1630, "stationplays.js:21 bring"}, {(const void*)w1630, "stationplays.js:21 bring"},
{(const void*)w1999, "roadpaint.js:75 function"},
{(const void*)f2082, "roadview.js:188 drawRoad"}, {(const void*)w2082, "roadview.js:188 drawRoad"},
{(const void*)f2113, "roadview.js:373 h22"},
{(const void*)w2292, "roadview.js:687 function"},
{(const void*)f2310, "roadview.js:722 laneTxt"}, {(const void*)w2310, "roadview.js:722 laneTxt"},
{(const void*)f2359, "roadview.js:824 at15"},
{(const void*)f2384, "roadview.js:205 fade"},
{(const void*)w2391, "roadview.js:215 keep"},
{(const void*)f2492, "roadview.js:872 feet4"},
{(const void*)w2505, "roadview.js:886 function"},
{(const void*)f2638, "nevadaland.js:90 roof5"},
{(const void*)w2653, "nevadaland.js:129 function"},
{(const void*)w2659, "nevadaland.js:131 function"},
{(const void*)w2672, "nevadaland.js:162 function"},
{(const void*)f2693, "nevadacanyon.js:37 paintOn"},
{(const void*)f2725, "nevadacity.js:154 mk"}, {(const void*)w2725, "nevadacity.js:154 mk"},
{(const void*)w2726, "nevadacity.js:154 function"},
{(const void*)w2780, "africaview.js:88 function"},
{(const void*)w2844, "africamarket.js:68 function"},
{(const void*)f2934, "asiaplaces.js:41 b"},
{(const void*)f3002, "africaplaces.js:62 either3"},
{(const void*)w3089, "floridaview.js:342 function"},
{(const void*)f3383, "moonsky.js:9 bend2"}, {(const void*)w3383, "moonsky.js:9 bend2"},
{(const void*)w3416, "moonlockview.js:42 function"},
{(const void*)f3462, "moonrest.js:19 frame5"},
{(const void*)w3507, "dreamview.js:131 function"},
{(const void*)f3532, "japankit.js:141 lo"},
{(const void*)w3610, "japantokyo.js:135 function"},
{(const void*)w3613, "japantokyo.js:135 function"},
{(const void*)f3666, "japantokyo.js:206 r"},
{(const void*)w3723, "japansights.js:39 function"},
{(const void*)w3781, "japanroad.js:25 function"},
{(const void*)f3820, "coarse.js:52 W9"},
{(const void*)f3889, "bridges.js:15 band7"},
{(const void*)f3989, "earth.js:98 fan3"},
{(const void*)f4103, "borewall.js:52 mid5"},
{(const void*)f4113, "fans.js:31 css12"},
{(const void*)f4183, "mend.js:14 on13"},
{(const void*)w4455, "houses.js:56 function"},
{(const void*)w4527, "meet.js:50 function"},
{(const void*)f4629, "cliffs.js:15 X"},
{(const void*)w4654, "wetland.js:17 function"},
{(const void*)w4736, "solid.js:23 function"},
{(const void*)f4751, "solid.js:42 top3"},
{(const void*)w4757, "solid.js:47 function"},
{(const void*)w4782, "solid.js:66 function"},
{(const void*)w4989, "rows.js:11 function"},
{(const void*)w5030, "rear.js:52 function"},
{(const void*)f5223, "builder.js:15 dream2"},
{(const void*)w5227, "builder.js:16 function"},
{(const void*)f5278, "builder.js:135 shelfGroup"}, {(const void*)w5278, "builder.js:135 shelfGroup"},
{(const void*)w5298, "story.js:568 function"},
{(const void*)w5360, "career.js:324 function"},
{(const void*)f5489, "career.js:802 memory"},
{(const void*)w5639, "shoprudy.js:40 function"},
{(const void*)w5765, "shopollie.js:94 function"},
{(const void*)f5802, "shopdrive.js:34 at15"},
{(const void*)w5934, "shopshed.js:128 at"},
{(const void*)w6000, "shopshed.js:219 function"},
{(const void*)w6076, "shopshed.js:287 function"},
{(const void*)w6126, "shopacts.js:23 function"},
{(const void*)w6257, "shopdeal.js:77 function"},
{(const void*)w6259, "shopdeal.js:84 function"},
{(const void*)f6291, "shopbig.js:22 home"}, {(const void*)w6291, "shopbig.js:22 home"},
{(const void*)w6439, "main.js:571 function"},
{(const void*)w6499, "tune.js:28 tankOf"},
{(const void*)w6514, "draw.js:48 fit"},
{(const void*)w6574, "draw.js:204 ownOf"},
{(const void*)w6632, "draw.js:285 function"},
{(const void*)w6674, "draw.js:369 draw"},
{(const void*)f6723, "dials2.js:98 part2"},
{(const void*)w6855, "dials2.js:427 function"},
{(const void*)w6859, "dials2.js:438 live"},
{(const void*)w7052, "dials.js:378 back"},
{(const void*)w7092, "dials.js:419 function"},
{(const void*)w7104, "dials.js:427 pos"},
{(const void*)w7202, "clocks.js:27 S"},
{(const void*)w7212, "clocks.js:47 function"},
{(const void*)w7229, "clocks.js:121 function"},
{(const void*)w7286, "clocks.js:264 function"},
{(const void*)w7407, "roadshape.js:56 taper"},
{(const void*)w7461, "peoples.js:19 th"},
{(const void*)w7766, "pumproofs.js:24 florida"},
{(const void*)w7779, "pumproofs.js:39 function"},
{(const void*)w7789, "pumproofs.js:40 function"},
{(const void*)w7825, "germanystation.js:47 function"},
{(const void*)w7965, "alpsview.js:161 climbers"},
{(const void*)w7993, "germanysights.js:33 function"},
{(const void*)f8059, "germanysights.js:161 merlons"},
{(const void*)w8127, "germanyland.js:111 shade"},
{(const void*)w8130, "germanyland.js:139 church2"},
{(const void*)w8179, "germanylittles.js:5 function"},
{(const void*)w8334, "carlines.js:66 function"},
{(const void*)w8348, "bodylight.js:5 soft2"},
{(const void*)w8383, "paint.js:104 other"},
{(const void*)w8384, "paint.js:108 darkRed"},
{(const void*)w8397, "carpipes.js:32 round3"},
{(const void*)w8541, "roadkit.js:31 policeAt"},
{(const void*)w8607, "roadclose.js:44 roomy"},
{(const void*)w8742, "roadround.js:12 last"},
{(const void*)w8873, "figure.js:51 under"},
{(const void*)w8885, "figure.js:63 trumpet"},
{(const void*)w8888, "figure.js:66 drum"},
{(const void*)w8902, "figure.js:80 tug"},
{(const void*)w8983, "fauna.js:119 function"},
{(const void*)w9070, "roadside.js:99 free_"},
{(const void*)w9174, "stationkinds.js:149 lone2"},
{(const void*)f9183, "roadstop.js:48 P15"}, {(const void*)w9183, "roadstop.js:48 P15"},
{(const void*)w9191, "roadstop.js:92 roofTop"},
{(const void*)g9468, "stationlife.js:102 all"}, {(const void*)w9468, "stationlife.js:102 all"},
{(const void*)w9521, "stationlife.js:160 function"},
{(const void*)w9722, "shopwrecks.js:1 hung"},
{(const void*)w9760, "shopthings.js:1 extinguisher"},
{(const void*)w9794, "roadage.js:42 times"},
{(const void*)w9823, "roadage.js:74 function"},
{(const void*)f9840, "roadage.js:90 near13"}, {(const void*)w9840, "roadage.js:90 near13"},
{(const void*)w9850, "roadage.js:97 function"},
{(const void*)w10080, "wild.js:52 umbrella"},
{(const void*)w10345, "shopwrecks.js:78 function"},
{(const void*)w10361, "shopwrecks.js:107 plan"},
{(const void*)w10417, "skytable.js:5 un"},
{(const void*)w10491, "roadview.js:110 row"},
{(const void*)w10516, "roadview.js:147 scrub"},
{(const void*)w10593, "alpssights.js:80 function"},
{(const void*)w10594, "alpssights.js:82 function"},
{(const void*)w10685, "alpsland.js:25 function"},
{(const void*)w10696, "alpsland.js:37 has"},
{(const void*)w10722, "alpsregions.js:5 autumn"},
{(const void*)w10781, "alpslittles.js:58 roped"},
{(const void*)w10910, "nevadaview.js:219 function"},
{(const void*)w11051, "nevadaland.js:143 palmRow"},
{(const void*)w11097, "nevadacanyon.js:10 ridge3"},
{(const void*)w11116, "lap.js:4 lap"},
{(const void*)w11170, "nevadasights.js:55 function"},
{(const void*)w11265, "nevadasights.js:161 function"},
{(const void*)w11353, "nevadalittles.js:109 oldwreck"},
{(const void*)w11449, "nevadacity.js:51 function"},
{(const void*)w11606, "africalittles.js:37 impala"},
{(const void*)w11669, "africalittles.js:82 boardgame"},
{(const void*)w11707, "africaview.js:27 function"},
{(const void*)w11740, "africaview.js:55 function"},
{(const void*)w11768, "africaview.js:79 function"},
{(const void*)w11881, "africamarket.js:77 r"},
{(const void*)w12017, "asiaview.js:307 function"},
{(const void*)w12062, "asiaview.js:414 function"},
{(const void*)w12107, "asiaplaces.js:164 function"},
{(const void*)w12314, "africa.js:7 green2"},
{(const void*)w12352, "africa.js:75 species"},
{(const void*)w12369, "africa.js:137 species"},
{(const void*)w12561, "floridaview.js:149 function"},
{(const void*)w12678, "floridaview.js:284 cranes"},
{(const void*)w12764, "floridaplaces.js:174 function"},
{(const void*)w12869, "floridaplaces.js:280 function"},
{(const void*)w12889, "floridacity.js:8 isCity"},
{(const void*)w13081, "moontown.js:13 css4"},
{(const void*)w13083, "moontown.js:13 function"},
{(const void*)w13140, "moontown.js:86 slide"},
{(const void*)w13174, "mooncity.js:5 hx5"},
{(const void*)w13187, "mooncity.js:15 roof"},
{(const void*)w13307, "moonsights.js:5 standing"},
{(const void*)f13309, "moonsights.js:9 r"},
{(const void*)w13321, "moonsights.js:34 function"},
{(const void*)w13372, "dreamview.js:9 either2"},
{(const void*)w13430, "dreamview.js:159 bouldertrack"},
{(const void*)w13457, "japankit.js:7 dayOf2"},
{(const void*)w13525, "japankit.js:100 sasa"},
{(const void*)w13645, "japanplaces.js:33 function"},
{(const void*)w13820, "japanlittles.js:123 catsharbour"},
{(const void*)w13849, "japanlittles.js:152 stopsign"},
{(const void*)w13881, "japan.js:4 white"},
{(const void*)w13884, "japan.js:5 f3"},
{(const void*)w13917, "japan.js:86 species"},
{(const void*)w13984, "stamps.js:55 function"},
{(const void*)w14094, "roofs.js:107 tube"},
{(const void*)w14434, "moon.js:28 over"},
{(const void*)f14487, "moon.js:78 pipe6"},
{(const void*)w14669, "moon.js:221 function"},
{(const void*)w14671, "moon.js:221 function"},
{(const void*)w14732, "form3.js:170 apartX"},
{(const void*)w14801, "cast.js:15 constructor"},
{(const void*)w14847, "scene.js:20 function"},
{(const void*)f14984, "scene.js:208 W9"},
{(const void*)w15029, "scene.js:256 below"},
{(const void*)w15070, "scene.js:285 function"},
{(const void*)w15239, "pen.js:29 grad"},
{(const void*)w15333, "traffic.js:131 over"},
{(const void*)w15364, "traffic.js:194 first"},
{(const void*)w15410, "traffic.js:277 face"},
{(const void*)w15534, "traffic.js:496 nose"},
{(const void*)w15596, "traffic.js:610 nose"},
{(const void*)w15786, "young.js:205 draw"},
{(const void*)w15801, "young.js:372 draw"},
{(const void*)f15977, "icons.js:496 X"},
{(const void*)w16217, "out.js:6 function"},
{(const void*)w16242, "out.js:29 function"},
{(const void*)w16246, "out.js:31 function"},
{(const void*)w16334, "rules.js:41 stopsFor"},
{(const void*)f16520, "rear.js:39 wall5"},
{(const void*)f16578, "view.js:73 now4"},
{(const void*)w16618, "view.js:139 loft_"},
{(const void*)w16639, "view.js:183 moths"},
{(const void*)w16644, "room.js:10 function"},
{(const void*)w16755, "icons.js:60 door"},
{(const void*)w16756, "icons.js:66 door"},
{(const void*)w16764, "cars3.js:44 door"},
{(const void*)w16802, "cab.js:28 css"},
{(const void*)w16829, "cab.js:74 function"},
{(const void*)f17010, "scene.js:596 X"},
{(const void*)w17022, "scene.js:611 function"},
{(const void*)w17065, "crash.js:33 function"},
{(const void*)f17082, "crash.js:95 P15"},
{(const void*)w17366, "crowd.js:241 function"},
{(const void*)w17489, "surroundlife.js:90 function"},
{(const void*)w17490, "surroundlife.js:91 function"},
{(const void*)w17648, "surround.js:47 function"},
{(const void*)w17689, "surround.js:90 function"},
{(const void*)w17746, "surround.js:150 function"},
{(const void*)w17803, "surround.js:216 far7"},
{(const void*)w17811, "surround.js:222 function"},
{(const void*)g17890, "station.js:87 live_"}, {(const void*)w17890, "station.js:87 live_"},
{(const void*)w17899, "station.js:112 C6"},
{(const void*)w18089, "announcer.js:107 function"},
{(const void*)w18206, "venue.js:52 open"},
{(const void*)w18247, "venue.js:119 function"},
{(const void*)f18294, "venue.js:166 yo"},
{(const void*)f18325, "roaddock.js:49 eye4"},
{(const void*)w18352, "tour.js:17 function"},
{(const void*)w18370, "tour.js:44 depart"},
{(const void*)w18459, "tour.js:225 function"},
{(const void*)w18504, "jpg.js:42 wave"},
{(const void*)w18580, "pad.js:32 raw"},
{(const void*)w18691, "story.js:140 tease"},
{(const void*)w18703, "story.js:163 log"},
{(const void*)w18712, "story.js:184 tease"},
{(const void*)w19314, "career.js:815 oneIn"},
{(const void*)w19390, "career.js:1001 function"},
{(const void*)w19420, "career.js:1011 function"},
{(const void*)w19452, "career.js:1031 function"},
{(const void*)w19512, "careerrun.js:18 function"},
{(const void*)w19521, "careerrun.js:36 function"},
{(const void*)w19646, "shopcar.js:55 sparks2"},
{(const void*)w19674, "shopmarta.js:48 lifting"},
{(const void*)w19754, "shopollie.js:33 function"},
{(const void*)w19765, "shopollie.js:77 cups"},
{(const void*)w19776, "shopollie.js:84 function"},
{(const void*)w19908, "shophome.js:1 extras"},
{(const void*)w19913, "shophome.js:1 idle"},
{(const void*)w20067, "shophome.js:130 function"},
{(const void*)w20093, "shophome.js:137 at"},
{(const void*)w20095, "shophome.js:138 function"},
{(const void*)w20116, "shophome.js:148 function"},
{(const void*)w20197, "shopshed.js:109 view"},
{(const void*)w20213, "shopshed.js:115 play"},
{(const void*)w20232, "shopshed.js:178 backseat"},
{(const void*)w20261, "shopacts.js:127 stream5"},
{(const void*)w20448, "shopsound.js:20 constructor"},
{(const void*)w20502, "shop.js:30 function"},
{(const void*)f20555, "shop.js:84 low9"},
{(const void*)w20624, "shopview.js:35 function"},
{(const void*)w20750, "shopfilm.js:44 engine"},
{(const void*)w20867, "firstevening.js:32 hand3"},
{(const void*)w21084, "weekcard.js:24 man2"},
{(const void*)w21095, "weekcard.js:32 night10"},
{(const void*)w21186, "weekcard.js:124 phood"},
{(const void*)w21316, "storynear.js:23 sleeve"},
{(const void*)w21338, "storyart.js:33 lamppost"},
{(const void*)w21439, "storyart.js:105 mick"},
{(const void*)w21481, "storyart.js:127 village"},
{(const void*)w21513, "storyart.js:140 back"},
{(const void*)w21519, "storyart.js:142 live"},
{(const void*)w21545, "storyart.js:165 bolt"},
{(const void*)w21560, "storyart.js:173 live"},
{(const void*)w21627, "storyart.js:198 bertnear"},
{(const void*)w21718, "storyart.js:229 function"},
{(const void*)w21811, "careerview.js:77 lands"},
{(const void*)w21829, "careerview.js:107 function"},
{(const void*)w21890, "careerview.js:182 function"},
{(const void*)w22025, "main.js:84 tick"},
{(const void*)w22053, "main.js:167 function"},
{(const void*)w22076, "main.js:227 handTo"},
{(const void*)w22105, "main.js:267 parkIt"},
{(const void*)w22112, "main.js:270 function"},
{(const void*)w22122, "main.js:276 lampStep"},
{(const void*)w22162, "main.js:301 function"},
{(const void*)w22183, "main.js:313 muchKey"},
{(const void*)w22354, "main.js:454 footer"},
{(const void*)w22425, "main.js:529 open"},
{(const void*)w22434, "main.js:529 newDriver"},
{(const void*)w22510, "main.js:594 lower"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
